// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_mem_bus_if__D4_T30.h"

VL_ATTR_COLD void VVX_core_top_VX_mem_bus_if__D4_T30___ctor_var_reset(VVX_core_top_VX_mem_bus_if__D4_T30* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_mem_bus_if__D4_T30___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(118, vlSelf->req_data);
    VL_RAND_RESET_W(80, vlSelf->rsp_data);
}
