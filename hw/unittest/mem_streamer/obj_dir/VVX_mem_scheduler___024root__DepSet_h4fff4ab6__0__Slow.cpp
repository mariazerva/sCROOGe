// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_mem_scheduler.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_mem_scheduler___024root.h"

VL_ATTR_COLD void VVX_mem_scheduler___024root___settle__TOP__0(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___settle__TOP__0\n"); );
    // Init
    CData/*0:0*/ VX_mem_scheduler__DOT__crsp_valid;
    CData/*0:0*/ VX_mem_scheduler__DOT__ibuf_ready;
    VlWide<3>/*71:0*/ VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in;
    QData/*42:0*/ VX_mem_scheduler__DOT____Vcellinp__rsp_buf__data_in;
    // Body
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U] 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[0U];
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[1U];
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
        = ((0x80U & (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
                     << 1U)) | ((0x40U & (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
                                          >> 1U)) | 
                                (0x3fU & vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U])));
    vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n = 
        (1U & (((IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask) 
                >> (IData)(vlSelf->mem_rsp_tag)) & 
               (~ (IData)(vlSelf->mem_rsp_mask))));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__empty 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r;
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__full 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r;
    vlSelf->mem_req_valid = (1U & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)));
    vlSelf->core_req_sent = ((~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)) 
                             & (IData)(vlSelf->mem_req_ready));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop 
        = ((~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)) 
           & (IData)(vlSelf->mem_req_ready));
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n 
        = (0x1f58d1000000ULL | (0x1fffffULL & vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n));
    vlSelf->core_req_empty = ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r) 
                              & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r));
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
    vlSelf->mem_req_mask = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                  >> 7U));
    vlSelf->mem_req_rw = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                >> 6U));
    vlSelf->mem_req_byteen = (0xfU & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                      >> 2U));
    vlSelf->mem_req_addr = (0x3fffffffU & ((VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                            << 0x1cU) 
                                           | (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                                              >> 4U)));
    vlSelf->mem_req_atype = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                                   >> 3U));
    vlSelf->mem_req_data = ((VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                             << 0x1dU) | (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U] 
                                          >> 3U));
    vlSelf->mem_req_tag = (7U & VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U]);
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
}

VL_ATTR_COLD void VVX_mem_scheduler___024root___settle__TOP__1(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___settle__TOP__1\n"); );
    // Body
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

VL_ATTR_COLD void VVX_mem_scheduler___024root___eval_initial(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vclklast__TOP__clk = vlSelf->clk;
}

VL_ATTR_COLD void VVX_mem_scheduler___024root___eval_settle(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___eval_settle\n"); );
    // Body
    VVX_mem_scheduler___024root___settle__TOP__0(vlSelf);
    VVX_mem_scheduler___024root___settle__TOP__1(vlSelf);
}

VL_ATTR_COLD void VVX_mem_scheduler___024root___final(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___final\n"); );
}

VL_ATTR_COLD void VVX_mem_scheduler___024root___ctor_var_reset(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->core_req_valid = VL_RAND_RESET_I(1);
    vlSelf->core_req_rw = VL_RAND_RESET_I(1);
    vlSelf->core_req_mask = VL_RAND_RESET_I(1);
    vlSelf->core_req_byteen = VL_RAND_RESET_I(4);
    vlSelf->core_req_addr = VL_RAND_RESET_I(30);
    vlSelf->core_req_atype = VL_RAND_RESET_I(1);
    vlSelf->core_req_data = VL_RAND_RESET_I(32);
    vlSelf->core_req_tag = VL_RAND_RESET_I(8);
    vlSelf->core_req_ready = VL_RAND_RESET_I(1);
    vlSelf->core_req_empty = VL_RAND_RESET_I(1);
    vlSelf->core_req_sent = VL_RAND_RESET_I(1);
    vlSelf->core_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->core_rsp_mask = VL_RAND_RESET_I(1);
    vlSelf->core_rsp_data = VL_RAND_RESET_I(32);
    vlSelf->core_rsp_tag = VL_RAND_RESET_I(8);
    vlSelf->core_rsp_sop = VL_RAND_RESET_I(1);
    vlSelf->core_rsp_eop = VL_RAND_RESET_I(1);
    vlSelf->core_rsp_ready = VL_RAND_RESET_I(1);
    vlSelf->mem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->mem_req_rw = VL_RAND_RESET_I(1);
    vlSelf->mem_req_mask = VL_RAND_RESET_I(1);
    vlSelf->mem_req_byteen = VL_RAND_RESET_I(4);
    vlSelf->mem_req_addr = VL_RAND_RESET_I(30);
    vlSelf->mem_req_atype = VL_RAND_RESET_I(1);
    vlSelf->mem_req_data = VL_RAND_RESET_I(32);
    vlSelf->mem_req_tag = VL_RAND_RESET_I(3);
    vlSelf->mem_req_ready = VL_RAND_RESET_I(1);
    vlSelf->mem_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->mem_rsp_mask = VL_RAND_RESET_I(1);
    vlSelf->mem_rsp_data = VL_RAND_RESET_I(32);
    vlSelf->mem_rsp_tag = VL_RAND_RESET_I(3);
    vlSelf->mem_rsp_ready = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__ibuf_push = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__ibuf_pop = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__mem_rsp_ready_s = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(72, vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in);
    vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask = VL_RAND_RESET_I(8);
    vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n = VL_RAND_RESET_I(1);
    for (int __Vi0=0; __Vi0<8; ++__Vi0) {
        VL_RAND_RESET_W(73, vlSelf->VX_mem_scheduler__DOT__pending_reqs_time[__Vi0]);
    }
    vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid = VL_RAND_RESET_I(8);
    for (int __Vi0=0; __Vi0<8; ++__Vi0) {
        vlSelf->VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__empty = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__full = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r = VL_RAND_RESET_I(3);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_n = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(72, vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r = VL_RAND_RESET_I(3);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r = VL_RAND_RESET_I(3);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r = VL_RAND_RESET_I(3);
    for (int __Vi0=0; __Vi0<8; ++__Vi0) {
        VL_RAND_RESET_W(72, vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram[__Vi0]);
    }
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots = VL_RAND_RESET_I(8);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n = VL_RAND_RESET_I(8);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r = VL_RAND_RESET_I(3);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r = VL_RAND_RESET_I(1);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
    for (int __Vi0=0; __Vi0<8; ++__Vi0) {
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n = VL_RAND_RESET_I(15);
    vlSelf->__Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n = VL_RAND_RESET_Q(45);
}
