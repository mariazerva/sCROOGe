// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_lsu_mem_if__N20_D4_T2d.h"

VL_ATTR_COLD void VVX_core_top_VX_lsu_mem_if__N20_D4_T2d___ctor_var_reset(VVX_core_top_VX_lsu_mem_if__N20_D4_T2d* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_lsu_mem_if__N20_D4_T2d___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(2286, vlSelf->req_data);
    vlSelf->req_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(1101, vlSelf->rsp_data);
    vlSelf->rsp_ready = VL_RAND_RESET_I(1);
}
