/*
 * SFOGame/Source/terrain: 5 files, 00174770-001748F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00174770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

#if 0 /* merge_units */
extern int std_vector_pod_int_init_uint_uintR(PtrVec*, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PRVec; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_int_init_uint_uintR(struct PRVec* v, unsigned int n, const int* val); /* merge_units */
#define std_vector_pod_int_init_uint_uintR(a0, a1, a2) (std_vector_pod_int_init_uint_uintR((void *)(a0), (unsigned int)(a1), (const int *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int std_vector_imp_cObjectId_init(PtrVec*, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_00174A20; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cObjectId_init(struct V_00174A20* v, unsigned int n, const int* val); /* merge_units */
#define std_vector_imp_cObjectId_init(a0, a1, a2) (std_vector_imp_cObjectId_init((void *)(a0), (unsigned int)(a1), (const int *)(a2))) /* merge_units */


/* Empty vector, then fill through std_vector_imp_cObjectId_init. */
PtrVec* std_vector_cObjectId_ctor_uint_cObjectIdR(PtrVec* v, int a1, int a2) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_imp_cObjectId_init(v, a1, a2);
    return v;
}

/* Empty vector, then fill through std_vector_pod_int_init_uint_uintR. */
PtrVec* std_vector_cGOBJPtr_ctor_uint_cGOBJPR(PtrVec* v, int a1, int a2) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_pod_int_init_uint_uintR(v, a1, a2);
    return v;
}
#undef std_vector_pod_int_init_uint_uintR /* merge_units */
#undef std_vector_imp_cObjectId_init /* merge_units */
static inline void merge_flush_func_00174770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174770 */

/* merge_units: begin func_001747F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_47F0 { void* vt; char pad[0x1F0]; char m1F4[0x10]; char m204[0x10]; char m214[4]; };
extern "C" { extern char D_004D9BE0[]; void* std_vector_deleter_cObjectId_dtor(void* m, short f); void std_vector_cGOBJPtr_dtor(void* m, short f); void cVUM_GOBJ_dtor(void* p, short f); void operator_delete(void* p); }
extern "C" O_47F0* cTerrain_dtor(O_47F0* self, short del)
{
    if (self) {
        self->vt = D_004D9BE0;
        if (self->m214) std_vector_cGOBJPtr_dtor(self->m214, -1);
        if (self->m204) { if (self->m204) { if (self->m204) std_vector_deleter_cObjectId_dtor(self->m204, 0); } }
        if (self->m1F4) std_vector_cGOBJPtr_dtor(self->m1F4, -1);
        cVUM_GOBJ_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_001747F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001747F0 */

/* merge_units: begin func_001748B0 */
#pragma push /* merge_units */
typedef struct T_48B0 { int pad; unsigned char alive; } T_48B0;
typedef struct S_48B0 { char pad[0x6C]; int x6C; T_48B0* t; } S_48B0;
#pragma opt_propagation off
int* cVUM_GOBJ_GetCollisionModel(S_48B0* self)
{
    unsigned char dead = 1;
    T_48B0* t = self->t;
    int z = (t != 0) ^ 1;
    if (!z && !t->alive) dead = 0;
    return dead ? 0 : &self->x6C;
}
static inline void merge_flush_func_001748B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001748B0 */

/* merge_units: begin func_001748F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"
extern "C" { extern char D_0049CA60[]; extern char D_0049AE50[]; }

extern "C" void std_vector_pod_int_init_uint_uintR(PRVec* v, unsigned int n, const int* val)
{
    if (n) {
        if (n > 0x1800000) {
            Libc_Fprintf(D_00489738->stream, D_0049CA60);
            Libc_Abort();
        }
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * 4, D_0049AE50, 0x5C);
        v->count = n;
        v->cap = n;
        int* d = v->data;
        while (n) {
            *d = *val;
            n--;
            d++;
        }
    }
}
static inline void merge_flush_func_001748F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001748F0 */

/* merge_units: begin func_00174A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct V_00174A20 { unsigned int cap; unsigned int count; int* data; };
extern "C" {
extern char D_0049CAD8[];
}

extern "C" void std_vector_imp_cObjectId_init(V_00174A20* v, unsigned int n, const int* val)
{
    if (n) {
        if (n > 0x1800000) {
            Libc_Fprintf(D_00489738->stream, D_0049CA60);
            Libc_Abort();
        }
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * sizeof(int), D_0049CAD8, 0x5C);
        v->cap = n;
        int* end;
        int* p;
        p = v->data;
        end = p + n;
        while (p < end) {
            if (p)
                *p = *val;
            p++;
            v->count++;
        }
    }
}
static inline void merge_flush_func_00174A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174A20 */
