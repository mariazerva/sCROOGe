// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_fifo_queue.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_fifo_queue__Syms.h"
#include "VVX_fifo_queue___024root.h"

VL_INLINE_OPT void VVX_fifo_queue___024root___sequent__TOP__0(VVX_fifo_queue___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_fifo_queue__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_fifo_queue___024root___sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__VX_fifo_queue__DOT__genblk6__DOT__used_r;
    // Body
    __Vdly__VX_fifo_queue__DOT__genblk6__DOT__used_r 
        = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r;
    if (vlSelf->push) {
        vlSelf->VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg 
            = ((2U & ((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg) 
                      << 1U)) | (IData)(vlSelf->data_in));
    }
    if (vlSelf->reset) {
        vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r = 1U;
        vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r = 1U;
        vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r = 0U;
        vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r = 0U;
        __Vdly__VX_fifo_queue__DOT__genblk6__DOT__used_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ ((IData)(vlSelf->push) 
                              & (~ (IData)(vlSelf->pop)))) 
                          | (~ (IData)(vlSelf->full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_fifo_queue.sv:94: Assertion failed in %NVX_fifo_queue.genblk6: runtime error: incrementing full queue\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_fifo_queue.sv", 94, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ ((IData)(vlSelf->pop) 
                              & (~ (IData)(vlSelf->push)))) 
                          | (~ (IData)(vlSelf->empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_fifo_queue.sv:95: Assertion failed in %NVX_fifo_queue.genblk6: runtime error: decrementing empty queue\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_fifo_queue.sv", 95, "");
                }
            }
        }
        if (vlSelf->push) {
            if ((1U & (~ (IData)(vlSelf->pop)))) {
                vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r = 0U;
                if (vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r) {
                    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r = 0U;
                    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r = 1U;
                }
                if ((1U & (~ (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r)))) {
                    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r = 1U;
                }
            }
        } else if (vlSelf->pop) {
            vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r = 0U;
            if (vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r) {
                vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r = 0U;
                vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r)))) {
                vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r = 1U;
            }
        }
        __Vdly__VX_fifo_queue__DOT__genblk6__DOT__used_r 
            = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_n;
    }
    vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r 
        = __Vdly__VX_fifo_queue__DOT__genblk6__DOT__used_r;
    vlSelf->empty = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__empty_r;
    vlSelf->alm_empty = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r;
    vlSelf->alm_full = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__alm_full_r;
    vlSelf->full = vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r;
    vlSelf->data_out = (1U & ((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg) 
                              >> (1U & (~ (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r)))));
    vlSelf->size = (((IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__full_r) 
                     << 1U) | (IData)(vlSelf->VX_fifo_queue__DOT__genblk6__DOT__used_r));
}
