/*
 * SFOGame/Source/humanAnimData: 6 files, 0020B080-0020B220
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020B080 */
#pragma push /* merge_units */
#include "types.h"

/* Built at a lower optimization level (unscheduled loop). */
#pragma optimization_level 1

typedef struct Elem0C { char data[0x24]; } Elem0C;
#if 0 /* merge_units */
extern void cSkaTransBLEND_opAssign(Elem0C* e, void* value);
#endif /* merge_units */
struct Node24; struct Node24 * cSkaTransBLEND_opAssign(); /* merge_units */


/* Calls cSkaTransBLEND_opAssign(e, value) on n consecutive 12-byte elements. */
void std_fill_n_cSkaTransBLEND_int_fill_n(Elem0C* e, int n, void* value)
{
    for (; n != 0; e++, n--)
        cSkaTransBLEND_opAssign(e, value);
}
static inline void merge_flush_func_0020B080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B080 */

/* merge_units: begin func_0020B0F0 */
#pragma push /* merge_units */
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
#if 0 /* merge_units */
extern void cSkaTrans_opAssign(Node24* dst, Node24* src);
#endif /* merge_units */
void* cSkaTrans_opAssign(void* p); /* merge_units */

extern void cArray_cSkaBlendSequenceItem_opAssign(Node24* dst, Node24* src);

/* Copy: base parts via cSkaTrans_opAssign and cArray_cSkaBlendSequenceItem_opAssign, then the remaining fields; returns dst. */
Node24* cSkaTransBLEND_opAssign(Node24* dst, Node24* src)
{ extern void cSkaTrans_opAssign(Node24* dst, Node24* src); /* merge_units */
    cSkaTrans_opAssign(dst, src);
    cArray_cSkaBlendSequenceItem_opAssign(dst, src);
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->i18 = src->i18;
    dst->b1C = src->b1C;
    dst->b1D = src->b1D;
    dst->i20 = src->i20;
    return dst;
}
static inline void merge_flush_func_0020B0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B0F0 */

/* merge_units: begin func_0020B180 */
#pragma push /* merge_units */
#include "identity_return.h"

/* Return the argument unchanged. */
#pragma optimization_level 1
DEFINE_IDENTITY_RETURN(cSkaTrans_opAssign)
#pragma optimization_level reset
static inline void merge_flush_func_0020B180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B180 */

/* merge_units: begin func_0020B190 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void std_copy_backward_cSkaTransBLEND_copy_backward(void* obj);
#endif /* merge_units */
struct Rec0C; struct Rec0C * std_copy_backward_cSkaTransBLEND_copy_backward(); /* merge_units */


/* Thin wrapper around std_copy_backward_cSkaTransBLEND_copy_backward. */
void std_copy_backward_cSkaTransBLENDP_cSkaTransBLENDP_cSkaTransBLENDP(void* obj) {
    std_copy_backward_cSkaTransBLEND_copy_backward(obj);
}

#pragma pop
static inline void merge_flush_func_0020B190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B190 */

/* merge_units: begin func_0020B1B0 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Rec0C {
    char b[0x24];
} Rec0C;

#if 0 /* merge_units */
extern void cSkaTransBLEND_opAssign(Rec0C*, Rec0C*);
#endif /* merge_units */


/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec0C* std_copy_backward_cSkaTransBLEND_copy_backward(Rec0C* first, Rec0C* last, Rec0C* destEnd) { extern void cSkaTransBLEND_opAssign(Rec0C*, Rec0C*); /* merge_units */
    while (last > first) {
        destEnd--;
        last--;
        cSkaTransBLEND_opAssign(destEnd, last);
    }
    return destEnd;
}
static inline void merge_flush_func_0020B1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B1B0 */

/* merge_units: begin func_0020B220 */
#pragma push /* merge_units */
#include "o1_new_construct.h"
#pragma optimization_level 1
DEFINE_O1_NEW_CONSTRUCT(cAllocator_cSkaTransBLEND_construct, 0x24, opNew_uint_voidP, cSkaTransBLEND_ctor_cSkaTransBLENDR)
#pragma optimization_level reset
static inline void merge_flush_func_0020B220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020B220 */
