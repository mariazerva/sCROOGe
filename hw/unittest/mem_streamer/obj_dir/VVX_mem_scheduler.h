// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VVX_MEM_SCHEDULER_H_
#define VERILATED_VVX_MEM_SCHEDULER_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class VVX_mem_scheduler__Syms;
class VVX_mem_scheduler___024root;
class VVX_mem_scheduler___024unit;


// This class is the main interface to the Verilated model
class VVX_mem_scheduler VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VVX_mem_scheduler__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&core_req_valid,0,0);
    VL_IN8(&core_req_rw,0,0);
    VL_IN8(&core_req_mask,0,0);
    VL_IN8(&core_req_byteen,3,0);
    VL_IN8(&core_req_atype,0,0);
    VL_IN8(&core_req_tag,7,0);
    VL_OUT8(&core_req_ready,0,0);
    VL_OUT8(&core_req_empty,0,0);
    VL_OUT8(&core_req_sent,0,0);
    VL_OUT8(&core_rsp_valid,0,0);
    VL_OUT8(&core_rsp_mask,0,0);
    VL_OUT8(&core_rsp_tag,7,0);
    VL_OUT8(&core_rsp_sop,0,0);
    VL_OUT8(&core_rsp_eop,0,0);
    VL_IN8(&core_rsp_ready,0,0);
    VL_OUT8(&mem_req_valid,0,0);
    VL_OUT8(&mem_req_rw,0,0);
    VL_OUT8(&mem_req_mask,0,0);
    VL_OUT8(&mem_req_byteen,3,0);
    VL_OUT8(&mem_req_atype,0,0);
    VL_OUT8(&mem_req_tag,2,0);
    VL_IN8(&mem_req_ready,0,0);
    VL_IN8(&mem_rsp_valid,0,0);
    VL_IN8(&mem_rsp_mask,0,0);
    VL_IN8(&mem_rsp_tag,2,0);
    VL_OUT8(&mem_rsp_ready,0,0);
    VL_IN(&core_req_addr,29,0);
    VL_IN(&core_req_data,31,0);
    VL_OUT(&core_rsp_data,31,0);
    VL_OUT(&mem_req_addr,29,0);
    VL_OUT(&mem_req_data,31,0);
    VL_IN(&mem_rsp_data,31,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    VVX_mem_scheduler___024unit* const __PVT____024unit;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VVX_mem_scheduler___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VVX_mem_scheduler(VerilatedContext* contextp, const char* name = "TOP");
    explicit VVX_mem_scheduler(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VVX_mem_scheduler();
  private:
    VL_UNCOPYABLE(VVX_mem_scheduler);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
