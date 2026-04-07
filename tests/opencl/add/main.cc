#include <stdio.h>
#include <stdlib.h>
#include <CL/opencl.h>
#include <chrono>
#include <vector>
#include <cmath> 
#include "common.h"

#define KERNEL_NAME "dependent_operations"
#define CL_CHECK(_expr)                                                \
   do {                                                                \
     cl_int _err = _expr;                                              \
     if (_err != CL_SUCCESS) {                                         \
       printf("OpenCL Error: '%s' returned %d!\n", #_expr, _err);      \
       exit(-1);                                                       \
     }                                                                 \
   } while (0)

int main(int argc, char **argv) {
    cl_platform_id platform_id;
    cl_device_id device_id;
    cl_context context;
    cl_command_queue commandQueue;
    cl_program program;
    cl_kernel kernel;
    cl_mem a_memobj, b_memobj, c_memobj, d_memobj;
    
    size_t size = 1; // Perform the operation on a single element
    size_t nbytes = size * sizeof(TYPE);
    
    // Host arrays
    std::vector<TYPE> h_a(size), h_b(size), h_d(size), h_c(size), h_ref(size);
    
    // Initialize input values
    h_a[0] = 2.0f;
    h_b[0] = 3.0f;
    h_d[0] = 4.0f;
    
    // Expected result for verification
    h_ref[0] = (h_a[0] + h_b[0]) * h_d[0];  // (A[0] + B[0]) * D[0]
    
    // Set up OpenCL environment
    CL_CHECK(clGetPlatformIDs(1, &platform_id, NULL));
    CL_CHECK(clGetDeviceIDs(platform_id, CL_DEVICE_TYPE_DEFAULT, 1, &device_id, NULL));
    context = clCreateContext(NULL, 1, &device_id, NULL, NULL, NULL);
    commandQueue = clCreateCommandQueue(context, device_id, 0, NULL);
    
    // Allocate device memory
    a_memobj = clCreateBuffer(context, CL_MEM_READ_ONLY, nbytes, NULL, NULL);
    b_memobj = clCreateBuffer(context, CL_MEM_READ_ONLY, nbytes, NULL, NULL);
    d_memobj = clCreateBuffer(context, CL_MEM_READ_ONLY, nbytes, NULL, NULL);
    c_memobj = clCreateBuffer(context, CL_MEM_WRITE_ONLY, nbytes, NULL, NULL);
    
    // Write input data to device memory
    CL_CHECK(clEnqueueWriteBuffer(commandQueue, a_memobj, CL_TRUE, 0, nbytes, h_a.data(), 0, NULL, NULL));
    CL_CHECK(clEnqueueWriteBuffer(commandQueue, b_memobj, CL_TRUE, 0, nbytes, h_b.data(), 0, NULL, NULL));
    CL_CHECK(clEnqueueWriteBuffer(commandQueue, d_memobj, CL_TRUE, 0, nbytes, h_d.data(), 0, NULL, NULL));
    
    // Load kernel source
    FILE *fp = fopen("kernel.cl", "r");
    if (!fp) {
        printf("Failed to load kernel.\n");
        exit(1);
    }
    fseek(fp, 0, SEEK_END);
    size_t kernel_size = ftell(fp);
    rewind(fp);
    char *kernel_source = (char*)malloc(kernel_size);
    fread(kernel_source, 1, kernel_size, fp);
    fclose(fp);
    
    // Create and build the OpenCL program
    program = clCreateProgramWithSource(context, 1, (const char **)&kernel_source, &kernel_size, NULL);
    CL_CHECK(clBuildProgram(program, 1, &device_id, NULL, NULL, NULL));
    
    // Create the OpenCL kernel
    kernel = clCreateKernel(program, KERNEL_NAME, NULL);
    
    // Set kernel arguments
    CL_CHECK(clSetKernelArg(kernel, 0, sizeof(cl_mem), &a_memobj));
    CL_CHECK(clSetKernelArg(kernel, 1, sizeof(cl_mem), &b_memobj));
    CL_CHECK(clSetKernelArg(kernel, 2, sizeof(cl_mem), &d_memobj));
    CL_CHECK(clSetKernelArg(kernel, 3, sizeof(cl_mem), &c_memobj));
    
    // Execute the kernel
    size_t global_work_size[1] = { size };
    CL_CHECK(clEnqueueNDRangeKernel(commandQueue, kernel, 1, NULL, global_work_size, NULL, 0, NULL, NULL));
    CL_CHECK(clFinish(commandQueue));
    
    // Read the result back to host
    CL_CHECK(clEnqueueReadBuffer(commandQueue, c_memobj, CL_TRUE, 0, nbytes, h_c.data(), 0, NULL, NULL));
    
    // Verify the result
    if (fabs(h_c[0] - h_ref[0]) < 1e-6) {
        printf("PASSED!\n");
    } else {
        printf("FAILED: Expected %f, but got %f\n", h_ref[0], h_c[0]);
    }
    
    // Cleanup
    clReleaseMemObject(a_memobj);
    clReleaseMemObject(b_memobj);
    clReleaseMemObject(c_memobj);
    clReleaseMemObject(d_memobj);
    clReleaseKernel(kernel);
    clReleaseProgram(program);
    clReleaseCommandQueue(commandQueue);
    clReleaseContext(context);
    free(kernel_source);
    
    return 0;
}
