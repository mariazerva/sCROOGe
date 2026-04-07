// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VVX_fifo_queue__Syms.h"
#include "VVX_fifo_queue.h"
#include "VVX_fifo_queue___024root.h"
#include "VVX_fifo_queue___024unit.h"

// FUNCTIONS
VVX_fifo_queue__Syms::~VVX_fifo_queue__Syms()
{
}

VVX_fifo_queue__Syms::VVX_fifo_queue__Syms(VerilatedContext* contextp, const char* namep, VVX_fifo_queue* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    // Setup scopes
    __Vscope_VX_fifo_queue.configure(this, name(), "VX_fifo_queue", "VX_fifo_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_fifo_queue__genblk6.configure(this, name(), "VX_fifo_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal=0; __Vfinal<2; __Vfinal++) {
    }
}
