# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VVX_cache_top.mk for the caller.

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
	VVX_cache_top \
	VVX_cache_top___024root__DepSet_h9edbfabb__0 \
	VVX_cache_top___024root__DepSet_h9edbfabb__1 \
	VVX_cache_top___024root__DepSet_h9edbfabb__2 \
	VVX_cache_top___024root__DepSet_h763c9220__0 \
	VVX_cache_top___024unit__DepSet_ha36da8de__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VVX_cache_top__ConstPool_0 \
	VVX_cache_top___024root__Slow \
	VVX_cache_top___024root__DepSet_h9edbfabb__0__Slow \
	VVX_cache_top___024root__DepSet_h763c9220__0__Slow \
	VVX_cache_top___024root__DepSet_h763c9220__1__Slow \
	VVX_cache_top___024unit__Slow \
	VVX_cache_top___024unit__DepSet_h89ae607b__0__Slow \
	VVX_cache_top_VX_mem_bus_if__D4_T10__Slow \
	VVX_cache_top_VX_mem_bus_if__D4_T10__DepSet_hb15d137d__0__Slow \
	VVX_cache_top_VX_mem_bus_if__D40_T6__Slow \
	VVX_cache_top_VX_mem_bus_if__D40_T6__DepSet_hd3f6db6d__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VVX_cache_top__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VVX_cache_top__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
