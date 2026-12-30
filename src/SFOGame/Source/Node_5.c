/*
 * SFOGame/Source/Node: 6 files, 0015C860-0015CB10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0015C860 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Rel* std_vector_tNodeLink_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0015C860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C860 */

/* merge_units: begin func_0015C880 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop

#pragma cplusplus on
struct V_C88 { float x, y, z, w; } __attribute__((aligned(16)));
struct M_C88 {
    V_C88 r[4];
    M_C88() {}
    M_C88(const M_C88& o) { const M_C88* s = &o; M_C88* d = this; __int128 qa, qb; asm volatile { lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
};
struct Rel_C88 { int a, b, c; unsigned char d; };
struct Node_C88 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void SetMatrix(M_C88* m, int f);
    char pad4[0x29];
    unsigned char x2D;
    char pad2E[0x36];
    int x64;
    Rel_C88 x68;
    int x78;
    int x7C;
};
extern "C" {
extern void* const cNode_vtable[];
extern char cNode_mSubclassId[];
extern M_C88 cMatrix_sUnitMatrix;
void cGOBJ_ctor(Node_C88* self, int* id, int n, char* name);
#if 0 /* merge_units */
void std_vector_tNodeLink_ctor(Rel_C88* r);
#endif /* merge_units */
#define std_vector_tNodeLink_ctor(a0) ((void)std_vector_tNodeLink_ctor((Rel *)(a0))) /* merge_units */


Node_C88* cNode_ctor_int_float_float_float_etc(Node_C88* self, int a, int b, int c, float x, float y, float z);
}
typedef void (*SetM_C88)(Node_C88*, M_C88*, int);
Node_C88* cNode_ctor_int_float_float_float_etc(Node_C88* self, int a, int b, int c, float x, float y, float z)
{
    int id = -1;
    cGOBJ_ctor(self, &id, 10, cNode_mSubclassId);
    *(void**)self = (void*)cNode_vtable;
    { Rel_C88* r = &self->x68; std_vector_tNodeLink_ctor(r); r->d = 1; }
    {
        M_C88 m = cMatrix_sUnitMatrix;
        self->x64 = a;
        m.r[3].x = x;
        m.r[3].y = y;
        m.r[3].z = z;
        m.r[3].w = 1.0f;
        self->SetMatrix(&m, 0);
    }
    self->x78 = c;
    self->x7C = b;
    self->x2D = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_tNodeLink_ctor /* merge_units */
static inline void merge_flush_func_0015C880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C880 */

/* merge_units: begin func_0015C9A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#ifndef NODE_ELEM8_DEFINED
#define NODE_ELEM8_DEFINED
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#endif
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_tNodeLink_resize, Elem8, std_vector_imp_tNodeLink_insert, std_vector_imp_tNodeLink_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0015C9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C9A0 */

/* merge_units: begin func_0015CA10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Vector clear: resets the element count.
 */

#include "node_types.h"

void std_vector_deleter_tNodeLink_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_0015CA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015CA10 */

/* merge_units: begin func_0015CA20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
extern "C" { char D_0049C1A8[] = "allocator.hh"; }
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_tNodeLink_dtor, D_0049C1A8)
static inline void merge_flush_func_0015CA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015CA20 */

/* merge_units: begin func_0015CB10 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef NODE_ELEM8_DEFINED
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#endif

/* Erase a range from a vector of 8-byte elements (same element type as resize). */
extern "C" Elem8* std_vector_imp_tNodeLink_erase(Elem8ResizeVector* v, Elem8* first, Elem8* last)
{
    Elem8* end;
    Elem8* s;
    Elem8* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->words[0] = s->words[0];
            d->words[1] = s->words[1];
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_0015CB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015CB10 */
