/*
 * main/interface_model: 7 files, 003F1E40-003F2300
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F1E40 */
#pragma push /* merge_units */
#include "types.h"
#include "vtable_nested_member_dtor.h"

DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_cXyz_dtor, D_004E07A0, D_004E0800, std_vector_deleter_cKeyframe_cXyz_dtor)
static inline void merge_flush_func_003F1E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1E40 */

/* merge_units: begin func_003F1ED0 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_float_dtor, D_004E07C0, D_004E0800, std_vector_deleter_cKeyframe_float_dtor)
static inline void merge_flush_func_003F1ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1ED0 */

/* merge_units: begin func_003F1F60 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_tRGB_dtor, D_004E07E0, D_004E0800, std_vector_deleter_cKeyframe_tRGB_dtor)
static inline void merge_flush_func_003F1F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1F60 */

/* merge_units: begin func_003F1FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "interface_model_types.h"

/* Reads two floats from a stream cursor. */
Vec2f* cKeyframe_float_ctor(Vec2f* dst, float** cursor) {
    dst->x = *(*cursor)++;
    dst->y = *(*cursor)++;
    return dst;
}
static inline void merge_flush_func_003F1FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1FF0 */

/* merge_units: begin func_003F2020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004BE0E0[] = "vector::insert length error\n"; }
DEFINE_BYTEVEC_INSERT(std_vector_pod_AnimType_insert, 0x6000000, 0x3000000, D_004BE0E0, D_004BE180, 0x5C, D_004BE190, 0x64, Libc_Memmove)
static inline void merge_flush_func_003F2020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2020 */

/* merge_units: begin func_003F2300 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void *memcpy();

#pragma cplusplus on
#pragma inline_depth(10)

struct BVec_3F2300 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
char D_004BE100[] = "vector::reserve length error\n";
extern char D_004BE180[];
extern char D_004BE190[];
}
static inline void Free_3F2300(char* p) { if (p) TStr_Free(p, D_004BE190, 0x64); }
extern "C" void std_vector_pod_AnimType_reserve(BVec_3F2300* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(D_00489738->stream, D_004BE100);
            Libc_Abort();
        }
        char* old = v->data;
        char** pdata = &v->data;
        *pdata = TStr_Alloc(n, D_004BE180, 0x5C);
        if (old) {
            memcpy(v->data, old, *(volatile unsigned int*)&v->count);
            Free_3F2300(old);
        }
        v->cap = n;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F2300(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003F2300 */

/* merge_units: begin std_vector_imp_cKeyframe_float_insert */
#pragma push /* merge_units */
#pragma cplusplus on
#define VIFC_ASSIGN(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
#define VIFC_COPY(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
struct E_003F24A0 { float x, y; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_float_insert, E_003F24A0, 0xC00000, 0x600000, D_004BE0E0, D_004BE170, 0x5C, std_swap_vectordeleterR_vectordeleterR_43, extern char D_004BE140[]; void std_vector_deleter_cKeyframe_float_clear(std_vector_imp_cKeyframe_float_insert_V* v);, std_vector_deleter_cKeyframe_float_clear(&tmp); { E_003F24A0* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE140, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F24A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cKeyframe_float_insert */
