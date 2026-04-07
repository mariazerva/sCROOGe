// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top___024root.h"

VL_INLINE_OPT void VVX_core_top___024root___sequent__TOP__8(VVX_core_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_core_top___024root___sequent__TOP__8\n"); );
    // Body
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x10U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x11U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x220U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x4400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0x88000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1100000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x22000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0x88U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1100U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x22000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x440000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0x8800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x22U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x440U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0x8800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x110000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2200000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x44000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x110U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2200U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x44000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0x880000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x11000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x44U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0x880U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x11000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x220000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x4400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x11U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x12U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x240U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x4800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0x90000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1200000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x24000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0x90U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1200U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x24000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x480000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0x9000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x24U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x480U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0x9000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x120000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2400000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x48000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x120U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2400U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x48000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0x900000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x12000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x48U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0x900U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x12000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x240000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x4800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x12U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x13U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x260U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x4c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0x98000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1300000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x26000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0x98U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1300U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x26000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x4c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0x9800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x26U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x4c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0x9800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x130000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2600000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x4c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x130U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2600U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x4c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0x980000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x13000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x4cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0x980U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x13000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x260000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x4c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x13U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x14U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x280U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x5000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xa0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1400000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x28000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xa0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1400U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x28000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x500000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xa000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x28U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x500U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xa000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x140000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2800000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x50000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x140U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2800U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x50000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xa00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x14000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x50U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xa00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x14000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x280000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x5000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x14U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x15U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x2a0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x5400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xa8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1500000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x2a000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xa8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1500U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x2a000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x540000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xa800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x2aU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x540U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xa800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x150000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2a00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x54000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x150U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2a00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x54000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xa80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x15000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x54U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xa80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x15000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x2a0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x5400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x15U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x16U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x2c0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x5800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xb0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1600000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x2c000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xb0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1600U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x2c000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x580000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xb000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x2cU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x580U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xb000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x160000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2c00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x58000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x160U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2c00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x58000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xb00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x16000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x58U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xb00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x16000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x2c0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x5800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x16U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x17U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x2e0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x5c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xb8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1700000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x2e000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x17U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xb8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1700U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x2e000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x5c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xb800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x17U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x2eU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x5c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xb800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x170000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x2e00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x5c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x17U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x170U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x2e00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x5c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xb80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x17000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x17U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x5cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xb80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x17000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x2e0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x5c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x17U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x18U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x300U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x6000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xc0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1800000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x30000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x18U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xc0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1800U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x30000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x600000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xc000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x18U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x30U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x600U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xc000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x180000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3000000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x60000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x18U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x180U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3000U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x60000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xc00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x18000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x18U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x60U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xc00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x18000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x300000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x6000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x18U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x19U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x320U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x6400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xc8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1900000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x32000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x19U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xc8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1900U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x32000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x640000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xc800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x19U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x32U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x640U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xc800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x190000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3200000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x64000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x19U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x190U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3200U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x64000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xc80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x19000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x19U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x64U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xc80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x19000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x320000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x6400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x19U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1aU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x340U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x6800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xd0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1a00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x34000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1aU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xd0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1a00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x34000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x680000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xd000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1aU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x34U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x680U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xd000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1a0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3400000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x68000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1aU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1a0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3400U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x68000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xd00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1a000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1aU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x68U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xd00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1a000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x340000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x6800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1aU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1bU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x360U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x6c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xd8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1b00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x36000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1bU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xd8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1b00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x36000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x6c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xd800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1bU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x36U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x6c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xd800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1b0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3600000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x6c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1bU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1b0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3600U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x6c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xd80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1b000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1bU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x6cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xd80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1b000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x360000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x6c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1bU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1cU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x380U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x7000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xe0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1c00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x38000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1cU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xe0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1c00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x38000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x700000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xe000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1cU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x38U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x700U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xe000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1c0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3800000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x70000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1cU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1c0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3800U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x70000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xe00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1c000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1cU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x70U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xe00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1c000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x380000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x7000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1cU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1dU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x3a0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x7400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xe8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1d00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x3a000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1dU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xe8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1d00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x3a000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x740000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xe800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1dU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x3aU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x740U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xe800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1d0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3a00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x74000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1dU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1d0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3a00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x74000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xe80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1d000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1dU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x74U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xe80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1d000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x3a0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x7400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1dU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1eU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x3c0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x7800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xf0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1e00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x3c000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1eU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xf0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1e00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x3c000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x780000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xf000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1eU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x3cU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x780U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xf000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1e0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3c00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x78000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1eU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1e0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3c00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x78000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xf00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1e000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1eU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x78U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xf00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1e000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x3c0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x7800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1eU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
              & (0x1fU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 1U) & (0x3e0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 2U) & (0x7c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 3U) & (0xf8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 4U) & (0x1f00000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 5U) & (0x3e000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1fU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 7U) & (0xf8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 8U) & (0x1f00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 9U) & (0x3e000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xaU) & (0x7c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xbU) & (0xf800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1fU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xdU) & (0x3eU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xeU) & (0x7c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0xfU) & (0xf800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x10U) & (0x1f0000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x11U) & (0x3e00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x12U) & (0x7c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1fU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x14U) & (0x1f0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x15U) & (0x3e00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x16U) & (0x7c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x17U) & (0xf80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x18U) & (0x1f000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1fU == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1aU) & (0x7cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1bU) & (0xf80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1cU) & (0x1f000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1dU) & (0x3e0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                >> 0x1eU) & (0x7c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_valid_in 
                             & ((0x1fU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__req_bank_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0U] 
        = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0U])))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[1U] 
        = ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0U] 
            << 0xdU) | (IData)(((0x1fffffffffffULL 
                                 & (((QData)((IData)(
                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0U])))) 
                                >> 0x20U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[2U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                           << 0x13U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                             >> 0xdU)))) 
            << 0xdU) | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0U] 
                        >> 0x13U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[3U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                           << 0x13U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                             >> 0xdU)))) 
            >> 0x13U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[1U] 
                          << 0x1aU) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                     << 0x13U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                                       >> 0xdU))) 
                                                >> 0x20U)) 
                                       << 0xdU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[4U] 
        = ((0xfc000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[4U]) 
           | (((0x1fffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[1U] 
                           >> 6U)) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                    << 0x13U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[1U])) 
                                                      >> 0xdU))) 
                                               >> 0x20U)) 
                                      >> 0x13U)) | 
              (0x3ffe000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[1U] 
                             >> 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[4U] 
        = ((0x3ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[4U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                             << 0x26U) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[3U])) 
                                                << 6U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                  >> 0x1aU))))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[5U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                           << 0x26U) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[3U])) 
                                              << 6U) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                >> 0x1aU))))) 
            >> 6U) | ((IData)(((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                  << 0x26U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[3U])) 
                                                << 6U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                  >> 0x1aU)))) 
                               >> 0x20U)) << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[6U] 
        = (((0x3ffff80U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[2U] 
                           << 7U)) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                                    << 0x26U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[3U])) 
                                                       << 6U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[2U])) 
                                                         >> 0x1aU)))) 
                                               >> 0x20U)) 
                                      >> 6U)) | (0xfc000000U 
                                                 & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[2U] 
                                                    << 7U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[7U] 
        = (((0x3ffff80U & ((IData)((0x1fffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                        << 0x19U) | 
                                       ((QData)((IData)(
                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                        >> 7U)))) << 7U)) 
            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[2U] 
               >> 0x19U)) | (0xfc000000U & ((IData)(
                                                    (0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                         << 0x19U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                                           >> 7U)))) 
                                            << 7U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[8U] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                            << 0x19U) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                              >> 7U)))) 
             >> 0x19U) | ((0x3f00000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[3U] 
                                         << 0x14U)) 
                          | (0x3ffff80U & ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                         << 0x19U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                                           >> 7U))) 
                                                    >> 0x20U)) 
                                           << 7U)))) 
           | (0xfc000000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[3U] 
                              << 0x14U) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                         << 0x19U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                                           >> 7U))) 
                                                    >> 0x20U)) 
                                           << 7U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[9U] 
        = ((0xfff00000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[9U]) 
           | (((0x7fU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[3U] 
                         >> 0xcU)) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                    << 0x19U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[4U])) 
                                                      >> 7U))) 
                                               >> 0x20U)) 
                                      >> 0x19U)) | 
              (0xfff80U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[3U] 
                           >> 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[9U] 
        = ((0xfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[9U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                             << 0x2cU) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[6U])) 
                                                << 0xcU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                  >> 0x14U))))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xaU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                           << 0x2cU) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[6U])) 
                                              << 0xcU) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                >> 0x14U))))) 
            >> 0xcU) | ((IData)(((0x1fffffffffffULL 
                                  & (((QData)((IData)(
                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                      << 0x2cU) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[6U])) 
                                                    << 0xcU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                      >> 0x14U)))) 
                                 >> 0x20U)) << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xbU] 
        = (((0xffffeU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[4U] 
                         << 1U)) | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                  << 0x2cU) 
                                                 | (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[6U])) 
                                                     << 0xcU) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[5U])) 
                                                       >> 0x14U)))) 
                                             >> 0x20U)) 
                                    >> 0xcU)) | (0xfff00000U 
                                                 & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[4U] 
                                                    << 1U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xcU] 
        = (((0xffffeU & ((IData)((0x1fffffffffffULL 
                                  & (((QData)((IData)(
                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                      << 0x1fU) | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                   >> 1U)))) 
                         << 1U)) | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[4U] 
                                    >> 0x1fU)) | (0xfff00000U 
                                                  & ((IData)(
                                                             (0x1fffffffffffULL 
                                                              & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                                  << 0x1fU) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                                    >> 1U)))) 
                                                     << 1U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xdU] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                            << 0x1fU) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                              >> 1U)))) 
             >> 0x1fU) | ((0xfc000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[5U] 
                                       << 0xeU)) | 
                          (0xffffeU & ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                     << 0x1fU) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                       >> 1U))) 
                                                >> 0x20U)) 
                                       << 1U)))) | 
           (0xfff00000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[5U] 
                            << 0xeU) | ((IData)(((0x1fffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                      << 0x1fU) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                        >> 1U))) 
                                                 >> 0x20U)) 
                                        << 1U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xeU] 
        = ((0xffffc000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xeU]) 
           | (((1U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[5U] 
                      >> 0x12U)) | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[7U])) 
                                                    >> 1U))) 
                                             >> 0x20U)) 
                                    >> 0x1fU)) | (0x3ffeU 
                                                  & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[5U] 
                                                     >> 0x12U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xeU] 
        = ((0x3fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xeU]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                             << 0x12U) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                               >> 0xeU)))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0xfU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                           << 0x12U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                             >> 0xeU)))) 
            >> 0x12U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[6U] 
                          << 0x1bU) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                     << 0x12U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                       >> 0xeU))) 
                                                >> 0x20U)) 
                                       << 0xeU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x10U] 
        = (((0x3fffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[6U] 
                        >> 5U)) | ((IData)(((0x1fffffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                 << 0x12U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[8U])) 
                                                   >> 0xeU))) 
                                            >> 0x20U)) 
                                   >> 0x12U)) | (((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                               << 0x25U) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                                  << 5U) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                                    >> 0x1bU))))) 
                                                  << 0x1bU) 
                                                 | (0x7ffc000U 
                                                    & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[6U] 
                                                       >> 5U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x11U] 
        = ((0x3fffU & ((IData)((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                  << 0x25U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                << 5U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                  >> 0x1bU))))) 
                       >> 5U)) | ((0x7ffc000U & ((IData)(
                                                         (0x1fffffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                              << 0x25U) 
                                                             | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                                 << 5U) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                                   >> 0x1bU))))) 
                                                 >> 5U)) 
                                  | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                   << 0x25U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                      << 5U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                        >> 0x1bU)))) 
                                              >> 0x20U)) 
                                     << 0x1bU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x12U] 
        = (((0x3f00U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[7U] 
                        << 8U)) | (0x3fffU & ((IData)(
                                                      ((0x1fffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                            << 0x25U) 
                                                           | (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                               << 5U) 
                                                              | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                                 >> 0x1bU)))) 
                                                       >> 0x20U)) 
                                              >> 5U))) 
           | ((0x7ffc000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[7U] 
                              << 8U) | ((IData)(((0x1fffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                      << 0x25U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xaU])) 
                                                         << 5U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[9U])) 
                                                           >> 0x1bU)))) 
                                                 >> 0x20U)) 
                                        >> 5U))) | 
              (0xf8000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[7U] 
                              << 8U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x13U] 
        = ((0xffffff00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x13U]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[7U] 
              >> 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x13U] 
        = ((0xffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x13U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                             << 0x18U) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                               >> 8U)))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x14U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                           << 0x18U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                             >> 8U)))) 
            >> 0x18U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[8U] 
                          << 0x15U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                     << 0x18U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                       >> 8U))) 
                                                >> 0x20U)) 
                                       << 8U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x15U] 
        = (((0xffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[8U] 
                      >> 0xbU)) | ((IData)(((0x1fffffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                 << 0x18U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xbU])) 
                                                   >> 8U))) 
                                            >> 0x20U)) 
                                   >> 0x18U)) | (((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                               << 0x2bU) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                                  << 0xbU) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                                    >> 0x15U))))) 
                                                  << 0x15U) 
                                                 | (0x1fff00U 
                                                    & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[8U] 
                                                       >> 0xbU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x16U] 
        = ((0xffU & ((IData)((0x1fffffffffffULL & (
                                                   ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                    << 0x2bU) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                       << 0xbU) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                         >> 0x15U))))) 
                     >> 0xbU)) | ((0x1fff00U & ((IData)(
                                                        (0x1fffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                             << 0x2bU) 
                                                            | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                                << 0xbU) 
                                                               | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                                  >> 0x15U))))) 
                                                >> 0xbU)) 
                                  | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                   << 0x2bU) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                      << 0xbU) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                        >> 0x15U)))) 
                                              >> 0x20U)) 
                                     << 0x15U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x17U] 
        = (((0xfcU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[9U] 
                      << 2U)) | (0xffU & ((IData)((
                                                   (0x1fffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                        << 0x2bU) 
                                                       | (((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                           << 0xbU) 
                                                          | ((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                             >> 0x15U)))) 
                                                   >> 0x20U)) 
                                          >> 0xbU))) 
           | ((0x1fff00U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[9U] 
                             << 2U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                     << 0x2bU) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xdU])) 
                                                        << 0xbU) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xcU])) 
                                                          >> 0x15U)))) 
                                                >> 0x20U)) 
                                       >> 0xbU))) | 
              (0xffe00000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[9U] 
                              << 2U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x18U] 
        = ((0xfffffffcU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x18U]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[9U] 
              >> 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x18U] 
        = ((3U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x18U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                             << 0x1eU) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                               >> 2U)))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x19U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                           << 0x1eU) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                             >> 2U)))) 
            >> 0x1eU) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xaU] 
                          << 0xfU) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                    << 0x1eU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                      >> 2U))) 
                                               >> 0x20U)) 
                                      << 2U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1aU] 
        = (((3U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xaU] 
                   >> 0x11U)) | ((IData)(((0x1fffffffffffULL 
                                           & (((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                               << 0x1eU) 
                                              | ((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xeU])) 
                                                 >> 2U))) 
                                          >> 0x20U)) 
                                 >> 0x1eU)) | (((IData)(
                                                        (0x1fffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                             << 0x11U) 
                                                            | ((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                               >> 0xfU)))) 
                                                << 0xfU) 
                                               | (0x7ffcU 
                                                  & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xaU] 
                                                     >> 0x11U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1bU] 
        = ((3U & ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                 << 0x11U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                   >> 0xfU)))) 
                  >> 0x11U)) | ((0x7ffcU & ((IData)(
                                                    (0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                         << 0x11U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                           >> 0xfU)))) 
                                            >> 0x11U)) 
                                | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xbU] 
                                    << 0x1cU) | ((IData)(
                                                         ((0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                               << 0x11U) 
                                                              | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                                 >> 0xfU))) 
                                                          >> 0x20U)) 
                                                 << 0xfU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1cU] 
        = ((0xf0000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1cU]) 
           | ((3U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xbU] 
                      >> 4U) | ((IData)(((0x1fffffffffffULL 
                                          & (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                              << 0x11U) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                >> 0xfU))) 
                                         >> 0x20U)) 
                                >> 0x11U))) | ((0x7ffcU 
                                                & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xbU] 
                                                    >> 4U) 
                                                   | ((IData)(
                                                              ((0x1fffffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                                    << 0x11U) 
                                                                   | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0xfU])) 
                                                                      >> 0xfU))) 
                                                               >> 0x20U)) 
                                                      >> 0x11U))) 
                                               | (0xfff8000U 
                                                  & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xbU] 
                                                     >> 4U)))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1cU] 
        = ((0xfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1cU]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                             << 0x24U) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x11U])) 
                                                << 4U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                  >> 0x1cU))))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1dU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                           << 0x24U) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x11U])) 
                                              << 4U) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                >> 0x1cU))))) 
            >> 4U) | ((IData)(((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                  << 0x24U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x11U])) 
                                                << 4U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                  >> 0x1cU)))) 
                               >> 0x20U)) << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1eU] 
        = (((0xffffe00U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xcU] 
                           << 9U)) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                                    << 0x24U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x11U])) 
                                                       << 4U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x10U])) 
                                                         >> 0x1cU)))) 
                                               >> 0x20U)) 
                                      >> 4U)) | (0xf0000000U 
                                                 & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xcU] 
                                                    << 9U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x1fU] 
        = (((0xffffe00U & ((IData)((0x1fffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                        << 0x17U) | 
                                       ((QData)((IData)(
                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                        >> 9U)))) << 9U)) 
            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xcU] 
               >> 0x17U)) | (0xf0000000U & ((IData)(
                                                    (0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                         << 0x17U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                                           >> 9U)))) 
                                            << 9U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x20U] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                            << 0x17U) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                              >> 9U)))) 
             >> 0x17U) | ((0xfc00000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xdU] 
                                         << 0x16U)) 
                          | (0xffffe00U & ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                         << 0x17U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                                           >> 9U))) 
                                                    >> 0x20U)) 
                                           << 9U)))) 
           | (0xf0000000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xdU] 
                              << 0x16U) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                         << 0x17U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                                           >> 9U))) 
                                                    >> 0x20U)) 
                                           << 9U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x21U] 
        = ((0xffc00000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x21U]) 
           | (((0x1ffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xdU] 
                          >> 0xaU)) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                     << 0x17U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x12U])) 
                                                       >> 9U))) 
                                                >> 0x20U)) 
                                       >> 0x17U)) | 
              (0x3ffe00U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xdU] 
                            >> 0xaU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x21U] 
        = ((0x3fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x21U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                             << 0x2aU) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x14U])) 
                                                << 0xaU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                  >> 0x16U))))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x22U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                           << 0x2aU) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x14U])) 
                                              << 0xaU) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                >> 0x16U))))) 
            >> 0xaU) | ((IData)(((0x1fffffffffffULL 
                                  & (((QData)((IData)(
                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                      << 0x2aU) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x14U])) 
                                                    << 0xaU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                      >> 0x16U)))) 
                                 >> 0x20U)) << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x23U] 
        = (((0x3ffff8U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xeU] 
                          << 3U)) | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x14U])) 
                                                      << 0xaU) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x13U])) 
                                                        >> 0x16U)))) 
                                              >> 0x20U)) 
                                     >> 0xaU)) | (0xffc00000U 
                                                  & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xeU] 
                                                     << 3U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x24U] 
        = (((0x3ffff8U & ((IData)((0x1fffffffffffULL 
                                   & (((QData)((IData)(
                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                       << 0x1dU) | 
                                      ((QData)((IData)(
                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                       >> 3U)))) << 3U)) 
            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xeU] 
               >> 0x1dU)) | (0xffc00000U & ((IData)(
                                                    (0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                         << 0x1dU) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                                           >> 3U)))) 
                                            << 3U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x25U] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                            << 0x1dU) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                              >> 3U)))) 
             >> 0x1dU) | ((0x3f0000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xfU] 
                                        << 0x10U)) 
                          | (0x3ffff8U & ((IData)((
                                                   (0x1fffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                        << 0x1dU) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                                          >> 3U))) 
                                                   >> 0x20U)) 
                                          << 3U)))) 
           | (0xffc00000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xfU] 
                              << 0x10U) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                         << 0x1dU) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                                           >> 3U))) 
                                                    >> 0x20U)) 
                                           << 3U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x26U] 
        = ((0xffff0000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x26U]) 
           | (((7U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xfU] 
                      >> 0x10U)) | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                  << 0x1dU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x15U])) 
                                                    >> 3U))) 
                                             >> 0x20U)) 
                                    >> 0x1dU)) | (0xfff8U 
                                                  & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0xfU] 
                                                     >> 0x10U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x26U] 
        = ((0xffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x26U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                             << 0x10U) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                               >> 0x10U)))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x27U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                           << 0x10U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                             >> 0x10U)))) 
            >> 0x10U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x10U] 
                          << 0x1dU) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                     << 0x10U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                       >> 0x10U))) 
                                                >> 0x20U)) 
                                       << 0x10U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x28U] 
        = (((0xffffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x10U] 
                        >> 3U)) | ((IData)(((0x1fffffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                 << 0x10U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x16U])) 
                                                   >> 0x10U))) 
                                            >> 0x20U)) 
                                   >> 0x10U)) | (((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                               << 0x23U) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                                  << 3U) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                                    >> 0x1dU))))) 
                                                  << 0x1dU) 
                                                 | (0x1fff0000U 
                                                    & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x10U] 
                                                       >> 3U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x29U] 
        = ((0xffffU & ((IData)((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                  << 0x23U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                << 3U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                  >> 0x1dU))))) 
                       >> 3U)) | ((0x1fff0000U & ((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                               << 0x23U) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                                  << 3U) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                                    >> 0x1dU))))) 
                                                  >> 3U)) 
                                  | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                   << 0x23U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                      << 3U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                        >> 0x1dU)))) 
                                              >> 0x20U)) 
                                     << 0x1dU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2aU] 
        = (((0xfc00U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x11U] 
                        << 0xaU)) | (0xffffU & ((IData)(
                                                        ((0x1fffffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                              << 0x23U) 
                                                             | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                                 << 3U) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                                   >> 0x1dU)))) 
                                                         >> 0x20U)) 
                                                >> 3U))) 
           | ((0x1fff0000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x11U] 
                               << 0xaU) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                         << 0x23U) 
                                                        | (((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x18U])) 
                                                            << 3U) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x17U])) 
                                                              >> 0x1dU)))) 
                                                    >> 0x20U)) 
                                           >> 3U))) 
              | (0xe0000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x11U] 
                                << 0xaU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2bU] 
        = ((0xfffffc00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2bU]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x11U] 
              >> 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2bU] 
        = ((0x3ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2bU]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                             << 0x16U) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                               >> 0xaU)))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2cU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                           << 0x16U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                             >> 0xaU)))) 
            >> 0x16U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x12U] 
                          << 0x17U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                     << 0x16U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                       >> 0xaU))) 
                                                >> 0x20U)) 
                                       << 0xaU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2dU] 
        = (((0x3ffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x12U] 
                       >> 9U)) | ((IData)(((0x1fffffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                << 0x16U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x19U])) 
                                                  >> 0xaU))) 
                                           >> 0x20U)) 
                                  >> 0x16U)) | (((IData)(
                                                         (0x1fffffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                              << 0x29U) 
                                                             | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                                                 << 9U) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                                   >> 0x17U))))) 
                                                 << 0x17U) 
                                                | (0x7ffc00U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x12U] 
                                                      >> 9U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2eU] 
        = ((0x3ffU & ((IData)((0x1fffffffffffULL & 
                               (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                 << 0x29U) | (((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                               << 9U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                 >> 0x17U))))) 
                      >> 9U)) | ((0x7ffc00U & ((IData)(
                                                       (0x1fffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                            << 0x29U) 
                                                           | (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                                               << 9U) 
                                                              | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                                 >> 0x17U))))) 
                                               >> 9U)) 
                                 | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                  << 0x29U) 
                                                 | (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                                     << 9U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                       >> 0x17U)))) 
                                             >> 0x20U)) 
                                    << 0x17U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x2fU] 
        = (((0x3f0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x13U] 
                       << 4U)) | (0x3ffU & ((IData)(
                                                    ((0x1fffffffffffULL 
                                                      & (((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                          << 0x29U) 
                                                         | (((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                                             << 9U) 
                                                            | ((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                               >> 0x17U)))) 
                                                     >> 0x20U)) 
                                            >> 9U))) 
           | ((0x7ffc00U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x13U] 
                             << 4U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                     << 0x29U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1bU])) 
                                                        << 9U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1aU])) 
                                                          >> 0x17U)))) 
                                                >> 0x20U)) 
                                       >> 9U))) | (0xff800000U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x13U] 
                                                      << 4U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x30U] 
        = ((0xfffffff0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x30U]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x13U] 
              >> 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x30U] 
        = ((0xfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x30U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                             << 0x1cU) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                               >> 4U)))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x31U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                           << 0x1cU) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                             >> 4U)))) 
            >> 0x1cU) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x14U] 
                          << 0x11U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                     << 0x1cU) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                       >> 4U))) 
                                                >> 0x20U)) 
                                       << 4U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x32U] 
        = (((0xfU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x14U] 
                     >> 0xfU)) | ((IData)(((0x1fffffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                << 0x1cU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1cU])) 
                                                  >> 4U))) 
                                           >> 0x20U)) 
                                  >> 0x1cU)) | (((IData)(
                                                         (0x1fffffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                              << 0xfU) 
                                                             | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                                >> 0x11U)))) 
                                                 << 0x11U) 
                                                | (0x1fff0U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x14U] 
                                                      >> 0xfU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x33U] 
        = ((0xfU & ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                   << 0xfU) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                     >> 0x11U)))) 
                    >> 0xfU)) | ((0x1fff0U & ((IData)(
                                                      (0x1fffffffffffULL 
                                                       & (((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                           << 0xfU) 
                                                          | ((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                             >> 0x11U)))) 
                                              >> 0xfU)) 
                                 | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x15U] 
                                     << 0x1eU) | ((IData)(
                                                          ((0x1fffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                                << 0xfU) 
                                                               | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                                  >> 0x11U))) 
                                                           >> 0x20U)) 
                                                  << 0x11U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x34U] 
        = ((0xc0000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x34U]) 
           | ((0xfU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x15U] 
                        >> 2U) | ((IData)(((0x1fffffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                << 0xfU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                  >> 0x11U))) 
                                           >> 0x20U)) 
                                  >> 0xfU))) | ((0x1fff0U 
                                                 & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x15U] 
                                                     >> 2U) 
                                                    | ((IData)(
                                                               ((0x1fffffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                                     << 0xfU) 
                                                                    | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1dU])) 
                                                                       >> 0x11U))) 
                                                                >> 0x20U)) 
                                                       >> 0xfU))) 
                                                | (0x3ffe0000U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x15U] 
                                                      >> 2U)))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x34U] 
        = ((0x3fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x34U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                             << 0x22U) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1fU])) 
                                                << 2U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                  >> 0x1eU))))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x35U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                           << 0x22U) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1fU])) 
                                              << 2U) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                >> 0x1eU))))) 
            >> 2U) | ((IData)(((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                  << 0x22U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1fU])) 
                                                << 2U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                  >> 0x1eU)))) 
                               >> 0x20U)) << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x36U] 
        = (((0x3ffff800U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x16U] 
                            << 0xbU)) | ((IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                                       << 0x22U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1fU])) 
                                                          << 2U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x1eU])) 
                                                            >> 0x1eU)))) 
                                                  >> 0x20U)) 
                                         >> 2U)) | 
           (0xc0000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x16U] 
                           << 0xbU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x37U] 
        = (((0x3ffff800U & ((IData)((0x1fffffffffffULL 
                                     & (((QData)((IData)(
                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                         << 0x15U) 
                                        | ((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                           >> 0xbU)))) 
                            << 0xbU)) | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x16U] 
                                         >> 0x15U)) 
           | (0xc0000000U & ((IData)((0x1fffffffffffULL 
                                      & (((QData)((IData)(
                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                          << 0x15U) 
                                         | ((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                            >> 0xbU)))) 
                             << 0xbU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x38U] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                            << 0x15U) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                              >> 0xbU)))) 
             >> 0x15U) | ((0x3f000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x17U] 
                                          << 0x18U)) 
                          | (0x3ffff800U & ((IData)(
                                                    ((0x1fffffffffffULL 
                                                      & (((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                          << 0x15U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                                            >> 0xbU))) 
                                                     >> 0x20U)) 
                                            << 0xbU)))) 
           | (0xc0000000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x17U] 
                              << 0x18U) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                         << 0x15U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                                           >> 0xbU))) 
                                                    >> 0x20U)) 
                                           << 0xbU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x39U] 
        = ((0xff000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x39U]) 
           | (((0x7ffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x17U] 
                          >> 8U)) | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                   << 0x15U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x20U])) 
                                                     >> 0xbU))) 
                                              >> 0x20U)) 
                                     >> 0x15U)) | (0xfff800U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x17U] 
                                                      >> 8U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x39U] 
        = ((0xffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x39U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                             << 0x28U) 
                                            | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x22U])) 
                                                << 8U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                  >> 0x18U))))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3aU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x22U])) 
                                              << 8U) 
                                             | ((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                >> 0x18U))))) 
            >> 8U) | ((IData)(((0x1fffffffffffULL & 
                                (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                  << 0x28U) | (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x22U])) 
                                                << 8U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                  >> 0x18U)))) 
                               >> 0x20U)) << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3bU] 
        = (((0xffffe0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x18U] 
                          << 5U)) | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                                   << 0x28U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x22U])) 
                                                      << 8U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x21U])) 
                                                        >> 0x18U)))) 
                                              >> 0x20U)) 
                                     >> 8U)) | (0xff000000U 
                                                & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x18U] 
                                                   << 5U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3cU] 
        = (((0xffffe0U & ((IData)((0x1fffffffffffULL 
                                   & (((QData)((IData)(
                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                       << 0x1bU) | 
                                      ((QData)((IData)(
                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                       >> 5U)))) << 5U)) 
            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x18U] 
               >> 0x1bU)) | (0xff000000U & ((IData)(
                                                    (0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                         << 0x1bU) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                                           >> 5U)))) 
                                            << 5U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3dU] 
        = ((((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                            << 0x1bU) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                              >> 5U)))) 
             >> 0x1bU) | ((0xfc0000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x19U] 
                                        << 0x12U)) 
                          | (0xffffe0U & ((IData)((
                                                   (0x1fffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                        << 0x1bU) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                                          >> 5U))) 
                                                   >> 0x20U)) 
                                          << 5U)))) 
           | (0xff000000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x19U] 
                              << 0x12U) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                         << 0x1bU) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                                           >> 5U))) 
                                                    >> 0x20U)) 
                                           << 5U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3eU] 
        = ((0xfffc0000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3eU]) 
           | (((0x1fU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x19U] 
                         >> 0xeU)) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                    << 0x1bU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x23U])) 
                                                      >> 5U))) 
                                               >> 0x20U)) 
                                      >> 0x1bU)) | 
              (0x3ffe0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x19U] 
                           >> 0xeU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3eU] 
        = ((0x3ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3eU]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                             << 0xeU) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                               >> 0x12U)))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x3fU] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                           << 0xeU) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                             >> 0x12U)))) 
            >> 0xeU) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1aU] 
                         << 0x1fU) | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                    << 0xeU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                      >> 0x12U))) 
                                               >> 0x20U)) 
                                      << 0x12U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x40U] 
        = (((0x3ffffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1aU] 
                         >> 1U)) | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                  << 0xeU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x24U])) 
                                                    >> 0x12U))) 
                                             >> 0x20U)) 
                                    >> 0xeU)) | (((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                               << 0x21U) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                                  << 1U) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                                    >> 0x1fU))))) 
                                                  << 0x1fU) 
                                                 | (0x7ffc0000U 
                                                    & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1aU] 
                                                       >> 1U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x41U] 
        = ((0x3ffffU & ((IData)((0x1fffffffffffULL 
                                 & (((QData)((IData)(
                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                     << 0x21U) | (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                   << 1U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                     >> 0x1fU))))) 
                        >> 1U)) | ((0x7ffc0000U & ((IData)(
                                                           (0x1fffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                                << 0x21U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                                   << 1U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                                     >> 0x1fU))))) 
                                                   >> 1U)) 
                                   | ((IData)(((0x1fffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                    << 0x21U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                       << 1U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                         >> 0x1fU)))) 
                                               >> 0x20U)) 
                                      << 0x1fU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x42U] 
        = (((0x3f000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1bU] 
                         << 0xcU)) | (0x3ffffU & ((IData)(
                                                          ((0x1fffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                                << 0x21U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                                   << 1U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                                     >> 0x1fU)))) 
                                                           >> 0x20U)) 
                                                  >> 1U))) 
           | ((0x7ffc0000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1bU] 
                               << 0xcU) | ((IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                         << 0x21U) 
                                                        | (((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x26U])) 
                                                            << 1U) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x25U])) 
                                                              >> 0x1fU)))) 
                                                    >> 0x20U)) 
                                           >> 1U))) 
              | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1bU] 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x43U] 
        = ((0xfffff000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x43U]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1bU] 
              >> 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x43U] 
        = ((0xfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x43U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                             << 0x14U) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                               >> 0xcU)))) 
              << 0xcU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x44U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                           << 0x14U) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                             >> 0xcU)))) 
            >> 0x14U) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1cU] 
                          << 0x19U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                     << 0x14U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                       >> 0xcU))) 
                                                >> 0x20U)) 
                                       << 0xcU)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x45U] 
        = (((0xfffU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1cU] 
                       >> 7U)) | ((IData)(((0x1fffffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                << 0x14U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x27U])) 
                                                  >> 0xcU))) 
                                           >> 0x20U)) 
                                  >> 0x14U)) | (((IData)(
                                                         (0x1fffffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                              << 0x27U) 
                                                             | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                                                 << 7U) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                                   >> 0x19U))))) 
                                                 << 0x19U) 
                                                | (0x1fff000U 
                                                   & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1cU] 
                                                      >> 7U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x46U] 
        = ((0xfffU & ((IData)((0x1fffffffffffULL & 
                               (((QData)((IData)(vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                 << 0x27U) | (((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                               << 7U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                 >> 0x19U))))) 
                      >> 7U)) | ((0x1fff000U & ((IData)(
                                                        (0x1fffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                             << 0x27U) 
                                                            | (((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                                                << 7U) 
                                                               | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                                  >> 0x19U))))) 
                                                >> 7U)) 
                                 | ((IData)(((0x1fffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                  << 0x27U) 
                                                 | (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                                     << 7U) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                       >> 0x19U)))) 
                                             >> 0x20U)) 
                                    << 0x19U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x47U] 
        = (((0xfc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1dU] 
                       << 6U)) | (0xfffU & ((IData)(
                                                    ((0x1fffffffffffULL 
                                                      & (((QData)((IData)(
                                                                          vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                          << 0x27U) 
                                                         | (((QData)((IData)(
                                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                                             << 7U) 
                                                            | ((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                               >> 0x19U)))) 
                                                     >> 0x20U)) 
                                            >> 7U))) 
           | ((0x1fff000U & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1dU] 
                              << 6U) | ((IData)(((0x1fffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                      << 0x27U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x29U])) 
                                                         << 7U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x28U])) 
                                                           >> 0x19U)))) 
                                                 >> 0x20U)) 
                                        >> 7U))) | 
              (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1dU] 
                              << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x48U] 
        = ((0xffffffc0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x48U]) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1dU] 
              >> 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x48U] 
        = ((0x3fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x48U]) 
           | ((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                             << 0x1aU) 
                                            | ((QData)((IData)(
                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                               >> 6U)))) 
              << 6U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x49U] 
        = (((IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                           vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                           << 0x1aU) 
                                          | ((QData)((IData)(
                                                             vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                             >> 6U)))) 
            >> 0x1aU) | ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1eU] 
                          << 0x13U) | ((IData)(((0x1fffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                     << 0x1aU) 
                                                    | ((QData)((IData)(
                                                                       vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                       >> 6U))) 
                                                >> 0x20U)) 
                                       << 6U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x4aU] 
        = (((0x3fU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1eU] 
                      >> 0xdU)) | ((IData)(((0x1fffffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                 << 0x1aU) 
                                                | ((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2aU])) 
                                                   >> 6U))) 
                                            >> 0x20U)) 
                                   >> 0x1aU)) | (((IData)(
                                                          (0x1fffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                                               << 0xdU) 
                                                              | ((QData)((IData)(
                                                                                vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                                 >> 0x13U)))) 
                                                  << 0x13U) 
                                                 | (0x7ffc0U 
                                                    & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1eU] 
                                                       >> 0xdU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x4bU] 
        = ((0x3fU & ((IData)((0x1fffffffffffULL & (
                                                   ((QData)((IData)(
                                                                    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                                    << 0xdU) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                      >> 0x13U)))) 
                     >> 0xdU)) | ((0x7ffc0U & ((IData)(
                                                       (0x1fffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                                            << 0xdU) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                              >> 0x13U)))) 
                                               >> 0xdU)) 
                                  | ((IData)(((0x1fffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                                   << 0xdU) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                     >> 0x13U))) 
                                              >> 0x20U)) 
                                     << 0x13U)));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data_all[0x4cU] 
        = ((0x3fU & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1fU] 
                     | ((IData)(((0x1fffffffffffULL 
                                  & (((QData)((IData)(
                                                      vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                      << 0xdU) | ((QData)((IData)(
                                                                  vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                                  >> 0x13U))) 
                                 >> 0x20U)) >> 0xdU))) 
           | ((0x7ffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1fU] 
                           | ((IData)(((0x1fffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2cU])) 
                                            << 0xdU) 
                                           | ((QData)((IData)(
                                                              vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_tag[0x2bU])) 
                                              >> 0x13U))) 
                                       >> 0x20U)) >> 0xdU))) 
              | (0xfff80000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_data[0x1fU])));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0U == (0x1f00000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0U == (0x3e000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0U == (0x7c0000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0U == (0xf800000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0U == (0x1f0000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0U == (0x3e00000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0U == (0x7c000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0U == (0x7c000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0U == (0xf80000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0U == (0x1f000000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0U == (0x1f000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0U == (0x3e0000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0U == (0x7c00000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (1U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x20U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x100000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x2000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((1U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x100U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x2000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x40000U == (0x7c0000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x800000U == (0xf800000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((1U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (2U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x40U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x10000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x200000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x4000000U == (0x7c000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((1U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x10U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x200U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x4000U == (0x7c000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x80000U == (0xf80000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x1000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((1U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (4U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x1000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x20000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x400000U == (0x7c00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((1U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (2U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x40U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x10000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x200000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x4000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((2U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x10U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x200U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x4000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x80000U == (0x7c0000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x1000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((2U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (4U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x80U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x1000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x20000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x400000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x8000000U == (0x7c000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((2U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x20U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x400U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x8000U == (0x7c000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x100000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x2000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((2U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (8U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x100U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x2000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x40000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x800000U == (0x7c00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((2U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (3U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x60U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0xc00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x18000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x300000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x6000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((3U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x18U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x300U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x6000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0xc0000U == (0x7c0000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x1800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((3U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (6U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0xc0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x1800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x30000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x600000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0xc000000U == (0x7c000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((3U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x30U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x600U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0xc000U == (0x7c000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x180000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x3000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((3U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0xcU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x180U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x3000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x60000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0xc00000U == (0x7c00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((3U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (4U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x80U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x1000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x20000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x400000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x8000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((4U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x20U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x400U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x8000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x100000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x2000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((4U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (8U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x100U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x2000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x40000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x800000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x10000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((4U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x40U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x800U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x10000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x200000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x4000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((4U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x10U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x200U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x4000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x80000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x1000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((4U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (5U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0xa0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x1400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x28000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x500000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0xa000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((5U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x28U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x500U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0xa000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x140000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x2800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((5U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0xaU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x140U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x2800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x50000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0xa00000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x14000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((5U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x50U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0xa00U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x14000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x280000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x5000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((5U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x14U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x280U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x5000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0xa0000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x1400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((5U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (6U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0xc0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x1800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x30000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x600000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0xc000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((6U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x30U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x600U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0xc000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x180000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x3000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((6U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0xcU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x180U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x3000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x60000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0xc00000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x18000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((6U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x60U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0xc00U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x18000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x300000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x6000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((6U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x18U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x300U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x6000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0xc0000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x1800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((6U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (7U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0xe0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x1c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x38000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x700000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0xe000000U == (0x3e000000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((7U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x38U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x700U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0xe000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x1c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x3800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((7U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0xeU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x1c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x3800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x70000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0xe00000U == (0x3e00000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x1c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((7U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x70U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0xe00U == (0x3e00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x1c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x380000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x7000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((7U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x1cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x380U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x7000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0xe0000U == (0x3e0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x1c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((7U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (8U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x100U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x2000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x40000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x800000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x10000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((8U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x40U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x800U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x10000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x200000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x4000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((8U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x10U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x200U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x4000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x80000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1000000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x20000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((8U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x80U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1000U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x20000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x400000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x8000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((8U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x20U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x400U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x8000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x100000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x2000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((8U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (9U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x120U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x2400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x48000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x900000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x12000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((9U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                  << 2U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                    >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x48U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x900U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x12000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x240000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x4800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((9U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                  << 4U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x12U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x240U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x4800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x90000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1200000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x24000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((9U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                  << 1U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x90U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1200U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x24000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x480000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x9000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((9U == (0x1fU & ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                  << 3U) 
                                                 | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x24U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x480U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x9000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x120000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x2400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((9U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                        >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xaU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x140U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x2800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x50000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xa00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x14000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xaU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x50U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xa00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x14000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x280000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x5000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xaU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x14U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x280U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x5000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xa0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1400000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x28000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xaU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xa0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1400U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x28000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x500000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xa000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xaU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x28U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x500U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xa000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x140000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x2800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xaU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xbU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x160U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x2c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x58000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xb00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x16000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xbU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x58U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xb00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x16000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x2c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x5800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xbU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x16U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x2c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x5800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xb0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1600000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x2c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xbU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xb0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1600U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x2c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x580000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xb000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xbU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x2cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x580U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xb000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x160000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x2c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xbU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xcU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x180U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x3000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x60000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xc00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x18000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xcU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x60U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xc00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x18000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x300000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x6000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xcU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x18U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x300U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x6000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xc0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1800000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x30000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xcU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xc0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1800U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x30000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x600000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xc000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xcU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x30U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x600U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xc000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x180000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x3000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xcU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xdU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x1a0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x3400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x68000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xd00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x1a000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xdU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x68U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xd00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x1a000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x340000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x6800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xdU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x1aU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x340U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x6800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xd0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1a00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x34000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xdU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xd0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1a00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x34000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x680000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xd000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xdU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x34U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x680U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xd000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x1a0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x3400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xdU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xeU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x1c0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x3800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x70000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xe00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x1c000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xeU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x70U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xe00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x1c000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x380000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x7000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xeU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x1cU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x380U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x7000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xe0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1c00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x38000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xeU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xe0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1c00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x38000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x700000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xe000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xeU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x38U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x700U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xe000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x1c0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x3800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xeU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0xfU == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x1e0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x3c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x78000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0xf00000U == (0x1f00000U 
                                        & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x1e000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xfU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                    << 2U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                                      >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x78U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0xf00U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x1e000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x3c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x7800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xfU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                    << 4U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                                      >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x1eU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x3c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x7800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0xf0000U == (0x1f0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x1e00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x3c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xfU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                    << 1U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                                      >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0xf0U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x1e00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x3c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x780000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0xf000000U == (0x1f000000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xfU == (0x1fU & (
                                                   (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                                    << 3U) 
                                                   | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                                      >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x3cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x780U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0xf000U == (0x1f000U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x1e0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x3c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0xfU == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                          >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x10U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x200U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x4000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x80000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1000000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x20000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x10U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x80U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1000U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x20000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x400000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x8000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x10U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x20U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x400U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x8000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x100000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2000000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x40000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x10U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x100U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2000U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x40000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x800000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x10000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x10U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x40U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x800U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x10000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x200000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x4000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x10U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x11U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x220U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x4400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x88000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1100000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x22000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x88U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1100U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x22000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x440000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x8800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x22U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x440U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x8800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x110000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2200000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x44000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x110U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2200U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x44000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x880000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x11000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x11U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x44U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x880U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x11000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x220000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x4400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x11U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x12U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x240U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x4800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x90000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1200000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x24000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x90U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1200U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x24000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x480000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x9000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x24U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x480U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x9000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x120000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2400000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x48000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x120U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2400U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x48000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x900000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x12000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x12U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x48U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x900U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x12000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x240000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x4800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x12U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x13U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x260U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x4c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0x98000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1300000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x26000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0x98U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1300U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x26000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x4c0000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0x9800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x26U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x4c0U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0x9800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x130000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2600000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x4c000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x130U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2600U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x4c000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0x980000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x13000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x13U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x4cU == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0x980U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x13000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x260000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x4c00000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x13U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x14U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x280U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x5000U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0xa0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1400000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x28000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0xa0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1400U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x28000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x500000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0xa000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x28U == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x500U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0xa000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x140000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2800000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x50000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x140U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2800U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x50000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0xa00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x14000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x14U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x50U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0xa00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x14000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x280000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x5000000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x14U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x15U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x2a0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x5400U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0xa8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1500000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x2a000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0xa8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1500U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x2a000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x540000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0xa800000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x2aU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x540U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0xa800U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x150000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2a00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x54000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x150U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2a00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x54000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0xa80000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x15000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x15U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x54U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0xa80U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x15000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x2a0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x5400000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x15U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x16U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x2c0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x5800U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0xb0000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1600000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x2c000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0xb0U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1600U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x2c000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffffbffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xaU) & (0x580000U == (0x7c0000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xaU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffff7ffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xbU) & (0xb000000U == (0xf800000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 0xbU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffefffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfffff000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                             << 4U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                               >> 0x1cU)))) 
                                << 0xcU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffdfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xdU) & (0x2cU == (0x3eU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xdU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffffbfffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xeU) & (0x580U == (0x7c0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xeU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffff7fffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0xfU) & (0xb000U == (0xf800U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0xfU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffeffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x10U) & (0x160000U == (0x1f0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x10U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffdffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x11U) & (0x2c00000U == (0x3e00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x11U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfffbffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x12U) & (0x58000000U == (0x7c000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U]))) 
              << 0x12U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfff7ffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfff80000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                             << 1U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[2U] 
                                               >> 0x1fU)))) 
                                << 0x13U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffefffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x14U) & (0x160U == (0x1f0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x14U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffdfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x15U) & (0x2c00U == (0x3e00U & 
                                         vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x15U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xffbfffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x16U) & (0x58000U == (0x7c000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x16U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xff7fffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x17U) & (0xb00000U == (0xf80000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x17U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfeffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x18U) & (0x16000000U == (0x1f000000U 
                                             & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U]))) 
              << 0x18U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfdffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0xfe000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x16U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                             << 3U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[3U] 
                                               >> 0x1dU)))) 
                                << 0x19U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xfbffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1aU) & (0x58U == (0x7cU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1aU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xf7ffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1bU) & (0xb00U == (0xf80U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1bU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xefffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1cU) & (0x16000U == (0x1f000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1cU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xdfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1dU) & (0x2c0000U == (0x3e0000U 
                                           & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1dU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0xbfffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 0x1eU) & (0x5800000U == (0x7c00000U 
                                            & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U]))) 
              << 0x1eU));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q 
        = ((0x7fffffffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__valid_in_q) 
           | (0x80000000U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x16U == (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[4U] 
                                           >> 0x1bU)) 
                                << 0x1fU))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffeU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
              & (0x17U == (0x1fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffdU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 1U) & (0x2e0U == (0x3e0U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 1U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffffbU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 2U) & (0x5c00U == (0x7c00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 2U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffff7U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 3U) & (0xb8000U == (0xf8000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 3U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffefU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 4U) & (0x1700000U == (0x1f00000U 
                                         & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 4U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffdfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 5U) & (0x2e000000U == (0x3e000000U 
                                          & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U]))) 
              << 5U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffffbfU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (0xffffffc0U & (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                             & ((0x17U == (0x1fU & 
                                           ((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U] 
                                             << 2U) 
                                            | (vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[0U] 
                                               >> 0x1eU)))) 
                                << 6U))));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xffffff7fU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 7U) & (0xb8U == (0xf8U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 7U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffeffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 8U) & (0x1700U == (0x1f00U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 8U));
    vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q 
        = ((0xfffffdffU & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__valid_in_q) 
           | (((vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_valid 
                >> 9U) & (0x2e000U == (0x3e000U & vlSelf->VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_rsp_idx[1U]))) 
              << 9U));
}
