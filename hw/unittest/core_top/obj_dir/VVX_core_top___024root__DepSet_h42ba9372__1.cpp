// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top___024root.h"

QData VVX_core_top___024root___change_request_1(VVX_core_top___024root* vlSelf);

VL_INLINE_OPT QData VVX_core_top___024root___change_request(VVX_core_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_core_top___024root___change_request\n"); );
    // Body
    return (VVX_core_top___024root___change_request_1(vlSelf));
}

#ifdef VL_DEBUG
void VVX_core_top___024root___eval_debug_assertions(VVX_core_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_core_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->dcr_write_valid & 0xfeU))) {
        Verilated::overWidthError("dcr_write_valid");}
    if (VL_UNLIKELY((vlSelf->dcr_write_addr & 0xf000U))) {
        Verilated::overWidthError("dcr_write_addr");}
    if (VL_UNLIKELY((vlSelf->dcache_req_ready & 0xfcU))) {
        Verilated::overWidthError("dcache_req_ready");}
    if (VL_UNLIKELY((vlSelf->dcache_rsp_valid & 0xfcU))) {
        Verilated::overWidthError("dcache_rsp_valid");}
    if (VL_UNLIKELY((vlSelf->icache_req_ready & 0xfeU))) {
        Verilated::overWidthError("icache_req_ready");}
    if (VL_UNLIKELY((vlSelf->icache_rsp_valid & 0xfeU))) {
        Verilated::overWidthError("icache_rsp_valid");}
    if (VL_UNLIKELY((vlSelf->icache_rsp_tag & 0ULL))) {
        Verilated::overWidthError("icache_rsp_tag");}
}
#endif  // VL_DEBUG
