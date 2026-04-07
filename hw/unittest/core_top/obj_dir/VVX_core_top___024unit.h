// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP___024UNIT_H_
#define VERILATED_VVX_CORE_TOP___024UNIT_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top___024unit(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top___024unit();
    VL_UNCOPYABLE(VVX_core_top___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
