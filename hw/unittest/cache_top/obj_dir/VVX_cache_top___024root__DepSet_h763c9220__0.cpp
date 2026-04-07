// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cache_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_cache_top___024root.h"

VL_INLINE_OPT void VVX_cache_top___024root___sequent__TOP__2(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_ready;
    SData/*15:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_ready;
    SData/*15:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_ready;
    SData/*15:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    CData/*0:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_ready;
    SData/*15:0*/ VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    // Body
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x33U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x33U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x33U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x33U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x33U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x33U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x33U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x34U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x34U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x34U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x34U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x34U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x34U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x34U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x35U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x35U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x35U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x35U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x35U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x35U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x35U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x36U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x36U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x36U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x36U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x36U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x36U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x36U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x37U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x37U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x37U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x37U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x37U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x37U] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x37U] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x38U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x38U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x38U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x38U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x38U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x38U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x38U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x39U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x39U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x39U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x39U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x39U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x39U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x39U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3aU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3aU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3aU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3aU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3aU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3bU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3bU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3bU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3bU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3bU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3cU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3cU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3cU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3cU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3cU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3dU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3dU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3dU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3dU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3dU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3eU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3eU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3eU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3eU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3eU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3fU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3fU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3fU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x3fU] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x3fU] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__used_n 
        = (3U & ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mem_req_queue__DOT__genblk6__DOT__used_r) 
                 + ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mreq_queue_push) 
                    - (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mreq_queue_pop))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__crsp_queue_valid 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__do_read_hit_st1) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__do_replay_rd_st1));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][1U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][1U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][1U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][1U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][1U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[1U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[1U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][1U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][1U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][2U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][2U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][2U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][2U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][2U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[2U]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[2U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][2U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][2U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][3U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][3U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][3U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][3U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][3U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[3U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[3U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][3U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][3U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][4U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][4U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][4U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][4U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][4U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[4U]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[4U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][4U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][4U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][5U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][5U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][5U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][5U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][5U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[5U]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[5U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][5U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][5U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][6U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][6U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][6U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][6U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][6U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[6U]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[6U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][6U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][6U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][7U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][7U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][7U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][7U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][7U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[7U]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[0U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[7U] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][7U] << 8U) | 
                (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][7U] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][8U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][8U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][8U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][8U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][8U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[8U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[8U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][8U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][8U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][9U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][9U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][9U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][9U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][9U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[9U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[9U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][9U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][9U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xaU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xaU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xaU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xaU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xaU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xaU]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xaU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0xaU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0xaU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xbU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xbU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xbU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xbU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xbU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xbU]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xbU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0xbU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0xbU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xcU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xcU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xcU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xcU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xcU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xcU]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xcU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0xcU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0xcU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xdU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xdU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xdU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xdU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xdU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xdU]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xdU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0xdU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0xdU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xeU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xeU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xeU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xeU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xeU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xeU]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xeU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0xeU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0xeU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0xfU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0xfU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0xfU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0xfU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0xfU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0xfU]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[1U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0xfU] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0xfU] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0xfU] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x10U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x10U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x10U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x10U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x10U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x10U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x10U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x10U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x10U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x11U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x11U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x11U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x11U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x11U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x11U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x11U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x11U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x11U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x12U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x12U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x12U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x12U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x12U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x12U]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x12U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x12U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x12U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x13U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x13U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x13U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x13U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x13U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x13U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x13U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x13U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x13U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x14U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x14U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x14U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x14U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x14U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x14U]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x14U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x14U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x14U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x15U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x15U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x15U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x15U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x15U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x15U]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x15U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x15U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x15U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x16U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x16U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x16U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x16U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x16U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x16U]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x16U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x16U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x16U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x17U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x17U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x17U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x17U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x17U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x17U]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[2U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x17U] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x17U] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x17U] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x18U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x18U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x18U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x18U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x18U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x18U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x18U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x18U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x18U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x19U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x19U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x19U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x19U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x19U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x19U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x19U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x19U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x19U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1aU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1aU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1aU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1aU]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1aU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x1aU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x1aU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1bU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1bU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1bU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1bU]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1bU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x1bU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x1bU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1cU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1cU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1cU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1cU]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1cU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x1cU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x1cU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1dU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1dU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1dU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1dU]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1dU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x1dU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x1dU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1eU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1eU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1eU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1eU]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1eU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x1eU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x1eU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x1fU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x1fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x1fU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x1fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x1fU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x1fU]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[3U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x1fU] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x1fU] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x1fU] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x20U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x20U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x20U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x20U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x20U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x20U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x20U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x20U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x20U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x21U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x21U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x21U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x21U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x21U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x21U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x21U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x21U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x21U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x22U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x22U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x22U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x22U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x22U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x22U]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x22U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x22U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x22U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x23U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x23U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x23U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x23U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x23U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x23U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x23U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x23U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x23U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x24U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x24U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x24U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x24U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x24U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x24U]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x24U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x24U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x24U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x25U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x25U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x25U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x25U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x25U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x25U]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x25U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x25U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x25U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x26U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x26U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x26U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x26U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x26U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x26U]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x26U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x26U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x26U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x27U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x27U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x27U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x27U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x27U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x27U]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[4U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x27U] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x27U] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x27U] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x28U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x28U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x28U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x28U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x28U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x28U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x28U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x28U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x28U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x29U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x29U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x29U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x29U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x29U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x29U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x29U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x29U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x29U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2aU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2aU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2aU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2aU]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2aU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x2aU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x2aU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2bU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2bU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2bU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2bU]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2bU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x2bU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x2bU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2cU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2cU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2cU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2cU]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2cU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x2cU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x2cU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2dU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2dU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2dU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2dU]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2dU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x2dU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x2dU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2eU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2eU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2eU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2eU]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2eU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x2eU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x2eU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x2fU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x2fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x2fU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x2fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x2fU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x2fU]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[5U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x2fU] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x2fU] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x2fU] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x30U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x30U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x30U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x30U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x30U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x30U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x30U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x30U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x30U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x31U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x31U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x31U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x31U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x31U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x31U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x31U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x31U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x31U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x32U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x32U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x32U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x32U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x32U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x32U]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x32U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x32U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x32U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x33U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x33U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x33U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x33U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x33U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x33U]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x33U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x33U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x33U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x34U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x34U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x34U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x34U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x34U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x34U]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x34U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x34U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x34U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x35U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x35U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x35U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x35U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x35U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x35U]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x35U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x35U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x35U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x36U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x36U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x36U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x36U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x36U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x36U]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x36U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x36U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x36U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x37U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x37U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x37U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x37U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x37U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x37U]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[6U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x37U] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x37U] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x37U] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xffU & ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x38U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xff00U & (((2U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x38U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x38U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (0xff0000U & (((4U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x38U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x38U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x38U]) 
           | (((8U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x38U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x38U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x38U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xffU & ((0x10U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x39U])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xff00U & (((0x20U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x39U] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x39U] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (0xff0000U & (((0x40U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x39U] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x39U] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x39U]) 
           | (((0x80U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x39U] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x39U] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x39U] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xffU & ((0x100U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3aU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xff00U & (((0x200U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3aU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3aU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (0xff0000U & (((0x400U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3aU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3aU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3aU]) 
           | (((0x800U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3aU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3aU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3aU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xffU & ((0x1000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3bU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xff00U & (((0x2000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3bU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3bU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (0xff0000U & (((0x4000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3bU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3bU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3bU]) 
           | (((0x8000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3bU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3bU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3bU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xffU & ((0x10000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3cU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xff00U & (((0x20000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3cU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3cU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (0xff0000U & (((0x40000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3cU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3cU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3cU]) 
           | (((0x80000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3cU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3cU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3cU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xffU & ((0x100000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3dU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xff00U & (((0x200000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3dU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3dU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (0xff0000U & (((0x400000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3dU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3dU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3dU]) 
           | (((0x800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3dU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3dU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3dU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xffU & ((0x1000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3eU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xff00U & (((0x2000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3eU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3eU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (0xff0000U & (((0x4000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3eU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3eU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3eU]) 
           | (((0x8000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                    << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3eU] 
                              >> 0x18U)) : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                             [(0xfU 
                                               & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                  >> 0xbU))][0x3eU] 
                                             << 8U) 
                                            | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                               [(0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                    >> 0xbU))][0x3eU] 
                                               >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffffff00U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xffU & ((0x10000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                        ? vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU]
                        : vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                       [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                 >> 0xbU))][0x3fU])));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffff00ffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xff00U & (((0x20000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                           ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                            >> 8U))
                           : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                               [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                         >> 0xbU))][0x3fU] 
                               << 0x18U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                            [(0xfU 
                                              & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                 >> 0xbU))][0x3fU] 
                                            >> 8U))) 
                         << 8U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xff00ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (0xff0000U & (((0x40000000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U])
                             ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                              >> 0x10U))
                             : ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                           >> 0xbU))][0x3fU] 
                                 << 0x10U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                                              [(0xfU 
                                                & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                                                   >> 0xbU))][0x3fU] 
                                              >> 0x10U))) 
                           << 0x10U)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU] 
        = ((0xffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram_n[0x3fU]) 
           | (((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__genblk4__DOT__wren_w[7U] 
                >> 0x1fU) ? ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                              << 8U) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__wdata[0x3fU] 
                                        >> 0x18U)) : 
               ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                 [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                           >> 0xbU))][0x3fU] << 8U) 
                | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__data_store__DOT__dp_ram__DOT__ram
                   [(0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x11U] 
                             >> 0xbU))][0x3fU] >> 0x18U))) 
              << 0x18U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__rdw_hazard_st1))) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r))) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__rdw_hazard_st1));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__rdw_hazard_st1))) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r))) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__rdw_hazard_st1));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__rdw_hazard_st1))) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r))) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__rdw_hazard_st1));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__rdw_hazard_st1))) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall 
        = (((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__crsp_queue_valid) 
            & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__core_rsp_queue__DOT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r))) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__rdw_hazard_st1));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__mem_rsp_ready 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__fill_grant) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_finalize_st1 
        = (IData)(((0x90U == (0x90U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x12U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall))));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_ready 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__do_fill_st0))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_allocate_st0 
        = (IData)(((0x8800000U == (0x8800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__mem_rsp_ready 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__fill_grant) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_finalize_st1 
        = (IData)(((0x90U == (0x90U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x12U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall))));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_ready 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__do_fill_st0))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_allocate_st0 
        = (IData)(((0x8800000U == (0x8800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__mem_rsp_ready 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__fill_grant) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_finalize_st1 
        = (IData)(((0x90U == (0x90U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x12U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall))));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_ready 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__do_fill_st0))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_allocate_st0 
        = (IData)(((0x8800000U == (0x8800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__mem_rsp_ready 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__fill_grant) 
           & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall)));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_finalize_st1 
        = (IData)(((0x90U == (0x90U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0x12U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall))));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_ready 
        = (1U & (((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__cache_init__DOT__enabled)) 
                  & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__do_fill_st0))) 
                 & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_allocate_st0 
        = (IData)(((0x8800000U == (0x8800000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg0__data_out[0x11U])) 
                   & (~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__pipe_stall))));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready 
        = ((7U & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready)) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__3__KET____DOT__bank__mem_rsp_ready) 
              << 3U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_allocate_st0) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_rdy));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready 
        = ((0xbU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready)) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__2__KET____DOT__bank__mem_rsp_ready) 
              << 2U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_allocate_st0) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_rdy));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready 
        = ((0xdU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready)) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__1__KET____DOT__bank__mem_rsp_ready) 
              << 1U));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_allocate_st0) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_rdy));
    vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready 
        = ((0xeU & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__per_bank_mem_rsp_ready)) 
           | (IData)(vlSelf->VX_cache_top__DOT__cache__DOT____Vcellout__genblk9__BRA__0__KET____DOT__bank__mem_rsp_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_val) 
           & (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_ready));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_allocate_st0) 
           & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_rdy));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellinp__mshr_pending_size__decr 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__replay_fire) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_finalize_st1) 
              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_release_st1)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U])) {
            VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
                = ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x) 
                   | (0xffffU & ((IData)(1U) << (0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                                    >> 9U)))));
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
        = VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__mshr_release_st1) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
                = ((~ ((IData)(1U) << (0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                               >> 0xdU)))) 
                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
        }
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n));
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
               | (0xffffU & ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))));
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellinp__mshr_pending_size__decr 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__replay_fire) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_finalize_st1) 
              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_release_st1)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U])) {
            VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
                = ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x) 
                   | (0xffffU & ((IData)(1U) << (0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                                    >> 9U)))));
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
        = VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__mshr_release_st1) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
                = ((~ ((IData)(1U) << (0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                               >> 0xdU)))) 
                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
        }
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n));
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
               | (0xffffU & ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))));
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellinp__mshr_pending_size__decr 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__replay_fire) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_finalize_st1) 
              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_release_st1)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U])) {
            VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
                = ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x) 
                   | (0xffffU & ((IData)(1U) << (0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                                    >> 9U)))));
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
        = VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__mshr_release_st1) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
                = ((~ ((IData)(1U) << (0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                               >> 0xdU)))) 
                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
        }
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n));
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
               | (0xffffU & ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))));
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellinp__mshr_pending_size__decr 
        = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__replay_fire) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_finalize_st1) 
              & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_release_st1)));
    VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if ((1U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U])) {
            VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x 
                = ((IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x) 
                   | (0xffffU & ((IData)(1U) << (0xfU 
                                                 & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                                    >> 9U)))));
        }
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
        = VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x;
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table;
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__dequeue_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_finalize_st1) {
        if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__mshr_release_st1) {
            vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
                = ((~ ((IData)(1U) << (0xfU & (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT____Vcellout__pipe_reg1__data_out[0U] 
                                               >> 0xdU)))) 
                   & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n));
        }
    }
    if (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_fire) {
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n 
            = ((~ ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))) 
               & (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_n));
        vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n 
            = ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
               | (0xffffU & ((IData)(1U) << (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_id_r))));
    }
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffff0000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__addr_matches) 
              & (~ (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffe7fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 1U)) << 0x10U)) | 
              (0x8000U & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n)) 
                          << 0xfU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ff9ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 3U)) << 0x12U)) | 
              (0x20000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 2U)) << 0x11U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fe7ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x100000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 5U)) << 0x14U)) 
              | (0x80000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 4U)) << 0x13U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7f9fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x400000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 7U)) << 0x16U)) 
              | (0x200000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 6U)) << 0x15U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7e7fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x1000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 9U)) << 0x18U)) 
              | (0x800000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 8U)) << 0x17U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x79ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x4000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 0xbU)) << 0x1aU)) 
              | (0x2000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xaU)) << 0x19U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x67ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xdU)) << 0x1cU)) 
              | (0x8000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xcU)) << 0x1bU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x1fffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xfU)) << 0x1eU)) 
              | (0x20000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                    >> 0xeU)) << 0x1dU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffff0000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__addr_matches) 
              & (~ (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffe7fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 1U)) << 0x10U)) | 
              (0x8000U & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n)) 
                          << 0xfU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ff9ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 3U)) << 0x12U)) | 
              (0x20000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 2U)) << 0x11U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fe7ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x100000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 5U)) << 0x14U)) 
              | (0x80000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 4U)) << 0x13U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7f9fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x400000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 7U)) << 0x16U)) 
              | (0x200000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 6U)) << 0x15U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7e7fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x1000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 9U)) << 0x18U)) 
              | (0x800000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 8U)) << 0x17U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x79ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x4000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 0xbU)) << 0x1aU)) 
              | (0x2000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xaU)) << 0x19U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x67ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xdU)) << 0x1cU)) 
              | (0x8000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xcU)) << 0x1bU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x1fffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xfU)) << 0x1eU)) 
              | (0x20000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                    >> 0xeU)) << 0x1dU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffff0000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__addr_matches) 
              & (~ (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffe7fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 1U)) << 0x10U)) | 
              (0x8000U & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n)) 
                          << 0xfU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ff9ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 3U)) << 0x12U)) | 
              (0x20000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 2U)) << 0x11U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fe7ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x100000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 5U)) << 0x14U)) 
              | (0x80000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 4U)) << 0x13U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7f9fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x400000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 7U)) << 0x16U)) 
              | (0x200000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 6U)) << 0x15U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7e7fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x1000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 9U)) << 0x18U)) 
              | (0x800000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 8U)) << 0x17U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x79ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x4000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 0xbU)) << 0x1aU)) 
              | (0x2000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xaU)) << 0x19U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x67ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xdU)) << 0x1cU)) 
              | (0x8000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xcU)) << 0x1bU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x1fffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xfU)) << 0x1eU)) 
              | (0x20000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                    >> 0xeU)) << 0x1dU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = ((0xffff0000U & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U]) 
           | ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__addr_matches) 
              & (~ (IData)(VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__next_table_x))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ffe7fffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 1U)) << 0x10U)) | 
              (0x8000U & ((~ (IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n)) 
                          << 0xfU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7ff9ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 3U)) << 0x12U)) | 
              (0x20000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                               >> 2U)) << 0x11U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7fe7ffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x100000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 5U)) << 0x14U)) 
              | (0x80000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 4U)) << 0x13U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7f9fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x400000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                >> 7U)) << 0x16U)) 
              | (0x200000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 6U)) << 0x15U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x7e7fffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x1000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 9U)) << 0x18U)) 
              | (0x800000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 8U)) << 0x17U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x79ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x4000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                 >> 0xbU)) << 0x1aU)) 
              | (0x2000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xaU)) << 0x19U))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x67ffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x10000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xdU)) << 0x1cU)) 
              | (0x8000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                   >> 0xcU)) << 0x1bU))));
    vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = ((0x1fffffffU & vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n) 
           | ((0x40000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                  >> 0xfU)) << 0x1eU)) 
              | (0x20000000U & ((~ ((IData)(vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__valid_table_n) 
                                    >> 0xeU)) << 0x1dU))));
}

void VVX_cache_top___024root___combo__TOP__0(VVX_cache_top___024root* vlSelf);
void VVX_cache_top___024root___sequent__TOP__0(VVX_cache_top___024root* vlSelf);
void VVX_cache_top___024root___sequent__TOP__1(VVX_cache_top___024root* vlSelf);
void VVX_cache_top___024root___combo__TOP__1(VVX_cache_top___024root* vlSelf);

void VVX_cache_top___024root___eval(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___eval\n"); );
    // Body
    VVX_cache_top___024root___combo__TOP__0(vlSelf);
    if (((IData)(vlSelf->clk) & (~ (IData)(vlSelf->__Vclklast__TOP__clk)))) {
        VVX_cache_top___024root___sequent__TOP__0(vlSelf);
        VVX_cache_top___024root___sequent__TOP__1(vlSelf);
        VVX_cache_top___024root___sequent__TOP__2(vlSelf);
    }
    VVX_cache_top___024root___combo__TOP__1(vlSelf);
    // Final
    vlSelf->__Vclklast__TOP__clk = vlSelf->clk;
}

QData VVX_cache_top___024root___change_request_1(VVX_cache_top___024root* vlSelf);

VL_INLINE_OPT QData VVX_cache_top___024root___change_request(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___change_request\n"); );
    // Body
    return (VVX_cache_top___024root___change_request_1(vlSelf));
}

VL_INLINE_OPT QData VVX_cache_top___024root___change_request_1(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___change_request_1\n"); );
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    __req |= ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
        || (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
        || (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1])|| (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
        || (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)
        || (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2])
        || (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3])
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr)
         | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0])|| (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2]));
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.req_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[0].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[1].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[2].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_scan.sv:31: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.scan.t\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.rsp_xbar.genblk3.genblk1.genblk1[3].xbar_arb.genblk1.genblk1.arbiter.genblk1.priority_arbiter.genblk1.priority_encoder.genblk2.lzc.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[0].bank.cache_data.way_enc.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[0].bank.cache_data.way_enc.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:57: VX_cache_top.cache.genblk9[0].bank.cache_data.way_enc.genblk1.genblk1[2].genblk1[0].vs\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.genblk9[0].bank.cache_mshr.allocate_sel.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.genblk9[0].bank.cache_mshr.allocate_sel.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[0].bank.cache_mshr.prev_sel.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[0].bank.cache_mshr.prev_sel.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[1].bank.cache_data.way_enc.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[1].bank.cache_data.way_enc.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:57: VX_cache_top.cache.genblk9[1].bank.cache_data.way_enc.genblk1.genblk1[2].genblk1[0].vs\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.genblk9[1].bank.cache_mshr.allocate_sel.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.genblk9[1].bank.cache_mshr.allocate_sel.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[1].bank.cache_mshr.prev_sel.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[1].bank.cache_mshr.prev_sel.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[2].bank.cache_data.way_enc.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[2].bank.cache_data.way_enc.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:57: VX_cache_top.cache.genblk9[2].bank.cache_data.way_enc.genblk1.genblk1[2].genblk1[0].vs\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.genblk9[2].bank.cache_mshr.allocate_sel.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.genblk9[2].bank.cache_mshr.allocate_sel.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[2].bank.cache_mshr.prev_sel.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[2].bank.cache_mshr.prev_sel.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[3].bank.cache_data.way_enc.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[3].bank.cache_data.way_enc.genblk1.v\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:57: VX_cache_top.cache.genblk9[3].bank.cache_data.way_enc.genblk1.genblk1[2].genblk1[0].vs\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:32: VX_cache_top.cache.genblk9[3].bank.cache_mshr.allocate_sel.genblk1.find_first.s_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_find_first.sv:33: VX_cache_top.cache.genblk9[3].bank.cache_mshr.allocate_sel.genblk1.find_first.d_n\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:43: VX_cache_top.cache.genblk9[3].bank.cache_mshr.prev_sel.genblk1.addr\n"); );
    VL_DEBUG_IF( if(__req && ((vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1]) | (vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2] ^ vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2]))) VL_DBG_MSGF("        CHANGE: /vortex/hw/rtl/libs/VX_onehot_encoder.sv:44: VX_cache_top.cache.genblk9[3].bank.cache_mshr.prev_sel.genblk1.v\n"); );
    // Final
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__req_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__scan__DOT__t;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__rsp_xbar__DOT__genblk3__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__xbar_arb__DOT__genblk1__DOT__genblk1__DOT__arbiter__DOT__genblk1__DOT__priority_arbiter__DOT__genblk1__DOT__priority_encoder__DOT__genblk2__DOT__lzc__DOT__genblk1__DOT__find_first__DOT__d_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__0__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__1__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__2__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__v;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_data__DOT__way_enc__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__vs;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[2U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__allocate_sel__DOT__genblk1__DOT__find_first__DOT__d_n[3U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__addr;
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[0U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[1U];
    vlSelf->__Vchglast__TOP__VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U] 
        = vlSelf->VX_cache_top__DOT__cache__DOT__genblk9__BRA__3__KET____DOT__bank__DOT__cache_mshr__DOT__prev_sel__DOT__genblk1__DOT__v[2U];
    return __req;
}

#ifdef VL_DEBUG
void VVX_cache_top___024root___eval_debug_assertions(VVX_cache_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_cache_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cache_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->core_req_valid & 0xf0U))) {
        Verilated::overWidthError("core_req_valid");}
    if (VL_UNLIKELY((vlSelf->core_req_rw & 0xf0U))) {
        Verilated::overWidthError("core_req_rw");}
    if (VL_UNLIKELY((vlSelf->core_rsp_ready & 0xf0U))) {
        Verilated::overWidthError("core_rsp_ready");}
    if (VL_UNLIKELY((vlSelf->mem_req_ready & 0xfeU))) {
        Verilated::overWidthError("mem_req_ready");}
    if (VL_UNLIKELY((vlSelf->mem_rsp_valid & 0xfeU))) {
        Verilated::overWidthError("mem_rsp_valid");}
    if (VL_UNLIKELY((vlSelf->mem_rsp_tag & 0xc0U))) {
        Verilated::overWidthError("mem_rsp_tag");}
}
#endif  // VL_DEBUG
