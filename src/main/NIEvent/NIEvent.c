/*
 * main/NIEvent: 2 files, 00240480-00240570
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00240480 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004A7178[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_VisKey_dtor, std_vector_deleter_VisKey_clear, D_004A7178)
static inline void merge_flush_func_00240480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240480 */

/* merge_units: begin func_00240570 */
#pragma push /* merge_units */
/* vector<{float x,y,z,w}>::erase(first, last); template clone built with CW 3.0 b50. */
typedef struct E { float x, y, z, w; } E;
typedef struct Vec { int cap; int count; E* data; } Vec;
E* std_vector_imp_FloatKey_erase(Vec* v, E* first, E* last)
{
    E* end;
    E* s;
    E* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
            d->w = s->w;
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_00240570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240570 */
