// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_mem_scheduler.h for the primary calling header

#ifndef VERILATED_VVX_MEM_SCHEDULER___024ROOT_H_
#define VERILATED_VVX_MEM_SCHEDULER___024ROOT_H_  // guard

#include "verilated.h"

class VVX_mem_scheduler__Syms;
class VVX_mem_scheduler___024unit;


class VVX_mem_scheduler___024root final : public VerilatedModule {
  public:
    // CELLS
    VVX_mem_scheduler___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_IN8(core_req_valid,0,0);
        VL_IN8(core_req_rw,0,0);
        VL_IN8(core_req_mask,0,0);
        VL_IN8(core_req_byteen,3,0);
        VL_IN8(core_req_atype,0,0);
        VL_IN8(core_req_tag,7,0);
        VL_OUT8(core_req_ready,0,0);
        VL_OUT8(core_req_empty,0,0);
        VL_OUT8(core_req_sent,0,0);
        VL_OUT8(core_rsp_valid,0,0);
        VL_OUT8(core_rsp_mask,0,0);
        VL_OUT8(core_rsp_tag,7,0);
        VL_OUT8(core_rsp_sop,0,0);
        VL_OUT8(core_rsp_eop,0,0);
        VL_IN8(core_rsp_ready,0,0);
        VL_OUT8(mem_req_valid,0,0);
        VL_OUT8(mem_req_rw,0,0);
        VL_OUT8(mem_req_mask,0,0);
        VL_OUT8(mem_req_byteen,3,0);
        VL_OUT8(mem_req_atype,0,0);
        VL_OUT8(mem_req_tag,2,0);
        VL_IN8(mem_req_ready,0,0);
        VL_IN8(mem_rsp_valid,0,0);
        VL_IN8(mem_rsp_mask,0,0);
        VL_IN8(mem_rsp_tag,2,0);
        VL_OUT8(mem_rsp_ready,0,0);
        CData/*0:0*/ VX_mem_scheduler__DOT__ibuf_push;
        CData/*0:0*/ VX_mem_scheduler__DOT__ibuf_pop;
        CData/*0:0*/ VX_mem_scheduler__DOT__mem_rsp_ready_s;
        CData/*7:0*/ VX_mem_scheduler__DOT__rsp_rem_mask;
        CData/*0:0*/ VX_mem_scheduler__DOT__rsp_rem_mask_n;
        CData/*7:0*/ VX_mem_scheduler__DOT__pending_reqs_valid;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__empty;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__full;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__push;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__pop;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__empty_r;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__alm_empty_r;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__full_r;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_r;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__used_n;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__wr_ptr_r;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_r;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__rd_ptr_n_r;
        CData/*7:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots;
        CData/*7:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_n;
        CData/*2:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__acquire_addr_r;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__empty_r;
        CData/*0:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__full_r;
        QData/*44:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n;
        CData/*0:0*/ __Vclklast__TOP__clk;
        QData/*44:0*/ __Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__d_n;
        SData/*14:0*/ VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
        SData/*14:0*/ __Vchglast__TOP__VX_mem_scheduler__DOT__req_ibuf__DOT__allocator__DOT__free_slots_sel__DOT__genblk1__DOT__find_first__DOT__s_n;
        VL_IN(core_req_addr,29,0);
        VL_IN(core_req_data,31,0);
        VL_OUT(core_rsp_data,31,0);
        VL_OUT(mem_req_addr,29,0);
        VL_OUT(mem_req_data,31,0);
        VL_IN(mem_rsp_data,31,0);
        VlWide<3>/*71:0*/ VX_mem_scheduler__DOT____Vcellinp__req_queue__data_in;
        VlWide<3>/*71:0*/ VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dout_r;
    };
    struct {
        VlUnpacked<VlWide<3>/*72:0*/, 8> VX_mem_scheduler__DOT__pending_reqs_time;
        VlUnpacked<CData/*0:0*/, 8> VX_mem_scheduler__DOT__genblk11__DOT__rsp_orig_mask;
        VlUnpacked<VlWide<3>/*71:0*/, 8> VX_mem_scheduler__DOT__req_queue__DOT__genblk1__DOT__fifo_queue__DOT__genblk6__DOT__genblk1__DOT__genblk1__DOT__dp_ram__DOT__ram;
        VlUnpacked<CData/*7:0*/, 8> VX_mem_scheduler__DOT__req_ibuf__DOT__data_table__DOT__ram;
    };

    // INTERNAL VARIABLES
    VVX_mem_scheduler__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVX_mem_scheduler___024root(VVX_mem_scheduler__Syms* symsp, const char* name);
    ~VVX_mem_scheduler___024root();
    VL_UNCOPYABLE(VVX_mem_scheduler___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
