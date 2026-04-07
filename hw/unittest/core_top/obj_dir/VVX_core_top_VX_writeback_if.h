// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_WRITEBACK_IF_H_
#define VERILATED_VVX_CORE_TOP_VX_WRITEBACK_IF_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_writeback_if final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ valid;
    VlWide<36>/*1146:0*/ data;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_writeback_if(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_writeback_if();
    VL_UNCOPYABLE(VVX_core_top_VX_writeback_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
