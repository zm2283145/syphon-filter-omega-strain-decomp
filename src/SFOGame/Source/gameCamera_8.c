/*
 * SFOGame/Source/gameCamera: 2 files, 00183230-00183260
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183230 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Handle { int value; } Handle;
typedef struct HSrc { int unk0; int unk4; int value; } HSrc;

/* Writes a handle holding the source's field at +8 to *out. */
void std_vector_cGOBJPtr_rend(Handle* out, HSrc* s)
{
    Handle h;
    Handle tmp;
    tmp.value = s->value;
    h = tmp;
    out->value = h.value;
}
static inline void merge_flush_func_00183230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183230 */

/* merge_units: begin func_00183260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cArray_cGOBJPtr_ConstReverseIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00183260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183260 */
