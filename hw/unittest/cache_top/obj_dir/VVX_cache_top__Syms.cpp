// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VVX_cache_top__Syms.h"
#include "VVX_cache_top.h"
#include "VVX_cache_top___024root.h"
#include "VVX_cache_top___024unit.h"
#include "VVX_cache_top_VX_mem_bus_if__D4_T10.h"
#include "VVX_cache_top_VX_mem_bus_if__D40_T6.h"

// FUNCTIONS
VVX_cache_top__Syms::~VVX_cache_top__Syms()
{
}

VVX_cache_top__Syms::VVX_cache_top__Syms(VerilatedContext* contextp, const char* namep, VVX_cache_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__VX_cache_top__DOT__core_bus_if__BRA__0__KET__{this, Verilated::catName(namep, "VX_cache_top.core_bus_if[0]")}
    , TOP__VX_cache_top__DOT__core_bus_if__BRA__1__KET__{this, Verilated::catName(namep, "VX_cache_top.core_bus_if[1]")}
    , TOP__VX_cache_top__DOT__core_bus_if__BRA__2__KET__{this, Verilated::catName(namep, "VX_cache_top.core_bus_if[2]")}
    , TOP__VX_cache_top__DOT__core_bus_if__BRA__3__KET__{this, Verilated::catName(namep, "VX_cache_top.core_bus_if[3]")}
    , TOP__VX_cache_top__DOT__mem_bus_if{this, Verilated::catName(namep, "VX_cache_top.mem_bus_if")}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__0__KET__ = &TOP__VX_cache_top__DOT__core_bus_if__BRA__0__KET__;
    TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__1__KET__ = &TOP__VX_cache_top__DOT__core_bus_if__BRA__1__KET__;
    TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__2__KET__ = &TOP__VX_cache_top__DOT__core_bus_if__BRA__2__KET__;
    TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__3__KET__ = &TOP__VX_cache_top__DOT__core_bus_if__BRA__3__KET__;
    TOP.__PVT__VX_cache_top__DOT__mem_bus_if = &TOP__VX_cache_top__DOT__mem_bus_if;
    TOP.__PVT____024unit = &TOP____024unit;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__VX_cache_top__DOT__core_bus_if__BRA__0__KET__.__Vconfigure(true);
    TOP__VX_cache_top__DOT__core_bus_if__BRA__1__KET__.__Vconfigure(false);
    TOP__VX_cache_top__DOT__core_bus_if__BRA__2__KET__.__Vconfigure(false);
    TOP__VX_cache_top__DOT__core_bus_if__BRA__3__KET__.__Vconfigure(false);
    TOP__VX_cache_top__DOT__mem_bus_if.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    // Setup scopes
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank", "bank", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__cache_mshr.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank.cache_mshr", "cache_mshr", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mem_req_queue.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank.mem_req_queue", "mem_req_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mem_req_queue__genblk6.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank.mem_req_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mshr_pending_size.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank.mshr_pending_size", "mshr_pending_size", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__0__KET____bank__mshr_pending_size__genblk3.configure(this, name(), "VX_cache_top.cache.genblk9[0].bank.mshr_pending_size.genblk3", "genblk3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank", "bank", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__cache_mshr.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank.cache_mshr", "cache_mshr", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mem_req_queue.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank.mem_req_queue", "mem_req_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mem_req_queue__genblk6.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank.mem_req_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mshr_pending_size.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank.mshr_pending_size", "mshr_pending_size", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__1__KET____bank__mshr_pending_size__genblk3.configure(this, name(), "VX_cache_top.cache.genblk9[1].bank.mshr_pending_size.genblk3", "genblk3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank", "bank", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__cache_mshr.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank.cache_mshr", "cache_mshr", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mem_req_queue.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank.mem_req_queue", "mem_req_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mem_req_queue__genblk6.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank.mem_req_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mshr_pending_size.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank.mshr_pending_size", "mshr_pending_size", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__2__KET____bank__mshr_pending_size__genblk3.configure(this, name(), "VX_cache_top.cache.genblk9[2].bank.mshr_pending_size.genblk3", "genblk3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank", "bank", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__cache_mshr.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank.cache_mshr", "cache_mshr", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mem_req_queue.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank.mem_req_queue", "mem_req_queue", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mem_req_queue__genblk6.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank.mem_req_queue.genblk6", "genblk6", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mshr_pending_size.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank.mshr_pending_size", "mshr_pending_size", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_VX_cache_top__cache__genblk9__BRA__3__KET____bank__mshr_pending_size__genblk3.configure(this, name(), "VX_cache_top.cache.genblk9[3].bank.mshr_pending_size.genblk3", "genblk3", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal=0; __Vfinal<2; __Vfinal++) {
    }
}
