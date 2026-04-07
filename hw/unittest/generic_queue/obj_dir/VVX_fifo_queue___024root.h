// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_fifo_queue.h for the primary calling header

#ifndef VERILATED_VVX_FIFO_QUEUE___024ROOT_H_
#define VERILATED_VVX_FIFO_QUEUE___024ROOT_H_  // guard

#include "verilated.h"

class VVX_fifo_queue__Syms;
class VVX_fifo_queue___024unit;


class VVX_fifo_queue___024root final : public VerilatedModule {
  public:
    // CELLS
    VVX_fifo_queue___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(push,0,0);
    VL_IN8(pop,0,0);
    VL_IN8(data_in,0,0);
    VL_OUT8(data_out,0,0);
    VL_OUT8(empty,0,0);
    VL_OUT8(alm_empty,0,0);
    VL_OUT8(full,0,0);
    VL_OUT8(alm_full,0,0);
    VL_OUT8(size,1,0);
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__empty_r;
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__alm_empty_r;
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__full_r;
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__alm_full_r;
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__used_r;
    CData/*0:0*/ VX_fifo_queue__DOT__genblk6__DOT__used_n;
    CData/*1:0*/ VX_fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__shift_reg;
    CData/*0:0*/ __Vclklast__TOP__clk;

    // INTERNAL VARIABLES
    VVX_fifo_queue__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_fifo_queue___024root(VVX_fifo_queue__Syms* symsp, const char* name);
    ~VVX_fifo_queue___024root();
    VL_UNCOPYABLE(VVX_fifo_queue___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
