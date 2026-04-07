// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_elastic_buffer__D73_S2_O0.h"

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___initial__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___initial__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_h34a6eee8__0;
    // Body
    VL_RAND_RESET_W(115, __Vtemp_h34a6eee8__0);
    vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U] 
        = __Vtemp_h34a6eee8__0[0U];
    vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U] 
        = __Vtemp_h34a6eee8__0[1U];
    vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U] 
        = __Vtemp_h34a6eee8__0[2U];
    vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U] 
        = (0x7ffffU & __Vtemp_h34a6eee8__0[3U]);
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___ctor_var_reset(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->valid_in = VL_RAND_RESET_I(1);
    vlSelf->ready_in = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(115, vlSelf->data_in);
    VL_RAND_RESET_W(115, vlSelf->data_out);
    vlSelf->ready_out = VL_RAND_RESET_I(1);
    vlSelf->valid_out = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(115, vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0);
    VL_RAND_RESET_W(230, vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg);
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop = VL_RAND_RESET_I(1);
}
