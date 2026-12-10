/*
 * main/human: 6 files, 001BEB20-001BED50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin human_1BEB20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60__1BEB20, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase, Elem60__1BEB20, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_human_1BEB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEB20 */

/* merge_units: begin human_1BEC50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy, Elem60__1BEB20, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_human_1BEC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEC50 */

/* merge_units: begin human_1BECC0 */
#pragma push /* merge_units */
typedef struct Sub002C3280 { char data[0x18]; } Sub002C3280;
typedef struct Obj002C3280 { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
#endif /* merge_units */
struct Float6; struct Float6 * cHermiteSplineWithScaledDuration_float_opAssign(); /* merge_units */

#if 0 /* merge_units */
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
#endif /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(); /* merge_units */

#if 0 /* merge_units */
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct D_001BED50; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T_001BED50; /* merge_units */
#pragma pop /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(struct D_001BED50* d, struct T_001BED50* t, float v); /* merge_units */

/* Copy-assign. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_human_1BECC0 { extern "C" /* merge_units */
Obj002C3280* cSplinedMotion_Scalar0To1_opAssign(Obj002C3280* dst, Obj002C3280* src)
{ extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value); /* merge_units */
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->sub, &src->sub);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, &dst->sub, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign mu_human_1BECC0::cSplinedMotion_Scalar0To1_opAssign /* merge_units */
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_human_1BECC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BECC0 */

/* merge_units: begin func_001BED50 */
#pragma push /* merge_units */
typedef struct T_001BED50 { int a[4]; float f; } T_001BED50;
typedef struct D_001BED50 { T_001BED50* t; float v; } D_001BED50;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(D_001BED50* d, T_001BED50* t, float v) {
    d->t = t;
    if (v < 0.0f) v = t->f;
    d->v = v;
}
static inline void merge_flush_func_001BED50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BED50 */

/* merge_units: begin func_001BED70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(FloatPair* self) {
    return self->b;
}

/* Copy six floats. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign(Float6* d, Float6* s) {
    d->f[0] = s->f[0];
    d->f[1] = s->f[1];
    d->f[2] = s->f[2];
    d->f[3] = s->f[3];
    d->f[4] = s->f[4];
    d->f[5] = s->f[5];
    return d;
}
static inline void merge_flush_func_001BED70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BED70 */

/* merge_units: begin func_001BEDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_0049ECF8[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cSkaSliderValue_insert, 0x3C, 0x199999, 0xCCCCC, D_0049E980, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_001BEDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BEDC0 */
