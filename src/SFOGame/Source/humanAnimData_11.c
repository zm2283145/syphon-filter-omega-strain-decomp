/*
 * SFOGame/Source/humanAnimData: 7 files, 0020ADD0-0020AEE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020ADD0 */
#pragma push /* merge_units */
#include "types.h"

#if 0 /* merge_units */
extern void std_swap_vectordeleterR_vectordeleterR_15(void);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_15(); /* merge_units */


/* Calls std_swap_vectordeleterR_vectordeleterR_15. */
#pragma optimization_level 1
void std_vector_deleter_cSkaTransBLEND_swap(void)
{
    std_swap_vectordeleterR_vectordeleterR_15();
}
#pragma optimization_level reset
static inline void merge_flush_func_0020ADD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020ADD0 */

/* merge_units: begin func_0020ADF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void Metrowerks_swap_compressedpairR_compressedpairR_2(void* dst, void* src);
#endif /* merge_units */
void Metrowerks_swap_compressedpairR_compressedpairR_2(); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_cSkaTransBLENDPR_cSkaTransBLENDPR(void* dst, void* src);
#endif /* merge_units */
void std_swap_cSkaTransBLENDPR_cSkaTransBLENDPR(); /* merge_units */

#if 0 /* merge_units */
extern void std_swap_uintR_uintR(void* dst, void* src);
#endif /* merge_units */
void std_swap_uintR_uintR(void); /* merge_units */


/* Copy-assigns three members (+0, +8, +4) unless self-assignment. */
#pragma optimization_level 1
void std_swap_vectordeleterR_vectordeleterR_15(char* self, char* other)
{ extern void std_swap_uintR_uintR(void* dst, void* src); /* merge_units */
    if (self != other) {
        Metrowerks_swap_compressedpairR_compressedpairR_2(self, other);
        std_swap_cSkaTransBLENDPR_cSkaTransBLENDPR(self + 8, other + 8);
        std_swap_uintR_uintR(self + 4, other + 4);
    }
}
#pragma optimization_level reset
static inline void merge_flush_func_0020ADF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020ADF0 */

/* merge_units: begin func_0020AE60 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

/* Swaps two ints. */
void std_swap_cSkaTransBLENDPR_cSkaTransBLENDPR(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

#pragma pop
static inline void merge_flush_func_0020AE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020AE60 */

/* merge_units: begin func_0020AE80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaTransBLEND_int_swap(void);
#endif /* merge_units */
void compressed_pair_cAllocator_cSkaTransBLEND_int_swap(); /* merge_units */

/* Wrapper around compressed_pair_cAllocator_cSkaTransBLEND_int_swap. */
#pragma optimization_level 1
void Metrowerks_swap_compressedpairR_compressedpairR_2(void) { compressed_pair_cAllocator_cSkaTransBLEND_int_swap(); }
#pragma optimization_level reset
static inline void merge_flush_func_0020AE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020AE80 */

/* merge_units: begin func_0020AEA0 */
#pragma push /* merge_units */
/* This wrapper keeps a stack frame and a real call (no tail call): built at a lower optimization level. */
#pragma optimization_level 2

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap(void* self);
#endif /* merge_units */
void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap(void); /* merge_units */


/* Forwards to details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap. */
void compressed_pair_cAllocator_cSkaTransBLEND_int_swap(void* self)
{ extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap(void* self); /* merge_units */
    details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap(self);
}
static inline void merge_flush_func_0020AEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020AEA0 */

/* merge_units: begin func_0020AEC0 */
#pragma push /* merge_units */
#include "call_wrapper_o1.h"

/* Forward to std_swap_uintR_uintR. */
#pragma optimization_level 1
DEFINE_CALL_WRAPPER(details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_swap, std_swap_uintR_uintR)
#pragma optimization_level reset
static inline void merge_flush_func_0020AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020AEC0 */

/* merge_units: begin func_0020AEE0 */
#pragma push /* merge_units */
extern int* std_vector_deleter_cSkaTransBLEND_data_void(void* self);

#pragma optimization_level 1
/* Returns the int pointed to by std_vector_deleter_cSkaTransBLEND_data_void's result. */
int std_vector_imp_cSkaTransBLEND_begin_void(void* self)
{
    return *std_vector_deleter_cSkaTransBLEND_data_void(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020AEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020AEE0 */
