# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VVX_core_top.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Threaded output mode?  0/1/N threads (from --threads)
VM_THREADS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	VVX_core_top \
	VVX_core_top___024root__DepSet_hca622f62__0 \
	VVX_core_top___024root__DepSet_hca622f62__1 \
	VVX_core_top___024root__DepSet_hca622f62__2 \
	VVX_core_top___024root__DepSet_hca622f62__3 \
	VVX_core_top___024root__DepSet_hca622f62__4 \
	VVX_core_top___024root__DepSet_hca622f62__5 \
	VVX_core_top___024root__DepSet_hca622f62__6 \
	VVX_core_top___024root__DepSet_hca622f62__7 \
	VVX_core_top___024root__DepSet_h42ba9372__0 \
	VVX_core_top___024root__DepSet_h42ba9372__1 \
	VVX_core_top___024unit__DepSet_h08c04990__0 \
	VVX_core_top_VX_ipdom_stack__W3f_D1f__DepSet_hf1713498__0 \
	VVX_core_top_VX_sp_ram__D20_S80_W4__DepSet_h059fa987__0 \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__0 \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__1 \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__2 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__0 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__1 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__2 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__3 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__4 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__5 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__6 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__7 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__8 \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__9 \
	VVX_core_top_VX_elastic_buffer__D73_S2_O0__DepSet_h6a01d7ec__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VVX_core_top__ConstPool_0 \
	VVX_core_top___024root__Slow \
	VVX_core_top___024root__DepSet_hca622f62__0__Slow \
	VVX_core_top___024root__DepSet_hca622f62__1__Slow \
	VVX_core_top___024root__DepSet_hca622f62__2__Slow \
	VVX_core_top___024root__DepSet_hca622f62__3__Slow \
	VVX_core_top___024root__DepSet_hca622f62__4__Slow \
	VVX_core_top___024root__DepSet_hca622f62__5__Slow \
	VVX_core_top___024root__DepSet_hca622f62__6__Slow \
	VVX_core_top___024root__DepSet_hca622f62__7__Slow \
	VVX_core_top___024root__DepSet_hca622f62__8__Slow \
	VVX_core_top___024root__DepSet_hca622f62__9__Slow \
	VVX_core_top___024root__DepSet_h42ba9372__0__Slow \
	VVX_core_top___024unit__Slow \
	VVX_core_top___024unit__DepSet_h01183980__0__Slow \
	VVX_core_top_VX_schedule_if__Slow \
	VVX_core_top_VX_schedule_if__DepSet_h0b86f5a5__0__Slow \
	VVX_core_top_VX_fetch_if__Slow \
	VVX_core_top_VX_fetch_if__DepSet_h5b38aa8f__0__Slow \
	VVX_core_top_VX_writeback_if__Slow \
	VVX_core_top_VX_writeback_if__DepSet_h66715382__0__Slow \
	VVX_core_top_VX_operands_if__Slow \
	VVX_core_top_VX_operands_if__DepSet_he20589a4__0__Slow \
	VVX_core_top_VX_mem_bus_if__D40_T30__Slow \
	VVX_core_top_VX_mem_bus_if__D40_T30__DepSet_h3780fbde__0__Slow \
	VVX_core_top_VX_mem_bus_if__D4_T30__Slow \
	VVX_core_top_VX_mem_bus_if__D4_T30__DepSet_h545736ef__0__Slow \
	VVX_core_top_VX_mem_bus_if__D4_T2d__Slow \
	VVX_core_top_VX_mem_bus_if__D4_T2d__DepSet_h70a690e0__0__Slow \
	VVX_core_top_VX_ipdom_stack__W3f_D1f__Slow \
	VVX_core_top_VX_ipdom_stack__W3f_D1f__DepSet_h314aa23c__0__Slow \
	VVX_core_top_VX_sp_ram__D20_S80_W4__Slow \
	VVX_core_top_VX_sp_ram__D20_S80_W4__DepSet_hac762e75__0__Slow \
	VVX_core_top_VX_warp_ctl_if__Slow \
	VVX_core_top_VX_warp_ctl_if__DepSet_h7d673627__0__Slow \
	VVX_core_top_VX_commit_if__Slow \
	VVX_core_top_VX_commit_if__DepSet_h359d669a__0__Slow \
	VVX_core_top_VX_lsu_mem_if__N20_D4_T2d__Slow \
	VVX_core_top_VX_lsu_mem_if__N20_D4_T2d__DepSet_hb38fb3a3__0__Slow \
	VVX_core_top_VX_lsu_mem_if__N2_D40_T30__Slow \
	VVX_core_top_VX_lsu_mem_if__N2_D40_T30__DepSet_h2a526036__0__Slow \
	VVX_core_top_VX_execute_if__N20__Slow \
	VVX_core_top_VX_execute_if__N20__DepSet_h72b72bea__0__Slow \
	VVX_core_top_VX_execute_if__N4__Slow \
	VVX_core_top_VX_execute_if__N4__DepSet_hcb877747__0__Slow \
	VVX_core_top_VX_commit_if__N4__Slow \
	VVX_core_top_VX_commit_if__N4__DepSet_h70267c73__0__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_h507004c9__0__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__0__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__1__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__2__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__3__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__4__Slow \
	VVX_core_top_VX_stream_arb__N20_D59_O3__DepSet_hc12d964e__5__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h9a047268__0__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__0__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__1__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__2__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__3__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__4__Slow \
	VVX_core_top_VX_stream_arb__N20_D4d_O2__DepSet_h92da67c7__5__Slow \
	VVX_core_top_VX_elastic_buffer__D73_S2_O0__Slow \
	VVX_core_top_VX_elastic_buffer__D73_S2_O0__DepSet_h5ae3a4ac__0__Slow \
	VVX_core_top_VX_elastic_buffer__D73_S2_O0__DepSet_h6a01d7ec__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VVX_core_top__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VVX_core_top__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
