// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_fifo_queue.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_fifo_queue___024root.h"

VL_INLINE_OPT void VVX_fifo_queue___024root___combo__TOP__0(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___combo__TOP__0\n"); );
    // Body
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_n 
        = ((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r) 
           ^ ((IData)(vlSelf->push) ^ (IData)(vlSelf->pop)));
}

void VVX_fifo_queue___024root___sequent__TOP__0(VVX_fifo_queue___024root* vlSelf);

void VVX_fifo_queue___024root___eval(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___eval\n"); );
    // Body
    if (((IData)(vlSelf->clk) & (~ (IData)(vlSelf->__Vclklast__TOP__clk)))) {
        VVX_fifo_queue___024root___sequent__TOP__0(vlSelf);
    }
    VVX_fifo_queue___024root___combo__TOP__0(vlSelf);
    // Final
    vlSelf->__Vclklast__TOP__clk = vlSelf->clk;
}

#ifdef VL_DEBUG
void VVX_fifo_queue___024root___eval_debug_assertions(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->push & 0xfeU))) {
        Verilated::overWidthError("push");}
    if (VL_UNLIKELY((vlSelf->pop & 0xfeU))) {
        Verilated::overWidthError("pop");}
    if (VL_UNLIKELY((vlSelf->data_in & 0xfeU))) {
        Verilated::overWidthError("data_in");}
}
#endif  // VL_DEBUG
