// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_ELASTIC_BUFFER__D73_S2_O0_H_
#define VERILATED_VVX_CORE_TOP_VX_ELASTIC_BUFFER__D73_S2_O0_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_elastic_buffer__D73_S2_O0 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(valid_in,0,0);
    VL_OUT8(ready_in,0,0);
    VL_IN8(ready_out,0,0);
    VL_OUT8(valid_out,0,0);
    CData/*0:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r;
    CData/*0:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r;
    CData/*0:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r;
    CData/*0:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push;
    CData/*0:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop;
    VL_INW(data_in,114,0,4);
    VL_OUTW(data_out,114,0,4);
    VlWide<4>/*114:0*/ genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0;
    VlWide<8>/*229:0*/ __PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_elastic_buffer__D73_S2_O0(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_elastic_buffer__D73_S2_O0();
    VL_UNCOPYABLE(VVX_core_top_VX_elastic_buffer__D73_S2_O0);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
