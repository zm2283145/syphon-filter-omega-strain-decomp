/*
 * SFOGame/Source/humanAnimData: 6 files, 0020A540-0020A630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020A540 */
#pragma push /* merge_units */
#include "types.h"

/* This wrapper keeps a stack frame and a real call (no tail call): built at a lower optimization level. */
#pragma optimization_level 2

#if 0 /* merge_units */
extern void std_swap_vectordeleterR_vectordeleterR_14(void* self);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_14(); /* merge_units */


/* Forwards to std_swap_vectordeleterR_vectordeleterR_14. */
void std_vector_deleter_cSkaBlendSequenceItem_swap(void* self)
{
    std_swap_vectordeleterR_vectordeleterR_14(self);
}
static inline void merge_flush_func_0020A540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A540 */

/* merge_units: begin func_0020A560 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Triple { int unk0; int unk4; int unk8; } Triple;
#if 0 /* merge_units */
extern void Metrowerks_swap_compressedpairR_compressedpairR(Triple* dst, Triple* src);
#endif /* merge_units */
void Metrowerks_swap_compressedpairR_compressedpairR(void); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_cSkaBlendSequenceItemPR_cSkaBlendSequenceItemPR(int* dst, int* src);
#endif /* merge_units */
void std_swap_cSkaBlendSequenceItemPR_cSkaBlendSequenceItemPR(); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_uintR_uintR(int* dst, int* src);
#endif /* merge_units */
void std_swap_uintR_uintR(); /* merge_units */


/* Assigns src to dst member by member (no-op on self-assignment). */
void std_swap_vectordeleterR_vectordeleterR_14(Triple* dst, Triple* src)
{ extern void Metrowerks_swap_compressedpairR_compressedpairR(Triple* dst, Triple* src); /* merge_units */
    if (dst != src) {
        Metrowerks_swap_compressedpairR_compressedpairR(dst, src);
        std_swap_cSkaBlendSequenceItemPR_cSkaBlendSequenceItemPR(&dst->unk8, &src->unk8);
        std_swap_uintR_uintR(&dst->unk4, &src->unk4);
    }
}
static inline void merge_flush_func_0020A560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A560 */

/* merge_units: begin func_0020A5D0 */
#pragma push /* merge_units */
#pragma optimization_level 1

/* Swaps two ints. */
void std_swap_uintR_uintR(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}
static inline void merge_flush_func_0020A5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A5D0 */

/* merge_units: begin func_0020A5F0 */
#pragma push /* merge_units */
#pragma optimization_level 1
void std_swap_cSkaBlendSequenceItemPR_cSkaBlendSequenceItemPR(int* a, int* b)
{
    int t = *a;
    *a = *b;
    *b = t;
}
#pragma optimization_level reset
static inline void merge_flush_func_0020A5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A5F0 */

/* merge_units: begin func_0020A610 */
#pragma push /* merge_units */
#include "call_wrapper_o1.h"

#pragma optimization_level 1
DEFINE_CALL_WRAPPER(Metrowerks_swap_compressedpairR_compressedpairR, compressed_pair_cAllocator_cSkaBlendSequenceItem_int_swap)
#pragma optimization_level reset
static inline void merge_flush_func_0020A610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A610 */

/* merge_units: begin func_0020A630 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_swap(void);

/* Forwards to details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_swap. */
void compressed_pair_cAllocator_cSkaBlendSequenceItem_int_swap(void) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_swap();
}
static inline void merge_flush_func_0020A630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A630 */
