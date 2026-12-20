/*
 * SFOGame/Source/humanAnimData: 7 files, 0020BA30-0020BB40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020BA30 */
#pragma push /* merge_units */
#include "types.h"

/* This wrapper keeps a stack frame and a real call (no tail call): built at a lower optimization level. */
#pragma optimization_level 2

#if 0 /* merge_units */
extern void std_swap_vectordeleterR_vectordeleterR_16(void* self);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_16(); /* merge_units */


/* Forwards to std_swap_vectordeleterR_vectordeleterR_16. */
void std_vector_deleter_cSkaSwitchItem_swap(void* self)
{
    std_swap_vectordeleterR_vectordeleterR_16(self);
}
static inline void merge_flush_func_0020BA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BA30 */

/* merge_units: begin func_0020BA50 */
#pragma push /* merge_units */
/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

typedef struct Triple { int head; int mid; int tail; } Triple;
#if 0 /* merge_units */
extern void Metrowerks_swap_compressedpairR_compressedpairR_3(Triple* dst, Triple* src);
#endif /* merge_units */
void Metrowerks_swap_compressedpairR_compressedpairR_3(void); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_cSkaSwitchItemPR_cSkaSwitchItemPR(int* dst, int* src);
#endif /* merge_units */
void std_swap_cSkaSwitchItemPR_cSkaSwitchItemPR(); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_uintR_uintR(int* dst, int* src);
#endif /* merge_units */
void std_swap_uintR_uintR(void); /* merge_units */


/* Assignment: copies the three parts unless dst == src. */
void std_swap_vectordeleterR_vectordeleterR_16(Triple* dst, Triple* src)
{ extern void Metrowerks_swap_compressedpairR_compressedpairR_3(Triple* dst, Triple* src); extern void std_swap_uintR_uintR(int* dst, int* src); /* merge_units */
    if (dst != src) {
        Metrowerks_swap_compressedpairR_compressedpairR_3(dst, src);
        std_swap_cSkaSwitchItemPR_cSkaSwitchItemPR(&dst->tail, &src->tail);
        std_swap_uintR_uintR(&dst->mid, &src->mid);
    }
}
static inline void merge_flush_func_0020BA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BA50 */

/* merge_units: begin func_0020BAC0 */
#pragma push /* merge_units */
#pragma optimization_level 1
/* Swaps two ints (unit built at -O1). */
void std_swap_cSkaSwitchItemPR_cSkaSwitchItemPR(int* a, int* b)
{
    int t = *a;
    *a = *b;
    *b = t;
}
#pragma optimization_level reset
static inline void merge_flush_func_0020BAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BAC0 */

/* merge_units: begin func_0020BAE0 */
#pragma push /* merge_units */
#include "call_wrapper_o1.h"

#pragma optimization_level 1
DEFINE_CALL_WRAPPER(Metrowerks_swap_compressedpairR_compressedpairR_3, compressed_pair_cAllocator_cSkaSwitchItem_int_swap)
#pragma optimization_level reset
static inline void merge_flush_func_0020BAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BAE0 */

/* merge_units: begin func_0020BB00 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern void details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_swap(void);

/* Forwards to details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_swap. */
void compressed_pair_cAllocator_cSkaSwitchItem_int_swap(void) {
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_swap();
}
static inline void merge_flush_func_0020BB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BB00 */

/* merge_units: begin func_0020BB20 */
#pragma push /* merge_units */
/* Forward to std_swap_uintR_uintR. */
#pragma optimization_level 1
DEFINE_CALL_WRAPPER(details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_swap, std_swap_uintR_uintR)
#pragma optimization_level reset
static inline void merge_flush_func_0020BB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BB20 */

/* merge_units: begin func_0020BB40 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern char** std_vector_deleter_cSkaSwitchItem_data(void* v);

/* Returns the data pointer of the vector. */
char* std_vector_imp_cSkaSwitchItem_begin(void* v)
{
    return *std_vector_deleter_cSkaSwitchItem_data(v);
}
static inline void merge_flush_func_0020BB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020BB40 */
