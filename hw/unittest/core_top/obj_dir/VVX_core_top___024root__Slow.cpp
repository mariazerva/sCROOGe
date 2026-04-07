// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top__Syms.h"
#include "VVX_core_top___024root.h"

void VVX_core_top___024root___ctor_var_reset(VVX_core_top___024root* vlSelf);

VVX_core_top___024root::VVX_core_top___024root(VVX_core_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_core_top___024root___ctor_var_reset(this);
}

void VVX_core_top___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_core_top___024root::~VVX_core_top___024root() {
}
