/*
 * SFOGame/Source/humanCollision: 6 files, 001EEBA0-001EEF30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001EEBA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_004F5000[];
extern void __destroy_array(int, int, int, int);
extern int cCollisionProbe_Ray_dtor(int, int);

void* std_vector_deleter_cCollisionFace_data_void(char* self) {
    return self + 8;
}

void func_001EEBB0(void) {
    __destroy_array((int)D_004F5000, (int)cCollisionProbe_Ray_dtor, 112, 7);
}
static inline void merge_flush_func_001EEBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEBA0 */

/* merge_units: begin func_001EEBD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V { float x, y, z, w; } __attribute__((aligned(16)));
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4;
struct T {
    unsigned char b0;
    char pad1[0xF];
    V v10;
    V v20;
    V v30;
    V v40;
    V v50;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
    char pad63;
    int i64;
};
extern "C" {
extern signed char D_004E1D88;
extern V4 D_004E1D90;
V* cVector_GetZero(void);
void cVector_ctor_cVectorR(V* d, const void* s);
void cVector_Get0001(V* v);
void cCollisionModel_FaceLocator_ctor(V* v);
T* cCollisionProbe_Ray_defctor(T* o);
}
static inline V4* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0;
        D_004E1D88 = 1;
        D_004E1D90.y = 0;
        D_004E1D90.z = 0;
        D_004E1D90.w = 0;
    }
    return &D_004E1D90;
}
static inline void VF0(void* d) { asm volatile { .set noreorder
 sqc2 vf0, 0x0(d)
 .set reorder } }
static inline void Cp1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
T* cCollisionProbe_Ray_defctor(T* o_)
{
    V4* z;
    T* o;
    const V* rr;
    V t;
    V a;
    V p;
    {
        void* s = &a;
        VF0(s);
        void* d = &t;
        Cp1(d, s);
    }
    rr = &t; /* dead: retail keeps this addiu (in the guard bnez delay slot) */
    z = Vec4_Zero();
    o_->b0 = 0;
    o = o_;
    cVector_ctor_cVectorR(&o->v10, cVector_GetZero());
    cVector_Get0001(&p);
    cVector_ctor_cVectorR(&o->v20, &p);
    cCollisionModel_FaceLocator_ctor(&o->v30);
    cVector_ctor_cVectorR(&o->v40, z);
    cVector_ctor_cVectorR(&o->v50, &t);
    o->b60 = 0;
    o->b61 = 0;
    o->b62 = 0;
    o->i64 = 0;
    return o;
}
static inline void merge_flush_func_001EEBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEBD0 */

/* merge_units: begin func_001EECB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct { void* vt; int f[7]; char b20; char pad21[3]; char b24; char pad25[3]; int w28; } CEv_f4;
extern "C" {
extern char D_004DFD80[];
extern char D_004DAD20[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

}
static inline void* AllocL_f4(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
extern "C" CEv_f4* cGameEventMsg_Clone(CEv_f4* src)
{
    CEv_f4* e = (CEv_f4*)AllocL_f4(sizeof(CEv_f4), "gameEventMsg.hh", 0x2C);
    if (e) {
        e->vt = D_004DFD80;
        e->f[0] = src->f[0];
        e->f[1] = src->f[1];
        e->f[2] = src->f[2];
        e->f[3] = src->f[3];
        e->f[4] = src->f[4];
        e->f[5] = src->f[5];
        e->f[6] = src->f[6];
        e->b20 = src->b20;
        e->vt = D_004DAD20;
        e->b24 = src->b24;
        e->w28 = src->w28;
    }
    return e;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001EECB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EECB0 */

/* merge_units: begin func_001EEDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern char D_004DAD40[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cFoundLedgeMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "foundLedgeMsg.hh", 0x21);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004DAD40;
        p->w24 = self->w24;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001EEDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEDC0 */

/* merge_units: begin func_001EEEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E1EEEC0 { int w[4]; };
struct V1EEEC0 { int capacity; int count; E1EEEC0* data; };
extern "C" void cEdgeGroup_dtor(E1EEEC0* e, int flags);
extern "C" void std_vector_deleter_cEdgeGroup_clear(V1EEEC0* v)
{
    E1EEEC0* first = v->data;
    E1EEEC0* last = first + v->count;
    while (first < last) {
        --last;
        cEdgeGroup_dtor(last, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_001EEEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEEC0 */

/* merge_units: begin func_001EEF30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004A04C0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cEdgeGroup_insert, 0x10, 0x600000, 0x300000, D_004A04C0, D_004A0558, 0x5C, opNew_uint_voidP, cEdgeGroup_ctor_cEdgeGroupR, std_copy_backward_cEdgeGroup_copy_backward, std_fill_n_cEdgeGroup_int_fill_n, std_swap_vectordeleterR_vectordeleterR_12, std_vector_deleter_cEdgeGroup_dtor)
static inline void merge_flush_func_001EEF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EEF30 */
