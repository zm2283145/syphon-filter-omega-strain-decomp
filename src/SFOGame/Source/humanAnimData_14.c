/*
 * SFOGame/Source/humanAnimData: 10 files, 0020B270-0020B3E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020B270 */
#pragma push /* merge_units */
#include "types.h"

/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

typedef struct Node24 {
    char base[0x10];
    float f10;
    float f14;
    int i18;
    unsigned char b1C;
    unsigned char b1D;
    char pad1E[2];
    int i20;
} Node24;
extern void cArray_cSkaBlendSequenceItem_ctor_cArrayR(Node24* dst, Node24* src);

/* Copy: base part via cArray_cSkaBlendSequenceItem_ctor_cArrayR, then the remaining fields; returns dst. */
Node24* cSkaTransBLEND_ctor_cSkaTransBLENDR(Node24* dst, Node24* src)
{
    cArray_cSkaBlendSequenceItem_ctor_cArrayR(dst, src);
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->i18 = src->i18;
    dst->b1C = src->b1C;
    dst->b1D = src->b1D;
    dst->i20 = src->i20;
    return dst;
}
static inline void merge_flush_func_0020B270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B270 */

/* merge_units: begin func_0020B2F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void(void* self);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void(void* p); /* merge_units */


#pragma optimization_level 1
/* Forwards to details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void (unit built at -O1: no tail call). */
void std_vector_deleter_cSkaTransBLEND_alloc_void(void* self)
{ extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void(void* self); /* merge_units */
    details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020B2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B2F0 */

/* merge_units: begin func_0020B310 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void)
#pragma optimization_level reset
static inline void merge_flush_func_0020B310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B310 */

/* merge_units: begin func_0020B320 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int* std_vector_deleter_cSkaTransBLEND_cap_void_2(void);
#endif /* merge_units */
int * std_vector_deleter_cSkaTransBLEND_cap_void_2(); /* merge_units */

#pragma optimization_level 1
/* Returns the value pointed to by std_vector_deleter_cSkaTransBLEND_cap_void_2(). */
int std_vector_imp_cSkaTransBLEND_capacity(void) { return *std_vector_deleter_cSkaTransBLEND_cap_void_2(); }
#pragma optimization_level reset
static inline void merge_flush_func_0020B320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B320 */

/* merge_units: begin func_0020B350 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2(void);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2(void* p); /* merge_units */

#pragma optimization_level 1
/* Forwards to details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2. */
int* std_vector_deleter_cSkaTransBLEND_cap_void_2(void) { extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2(void); /* merge_units */ details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2(); }
#pragma optimization_level reset
static inline void merge_flush_func_0020B350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B350 */

/* merge_units: begin func_0020B370 */
#pragma push /* merge_units */
/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_second_void_2)
#pragma optimization_level reset
static inline void merge_flush_func_0020B370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B370 */

/* merge_units: begin func_0020B380 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* std_vector_deleter_cSkaTransBLEND_alloc_void_2(void* self);
#endif /* merge_units */
void * std_vector_deleter_cSkaTransBLEND_alloc_void_2(); /* merge_units */

#if 0 /* merge_units */
extern void cAllocator_cSkaTransBLEND_max_size(void* p);
#endif /* merge_units */
int cAllocator_cSkaTransBLEND_max_size(); /* merge_units */


#pragma optimization_level 1
/* Passes the result of std_vector_deleter_cSkaTransBLEND_alloc_void_2 to cAllocator_cSkaTransBLEND_max_size (unit built at -O1). */
void std_vector_imp_cSkaTransBLEND_max_size(void* self)
{
    cAllocator_cSkaTransBLEND_max_size(std_vector_deleter_cSkaTransBLEND_alloc_void_2(self));
}
#pragma optimization_level reset
static inline void merge_flush_func_0020B380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B380 */

/* merge_units: begin func_0020B3B0 */
#pragma push /* merge_units */
/* Returns the constant 0x2AAAAA. */
#pragma optimization_level 1
int cAllocator_cSkaTransBLEND_max_size(void) { return 0x2AAAAA; }
#pragma optimization_level reset
static inline void merge_flush_func_0020B3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B3B0 */

/* merge_units: begin func_0020B3C0 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2(void);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2(void* p); /* merge_units */


/* Wrapper: calls details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2. */
void* std_vector_deleter_cSkaTransBLEND_alloc_void_2(void)
{ extern void details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2(void); /* merge_units */
    details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2();
}
static inline void merge_flush_func_0020B3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B3C0 */

/* merge_units: begin func_0020B3E0 */
#pragma push /* merge_units */
/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_first_void_2)
#pragma optimization_level reset
static inline void merge_flush_func_0020B3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B3E0 */
