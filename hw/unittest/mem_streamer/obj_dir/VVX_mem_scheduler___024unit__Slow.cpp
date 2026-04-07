// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_mem_scheduler.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_mem_scheduler__Syms.h"
#include "VVX_mem_scheduler___024unit.h"

void VVX_mem_scheduler___024unit___ctor_var_reset(VVX_mem_scheduler___024unit* vlSelf);

VVX_mem_scheduler___024unit::VVX_mem_scheduler___024unit(VVX_mem_scheduler__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_mem_scheduler___024unit___ctor_var_reset(this);
}

void VVX_mem_scheduler___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_mem_scheduler___024unit::~VVX_mem_scheduler___024unit() {
}
