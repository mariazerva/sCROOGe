// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_sp_ram__D20_S80_W4.h"
#include "VVX_core_top__Syms.h"

void VVX_core_top_VX_sp_ram__D20_S80_W4___ctor_var_reset(VVX_core_top_VX_sp_ram__D20_S80_W4* vlSelf);

VVX_core_top_VX_sp_ram__D20_S80_W4::VVX_core_top_VX_sp_ram__D20_S80_W4(VVX_core_top__Syms* symsp, const char* name)
    : VerilatedModule{name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVX_core_top_VX_sp_ram__D20_S80_W4___ctor_var_reset(this);
}

void VVX_core_top_VX_sp_ram__D20_S80_W4::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVX_core_top_VX_sp_ram__D20_S80_W4::~VVX_core_top_VX_sp_ram__D20_S80_W4() {
}
