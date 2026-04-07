// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_fifo_queue.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_fifo_queue___024root.h"

VL_ATTR_COLD void VVX_fifo_queue___024root___settle__TOP__0(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___settle__TOP__0\n"); );
    // Body
    vlSelf->empty = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r;
    vlSelf->alm_empty = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r;
    vlSelf->full = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r;
    vlSelf->alm_full = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r;
    vlSelf->data_out = (1U & ((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg) 
                              >> (1U & (~ (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r)))));
    vlSelf->size = (((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r) 
                     << 1U) | (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r));
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_n 
        = ((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r) 
           ^ ((IData)(vlSelf->push) ^ (IData)(vlSelf->pop)));
}

VL_ATTR_COLD void VVX_fifo_queue___024root___eval_initial(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vclklast__TOP__clk = vlSelf->clk;
}

VL_ATTR_COLD void VVX_fifo_queue___024root___eval_settle(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___eval_settle\n"); );
    // Body
    VVX_fifo_queue___024root___settle__TOP__0(vlSelf);
}

VL_ATTR_COLD void VVX_fifo_queue___024root___final(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___final\n"); );
}

VL_ATTR_COLD void VVX_fifo_queue___024root___ctor_var_reset(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->push = VL_RAND_RESET_I(1);
    vlSelf->pop = VL_RAND_RESET_I(1);
    vlSelf->data_in = VL_RAND_RESET_I(1);
    vlSelf->data_out = VL_RAND_RESET_I(1);
    vlSelf->empty = VL_RAND_RESET_I(1);
    vlSelf->alm_empty = VL_RAND_RESET_I(1);
    vlSelf->full = VL_RAND_RESET_I(1);
    vlSelf->alm_full = VL_RAND_RESET_I(1);
    vlSelf->size = VL_RAND_RESET_I(2);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_n = VL_RAND_RESET_I(1);
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg = VL_RAND_RESET_I(2);
}
