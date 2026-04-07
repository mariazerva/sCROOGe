// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_ipdom_stack__W3f_D1f.h"

VL_ATTR_COLD void VVX_core_top_VX_ipdom_stack__W3f_D1f___initial__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___initial__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_h34a6eee8__0;
    // Body
    VL_RAND_RESET_W(126, __Vtemp_h34a6eee8__0);
    vlSelf->store__DOT____Vxrand_h123e5486__1[0U] = 
        __Vtemp_h34a6eee8__0[0U];
    vlSelf->store__DOT____Vxrand_h123e5486__1[1U] = 
        __Vtemp_h34a6eee8__0[1U];
    vlSelf->store__DOT____Vxrand_h123e5486__1[2U] = 
        __Vtemp_h34a6eee8__0[2U];
    vlSelf->store__DOT____Vxrand_h123e5486__1[3U] = 
        (0x3fffffffU & __Vtemp_h34a6eee8__0[3U]);
    vlSelf->__Vxrand_h9b58951b__0 = (1U & VL_RAND_RESET_I(1));
}

VL_ATTR_COLD void VVX_core_top_VX_ipdom_stack__W3f_D1f___settle__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___settle__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0\n"); );
    // Body
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
    } else {
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
    }
}

VL_ATTR_COLD void VVX_core_top_VX_ipdom_stack__W3f_D1f___ctor_var_reset(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___ctor_var_reset\n"); );
    // Body
    vlSelf->__Vxrand_h9b58951b__0 = VL_RAND_RESET_I(1);
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->q0 = VL_RAND_RESET_Q(63);
    vlSelf->q1 = VL_RAND_RESET_Q(63);
    vlSelf->d = VL_RAND_RESET_Q(63);
    vlSelf->d_set = VL_RAND_RESET_I(1);
    vlSelf->q_ptr = VL_RAND_RESET_I(5);
    vlSelf->push = VL_RAND_RESET_I(1);
    vlSelf->pop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    for (int __Vi0=0; __Vi0<31; ++__Vi0) {
        vlSelf->__PVT__slot_set[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->__PVT__rd_ptr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wr_ptr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__empty_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__full_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__d_set_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(126, vlSelf->__Vcellout__store__rdata);
    vlSelf->__Vlvbound_h24feaf5e__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vlvbound_h94964a2b__0 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(126, vlSelf->store__DOT____Vxrand_h123e5486__1);
    for (int __Vi0=0; __Vi0<31; ++__Vi0) {
        VL_RAND_RESET_W(126, vlSelf->__PVT__store__DOT__ram[__Vi0]);
    }
    VL_RAND_RESET_W(126, vlSelf->store__DOT____Vlvbound_h31fd3b1e__0);
}
