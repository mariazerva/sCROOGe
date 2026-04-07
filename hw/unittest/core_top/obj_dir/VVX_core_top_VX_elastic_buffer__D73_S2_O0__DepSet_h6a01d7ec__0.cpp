// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_elastic_buffer__D73_S2_O0.h"
#include "VVX_core_top__Syms.h"

extern const VlUnpacked<CData/*2:0*/, 16> VVX_core_top__ConstPool__TABLE_h4893871c_0;
extern const VlUnpacked<CData/*0:0*/, 16> VVX_core_top__ConstPool__TABLE_h9e1d19ab_0;
extern const VlUnpacked<CData/*0:0*/, 16> VVX_core_top__ConstPool__TABLE_h233ace7c_0;
extern const VlUnpacked<CData/*0:0*/, 16> VVX_core_top__ConstPool__TABLE_h519abc85_0;

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx1;
    VlWide<8>/*255:0*/ __Vtemp_h25180e4f__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h25180e4f__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[1U] 
                                                   >> 0x13U) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[2U] 
                                                        << 0xdU))));
        __Vtemp_h25180e4f__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h25180e4f__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h25180e4f__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h25180e4f__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0U] 
                << 0xdU) | (IData)(((0x1fffffffffffULL 
                                     & (((QData)((IData)(
                                                         vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                    >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0U] 
                >> 0x13U) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[1U] 
                             << 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h25180e4f__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h25180e4f__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h25180e4f__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h25180e4f__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h25180e4f__0[7U];
    }
    __Vtableidx1 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx1])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx1];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx1])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx1];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx1];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xdU)) & (~ vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask)) 
           & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out);
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx2;
    VlWide<8>/*255:0*/ __Vtemp_h24f9d0e0__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h24f9d0e0__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1f80U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[4U] 
                                                       << 7U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[3U] 
                                                      >> 0x19U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[4U] 
                                                        << 7U))));
        __Vtemp_h24f9d0e0__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h24f9d0e0__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h24f9d0e0__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h24f9d0e0__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[2U] 
                               << 7U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[3U] 
                            << 7U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[2U] 
                                       >> 0x19U)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[3U] 
                               << 7U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h24f9d0e0__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h24f9d0e0__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h24f9d0e0__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h24f9d0e0__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h24f9d0e0__0[7U];
    }
    __Vtableidx2 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx2])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx2];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx2])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx2];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx2];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xeU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 1U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 1U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx3;
    VlWide<8>/*255:0*/ __Vtemp_h5852dd88__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h5852dd88__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1ffeU 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[6U] 
                                                       << 1U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[5U] 
                                                      >> 0x1fU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[6U] 
                                                        << 1U))));
        __Vtemp_h5852dd88__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h5852dd88__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h5852dd88__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h5852dd88__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[4U] 
                               << 1U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1ffeU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[5U] 
                            << 1U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[4U] 
                                       >> 0x1fU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[5U] 
                               << 1U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h5852dd88__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h5852dd88__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h5852dd88__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h5852dd88__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h5852dd88__0[7U];
    }
    __Vtableidx3 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx3])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx3];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx3])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx3];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx3];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xfU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 2U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 2U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx4;
    VlWide<8>/*255:0*/ __Vtemp_h56ae1c7f__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h56ae1c7f__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[8U] 
                                                      >> 5U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[8U] 
                                                        >> 5U))));
        __Vtemp_h56ae1c7f__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h56ae1c7f__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h56ae1c7f__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h56ae1c7f__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[7U] 
                 << 0x1bU) | (0x7ffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[6U] 
                                            >> 5U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[7U] 
                           >> 5U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[8U] 
                                       << 0x1bU) | 
                                      (0x7ffe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[7U] 
                                        >> 5U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h56ae1c7f__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h56ae1c7f__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h56ae1c7f__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h56ae1c7f__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h56ae1c7f__0[7U];
    }
    __Vtableidx4 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx4])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx4];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx4])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx4];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx4];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x10U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 3U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 3U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx5;
    VlWide<8>/*255:0*/ __Vtemp_h56f6bf1e__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h56f6bf1e__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xaU] 
                                                      >> 0xbU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xaU] 
                                                        >> 0xbU))));
        __Vtemp_h56f6bf1e__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h56f6bf1e__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h56f6bf1e__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h56f6bf1e__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[9U] 
                 << 0x15U) | (0x1fe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[8U] 
                                           >> 0xbU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[9U] 
                           >> 0xbU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xaU] 
                                         << 0x15U) 
                                        | (0x1fe000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[9U] 
                                              >> 0xbU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h56f6bf1e__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h56f6bf1e__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h56f6bf1e__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h56f6bf1e__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h56f6bf1e__0[7U];
    }
    __Vtableidx5 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx5])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx5];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx5])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx5];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx5];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x11U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 4U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 4U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx6;
    VlWide<8>/*255:0*/ __Vtemp_h94fda8ce__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h94fda8ce__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xcU] 
                                                      >> 0x11U)) 
                                                  | (0x7e000U 
                                                     & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xdU] 
                                                         << 0xfU) 
                                                        | (0x6000U 
                                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xcU] 
                                                              >> 0x11U))))));
        __Vtemp_h94fda8ce__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h94fda8ce__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h94fda8ce__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h94fda8ce__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xbU] 
                 << 0xfU) | (0x6000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xaU] 
                                        >> 0x11U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xbU] 
                           >> 0x11U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xcU] 
                                          << 0xfU) 
                                         | (0x6000U 
                                            & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xbU] 
                                               >> 0x11U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h94fda8ce__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h94fda8ce__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h94fda8ce__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h94fda8ce__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h94fda8ce__0[7U];
    }
    __Vtableidx6 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx6])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx6];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx6])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx6];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx6];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x12U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 5U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 5U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx7;
    VlWide<8>/*255:0*/ __Vtemp_h569e8a08__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h569e8a08__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1e00U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xfU] 
                                                       << 9U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xeU] 
                                                      >> 0x17U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xfU] 
                                                        << 9U))));
        __Vtemp_h569e8a08__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h569e8a08__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h569e8a08__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h569e8a08__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xdU] 
                               << 9U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1e00U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xeU] 
                            << 9U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xdU] 
                                       >> 0x17U)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xeU] 
                               << 9U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h569e8a08__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h569e8a08__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h569e8a08__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h569e8a08__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h569e8a08__0[7U];
    }
    __Vtableidx7 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx7])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx7];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx7])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx7];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx7];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x13U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 6U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 6U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx8;
    VlWide<8>/*255:0*/ __Vtemp_h92ed2bdc__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h92ed2bdc__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1ff8U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x11U] 
                                                       << 3U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x10U] 
                                                      >> 0x1dU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x11U] 
                                                        << 3U))));
        __Vtemp_h92ed2bdc__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h92ed2bdc__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h92ed2bdc__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h92ed2bdc__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xfU] 
                               << 3U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1ff8U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x10U] 
                            << 3U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0xfU] 
                                       >> 0x1dU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x10U] 
                               << 3U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h92ed2bdc__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h92ed2bdc__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h92ed2bdc__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h92ed2bdc__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h92ed2bdc__0[7U];
    }
    __Vtableidx8 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx8])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx8];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx8])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx8];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx8];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x14U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 7U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 7U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx9;
    VlWide<8>/*255:0*/ __Vtemp_h9165a025__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h9165a025__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x13U] 
                                                      >> 3U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x13U] 
                                                        >> 3U))));
        __Vtemp_h9165a025__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h9165a025__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h9165a025__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h9165a025__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x12U] 
                 << 0x1dU) | (0x1fffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x11U] 
                                             >> 3U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x12U] 
                           >> 3U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x13U] 
                                       << 0x1dU) | 
                                      (0x1fffe000U 
                                       & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x12U] 
                                          >> 3U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h9165a025__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h9165a025__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h9165a025__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h9165a025__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h9165a025__0[7U];
    }
    __Vtableidx9 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                     << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                           << 1U) | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx9])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx9];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx9])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx9];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx9];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x15U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 8U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 8U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx10;
    VlWide<8>/*255:0*/ __Vtemp_h6008f710__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h6008f710__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x15U] 
                                                      >> 9U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x15U] 
                                                        >> 9U))));
        __Vtemp_h6008f710__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h6008f710__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h6008f710__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h6008f710__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x14U] 
                 << 0x17U) | (0x7fe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x13U] 
                                           >> 9U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x14U] 
                           >> 9U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x15U] 
                                       << 0x17U) | 
                                      (0x7fe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x14U] 
                                        >> 9U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h6008f710__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h6008f710__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h6008f710__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h6008f710__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h6008f710__0[7U];
    }
    __Vtableidx10 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx10])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx10];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx10])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx10];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx10];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x16U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 9U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 9U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx11;
    VlWide<8>/*255:0*/ __Vtemp_hf7341214__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hf7341214__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x17U] 
                                                      >> 0xfU)) 
                                                  | (0x7e000U 
                                                     & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x18U] 
                                                         << 0x11U) 
                                                        | (0x1e000U 
                                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x17U] 
                                                              >> 0xfU))))));
        __Vtemp_hf7341214__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hf7341214__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hf7341214__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hf7341214__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x16U] 
                 << 0x11U) | (0x1e000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x15U] 
                                          >> 0xfU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x16U] 
                           >> 0xfU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x17U] 
                                         << 0x11U) 
                                        | (0x1e000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x16U] 
                                              >> 0xfU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hf7341214__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hf7341214__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hf7341214__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hf7341214__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hf7341214__0[7U];
    }
    __Vtableidx11 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx11])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx11];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx11])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx11];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx11];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x17U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xaU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xaU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx12;
    VlWide<8>/*255:0*/ __Vtemp_h6e01897d__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h6e01897d__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1800U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1aU] 
                                                       << 0xbU)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x19U] 
                                                      >> 0x15U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1aU] 
                                                        << 0xbU))));
        __Vtemp_h6e01897d__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h6e01897d__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h6e01897d__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h6e01897d__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x18U] 
                               << 0xbU)) | (IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                    >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1800U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x19U] 
                            << 0xbU)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x18U] 
                                         >> 0x15U)) 
               | (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x19U] 
                                 << 0xbU)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h6e01897d__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h6e01897d__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h6e01897d__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h6e01897d__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h6e01897d__0[7U];
    }
    __Vtableidx12 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx12])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx12];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx12])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx12];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx12];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x18U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xbU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xbU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx13;
    VlWide<8>/*255:0*/ __Vtemp_h9234bc7d__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h9234bc7d__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1fe0U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1cU] 
                                                       << 5U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1bU] 
                                                      >> 0x1bU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1cU] 
                                                        << 5U))));
        __Vtemp_h9234bc7d__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h9234bc7d__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h9234bc7d__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h9234bc7d__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1aU] 
                               << 5U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1fe0U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1bU] 
                            << 5U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1aU] 
                                       >> 0x1bU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1bU] 
                               << 5U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h9234bc7d__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h9234bc7d__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h9234bc7d__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h9234bc7d__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h9234bc7d__0[7U];
    }
    __Vtableidx13 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx13])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx13];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx13])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx13];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx13];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x19U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xcU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xcU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx14;
    VlWide<8>/*255:0*/ __Vtemp_h92261d1b__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h92261d1b__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1eU] 
                                                      >> 1U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1eU] 
                                                        >> 1U))));
        __Vtemp_h92261d1b__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h92261d1b__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h92261d1b__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h92261d1b__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1dU] 
                 << 0x1fU) | (0x7fffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1cU] 
                                             >> 1U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1dU] 
                           >> 1U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1eU] 
                                       << 0x1fU) | 
                                      (0x7fffe000U 
                                       & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1dU] 
                                          >> 1U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h92261d1b__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h92261d1b__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h92261d1b__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h92261d1b__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h92261d1b__0[7U];
    }
    __Vtableidx14 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx14])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx14];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx14])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx14];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx14];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1aU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xdU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xdU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx15;
    VlWide<8>/*255:0*/ __Vtemp_hf7952935__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hf7952935__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x20U] 
                                                      >> 7U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x20U] 
                                                        >> 7U))));
        __Vtemp_hf7952935__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hf7952935__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hf7952935__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hf7952935__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1fU] 
                 << 0x19U) | (0x1ffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1eU] 
                                            >> 7U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1fU] 
                           >> 7U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x20U] 
                                       << 0x19U) | 
                                      (0x1ffe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x1fU] 
                                        >> 7U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hf7952935__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hf7952935__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hf7952935__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hf7952935__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hf7952935__0[7U];
    }
    __Vtableidx15 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx15])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx15];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx15])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx15];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx15];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1bU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xeU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xeU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx16;
    VlWide<8>/*255:0*/ __Vtemp_hf7388c08__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hf7388c08__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x22U] 
                                                      >> 0xdU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x22U] 
                                                        >> 0xdU))));
        __Vtemp_hf7388c08__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hf7388c08__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hf7388c08__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hf7388c08__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x21U] 
                 << 0x13U) | (0x7e000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x20U] 
                                          >> 0xdU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x21U] 
                           >> 0xdU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x22U] 
                                         << 0x13U) 
                                        | (0x7e000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x21U] 
                                              >> 0xdU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hf7388c08__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hf7388c08__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hf7388c08__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hf7388c08__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hf7388c08__0[7U];
    }
    __Vtableidx16 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx16])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx16];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx16])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx16];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx16];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1cU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xfU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0xfU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx17;
    VlWide<8>/*255:0*/ __Vtemp_h298ab7a1__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h298ab7a1__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x24U] 
                                                   >> 0x13U) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x25U] 
                                                        << 0xdU))));
        __Vtemp_h298ab7a1__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h298ab7a1__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h298ab7a1__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h298ab7a1__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x23U] 
                << 0xdU) | (IData)(((0x1fffffffffffULL 
                                     & (((QData)((IData)(
                                                         vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                    >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x23U] 
                >> 0x13U) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x24U] 
                             << 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h298ab7a1__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h298ab7a1__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h298ab7a1__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h298ab7a1__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h298ab7a1__0[7U];
    }
    __Vtableidx17 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx17])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx17];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx17])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx17];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx17];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1dU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x10U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x10U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx18;
    VlWide<8>/*255:0*/ __Vtemp_hf70c1051__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hf70c1051__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1f80U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x27U] 
                                                       << 7U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x26U] 
                                                      >> 0x19U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x27U] 
                                                        << 7U))));
        __Vtemp_hf70c1051__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hf70c1051__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hf70c1051__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hf70c1051__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x25U] 
                               << 7U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1f80U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x26U] 
                            << 7U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x25U] 
                                       >> 0x19U)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x26U] 
                               << 7U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hf70c1051__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hf70c1051__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hf70c1051__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hf70c1051__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hf70c1051__0[7U];
    }
    __Vtableidx18 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx18])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx18];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx18])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx18];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx18];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1eU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x11U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x11U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx19;
    VlWide<8>/*255:0*/ __Vtemp_h50ab5ed3__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h50ab5ed3__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1ffeU 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x29U] 
                                                       << 1U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x28U] 
                                                      >> 0x1fU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x29U] 
                                                        << 1U))));
        __Vtemp_h50ab5ed3__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h50ab5ed3__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h50ab5ed3__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h50ab5ed3__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x27U] 
                               << 1U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1ffeU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x28U] 
                            << 1U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x27U] 
                                       >> 0x1fU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x28U] 
                               << 1U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h50ab5ed3__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h50ab5ed3__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h50ab5ed3__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h50ab5ed3__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h50ab5ed3__0[7U];
    }
    __Vtableidx19 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx19])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx19];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx19])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx19];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx19];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1fU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x12U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x12U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx20;
    VlWide<8>/*255:0*/ __Vtemp_h2bfc0cdd__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h2bfc0cdd__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2bU] 
                                                      >> 5U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2bU] 
                                                        >> 5U))));
        __Vtemp_h2bfc0cdd__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h2bfc0cdd__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h2bfc0cdd__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h2bfc0cdd__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2aU] 
                 << 0x1bU) | (0x7ffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x29U] 
                                            >> 5U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2aU] 
                           >> 5U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2bU] 
                                       << 0x1bU) | 
                                      (0x7ffe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2aU] 
                                        >> 5U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h2bfc0cdd__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h2bfc0cdd__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h2bfc0cdd__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h2bfc0cdd__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h2bfc0cdd__0[7U];
    }
    __Vtableidx20 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx20])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx20];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx20])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx20];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx20];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U]) 
            & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                  >> 0x13U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x13U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx21;
    VlWide<8>/*255:0*/ __Vtemp_h4ce4a064__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h4ce4a064__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2dU] 
                                                      >> 0xbU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2dU] 
                                                        >> 0xbU))));
        __Vtemp_h4ce4a064__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h4ce4a064__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h4ce4a064__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h4ce4a064__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2cU] 
                 << 0x15U) | (0x1fe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2bU] 
                                           >> 0xbU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2cU] 
                           >> 0xbU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2dU] 
                                         << 0x15U) 
                                        | (0x1fe000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2cU] 
                                              >> 0xbU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h4ce4a064__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h4ce4a064__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h4ce4a064__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h4ce4a064__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h4ce4a064__0[7U];
    }
    __Vtableidx21 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx21])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx21];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx21])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx21];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx21];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 1U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x14U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x14U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx22;
    VlWide<8>/*255:0*/ __Vtemp_h91f79622__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h91f79622__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2fU] 
                                                      >> 0x11U)) 
                                                  | (0x7e000U 
                                                     & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x30U] 
                                                         << 0xfU) 
                                                        | (0x6000U 
                                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2fU] 
                                                              >> 0x11U))))));
        __Vtemp_h91f79622__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h91f79622__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h91f79622__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h91f79622__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2eU] 
                 << 0xfU) | (0x6000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2dU] 
                                        >> 0x11U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2eU] 
                           >> 0x11U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2fU] 
                                          << 0xfU) 
                                         | (0x6000U 
                                            & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x2eU] 
                                               >> 0x11U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h91f79622__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h91f79622__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h91f79622__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h91f79622__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h91f79622__0[7U];
    }
    __Vtableidx22 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx22])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx22];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx22])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx22];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx22];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 2U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x15U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x15U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx23;
    VlWide<8>/*255:0*/ __Vtemp_hf55820a4__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hf55820a4__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1e00U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x32U] 
                                                       << 9U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x31U] 
                                                      >> 0x17U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x32U] 
                                                        << 9U))));
        __Vtemp_hf55820a4__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hf55820a4__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hf55820a4__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hf55820a4__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x30U] 
                               << 9U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1e00U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x31U] 
                            << 9U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x30U] 
                                       >> 0x17U)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x31U] 
                               << 9U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hf55820a4__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hf55820a4__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hf55820a4__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hf55820a4__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hf55820a4__0[7U];
    }
    __Vtableidx23 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx23])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx23];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx23])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx23];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx23];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 3U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x16U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x16U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx24;
    VlWide<8>/*255:0*/ __Vtemp_h8245cac5__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h8245cac5__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1ff8U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x34U] 
                                                       << 3U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x33U] 
                                                      >> 0x1dU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x34U] 
                                                        << 3U))));
        __Vtemp_h8245cac5__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h8245cac5__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h8245cac5__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h8245cac5__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x32U] 
                               << 3U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1ff8U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x33U] 
                            << 3U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x32U] 
                                       >> 0x1dU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x33U] 
                               << 3U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h8245cac5__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h8245cac5__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h8245cac5__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h8245cac5__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h8245cac5__0[7U];
    }
    __Vtableidx24 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx24])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx24];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx24])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx24];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx24];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 4U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x17U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x17U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx25;
    VlWide<8>/*255:0*/ __Vtemp_h8cc2e47a__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h8cc2e47a__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x36U] 
                                                      >> 3U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x36U] 
                                                        >> 3U))));
        __Vtemp_h8cc2e47a__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h8cc2e47a__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h8cc2e47a__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h8cc2e47a__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x35U] 
                 << 0x1dU) | (0x1fffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x34U] 
                                             >> 3U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x35U] 
                           >> 3U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x36U] 
                                       << 0x1dU) | 
                                      (0x1fffe000U 
                                       & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x35U] 
                                          >> 3U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h8cc2e47a__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h8cc2e47a__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h8cc2e47a__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h8cc2e47a__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h8cc2e47a__0[7U];
    }
    __Vtableidx25 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx25])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx25];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx25])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx25];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx25];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 5U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x18U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x18U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx26;
    VlWide<8>/*255:0*/ __Vtemp_hea5bc43f__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hea5bc43f__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x38U] 
                                                      >> 9U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x38U] 
                                                        >> 9U))));
        __Vtemp_hea5bc43f__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hea5bc43f__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hea5bc43f__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hea5bc43f__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x37U] 
                 << 0x17U) | (0x7fe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x36U] 
                                           >> 9U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x37U] 
                           >> 9U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x38U] 
                                       << 0x17U) | 
                                      (0x7fe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x37U] 
                                        >> 9U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hea5bc43f__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hea5bc43f__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hea5bc43f__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hea5bc43f__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hea5bc43f__0[7U];
    }
    __Vtableidx26 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx26])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx26];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx26])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx26];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx26];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 6U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x19U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x19U));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx27;
    VlWide<8>/*255:0*/ __Vtemp_h5bd02db1__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h5bd02db1__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3aU] 
                                                      >> 0xfU)) 
                                                  | (0x7e000U 
                                                     & ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3bU] 
                                                         << 0x11U) 
                                                        | (0x1e000U 
                                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3aU] 
                                                              >> 0xfU))))));
        __Vtemp_h5bd02db1__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h5bd02db1__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h5bd02db1__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h5bd02db1__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x39U] 
                 << 0x11U) | (0x1e000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x38U] 
                                          >> 0xfU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x39U] 
                           >> 0xfU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3aU] 
                                         << 0x11U) 
                                        | (0x1e000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x39U] 
                                              >> 0xfU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h5bd02db1__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h5bd02db1__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h5bd02db1__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h5bd02db1__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h5bd02db1__0[7U];
    }
    __Vtableidx27 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx27])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx27];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx27])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx27];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx27];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 7U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1aU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1aU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx28;
    VlWide<8>/*255:0*/ __Vtemp_hea302c9c__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_hea302c9c__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1800U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3dU] 
                                                       << 0xbU)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3cU] 
                                                      >> 0x15U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3dU] 
                                                        << 0xbU))));
        __Vtemp_hea302c9c__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_hea302c9c__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_hea302c9c__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_hea302c9c__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3bU] 
                               << 0xbU)) | (IData)(
                                                   ((0x1fffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                    >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1800U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3cU] 
                            << 0xbU)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3bU] 
                                         >> 0x15U)) 
               | (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3cU] 
                                 << 0xbU)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_hea302c9c__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_hea302c9c__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_hea302c9c__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_hea302c9c__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_hea302c9c__0[7U];
    }
    __Vtableidx28 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx28])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx28];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx28])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx28];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx28];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 8U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1bU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1bU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx29;
    VlWide<8>/*255:0*/ __Vtemp_h91f3565f__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h91f3565f__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((
                                                   (0x1fe0U 
                                                    & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3fU] 
                                                       << 5U)) 
                                                   | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3eU] 
                                                      >> 0x1bU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3fU] 
                                                        << 5U))));
        __Vtemp_h91f3565f__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h91f3565f__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h91f3565f__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h91f3565f__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = ((0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3dU] 
                               << 5U)) | (IData)(((0x1fffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                                                  >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = (((0x1fe0U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3eU] 
                            << 5U)) | (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3dU] 
                                       >> 0x1bU)) | 
               (0xffffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3eU] 
                               << 5U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h91f3565f__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h91f3565f__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h91f3565f__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h91f3565f__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h91f3565f__0[7U];
    }
    __Vtableidx29 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx29])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx29];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx29])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx29];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx29];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 9U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1cU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1cU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx30;
    VlWide<8>/*255:0*/ __Vtemp_h25840560__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h25840560__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x41U] 
                                                      >> 1U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x41U] 
                                                        >> 1U))));
        __Vtemp_h25840560__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h25840560__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h25840560__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h25840560__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x40U] 
                 << 0x1fU) | (0x7fffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x3fU] 
                                             >> 1U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x40U] 
                           >> 1U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x41U] 
                                       << 0x1fU) | 
                                      (0x7fffe000U 
                                       & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x40U] 
                                          >> 1U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h25840560__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h25840560__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h25840560__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h25840560__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h25840560__0[7U];
    }
    __Vtableidx30 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx30])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx30];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx30])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx30];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx30];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xaU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1dU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1dU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx31;
    VlWide<8>/*255:0*/ __Vtemp_he7a87d53__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_he7a87d53__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x43U] 
                                                      >> 7U)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x43U] 
                                                        >> 7U))));
        __Vtemp_he7a87d53__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_he7a87d53__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_he7a87d53__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_he7a87d53__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x42U] 
                 << 0x19U) | (0x1ffe000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x41U] 
                                            >> 7U))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x42U] 
                           >> 7U)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x43U] 
                                       << 0x19U) | 
                                      (0x1ffe000U & 
                                       (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x42U] 
                                        >> 7U))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_he7a87d53__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_he7a87d53__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_he7a87d53__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_he7a87d53__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_he7a87d53__0[7U];
    }
    __Vtableidx31 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx31])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx31];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx31])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx31];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx31];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xbU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1eU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1eU));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx32;
    VlWide<8>/*255:0*/ __Vtemp_h5bedbf49__0;
    // Body
    if (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) {
        __Vtemp_h5bedbf49__0[3U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     << 0x13U) | ((0x1fffU 
                                                   & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x45U] 
                                                      >> 0xdU)) 
                                                  | (0x7e000U 
                                                     & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x45U] 
                                                        >> 0xdU))));
        __Vtemp_h5bedbf49__0[4U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                                 << 0x13U));
        __Vtemp_h5bedbf49__0[5U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                                 << 0x13U));
        __Vtemp_h5bedbf49__0[6U] = ((vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
                                     >> 0xdU) | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                                 << 0x13U));
        __Vtemp_h5bedbf49__0[7U] = (0x3fU & (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
                                             >> 0xdU));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[0U] 
            = (IData)((0x1fffffffffffULL & (((QData)((IData)(
                                                             vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[1U] 
            = (((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x44U] 
                 << 0x13U) | (0x7e000U & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x43U] 
                                          >> 0xdU))) 
               | (IData)(((0x1fffffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0U])))) 
                          >> 0x20U)));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[2U] 
            = ((0x1fffU & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x44U] 
                           >> 0xdU)) | ((vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x45U] 
                                         << 0x13U) 
                                        | (0x7e000U 
                                           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_data_in[0x44U] 
                                              >> 0xdU))));
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[3U] 
            = __Vtemp_h5bedbf49__0[3U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[4U] 
            = __Vtemp_h5bedbf49__0[4U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[5U] 
            = __Vtemp_h5bedbf49__0[5U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[6U] 
            = __Vtemp_h5bedbf49__0[6U];
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[7U] 
            = __Vtemp_h5bedbf49__0[7U];
    }
    __Vtableidx32 = (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r) 
                      << 3U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop) 
                                 << 2U) | (((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT_____05Fadapter_reset__DOT__genblk1__DOT__reset_r))));
    if ((1U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx32])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r 
            = VVX_core_top__ConstPool__TABLE_h9e1d19ab_0
            [__Vtableidx32];
    }
    if ((2U & VVX_core_top__ConstPool__TABLE_h4893871c_0
         [__Vtableidx32])) {
        vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r 
            = VVX_core_top__ConstPool__TABLE_h233ace7c_0
            [__Vtableidx32];
    }
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r 
        = VVX_core_top__ConstPool__TABLE_h519abc85_0
        [__Vtableidx32];
    if ((0xe5U >= (0xffU & ((IData)(0x73U) * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))) {
        vlSelf->data_out[0U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(1U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   (7U & (((IData)(0x73U) 
                                           * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[1U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(2U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(1U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[2U] = (((0U == (0x1fU & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                  ? 0U : (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                          ((IData)(3U) 
                                           + (7U & 
                                              (((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                               >> 5U)))] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x73U) 
                                                    * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                   ((IData)(2U) + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                   >> (0x1fU & ((IData)(0x73U) 
                                                * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))));
        vlSelf->data_out[3U] = (0x7ffffU & (((0U == 
                                              (0x1fU 
                                               & ((IData)(0x73U) 
                                                  * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))
                                              ? 0U : 
                                             (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                              ((IData)(4U) 
                                               + (7U 
                                                  & (((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                     >> 5U)))] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)))))) 
                                            | (vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__shift_reg[
                                               ((IData)(3U) 
                                                + (7U 
                                                   & (((IData)(0x73U) 
                                                       * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r)) 
                                                      >> 5U)))] 
                                               >> (0x1fU 
                                                   & ((IData)(0x73U) 
                                                      * (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r))))));
    } else {
        vlSelf->data_out[0U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[0U];
        vlSelf->data_out[1U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[1U];
        vlSelf->data_out[2U] = vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[2U];
        vlSelf->data_out[3U] = (0x7ffffU & vlSelf->genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT____Vxrand_h47451682__0[3U]);
    }
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__1(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___sequent__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__1\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xcU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1fU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_INLINE_OPT void VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___combo__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0\n"); );
    // Body
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__pop 
        = ((IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__valid_out_r) 
           & (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__req_ready_out 
              >> 0x1fU));
}
