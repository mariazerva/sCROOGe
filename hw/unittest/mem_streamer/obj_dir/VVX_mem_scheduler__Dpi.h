// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VVX_MEM_SCHEDULER__DPI_H_
#define VERILATED_VVX_MEM_SCHEDULER__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /vortex/hw/dpi/util_dpi.vh:29:30
    extern void dpi_assert(int inst, svLogic cond, int delay);
    // DPI import at /vortex/hw/dpi/util_dpi.vh:26:30
    extern void dpi_idiv(svLogic enable, svLogic is_signed, int a, int b, int* quotient, int* remainder);
    // DPI import at /vortex/hw/dpi/util_dpi.vh:25:30
    extern void dpi_imul(svLogic enable, svLogic is_signed_a, svLogic is_signed_b, int a, int b, int* resultl, int* resulth);
    // DPI import at /vortex/hw/dpi/util_dpi.vh:28:29
    extern int dpi_register();
    // DPI import at /vortex/hw/dpi/util_dpi.vh:31:30
    extern void dpi_trace(int level, const char* format);
    // DPI import at /vortex/hw/dpi/util_dpi.vh:32:30
    extern void dpi_trace_start();
    // DPI import at /vortex/hw/dpi/util_dpi.vh:33:30
    extern void dpi_trace_stop();
    // DPI import at /vortex/hw/dpi/util_dpi.vh:35:33
    extern long long dpi_uuid_gen(svLogic reset, int wid);

#ifdef __cplusplus
}
#endif

#endif  // guard
