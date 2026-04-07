// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVX_CACHE_TOP__SYMS_H_
#define VERILATED_VVX_CACHE_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VVX_cache_top.h"

// INCLUDE MODULE CLASSES
#include "VVX_cache_top___024root.h"
#include "VVX_cache_top___024unit.h"
#include "VVX_cache_top_VX_mem_bus_if__D4_T10.h"
#include "VVX_cache_top_VX_mem_bus_if__D40_T6.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VVX_cache_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VVX_cache_top* const __Vm_modelp;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VVX_cache_top___024root        TOP;
    VVX_cache_top_VX_mem_bus_if__D4_T10 TOP__VX_cache_top__DOT__core_bus_if__BRA__0__KET__;
    VVX_cache_top_VX_mem_bus_if__D4_T10 TOP__VX_cache_top__DOT__core_bus_if__BRA__1__KET__;
    VVX_cache_top_VX_mem_bus_if__D4_T10 TOP__VX_cache_top__DOT__core_bus_if__BRA__2__KET__;
    VVX_cache_top_VX_mem_bus_if__D4_T10 TOP__VX_cache_top__DOT__core_bus_if__BRA__3__KET__;
    VVX_cache_top_VX_mem_bus_if__D40_T6 TOP__VX_cache_top__DOT__mem_bus_if;
    VVX_cache_top___024unit        TOP____024unit;

    // SCOPE NAMES
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__cache_mshr;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mem_req_queue;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mem_req_queue__genblk6;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mshr_pending_size;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mshr_pending_size__genblk3;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__cache_mshr;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mem_req_queue;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mem_req_queue__genblk6;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mshr_pending_size;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mshr_pending_size__genblk3;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__cache_mshr;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mem_req_queue;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mem_req_queue__genblk6;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mshr_pending_size;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mshr_pending_size__genblk3;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__cache_mshr;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mem_req_queue;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mem_req_queue__genblk6;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mshr_pending_size;
    VerilatedScope __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mshr_pending_size__genblk3;

    // CONSTRUCTORS
    VVX_cache_top__Syms(VerilatedContext* contextp, const char* namep, VVX_cache_top* modelp);
    ~VVX_cache_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
