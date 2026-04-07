// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_core_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_core_top_VX_elastic_buffer__D73_S2_O0.h"
#include "VVX_core_top__Syms.h"

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__0__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xdU)) & (~ vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask)) 
           & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__1__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xeU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 1U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__2__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0xfU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 2U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__3__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x10U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 3U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__4__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x11U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 4U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__5__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x12U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 5U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__6__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x13U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 6U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__7__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x14U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 7U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__8__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x15U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 8U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__9__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x16U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 9U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__10__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x17U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xaU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__11__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x18U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xbU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__12__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x19U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xcU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__13__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1aU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xdU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__14__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1bU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xeU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__15__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1cU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0xfU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__16__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1dU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x10U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__17__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1eU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x11U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__18__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x46U] 
                >> 0x1fU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                 >> 0x12U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__19__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U]) 
            & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                  >> 0x13U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__20__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 1U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x14U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__21__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 2U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x15U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__22__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 3U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x16U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__23__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 4U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x17U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__24__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 5U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x18U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__25__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 6U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x19U))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__26__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 7U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1aU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__27__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 8U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1bU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__28__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 9U)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                              >> 0x1cU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__29__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xaU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1dU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__30__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xbU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1eU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}

VL_ATTR_COLD void VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0(VVX_core_top_VX_elastic_buffer__D73_S2_O0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVX_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                                                                                                                                                                                                            VVX_core_top_VX_elastic_buffer__D73_S2_O0___settle__TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__genblk1__BRA__31__KET____DOT__out_buf__0\n"); );
    // Body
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
    vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__push 
        = ((((IData)(vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT____Vcellinp__genblk3__BRA__0__KET____DOT__req_local_buf__valid_in) 
             & (vlSymsp->TOP__VX_core_top__DOT__core__DOT__lmem_unit__DOT__lmem_lsu_if__BRA__0__KET__.req_data[0x47U] 
                >> 0xcU)) & (~ (vlSymsp->TOP.VX_core_top__DOT__core__DOT__lmem_unit__DOT__genblk5__BRA__0__KET____DOT__lsu_adapter__DOT__stream_unpack__DOT__genblk1__DOT__sent_mask 
                                >> 0x1fU))) & (IData)(vlSelf->__PVT__genblk1__DOT__skid_buffer__DOT__genblk1__DOT__stream_buffer__DOT__genblk1__DOT__genblk1__DOT__ready_in_r));
}
