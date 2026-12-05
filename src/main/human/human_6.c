/*
 * main/human: 3 files, 001BF240-001BF2E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BF240 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_9(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_001BF240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF240 */

/* merge_units: begin func_001BF280 */
#pragma push /* merge_units */
typedef struct G4_E3C { char pad[0x3C]; } G4_E3C;
#if 0 /* merge_units */
extern void cSplinedMotion_Scalar0To1_opAssign(G4_E3C* d, void* v);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem60; /* merge_units */
#pragma pop /* merge_units */
struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* dest, const struct Elem60* src); /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((void)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n(G4_E3C* p, unsigned int n, void* v)
{
    for (; n != 0; n--, p++) {
        cSplinedMotion_Scalar0To1_opAssign(p, v);
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_func_001BF280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF280 */

/* merge_units: begin human_1BF2E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */
DEFINE_COPY_BACKWARD_ELEMENT(Elem60, 60)
DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_human_1BF2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BF2E0 */
