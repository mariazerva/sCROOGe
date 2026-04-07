// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_ipdom_stack__W3f_D1f.h"
#include "VVX_core_top__Syms.h"

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__0__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[0].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[0].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[0].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__0__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__1__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__1__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__1__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[1].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[1].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[1].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__1__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__2__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__2__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__2__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[2].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[2].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[2].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__2__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__3__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__3__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__3__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[3].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[3].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[3].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__3__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__4__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__4__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__4__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[4].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[4].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[4].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__4__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__5__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__5__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__5__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[5].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[5].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[5].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__5__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__6__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__6__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__6__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[6].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[6].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[6].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__6__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__7__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__7__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__7__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[7].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[7].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[7].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__7__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__8__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__8__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__8__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[8].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[8].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[8].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__8__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__9__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__9__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__9__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[9].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[9].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[9].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__9__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__10__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__10__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__10__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[10].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[10].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[10].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__10__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__11__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__11__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__11__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[11].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[11].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[11].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__11__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__12__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__12__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__12__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[12].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[12].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[12].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__12__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__13__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__13__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__13__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[13].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[13].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[13].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__13__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__14__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__14__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__14__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[14].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[14].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[14].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__14__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}

VL_INLINE_OPT void VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__15__KET____DOT__ipdom_stack__0(VVX_core_top_VX_ipdom_stack__W3f_D1f* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VVX_core_top_VX_ipdom_stack__W3f_D1f___sequent__TOP__VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__15__KET____DOT__ipdom_stack__0\n"); );
    // Init
    CData/*4:0*/ __Vdly__rd_ptr;
    CData/*4:0*/ __Vdly__wr_ptr;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v0;
    CData/*0:0*/ __Vdlyvval__slot_set__v0;
    CData/*0:0*/ __Vdlyvset__slot_set__v0;
    CData/*4:0*/ __Vdlyvdim0__slot_set__v1;
    CData/*0:0*/ __Vdlyvval__slot_set__v1;
    CData/*0:0*/ __Vdlyvset__slot_set__v1;
    CData/*4:0*/ __Vdlyvdim0__store__DOT__ram__v0;
    VlWide<4>/*125:0*/ __Vdlyvval__store__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__store__DOT__ram__v0;
    // Body
    __Vdly__rd_ptr = vlSelf->__PVT__rd_ptr;
    __Vdly__wr_ptr = vlSelf->__PVT__wr_ptr;
    __Vdlyvset__slot_set__v0 = 0U;
    __Vdlyvset__slot_set__v1 = 0U;
    __Vdlyvset__store__DOT__ram__v0 = 0U;
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__genblk1__BRA__15__KET____DOT_____05Fipdom_reset__DOT__genblk1__DOT__reset_r) {
        __Vdly__rd_ptr = 0U;
        __Vdly__wr_ptr = 0U;
        vlSelf->__PVT__empty_r = 1U;
        vlSelf->__PVT__full_r = 0U;
    } else {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSelf->__PVT__full)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:51: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[15].ipdom_stack: runtime error: writing to a full stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 51, "");
                }
            }
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__pop)) 
                          | (~ (IData)(vlSelf->__PVT__empty)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:52: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[15].ipdom_stack: runtime error: reading an empty stack!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 52, "");
                }
            }
        }
        if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__push) {
            __Vdly__rd_ptr = vlSelf->__PVT__wr_ptr;
            vlSelf->__PVT__empty_r = 0U;
            __Vdly__wr_ptr = (0x1fU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__wr_ptr)));
            vlSelf->__PVT__full_r = (0x1eU == (IData)(vlSelf->__PVT__wr_ptr));
        } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__pop) {
            __Vdly__wr_ptr = (0x1fU & ((IData)(vlSelf->__PVT__wr_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            __Vdly__rd_ptr = (0x1fU & ((IData)(vlSelf->__PVT__rd_ptr) 
                                       - (IData)(vlSelf->__PVT__d_set_n)));
            vlSelf->__PVT__empty_r = ((0U == (IData)(vlSelf->__PVT__rd_ptr)) 
                                      & (IData)(vlSelf->__PVT__d_set_n));
            vlSelf->__PVT__full_r = 0U;
        }
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if ((1U & (~ ((~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__push)) 
                          | (~ (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__pop)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: VX_ipdom_stack.sv:53: Assertion failed in %NVX_core_top.core.schedule.split_join.genblk1[15].ipdom_stack: runtime error: push and pop in same cycle not supported!\n",
                              64,VL_TIME_UNITED_Q(1),
                              -12,vlSymsp->name());
                    VL_STOP_MT("/vortex/hw/rtl/core/VX_ipdom_stack.sv", 53, "");
                }
            }
        }
    }
    if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__push) {
        vlSelf->__Vlvbound_h24feaf5e__0 = 0U;
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U] 
            = (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0);
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                << 0x1fU) | (IData)((vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT__ipdom_q0 
                                     >> 0x20U)));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U] 
            = (((IData)((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U))))) 
                >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                    & (((QData)((IData)(
                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                        << 0x27U) | 
                                       (((QData)((IData)(
                                                         vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                         << 7U) | ((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                   >> 0x19U)))) 
                                   >> 0x20U)) << 0x1fU));
        vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U] 
            = ((IData)(((0x7fffffffffffffffULL & (((QData)((IData)(
                                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[2U])) 
                                                   << 0x27U) 
                                                  | (((QData)((IData)(
                                                                      vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[1U])) 
                                                      << 7U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP.VX_core_top__DOT__core__DOT__execute__DOT__sfu_unit__DOT__wctl_unit__DOT____Vcellout__rsp_buf__data_out[0U])) 
                                                        >> 0x19U)))) 
                        >> 0x20U)) >> 1U);
        if ((0x1eU >= (IData)(vlSelf->__PVT__wr_ptr))) {
            __Vdlyvval__slot_set__v0 = vlSelf->__Vlvbound_h24feaf5e__0;
            __Vdlyvset__slot_set__v0 = 1U;
            __Vdlyvdim0__slot_set__v0 = vlSelf->__PVT__wr_ptr;
            __Vdlyvval__store__DOT__ram__v0[0U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[0U];
            __Vdlyvval__store__DOT__ram__v0[1U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[1U];
            __Vdlyvval__store__DOT__ram__v0[2U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[2U];
            __Vdlyvval__store__DOT__ram__v0[3U] = vlSelf->store__DOT____Vlvbound_h31fd3b1e__0[3U];
            __Vdlyvset__store__DOT__ram__v0 = 1U;
            __Vdlyvdim0__store__DOT__ram__v0 = vlSelf->__PVT__wr_ptr;
        }
    } else if (vlSymsp->TOP.VX_core_top__DOT__core__DOT__schedule__DOT__split_join__DOT____Vcellinp__genblk1__BRA__15__KET____DOT__ipdom_stack__pop) {
        vlSelf->__Vlvbound_h94964a2b__0 = 1U;
        if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
            __Vdlyvval__slot_set__v1 = vlSelf->__Vlvbound_h94964a2b__0;
            __Vdlyvset__slot_set__v1 = 1U;
            __Vdlyvdim0__slot_set__v1 = vlSelf->__PVT__rd_ptr;
        }
    }
    if (__Vdlyvset__slot_set__v0) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v0] 
            = __Vdlyvval__slot_set__v0;
    }
    if (__Vdlyvset__slot_set__v1) {
        vlSelf->__PVT__slot_set[__Vdlyvdim0__slot_set__v1] 
            = __Vdlyvval__slot_set__v1;
    }
    vlSelf->__PVT__rd_ptr = __Vdly__rd_ptr;
    if (__Vdlyvset__store__DOT__ram__v0) {
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][0U] 
            = __Vdlyvval__store__DOT__ram__v0[0U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][1U] 
            = __Vdlyvval__store__DOT__ram__v0[1U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][2U] 
            = __Vdlyvval__store__DOT__ram__v0[2U];
        vlSelf->__PVT__store__DOT__ram[__Vdlyvdim0__store__DOT__ram__v0][3U] 
            = __Vdlyvval__store__DOT__ram__v0[3U];
    }
    vlSelf->__PVT__wr_ptr = __Vdly__wr_ptr;
    vlSelf->__PVT__empty = vlSelf->__PVT__empty_r;
    vlSelf->__PVT__full = vlSelf->__PVT__full_r;
    if ((0x1eU >= (IData)(vlSelf->__PVT__rd_ptr))) {
        vlSelf->__PVT__d_set_n = vlSelf->__PVT__slot_set
            [vlSelf->__PVT__rd_ptr];
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->__PVT__store__DOT__ram
            [vlSelf->__PVT__rd_ptr][3U];
    } else {
        vlSelf->__PVT__d_set_n = vlSelf->__Vxrand_h9b58951b__0;
        vlSelf->__Vcellout__store__rdata[0U] = vlSelf->store__DOT____Vxrand_h123e5486__1[0U];
        vlSelf->__Vcellout__store__rdata[1U] = vlSelf->store__DOT____Vxrand_h123e5486__1[1U];
        vlSelf->__Vcellout__store__rdata[2U] = vlSelf->store__DOT____Vxrand_h123e5486__1[2U];
        vlSelf->__Vcellout__store__rdata[3U] = vlSelf->store__DOT____Vxrand_h123e5486__1[3U];
    }
}
