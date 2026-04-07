// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_lsu_mem_if__N20_D4_T2d.h"
#include "VVX_core_top__Syms.h"

void VVX_core_top_VX_lsu_mem_if__N20_D4_T2d___ctor_var_reset(VVX_core_top_VX_lsu_mem_if__N20_D4_T2d* vlSelf);

VVX_core_top_VX_lsu_mem_if__N20_D4_T2d::VVX_core_top_VX_lsu_mem_if__N20_D4_T2d(VVX_core_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_core_top_VX_lsu_mem_if__N20_D4_T2d___ctor_var_reset(this);
}

void VVX_core_top_VX_lsu_mem_if__N20_D4_T2d::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_core_top_VX_lsu_mem_if__N20_D4_T2d::~VVX_core_top_VX_lsu_mem_if__N20_D4_T2d() {
}
