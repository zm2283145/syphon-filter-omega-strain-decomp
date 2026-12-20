/*
 * SFOGame/Source/gameCamera: 9 files, 00183990-00183CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183990 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

extern int std_vector_imp_cCollisionFace_reserve(int, int);
#if 0 /* merge_units */
extern int std_vector_imp_cCollisionFace_resize(int, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem112_183B70ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem112_183B70; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cCollisionFace_resize(struct Elem112_183B70ResizeVector* v, unsigned int n, const struct Elem112_183B70* value); /* merge_units */


/* Last element of an array of 0x70-byte records. */
Elem70* cArray_cCollisionFace_Back(Vec70Array* v) {
    return (v->data + v->count) + -1;
}

int cArray_cCollisionFace_ResizeActual(int a0, int a1, int a2) { extern int std_vector_imp_cCollisionFace_resize(int, int, int); /* merge_units */
    return std_vector_imp_cCollisionFace_resize(a0, a1, a2);
}

int cArray_cCollisionFace_ReserveActual(int a0, int a1) {
    return std_vector_imp_cCollisionFace_reserve(a0, a1);
}

int cArray_cCollisionFace_Capacity(IntPair* p) {
    return p->a;
}

int cArray_cCollisionFace_Size(IntPair* p) {
    return p->b;
}
static inline void merge_flush_func_00183990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183990 */

/* merge_units: begin func_001839F0 */
#pragma push /* merge_units */
int cCollisionModel_FaceProperties_GetMaskedBits(int a0, int a1) {
    unsigned char tmp0;

    tmp0 = *(unsigned char*)(char*)a0;
    return ((tmp0 & (a1 & 255)) & 255);
}
static inline void merge_flush_func_001839F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001839F0 */

/* merge_units: begin func_00183A10 */
#pragma push /* merge_units */
/* Builds a zeroed 4-byte local and returns its first byte; always 0
 * (research COL_GATHER_NATIVE.md: no triangle or mask inspection). */
int tFaceFlags_GetMaskedBits(void) {
    unsigned char buf[4];
    unsigned char* p;

    buf[0] = 0;
    p = buf + 1;
    do {
        *p = 0;
        p = p + 1;
    } while (p != buf + 4);
    return buf[0];
}
static inline void merge_flush_func_00183A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183A10 */

/* merge_units: begin func_00183A50 */
#pragma push /* merge_units */
typedef struct SurfE6 {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
} SurfE6;

typedef struct SurfOwnerE6 {
    char pad0[3];
    unsigned char kind;
    char pad4[0x28];
    int key;
} SurfOwnerE6;

extern signed char D_004E9F98;
extern int D_004EE8F8;
extern SurfE6 D_004E9FA0;
extern unsigned char D_004E9FA2;
extern void cCollisionModel_FaceProperties_dtor(void);
extern void __register_global_object(void*, void*, void*);
#if 0 /* merge_units */
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(SurfOwnerE6* owner, int* key);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(); /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(...) ((char *)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(__VA_ARGS__)) /* merge_units */


/* Returns the surface entry for an index, or a static default for old formats. */
SurfE6* cCollisionModel_Data_GetFaceProperties(SurfOwnerE6* owner, int index)
{
    int key[1];
    if (owner->kind < 3) {
        if (D_004E9F98 == 0) {
            D_004E9FA0.a = 0;
            D_004E9FA2 = 0;
            __register_global_object(&D_004E9FA0, cCollisionModel_FaceProperties_dtor, &D_004EE8F8);
            D_004E9F98 = 1;
        }
        return &D_004E9FA0;
    }
    key[0] = owner->key;
    return (SurfE6*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(owner, key) + index * 16);
}
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3 /* merge_units */
static inline void merge_flush_func_00183A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183A50 */

/* merge_units: begin func_00183AF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(void* self, int* it);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(); /* merge_units */


/* Iterator dereferences (return *it). */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(void* self, int* it) {
    return it[0];
}

/* Surface index of a collision triangle (research COL_GATHER_NATIVE.md). */
unsigned char cCollisionModel_Face_GetPropertiesIndex(Tri* t) {
    return t->b10 >> 1;
}

int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(void* self, int* it) {
    return it[0];
}

int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(void* self, int* it) {
    return it[0];
}

/* Pass a copy of the iterator to cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6. */
int cCollisionModel_Data_GetFaceIndices(void* self, int* it) {
    int copy[1];

    copy[0] = it[0];
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(self, copy);
}
static inline void merge_flush_func_00183AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183AF0 */

/* merge_units: begin func_00183B60 */
#pragma push /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(void* self, char* p) {
    return *(int*)(p + 0);
}
static inline void merge_flush_func_00183B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183B60 */

/* merge_units: begin func_00183B70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

DEFINE_RESIZE_ELEMENT(Elem112_183B70, 112)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cCollisionFace_resize, Elem112_183B70, std_vector_imp_cCollisionFace_insert, std_vector_imp_cCollisionFace_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00183B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183B70 */

/* merge_units: begin func_00183C00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E_183C00 { int words[28]; };
struct V_183C00 { int capacity; int count; E_183C00* data; };
#if 0 /* merge_units */
extern "C" E_183C00* std_msl_copy_cCollisionFace_copy(E_183C00* first, E_183C00* last, E_183C00* dest);
#endif /* merge_units */
struct Rec70; /* merge_units */
extern "C" Rec70* std_msl_copy_cCollisionFace_copy(Rec70* first, Rec70* last, Rec70* dest); /* merge_units */
namespace mu_func_00183C00 { extern "C" E_183C00* std_msl_copy_cCollisionFace_copy(E_183C00* first, E_183C00* last, E_183C00* dest); } /* merge_units */
#define std_msl_copy_cCollisionFace_copy mu_func_00183C00::std_msl_copy_cCollisionFace_copy /* merge_units */

namespace mu_func_00183C00 { extern "C" /* merge_units */
E_183C00* std_vector_imp_cCollisionFace_erase(V_183C00* self, E_183C00* first, E_183C00* last)
{
    if (first == last)
        return first;
    E_183C00* end = self->data + self->count;
    if (end - last)
        std_msl_copy_cCollisionFace_copy(last, end, first);
    self->count -= last - first;
    return first;
}
} /* merge_units */
#define std_vector_imp_cCollisionFace_erase mu_func_00183C00::std_vector_imp_cCollisionFace_erase /* merge_units */
#undef std_msl_copy_cCollisionFace_copy /* merge_units */
#undef std_vector_imp_cCollisionFace_erase /* merge_units */
static inline void merge_flush_func_00183C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183C00 */

/* merge_units: begin func_00183CD0 */
#pragma push /* merge_units */
typedef struct Rec70 {
    Q v[4];             /* 0x00 */
    char m40[0x10];     /* 0x40 */
    unsigned char b50;
    unsigned char b51;
    unsigned char b52;
    char pad53[0xD];
    char m60[0x10];     /* 0x60 */
} Rec70;

extern void cVector_opAssign(void*, void*);
extern void cCollisionModel_FaceProperties_opAssign(void*, void*);
extern void cCollisionModel_FaceLocator_opAssign(void*, void*);

/* Copy-constructs [first, last) into dest; returns the end of the destination. */
Rec70* std_msl_copy_cCollisionFace_copy(Rec70* first, Rec70* last, Rec70* dest) {
    for (; first < last; first++, dest++) {
        cVector_opAssign(&dest->v[0], &first->v[0]);
        cVector_opAssign(&dest->v[1], &first->v[1]);
        cVector_opAssign(&dest->v[2], &first->v[2]);
        cVector_opAssign(&dest->v[3], &first->v[3]);
        dest->b50 = first->b50;
        cCollisionModel_FaceProperties_opAssign(dest->m40, first->m40);
        cCollisionModel_FaceLocator_opAssign(dest->m60, first->m60);
        dest->b51 = first->b51;
        dest->b52 = first->b52;
    }
    return dest;
}
static inline void merge_flush_func_00183CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183CD0 */
