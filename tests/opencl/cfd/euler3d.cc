/********************************************************************
  euler3d.cpp
  : parallelized code of CFD
  
  - original code from the AIAA-2009-4001 by Andrew Corrigan, acorriga@gmu.edu
  - parallelization with OpenCL API has been applied by
  Jianbin Fang - j.fang@tudelft.nl
  Delft University of Technology
  Faculty of Electrical Engineering, Mathematics and Computer Science
  Department of Software Technology
  Parallel and Distributed Systems Group
  on 24/03/2011
********************************************************************/

#include "CLHelper.h"
#include "util.h"
#include <fstream>
#include <iostream>
#include <math.h>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
#include <cstdint>

/*
 * Options 
 */
#define GAMMA 1.4f
#define iterations 2

#define NDIM 3
#define NNB 4

#define RK 3 // 3rd order RK
#define ff_mach 1.2f
#define deg_angle_of_attack 0.0f

/*
 * Generic Block Length Logic
 * We link block_length to the Work Group size for optimal alignment.
 */
#ifndef block_length
    #define block_length Generic_WG_SIZE
#endif

// Guardrail for your Vortex constraints
#if Generic_WG_SIZE > 32
    #warning "Generic_WG_SIZE is larger than 32! This may crash on Vortex GPU."
#endif
#if Generic_WG_SIZE < 4
    #warning "Generic_WG_SIZE is extremely small (<4). Performance may suffer."
#endif

#define VAR_DENSITY 0
#define VAR_MOMENTUM 1
#define VAR_DENSITY_ENERGY (VAR_MOMENTUM + NDIM)
#define NVAR (VAR_DENSITY_ENERGY + 1)

//self-defined user type
typedef struct {
  float x;
  float y;
  float z;
} float3;

/* * -------------------------------------------------------------------------
 * ADDITION: Global Variables for Cleanup and Verification
 * -------------------------------------------------------------------------
 */
cl_mem ff_variable = NULL, ff_flux_contribution_momentum_x = NULL, ff_flux_contribution_momentum_y = NULL, ff_flux_contribution_momentum_z = NULL, ff_flux_contribution_density_energy = NULL;
cl_mem areas = NULL, elements_surrounding_elements = NULL, normals = NULL;
cl_mem variables = NULL, old_variables = NULL, fluxes = NULL, step_factors = NULL;

// Host pointers needed for CPU verification (moved from local scope)
float* h_areas = NULL;
int* h_elements_surrounding_elements = NULL;
float* h_normals = NULL;

/* * -------------------------------------------------------------------------
 * ADDITION: Comparator Class (mimicking vecadd functionality)
 * -------------------------------------------------------------------------
 */
#define FLOAT_ULP 6

template <typename Type>
class Comparator {};

template <>
class Comparator<float> {
public:
  static const char* type_str() {
    return "float";
  }
  static bool compare(float a, float b, int index, int errors) {
    union fi_t { float f; int32_t i; };
    fi_t fa, fb;
    fa.f = a;
    fb.f = b;
    auto d = std::abs(fa.i - fb.i);
    // Relaxed check slightly for CFD accumulation errors vs strict vecadd ULP
    if (d > FLOAT_ULP && std::abs(a - b) > 1e-3) {
      if (errors < 10) { // Limit error printing
        printf("*** error: [%d] expected=%f, actual=%f\n", index, a, b);
      }
      return false;
    }
    return true;
  }
};

/* * -------------------------------------------------------------------------
 * ADDITION: Cleanup Function
 * -------------------------------------------------------------------------
 */
static void cleanup() {
  // Free Device Memory
  if(ff_variable) _clFree(ff_variable);
  if(ff_flux_contribution_momentum_x) _clFree(ff_flux_contribution_momentum_x);
  if(ff_flux_contribution_momentum_y) _clFree(ff_flux_contribution_momentum_y);
  if(ff_flux_contribution_momentum_z) _clFree(ff_flux_contribution_momentum_z);
  if(ff_flux_contribution_density_energy) _clFree(ff_flux_contribution_density_energy);
  if(areas) _clFree(areas);
  if(elements_surrounding_elements) _clFree(elements_surrounding_elements);
  if(normals) _clFree(normals);
  if(variables) _clFree(variables);
  if(old_variables) _clFree(old_variables);
  if(fluxes) _clFree(fluxes);
  if(step_factors) _clFree(step_factors);

  // Free Host Memory
  if(h_areas) delete[] h_areas;
  if(h_elements_surrounding_elements) delete[] h_elements_surrounding_elements;
  if(h_normals) delete[] h_normals;

  // Release Context (Triggers Vortex PERF dump)
  _clRelease();
}

/*
 * Generic functions
 */
template <typename T>
cl_mem alloc(int N)
{
  cl_mem mem_d = _clMalloc(sizeof(T) * N);
  return mem_d;
}

template <typename T>
void dealloc(cl_mem array)
{
  _clFree(array);
}

template <typename T>
void copy(cl_mem dst, cl_mem src, int N)
{
  _clMemcpyD2D(dst, src, N * sizeof(T));
}

template <typename T>
void upload(cl_mem dst, T* src, int N)
{
  _clMemcpyH2D(dst, src, N * sizeof(T));
}

template <typename T>
void download(T* dst, cl_mem src, int N)
{
  _clMemcpyD2H(dst, src, N * sizeof(T));
}

void dump(cl_mem variables, int nel, int nelr)
{
  float* h_variables = new float[nelr * NVAR];
  download(h_variables, variables, nelr * NVAR);

  {
    std::ofstream file("density.txt");
    file << nel << " " << nelr << std::endl;
    for (int i = 0; i < nel; i++)
      file << h_variables[i + VAR_DENSITY * nelr] << std::endl;
  }

  {
    std::ofstream file("momentum.txt");
    file << nel << " " << nelr << std::endl;
    for (int i = 0; i < nel; i++) {
      for (int j = 0; j != NDIM; j++)
        file << h_variables[i + (VAR_MOMENTUM + j) * nelr] << " ";
      file << std::endl;
    }
  }

  {
    std::ofstream file("density_energy.txt");
    file << nel << " " << nelr << std::endl;
    for (int i = 0; i < nel; i++)
      file << h_variables[i + VAR_DENSITY_ENERGY * nelr] << std::endl;
  }
  delete[] h_variables;
}

void initialize_variables(int nelr, cl_mem variables, cl_mem ff_variable) throw(string)
{

  int work_items = nelr;
  int work_group_size = BLOCK_SIZE_1;
  int kernel_id = 1;
  int arg_idx = 0;
  _clSetArgs(kernel_id, arg_idx++, variables);
  _clSetArgs(kernel_id, arg_idx++, ff_variable);
  _clSetArgs(kernel_id, arg_idx++, &nelr, sizeof(int));
  _clInvokeKernel(kernel_id, work_items, work_group_size);
}

void compute_step_factor(int nelr, cl_mem variables, cl_mem areas, cl_mem step_factors)
{

  int work_items = nelr;
  int work_group_size = BLOCK_SIZE_2;
  int kernel_id = 2;
  int arg_idx = 0;
  _clSetArgs(kernel_id, arg_idx++, variables);
  _clSetArgs(kernel_id, arg_idx++, areas);
  _clSetArgs(kernel_id, arg_idx++, step_factors);
  _clSetArgs(kernel_id, arg_idx++, &nelr, sizeof(int));
  _clInvokeKernel(kernel_id, work_items, work_group_size);
}

void compute_flux(int nelr, cl_mem elements_surrounding_elements, cl_mem normals, cl_mem variables, cl_mem ff_variable,
    cl_mem fluxes, cl_mem ff_flux_contribution_density_energy,
    cl_mem ff_flux_contribution_momentum_x,
    cl_mem ff_flux_contribution_momentum_y,
    cl_mem ff_flux_contribution_momentum_z)
{

  int work_items = nelr;
  int work_group_size = BLOCK_SIZE_3;
  int kernel_id = 3;
  int arg_idx = 0;
  _clSetArgs(kernel_id, arg_idx++, elements_surrounding_elements);
  _clSetArgs(kernel_id, arg_idx++, normals);
  _clSetArgs(kernel_id, arg_idx++, variables);
  _clSetArgs(kernel_id, arg_idx++, ff_variable);
  _clSetArgs(kernel_id, arg_idx++, fluxes);
  _clSetArgs(kernel_id, arg_idx++, ff_flux_contribution_density_energy);
  _clSetArgs(kernel_id, arg_idx++, ff_flux_contribution_momentum_x);
  _clSetArgs(kernel_id, arg_idx++, ff_flux_contribution_momentum_y);
  _clSetArgs(kernel_id, arg_idx++, ff_flux_contribution_momentum_z);
  _clSetArgs(kernel_id, arg_idx++, &nelr, sizeof(int));
  _clInvokeKernel(kernel_id, work_items, work_group_size);
}

void time_step(int j, int nelr, cl_mem old_variables, cl_mem variables, cl_mem step_factors, cl_mem fluxes)
{

  int work_items = nelr;
  int work_group_size = BLOCK_SIZE_4;
  int kernel_id = 4;
  int arg_idx = 0;
  _clSetArgs(kernel_id, arg_idx++, &j, sizeof(int));
  _clSetArgs(kernel_id, arg_idx++, &nelr, sizeof(int));
  _clSetArgs(kernel_id, arg_idx++, old_variables);
  _clSetArgs(kernel_id, arg_idx++, variables);
  _clSetArgs(kernel_id, arg_idx++, step_factors);
  _clSetArgs(kernel_id, arg_idx++, fluxes);

  _clInvokeKernel(kernel_id, work_items, work_group_size);
}

inline void compute_flux_contribution(float& density, float3& momentum, float& density_energy, float& pressure, float3& velocity, float3& fc_momentum_x, float3& fc_momentum_y, float3& fc_momentum_z, float3& fc_density_energy)
{
  fc_momentum_x.x = velocity.x * momentum.x + pressure;
  fc_momentum_x.y = velocity.x * momentum.y;
  fc_momentum_x.z = velocity.x * momentum.z;

  fc_momentum_y.x = fc_momentum_x.y;
  fc_momentum_y.y = velocity.y * momentum.y + pressure;
  fc_momentum_y.z = velocity.y * momentum.z;

  fc_momentum_z.x = fc_momentum_x.z;
  fc_momentum_z.y = fc_momentum_y.z;
  fc_momentum_z.z = velocity.z * momentum.z + pressure;

  float de_p = density_energy + pressure;
  fc_density_energy.x = velocity.x * de_p;
  fc_density_energy.y = velocity.y * de_p;
  fc_density_energy.z = velocity.z * de_p;
}

/* * -------------------------------------------------------------------------
 * ADDITION: CPU Reference Implementation for Verification
 * -------------------------------------------------------------------------
 */
void cpu_initialize_variables(int nelr, float* variables, float* ff_variable) {
  for (int i = 0; i < nelr; i++) {
    for (int j = 0; j < NVAR; j++) {
      variables[i + j * nelr] = ff_variable[j];
    }
  }
}

void cpu_compute_step_factor(int nelr, float* variables, float* areas, float* step_factors) {
  for (int i = 0; i < nelr; i++) {
    float density = variables[i + VAR_DENSITY * nelr];
    float3 momentum;
    momentum.x = variables[i + (VAR_MOMENTUM + 0) * nelr];
    momentum.y = variables[i + (VAR_MOMENTUM + 1) * nelr];
    momentum.z = variables[i + (VAR_MOMENTUM + 2) * nelr];

    float density_energy = variables[i + VAR_DENSITY_ENERGY * nelr];

    float3 velocity;
    velocity.x = momentum.x / density;
    velocity.y = momentum.y / density;
    velocity.z = momentum.z / density;

    float speed_sqd = velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z;
    float pressure = (GAMMA - 1.0f) * (density_energy - 0.5f * density * speed_sqd);
    float speed_of_sound = sqrt(GAMMA * pressure / density);

    step_factors[i] = 0.5f / (sqrt(areas[i]) * (sqrt(speed_sqd) + speed_of_sound));
  }
}

void cpu_compute_flux(int nelr, int* elements_surrounding_elements, float* normals, 
                      float* variables, float* ff_variable, float* fluxes) {
  const float smoothing_coefficient = 0.2f;

  for (int i = 0; i < nelr; i++) {
    float density_i = variables[i + VAR_DENSITY * nelr];
    float3 momentum_i;
    momentum_i.x = variables[i + (VAR_MOMENTUM + 0) * nelr];
    momentum_i.y = variables[i + (VAR_MOMENTUM + 1) * nelr];
    momentum_i.z = variables[i + (VAR_MOMENTUM + 2) * nelr];

    float density_energy_i = variables[i + VAR_DENSITY_ENERGY * nelr];

    float3 velocity_i;
    velocity_i.x = momentum_i.x / density_i;
    velocity_i.y = momentum_i.y / density_i;
    velocity_i.z = momentum_i.z / density_i;

    float speed_sqd_i = velocity_i.x * velocity_i.x + velocity_i.y * velocity_i.y + velocity_i.z * velocity_i.z;
    float speed_i = sqrt(speed_sqd_i);
    float pressure_i = (GAMMA - 1.0f) * (density_energy_i - 0.5f * density_i * speed_sqd_i);
    float speed_of_sound_i = sqrt(GAMMA * pressure_i / density_i);
    float3 flux_contribution_i_momentum_x, flux_contribution_i_momentum_y, flux_contribution_i_momentum_z;
    float3 flux_contribution_i_density_energy;

    compute_flux_contribution(density_i, momentum_i, density_energy_i, pressure_i, velocity_i, 
                              flux_contribution_i_momentum_x, flux_contribution_i_momentum_y, 
                              flux_contribution_i_momentum_z, flux_contribution_i_density_energy);

    float flux_i_density = 0.0f;
    float3 flux_i_momentum = {0.0f, 0.0f, 0.0f};
    float flux_i_density_energy = 0.0f;

    float3 velocity_nb;
    float density_nb, density_energy_nb, pressure_nb, speed_of_sound_nb;
    float3 momentum_nb;
    float3 flux_contribution_nb_momentum_x, flux_contribution_nb_momentum_y, flux_contribution_nb_momentum_z;
    float3 flux_contribution_nb_density_energy;

    float factor = 0.2f;

    for (int j = 0; j < NNB; j++) {
      int nb = elements_surrounding_elements[i + j * nelr];
      float3 normal;
      normal.x = normals[i + (j + 0 * NNB) * nelr];
      normal.y = normals[i + (j + 1 * NNB) * nelr];
      normal.z = normals[i + (j + 2 * NNB) * nelr];
      float normal_len = sqrt(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z);

      if (nb >= 0) {
        density_nb = variables[nb + VAR_DENSITY * nelr];
        momentum_nb.x = variables[nb + (VAR_MOMENTUM + 0) * nelr];
        momentum_nb.y = variables[nb + (VAR_MOMENTUM + 1) * nelr];
        momentum_nb.z = variables[nb + (VAR_MOMENTUM + 2) * nelr];
        density_energy_nb = variables[nb + VAR_DENSITY_ENERGY * nelr];

        velocity_nb.x = momentum_nb.x / density_nb;
        velocity_nb.y = momentum_nb.y / density_nb;
        velocity_nb.z = momentum_nb.z / density_nb;
        float speed_sqd_nb = velocity_nb.x * velocity_nb.x + velocity_nb.y * velocity_nb.y + velocity_nb.z * velocity_nb.z;
        pressure_nb = (GAMMA - 1.0f) * (density_energy_nb - 0.5f * density_nb * speed_sqd_nb);
        speed_of_sound_nb = sqrt(GAMMA * pressure_nb / density_nb);
        
        compute_flux_contribution(density_nb, momentum_nb, density_energy_nb, pressure_nb, velocity_nb, 
                                  flux_contribution_nb_momentum_x, flux_contribution_nb_momentum_y, 
                                  flux_contribution_nb_momentum_z, flux_contribution_nb_density_energy);

        // Artificial Viscosity
        factor = -normal_len * smoothing_coefficient * 0.5f * (speed_i + sqrt(speed_sqd_nb) + speed_of_sound_i + speed_of_sound_nb);
        
        flux_i_density += factor * (density_i - density_nb);
        flux_i_density_energy += factor * (density_energy_i - density_energy_nb);
        flux_i_momentum.x += factor * (momentum_i.x - momentum_nb.x);
        flux_i_momentum.y += factor * (momentum_i.y - momentum_nb.y);
        flux_i_momentum.z += factor * (momentum_i.z - momentum_nb.z);

        // Accumulate Flux
        factor = 0.5f * normal.x;
        flux_i_density += factor * (momentum_nb.x + momentum_i.x);
        flux_i_density_energy += factor * (flux_contribution_nb_density_energy.x + flux_contribution_i_density_energy.x);
        flux_i_momentum.x += factor * (flux_contribution_nb_momentum_x.x + flux_contribution_i_momentum_x.x);
        flux_i_momentum.y += factor * (flux_contribution_nb_momentum_y.x + flux_contribution_i_momentum_y.x);
        flux_i_momentum.z += factor * (flux_contribution_nb_momentum_z.x + flux_contribution_i_momentum_z.x);

        factor = 0.5f * normal.y;
        flux_i_density += factor * (momentum_nb.y + momentum_i.y);
        flux_i_density_energy += factor * (flux_contribution_nb_density_energy.y + flux_contribution_i_density_energy.y);
        flux_i_momentum.x += factor * (flux_contribution_nb_momentum_x.y + flux_contribution_i_momentum_x.y);
        flux_i_momentum.y += factor * (flux_contribution_nb_momentum_y.y + flux_contribution_i_momentum_y.y);
        flux_i_momentum.z += factor * (flux_contribution_nb_momentum_z.y + flux_contribution_i_momentum_z.y);

        factor = 0.5f * normal.z;
        flux_i_density += factor * (momentum_nb.z + momentum_i.z);
        flux_i_density_energy += factor * (flux_contribution_nb_density_energy.z + flux_contribution_i_density_energy.z);
        flux_i_momentum.x += factor * (flux_contribution_nb_momentum_x.z + flux_contribution_i_momentum_x.z);
        flux_i_momentum.y += factor * (flux_contribution_nb_momentum_y.z + flux_contribution_i_momentum_y.z);
        flux_i_momentum.z += factor * (flux_contribution_nb_momentum_z.z + flux_contribution_i_momentum_z.z);
      } else if (nb == -1) { // Far field boundary
        flux_i_density += factor * (density_i - ff_variable[VAR_DENSITY]);
        float3 ff_momentum = {ff_variable[VAR_MOMENTUM+0], ff_variable[VAR_MOMENTUM+1], ff_variable[VAR_MOMENTUM+2]};
        float ff_density_energy = ff_variable[VAR_DENSITY_ENERGY];

        flux_i_density_energy += factor * (density_energy_i - ff_density_energy);
        flux_i_momentum.x += factor * (momentum_i.x - ff_momentum.x);
        flux_i_momentum.y += factor * (momentum_i.y - ff_momentum.y);
        flux_i_momentum.z += factor * (momentum_i.z - ff_momentum.z);

        float3 ff_velocity;
        ff_velocity.x = ff_momentum.x / ff_variable[VAR_DENSITY];
        ff_velocity.y = ff_momentum.y / ff_variable[VAR_DENSITY];
        ff_velocity.z = ff_momentum.z / ff_variable[VAR_DENSITY];
        
        float ff_pressure = (GAMMA - 1.0f) * (ff_density_energy - 0.5f * ff_variable[VAR_DENSITY] * (ff_velocity.x*ff_velocity.x + ff_velocity.y*ff_velocity.y + ff_velocity.z*ff_velocity.z));
        
        float3 ff_fc_mom_x, ff_fc_mom_y, ff_fc_mom_z, ff_fc_de;
        compute_flux_contribution(ff_variable[VAR_DENSITY], ff_momentum, ff_density_energy, ff_pressure, ff_velocity,
                                  ff_fc_mom_x, ff_fc_mom_y, ff_fc_mom_z, ff_fc_de);

        factor = 0.5f * normal.x;
        flux_i_density += factor * (ff_momentum.x + momentum_i.x);
        flux_i_density_energy += factor * (ff_fc_de.x + flux_contribution_i_density_energy.x);
        flux_i_momentum.x += factor * (ff_fc_mom_x.x + flux_contribution_i_momentum_x.x);
        flux_i_momentum.y += factor * (ff_fc_mom_y.x + flux_contribution_i_momentum_y.x);
        flux_i_momentum.z += factor * (ff_fc_mom_z.x + flux_contribution_i_momentum_z.x);

        factor = 0.5f * normal.y;
        flux_i_density += factor * (ff_momentum.y + momentum_i.y);
        flux_i_density_energy += factor * (ff_fc_de.y + flux_contribution_i_density_energy.y);
        flux_i_momentum.x += factor * (ff_fc_mom_x.y + flux_contribution_i_momentum_x.y);
        flux_i_momentum.y += factor * (ff_fc_mom_y.y + flux_contribution_i_momentum_y.y);
        flux_i_momentum.z += factor * (ff_fc_mom_z.y + flux_contribution_i_momentum_z.y);

        factor = 0.5f * normal.z;
        flux_i_density += factor * (ff_momentum.z + momentum_i.z);
        flux_i_density_energy += factor * (ff_fc_de.z + flux_contribution_i_density_energy.z);
        flux_i_momentum.x += factor * (ff_fc_mom_x.z + flux_contribution_i_momentum_x.z);
        flux_i_momentum.y += factor * (ff_fc_mom_y.z + flux_contribution_i_momentum_y.z);
        flux_i_momentum.z += factor * (ff_fc_mom_z.z + flux_contribution_i_momentum_z.z);
      }
    }

    fluxes[i + VAR_DENSITY * nelr] = flux_i_density;
    fluxes[i + (VAR_MOMENTUM + 0) * nelr] = flux_i_momentum.x;
    fluxes[i + (VAR_MOMENTUM + 1) * nelr] = flux_i_momentum.y;
    fluxes[i + (VAR_MOMENTUM + 2) * nelr] = flux_i_momentum.z;
    fluxes[i + VAR_DENSITY_ENERGY * nelr] = flux_i_density_energy;
  }
}

void cpu_time_step(int j, int nelr, float* old_variables, float* variables, float* step_factors, float* fluxes) {
  for (int i = 0; i < nelr; i++) {
    float factor = step_factors[i] / (float)(RK + 1 - j);
    
    variables[i + VAR_DENSITY * nelr] = old_variables[i + VAR_DENSITY * nelr] + factor * fluxes[i + VAR_DENSITY * nelr];
    variables[i + (VAR_MOMENTUM + 0) * nelr] = old_variables[i + (VAR_MOMENTUM + 0) * nelr] + factor * fluxes[i + (VAR_MOMENTUM + 0) * nelr];
    variables[i + (VAR_MOMENTUM + 1) * nelr] = old_variables[i + (VAR_MOMENTUM + 1) * nelr] + factor * fluxes[i + (VAR_MOMENTUM + 1) * nelr];
    variables[i + (VAR_MOMENTUM + 2) * nelr] = old_variables[i + (VAR_MOMENTUM + 2) * nelr] + factor * fluxes[i + (VAR_MOMENTUM + 2) * nelr];
    variables[i + VAR_DENSITY_ENERGY * nelr] = old_variables[i + VAR_DENSITY_ENERGY * nelr] + factor * fluxes[i + VAR_DENSITY_ENERGY * nelr];
  }
}

/*
 * Main function
 */
int main(int argc, char** argv)
{
  printf("WG size of kernel:initialize = %d, WG size of kernel:compute_step_factor = %d, WG size of kernel:compute_flux = %d, WG size of kernel:time_step = %d\n", BLOCK_SIZE_1, BLOCK_SIZE_2, BLOCK_SIZE_3, BLOCK_SIZE_4);

  if (argc < 2) {
    //std::cout << "specify data file name and [device type] [device id]" << std::endl;
    printf("specify data file name and [device type] [device id]\n");
    return 0;
  }
  const char* data_file_name = argv[1];
  _clCmdParams(argc, argv);
  // cl_mem globals are defined at the top
  float h_ff_variable[NVAR];

  try {
    _clInit(device_type, device_id);
    // set far field conditions and load them into constant memory on the gpu
    {
      //float h_ff_variable[NVAR];
      const float angle_of_attack = float(3.1415926535897931 / 180.0f) * float(deg_angle_of_attack);

      h_ff_variable[VAR_DENSITY] = float(1.4);

      float ff_pressure = float(1.0f);
      float ff_speed_of_sound = sqrt(GAMMA * ff_pressure / h_ff_variable[VAR_DENSITY]);
      float ff_speed = float(ff_mach) * ff_speed_of_sound;

      float3 ff_velocity;
      ff_velocity.x = ff_speed * float(cos((float)angle_of_attack));
      ff_velocity.y = ff_speed * float(sin((float)angle_of_attack));
      ff_velocity.z = 0.0f;

      h_ff_variable[VAR_MOMENTUM + 0] = h_ff_variable[VAR_DENSITY] * ff_velocity.x;
      h_ff_variable[VAR_MOMENTUM + 1] = h_ff_variable[VAR_DENSITY] * ff_velocity.y;
      h_ff_variable[VAR_MOMENTUM + 2] = h_ff_variable[VAR_DENSITY] * ff_velocity.z;

      h_ff_variable[VAR_DENSITY_ENERGY] = h_ff_variable[VAR_DENSITY] * (float(0.5f) * (ff_speed * ff_speed)) + (ff_pressure / float(GAMMA - 1.0f));

      float3 h_ff_momentum;
      h_ff_momentum.x = *(h_ff_variable + VAR_MOMENTUM + 0);
      h_ff_momentum.y = *(h_ff_variable + VAR_MOMENTUM + 1);
      h_ff_momentum.z = *(h_ff_variable + VAR_MOMENTUM + 2);
      float3 h_ff_flux_contribution_momentum_x;
      float3 h_ff_flux_contribution_momentum_y;
      float3 h_ff_flux_contribution_momentum_z;
      float3 h_ff_flux_contribution_density_energy;
      compute_flux_contribution(h_ff_variable[VAR_DENSITY], h_ff_momentum, h_ff_variable[VAR_DENSITY_ENERGY], ff_pressure, ff_velocity, h_ff_flux_contribution_momentum_x, h_ff_flux_contribution_momentum_y, h_ff_flux_contribution_momentum_z, h_ff_flux_contribution_density_energy);

      // copy far field conditions to the gpu
      //cl_mem ff_variable, ff_flux_contribution_momentum_x, ff_flux_contribution_momentum_y,ff_flux_contribution_momentum_z,  ff_flux_contribution_density_energy;
      ff_variable = _clMalloc(NVAR * sizeof(float));
      ff_flux_contribution_momentum_x = _clMalloc(sizeof(float3));
      ff_flux_contribution_momentum_y = _clMalloc(sizeof(float3));
      ff_flux_contribution_momentum_z = _clMalloc(sizeof(float3));
      ff_flux_contribution_density_energy = _clMalloc(sizeof(float3));
      _clMemcpyH2D(ff_variable, h_ff_variable, NVAR * sizeof(float));
      _clMemcpyH2D(ff_flux_contribution_momentum_x, &h_ff_flux_contribution_momentum_x, sizeof(float3));
      _clMemcpyH2D(ff_flux_contribution_momentum_y, &h_ff_flux_contribution_momentum_y, sizeof(float3));
      _clMemcpyH2D(ff_flux_contribution_momentum_z, &h_ff_flux_contribution_momentum_z, sizeof(float3));
      _clMemcpyH2D(ff_flux_contribution_density_energy, &h_ff_flux_contribution_density_energy, sizeof(float3));
      _clFinish();
    }
    int nel;
    int nelr;
    // read in domain geometry
    // pointers moved to global for cleanup visibility
    {
      std::ifstream file(data_file_name);
      if ((file.rdstate() & std::ifstream::failbit) != 0) {
        throw(string("can not find/open file!"));
      }
      file >> nel;
      nelr = block_length * ((nel / block_length) + std::min(1, nel % block_length));
      //std::cout << "--cambine: nel=" << nel << ", nelr=" << nelr << std::endl;
      h_areas = new float[nelr];
      h_elements_surrounding_elements = new int[nelr * NNB];
      h_normals = new float[nelr * NDIM * NNB];

      // read in data
      for (int i = 0; i < nel; i++) {
        file >> h_areas[i];
        for (int j = 0; j < NNB; j++) {
          file >> h_elements_surrounding_elements[i + j * nelr];
          if (h_elements_surrounding_elements[i + j * nelr] < 0)
            h_elements_surrounding_elements[i + j * nelr] = -1;
          h_elements_surrounding_elements[i + j * nelr]--; //it's coming in with Fortran numbering

          for (int k = 0; k < NDIM; k++) {
            file >> h_normals[i + (j + k * NNB) * nelr];
            h_normals[i + (j + k * NNB) * nelr] = -h_normals[i + (j + k * NNB) * nelr];
          }
        }
      }

      // fill in remaining data
      int last = nel - 1;
      for (int i = nel; i < nelr; i++) {
        h_areas[i] = h_areas[last];
        for (int j = 0; j < NNB; j++) {
          // duplicate the last element
          h_elements_surrounding_elements[i + j * nelr] = h_elements_surrounding_elements[last + j * nelr];
          for (int k = 0; k < NDIM; k++)
            h_normals[last + (j + k * NNB) * nelr] = h_normals[last + (j + k * NNB) * nelr];
        }
      }

      areas = alloc<float>(nelr);
      upload<float>(areas, h_areas, nelr);

      elements_surrounding_elements = alloc<int>(nelr * NNB);
      upload<int>(elements_surrounding_elements, h_elements_surrounding_elements, nelr * NNB);

      normals = alloc<float>(nelr * NDIM * NNB);
      upload<float>(normals, h_normals, nelr * NDIM * NNB);

      // MOVED DELETE TO CLEANUP/END OF MAIN FOR CPU VERIFICATION
      // delete[] h_areas;
      // delete[] h_elements_surrounding_elements;
      // delete[] h_normals;
    }

    // Create arrays and set initial conditions
    variables = alloc<float>(nelr * NVAR);
    int tp = 0;
    initialize_variables(nelr, variables, ff_variable);
    old_variables = alloc<float>(nelr * NVAR);
    fluxes = alloc<float>(nelr * NVAR);
    step_factors = alloc<float>(nelr);
    // make sure all memory is floatly allocated before we start timing
    initialize_variables(nelr, old_variables, ff_variable);
    initialize_variables(nelr, fluxes, ff_variable);
    _clMemset(step_factors, 0, sizeof(float) * nelr);
    // make sure CUDA isn't still doing something before we start timing
    _clFinish();
    // these need to be computed the first time in order to compute time step
    //std::cout << "Starting..." << std::endl;
    printf("starting .. \n");

    // Begin iterations
    for (int i = 0; i < iterations; i++) {
      //copy<float>(old_variables, variables, nelr * NVAR);
      //download(ff_variable, old_variables, nelr * NVAR);
      // upload(ff_variable, old_variables, nelr * NVAR);
      _clMemcpyH2D(ff_variable, h_ff_variable, NVAR * sizeof(float));
      _clMemcpyD2H(h_ff_variable, variables, NVAR * sizeof(float));
      // for the first iteration we compute the time step
      compute_step_factor(nelr, variables, areas, step_factors);
      printf("Iteration %d\n", i);
      for (int j = 0; j < RK; j++) {
        compute_flux(nelr, elements_surrounding_elements, normals, variables, ff_variable, fluxes, ff_flux_contribution_density_energy,
            ff_flux_contribution_momentum_x, ff_flux_contribution_momentum_y, ff_flux_contribution_momentum_z);

        time_step(j, nelr, old_variables, variables, step_factors, fluxes);
      }
    }
    _clFinish();
    //std::cout << "Saving solution..." << std::endl;
    dump(variables, nel, nelr);
    //std::cout << "Saved solution..." << std::endl;
    _clStatistics();
    
    // -------------------------------------------------------------------------
    // ADDITION: Verify Results against CPU reference
    // -------------------------------------------------------------------------
    printf("Verifying results against CPU reference...\n");
    float* h_gpu_variables = new float[nelr * NVAR];
    float* h_cpu_variables = new float[nelr * NVAR];
    float* h_cpu_old_variables = new float[nelr * NVAR];
    float* h_cpu_step_factors = new float[nelr];
    float* h_cpu_fluxes = new float[nelr * NVAR];

    // Download final GPU results
    download(h_gpu_variables, variables, nelr * NVAR);

    // Run CPU Reference Simulation
    cpu_initialize_variables(nelr, h_cpu_variables, h_ff_variable);
    cpu_initialize_variables(nelr, h_cpu_old_variables, h_ff_variable); 
    // Note: old_variables initialized same as variables initially

    for (int i = 0; i < iterations; i++) {
      // Save old variables (similar to implicit logic in GPU stepping, 
      // though typically copy happens or ping-pong. 
      // Rodinia Euler3d logic usually writes back to 'variables'.
      // For RK step 0, old_variables usually holds state at start of time step)
      
      // Update: In the GPU code, copy(old_variables, variables) is commented out in loop.
      // But time_step kernel uses old_variables. 
      // The logic implies variables is updated in place relative to old_variables for RK steps.
      // We mimic the GPU loop logic here.
      
      // Since copy is commented out in GPU loop, we assume variables holds state.
      // But for RK3, usually old_variables is fixed at t_n.
      // Let's copy current state to old state for the RK integration
      std::copy(h_cpu_variables, h_cpu_variables + nelr*NVAR, h_cpu_old_variables);
      
      cpu_compute_step_factor(nelr, h_cpu_variables, h_areas, h_cpu_step_factors);

      for (int j = 0; j < RK; j++) {
        cpu_compute_flux(nelr, h_elements_surrounding_elements, h_normals, 
                         h_cpu_variables, h_ff_variable, h_cpu_fluxes);
        cpu_time_step(j, nelr, h_cpu_old_variables, h_cpu_variables, h_cpu_step_factors, h_cpu_fluxes);
      }
    }

    int errors = 0;
    for (int i = 0; i < nelr * NVAR; i++) {
      if (!Comparator<float>::compare(h_gpu_variables[i], h_cpu_variables[i], i, errors)) {
        errors++;
      }
    }

    if (errors == 0) {
      printf("PASSED!\n");
    } else {
      printf("FAILED! - %d errors\n", errors);
    }

    delete[] h_gpu_variables;
    delete[] h_cpu_variables;
    delete[] h_cpu_old_variables;
    delete[] h_cpu_step_factors;
    delete[] h_cpu_fluxes;
    // -------------------------------------------------------------------------
    
    //std::cout << "Cleaning up..." << std::endl;
    printf("Cleaning up ...\n");

    // Flush stdout to ensure "Cleaning up" is printed before the driver dump
    fflush(stdout);
    
    // Moved _clPrintTiming BEFORE cleanup to avoid using a released context
    _clPrintTiming();

    //--release resources (Modified to use cleanup function)
    cleanup();
    
  } catch (string msg) {
    //std::cout << "--cambine:( an exception catched in main body ->" << msg << std::endl;
    printf("--cambine:( an exception catched in main body\n");
    cleanup();
  } catch (...) {
    printf("--cambine:( unknow exceptions in main body...\n");
    //std::cout << "--cambine:( unknow exceptions in main body..." << std::endl;
    cleanup();
  }

  return 0;
}