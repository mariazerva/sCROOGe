// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_mem_scheduler.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VVX_mem_scheduler__Syms.h"
#include "VVX_mem_scheduler___024unit.h"

extern "C" void dpi_imul(svLogic enable, svLogic is_signed_a, svLogic is_signed_b, int a, int b, int* resultl, int* resulth);

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_imul_TOP____024unit(CData/*0:0*/ enable, CData/*0:0*/ is_signed_a, CData/*0:0*/ is_signed_b, IData/*31:0*/ a, IData/*31:0*/ b, IData/*31:0*/ &resultl, IData/*31:0*/ &resulth) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_imul_TOP____024unit\n"); );
    // Body
    svLogic enable__Vcvt;
    for (size_t enable__Vidx = 0; enable__Vidx < 1; ++enable__Vidx) enable__Vcvt = enable;
    svLogic is_signed_a__Vcvt;
    for (size_t is_signed_a__Vidx = 0; is_signed_a__Vidx < 1; ++is_signed_a__Vidx) is_signed_a__Vcvt = is_signed_a;
    svLogic is_signed_b__Vcvt;
    for (size_t is_signed_b__Vidx = 0; is_signed_b__Vidx < 1; ++is_signed_b__Vidx) is_signed_b__Vcvt = is_signed_b;
    int a__Vcvt;
    for (size_t a__Vidx = 0; a__Vidx < 1; ++a__Vidx) a__Vcvt = a;
    int b__Vcvt;
    for (size_t b__Vidx = 0; b__Vidx < 1; ++b__Vidx) b__Vcvt = b;
    int resultl__Vcvt;
    int resulth__Vcvt;
    dpi_imul(enable__Vcvt, is_signed_a__Vcvt, is_signed_b__Vcvt, a__Vcvt, b__Vcvt, &resultl__Vcvt, &resulth__Vcvt);
    resultl = resultl__Vcvt;
    resulth = resulth__Vcvt;
}

extern "C" void dpi_idiv(svLogic enable, svLogic is_signed, int a, int b, int* quotient, int* remainder);

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_idiv_TOP____024unit(CData/*0:0*/ enable, CData/*0:0*/ is_signed, IData/*31:0*/ a, IData/*31:0*/ b, IData/*31:0*/ &quotient, IData/*31:0*/ &remainder) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_idiv_TOP____024unit\n"); );
    // Body
    svLogic enable__Vcvt;
    for (size_t enable__Vidx = 0; enable__Vidx < 1; ++enable__Vidx) enable__Vcvt = enable;
    svLogic is_signed__Vcvt;
    for (size_t is_signed__Vidx = 0; is_signed__Vidx < 1; ++is_signed__Vidx) is_signed__Vcvt = is_signed;
    int a__Vcvt;
    for (size_t a__Vidx = 0; a__Vidx < 1; ++a__Vidx) a__Vcvt = a;
    int b__Vcvt;
    for (size_t b__Vidx = 0; b__Vidx < 1; ++b__Vidx) b__Vcvt = b;
    int quotient__Vcvt;
    int remainder__Vcvt;
    dpi_idiv(enable__Vcvt, is_signed__Vcvt, a__Vcvt, b__Vcvt, &quotient__Vcvt, &remainder__Vcvt);
    quotient = quotient__Vcvt;
    remainder = remainder__Vcvt;
}

extern "C" int dpi_register();

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_register_TOP____024unit(IData/*31:0*/ &dpi_register__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_register_TOP____024unit\n"); );
    // Body
    int dpi_register__Vfuncrtn__Vcvt;
    dpi_register__Vfuncrtn__Vcvt = dpi_register();
    dpi_register__Vfuncrtn = dpi_register__Vfuncrtn__Vcvt;
}

extern "C" void dpi_assert(int inst, svLogic cond, int delay);

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_assert_TOP____024unit(IData/*31:0*/ inst, CData/*0:0*/ cond, IData/*31:0*/ delay) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_assert_TOP____024unit\n"); );
    // Body
    int inst__Vcvt;
    for (size_t inst__Vidx = 0; inst__Vidx < 1; ++inst__Vidx) inst__Vcvt = inst;
    svLogic cond__Vcvt;
    for (size_t cond__Vidx = 0; cond__Vidx < 1; ++cond__Vidx) cond__Vcvt = cond;
    int delay__Vcvt;
    for (size_t delay__Vidx = 0; delay__Vidx < 1; ++delay__Vidx) delay__Vcvt = delay;
    dpi_assert(inst__Vcvt, cond__Vcvt, delay__Vcvt);
}

extern "C" void dpi_trace(int level, const char* format);

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_TOP____024unit(IData/*31:0*/ level, std::string format) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_TOP____024unit\n"); );
    // Body
    int level__Vcvt;
    for (size_t level__Vidx = 0; level__Vidx < 1; ++level__Vidx) level__Vcvt = level;
    const char* format__Vcvt;
    for (size_t format__Vidx = 0; format__Vidx < 1; ++format__Vidx) format__Vcvt = format.c_str();
    dpi_trace(level__Vcvt, format__Vcvt);
}

extern "C" void dpi_trace_start();

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_start_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_start_TOP____024unit\n"); );
    // Body
    dpi_trace_start();
}

extern "C" void dpi_trace_stop();

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_stop_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_trace_stop_TOP____024unit\n"); );
    // Body
    dpi_trace_stop();
}

extern "C" long long dpi_uuid_gen(svLogic reset, int wid);

VL_INLINE_OPT void VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_uuid_gen_TOP____024unit(CData/*0:0*/ reset, IData/*31:0*/ wid, QData/*63:0*/ &dpi_uuid_gen__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VVX_mem_scheduler___024unit____Vdpiimwrap_dpi_uuid_gen_TOP____024unit\n"); );
    // Body
    svLogic reset__Vcvt;
    for (size_t reset__Vidx = 0; reset__Vidx < 1; ++reset__Vidx) reset__Vcvt = reset;
    int wid__Vcvt;
    for (size_t wid__Vidx = 0; wid__Vidx < 1; ++wid__Vidx) wid__Vcvt = wid;
    long long dpi_uuid_gen__Vfuncrtn__Vcvt;
    dpi_uuid_gen__Vfuncrtn__Vcvt = dpi_uuid_gen(reset__Vcvt, wid__Vcvt);
    dpi_uuid_gen__Vfuncrtn = dpi_uuid_gen__Vfuncrtn__Vcvt;
}
