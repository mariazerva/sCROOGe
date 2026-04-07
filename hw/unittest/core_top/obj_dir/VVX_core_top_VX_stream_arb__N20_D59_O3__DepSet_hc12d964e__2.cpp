// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_stream_arb__N20_D59_O3.h"
#include "VVX_core_top__Syms.h"

VL_INLINE_OPT void VVX_core_top_VX_stream_arb__N20_D59_O3___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__xbar_arb__1(VVX_core_top_VX_stream_arb__N20_D59_O3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_stream_arb__N20_D59_O3___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__xbar_arb__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (0x7f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                         << 7U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (0x7f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                         >> 1U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (0x7f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                         >> 9U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fU & (IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (0x7f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                         >> 0x11U)));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffffff00U & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
           | VL_STREAML_FAST_III(8, (0xffU & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q), 0));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffffff00U & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
           | VL_STREAML_FAST_III(8, (0xffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                                              >> 8U)), 0));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffffff00U & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
           | VL_STREAML_FAST_III(8, (0xffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                                              >> 0x10U)), 0));
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffffff00U & vlSelf->__PVT__genblk1__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__DOT__fanout_slice_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
           | VL_STREAML_FAST_III(8, (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
                                     >> 0x18U), 0));
}

VL_INLINE_OPT void VVX_core_top_VX_stream_arb__N20_D59_O3___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__xbar_arb__1(VVX_core_top_VX_stream_arb__N20_D59_O3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VVX_core_top_VX_stream_arb__N20_D59_O3___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__xbar_arb__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__stall_out 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__genblk1__DOT__fanout_join_arb__DOT__genblk1__DOT__genblk1__DOT__out_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready 
                 >> 0x1fU)));
}
