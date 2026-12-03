/*
 * main/ska: 2 files, 003B6BC0-003B6C20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B6BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* 4x4 matrix copy constructor: the explicit do/while walk is the empty V ctor loop over the rows,
   the goto loop reproduces retail's jump-to-test copy loop; lq/sq quad copy as asm. */
struct V {
    float x, y, z, w;
    V() {}
} __attribute__((aligned(16)));
static inline void QCopy(V* pd, const V* ps) { __int128 q; asm { lq q, 0(ps); sq q, 0(pd) } }
struct M {
    V r[4];
};
#pragma push
#pragma opt_unroll_loops off
extern "C" M* cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(M* d, const M* s)
{
    V* p = d->r;
    V* e = d->r + 4;
    do { p++; } while (p != e);
    {
        int i = 0;
        goto test;
    loop:
        QCopy(&d->r[(unsigned)i], &s->r[(unsigned)i]);
        i++;
    test:
        if (i <= 3) goto loop;
    }
    return d;
}
#pragma pop
static inline void merge_flush_func_003B6BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6BC0 */

/* merge_units: begin func_003B6C20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

extern SkaFlaggedVec* std_vector_pod_int_ctor(SkaFlaggedVec* dst, SkaFlaggedVec* src);
extern SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src);
extern SkaRecordB0* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(SkaRecordB0* dst, SkaRecordB0* src);

/* Copy-construct: base part, word +0xB0, flagged array +0xB4. */
SkaRecordB0* cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(SkaRecordB0* dst, SkaRecordB0* src) {
    cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(dst, src);
    dst->unkB0 = src->unkB0;
    cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(&dst->unkB4, &src->unkB4);
    return dst;
}

/* Copy-construct: copy the array part, then the flag byte. */
SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src) {
    std_vector_pod_int_ctor(dst, src);
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_003B6C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6C20 */
