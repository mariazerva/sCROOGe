; ModuleID = '/root/.cache/pocl/uncached/tempfile_Ylwi6P.cl'
source_filename = "/root/.cache/pocl/uncached/tempfile_Ylwi6P.cl"
target datalayout = "e-m:e-p:32:32-i64:64-n32-S128"
target triple = "riscv32-unknown-unknown-elf"

%union.dim3_t = type { %struct.anon }
%struct.anon = type { i32, i32, i32 }

@blockDim = external local_unnamed_addr global %union.dim3_t, align 4
@g_global_offset = external local_unnamed_addr global %union.dim3_t, align 4
@blockIdx = external thread_local global %union.dim3_t, align 4
@threadIdx = external thread_local global %union.dim3_t, align 4

define void @dependent_operations(ptr %ArgBuffer) {
entry:
  %A_offset_ptr = getelementptr i8, ptr %ArgBuffer, i32 0
  %A_loaded = load ptr, ptr %A_offset_ptr, align 4, !vortex.uniform !32
  %B_offset_ptr = getelementptr i8, ptr %ArgBuffer, i32 4
  %B_loaded = load ptr, ptr %B_offset_ptr, align 4, !vortex.uniform !32
  %D_offset_ptr = getelementptr i8, ptr %ArgBuffer, i32 8
  %D_loaded = load ptr, ptr %D_offset_ptr, align 4, !vortex.uniform !32
  %C_offset_ptr = getelementptr i8, ptr %ArgBuffer, i32 12
  %C_loaded = load ptr, ptr %C_offset_ptr, align 4, !vortex.uniform !32
  br label %entry1

entry1:                                           ; preds = %entry
  %0 = tail call align 4 ptr @llvm.threadlocal.address.p0(ptr align 4 @blockIdx)
  %1 = load i32, ptr %0, align 4, !tbaa !33
  %2 = load i32, ptr @blockDim, align 4, !tbaa !33
  %3 = mul i32 %2, %1
  %4 = tail call align 4 ptr @llvm.threadlocal.address.p0(ptr align 4 @threadIdx)
  %5 = load i32, ptr %4, align 4, !tbaa !33
  %6 = add i32 %5, %3
  %7 = load i32, ptr @g_global_offset, align 4, !tbaa !33
  %8 = add i32 %6, %7
  %arrayidx = getelementptr inbounds float, ptr %A_loaded, i32 %8
  %9 = load float, ptr %arrayidx, align 4, !tbaa !36
  %arrayidx1 = getelementptr inbounds float, ptr %B_loaded, i32 %8
  %10 = load float, ptr %arrayidx1, align 4, !tbaa !36
  %add = fadd float %9, %10
  %arrayidx2 = getelementptr inbounds float, ptr %D_loaded, i32 %8
  %11 = load float, ptr %arrayidx2, align 4, !tbaa !36
  %mul = fmul float %add, %11
  %arrayidx3 = getelementptr inbounds float, ptr %C_loaded, i32 %8
  store float %mul, ptr %arrayidx3, align 4, !tbaa !36
  ret void
}

; Function Attrs: mustprogress nocallback nofree nosync nounwind speculatable willreturn memory(none)
declare nonnull ptr @llvm.threadlocal.address.p0(ptr nonnull) #0

define ptr @__vx_get_kernel_callback(i32 %kernel_index) {
entry:
  switch i32 %kernel_index, label %default [
    i32 0, label %case_0
  ]

case_0:                                           ; preds = %entry
  ret ptr @dependent_operations

default:                                          ; preds = %entry
  ret ptr null
}

attributes #0 = { mustprogress nocallback nofree nosync nounwind speculatable willreturn memory(none) }

!llvm.module.flags = !{!0, !1, !2, !4, !5}
!opencl.ocl.version = !{!6}
!llvm.ident = !{!7}
!pocl_meta = !{!8, !9, !10, !11, !12, !13, !14, !15, !16, !17, !18, !19, !20, !21, !22, !23, !24, !25, !26, !27, !28, !29, !30, !31}

!0 = !{i32 1, !"wchar_size", i32 4}
!1 = !{i32 1, !"target-abi", !"ilp32f"}
!2 = !{i32 6, !"riscv-isa", !3}
!3 = !{!"rv32i2p1_m2p0_a2p1_f2p2_d2p2_zicsr2p0"}
!4 = !{i32 8, !"SmallDataLimit", i32 0}
!5 = !{i32 8, !"PIC Level", i32 2}
!6 = !{i32 1, i32 2}
!7 = !{!"clang version 18.1.7 (https://github.com/vortexgpgpu/llvm.git b115a172abc24683b2730b5b601f34e27fe19d93)"}
!8 = !{!"device_aux_functions", !""}
!9 = !{!"device_address_bits", i64 32}
!10 = !{!"device_arg_buffer_launcher", i8 0}
!11 = !{!"device_grid_launcher", i8 0}
!12 = !{!"device_is_spmd", i8 1}
!13 = !{!"device_native_vec_width", i64 512}
!14 = !{!"WGMaxGridDimWidth", i64 0}
!15 = !{!"WGLocalSizeX", i64 0}
!16 = !{!"WGLocalSizeY", i64 0}
!17 = !{!"WGLocalSizeZ", i64 0}
!18 = !{!"WGDynamicLocalSize", i8 1}
!19 = !{!"WGAssumeZeroGlobalOffset", i8 0}
!20 = !{!"device_global_as_id", i64 0}
!21 = !{!"device_local_as_id", i64 0}
!22 = !{!"device_constant_as_id", i64 0}
!23 = !{!"device_args_as_id", i64 0}
!24 = !{!"device_context_as_id", i64 0}
!25 = !{!"device_side_printf", i8 0}
!26 = !{!"device_alloca_locals", i8 0}
!27 = !{!"device_autolocals_to_args", i64 1}
!28 = !{!"device_max_witem_dim", i64 3}
!29 = !{!"device_max_witem_sizes_0", i64 512}
!30 = !{!"device_max_witem_sizes_1", i64 512}
!31 = !{!"device_max_witem_sizes_2", i64 512}
!32 = !{!"vortex.uniform"}
!33 = !{!34, !34, i64 0}
!34 = !{!"omnipotent char", !35, i64 0}
!35 = !{!"Simple C/C++ TBAA"}
!36 = !{!37, !37, i64 0}
!37 = !{!"float", !34, i64 0}
