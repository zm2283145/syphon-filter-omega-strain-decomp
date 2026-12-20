/*
 * SFOGame/Source/humanAnimData: 5 files, 00209810-002098D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00209810 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Pair209 { int unk0; int unk4; } Pair209;

#if 0 /* merge_units */
extern void cPointer_cSkaNode_ctor_cPointerR(Pair209* dst, Pair209* src);
#endif /* merge_units */
Word * cPointer_cSkaNode_ctor_cPointerR(); /* merge_units */

extern void cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(int* dst, int* src);

#pragma optimization_level 1
/* Copies both halves of src into dst with their helpers; returns dst (unit built at -O1). */
Pair209* cSkaBlendSequenceItem_ctor_cSkaBlendSequenceItemR(Pair209* dst, Pair209* src)
{
    cPointer_cSkaNode_ctor_cPointerR(dst, src);
    cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(&dst->unk4, &src->unk4);
    return dst;
}
#pragma optimization_level reset
static inline void merge_flush_func_00209810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209810 */

/* merge_units: begin func_00209870 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cPointer_cSkaNode_ctor_cPointerR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00209870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209870 */

/* merge_units: begin func_00209880 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern int* std_vector_deleter_cSkaBlendSequenceItem_data_void(void);

/* Returns the first word of the object returned by std_vector_deleter_cSkaBlendSequenceItem_data_void. */
int std_vector_imp_cSkaBlendSequenceItem_begin_void_2(void) {
    return *std_vector_deleter_cSkaBlendSequenceItem_data_void();
}
static inline void merge_flush_func_00209880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00209880 */

/* merge_units: begin func_002098B0 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void(void* obj);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void(void* p); /* merge_units */
#define details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void(a0) ((void)details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void((a0))) /* merge_units */


/* Thin wrapper around details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void. */
void std_vector_deleter_cSkaBlendSequenceItem_cap_void(void* obj) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void(obj);
}

#pragma pop
#undef details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void /* merge_units */
static inline void merge_flush_func_002098B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002098B0 */

/* merge_units: begin func_002098D0 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_second_void)
#pragma optimization_level reset
static inline void merge_flush_func_002098D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002098D0 */
