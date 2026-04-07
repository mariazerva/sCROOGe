// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVX_MEM_SCHEDULER__SYMS_H_
#define VERILATED_VVX_MEM_SCHEDULER__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VVX_mem_scheduler.h"

// INCLUDE MODULE CLASSES
#include "VVX_mem_scheduler___024root.h"
#include "VVX_mem_scheduler___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VVX_mem_scheduler__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VVX_mem_scheduler* const __Vm_modelp;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VVX_mem_scheduler___024root    TOP;
    VVX_mem_scheduler___024unit    TOP____024unit;

    // SCOPE NAMES
    VerilatedScope __Vscope_VX_mem_scheduler;
    VerilatedScope __Vscope_VX_mem_scheduler__req_ibuf__allocator;
    VerilatedScope __Vscope_VX_mem_scheduler__req_queue__genblk1__fifo_queue;
    VerilatedScope __Vscope_VX_mem_scheduler__req_queue__genblk1__fifo_queue__genblk6;
    VerilatedScope __Vscope_VX_mem_scheduler__unnamedblk2;

    // CONSTRUCTORS
    VVX_mem_scheduler__Syms(VerilatedContext* contextp, const char* namep, VVX_mem_scheduler* modelp);
    ~VVX_mem_scheduler__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
