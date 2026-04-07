// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CORE_TOP_VX_IPDOM_STACK__W3F_D1F_H_
#define VERILATED_VVX_CORE_TOP_VX_IPDOM_STACK__W3F_D1F_H_  // guard

#include "verilated.h"

class VVX_core_top__Syms;

class VVX_core_top_VX_ipdom_stack__W3f_D1f final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    CData/*0:0*/ __Vxrand_h9b58951b__0;
    VL_IN8(reset,0,0);
    VL_OUT8(d_set,0,0);
    VL_OUT8(q_ptr,4,0);
    VL_IN8(push,0,0);
    VL_IN8(pop,0,0);
    VL_OUT8(__PVT__empty,0,0);
    VL_OUT8(__PVT__full,0,0);
    CData/*4:0*/ __PVT__rd_ptr;
    CData/*4:0*/ __PVT__wr_ptr;
    CData/*0:0*/ __PVT__empty_r;
    CData/*0:0*/ __PVT__full_r;
    CData/*0:0*/ __PVT__d_set_n;
    CData/*0:0*/ __Vlvbound_h24feaf5e__0;
    CData/*0:0*/ __Vlvbound_h94964a2b__0;
    VlWide<4>/*125:0*/ __Vcellout__store__rdata;
    VlWide<4>/*125:0*/ store__DOT____Vxrand_h123e5486__1;
    VlWide<4>/*125:0*/ store__DOT____Vlvbound_h31fd3b1e__0;
    VL_IN64(q0,62,0);
    VL_IN64(q1,62,0);
    VL_OUT64(d,62,0);
    VlUnpacked<CData/*0:0*/, 31> __PVT__slot_set;
    VlUnpacked<VlWide<4>/*125:0*/, 31> __PVT__store__DOT__ram;

    // INTERNAL VARIABLES
    VVX_core_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_core_top_VX_ipdom_stack__W3f_D1f(VVX_core_top__Syms* symsp, const char* name);
    ~VVX_core_top_VX_ipdom_stack__W3f_D1f();
    VL_UNCOPYABLE(VVX_core_top_VX_ipdom_stack__W3f_D1f);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
