/*
 * main/game: 6 files, 00139BA0-00139EE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00139BA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Vec4* cCollisionModel_FaceLocator_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

Vec4* cCollisionModel_FaceProperties_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

int opNew_uint_voidP(int a0, int a1) {
    return a1;
}
static inline void merge_flush_func_00139BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139BA0 */

/* merge_units: begin func_00139BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct E139BD0 { int w[56]; };
struct V139BD0 { unsigned int cap; unsigned int count; E139BD0* data; };
extern "C" {
extern char D_0049ABB0[];
#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
#define opNew_uint_voidP(a0, a1) ((void *)opNew_uint_voidP((a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
void cLosRequest_cCollisionModelList_Game_ctor(void* dst, const E139BD0* src);
#endif /* merge_units */
struct S00139D30; /* merge_units */
S00139D30* cLosRequest_cCollisionModelList_Game_ctor(S00139D30* d, S00139D30* s); /* merge_units */
#define cLosRequest_cCollisionModelList_Game_ctor(a0, a1) ((void)cLosRequest_cCollisionModelList_Game_ctor((S00139D30 *)(a0), (S00139D30 *)(a1))) /* merge_units */

}
extern "C" void std_vector_imp_cLosRequest_cCollisionModelList_Game_init(V139BD0* v, unsigned int n, const E139BD0* val)
{
    if (n) {
        if (n > 0x6DB6D) {
            Libc_Fprintf(_impure_ptr->stream, D_0049ABB0);
            Libc_Abort();
        }
        E139BD0** pdata = &v->data;
        *pdata = (E139BD0*)TStr_Alloc(n * sizeof(E139BD0), "allocator.hh", 0x5C);
        v->cap = n;
        E139BD0* p = v->data;
        E139BD0* end = p + n;
        for (; p < end; p++) {
            void* o = opNew_uint_voidP(sizeof(E139BD0), p);
            if (o) cLosRequest_cCollisionModelList_Game_ctor(o, val);
            v->count++;
        }
    }
}
#undef opNew_uint_voidP /* merge_units */
#undef cLosRequest_cCollisionModelList_Game_ctor /* merge_units */
static inline void merge_flush_func_00139BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139BD0 */

/* merge_units: begin func_00139D30 */
#pragma push /* merge_units */
#include "loose00_types.h"

typedef struct S00139D30 {
    Vec4 a;                 /* 0x00 */
    Vec4 b;                 /* 0x10 */
    unsigned char c;        /* 0x20 */
    int d;                  /* 0x24 */
    int e;                  /* 0x28 */
    LosResult r;            /* 0x30 */
    int w0, w1, w2, w3;     /* 0xD0 */
} S00139D30;

extern int cVector_ctor_cVectorR(Vec4*, Vec4*);
extern int cCollisionFace_ctor_cCollisionFaceR(LosHitInfo*, LosHitInfo*);

/* GCC-style volatile lq/sq quad copy (c57da idiom) */
static inline void V4_Copy(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void R_Copy(LosResult* dst0, const LosResult* src) {
    LosResult* dst = dst0;
    dst->status = src->status;
    cVector_ctor_cVectorR(&dst->point, (Vec4*)&src->point);
    cCollisionFace_ctor_cCollisionFaceR(&dst->hit, (LosHitInfo*)&src->hit);
    dst->unk90 = src->unk90;
}
S00139D30* cLosRequest_cCollisionModelList_Game_ctor(S00139D30* d, S00139D30* s) {
    V4_Copy(&d->a, &s->a);
    V4_Copy(&d->b, &s->b);
    d->c = s->c;
    d->d = s->d;
    d->e = s->e;
    R_Copy(&d->r, &s->r);
    d->w0 = s->w0;
    d->w1 = s->w1;
    d->w2 = s->w2;
    d->w3 = s->w3;
    return d;
}
static inline void merge_flush_func_00139D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139D30 */

/* merge_units: begin std_vector_deleter_cCollisionFace_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_0049AE20[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cCollisionFace_dtor, std_vector_deleter_cCollisionFace_clear, D_0049AE20)
static inline void merge_flush_std_vector_deleter_cCollisionFace_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cCollisionFace_dtor */

/* merge_units: begin std_vector_deleter_cArray_int_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_0049AE10[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cArray_int_dtor_5, std_vector_deleter_cArray_int_clear, opDelete_cArrayP_int_bool_charP_etc, D_0049AE10)
static inline void merge_flush_std_vector_deleter_cArray_int_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cArray_int_dtor_5 */

/* merge_units: begin func_00139F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cArrayP_int_bool_charP_etc, std_vector_imp_dtor_13A040)
static inline void merge_flush_func_00139F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139F60 */
