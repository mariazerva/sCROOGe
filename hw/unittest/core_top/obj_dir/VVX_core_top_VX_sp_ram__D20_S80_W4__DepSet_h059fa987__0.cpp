// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_sp_ram__D20_S80_W4.h"
#include "VVX_core_top__Syms.h"

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__0__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__0__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((1U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
               & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U]);
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__0__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__0__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((1U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U])])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((2U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U])] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((4U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U])] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((8U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U])] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__1__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__1__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((2U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
               & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                >> 7U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__1__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__1__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                  >> 7U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 7U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 7U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[1U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 7U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__2__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__2__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((4U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
               & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                >> 0xeU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__2__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__2__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                  >> 0xeU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0xeU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0xeU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[2U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0xeU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__3__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__3__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((8U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
               & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                >> 0x15U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__3__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__3__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                  >> 0x15U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0x15U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0x15U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[3U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                      >> 0x15U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__4__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__4__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x10U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                  & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                 << 4U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                   >> 0x1cU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__4__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__4__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                   << 4U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                     >> 0x1cU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                       << 4U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                         >> 0x1cU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                       << 4U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                         >> 0x1cU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[4U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                       << 4U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[0U] 
                                                         >> 0x1cU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__5__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__5__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x20U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                  & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                >> 3U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__5__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__5__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                  >> 3U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 3U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 3U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[5U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 3U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__6__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__6__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x40U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                  & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                >> 0xaU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__6__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__6__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                  >> 0xaU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0xaU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0xaU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[6U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0xaU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__7__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__7__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x80U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                  & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                >> 0x11U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__7__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__7__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                  >> 0x11U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x11U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x11U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[0U] 
                                              >> 0x1fU)
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[7U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x11U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__8__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__8__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x100U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                >> 0x18U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__8__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__8__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((1U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                  >> 0x18U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((2U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x18U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((4U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x18U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((8U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[8U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                      >> 0x18U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__9__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__9__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x200U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                 << 1U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                   >> 0x1fU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__9__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__9__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                   << 1U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                     >> 0x1fU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                       << 1U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                         >> 0x1fU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                       << 1U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                         >> 0x1fU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[9U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                       << 1U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[1U] 
                                                         >> 0x1fU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__10__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__10__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x400U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                >> 6U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__10__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__10__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                  >> 6U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 6U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 6U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xaU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 6U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__11__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__11__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x800U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                   & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                >> 0xdU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__11__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__11__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                  >> 0xdU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0xdU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0xdU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xbU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0xdU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__12__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__12__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x1000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                >> 0x14U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__12__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__12__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                  >> 0x14U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0x14U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0x14U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xcU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                      >> 0x14U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__13__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__13__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x2000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                 << 5U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                   >> 0x1bU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__13__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__13__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                   << 5U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                     >> 0x1bU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                       << 5U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                         >> 0x1bU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                       << 5U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                         >> 0x1bU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xdU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                       << 5U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[2U] 
                                                         >> 0x1bU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__14__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__14__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x4000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                >> 2U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__14__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__14__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                  >> 2U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 2U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 2U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xeU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 2U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__15__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__15__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x8000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                    & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                >> 9U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__15__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__15__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                  >> 9U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 9U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 9U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[1U] 
                                              >> 0x1fU)
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0xfU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 9U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__16__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__16__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x10000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                >> 0x10U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__16__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__16__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((1U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                  >> 0x10U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((2U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x10U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((4U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x10U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((8U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x10U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x10U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__17__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__17__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x20000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                >> 0x17U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__17__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__17__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                  >> 0x17U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x17U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x17U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x11U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                      >> 0x17U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__18__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__18__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x40000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                 << 2U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                   >> 0x1eU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__18__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__18__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                   << 2U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                     >> 0x1eU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                       << 2U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                         >> 0x1eU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                       << 2U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                         >> 0x1eU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x12U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                       << 2U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[3U] 
                                                         >> 0x1eU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__19__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__19__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x80000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                     & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                >> 5U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__19__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__19__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                  >> 5U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 5U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 5U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x13U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 5U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__20__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__20__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x100000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                >> 0xcU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__20__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__20__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                  >> 0xcU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0xcU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0xcU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x14U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0xcU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__21__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__21__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x200000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                >> 0x13U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__21__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__21__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                  >> 0x13U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0x13U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0x13U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x15U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                      >> 0x13U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__22__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__22__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x400000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                 << 6U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                   >> 0x1aU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__22__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__22__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                   << 6U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                     >> 0x1aU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                       << 6U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                         >> 0x1aU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                       << 6U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                         >> 0x1aU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x16U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                       << 6U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[4U] 
                                                         >> 0x1aU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__23__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__23__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x800000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                      & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                >> 1U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__23__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__23__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                  >> 1U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 1U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 1U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[2U] 
                                              >> 0x1fU)
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x17U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 1U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__24__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__24__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x1000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                >> 8U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__24__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__24__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((1U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                  >> 8U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((2U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 8U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((4U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 8U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((8U & 
                                              vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x18U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 8U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__25__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__25__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x2000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                >> 0xfU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__25__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__25__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                  >> 0xfU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0xfU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0xfU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x19U] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0xfU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__26__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__26__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x4000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                >> 0x16U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__26__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__26__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                  >> 0x16U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0x16U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0x16U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1aU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                      >> 0x16U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__27__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__27__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x8000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                       & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                 << 3U) 
                                                | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                   >> 0x1dU)));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__27__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__27__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                   << 3U) 
                                                  | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                     >> 0x1dU)))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                       << 3U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                         >> 0x1dU)))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                       << 3U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                         >> 0x1dU)))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1bU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                       << 3U) 
                                                      | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[5U] 
                                                         >> 0x1dU)))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__28__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__28__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x10000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                         & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                >> 4U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__28__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__28__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                  >> 4U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 4U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 4U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x80000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1cU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 4U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__29__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__29__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x20000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                         & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                >> 0xbU));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__29__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__29__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x100000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                  >> 0xbU))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x200000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0xbU))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x400000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0xbU))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x800000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1dU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0xbU))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__30__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__30__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((0x40000000U & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
                         & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
                        & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw))) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (0x7fU 
                                             & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                >> 0x12U));
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__30__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__30__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x1000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(0x7fU 
                                               & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                  >> 0x12U))])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x2000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0x12U))] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x4000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0x12U))] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((0x8000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1eU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(0x7fU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                      >> 0x12U))] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__31__KET____DOT__data_store__0(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__31__KET____DOT__data_store__0\n"); );
    // Init
    CData/*6:0*/ __Vdlyvdim0__dp_ram__DOT__ram__v0;
    IData/*31:0*/ __Vdlyvval__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__dp_ram__DOT__ram__v0;
    // Body
    __Vdlyvset__dp_ram__DOT__ram__v0 = 0U;
    if ((((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_valid 
           & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_ready) 
          & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_rw) 
         >> 0x1fU)) {
        __Vdlyvval__dp_ram__DOT__ram__v0 = vlSelf->__PVT__dp_ram__DOT__ram_n;
        __Vdlyvset__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__dp_ram__DOT__ram__v0 = (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                             >> 0x19U);
    }
    if (__Vdlyvset__dp_ram__DOT__ram__v0) {
        vlSelf->__PVT__dp_ram__DOT__ram[__Vdlyvdim0__dp_ram__DOT__ram__v0] 
            = __Vdlyvval__dp_ram__DOT__ram__v0;
    }
}

VL_INLINE_OPT void VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__31__KET____DOT__data_store__1(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_sp_ram__D20_S80_W4___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__genblk6__BRA__31__KET____DOT__data_store__1\n"); );
    // Body
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffff00U 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xffU & 
                                            ((0x10000000U 
                                              & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                              ? vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU]
                                              : vlSelf->__PVT__dp_ram__DOT__ram
                                             [(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                               >> 0x19U)])));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffff00ffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff00U 
                                            & (((0x20000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                  << 0x18U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                    >> 8U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(
                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                   >> 0x19U)] 
                                                 >> 8U)) 
                                               << 8U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xff00ffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (0xff0000U 
                                            & (((0x40000000U 
                                                 & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U])
                                                 ? 
                                                ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                    >> 0x10U))
                                                 : 
                                                (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(
                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                   >> 0x19U)] 
                                                 >> 0x10U)) 
                                               << 0x10U)));
    vlSelf->__PVT__dp_ram__DOT__ram_n = ((0xffffffU 
                                          & vlSelf->__PVT__dp_ram__DOT__ram_n) 
                                         | (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_byteen[3U] 
                                              >> 0x1fU)
                                              ? ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                  << 8U) 
                                                 | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_data[0x1fU] 
                                                    >> 0x18U))
                                              : (vlSelf->__PVT__dp_ram__DOT__ram
                                                 [(
                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__local_mem__DOT__per_bank_req_addr[6U] 
                                                   >> 0x19U)] 
                                                 >> 0x18U)) 
                                            << 0x18U));
}
