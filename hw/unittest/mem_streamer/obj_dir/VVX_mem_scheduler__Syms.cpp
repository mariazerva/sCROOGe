// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VVX_mem_scheduler__Syms.h"
#include "VVX_mem_scheduler.h"
#include "VVX_mem_scheduler___024root.h"
#include "VVX_mem_scheduler___024unit.h"

// FUNCTIONS
VVX_mem_scheduler__Syms::~VVX_mem_scheduler__Syms()
{
}

VVX_mem_scheduler__Syms::VVX_mem_scheduler__Syms(VerilatedContext* contextp, const char* namep, VVX_mem_scheduler* modelp)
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
    __Vscope_VX_mem_scheduler.configure(this, name(), "VX_mem_scheduler", "VX_mem_scheduler", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_mem_scheduler__req_ibuf__allocator.configure(this, name(), "VX_mem_scheduler.req_ibuf.allocator", "allocator", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_mem_scheduler__req_queue__genblk1__fifo_queue.configure(this, name(), "VX_mem_scheduler.req_queue.genblk1.fifo_queue", "fifo_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_mem_scheduler__req_queue__genblk1__fifo_queue__genblk6.configure(this, name(), "VX_mem_scheduler.req_queue.genblk1.fifo_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_mem_scheduler__unnamedblk2.configure(this, name(), "VX_mem_scheduler.unnamedblk2", "unnamedblk2", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal=0; __Vfinal<2; __Vfinal++) {
    }
}
