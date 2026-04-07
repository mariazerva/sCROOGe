// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_fifo_queue.h for the primary calling header

#ifndef VERILATED_VVX_FIFO_QUEUE___024UNIT_H_
#define VERILATED_VVX_FIFO_QUEUE___024UNIT_H_  // guard

#include "verilated.h"

class VVX_fifo_queue__Syms;

class VVX_fifo_queue___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    VVX_fifo_queue__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_fifo_queue___024unit(VVX_fifo_queue__Syms* symsp, const char* name);
    ~VVX_fifo_queue___024unit();
    VL_UNCOPYABLE(VVX_fifo_queue___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
