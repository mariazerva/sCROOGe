// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_mem_scheduler.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_mem_scheduler___024root.h"

VL_INLINE_OPT void VVX_mem_scheduler___024root___combo__TOP__0(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___combo__TOP__0\n"); );
    // Init
    CData/*0:0*/ VX_mem_scheduler__DOT__crsp_valid;
    CData/*0:0*/ VX_mem_scheduler__DOT__ibuf_ready;
    QData/*42:0*/ VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in;
    // Body
    vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n = 
        (1U & (((IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask) 
                >> (IData)(vlSelf->mem_rsp_tag)) & 
               (~ (IData)(vlSelf->mem_rsp_mask))));
    vlSelf->core_req_sent = ((~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)) 
                             & (IData)(vlSelf->mem_req_ready));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop 
        = ((~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)) 
           & (IData)(vlSelf->mem_req_ready));
    vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[0U] 
        = (IData)((((QData)((IData)(vlSelf->core_req_atype)) 
                    << 0x23U) | (((QData)((IData)(vlSelf->core_req_data)) 
                                  << 3U) | (QData)((IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r)))));
    vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[1U] 
        = ((vlSelf->core_req_addr << 4U) | (IData)(
                                                   ((((QData)((IData)(vlSelf->core_req_atype)) 
                                                      << 0x23U) 
                                                     | (((QData)((IData)(vlSelf->core_req_data)) 
                                                         << 3U) 
                                                        | (QData)((IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r)))) 
                                                    >> 0x20U)));
    vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[2U] 
        = (((IData)(vlSelf->core_req_rw) << 7U) | (
                                                   ((IData)(vlSelf->core_req_mask) 
                                                    << 6U) 
                                                   | (((IData)(vlSelf->core_req_byteen) 
                                                       << 2U) 
                                                      | (vlSelf->core_req_addr 
                                                         >> 0x1cU))));
    VX_mem_scheduler__DOT__ibuf_ready = (1U & ((IData)(vlSelf->core_req_rw) 
                                               | (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r))));
    vlSelf->VX_mem_scheduler__DOT__mem_rsp_ready_s 
        = ((IData)(vlSelf->core_rsp_ready) | (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n));
    VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in 
        = (0x20000000000ULL | (((QData)((IData)(vlSelf->VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask
                                                [vlSelf->mem_rsp_tag])) 
                                << 0x2aU) | (((QData)((IData)(
                                                              (1U 
                                                               & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n))))) 
                                              << 0x28U) 
                                             | (((QData)((IData)(vlSelf->mem_rsp_data)) 
                                                 << 8U) 
                                                | (QData)((IData)(
                                                                  vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram
                                                                  [vlSelf->mem_rsp_tag]))))));
    VX_mem_scheduler__DOT__crsp_valid = ((IData)(vlSelf->mem_rsp_valid) 
                                         & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n)));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->core_req_valid) & (IData)(VX_mem_scheduler__DOT__ibuf_ready)) 
           & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r)));
    vlSelf->core_req_ready = ((~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r)) 
                              & (IData)(VX_mem_scheduler__DOT__ibuf_ready));
    vlSelf->mem_rsp_ready = vlSelf->VX_mem_scheduler__DOT__mem_rsp_ready_s;
    vlSelf->core_rsp_mask = (1U & (IData)((VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in 
                                           >> 0x2aU)));
    vlSelf->core_rsp_sop = (1U & (IData)((VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in 
                                          >> 0x29U)));
    vlSelf->core_rsp_eop = (1U & (IData)((VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in 
                                          >> 0x28U)));
    vlSelf->core_rsp_data = (IData)((VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in 
                                     >> 8U));
    vlSelf->core_rsp_tag = (0xffU & (IData)(VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in));
    vlSelf->core_rsp_valid = VX_mem_scheduler__DOT__crsp_valid;
    vlSelf->VX_mem_scheduler__DOT__ibuf_pop = (((IData)(VX_mem_scheduler__DOT__crsp_valid) 
                                                & (IData)(vlSelf->core_rsp_ready)) 
                                               & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n)));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_n 
        = (7U & ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r) 
                 + VL_EXTENDS_II(3,2, (3U & ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push) 
                                             - (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop))))));
    vlSelf->VX_mem_scheduler__DOT__ibuf_push = (((IData)(vlSelf->core_req_valid) 
                                                 & (IData)(vlSelf->core_req_ready)) 
                                                & (~ (IData)(vlSelf->core_req_rw)));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n 
        = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots;
    if (vlSelf->VX_mem_scheduler__DOT__ibuf_pop) {
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n 
            = ((IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n) 
               | (0xffU & ((IData)(1U) << (IData)(vlSelf->mem_rsp_tag))));
    }
    if (vlSelf->VX_mem_scheduler__DOT__ibuf_push) {
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r))) 
               & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n));
    }
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n) 
              << 7U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffeU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | (IData)((0U != (6U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffdU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x18U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 1U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffbU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x60U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 2U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ff7U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x180U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 3U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fefU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x600U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 4U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fdfU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x1800U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 5U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fbfU & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)) 
           | ((IData)((0U != (0x6000U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)))) 
              << 6U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1ffffffffff8ULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | (IData)((IData)((7U & ((2U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                     ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                >> 3U))
                                     : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                >> 6U)))))));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1fffffffffc7ULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((8U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 9U))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0xcU)))))) 
              << 3U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1ffffffffe3fULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((0x20U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0xfU))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x12U)))))) 
              << 6U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1ffffffff1ffULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((0x80U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x15U))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x18U)))))) 
              << 9U));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1fffffff8fffULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((0x200U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x1bU))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x1eU)))))) 
              << 0xcU));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1ffffffc7fffULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((0x800U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x21U))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x24U)))))) 
              << 0xfU));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = ((0x1fffffe3ffffULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n) 
           | ((QData)((IData)((7U & ((0x2000U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))
                                      ? (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x27U))
                                      : (IData)((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
                                                 >> 0x2aU)))))) 
              << 0x12U));
}

void VVX_mem_scheduler___024root___sequent__TOP__0(VVX_mem_scheduler___024root* vlSelf);

void VVX_mem_scheduler___024root___eval(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___eval\n"); );
    // Body
    if (((IData)(vlSelf->clk) & (~ (IData)(vlSelf->__Vclklast__TOP__clk)))) {
        VVX_mem_scheduler___024root___sequent__TOP__0(vlSelf);
    }
    VVX_mem_scheduler___024root___combo__TOP__0(vlSelf);
    // Final
    vlSelf->__Vclklast__TOP__clk = vlSelf->clk;
}

QData VVX_mem_scheduler___024root___change_request_1(VVX_mem_scheduler___024root* vlSelf);

VL_INLINE_OPT QData VVX_mem_scheduler___024root___change_request(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___change_request\n"); );
    // Body
    return (VVX_mem_scheduler___024root___change_request_1(vlSelf));
}

VL_INLINE_OPT QData VVX_mem_scheduler___024root___change_request_1(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___change_request_1\n"); );
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    __req |= ((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n));
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_mem_scheduler.req_ibuf.allocator.free_slots_sel.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_mem_scheduler.req_ibuf.allocator.free_slots_sel.genblk1.find_first.d_n\n"); );
    // Final
    vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n;
    return __req;
}

#ifdef VL_DEBUG
void VVX_mem_scheduler___024root___eval_debug_assertions(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->core_req_valid & 0xfeU))) {
        Verilated::overWidthError("core_req_valid");}
    if (VL_UNLIKELY((vlSelf->core_req_rw & 0xfeU))) {
        Verilated::overWidthError("core_req_rw");}
    if (VL_UNLIKELY((vlSelf->core_req_mask & 0xfeU))) {
        Verilated::overWidthError("core_req_mask");}
    if (VL_UNLIKELY((vlSelf->core_rsp_ready & 0xfeU))) {
        Verilated::overWidthError("core_rsp_ready");}
    if (VL_UNLIKELY((vlSelf->mem_req_ready & 0xfeU))) {
        Verilated::overWidthError("mem_req_ready");}
    if (VL_UNLIKELY((vlSelf->mem_rsp_valid & 0xfeU))) {
        Verilated::overWidthError("mem_rsp_valid");}
    if (VL_UNLIKELY((vlSelf->mem_rsp_mask & 0xfeU))) {
        Verilated::overWidthError("mem_rsp_mask");}
    if (VL_UNLIKELY((vlSelf->mem_rsp_tag & 0xf8U))) {
        Verilated::overWidthError("mem_rsp_tag");}
}
#endif  // VL_DEBUG
