/*
 * main/human: 4 files, 001BF350-001BF3A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin human_1BF350 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

#if 0 /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(CurveChannel* d, CurveChannel* s);
#endif /* merge_units */
int cSplinedMotion_float_ctor_cSplinedMotionR(); /* merge_units */

extern char D_004DA840[]; /* AnimChannel vtable */

/* Copy constructor (research ANIMATION_CHANNEL_NATIVE.md). */
AnimChannel* cSkaSliderValue_ctor_cSkaSliderValueR(AnimChannel* d, AnimChannel* s) {
    unsigned char wrap;

    cSplinedMotion_float_ctor_cSplinedMotionR(&d->base, &s->base);
    d->base.vtable = D_004DA840;
    wrap = s->wrap;
    d->wrap = wrap;
    return d;
}
static inline void merge_flush_human_1BF350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BF350 */

/* merge_units: begin func_001BF3A0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int cSplinedMotion_float_ctor_cSplinedMotionR(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_001BF3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF3A0 */

/* merge_units: begin func_001BF440 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase)
static inline void merge_flush_func_001BF440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF440 */

/* merge_units: begin func_001BF5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

extern "C" { char D_0049ECE8[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL8(std_vector_imp_cSkaSwitchValue_insert, D_0049E980, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_001BF5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF5A0 */
