// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cache_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_cache_top_VX_mem_bus_if__D40_T6.h"

VL_ATTR_COLD void VVX_cache_top_VX_mem_bus_if__D40_T6___ctor_var_reset(VVX_cache_top_VX_mem_bus_if__D40_T6* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VVX_cache_top_VX_mem_bus_if__D40_T6___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(612, vlSelf->req_data);
    VL_RAND_RESET_W(518, vlSelf->rsp_data);
}
