// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_cache_top.h for the primary calling header

#ifndef VERILATED_VVX_CACHE_TOP_VX_MEM_BUS_IF__D4_T10_H_
#define VERILATED_VVX_CACHE_TOP_VX_MEM_BUS_IF__D4_T10_H_  // guard

#include "verilated.h"

class VVX_cache_top__Syms;

class VVX_cache_top_VX_mem_bus_if__D4_T10 final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    VVX_cache_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_cache_top_VX_mem_bus_if__D4_T10(VVX_cache_top__Syms* symsp, const char* name);
    ~VVX_cache_top_VX_mem_bus_if__D4_T10();
    VL_UNCOPYABLE(VVX_cache_top_VX_mem_bus_if__D4_T10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
