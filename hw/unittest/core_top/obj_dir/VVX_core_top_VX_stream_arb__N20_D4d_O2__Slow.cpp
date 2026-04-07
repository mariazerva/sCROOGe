// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_stream_arb__N20_D4d_O2.h"
#include "VVX_core_top__Syms.h"

void VVX_core_top_VX_stream_arb__N20_D4d_O2___ctor_var_reset(VVX_core_top_VX_stream_arb__N20_D4d_O2* vlSelf);

VVX_core_top_VX_stream_arb__N20_D4d_O2::VVX_core_top_VX_stream_arb__N20_D4d_O2(VVX_core_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_core_top_VX_stream_arb__N20_D4d_O2___ctor_var_reset(this);
}

void VVX_core_top_VX_stream_arb__N20_D4d_O2::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_core_top_VX_stream_arb__N20_D4d_O2::~VVX_core_top_VX_stream_arb__N20_D4d_O2() {
}
