#ifndef COMMON_H
#define COMMON_H

#ifndef TYPE
#define TYPE float
#endif

#endif // COMMON_H

__kernel void dependent_operations(__global const TYPE *A,
                                   __global const TYPE *B,
                                   __global const TYPE *D,
                                   __global TYPE *C) {
    int gid = get_global_id(0);

    // Operation a: Perform an addition
    TYPE temp = A[gid] + B[gid];

    // Operation b: Perform a multiplication that depends on the result of operation a
    C[gid] = temp * D[gid];
}
