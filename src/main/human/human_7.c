/*
 * main/human: 3 files, 001BEB20-001BECC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin human_1BEB20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase, Elem60, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_human_1BEB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEB20 */

/* merge_units: begin human_1BEC50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_human_1BEC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BEC50 */

/* merge_units: begin human_1BECC0 */
#pragma push /* merge_units */
typedef struct Sub002C3280 { char data[0x18]; } Sub002C3280;
typedef struct Obj002C3280 { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
/* Copy-assign. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_human_1BECC0 { extern "C" /* merge_units */
Obj002C3280* cSplinedMotion_Scalar0To1_opAssign(Obj002C3280* dst, Obj002C3280* src)
{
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
