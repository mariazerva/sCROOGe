// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cache_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_cache_top__Syms.h"
#include "VVX_cache_top___024unit.h"

void VVX_cache_top___024unit___ctor_var_reset(VVX_cache_top___024unit* vlSelf);

VVX_cache_top___024unit::VVX_cache_top___024unit(VVX_cache_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_cache_top___024unit___ctor_var_reset(this);
}

void VVX_cache_top___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_cache_top___024unit::~VVX_cache_top___024unit() {
}
