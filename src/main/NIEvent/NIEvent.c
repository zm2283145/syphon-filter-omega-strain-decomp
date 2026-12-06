/*
 * main/NIEvent: 3 files, 00240480-00240760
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

/* merge_units: begin func_00240760 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#define VIFC_ASSIGN(d, s) ((d)->x = (s)->x, (d)->y = (s)->y, (d)->z = (s)->z, (d)->w = (s)->w)
struct E16_00240760 { int a[4]; };
#define VIFC_COPY(d, s) (*(E16_00240760*)(d) = *(const E16_00240760*)(s))
struct E_00240760 { float x, y, z, w; };
static char D_004A7168[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_FloatKey_insert, E_00240760, 0x600000, 0x300000, D_004A6FE0, D_004A7168, 0x5C, std_swap_vectordeleterR_vectordeleterR_19, extern char D_004A7198[];, *tcount = 0; { E_00240760* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004A7198, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00240760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00240760 */
