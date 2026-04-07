// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_MEM_BUS_IF__D4_T30_H_
#define VERILATED_VVX_CORE_TOP_VX_MEM_BUS_IF__D4_T30_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_mem_bus_if__D4_T30 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlWide<4>/*117:0*/ req_data;
    VlWide<3>/*79:0*/ rsp_data;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_mem_bus_if__D4_T30(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_mem_bus_if__D4_T30();
    VL_UNCOPYABLE(VVX_core_top_VX_mem_bus_if__D4_T30);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
