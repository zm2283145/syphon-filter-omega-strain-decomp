/*
 * Libs/SFOLib/Source/collision: 12 files, 003C58A0-003C6420
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003C58A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

struct V458 { float x, y, z, w; } __attribute__((aligned(16)));
struct Surf58 { unsigned char a, b, c, d; int pad[3]; };
struct IPair58 { int a, b; };
struct Tri58 {
    V458 v[3];
    char n[0x10];
    Surf58 s;
    unsigned char f50, f51, f52;
    char pad53[0xD];
    IPair58 p;
    int pad68[2];
    Tri58* Init() { Tri58* t = this; V458* q = t->v; do { q++; } while (q != t->v + 3); t->s.a = 0; t->s.c = 0; t->p.a = 0; t->p.b = 0; return t; }
};
struct TriVec58 { int cap; int count; Tri58* data; Tri58& back() { return *(data + count - 1); } };
struct Ctx58 { TriVec58* vec; int mesh; unsigned char mask; };
struct Owner58 { char pad0[3]; unsigned char kind; char pad4[0x28]; int key; };
struct TriDesc58 { float f0; unsigned short v[3]; unsigned char fa; };
struct Flags58 { unsigned char a; unsigned char b[3]; };

extern "C" {
extern signed char D_004E9F98;
extern Surf58 D_004E9FA0;
extern unsigned char D_004E9FA2;
extern int D_00542CB8;
void cCollisionModel_FaceProperties_dtor(void);
void __register_global_object(void*, void*, void*);
char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(Owner58* owner, int* key);
#if 0 /* merge_units */
int std_vector_cCollisionFace_capacity(TriVec58* v);
#endif /* merge_units */
int std_vector_cCollisionFace_capacity(char* self); /* merge_units */
namespace mu_func_003C58A0 { extern "C" int std_vector_cCollisionFace_capacity(TriVec58* v); } /* merge_units */
#define std_vector_cCollisionFace_capacity mu_func_003C58A0::std_vector_cCollisionFace_capacity /* merge_units */

void std_vector_imp_cCollisionFace_reserve(TriVec58* v, int n);
void std_vector_imp_cCollisionFace_resize(TriVec58* v, int n, Tri58* t);
void* cCollisionModel_GetVertex(int m, unsigned short i);
float* cVector_W(char* p);
int cCollisionModel_GetXform(int m);
void* cXform_GetMatrix(int x);
void cVector_Transform_cMatrixR(void* d, void* m);
void cVector_opAssign(void* d, void* s);
void cCollisionModel_FaceProperties_opAssign(void* d, void* s);
signed char cCollisionModel_Face_IsCamPassThru(TriDesc58* d);
signed char cCollisionModel_Face_IsReceiveShadow(TriDesc58* d);
signed char cCollisionModel_Face_IsReceiveReflection(TriDesc58* d);
void cCollisionModel_FaceLocator_Set(void* d, int a, int b);
}

static inline Surf58* GetSurf(Owner58* owner, int index)
{
    int key;
    if (owner->kind < 3) {
        if (D_004E9F98 == 0) {
            D_004E9FA0.a = 0;
            D_004E9FA2 = 0;
            __register_global_object(&D_004E9FA0, cCollisionModel_FaceProperties_dtor, &D_00542CB8);
            D_004E9F98 = 1;
        }
        return &D_004E9FA0;
    }
    key = owner->key;
    return (Surf58*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(owner, &key) + index * 16);
}

static inline unsigned char Blocked58()
{
    Flags58 buf;
    buf.a = 0;
    { unsigned char* q = buf.b; do { *q = 0; q++; } while (q != buf.b + 3); }
    return buf.a;
}
static inline unsigned char TestMask58(Surf58* s, unsigned char m) { m = s->a & m; return m; }

static inline void Fill58(Tri58* e, TriDesc58* d, int a3, Surf58* s, int m)
{
    void* mt;
    float f;
    void* x;
    cVector_opAssign(&e->v[0], cCollisionModel_GetVertex(m, d->v[0]));
    cVector_opAssign(&e->v[1], cCollisionModel_GetVertex(m, d->v[1]));
    cVector_opAssign(&e->v[2], cCollisionModel_GetVertex(m, d->v[2]));
    f = d->f0;
    *cVector_W(e->n) = f;
    x = (void*)cCollisionModel_GetXform(m);
    if (x) {
        mt = cXform_GetMatrix((int)x);
        cVector_Transform_cMatrixR(&e->v[0], mt);
        cVector_Transform_cMatrixR(&e->v[1], mt);
        cVector_Transform_cMatrixR(&e->v[2], mt);
    }
    cCollisionModel_FaceProperties_opAssign(&e->s, s);
    e->f50 = cCollisionModel_Face_IsCamPassThru(d);
    e->f51 = cCollisionModel_Face_IsReceiveShadow(d);
    e->f52 = cCollisionModel_Face_IsReceiveReflection(d);
    cCollisionModel_FaceLocator_Set(&e->p, a3, m);
}

extern "C" void cCollisionFaceCollector_AddFace(Ctx58* self, Owner58* owner, TriDesc58* d, int arg3)
{
    int idx = (unsigned char)(d->fa >> 1);
    Surf58* s = GetSurf(owner, idx);
    if (Blocked58())
        return;
    if (TestMask58(s, self->mask))
        return;
    {
        TriVec58* v = self->vec;
        if (v->count >= v->cap)
            std_vector_imp_cCollisionFace_reserve(self->vec, std_vector_cCollisionFace_capacity(self->vec) * 3 / 2);
    }
    {
        Tri58 t;
        t.Init();
        std_vector_imp_cCollisionFace_resize(self->vec, self->vec->count + 1, &t);
    }
    Fill58(&self->vec->back(), d, arg3, s, self->mesh);
}
#undef std_vector_cCollisionFace_capacity /* merge_units */
static inline void merge_flush_func_003C58A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C58A0 */

/* merge_units: begin func_003C5B70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int std_vector_cCollisionFace_capacity(char* self) {
    return *(int*)(self + 0);
}
static inline void merge_flush_func_003C5B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5B70 */

/* merge_units: begin func_003C5B80 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
unsigned char cCollisionModel_Data_TestFace(void* unused, V4* a, V4* b, V4* c) {
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        lqc2 vf3, 0(c)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline void merge_flush_func_003C5B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5B80 */

/* merge_units: begin func_003C5BB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

Word* cCollisionModel_Address_int_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int cVU0Man_GetProgAddr(int* table, int index) {
    return table[index];
}
static inline void merge_flush_func_003C5BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5BB0 */

/* merge_units: begin func_003C5BD0 */
#pragma push /* merge_units */
typedef struct Mesh5BD0 { char pad0[3]; unsigned char kind; char pad4[0x14]; int tris; char pad1C[4]; int verts; } Mesh5BD0;
typedef struct Out5BD0 { int vec; int x4; unsigned char mask; } Out5BD0;
typedef struct Node5BD0 { V4 box[2]; unsigned int count; int idx; } Node5BD0;
typedef struct Tri5BD0 { char pad[4]; unsigned short v[3]; char flags[2]; } Tri5BD0;
typedef struct Rec5BD0 { char pad[0x74]; } Rec5BD0;
extern int D_00542D20;
extern int D_00542D1C;
#if 0 /* merge_units */
extern int* cCollisionModel_Data_GetFaceIndices(Mesh5BD0* m, int* p);
#endif /* merge_units */
int* cCollisionModel_Data_GetFaceIndices(void*, void*); /* merge_units */

extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(Mesh5BD0* m, int* p);
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(Mesh5BD0* m, int* p);
extern int cCollisionModel_Face_GetPropertiesIndex(Tri5BD0* t);
extern int cCollisionModel_Data_GetFaceProperties(Mesh5BD0* m, int s);
extern int tFaceFlags_GetMaskedBits(void* f, unsigned char mask);
extern int cCollisionModel_FaceProperties_GetMaskedBits(int s, unsigned char mask);
extern int cArray_cCollisionFace_Size(int v);
extern int cArray_cCollisionFace_Capacity(int v);
extern void cArray_cCollisionFace_ReserveActual(int v, int n);
extern void cArray_cCollisionFace_ResizeActual(int v, int n, Rec5BD0* r);
extern int cArray_cCollisionFace_Back(int v);
extern void cCollisionFace_ctor_void(Rec5BD0* r);
extern void cCollisionFace_dtor(Rec5BD0* r, int f);
extern void cCollisionFace_SetWithoutCalculatingNormal(int p, Tri5BD0* t, int i, int s, int x);

static inline unsigned char BoxTest5BD0(void* unused, V4* a) {
    V4* b = a + 1;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline unsigned char TriTest5BD0(void* unused, V4* a, V4* b, V4* c) {
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        lqc2 vf3, 0(c)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline void SetMpg5BD0(int a) {
    asm {
        .set noreorder
        ctc2.ni a, vi27
        vnop
        vnop
        .set reorder
    }
}
static inline int* GetIdx5BD0(Mesh5BD0* m, int o) { extern int* cCollisionModel_Data_GetFaceIndices(Mesh5BD0* m, int* p); /* merge_units */ return cCollisionModel_Data_GetFaceIndices(m, &o); }
static inline char* GetTris5BD0(Mesh5BD0* m) { int o = m->tris; return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(m, &o); }
static inline V4* GetVert5BD0(Mesh5BD0* m, int i) { int o = m->verts; return (V4*)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(m, &o) + i; }

void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(Mesh5BD0* m, Out5BD0* out, Node5BD0* node)
{
    int* ip;
    unsigned int i;
    unsigned int n;
    int idx;
    Tri5BD0* t;
    V4* a;
    V4* b;
    V4* c;
    int surf;
    int sz;
    Rec5BD0 rec;

    if (BoxTest5BD0(0, node->box)) {
        SetMpg5BD0(D_00542D20);
        n = node->count;
        ip = GetIdx5BD0(m, node->idx);
        for (i = 0; i < n; i++, ip++) {
            idx = *ip;
            if (m->kind < 4) {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 6));
            } else if (m->kind < 5) {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 5));
            } else {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 4));
            }
            a = GetVert5BD0(m, t->v[0]);
            b = GetVert5BD0(m, t->v[1]);
            c = GetVert5BD0(m, t->v[2]);
            if (TriTest5BD0(0, a, b, c)) {
                surf = cCollisionModel_Data_GetFaceProperties(m, cCollisionModel_Face_GetPropertiesIndex(t));
                if (!(tFaceFlags_GetMaskedBits(t->flags, out->mask) & 0xFF) && !(cCollisionModel_FaceProperties_GetMaskedBits(surf, out->mask) & 0xFF)) {
                    sz = cArray_cCollisionFace_Size(out->vec);
                    if (sz >= cArray_cCollisionFace_Capacity(out->vec)) {
                        cArray_cCollisionFace_ReserveActual(out->vec, cArray_cCollisionFace_Capacity(out->vec) * 3 / 2);
                    }
                    cCollisionFace_ctor_void(&rec);
                    cArray_cCollisionFace_ResizeActual(out->vec, cArray_cCollisionFace_Size(out->vec) + 1, &rec);
                    cCollisionFace_dtor(&rec, -1);
                    cCollisionFace_SetWithoutCalculatingNormal(cArray_cCollisionFace_Back(out->vec), t, idx, surf, out->x4);
                }
            }
        }
        SetMpg5BD0(D_00542D1C);
    }
}
static inline void merge_flush_func_003C5BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5BD0 */

/* merge_units: begin func_003C5EA0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct H { int v; H(int x) { v = x; } };
struct HO { int v; };
struct CtNode { V4 box[2]; int child[8]; };
struct CtLeaf { V4 box[2]; unsigned int count; int idx; };
struct CtTri { char pad[4]; unsigned short v[3]; };
struct CtMesh;
struct CtOut;

extern "C" {
#if 0 /* merge_units */
extern int D_00542D10;
#endif /* merge_units */
extern char D_00542D10 []; /* merge_units */
#define D_00542D10 (*(int*)&D_00542D10) /* merge_units */

int cCollisionModel_Data_IsTreeLeaf(CtMesh* m, const H& h);
CtNode* cCollisionModel_Data_GetTreeNode(CtMesh* m, const H& h);
#if 0 /* merge_units */
unsigned char cCollisionModel_Data_TestBox(CtMesh* m, void* box);
#endif /* merge_units */
unsigned char cCollisionModel_Data_TestBox(void* unused, V4* a); /* merge_units */
namespace mu_func_003C5EA0 { extern "C" unsigned char cCollisionModel_Data_TestBox(CtMesh* m, void* box); } /* merge_units */
#define cCollisionModel_Data_TestBox mu_func_003C5EA0::cCollisionModel_Data_TestBox /* merge_units */

int cCollisionModel_TreeLink_opNe(int* p, int z);
void cCollisionModel_TreeLink_ctor(HO* d, int* s);
void cCollisionModel_TreeLink_dtor(HO* h, int f);
CtLeaf* cCollisionModel_Data_GetTreeLeaf(CtMesh* m, const H& h);
#if 0 /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(CtMesh* m, CtOut* out, CtLeaf* l, int x);
#endif /* merge_units */
namespace mu_func_003C5EA0 { extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(CtMesh* m, CtOut* out, CtLeaf* l, int x); } /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR mu_func_003C5EA0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR /* merge_units */

int cVU0Man_GetProgAddr(int* d, int n);
#if 0 /* merge_units */
void cCollisionModel_Address_int_ctor(HO* d, int* s);
#endif /* merge_units */
namespace mu_func_003C5EA0 { extern "C" void cCollisionModel_Address_int_ctor(HO* d, int* s); } /* merge_units */
#define cCollisionModel_Address_int_ctor mu_func_003C5EA0::cCollisionModel_Address_int_ctor /* merge_units */

#if 0 /* merge_units */
int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, HO* h);
#endif /* merge_units */
namespace mu_func_003C5EA0 { extern "C" int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, HO* h); } /* merge_units */
#define cCollisionModel_Data_GetFaceIndices mu_func_003C5EA0::cCollisionModel_Data_GetFaceIndices /* merge_units */

void cCollisionModel_Address_int_dtor(HO* h, int f);
CtTri* cCollisionModel_Data_GetFace(CtMesh* m, int t);
V4* cCollisionModel_Data_GetVertex(CtMesh* m, unsigned short v);
#if 0 /* merge_units */
unsigned char cCollisionModel_Data_TestFace(CtMesh* m, V4* a, V4* b, V4* c);
#endif /* merge_units */
namespace mu_func_003C5EA0 { extern "C" unsigned char cCollisionModel_Data_TestFace(CtMesh* m, V4* a, V4* b, V4* c); } /* merge_units */
#define cCollisionModel_Data_TestFace mu_func_003C5EA0::cCollisionModel_Data_TestFace /* merge_units */

#if 0 /* merge_units */
void cCollisionFaceCollector_AddFace(CtOut* out, CtMesh* m, CtTri* t, int i);
#endif /* merge_units */
namespace mu_func_003C5EA0 { extern "C" void cCollisionFaceCollector_AddFace(CtOut* out, CtMesh* m, CtTri* t, int i); } /* merge_units */
#define cCollisionFaceCollector_AddFace mu_func_003C5EA0::cCollisionFaceCollector_AddFace /* merge_units */

void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(CtMesh* m, CtOut* out, CtNode* node, int x);
}

static inline unsigned char BoxTest(void* unused, V4* a) {
    V4* b = a + 1;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline void SetMpg(int a) {
    asm {
        .set noreorder
        ctc2 a, vi27
        vnop
        vnop
        .set reorder
    }
}


extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(CtMesh* m, CtOut* out, CtNode* node, int x)
{
    if (BoxTest(0, node->box)) {
        int* ref;
        unsigned int i;
        ref = node->child;
        for (i = 0; i < 8; i++, ref++) {
            if (*ref) {
                HO h1;
                HO h2;
                HO h6;
                HO* p1 = &h1;
                p1->v = *ref;
                if (!(unsigned char)cCollisionModel_Data_IsTreeLeaf(m, *(H*)p1)) {
                    CtNode* sub;
                    HO* p2 = &h2;
                    p2->v = *ref;
                    sub = cCollisionModel_Data_GetTreeNode(m, *(H*)p2);
                    if ((unsigned char)cCollisionModel_Data_TestBox(m, sub)) {
                        int* c;
                        unsigned int j;
                        c = sub->child;
                        for (j = 0; j < 8; j++, c++) {
                            if (cCollisionModel_TreeLink_opNe(c, 0)) {
                                unsigned char leaf;
                                {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    leaf = cCollisionModel_Data_IsTreeLeaf(m, *(H*)&h);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                }
                                if (!leaf) {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeNode(m, *(H*)&h), x);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                } else {
                                    HO h;
                                    cCollisionModel_TreeLink_ctor(&h, c);
                                    cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeLeaf(m, *(H*)&h), x);
                                    cCollisionModel_TreeLink_dtor(&h, -1);
                                }
                            }
                        }
                    }
                    sub = 0; /* dead store: keeps the failed sub-box test branching to this arm's own exit block (retail does not thread it to the loop increment) */
                } else {
                    CtLeaf* l;
                    HO* p6 = &h6;
                    p6->v = *ref;
                    l = cCollisionModel_Data_GetTreeLeaf(m, *(H*)p6);
                    if (cCollisionModel_Data_TestBox(m, l)) {
                        unsigned int n;
                        int* ip;
                        unsigned int k;
                        SetMpg(cVU0Man_GetProgAddr(&D_00542D10, 4));
                        n = l->count;
                        {
                            HO h;
                            cCollisionModel_Address_int_ctor(&h, &l->idx);
                            ip = cCollisionModel_Data_GetFaceIndices(m, &h);
                            cCollisionModel_Address_int_dtor(&h, -1);
                        }
                        for (k = 0; k < n; k++, ip++) {
                            int t = *ip;
                            CtTri* tr = cCollisionModel_Data_GetFace(m, t);
                            V4* a = cCollisionModel_Data_GetVertex(m, tr->v[0]);
                            V4* b = cCollisionModel_Data_GetVertex(m, tr->v[1]);
                            V4* c = cCollisionModel_Data_GetVertex(m, tr->v[2]);
                            if (cCollisionModel_Data_TestFace(m, a, b, c)) cCollisionFaceCollector_AddFace(out, m, tr, t);
                        }
                        SetMpg(cVU0Man_GetProgAddr(&D_00542D10, 3));
                    }
                }
            }
        }
    }
}
#undef D_00542D10 /* merge_units */
#undef cCollisionModel_Data_TestBox /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR /* merge_units */
#undef cCollisionModel_Address_int_ctor /* merge_units */
#undef cCollisionModel_Data_GetFaceIndices /* merge_units */
#undef cCollisionModel_Data_TestFace /* merge_units */
#undef cCollisionFaceCollector_AddFace /* merge_units */
static inline void merge_flush_func_003C5EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5EA0 */

/* merge_units: begin func_003C61A0 */
#pragma push /* merge_units */
unsigned char cCollisionModel_Data_TestBox(void* unused, V4* a) {
    V4* b = a + 1;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline void merge_flush_func_003C61A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C61A0 */

/* merge_units: begin func_003C61D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct M;
extern "C" M* cMatrix_ctor_cMatrixR(M* d, const M* s);
struct M {
    float m[4][4];
    M() {}
    M(const M* p);
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& operator=(const M& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V_C61D0;
struct T_C61D0 { M m; V_C61D0 v40; V_C61D0 v50; };
extern "C" {
M* cMatrix_InvertRotTrans(M* m);
}
static inline void GMul(void* o, const void* a, const void* b) {
    __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(o), "r"(b), "r"(a) : "memory");
}
inline M::M(const M* p) { cMatrix_ctor_cMatrixR(this, p); }
static inline M Inv2(const M& m) { M t; return M(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }
static inline M Inverse(const M& m) { return Inv2(m); }
static inline void MulV(V_C61D0* d, const V_C61D0* v, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(v), "r"(m) : "memory"); }
extern "C" T_C61D0* cRayMatrix_Transform(T_C61D0* self, M* m)
{
    M inv = Inverse(*m);
    GMul(&self->m, &self->m, &inv);
    MulV(&self->v40, &self->v40, m);
    MulV(&self->v50, &self->v50, m);
    return self;
}
static inline void merge_flush_func_003C61D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C61D0 */

/* merge_units: begin func_003C62F0 */
#pragma push /* merge_units */
typedef struct M_62F0 { __int128 a, b, c, d, e, f; } M_62F0;
M_62F0* cRayMatrix_opAssign(M_62F0* d, M_62F0* m)
{
    __int128 t0, t1;
    t0 = m->a; t1 = m->b;
    d->a = t0; t0 = m->c;
    d->b = t1; t1 = m->d;
    d->c = t0; t0 = m->e;
    d->d = t1; t1 = m->f;
    d->e = t0;
    d->f = t1;
    return d;
}
static inline void merge_flush_func_003C62F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C62F0 */

/* merge_units: begin func_003C6330 */
#pragma push /* merge_units */
typedef struct F1V3_6330 { float x, y, z; } F1V3_6330;
typedef struct F1Shape6330 { char pad0[2]; signed char kind; char pad3; int count; } F1Shape6330;
typedef struct F1Holder6330 { F1Shape6330* shape; } F1Holder6330;
typedef struct F1Obj6330 { int pad0; F1Holder6330* holder; } F1Obj6330;
#if 0 /* merge_units */
extern char D_00542D10[];
#endif /* merge_units */
#define D_00542D10 (*(char (*)[])&D_00542D10) /* merge_units */

#if 0 /* merge_units */
extern void* cVU0Man_GetWritableMemory(void* tab, int n);
#endif /* merge_units */
int cVU0Man_GetWritableMemory(); /* merge_units */
#define cVU0Man_GetWritableMemory(...) ((void *)cVU0Man_GetWritableMemory(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cRayMatrix_opAssign(void* p, int arg);
#endif /* merge_units */

extern void nCollision_SyncAfterTransferDataToVu0(void);
extern int cCollisionModel_Data_GetTreeRootNode(F1Shape6330* s);
extern int cCollisionModel_Data_GetTreeSoleLeaf(F1Shape6330* s);
#if 0 /* merge_units */
extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(F1Shape6330* s, F1V3_6330* v, int n, int arg);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(F1Shape6330* s, F1V3_6330* v, int n, int arg);
#endif /* merge_units */

void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(F1Obj6330* obj, F1V3_6330* pos, int arg)
{ extern void cRayMatrix_opAssign(void* p, int arg); extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(F1Shape6330* s, F1V3_6330* v, int n, int arg); extern void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(F1Shape6330* s, F1V3_6330* v, int n, int arg); /* merge_units */
    F1V3_6330 v;
    F1Shape6330* s;
    v = *pos;
    *(F1Obj6330**)&v.y = obj;
    s = obj->holder->shape;
    if (s->kind == 0x46) {
        cRayMatrix_opAssign(cVU0Man_GetWritableMemory(D_00542D10, 0), arg);
        nCollision_SyncAfterTransferDataToVu0();
        if (s->count > 0) {
            cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(s, &v, cCollisionModel_Data_GetTreeRootNode(s), arg);
        } else {
            cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(s, &v, cCollisionModel_Data_GetTreeSoleLeaf(s), arg);
        }
    }
}
#undef D_00542D10 /* merge_units */
#undef cVU0Man_GetWritableMemory /* merge_units */
static inline void merge_flush_func_003C6330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6330 */

/* merge_units: begin func_003C6410 */
#pragma push /* merge_units */
void nCollision_SyncAfterTransferDataToVu0(void) {
    asm {
        vnop
        sync
    }
}
static inline void merge_flush_func_003C6410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6410 */

/* merge_units: begin func_003C6420 */
#pragma push /* merge_units */
/* GIF/VIF style tag: 0x11004000 | (count << 4). */
int cVU0Man_GetWritableMemory(int a0, int count) {
    return (count << 4) | 0x11004000;
}
static inline void merge_flush_func_003C6420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6420 */
