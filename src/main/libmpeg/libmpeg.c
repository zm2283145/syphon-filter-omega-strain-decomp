/*
 * main/libmpeg: 4 files, 0010C658-0010C688
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010C658 */
#pragma push /* merge_units */
#include "types.h"

char D_00498838[] __attribute__((aligned(8))) = "_sequenceScalableExtension() is not implemented"; /* 8-aligned in the original data */
extern int _Error(int, int);

int _sequenceScalableExtension(int a0) {
    return _Error(a0, (int)D_00498838);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0010C658(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0010C658 */

/* merge_units: begin func_0010C668 */
#pragma push /* merge_units */
char D_00498868[] __attribute__((aligned(8))) = "Unknown Extension"; /* 8-aligned in the original data */

int _unknown_extension(int a0) {
    return _Error(a0, (int)D_00498868);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0010C668(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0010C668 */

/* merge_units: begin func_0010C678 */
#pragma push /* merge_units */
int _pictureSpatialScalableExtension(int a0) {
    return _Error(a0, (int)"_pictureSpatialScalableExtension is not supported");
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0010C678(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0010C678 */

/* merge_units: begin func_0010C688 */
#pragma push /* merge_units */
/* compiler: Metrowerks (default check.py) */

char D_004988B8[] __attribute__((aligned(8))) = "_pictureTemporalScalableExtension is not supported"; /* 8-aligned in the original data */
#if 0 /* merge_units */
extern int _Error(void* ctx, void* table);
#endif /* merge_units */
#define _Error(a0, a1) (_Error((int)(a0), (int)(a1))) /* merge_units */


/* Parses the picture temporal scalable extension using its field table. */
int _pictureTemporalScalableExtension(void* ctx)
{
    return _Error(ctx, D_004988B8);
}
#undef _Error /* merge_units */
static inline void merge_flush_func_0010C688(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0010C688 */
