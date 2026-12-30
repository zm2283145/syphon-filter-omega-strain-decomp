/*
 * main/game: 3 files, 00139920-00139AC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_139920 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tstr_types.h"

struct E00139920 { int w[28]; };
struct V00139920 { unsigned int cap; unsigned int count; E00139920* data; };
extern "C" {
extern char D_0049AB90[];
void* opNew_uint_voidP(int size, void* p);
#if 0 /* merge_units */
void cCollisionFace_ctor_cCollisionFaceR(void* dst, const E00139920* src);
#endif /* merge_units */
struct Shape139; /* merge_units */
Shape139* cCollisionFace_ctor_cCollisionFaceR(Shape139* dst, Shape139* src); /* merge_units */
#define cCollisionFace_ctor_cCollisionFaceR(a0, a1) ((void)cCollisionFace_ctor_cCollisionFaceR((Shape139 *)(a0), (Shape139 *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR(V00139920* a, V00139920* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR(PtrVec* a, PtrVec* b); /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR(a0, a1) (std_swap_vectordeleterR_vectordeleterR((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */

void* std_vector_deleter_cCollisionFace_dtor(void* a, short f);
}
extern "C" void std_vector_imp_cCollisionFace_reserve(V00139920* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0xDB6DB) {
            Libc_Fprintf(_impure_ptr->stream, D_0049AB90);
            Libc_Abort();
        }
        V00139920 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E00139920*)TStr_Alloc(n * sizeof(E00139920), "allocator.hh", 0x5C);
        tmp.cap = n;
        E00139920* d = tmp.data;
        E00139920* s = v->data;
        E00139920* e = s + v->count;
        for (; s < e; s++, d++) {
            void* o = opNew_uint_voidP(sizeof(E00139920), d);
            if (o) cCollisionFace_ctor_cCollisionFaceR(o, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR(&tmp, v);
        std_vector_deleter_cCollisionFace_dtor(&tmp, -1);
    }
}
#undef cCollisionFace_ctor_cCollisionFaceR /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR /* merge_units */
static inline void merge_flush_game_139920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_139920 */

/* merge_units: begin func_00139AC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00139AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139AC0 */

/* merge_units: begin func_00139B00 */
#pragma push /* merge_units */
typedef struct Shape139 {
    Q rows[4];               /* 0x00 */
    char part40[0x10];       /* 0x40 (bytes 0x40, 0x42 cleared first) */
    unsigned char flag50;    /* 0x50 */
    unsigned char flag51;    /* 0x51 */
    unsigned char flag52;    /* 0x52 */
    char pad53[0xD];
    int part60[2];           /* 0x60 */
} Shape139;

extern void cVector_opAssign(Q* dst, Q* src);
extern void cCollisionModel_FaceProperties_opAssign(void* dst, void* src);
extern void cCollisionModel_FaceLocator_opAssign(void* dst, void* src);

/* Copy-assigns a shape; returns dst. */
Shape139* cCollisionFace_ctor_cCollisionFaceR(Shape139* dst, Shape139* src) {
    dst->part40[0] = 0;
    dst->part40[2] = 0;
    dst->part60[0] = 0;
    dst->part60[1] = 0;
    cVector_opAssign(&dst->rows[0], &src->rows[0]);
    cVector_opAssign(&dst->rows[1], &src->rows[1]);
    cVector_opAssign(&dst->rows[2], &src->rows[2]);
    cVector_opAssign(&dst->rows[3], &src->rows[3]);
    dst->flag50 = src->flag50;
    cCollisionModel_FaceProperties_opAssign(dst->part40, src->part40);
    cCollisionModel_FaceLocator_opAssign(dst->part60, src->part60);
    dst->flag51 = src->flag51;
    dst->flag52 = src->flag52;
    return dst;
}
static inline void merge_flush_func_00139B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00139B00 */
