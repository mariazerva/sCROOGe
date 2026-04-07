// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_EXECUTE_IF__N20_H_
#define VERILATED_VVX_CORE_TOP_VX_EXECUTE_IF__N20_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_execute_if__N20 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ valid;
    CData/*0:0*/ ready;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_execute_if__N20(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_execute_if__N20();
    VL_UNCOPYABLE(VVX_core_top_VX_execute_if__N20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
