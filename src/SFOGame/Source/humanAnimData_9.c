/*
 * SFOGame/Source/humanAnimData: 7 files, 0020A650-0020A910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020A650 */
#pragma push /* merge_units */
#include "types.h"
#include "call_wrapper_o1.h"

/* Forward to std_swap_uintR_uintR. */
#pragma optimization_level 1
DEFINE_CALL_WRAPPER(details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_swap, std_swap_uintR_uintR)
#pragma optimization_level reset
static inline void merge_flush_func_0020A650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A650 */

/* merge_units: begin func_0020A670 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void std_fill_n_cSkaBlendSequenceItem_int_fill_n(void* obj);
#endif /* merge_units */
void std_fill_n_cSkaBlendSequenceItem_int_fill_n(); /* merge_units */


/* Thin wrapper around std_fill_n_cSkaBlendSequenceItem_int_fill_n. */
void std_fill_n_cSkaBlendSequenceItemP_uint_cSkaBlendSequenceItemR(void* obj) {
    std_fill_n_cSkaBlendSequenceItem_int_fill_n(obj);
}

#pragma pop
static inline void merge_flush_func_0020A670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A670 */

/* merge_units: begin func_0020A690 */
#pragma push /* merge_units */
/* Built at a lower optimization level (unscheduled loop). */
#pragma optimization_level 1

typedef struct Elem0C { char data[0xC]; } Elem0C;
#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_opAssign(Elem0C* e, void* value);
#endif /* merge_units */
void cSkaBlendSequenceItem_opAssign(void*, void*); /* merge_units */
#define cSkaBlendSequenceItem_opAssign(a0, a1) (cSkaBlendSequenceItem_opAssign((void *)(a0), (a1))) /* merge_units */


/* Calls cSkaBlendSequenceItem_opAssign(e, value) on n consecutive 12-byte elements. */
void std_fill_n_cSkaBlendSequenceItem_int_fill_n(Elem0C* e, int n, void* value)
{
    for (; n != 0; e++, n--)
        cSkaBlendSequenceItem_opAssign(e, value);
}
#undef cSkaBlendSequenceItem_opAssign /* merge_units */
static inline void merge_flush_func_0020A690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A690 */

/* merge_units: begin func_0020A700 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_copy_backward_cSkaBlendSequenceItem_copy_backward(void* self);
#endif /* merge_units */
struct Rec0C; struct Rec0C * std_copy_backward_cSkaBlendSequenceItem_copy_backward(); /* merge_units */


#pragma optimization_level 1
/* Forwards to std_copy_backward_cSkaBlendSequenceItem_copy_backward (unit built at -O1: no tail call). */
void std_copy_backward_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP_cSkaBlendSequenceItemP(void* self)
{
    std_copy_backward_cSkaBlendSequenceItem_copy_backward(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020A700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A700 */

/* merge_units: begin func_0020A720 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Rec0C {
    char b[0xC];
} Rec0C;

#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_opAssign(Rec0C*, Rec0C*);
#endif /* merge_units */
#define cSkaBlendSequenceItem_opAssign(a0, a1) (cSkaBlendSequenceItem_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec0C* std_copy_backward_cSkaBlendSequenceItem_copy_backward(Rec0C* first, Rec0C* last, Rec0C* destEnd) {
    while (last > first) {
        destEnd--;
        last--;
        cSkaBlendSequenceItem_opAssign(destEnd, last);
    }
    return destEnd;
}
#undef cSkaBlendSequenceItem_opAssign /* merge_units */
static inline void merge_flush_func_0020A720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A720 */

/* merge_units: begin func_0020A790 */
#pragma push /* merge_units */
#include "o1_vector_reserve.h"

#pragma push
#pragma optimization_level 1
char D_004A3ED0[] = "vector::reserve length error\n";
DEFINE_O1_VECTOR_RESERVE(std_vector_imp_cSkaBlendSequenceItem_reserve, 12, D_004A3ED0, std_vector_imp_cSkaBlendSequenceItem_capacity, std_vector_imp_cSkaBlendSequenceItem_max_size, std_msl_error, std_vector_deleter_cSkaBlendSequenceItem_alloc_void_2, std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR, cAllocator_cSkaBlendSequenceItem_allocate, std_vector_deleter_cSkaBlendSequenceItem_data_void, std_vector_deleter_cSkaBlendSequenceItem_cap_void, std_vector_imp_cSkaBlendSequenceItem_begin_void_2, std_vector_imp_cSkaBlendSequenceItem_end_void, cAllocator_cSkaBlendSequenceItem_construct, std_vector_deleter_cSkaBlendSequenceItem_swap, std_vector_deleter_cSkaBlendSequenceItem_dtor)
#pragma pop
static inline void merge_flush_func_0020A790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A790 */

/* merge_units: begin func_0020A910 */
#pragma push /* merge_units */
#include "o1_vector_insert_fill.h"

#pragma push
#pragma optimization_level 1
DEFINE_O1_VECTOR_INSERT_FILL(std_vector_imp_cSkaTransBLEND_insert, 0x24, D_004A3EB0, std_vector_imp_cSkaTransBLEND_capacity, std_vector_imp_cSkaTransBLEND_max_size, std_msl_error, std_vector_deleter_cSkaTransBLEND_alloc_void, std_vector_deleter_cSkaTransBLEND_ctor_cAllocatorR, cAllocator_cSkaTransBLEND_allocate, std_vector_deleter_cSkaTransBLEND_data_void, std_vector_deleter_cSkaTransBLEND_cap_void, std_vector_imp_cSkaTransBLEND_begin_void, std_vector_imp_cSkaTransBLEND_end_void, cAllocator_cSkaTransBLEND_construct, std_vector_deleter_cSkaTransBLEND_swap, std_vector_deleter_cSkaTransBLEND_dtor, std_copy_backward_cSkaTransBLENDP_cSkaTransBLENDP_cSkaTransBLENDP, std_fill_n_cSkaTransBLENDP_uint_cSkaTransBLENDR)
#pragma pop
static inline void merge_flush_func_0020A910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020A910 */
