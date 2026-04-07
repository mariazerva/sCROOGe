// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_mem_scheduler.h for the primary calling header

#ifndef VERILATED_VVX_MEM_SCHEDULER___024UNIT_H_
#define VERILATED_VVX_MEM_SCHEDULER___024UNIT_H_  // guard

#include "verilated.h"

class VVX_mem_scheduler__Syms;

class VVX_mem_scheduler___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    VVX_mem_scheduler__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_mem_scheduler___024unit(VVX_mem_scheduler__Syms* symsp, const char* name);
    ~VVX_mem_scheduler___024unit();
    VL_UNCOPYABLE(VVX_mem_scheduler___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
