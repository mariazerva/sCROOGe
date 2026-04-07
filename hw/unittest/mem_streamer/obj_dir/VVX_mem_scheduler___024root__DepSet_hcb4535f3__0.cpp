// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_mem_scheduler.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_mem_scheduler__Syms.h"
#include "VVX_mem_scheduler___024root.h"

VL_INLINE_OPT void VVX_mem_scheduler___024root___sequent__TOP__0(VVX_mem_scheduler___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_mem_scheduler__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_mem_scheduler___024root___sequent__TOP__0\n"); );
    // Init
    VlWide<3>/*71:0*/ VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in;
    CData/*2:0*/ __Vdlyvdim0__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0;
    CData/*0:0*/ __Vdlyvval__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0;
    CData/*0:0*/ __Vdlyvset__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0;
    CData/*2:0*/ __Vdlyvdim0__VX_mem_scheduler__DOT__pending_reqs_time__v0;
    VlWide<3>/*72:0*/ __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0;
    CData/*0:0*/ __Vdlyvset__VX_mem_scheduler__DOT__pending_reqs_time__v0;
    CData/*2:0*/ __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r;
    CData/*2:0*/ __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r;
    CData/*2:0*/ __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r;
    CData/*2:0*/ __Vdlyvdim0__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0;
    VlWide<3>/*71:0*/ __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0;
    CData/*7:0*/ __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots;
    CData/*0:0*/ __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r;
    CData/*2:0*/ __Vdlyvdim0__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0;
    CData/*7:0*/ __Vdlyvval__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0;
    // Body
    __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r;
    __Vdlyvset__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0 = 0U;
    __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r;
    __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r;
    __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots 
        = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots;
    __Vdlyvset__VX_mem_scheduler__DOT__pending_reqs_time__v0 = 0U;
    __Vdlyvset__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0 = 0U;
    __Vdlyvset__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0 = 0U;
    __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r 
        = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->core_req_valid)) 
                                | (IData)(vlSelf->core_req_mask)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:100: Assertion failed in %NVX_mem_scheduler: invalid request mask\n",
                          64,VL_TIME_UNITED_Q(1),-12,
                          vlSymsp->name());
                VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 100, "");
            }
        }
    }
    if ((1U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [0U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [0U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [0U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [0U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((2U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [1U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [1U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [1U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [1U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((4U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [2U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [2U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [2U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [2U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((8U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [3U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [3U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [3U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [3U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((0x10U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [4U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [4U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [4U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [4U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((0x20U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [5U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [5U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [5U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [5U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((0x40U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [6U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [6U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [6U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [6U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if ((0x80U & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((0x989680ULL <= ((QData)(VL_TIME_UNITED_Q(1)) 
                                 - (((QData)((IData)(
                                                     vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                     [7U][1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                                                 [7U][0U])))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_mem_scheduler.sv:552: Assertion failed in %NVX_mem_scheduler.unnamedblk2: %t: ***  response timeout: tag=0x%0x (#%0#)\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name(),64,
                              VL_TIME_UNITED_Q(1),-12,
                              8,(0xffU & vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                 [7U][2U]),1,(1U & 
                                              (vlSelf->VX_mem_scheduler__DOT__pending_reqs_time
                                               [7U][2U] 
                                               >> 8U)));
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_mem_scheduler.sv", 552, "");
                }
            }
        }
    }
    if (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push) {
        __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[0U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[0U];
        __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[1U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[1U];
        __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[2U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[2U];
        __Vdlyvset__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0 = 1U;
        __Vdlyvdim0__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0 
            = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r;
    }
    if (((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push) 
         & ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r) 
            | ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r) 
               & (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop))))) {
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[0U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[0U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[1U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[1U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
            = vlSelf->VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in[2U];
    } else if (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop) {
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[0U] 
            = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram
            [vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r][0U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[1U] 
            = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram
            [vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r][1U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
            = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram
            [vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r][2U];
    }
    if (vlSelf->VX_mem_scheduler__DOT__ibuf_push) {
        __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[0U] 
            = (IData)(VL_TIME_UNITED_Q(1));
        __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[1U] 
            = (IData)((VL_TIME_UNITED_Q(1) >> 0x20U));
        __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[2U] 
            = vlSelf->core_req_tag;
        __Vdlyvset__VX_mem_scheduler__DOT__pending_reqs_time__v0 = 1U;
        __Vdlyvdim0__VX_mem_scheduler__DOT__pending_reqs_time__v0 
            = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r;
        __Vdlyvval__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0 
            = vlSelf->core_req_tag;
        __Vdlyvset__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0 = 1U;
        __Vdlyvdim0__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0 
            = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r;
        __Vdlyvval__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0 
            = vlSelf->core_req_mask;
        __Vdlyvset__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0 = 1U;
        __Vdlyvdim0__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0 
            = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r;
        vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask 
            = (((~ ((IData)(1U) << (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r))) 
                & (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask)) 
               | (0xffU & ((IData)(vlSelf->core_req_mask) 
                           << (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r))));
    }
    if (((IData)(vlSelf->mem_rsp_valid) & (IData)(vlSelf->VX_mem_scheduler__DOT__mem_rsp_ready_s))) {
        vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask 
            = (((~ ((IData)(1U) << (IData)(vlSelf->mem_rsp_tag))) 
                & (IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask)) 
               | (0xffU & ((IData)(vlSelf->VX_mem_scheduler__DOT__rsp_rem_mask_n) 
                           << (IData)(vlSelf->mem_rsp_tag))));
    }
    __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r 
        = ((IData)(vlSelf->reset) ? 0U : (7U & ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r) 
                                                + (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push))));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r 
        = __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r;
    if (__Vdlyvset__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0) {
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram[__Vdlyvdim0__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0][0U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[0U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram[__Vdlyvdim0__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0][1U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[1U];
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram[__Vdlyvdim0__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0][2U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram__v0[2U];
    }
    if (__Vdlyvset__VX_mem_scheduler__DOT__pending_reqs_time__v0) {
        vlSelf->VX_mem_scheduler__DOT__pending_reqs_time[__Vdlyvdim0__VX_mem_scheduler__DOT__pending_reqs_time__v0][0U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[0U];
        vlSelf->VX_mem_scheduler__DOT__pending_reqs_time[__Vdlyvdim0__VX_mem_scheduler__DOT__pending_reqs_time__v0][1U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[1U];
        vlSelf->VX_mem_scheduler__DOT__pending_reqs_time[__Vdlyvdim0__VX_mem_scheduler__DOT__pending_reqs_time__v0][2U] 
            = __Vdlyvval__VX_mem_scheduler__DOT__pending_reqs_time__v0[2U];
    }
    if (__Vdlyvset__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0) {
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram[__Vdlyvdim0__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0] 
            = __Vdlyvval__VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram__v0;
    }
    if (__Vdlyvset__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0) {
        vlSelf->VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask[__Vdlyvdim0__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0] 
            = __Vdlyvval__VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask__v0;
    }
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U] 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[0U];
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[1U];
    VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
        = ((0x80U & (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
                     << 1U)) | ((0x40U & (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U] 
                                          >> 1U)) | 
                                (0x3fU & vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r[2U])));
    if (vlSelf->reset) {
        __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r = 0U;
        vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid = 0U;
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r = 1U;
    } else {
        if (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop) {
            __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
                = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r;
            vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r 
                = (7U & ((IData)(2U) + (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)));
        }
        if (vlSelf->VX_mem_scheduler__DOT__ibuf_push) {
            vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid 
                = ((IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r))));
        }
        if (vlSelf->VX_mem_scheduler__DOT__ibuf_pop) {
            vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid 
                = ((~ ((IData)(1U) << (IData)(vlSelf->mem_rsp_tag))) 
                   & (IData)(vlSelf->VX_mem_scheduler__DOT__pending_reqs_valid));
        }
    }
    if (vlSelf->reset) {
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r = 1U;
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r = 1U;
        vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r = 0U;
        __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push) 
                              & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop)))) 
                          | (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_fifo_queue.sv:94: Assertion failed in %NVX_mem_scheduler.req_queue.genblk1.fifo_queue.genblk6: runtime error: incrementing full queue\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_fifo_queue.sv", 94, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop) 
                              & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push)))) 
                          | (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_fifo_queue.sv:95: Assertion failed in %NVX_mem_scheduler.req_queue.genblk1.fifo_queue.genblk6: runtime error: decrementing empty queue\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/libs/VX_fifo_queue.sv", 95, "");
                }
            }
        }
        if (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push) {
            if ((1U & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop)))) {
                vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r = 0U;
                if ((1U == (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r))) {
                    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r = 0U;
                }
                if ((7U == (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r))) {
                    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r = 1U;
                }
            }
        } else if (vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop) {
            vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r = 0U;
            if ((1U == (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r))) {
                vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r = 1U;
            }
            if ((2U == (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r))) {
                vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r = 1U;
            }
        }
        __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r 
            = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_n;
    }
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r;
    vlSelf->mem_req_mask = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                  >> 7U));
    vlSelf->mem_req_rw = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                >> 6U));
    vlSelf->mem_req_byteen = (0xfU & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                      >> 2U));
    vlSelf->mem_req_addr = (0x3fffffffU & ((VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[2U] 
                                            << 0x1cU) 
                                           | (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                                              >> 4U)));
    vlSelf->mem_req_atype = (1U & (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                                   >> 3U));
    vlSelf->mem_req_data = ((VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[1U] 
                             << 0x1dU) | (VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U] 
                                          >> 3U));
    vlSelf->mem_req_tag = (7U & VX_mem_scheduler__DOT____Vcellinp__mem_req_buf__data_in[0U]);
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r 
        = __Vdly__VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r;
    if (vlSelf->reset) {
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r = 0U;
        __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots = 0xffU;
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r = 1U;
        __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r = 0U;
    } else {
        if (vlSelf->VX_mem_scheduler__DOT__ibuf_pop) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY((1U & ((IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots) 
                                     >> (IData)(vlSelf->mem_rsp_tag))))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: VX_allocator.sv:66: Assertion failed in %NVX_mem_scheduler.req_ibuf.allocator: %t: releasing invalid addr %1#\n",
                                  64,VL_TIME_UNITED_Q(1),
                                  -12,vlSymsp->name(),
                                  64,VL_TIME_UNITED_Q(1),
                                  -12,3,(IData)(vlSelf->mem_rsp_tag));
                        VL_STOP_MT("/vortex/hw/rtl/libs/VX_allocator.sv", 66, "");
                    }
                }
            }
        }
        if (vlSelf->VX_mem_scheduler__DOT__ibuf_push) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r)) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: VX_allocator.sv:69: Assertion failed in %NVX_mem_scheduler.req_ibuf.allocator: %t: allocator is full\n",
                                  64,VL_TIME_UNITED_Q(1),
                                  -12,vlSymsp->name(),
                                  64,VL_TIME_UNITED_Q(1),
                                  -12);
                        VL_STOP_MT("/vortex/hw/rtl/libs/VX_allocator.sv", 69, "");
                    }
                }
            }
        }
        vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r 
            = (0xffU == (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n));
        if (((IData)(vlSelf->VX_mem_scheduler__DOT__ibuf_push) 
             | ((IData)(vlSelf->VX_mem_scheduler__DOT__ibuf_pop) 
                & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r)))) {
            vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r 
                = (7U & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n));
        }
        __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots 
            = vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n;
        __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r 
            = (1U & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n)));
    }
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__empty 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r;
    vlSelf->mem_req_valid = (1U & (~ (IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r)));
    vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__full 
        = vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r;
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots 
        = __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots;
    vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r 
        = __Vdly__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r;
    vlSelf->core_req_empty = ((IData)(vlSelf->VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r) 
                              & (IData)(vlSelf->VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r));
}
