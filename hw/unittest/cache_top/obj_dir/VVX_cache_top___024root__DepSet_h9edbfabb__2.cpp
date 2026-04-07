// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cache_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_cache_top__Syms.h"
#include "VVX_cache_top___024root.h"

extern const VlWide<15>/*479:0*/ VVX_cache_top__ConstPool__CONST_h1eacd8e6_0;

VL_INLINE_OPT void VVX_cache_top___024root___combo__TOP__1(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___combo__TOP__1\n"); );
    // Init
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__core_req_ready;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__core_req_ready;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__core_req_ready;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__core_req_ready;
    SData/*15:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot;
    QData/*49:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot;
    QData/*49:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot;
    QData/*49:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot;
    QData/*49:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted;
    CData/*3:0*/ VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs;
    CData/*1:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    VlWide<19>/*607:0*/ __Vtemp_hac0bf8f7__0;
    VlWide<19>/*607:0*/ __Vtemp_ha011a432__0;
    VlWide<19>/*607:0*/ __Vtemp_hbc03a29d__0;
    VlWide<19>/*607:0*/ __Vtemp_h29554b8c__0;
    VlWide<18>/*575:0*/ __Vtemp_hbff353a2__0;
    VlWide<18>/*575:0*/ __Vtemp_h724282fd__0;
    VlWide<18>/*575:0*/ __Vtemp_h35ccdf62__0;
    VlWide<18>/*575:0*/ __Vtemp_h175b0b99__0;
    // Body
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[1U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[2U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[1U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[3U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[2U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[4U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[3U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[5U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[4U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[6U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[5U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[7U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[6U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[8U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[7U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[9U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[8U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xaU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[9U] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xbU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xaU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xcU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xbU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xdU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xcU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xeU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xdU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xfU] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xeU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU] 
        = ((vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0x10U] 
            << 0x1aU) | (vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0xfU] 
                         >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U] 
        = (0x3fU & vlSymsp->TOP__VX_cache_top__DOT__mem_bus_if.rsp_data[0U]);
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__3__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__3__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->core_rsp_ready) >> 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__2__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__2__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->core_rsp_ready) >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__1__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__1__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->core_rsp_ready) >> 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__0__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__0__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (IData)(vlSelf->core_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__mem_req_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__mem_req_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (IData)(vlSelf->mem_req_ready));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in 
        = (((QData)((IData)((3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))) 
            << 0x30U) | (0xffffffffffffULL & ((0xbfU 
                                               >= (0xffU 
                                                   & ((IData)(0x30U) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                               ? (((QData)((IData)(
                                                                   vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                   (((IData)(0x2fU) 
                                                                     + 
                                                                     (0xffU 
                                                                      & ((IData)(0x30U) 
                                                                         * 
                                                                         (3U 
                                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                  | (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x30U) 
                                                           * 
                                                           (3U 
                                                            & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                       (((IData)(0x1fU) 
                                                                         + 
                                                                         (0xffU 
                                                                          & ((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                        (7U 
                                                                         & (((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                                            >> 5U))])) 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))))
                                               : vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT____Vxrand_h66d21e0c__0)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in 
        = (((QData)((IData)((3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))) 
            << 0x30U) | (0xffffffffffffULL & ((0xbfU 
                                               >= (0xffU 
                                                   & ((IData)(0x30U) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                               ? (((QData)((IData)(
                                                                   vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                   (((IData)(0x2fU) 
                                                                     + 
                                                                     (0xffU 
                                                                      & ((IData)(0x30U) 
                                                                         * 
                                                                         (3U 
                                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                  | (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x30U) 
                                                           * 
                                                           (3U 
                                                            & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                       (((IData)(0x1fU) 
                                                                         + 
                                                                         (0xffU 
                                                                          & ((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                        (7U 
                                                                         & (((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                                            >> 5U))])) 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))))
                                               : vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vxrand_h66d21e0c__0)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in 
        = (((QData)((IData)((3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))) 
            << 0x30U) | (0xffffffffffffULL & ((0xbfU 
                                               >= (0xffU 
                                                   & ((IData)(0x30U) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                               ? (((QData)((IData)(
                                                                   vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                   (((IData)(0x2fU) 
                                                                     + 
                                                                     (0xffU 
                                                                      & ((IData)(0x30U) 
                                                                         * 
                                                                         (3U 
                                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                  | (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x30U) 
                                                           * 
                                                           (3U 
                                                            & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                       (((IData)(0x1fU) 
                                                                         + 
                                                                         (0xffU 
                                                                          & ((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                        (7U 
                                                                         & (((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                                            >> 5U))])) 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))))
                                               : vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vxrand_h66d21e0c__0)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in 
        = (((QData)((IData)((3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))) 
            << 0x30U) | (0xffffffffffffULL & ((0xbfU 
                                               >= (0xffU 
                                                   & ((IData)(0x30U) 
                                                      * 
                                                      (3U 
                                                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                               ? (((QData)((IData)(
                                                                   vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                   (((IData)(0x2fU) 
                                                                     + 
                                                                     (0xffU 
                                                                      & ((IData)(0x30U) 
                                                                         * 
                                                                         (3U 
                                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x30U) 
                                                         * 
                                                         (3U 
                                                          & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                  | (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x30U) 
                                                           * 
                                                           (3U 
                                                            & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                       (((IData)(0x1fU) 
                                                                         + 
                                                                         (0xffU 
                                                                          & ((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))))))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_in[
                                                                        (7U 
                                                                         & (((IData)(0x30U) 
                                                                             * 
                                                                             (3U 
                                                                              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) 
                                                                            >> 5U))])) 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x30U) 
                                                            * 
                                                            (3U 
                                                             & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)))))))
                                               : vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vxrand_h66d21e0c__0)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                  >> 5U)) | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                                   >> 4U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                 >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                  >> 5U)) | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                                   >> 4U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                 >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                  >> 5U)) | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                                   >> 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                 >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7eU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7dU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7bU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ffcU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (3U & ((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                     ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                        >> 2U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                  >> 4U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ff3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0xcU & (((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                        ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           >> 6U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                     >> 8U)) << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3fcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0x30U & (((0x20U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                         ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                            >> 0xaU) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                        >> 0xcU)) << 4U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted 
        = (7U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 1U));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                     >> 7U)) | ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                       >> 9U)) | (1U 
                                                  & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                                     >> 0xbU)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                    >> 5U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7eU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7dU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7bU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ffcU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (3U & ((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                     ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                        >> 2U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                  >> 4U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ff3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0xcU & (((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                        ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           >> 6U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                     >> 8U)) << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3fcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0x30U & (((0x20U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                         ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                            >> 0xaU) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                        >> 0xcU)) << 4U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted 
        = (7U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 1U));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                     >> 7U)) | ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                       >> 9U)) | (1U 
                                                  & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                                     >> 0xbU)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                    >> 5U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7eU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7dU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7bU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ffcU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (3U & ((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                     ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                        >> 2U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                  >> 4U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ff3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0xcU & (((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                        ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           >> 6U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                     >> 8U)) << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3fcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0x30U & (((0x20U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                         ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                            >> 0xaU) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                        >> 0xcU)) << 4U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted 
        = (7U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 1U));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                     >> 7U)) | ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                       >> 9U)) | (1U 
                                                  & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                                     >> 0xbU)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                    >> 5U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7eU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7dU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7bU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ffcU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (3U & ((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                     ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                        >> 2U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                  >> 4U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3ff3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0xcU & (((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                        ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                           >> 6U) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                     >> 8U)) << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x3fcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)) 
           | (0x30U & (((0x20U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))
                         ? ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                            >> 0xaU) : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n) 
                                        >> 0xcU)) << 4U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted 
        = (7U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 1U));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                 >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                     >> 7U)) | ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                       >> 9U)) | (1U 
                                                  & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                                     >> 0xbU)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                    >> 5U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                  >> 5U)) | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                                   >> 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                 >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xfbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | (4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v) 
                    >> 1U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]);
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 2U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 4U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 6U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 8U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xaU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xcU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xeU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x11U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x10U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x15U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x14U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x19U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x18U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x1dU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x1cU)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 3U)) | (1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0xbU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                     >> 8U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0x17U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                      >> 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffeULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | (IData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                    >> 1U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffbULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 3U)))) << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffefULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 5U)))) << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffbfULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 7U)))) << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffeffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 9U)))) << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffbffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xbU)))) << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffefffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xdU)))) << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffbfffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xfU)))) << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | (IData)((0U != (6U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffdU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffbU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffff7U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffdfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 5U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffbfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffff7fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 7U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffdffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 9U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffbffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffff7ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xbU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffdfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xdU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffbfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xfU & ((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0U & (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000U & (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0000U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00000U & (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000000U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                    << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                              >> 0x1cU)) : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U]) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xfU & ((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0U & (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000U & (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0000U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00000U & (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000000U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]);
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 2U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 4U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 6U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 8U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xaU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xcU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xeU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x11U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x10U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x15U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x14U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x19U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x18U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x1dU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x1cU)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 3U)) | (1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0xbU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                     >> 8U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0x17U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                      >> 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffeULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | (IData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                    >> 1U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffbULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 3U)))) << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffefULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 5U)))) << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffbfULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 7U)))) << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffeffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 9U)))) << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffbffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xbU)))) << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffefffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xdU)))) << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffbfffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xfU)))) << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | (IData)((0U != (6U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffdU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffbU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffff7U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffdfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 5U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffbfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffff7fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 7U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffdffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 9U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffbffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffff7ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xbU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffdfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xdU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffbfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xfU & ((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0U & (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000U & (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0000U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00000U & (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000000U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                    << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                              >> 0x1cU)) : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U]) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xfU & ((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0U & (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000U & (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0000U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00000U & (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000000U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]);
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 2U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 4U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 6U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 8U));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xaU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xcU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xeU));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x11U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x10U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x15U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x14U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x19U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x18U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x1dU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x1cU)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 3U)) | (1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0xbU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                     >> 8U)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0x17U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                      >> 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffeULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | (IData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                    >> 1U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffbULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 3U)))) << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffefULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 5U)))) << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffbfULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 7U)))) << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffeffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 9U)))) << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffbffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xbU)))) << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffefffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xdU)))) << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffbfffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xfU)))) << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | (IData)((0U != (6U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffdU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffbU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffff7U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffdfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 5U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffbfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffff7fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 7U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffdffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 9U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffbffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffff7ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xbU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffdfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xdU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffbfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xfU & ((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0U & (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000U & (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0000U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00000U & (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000000U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                    << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                              >> 0x1cU)) : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U]) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xfU & ((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0U & (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000U & (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0000U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00000U & (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000000U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = (3U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]);
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs 
        = (3U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                 >> 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x11U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x15U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x19U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                  >> 0x1dU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                      >> 0x1cU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 3U)) | (1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0xbU)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                     >> 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = ((2U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                  >> 0x17U)) | (1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
                                      >> 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffeULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | (IData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                    >> 1U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffffbULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 3U)))) << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffefULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 5U)))) << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffffbfULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 7U)))) << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffeffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 9U)))) << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffffbffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xbU)))) << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffefffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xdU)))) << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffffbfffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)((1U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
                                     >> 0xfU)))) << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | (IData)((0U != (6U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffdU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffffbU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffff7U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffdfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 5U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffffbfU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffff7fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 7U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffdffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x180000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 9U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffffbffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x600000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xaU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffff7ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x1800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xbU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x6000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffdfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x18000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xdU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fffbfffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((IData)((0U != (0x60000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) 
              << 0xeU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xfU & ((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0U & (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000U & (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf0000U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf00000U & (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (0xf000000U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = ((0xfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                    << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
                              >> 0x1cU)) : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U]) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffffff0U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xfU & ((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                       ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                           << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 4U)) : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                                      >> 8U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffffff0fU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0U & (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                         ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0xcU))
                         : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                             << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x10U))) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfffff0ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                          ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                          >> 0x14U))
                          : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                        >> 0x18U))) 
                        << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xffff0fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000U & (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                               << 4U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
                                         >> 0x1cU))
                           : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U]) 
                         << 0xcU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xfff0ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf0000U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                            ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x1cU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 4U))
                            : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                             >> 8U))) 
                          << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xff0fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf00000U & (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x14U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0xcU))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x10U))) 
                           << 0x14U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = ((0xf0ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U]) 
           | (0xf000000U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
                              ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 0xcU) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                              >> 0x14U))
                              : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                  << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
                                            >> 0x18U))) 
                            << 0x18U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U] 
        = ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U]) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[2U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[3U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[4U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[5U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[6U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[7U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[8U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[9U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xaU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xbU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xcU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xdU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xeU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xfU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xeU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U] 
        = ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U]) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[2U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[3U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[4U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[5U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[6U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[7U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[8U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[9U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xaU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xbU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xcU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xdU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xeU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xfU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xeU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U] 
        = ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U]) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[2U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[3U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[4U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[5U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[6U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[7U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[8U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[9U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xaU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xbU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xcU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xdU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xeU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xfU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xeU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U] 
        = ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U]) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[2U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[2U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[3U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[1U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[3U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[4U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[2U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[4U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[5U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[3U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[5U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[6U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[4U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[6U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[7U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[5U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[7U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[8U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[6U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[8U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[9U] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[7U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[9U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xaU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[8U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xaU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xbU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[9U] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xbU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xcU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xaU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xcU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xdU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xbU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xdU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xeU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xcU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xeU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xfU] 
        = ((1U & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xdU] 
                   >> 0x1fU) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])) 
           | (0xfffffffeU & ((VVX_cache_top__ConstPool__CONST_h1eacd8e6_0[0xeU] 
                              << 1U) & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0xfU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid 
        = ((IData)(vlSelf->mem_rsp_valid) & (0U == 
                                             (0x30U 
                                              & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid 
        = ((IData)(vlSelf->mem_rsp_valid) & (0x10U 
                                             == (0x30U 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid 
        = ((IData)(vlSelf->mem_rsp_valid) & (0x20U 
                                             == (0x30U 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid 
        = ((IData)(vlSelf->mem_rsp_valid) & (0x30U 
                                             == (0x30U 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])));
    vlSelf->mem_rsp_ready = (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready) 
                                   >> (3U & (vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U] 
                                             >> 4U))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[0U] 
        = (IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[1U] 
        = (((IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in)) 
            << 0x10U) | (IData)(((0xffffffffffffULL 
                                  & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in) 
                                 >> 0x20U)));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[2U] 
        = (((IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in)) 
            >> 0x10U) | ((IData)(((0xffffffffffffULL 
                                   & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in) 
                                  >> 0x20U)) << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[3U] 
        = (((0xffffU & (IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in))) 
            | ((IData)(((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in) 
                        >> 0x20U)) >> 0x10U)) | (0xffff0000U 
                                                 & (IData)(
                                                           (0xffffffffffffULL 
                                                            & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U] 
        = ((0xffff0000U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U]) 
           | (0xffffU & (IData)(((0xffffffffffffULL 
                                  & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in) 
                                 >> 0x20U))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U] 
        = ((0xffffU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U]) 
           | ((IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in)) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[5U] 
        = (((IData)((0xffffffffffffULL & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in)) 
            >> 0x10U) | ((IData)(((0xffffffffffffULL 
                                   & VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT____Vcellinp__genblk1__DOT__genblk1__DOT__out_buf__data_in) 
                                  >> 0x20U)) << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfefU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfbfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | ((0x20U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                        << 4U)) | ((IData)((0U != (5U 
                                                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)))) 
                                   << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfefU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfbfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | ((0x20U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                        << 4U)) | ((IData)((0U != (5U 
                                                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)))) 
                                   << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfefU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfbfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | ((0x20U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                        << 4U)) | ((IData)((0U != (5U 
                                                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)))) 
                                   << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xf0fU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf0U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                        | (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted)) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf00U & ((0xffffff00U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                        << 4U)) | ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted) 
                                                   << 8U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s 
        = ((0xeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
                    >> 3U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
           & (1U | (0xeU & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
                            << 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xf0fU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf0U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                        | (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted)) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf00U & ((0xffffff00U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                        << 4U)) | ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted) 
                                                   << 8U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s 
        = ((0xdU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s)) 
           | (2U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
                    >> 2U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
           & (1U | (0xeU & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
                            << 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xf0fU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf0U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                        | (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted)) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf00U & ((0xffffff00U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                        << 4U)) | ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted) 
                                                   << 8U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s 
        = ((0xbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s)) 
           | (4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
                    >> 1U)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
           & (1U | (0xeU & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
                            << 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xf0fU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf0U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                        | (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__0__KET____DOT__shifted)) 
                       << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = ((0xffU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)) 
           | (0xf00U & ((0xffffff00U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t) 
                                        << 4U)) | ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__genblk2__DOT__genblk1__BRA__1__KET____DOT__shifted) 
                                                   << 8U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s)) 
           | (8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)));
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo) 
           & (1U | (0xeU & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan_lo)) 
                            << 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfefU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = ((0xfbfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 6U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = ((0xcfU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)) 
           | ((0x20U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                        << 4U)) | ((IData)((0U != (5U 
                                                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)))) 
                                   << 4U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffbffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x12U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffefffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffbfffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0x16U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfbffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs))) 
              << 0x1aU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xefffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xbfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs))) 
              << 0x1eU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = ((0xfffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U]) 
           | (0xffffU & (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffcffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)) 
                               | (IData)((0ULL != (5ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffcfffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x50ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffcffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x500ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffcfffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x5000ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffff8ffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x10U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x14U))))))) 
              << 0x20U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffff8ffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x18U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x1cU))))))) 
              << 0x28U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfff0ffffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((8U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 2U)) | (7U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x20U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x28U))))))) 
              << 0x30U));
    __Vtemp_hac0bf8f7__0[0U] = (IData)((((QData)((IData)(
                                                         (0xfU 
                                                          & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                             >> 0x16U)))) 
                                         << 0x23U) 
                                        | (((QData)((IData)(
                                                            (3U 
                                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                >> 0x14U)))) 
                                            << 0x21U) 
                                           | (((QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    << 0xcU)) 
                                                                | ((0xf000U 
                                                                    & (((0x800000U 
                                                                         & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                         ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                         : 
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                       << 0xcU)) 
                                                                   | ((0xf00U 
                                                                       & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                          << 8U)) 
                                                                      | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                          << 4U) 
                                                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                               << 1U) 
                                              | (QData)((IData)(
                                                                (0U 
                                                                 != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__lookup_matches))))))));
    __Vtemp_hac0bf8f7__0[1U] = ((((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                   << 0xcU) | (0x800U 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                  >> 0x14U))) 
                                 | (0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                              >> 0x13U))) 
                                | (IData)(((((QData)((IData)(
                                                             (0xfU 
                                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                 >> 0x16U)))) 
                                             << 0x23U) 
                                            | (((QData)((IData)(
                                                                (3U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    >> 0x14U)))) 
                                                << 0x21U) 
                                               | (((QData)((IData)(
                                                                   ((0xffff0000U 
                                                                     & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                        << 0xcU)) 
                                                                    | ((0xf000U 
                                                                        & (((0x800000U 
                                                                             & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                             ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                             : 
                                                                            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                           << 0xcU)) 
                                                                       | ((0xf00U 
                                                                           & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                              << 8U)) 
                                                                          | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                              << 4U) 
                                                                             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                                   << 1U) 
                                                  | (QData)((IData)(
                                                                    (0U 
                                                                     != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__lookup_matches))))))) 
                                           >> 0x20U)));
    __Vtemp_hac0bf8f7__0[0x11U] = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                             >> 0x14U)) 
                                   | ((0xfffff800U 
                                       & ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                           << 0xcU) 
                                          | (0x800U 
                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                >> 0x14U)))) 
                                      | (0x780U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                   >> 0x14U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0U] 
        = __Vtemp_hac0bf8f7__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[1U] 
        = __Vtemp_hac0bf8f7__0[1U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[2U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[3U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[4U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[5U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[6U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[7U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[8U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[9U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xaU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xbU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xcU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xdU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xeU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xfU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x10U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x11U] 
        = __Vtemp_hac0bf8f7__0[0x11U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x12U] 
        = ((0x80U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                     >> 0x14U)) | ((0x40U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                             >> 0x13U)) 
                                   | ((0x20U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x13U)) 
                                      | ((0x10U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                   >> 0x13U)) 
                                         | ((8U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                   >> 0x1bU)) 
                                            | (7U & 
                                               (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x14U)))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffbffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x12U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffefffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffbfffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0x16U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfbffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs))) 
              << 0x1aU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xefffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xbfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs))) 
              << 0x1eU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = ((0xfffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U]) 
           | (0xffffU & (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffcffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)) 
                               | (IData)((0ULL != (5ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffcfffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x50ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffcffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x500ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffcfffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x5000ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffff8ffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x10U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x14U))))))) 
              << 0x20U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffff8ffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x18U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x1cU))))))) 
              << 0x28U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfff0ffffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((8U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 2U)) | (7U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x20U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x28U))))))) 
              << 0x30U));
    __Vtemp_ha011a432__0[0U] = (IData)((((QData)((IData)(
                                                         (0xfU 
                                                          & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                             >> 0x16U)))) 
                                         << 0x23U) 
                                        | (((QData)((IData)(
                                                            (3U 
                                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                >> 0x14U)))) 
                                            << 0x21U) 
                                           | (((QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    << 0xcU)) 
                                                                | ((0xf000U 
                                                                    & (((0x800000U 
                                                                         & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                         ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                         : 
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                       << 0xcU)) 
                                                                   | ((0xf00U 
                                                                       & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                          << 8U)) 
                                                                      | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                          << 4U) 
                                                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                               << 1U) 
                                              | (QData)((IData)(
                                                                (0U 
                                                                 != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__lookup_matches))))))));
    __Vtemp_ha011a432__0[1U] = ((((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                   << 0xcU) | (0x800U 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                  >> 0x14U))) 
                                 | (0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                              >> 0x13U))) 
                                | (IData)(((((QData)((IData)(
                                                             (0xfU 
                                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                 >> 0x16U)))) 
                                             << 0x23U) 
                                            | (((QData)((IData)(
                                                                (3U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    >> 0x14U)))) 
                                                << 0x21U) 
                                               | (((QData)((IData)(
                                                                   ((0xffff0000U 
                                                                     & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                        << 0xcU)) 
                                                                    | ((0xf000U 
                                                                        & (((0x800000U 
                                                                             & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                             ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                             : 
                                                                            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                           << 0xcU)) 
                                                                       | ((0xf00U 
                                                                           & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                              << 8U)) 
                                                                          | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                              << 4U) 
                                                                             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                                   << 1U) 
                                                  | (QData)((IData)(
                                                                    (0U 
                                                                     != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__lookup_matches))))))) 
                                           >> 0x20U)));
    __Vtemp_ha011a432__0[0x11U] = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                             >> 0x14U)) 
                                   | ((0xfffff800U 
                                       & ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                           << 0xcU) 
                                          | (0x800U 
                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                >> 0x14U)))) 
                                      | (0x780U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                   >> 0x14U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0U] 
        = __Vtemp_ha011a432__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[1U] 
        = __Vtemp_ha011a432__0[1U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[2U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[3U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[4U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[5U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[6U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[7U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[8U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[9U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xaU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xbU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xcU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xdU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xeU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xfU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x10U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x11U] 
        = __Vtemp_ha011a432__0[0x11U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x12U] 
        = ((0x80U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                     >> 0x14U)) | ((0x40U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                             >> 0x13U)) 
                                   | ((0x20U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x13U)) 
                                      | ((0x10U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                   >> 0x13U)) 
                                         | ((8U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                   >> 0x1bU)) 
                                            | (7U & 
                                               (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x14U)))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffbffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x12U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffefffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffbfffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0x16U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfbffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs))) 
              << 0x1aU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xefffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xbfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs))) 
              << 0x1eU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = ((0xfffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U]) 
           | (0xffffU & (0U != (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffcffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)) 
                               | (IData)((0ULL != (5ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffcfffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x50ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffcffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x500ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffcfffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x5000ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffff8ffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x10U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x14U))))))) 
              << 0x20U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffff8ffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x18U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x1cU))))))) 
              << 0x28U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfff0ffffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((8U & ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 2U)) | (7U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x20U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x28U))))))) 
              << 0x30U));
    __Vtemp_hbc03a29d__0[0U] = (IData)((((QData)((IData)(
                                                         (0xfU 
                                                          & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                             >> 0x16U)))) 
                                         << 0x23U) 
                                        | (((QData)((IData)(
                                                            (3U 
                                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                >> 0x14U)))) 
                                            << 0x21U) 
                                           | (((QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    << 0xcU)) 
                                                                | ((0xf000U 
                                                                    & (((0x800000U 
                                                                         & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                         ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                         : 
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                       << 0xcU)) 
                                                                   | ((0xf00U 
                                                                       & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                          << 8U)) 
                                                                      | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                          << 4U) 
                                                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                               << 1U) 
                                              | (QData)((IData)(
                                                                (0U 
                                                                 != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__lookup_matches))))))));
    __Vtemp_hbc03a29d__0[1U] = ((((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                   << 0xcU) | (0x800U 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                  >> 0x14U))) 
                                 | (0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                              >> 0x13U))) 
                                | (IData)(((((QData)((IData)(
                                                             (0xfU 
                                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                 >> 0x16U)))) 
                                             << 0x23U) 
                                            | (((QData)((IData)(
                                                                (3U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    >> 0x14U)))) 
                                                << 0x21U) 
                                               | (((QData)((IData)(
                                                                   ((0xffff0000U 
                                                                     & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                        << 0xcU)) 
                                                                    | ((0xf000U 
                                                                        & (((0x800000U 
                                                                             & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                             ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                             : 
                                                                            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                           << 0xcU)) 
                                                                       | ((0xf00U 
                                                                           & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                              << 8U)) 
                                                                          | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                              << 4U) 
                                                                             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                                   << 1U) 
                                                  | (QData)((IData)(
                                                                    (0U 
                                                                     != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__lookup_matches))))))) 
                                           >> 0x20U)));
    __Vtemp_hbc03a29d__0[0x11U] = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                             >> 0x14U)) 
                                   | ((0xfffff800U 
                                       & ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                           << 0xcU) 
                                          | (0x800U 
                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                >> 0x14U)))) 
                                      | (0x780U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                   >> 0x14U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0U] 
        = __Vtemp_hbc03a29d__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[1U] 
        = __Vtemp_hbc03a29d__0[1U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[2U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[3U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[4U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[5U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[6U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[7U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[8U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[9U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xaU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xbU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xcU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xdU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xeU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xfU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x10U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x11U] 
        = __Vtemp_hbc03a29d__0[0x11U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x12U] 
        = ((0x80U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                     >> 0x14U)) | ((0x40U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                             >> 0x13U)) 
                                   | ((0x20U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x13U)) 
                                      | ((0x10U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                   >> 0x13U)) 
                                         | ((8U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                   >> 0x1bU)) 
                                            | (7U & 
                                               (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x14U)))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfffbffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x12U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffefffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffbfffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0x16U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__4__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xfbffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__5__KET____DOT__vs))) 
              << 0x1aU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xefffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__6__KET____DOT__vs))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xbfffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__7__KET____DOT__vs))) 
              << 0x1eU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | (0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffffefU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 4U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffffeffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs))) 
              << 8U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xffffefffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs))) 
              << 0xcU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfffeffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = ((0xfeffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U]) 
           | ((IData)((0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = ((0xfffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U]) 
           | (0xffffU & (0U != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffffcffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)) 
                               | (IData)((0ULL != (5ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffffcfffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x50ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x14U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffffffcffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x500ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xffffffffcfffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((2U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__vs)) 
                               | (IData)((0ULL != (0x5000ULL 
                                                   & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)))))) 
              << 0x1cU));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffffff8ffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x10U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x14U))))))) 
              << 0x20U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfffff8ffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__vs) 
                                      << 1U)) | (3U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x18U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x1cU))))))) 
              << 0x28U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = ((0xfff0ffffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr) 
           | ((QData)((IData)(((8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__genblk1__BRA__0__KET____DOT__vs) 
                                      << 2U)) | (7U 
                                                 & ((IData)(
                                                            (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                             >> 0x20U)) 
                                                    | (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                               >> 0x28U))))))) 
              << 0x30U));
    __Vtemp_h29554b8c__0[0U] = (IData)((((QData)((IData)(
                                                         (0xfU 
                                                          & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                             >> 0x16U)))) 
                                         << 0x23U) 
                                        | (((QData)((IData)(
                                                            (3U 
                                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                >> 0x14U)))) 
                                            << 0x21U) 
                                           | (((QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    << 0xcU)) 
                                                                | ((0xf000U 
                                                                    & (((0x800000U 
                                                                         & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                         ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                         : 
                                                                        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                       << 0xcU)) 
                                                                   | ((0xf00U 
                                                                       & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                          << 8U)) 
                                                                      | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                          << 4U) 
                                                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                               << 1U) 
                                              | (QData)((IData)(
                                                                (0U 
                                                                 != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__lookup_matches))))))));
    __Vtemp_h29554b8c__0[1U] = ((((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                   << 0xcU) | (0x800U 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                  >> 0x14U))) 
                                 | (0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                              >> 0x13U))) 
                                | (IData)(((((QData)((IData)(
                                                             (0xfU 
                                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                 >> 0x16U)))) 
                                             << 0x23U) 
                                            | (((QData)((IData)(
                                                                (3U 
                                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                    >> 0x14U)))) 
                                                << 0x21U) 
                                               | (((QData)((IData)(
                                                                   ((0xffff0000U 
                                                                     & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                                        << 0xcU)) 
                                                                    | ((0xf000U 
                                                                        & (((0x800000U 
                                                                             & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])
                                                                             ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r)
                                                                             : 
                                                                            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U]) 
                                                                           << 0xcU)) 
                                                                       | ((0xf00U 
                                                                           & ((IData)(
                                                                                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
                                                                                >> 0x30U)) 
                                                                              << 8U)) 
                                                                          | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__tag_matches_st0) 
                                                                              << 4U) 
                                                                             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__way_sel_st0))))))) 
                                                   << 1U) 
                                                  | (QData)((IData)(
                                                                    (0U 
                                                                     != (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__lookup_matches))))))) 
                                           >> 0x20U)));
    __Vtemp_h29554b8c__0[0x11U] = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                             >> 0x14U)) 
                                   | ((0xfffff800U 
                                       & ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                           << 0xcU) 
                                          | (0x800U 
                                             & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                >> 0x14U)))) 
                                      | (0x780U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                                   >> 0x14U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0U] 
        = __Vtemp_h29554b8c__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[1U] 
        = __Vtemp_h29554b8c__0[1U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[2U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[1U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[3U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[2U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[4U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[3U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[5U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[4U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[6U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[5U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[7U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[6U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[8U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[7U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[9U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[8U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xaU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[9U] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xbU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xaU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xcU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xbU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xdU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xcU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xeU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xdU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0xfU] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xeU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x10U] 
        = ((0x7fU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                     >> 0x14U)) | ((0x780U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                              >> 0x14U)) 
                                   | ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x10U] 
                                       << 0xcU) | (0x800U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0xfU] 
                                                      >> 0x14U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x11U] 
        = __Vtemp_h29554b8c__0[0x11U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg1__data_in[0x12U] 
        = ((0x80U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                     >> 0x14U)) | ((0x40U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                             >> 0x13U)) 
                                   | ((0x20U & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x13U)) 
                                      | ((0x10U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                   >> 0x13U)) 
                                         | ((8U & (
                                                   vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0U] 
                                                   >> 0x1bU)) 
                                            | (7U & 
                                               (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U] 
                                                >> 0x14U)))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__fill_enable 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__fill_grant) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0U] 
        = (IData)((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                    << 0x20U) | (QData)((IData)(((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid)
                                                  ? 
                                                 vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                  : 
                                                 ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                   ? (IData)(
                                                             (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                              >> 0x12U))
                                                   : 
                                                  vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[0U]))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U]) 
           | (IData)(((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x12U))
                                                       : 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[0U]))))) 
                      >> 0x20U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_rsp_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__mem_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__fill_enable 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__fill_grant) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0U] 
        = (IData)((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                    << 0x20U) | (QData)((IData)(((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid)
                                                  ? 
                                                 vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                  : 
                                                 ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                   ? (IData)(
                                                             (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                              >> 0x12U))
                                                   : 
                                                  vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[1U]))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U]) 
           | (IData)(((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x12U))
                                                       : 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[1U]))))) 
                      >> 0x20U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mem_rsp_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__mem_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__fill_enable 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__fill_grant) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0U] 
        = (IData)((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                    << 0x20U) | (QData)((IData)(((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid)
                                                  ? 
                                                 vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                  : 
                                                 ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                   ? (IData)(
                                                             (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                              >> 0x12U))
                                                   : 
                                                  vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[2U]))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U]) 
           | (IData)(((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x12U))
                                                       : 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[2U]))))) 
                      >> 0x20U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mem_rsp_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__mem_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__fill_enable 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__fill_grant) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0U] 
        = (IData)((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                    << 0x20U) | (QData)((IData)(((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid)
                                                  ? 
                                                 vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                  : 
                                                 ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                   ? (IData)(
                                                             (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                              >> 0x12U))
                                                   : 
                                                  vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[3U]))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U] 
        = ((0xfffffffeU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U]) 
           | (IData)(((((QData)((IData)((1U & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[1U]))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0U]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x12U))
                                                       : 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_data[3U]))))) 
                      >> 0x20U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mem_rsp_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__mem_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_s[0U] 
        = ((vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[1U] 
            << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[0U] 
                         >> 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s 
        = ((0xffffffffffff0000ULL & vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s) 
           | (IData)((IData)((0xffffU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[0U]))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_s[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[2U];
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s 
        = ((0xffffffff0000ffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s) 
           | ((QData)((IData)((vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[1U] 
                               >> 0x10U))) << 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_s[2U] 
        = ((vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U] 
            << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[3U] 
                         >> 0x10U));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s 
        = ((0xffff0000ffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s) 
           | ((QData)((IData)((0xffffU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[3U]))) 
              << 0x20U));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_data_s[3U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[5U];
    vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s 
        = ((0xffffffffffffULL & vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_tag_s) 
           | ((QData)((IData)((vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__rsp_xbar__data_out[4U] 
                               >> 0x10U))) << 0x30U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                      << 2U) & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s)))) 
                       & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in)) 
           | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
               & ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                  >> 3U)) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                      << 1U) & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                                         >> 1U)))) 
                       & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in)) 
           | ((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                        >> 1U) & ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                  >> 3U))) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                     & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                                         >> 2U)))) 
                       & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in)) 
           | ((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                        >> 2U) & ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                  >> 3U))) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__0__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__0__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__1__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s) 
            >> 1U) & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__1__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__2__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s) 
            >> 2U) & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__2__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__3__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_valid_s) 
            >> 3U) & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk3__BRA__3__KET____DOT__core_rsp_buf__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in)) 
           | (((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                         >> 3U) & ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                   >> 2U))) << 2U) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                                         >> 3U)))) 
                       & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_rsp_ready_s) 
                    & (IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__creq_grant 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_enable))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__fill_enable))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_rsp_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 1U;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = (0xfU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U]);
    } else {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        if ((1U & (~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                      >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 0U;
        }
        if ((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                   >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
                = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_index
                [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r];
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__creq_grant 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_enable))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__fill_enable))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mem_rsp_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 1U;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = (0xfU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U]);
    } else {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        if ((1U & (~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                      >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 0U;
        }
        if ((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                   >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
                = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_index
                [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r];
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__creq_grant 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_enable))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__fill_enable))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mem_rsp_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 1U;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = (0xfU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U]);
    } else {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        if ((1U & (~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                      >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 0U;
        }
        if ((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                   >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
                = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_index
                [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r];
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__creq_grant 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_enable))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__fill_enable))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mem_rsp_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 1U;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = (0xfU & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U]);
    } else {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
            = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r;
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        if ((1U & (~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                      >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val_n = 0U;
        }
        if ((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table) 
                   >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_n 
                = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_index
                [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r];
        }
    }
    VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in) 
            << 0xcU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in) 
                         << 8U) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in) 
                                    << 4U) | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in))));
    VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__core_req_ready 
        = ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__creq_grant) 
             & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__alm_full_r))) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_pending_size__DOT__full_r))) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall)));
    VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__core_req_ready 
        = ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__creq_grant) 
             & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__alm_full_r))) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_pending_size__DOT__full_r))) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall)));
    VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__core_req_ready 
        = ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__creq_grant) 
             & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__alm_full_r))) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_pending_size__DOT__full_r))) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall)));
    VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__core_req_ready 
        = ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__creq_grant) 
             & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__alm_full_r))) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_pending_size__DOT__full_r))) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall)));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready 
        = ((0xeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready)) 
           | (1U & ((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                    >> (0xcU & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_idx) 
                                << 2U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready 
        = ((0xdU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready)) 
           | (2U & (((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(1U) + (0xcU 
                                                & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_idx))))) 
                    << 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready 
        = ((0xbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready)) 
           | (4U & (((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(2U) + (0xcU 
                                                & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_idx) 
                                                   >> 2U))))) 
                    << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready)) 
           | (8U & (((IData)(VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(3U) + (0xcU 
                                                & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_idx) 
                                                   >> 4U))))) 
                    << 3U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_req_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
           & (IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__core_req_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready 
        = ((0xeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready)) 
           | (IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__core_req_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_req_fire 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
            >> 1U) & (IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__core_req_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready 
        = ((0xdU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready)) 
           | ((IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__core_req_ready) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_req_fire 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
            >> 2U) & (IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__core_req_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready 
        = ((0xbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready)) 
           | ((IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__core_req_ready) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_req_fire 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
            >> 3U) & (IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__core_req_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready)) 
           | ((IData)(VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__core_req_ready) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready) 
              >> 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready) 
              >> 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_rsp_ready) 
              >> 3U));
    __Vtemp_hbff353a2__0[0U] = (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0U] 
                                  << 0x1fU) | ((0x40000000U 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                     ? 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__write_table) 
                                                     >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))
                                                     : (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_rw)) 
                                                   << 0x1eU)) 
                                               | (0x3c000000U 
                                                  & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x32U))
                                                       : (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_byteen)) 
                                                     << 0x1aU)))) 
                                | ((0x3c00000U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                    ? (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                               >> 0x36U))
                                                    : (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_wsel)) 
                                                  << 0x16U)) 
                                   | ((0x300000U & 
                                       (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                          ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data)
                                          : (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__req_xbar__sel_out)) 
                                        << 0x14U)) 
                                      | ((0xffff0U 
                                          & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                               ? (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                          >> 2U))
                                               : (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_tag)) 
                                             << 4U)) 
                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0U] 
        = __Vtemp_hbff353a2__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[1U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[2U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[1U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[2U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[3U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[2U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[2U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[3U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[4U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[3U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[3U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[4U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[5U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[4U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[4U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[5U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[6U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[5U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[5U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[6U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[7U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[6U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[6U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[7U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[8U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[7U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[7U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[8U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[9U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[8U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[8U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[9U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xaU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[9U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[9U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xaU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xbU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xaU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xaU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xbU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xcU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xbU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xbU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xcU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xdU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xcU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xcU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xdU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xeU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xdU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xdU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xeU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xfU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xeU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xeU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x10U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xfU] 
                          >> 1U)) | ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                        ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                        : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                            ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                           [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                            : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid)
                                                ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                               [(0xfU 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                : vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[0U]))) 
                                      << 0x1fU) | (0x7c000000U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                      >> 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x11U] 
        = ((((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
               | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_fire)) 
              | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_rsp_fire)) 
             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_req_fire)) 
            << 0x1bU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
                          << 0x1aU) | ((0x2000000U 
                                        & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_enable) 
                                           << 0x19U)) 
                                       | ((0x3000000U 
                                           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__fill_enable) 
                                              << 0x18U)) 
                                          | ((0x3800000U 
                                              & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__creq_grant) 
                                                  & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid)) 
                                                 << 0x17U)) 
                                             | (0x7fffffU 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                                     ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                     [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__curr_bank_mem_rsp_valid)
                                                       ? 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                      [
                                                      (0xfU 
                                                       & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                       : 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[0U]))) 
                                                   >> 1U)))))));
    __Vtemp_h724282fd__0[0U] = (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0U] 
                                  << 0x1fU) | ((0x40000000U 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                     ? 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__write_table) 
                                                     >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_rw) 
                                                     >> 1U)) 
                                                   << 0x1eU)) 
                                               | (0x3c000000U 
                                                  & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x32U))
                                                       : 
                                                      ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_byteen) 
                                                       >> 4U)) 
                                                     << 0x1aU)))) 
                                | ((0x3c00000U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                    ? (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                               >> 0x36U))
                                                    : 
                                                   ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_wsel) 
                                                    >> 4U)) 
                                                  << 0x16U)) 
                                   | ((0x300000U & 
                                       (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                          ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data)
                                          : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__req_xbar__sel_out) 
                                             >> 2U)) 
                                        << 0x14U)) 
                                      | ((0xffff0U 
                                          & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                               ? (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                          >> 2U))
                                               : (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_tag 
                                                          >> 0x10U))) 
                                             << 4U)) 
                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0U] 
        = __Vtemp_h724282fd__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[1U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[2U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[1U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[2U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[3U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[2U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[2U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[3U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[4U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[3U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[3U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[4U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[5U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[4U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[4U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[5U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[6U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[5U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[5U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[6U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[7U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[6U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[6U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[7U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[8U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[7U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[7U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[8U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[9U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[8U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[8U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[9U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xaU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[9U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[9U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xaU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xbU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xaU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xaU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xbU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xcU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xbU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xbU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xcU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xdU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xcU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xcU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xdU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xeU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xdU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xdU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xeU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xfU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xeU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xeU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x10U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xfU] 
                          >> 1U)) | ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                        ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                        : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                            ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                           [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                            : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid)
                                                ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                               [(0xfU 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[1U] 
                                                    << 8U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[0U] 
                                                      >> 0x18U))))) 
                                      << 0x1fU) | (0x7c000000U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                      >> 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x11U] 
        = ((((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
               | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_fire)) 
              | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mem_rsp_fire)) 
             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_req_fire)) 
            << 0x1bU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
                          << 0x1aU) | ((0x2000000U 
                                        & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_enable) 
                                           << 0x19U)) 
                                       | ((0x3000000U 
                                           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__fill_enable) 
                                              << 0x18U)) 
                                          | ((0x3800000U 
                                              & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__creq_grant) 
                                                  << 0x17U) 
                                                 & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
                                                    << 0x16U))) 
                                             | (0x7fffffU 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                                     ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                     [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__curr_bank_mem_rsp_valid)
                                                       ? 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                      [
                                                      (0xfU 
                                                       & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                       : 
                                                      ((vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[1U] 
                                                        << 8U) 
                                                       | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[0U] 
                                                          >> 0x18U))))) 
                                                   >> 1U)))))));
    __Vtemp_h35ccdf62__0[0U] = (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0U] 
                                  << 0x1fU) | ((0x40000000U 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                     ? 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__write_table) 
                                                     >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_rw) 
                                                     >> 2U)) 
                                                   << 0x1eU)) 
                                               | (0x3c000000U 
                                                  & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x32U))
                                                       : 
                                                      ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_byteen) 
                                                       >> 8U)) 
                                                     << 0x1aU)))) 
                                | ((0x3c00000U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                    ? (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                               >> 0x36U))
                                                    : 
                                                   ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_wsel) 
                                                    >> 8U)) 
                                                  << 0x16U)) 
                                   | ((0x300000U & 
                                       (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                          ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data)
                                          : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__req_xbar__sel_out) 
                                             >> 4U)) 
                                        << 0x14U)) 
                                      | ((0xffff0U 
                                          & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                               ? (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                          >> 2U))
                                               : (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_tag 
                                                          >> 0x20U))) 
                                             << 4U)) 
                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0U] 
        = __Vtemp_h35ccdf62__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[1U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[2U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[1U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[2U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[3U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[2U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[2U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[3U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[4U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[3U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[3U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[4U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[5U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[4U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[4U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[5U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[6U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[5U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[5U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[6U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[7U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[6U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[6U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[7U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[8U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[7U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[7U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[8U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[9U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[8U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[8U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[9U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xaU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[9U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[9U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xaU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xbU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xaU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xaU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xbU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xcU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xbU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xbU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xcU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xdU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xcU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xcU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xdU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xeU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xdU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xdU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xeU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xfU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xeU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xeU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x10U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xfU] 
                          >> 1U)) | ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                        ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                        : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                            ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                           [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                            : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid)
                                                ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                               [(0xfU 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                    << 0x10U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[1U] 
                                                      >> 0x10U))))) 
                                      << 0x1fU) | (0x7c000000U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                      >> 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x11U] 
        = ((((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
               | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_fire)) 
              | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mem_rsp_fire)) 
             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_req_fire)) 
            << 0x1bU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
                          << 0x1aU) | ((0x2000000U 
                                        & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_enable) 
                                           << 0x19U)) 
                                       | ((0x3000000U 
                                           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__fill_enable) 
                                              << 0x18U)) 
                                          | ((0x3800000U 
                                              & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__creq_grant) 
                                                  << 0x17U) 
                                                 & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
                                                    << 0x15U))) 
                                             | (0x7fffffU 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                                     ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                     [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__curr_bank_mem_rsp_valid)
                                                       ? 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                      [
                                                      (0xfU 
                                                       & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                       : 
                                                      ((vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                        << 0x10U) 
                                                       | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[1U] 
                                                          >> 0x10U))))) 
                                                   >> 1U)))))));
    __Vtemp_h175b0b99__0[0U] = (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0U] 
                                  << 0x1fU) | ((0x40000000U 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                     ? 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__write_table) 
                                                     >> (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_rw) 
                                                     >> 3U)) 
                                                   << 0x1eU)) 
                                               | (0x3c000000U 
                                                  & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                       ? (IData)(
                                                                 (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                                  >> 0x32U))
                                                       : 
                                                      ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_byteen) 
                                                       >> 0xcU)) 
                                                     << 0x1aU)))) 
                                | ((0x3c00000U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                    ? (IData)(
                                                              (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                               >> 0x36U))
                                                    : 
                                                   ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_wsel) 
                                                    >> 0xcU)) 
                                                  << 0x16U)) 
                                   | ((0x300000U & 
                                       (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                          ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data)
                                          : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__req_xbar__sel_out) 
                                             >> 6U)) 
                                        << 0x14U)) 
                                      | ((0xffff0U 
                                          & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                               ? (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__cache_mshr__dequeue_data 
                                                          >> 2U))
                                               : (IData)(
                                                         (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_tag 
                                                          >> 0x30U))) 
                                             << 4U)) 
                                         | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0U] 
        = __Vtemp_h175b0b99__0[0U];
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[1U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[2U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[1U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[2U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[3U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[2U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[2U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[3U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[4U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[3U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[3U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[4U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[5U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[4U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[4U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[5U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[6U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[5U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[5U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[6U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[7U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[6U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[6U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[7U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[8U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[7U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[7U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[8U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[9U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[8U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[8U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[9U] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xaU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[9U] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[9U] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xaU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xbU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xaU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xaU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xbU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xcU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xbU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xbU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xcU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xdU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xcU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xcU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xdU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xeU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xdU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xdU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xeU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0xfU] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xeU] 
                          >> 1U)) | ((0x7c000000U & 
                                      (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xeU] 
                                       >> 1U)) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                  << 0x1fU)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x10U] 
        = ((0x3ffffffU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xfU] 
                          >> 1U)) | ((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                        ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                        : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                            ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                           [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                            : ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid)
                                                ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                               [(0xfU 
                                                 & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                : (
                                                   (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                    << 0x18U) 
                                                   | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                      >> 8U))))) 
                                      << 0x1fU) | (0x7c000000U 
                                                   & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__data_sel[0xfU] 
                                                      >> 1U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__pipe_reg0__data_in[0x11U] 
        = ((((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
               | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_fire)) 
              | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mem_rsp_fire)) 
             | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_req_fire)) 
            << 0x1bU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled) 
                          << 0x1aU) | ((0x2000000U 
                                        & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_enable) 
                                           << 0x19U)) 
                                       | ((0x3000000U 
                                           & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__fill_enable) 
                                              << 0x18U)) 
                                          | ((0x3800000U 
                                              & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__creq_grant) 
                                                  << 0x17U) 
                                                 & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_valid) 
                                                    << 0x14U))) 
                                             | (0x7fffffU 
                                                & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)
                                                     ? (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__line_ctr)
                                                     : 
                                                    ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val)
                                                      ? 
                                                     vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                     [vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r]
                                                      : 
                                                     ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__curr_bank_mem_rsp_valid)
                                                       ? 
                                                      vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__addr_table
                                                      [
                                                      (0xfU 
                                                       & vlSelf->VX_cache_top__DOT__cache__DOT____Vcellinp__mem_rsp_queue__data_in[0x10U])]
                                                       : 
                                                      ((vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                        << 0x18U) 
                                                       | (vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_addr[2U] 
                                                          >> 8U))))) 
                                                   >> 1U)))))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                      << 2U) & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready)))) 
                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in)) 
           | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
               & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                  >> 3U)) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                      << 1U) & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                                         >> 1U)))) 
                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in)) 
           | ((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                        >> 1U) & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                  >> 3U))) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in)) 
           | ((4U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                     & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                                         >> 2U)))) 
                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in)) 
           | ((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                        >> 2U) & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                  >> 3U))) << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in 
        = ((8U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in)) 
           | (((IData)((((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                         >> 3U) & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot) 
                                   >> 2U))) << 2U) 
              | (3U & ((- (IData)((1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                                         >> 3U)))) 
                       & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in)) 
           | (8U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_core_req_ready) 
                    & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arb_onehot))));
    vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__ready_in) 
            << 0xcU) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__ready_in) 
                         << 8U) | (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__ready_in) 
                                    << 4U) | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT____Vcellout__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__ready_in))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready 
        = ((0xeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready)) 
           | (1U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                    >> (0xcU & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_bid) 
                                << 2U)))));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready 
        = ((0xdU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready)) 
           | (2U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(1U) + (0xcU 
                                                & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_bid))))) 
                    << 1U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready 
        = ((0xbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready)) 
           | (4U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(2U) + (0xcU 
                                                & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_bid) 
                                                   >> 2U))))) 
                    << 2U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready)) 
           | (8U & (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__per_output_ready_in) 
                     >> (0xfU & ((IData)(3U) + (0xcU 
                                                & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__core_req_bid) 
                                                   >> 4U))))) 
                    << 3U)));
    vlSelf->core_req_ready = vlSelf->VX_cache_top__DOT__cache__DOT__core_req_ready;
}
