// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_LSU_MEM_IF__N20_D4_T2D_H_
#define VERILATED_VVX_CORE_TOP_VX_LSU_MEM_IF__N20_D4_T2D_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_lsu_mem_if__N20_D4_T2d final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ req_ready;
    CData/*0:0*/ rsp_ready;
    VlWide<72>/*2285:0*/ req_data;
    VlWide<35>/*1100:0*/ rsp_data;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_lsu_mem_if__N20_D4_T2d(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_lsu_mem_if__N20_D4_T2d();
    VL_UNCOPYABLE(VVX_core_top_VX_lsu_mem_if__N20_D4_T2d);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
