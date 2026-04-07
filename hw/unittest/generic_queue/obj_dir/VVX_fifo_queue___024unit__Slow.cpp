// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_fifo_queue.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_fifo_queue__Syms.h"
#include "VVX_fifo_queue___024unit.h"

void VVX_fifo_queue___024unit___ctor_var_reset(VVX_fifo_queue___024unit* vlSelf);

VVX_fifo_queue___024unit::VVX_fifo_queue___024unit(VVX_fifo_queue__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_fifo_queue___024unit___ctor_var_reset(this);
}

void VVX_fifo_queue___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_fifo_queue___024unit::~VVX_fifo_queue___024unit() {
}
