// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_SP_RAM__D20_S80_W4_H_
#define VERILATED_VVX_CORE_TOP_VX_SP_RAM__D20_S80_W4_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_sp_ram__D20_S80_W4 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(read,0,0);
    VL_IN8(write,0,0);
    VL_IN8(wren,3,0);
    VL_IN8(addr,6,0);
    VL_IN(wdata,31,0);
    VL_OUT(rdata,31,0);
    IData/*31:0*/ __PVT__dp_ram__DOT__ram_n;
    VlUnpacked<IData/*31:0*/, 128> __PVT__dp_ram__DOT__ram;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_sp_ram__D20_S80_W4(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_sp_ram__D20_S80_W4();
    VL_UNCOPYABLE(VVX_core_top_VX_sp_ram__D20_S80_W4);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
