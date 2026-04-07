// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VVX_fifo_queue.h"
#include "VVX_fifo_queue__Syms.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

VVX_fifo_queue::VVX_fifo_queue(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VVX_fifo_queue__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , push{vlSymsp->TOP.push}
    , pop{vlSymsp->TOP.pop}
    , data_in{vlSymsp->TOP.data_in}
    , data_out{vlSymsp->TOP.data_out}
    , empty{vlSymsp->TOP.empty}
    , alm_empty{vlSymsp->TOP.alm_empty}
    , full{vlSymsp->TOP.full}
    , alm_full{vlSymsp->TOP.alm_full}
    , size{vlSymsp->TOP.size}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VVX_fifo_queue::VVX_fifo_queue(const char* _vcname__)
    : VVX_fifo_queue(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VVX_fifo_queue::~VVX_fifo_queue() {
    delete vlSymsp;
}

//============================================================
// Evaluation loop

void VVX_fifo_queue___024root___eval_initial(VVX_fifo_queue___024root* vlSelf);
void VVX_fifo_queue___024root___eval_settle(VVX_fifo_queue___024root* vlSelf);
void VVX_fifo_queue___024root___eval(VVX_fifo_queue___024root* vlSelf);
#ifdef VL_DEBUG
void VVX_fifo_queue___024root___eval_debug_assertions(VVX_fifo_queue___024root* vlSelf);
#endif  // VL_DEBUG
void VVX_fifo_queue___024root___final(VVX_fifo_queue___024root* vlSelf);

static void _eval_initial_loop(VVX_fifo_queue__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    VVX_fifo_queue___024root___eval_initial(&(vlSymsp->TOP));
    // Evaluate till stable
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial loop\n"););
        VVX_fifo_queue___024root___eval_settle(&(vlSymsp->TOP));
        VVX_fifo_queue___024root___eval(&(vlSymsp->TOP));
    } while (0);
}

void VVX_fifo_queue::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VVX_fifo_queue::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VVX_fifo_queue___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        VVX_fifo_queue___024root___eval(&(vlSymsp->TOP));
    } while (0);
    // Evaluate cleanup
}

//============================================================
// Utilities

const char* VVX_fifo_queue::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void VVX_fifo_queue::final() {
    VVX_fifo_queue___024root___final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VVX_fifo_queue::hierName() const { return vlSymsp->name(); }
const char* VVX_fifo_queue::modelName() const { return "VVX_fifo_queue"; }
unsigned VVX_fifo_queue::threads() const { return 1; }
