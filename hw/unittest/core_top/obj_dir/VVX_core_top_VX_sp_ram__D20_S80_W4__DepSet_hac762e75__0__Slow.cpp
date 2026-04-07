// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_sp_ram__D20_S80_W4.h"

VL_ATTR_COLD void VVX_core_top_VX_sp_ram__D20_S80_W4___ctor_var_reset(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->read = VL_RAND_RESET_I(1);
    vlSelf->write = VL_RAND_RESET_I(1);
    vlSelf->wren = VL_RAND_RESET_I(4);
    vlSelf->addr = VL_RAND_RESET_I(7);
    vlSelf->wdata = VL_RAND_RESET_I(32);
    vlSelf->rdata = VL_RAND_RESET_I(32);
    for (int __Vi0=0; __Vi0<128; ++__Vi0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__dp_ram__DOT__ram_n = VL_RAND_RESET_I(32);
}
