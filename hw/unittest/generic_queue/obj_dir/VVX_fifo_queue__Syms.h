// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVX_FIFO_QUEUE__SYMS_H_
#define VERILATED_VVX_FIFO_QUEUE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VVX_fifo_queue.h"

// INCLUDE MODULE CLASSES
#include "VVX_fifo_queue___024root.h"
#include "VVX_fifo_queue___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VVX_fifo_queue__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VVX_fifo_queue* const __Vm_modelp;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VVX_fifo_queue___024root       TOP;
    VVX_fifo_queue___024unit       TOP____024unit;

    // SCOPE NAMES
    VerilatedScope __Vscope_VX_fifo_queue;
    VerilatedScope __Vscope_VX_fifo_queue__genblk6;

    // CONSTRUCTORS
    VVX_fifo_queue__Syms(VerilatedContext* contextp, const char* namep, VVX_fifo_queue* modelp);
    ~VVX_fifo_queue__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
