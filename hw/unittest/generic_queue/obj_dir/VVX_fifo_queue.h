// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VVX_FIFO_QUEUE_H_
#define VERILATED_VVX_FIFO_QUEUE_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class VVX_fifo_queue__Syms;
class VVX_fifo_queue___024root;
class VVX_fifo_queue___024unit;


// This class is the main interface to the Verilated model
class VVX_fifo_queue VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VVX_fifo_queue__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&push,0,0);
    VL_IN8(&pop,0,0);
    VL_IN8(&data_in,0,0);
    VL_OUT8(&data_out,0,0);
    VL_OUT8(&empty,0,0);
    VL_OUT8(&alm_empty,0,0);
    VL_OUT8(&full,0,0);
    VL_OUT8(&alm_full,0,0);
    VL_OUT8(&size,1,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    VVX_fifo_queue___024unit* const __PVT____024unit;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VVX_fifo_queue___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VVX_fifo_queue(VerilatedContext* contextp, const char* name = "TOP");
    explicit VVX_fifo_queue(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VVX_fifo_queue();
  private:
    VL_UNCOPYABLE(VVX_fifo_queue);  ///< Copying not allowed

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
