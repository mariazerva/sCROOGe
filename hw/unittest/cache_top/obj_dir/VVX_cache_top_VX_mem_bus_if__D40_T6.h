// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_cache_top.h for the primary calling header

#ifndef VERILATED_VVX_CACHE_TOP_VX_MEM_BUS_IF__D40_T6_H_
#define VERILATED_VVX_CACHE_TOP_VX_MEM_BUS_IF__D40_T6_H_  // guard

#include "verilated.h"

class VVX_cache_top__Syms;

class VVX_cache_top_VX_mem_bus_if__D40_T6 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlWide<20>/*611:0*/ req_data;
    VlWide<17>/*517:0*/ rsp_data;

    // INTERNAL VARIABLES
    VVX_cache_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_cache_top_VX_mem_bus_if__D40_T6(VVX_cache_top__Syms* symsp, const char* name);
    ~VVX_cache_top_VX_mem_bus_if__D40_T6();
    VL_UNCOPYABLE(VVX_cache_top_VX_mem_bus_if__D40_T6);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
