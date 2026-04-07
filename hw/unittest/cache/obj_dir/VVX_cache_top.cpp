// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VVX_cache_top.h"
#include "VVX_cache_top__Syms.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

VVX_cache_top::VVX_cache_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VVX_cache_top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , core_req_valid{vlSymsp->TOP.core_req_valid}
    , core_req_rw{vlSymsp->TOP.core_req_rw}
    , core_req_byteen{vlSymsp->TOP.core_req_byteen}
    , core_req_atype{vlSymsp->TOP.core_req_atype}
    , core_req_ready{vlSymsp->TOP.core_req_ready}
    , core_rsp_valid{vlSymsp->TOP.core_rsp_valid}
    , core_rsp_ready{vlSymsp->TOP.core_rsp_ready}
    , mem_req_valid{vlSymsp->TOP.mem_req_valid}
    , mem_req_rw{vlSymsp->TOP.mem_req_rw}
    , mem_req_tag{vlSymsp->TOP.mem_req_tag}
    , mem_req_ready{vlSymsp->TOP.mem_req_ready}
    , mem_rsp_valid{vlSymsp->TOP.mem_rsp_valid}
    , mem_rsp_tag{vlSymsp->TOP.mem_rsp_tag}
    , mem_rsp_ready{vlSymsp->TOP.mem_rsp_ready}
    , core_req_tag{vlSymsp->TOP.core_req_tag}
    , core_rsp_tag{vlSymsp->TOP.core_rsp_tag}
    , core_req_addr{vlSymsp->TOP.core_req_addr}
    , core_req_data{vlSymsp->TOP.core_req_data}
    , core_rsp_data{vlSymsp->TOP.core_rsp_data}
    , mem_req_addr{vlSymsp->TOP.mem_req_addr}
    , mem_req_data{vlSymsp->TOP.mem_req_data}
    , mem_rsp_data{vlSymsp->TOP.mem_rsp_data}
    , mem_req_byteen{vlSymsp->TOP.mem_req_byteen}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , __PVT__VX_cache_top__DOT__core_bus_if__BRA__3__KET__{vlSymsp->TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__3__KET__}
    , __PVT__VX_cache_top__DOT__core_bus_if__BRA__2__KET__{vlSymsp->TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__2__KET__}
    , __PVT__VX_cache_top__DOT__core_bus_if__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__1__KET__}
    , __PVT__VX_cache_top__DOT__core_bus_if__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cache_top__DOT__core_bus_if__BRA__0__KET__}
    , __PVT__VX_cache_top__DOT__mem_bus_if{vlSymsp->TOP.__PVT__VX_cache_top__DOT__mem_bus_if}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VVX_cache_top::VVX_cache_top(const char* _vcname__)
    : VVX_cache_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VVX_cache_top::~VVX_cache_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation loop

void VVX_cache_top___024root___eval_initial(VVX_cache_top___024root* vlSelf);
void VVX_cache_top___024root___eval_settle(VVX_cache_top___024root* vlSelf);
void VVX_cache_top___024root___eval(VVX_cache_top___024root* vlSelf);
QData VVX_cache_top___024root___change_request(VVX_cache_top___024root* vlSelf);
#ifdef VL_DEBUG
void VVX_cache_top___024root___eval_debug_assertions(VVX_cache_top___024root* vlSelf);
#endif  // VL_DEBUG
void VVX_cache_top___024root___final(VVX_cache_top___024root* vlSelf);

static void _eval_initial_loop(VVX_cache_top__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    VVX_cache_top___024root___eval_initial(&(vlSymsp->TOP));
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial loop\n"););
        VVX_cache_top___024root___eval_settle(&(vlSymsp->TOP));
        VVX_cache_top___024root___eval(&(vlSymsp->TOP));
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = VVX_cache_top___024root___change_request(&(vlSymsp->TOP));
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("/vortex/hw/rtl/cache/VX_cache_top.sv", 16, "",
                "Verilated model didn't DC converge\n"
                "- See https://verilator.org/warn/DIDNOTCONVERGE");
        } else {
            __Vchange = VVX_cache_top___024root___change_request(&(vlSymsp->TOP));
        }
    } while (VL_UNLIKELY(__Vchange));
}

void VVX_cache_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VVX_cache_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VVX_cache_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        VVX_cache_top___024root___eval(&(vlSymsp->TOP));
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = VVX_cache_top___024root___change_request(&(vlSymsp->TOP));
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("/vortex/hw/rtl/cache/VX_cache_top.sv", 16, "",
                "Verilated model didn't converge\n"
                "- See https://verilator.org/warn/DIDNOTCONVERGE");
        } else {
            __Vchange = VVX_cache_top___024root___change_request(&(vlSymsp->TOP));
        }
    } while (VL_UNLIKELY(__Vchange));
    // Evaluate cleanup
}

//============================================================
// Utilities

const char* VVX_cache_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void VVX_cache_top::final() {
    VVX_cache_top___024root___final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VVX_cache_top::hierName() const { return vlSymsp->name(); }
const char* VVX_cache_top::modelName() const { return "VVX_cache_top"; }
unsigned VVX_cache_top::threads() const { return 1; }
