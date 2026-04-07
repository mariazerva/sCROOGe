// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_stream_arb__N20_D59_O3.h"

VL_ATTR_COLD void VVX_core_top_VX_stream_arb__N20_D59_O3___initial__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__0(VVX_core_top_VX_stream_arb__N20_D59_O3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_stream_arb__N20_D59_O3___initial__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_h34a6d6f0__0;
    VlWide<3>/*95:0*/ __Vtemp_h34a6d6f0__1;
    VlWide<3>/*95:0*/ __Vtemp_h34a6d6f0__2;
    VlWide<3>/*95:0*/ __Vtemp_h34a6d6f0__3;
    VlWide<3>/*95:0*/ __Vtemp_h34a6d6f0__4;
    // Body
    VL_RAND_RESET_W(89, __Vtemp_h34a6d6f0__0);
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[0U] 
        = __Vtemp_h34a6d6f0__0[0U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[1U] 
        = __Vtemp_h34a6d6f0__0[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[2U] 
        = (0x1ffffffU & __Vtemp_h34a6d6f0__0[2U]);
    VL_RAND_RESET_W(89, __Vtemp_h34a6d6f0__1);
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[0U] 
        = __Vtemp_h34a6d6f0__1[0U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[1U] 
        = __Vtemp_h34a6d6f0__1[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[2U] 
        = (0x1ffffffU & __Vtemp_h34a6d6f0__1[2U]);
    VL_RAND_RESET_W(89, __Vtemp_h34a6d6f0__2);
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[0U] 
        = __Vtemp_h34a6d6f0__2[0U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[1U] 
        = __Vtemp_h34a6d6f0__2[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[2U] 
        = (0x1ffffffU & __Vtemp_h34a6d6f0__2[2U]);
    VL_RAND_RESET_W(89, __Vtemp_h34a6d6f0__3);
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[0U] 
        = __Vtemp_h34a6d6f0__3[0U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[1U] 
        = __Vtemp_h34a6d6f0__3[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0[2U] 
        = (0x1ffffffU & __Vtemp_h34a6d6f0__3[2U]);
    VL_RAND_RESET_W(92, __Vtemp_h34a6d6f0__4);
    vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[0U] 
        = __Vtemp_h34a6d6f0__4[0U];
    vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[1U] 
        = __Vtemp_h34a6d6f0__4[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[2U] 
        = (0xfffffffU & __Vtemp_h34a6d6f0__4[2U]);
}

VL_ATTR_COLD void VVX_core_top_VX_stream_arb__N20_D59_O3___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__0(VVX_core_top_VX_stream_arb__N20_D59_O3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_stream_arb__N20_D59_O3___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__0\n"); );
    // Init
    CData/*3:0*/ __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot;
    CData/*3:0*/ __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted;
    CData/*3:0*/ __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted;
    VlWide<3>/*95:0*/ __Vtemp_h65318e79__0;
    // Body
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x3900U | (0x3fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x1f58d1000000ULL | (0x1fffffULL & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x1f58d1000000ULL | (0x1fffffULL & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x1f58d1000000ULL | (0x1fffffULL & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x1f58d1000000ULL | (0x1fffffULL & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[8U] 
        = ((0xfffffU & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[8U]) 
           | ((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
               << 0x17U) | (0x700000U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                         >> 5U))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[9U] 
        = ((0xfffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                        >> 9U)) | ((0x700000U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                                                 >> 9U)) 
                                   | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                      << 0x17U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[0xaU] 
        = ((0xfffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                        >> 9U)) | ((0x700000U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                                 >> 9U)) 
                                   | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                      << 0x17U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[0xbU] 
        = (0xffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                      >> 9U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[0U] 
        = ((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
            << 3U) | (7U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                            >> 0x19U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[1U] 
        = ((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
            >> 0x1dU) | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                         << 3U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[2U] 
        = (((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
             << 0x1fU) | (0x70000000U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                         << 3U))) | 
           ((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
             >> 0x1dU) | (0xffffff8U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                        << 3U))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[3U] 
        = ((0xfffffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                          >> 1U)) | ((0x70000000U & 
                                      (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                                       >> 1U)) | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                                  << 0x1fU)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[4U] 
        = ((0xfffffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                          >> 1U)) | ((0x70000000U & 
                                      (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                       >> 1U)) | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                                  << 0x1fU)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[5U] 
        = (((vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
             << 0x1bU) | (0x7000000U & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                        >> 1U))) | 
           (0xffffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                         >> 1U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[6U] 
        = ((0xffffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                         >> 5U)) | ((0x7000000U & (
                                                   vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[0U] 
                                                   >> 5U)) 
                                    | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                       << 0x1bU)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[7U] 
        = ((0xffffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                         >> 5U)) | ((0x7000000U & (
                                                   vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[1U] 
                                                   >> 5U)) 
                                    | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                                       << 0x1bU)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[8U] 
        = ((0xfff00000U & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[8U]) 
           | (0xfffffU & (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r[2U] 
                          >> 5U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__valid_tmp 
        = (((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
            << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
                       << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
                                  << 1U) | (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r))));
    if ((0x16fU >= (0x1ffU & ((IData)(0x5cU) * (3U 
                                                & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))) {
        __Vtemp_h65318e79__0[1U] = (((0U == (0x1fU 
                                             & ((IData)(0x5cU) 
                                                * (3U 
                                                   & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                      ? 0U : (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                                              ((IData)(2U) 
                                               + (0xfU 
                                                  & (((IData)(0x5cU) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x5cU) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                    | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                                       ((IData)(1U) 
                                        + (0xfU & (
                                                   ((IData)(0x5cU) 
                                                    * 
                                                    (3U 
                                                     & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                   >> 5U)))] 
                                       >> (0x1fU & 
                                           ((IData)(0x5cU) 
                                            * (3U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))));
        __Vtemp_h65318e79__0[2U] = (0xfffffffU & ((
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & ((IData)(0x5cU) 
                                                        * 
                                                        (3U 
                                                         & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                    ? 0U
                                                    : 
                                                   (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                                                    ((IData)(3U) 
                                                     + 
                                                     (0xfU 
                                                      & (((IData)(0x5cU) 
                                                          * 
                                                          (3U 
                                                           & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                         >> 5U)))] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x5cU) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                  | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                                                     ((IData)(2U) 
                                                      + 
                                                      (0xfU 
                                                       & (((IData)(0x5cU) 
                                                           * 
                                                           (3U 
                                                            & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                          >> 5U)))] 
                                                     >> 
                                                     (0x1fU 
                                                      & ((IData)(0x5cU) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))));
        vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in[0U] 
            = (((0U == (0x1fU & ((IData)(0x5cU) * (3U 
                                                   & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                 ? 0U : (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                         ((IData)(1U) + (0xfU & (((IData)(0x5cU) 
                                                  * 
                                                  (3U 
                                                   & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                 >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0x5cU) 
                                                  * 
                                                  (3U 
                                                   & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
               | (vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp[
                  (0xfU & (((IData)(0x5cU) * (3U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                           >> 5U))] >> (0x1fU & ((IData)(0x5cU) 
                                                 * 
                                                 (3U 
                                                  & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))));
    } else {
        __Vtemp_h65318e79__0[1U] = vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[1U];
        __Vtemp_h65318e79__0[2U] = (0xfffffffU & vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[2U]);
        vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in[0U] 
            = vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0[0U];
    }
    vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in[1U] 
        = __Vtemp_h65318e79__0[1U];
    vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in[2U] 
        = ((0x30000000U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           << 0x1cU)) | __Vtemp_h65318e79__0[2U]);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((7U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__valid_tmp) 
              << 3U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xff0U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | VL_STREAML_FAST_III(4, (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__valid_tmp), 0));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7eU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7dU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7bU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ffcU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (3U & ((2U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                     ? ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                        >> 2U) : ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                  >> 4U))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ff3U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0xcU & (((8U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                        ? ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           >> 6U) : ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                     >> 8U)) << 2U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3fcfU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0x30U & (((0x20U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                         ? ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                            >> 0xaU) : ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                        >> 0xcU)) << 4U)));
    __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted 
        = (7U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 1U));
    __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted 
        = (3U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 6U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((8U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | ((4U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                     >> 7U)) | ((2U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                       >> 9U)) | (1U 
                                                  & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                                     >> 0xbU)))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((7U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | (8U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                    >> 5U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xf0fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf0U & (((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                        | (IData)(__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted)) 
                       << 4U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf00U & ((0xffffff00U & ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                        << 4U)) | ((IData)(__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted) 
                                                   << 8U))));
    __PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
           & (1U | (0xeU & ((~ (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
                            << 1U))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp 
        = ((8U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp)) 
           | ((4U & (((~ (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer)) 
                      << 2U) & (IData)(__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & (~ (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer))))) 
                       & (IData)(__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp 
        = ((7U & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp)) 
           | (((~ (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer)) 
               & ((IData)(__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                  >> 3U)) << 3U));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (~ (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (~ ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp) 
                 >> 1U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (~ ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp) 
                 >> 2U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (~ ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp) 
                 >> 3U)));
}

VL_ATTR_COLD void VVX_core_top_VX_stream_arb__N20_D59_O3___ctor_var_reset(VVX_core_top_VX_stream_arb__N20_D59_O3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_stream_arb__N20_D59_O3___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->valid_in = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(2848, vlSelf->data_in);
    vlSelf->ready_in = VL_RAND_RESET_I(32);
    vlSelf->valid_out = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(89, vlSelf->data_out);
    vlSelf->sel_out = VL_RAND_RESET_I(5);
    vlSelf->ready_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__valid_tmp = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(368, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__data_tmp);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__ready_tmp = VL_RAND_RESET_I(4);
    vlSelf->__Vcellout__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__ready_in = VL_RAND_RESET_I(8);
    vlSelf->__Vcellout__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__ready_in = VL_RAND_RESET_I(8);
    vlSelf->__Vcellout__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__ready_in = VL_RAND_RESET_I(8);
    vlSelf->__Vcellout__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__ready_in = VL_RAND_RESET_I(8);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT_____05Fslice_reset__DOT__genblk1__DOT__reset_r = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(89, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0);
    VL_RAND_RESET_W(92, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo = VL_RAND_RESET_I(8);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t = VL_RAND_RESET_I(32);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__buffer);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT_____05Fslice_reset__DOT__genblk1__DOT__reset_r = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(89, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0);
    VL_RAND_RESET_W(92, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo = VL_RAND_RESET_I(8);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t = VL_RAND_RESET_I(32);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__buffer);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT_____05Fslice_reset__DOT__genblk1__DOT__reset_r = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(89, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0);
    VL_RAND_RESET_W(92, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo = VL_RAND_RESET_I(8);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t = VL_RAND_RESET_I(32);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__buffer);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT_____05Fslice_reset__DOT__genblk1__DOT__reset_r = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(89, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vxrand_h0df3295b__0);
    VL_RAND_RESET_W(92, vlSelf->genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo = VL_RAND_RESET_I(8);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t = VL_RAND_RESET_I(32);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r);
    VL_RAND_RESET_W(92, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__buffer);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(92, vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vxrand_h1cb83f67__0);
    VL_RAND_RESET_W(94, vlSelf->genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo = VL_RAND_RESET_I(4);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t = VL_RAND_RESET_I(12);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(7);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_I(14);
    VL_RAND_RESET_W(94, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__data_out_r);
    VL_RAND_RESET_W(94, vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__buffer);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__use_buffer = VL_RAND_RESET_I(1);
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out = VL_RAND_RESET_I(1);
}
