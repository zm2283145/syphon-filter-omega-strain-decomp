/*
 * Libs/SFOLib/Source/skeleton: 23 files, 003A9090-003A96A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A9090 */
#pragma push /* merge_units */
/* cSkeleton_UpdateCenterOfMass: weighted mean of the node positions (sibling of cSkeleton_UpdateBBox, cSkeleton_UpdateBBox.c) */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M { V r[4]; };
struct Box { V mn; V mx; };
class XV {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
};
struct Sph { unsigned char on; unsigned char local; char pad2[2]; float r; char pad8[8]; V c; };
struct MNode : XV { char pad4[0xC]; M m; unsigned char dirty; char pad51[0x150 - 0x51]; Sph sph; float weight; char pad[0x1D0 - 0x174]; };
struct NIt { MNode* p; NIt() {} NIt(const NIt& o) : p(o.p) {} };
struct NVec; struct NIt;
extern "C" {
#if 0 /* merge_units */
MNode* std_vector_imp_cBone_begin(NVec* v);
#endif /* merge_units */
void* std_vector_imp_cBone_begin(void*); /* merge_units */
namespace mu_func_003A9090 { extern "C" MNode* std_vector_imp_cBone_begin(NVec* v); } /* merge_units */
#define std_vector_imp_cBone_begin mu_func_003A9090::std_vector_imp_cBone_begin /* merge_units */

#if 0 /* merge_units */
MNode* std_vector_imp_cBone_end(NVec* v);
#endif /* merge_units */
void* std_vector_imp_cBone_end(void*); /* merge_units */
namespace mu_func_003A9090 { extern "C" MNode* std_vector_imp_cBone_end(NVec* v); } /* merge_units */
#define std_vector_imp_cBone_end mu_func_003A9090::std_vector_imp_cBone_end /* merge_units */

void std_vector_cBone_pointer2iterator(NIt* out, NVec* v, MNode* const& p);
void cVector_ctor_void(V* v);
V* cVector_opAssign(V* d, const V* s);
void cVector_Transform_cMatrixR(V* v, M* m);
V* cMatrix_GetTranslation(M* m);
void cVector_ctor_float_float_float_float(V* d, float x, float y, float z, float w);
void cVector_opSub(V* d, const V* c, const V* r);
void cBox_Include(Box* b, const V* v);
void cVector_opAdd(V* d, V* a, V* b);
}
static inline void Mk(NIt* r, NVec* v, MNode* p) { MNode* const& q = p; std_vector_cBone_pointer2iterator(r, v, q); }
struct NVec {
    int x0;
    NIt begin() { NIt r; Mk(&r, this, std_vector_imp_cBone_begin(this)); return r; }
    NIt end() { NIt r; Mk(&r, this, std_vector_imp_cBone_end(this)); return r; }
};
static inline bool operator==(const NIt& a, const NIt& b) { MNode* y = b.p; MNode* x = a.p; return x == y; }
static inline bool operator!=(const NIt& a, const NIt& b) { return !(a == b); }
struct Ctx { char pad[0x18]; NVec nodes; char pad1C[0x34]; V cent; };
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV(V* rp, const V* tp, float k) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void AddV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
// 128-bit sq zero store (quadword clear), not expressible in C
static inline void QZero(V* p) { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(p) : "memory"); }
static inline V Scaled(const V& v, float k) { V r; ScaleV(&r, &v, k); return r; }
static inline void AddTo(V& d, V o) { AddV(&d, &d, &o); }
extern "C" void cSkeleton_UpdateCenterOfMass(Ctx* c);
void cSkeleton_UpdateCenterOfMass(Ctx* c)
{
    NIt it; NIt e;
    float total;
    QZero(&c->cent);
    it = c->nodes.begin();
    e = c->nodes.end();
    total = 0.0f;
    while (it != e) {
        MNode* n = it.p;
        if (n->dirty) n->Refresh();
        const V& pos = n->m.r[3];
        const float& w = it.p->weight;
        if (w != 0.0f) {
            AddTo(c->cent, Scaled(pos, w));
            total += w;
        }
        it.p++;
    }
    if (total != 0.0f) ScaleV(&c->cent, &c->cent, 1.0f / total);
    c->cent.w = 1.0f;
}
#undef std_vector_imp_cBone_begin /* merge_units */
#undef std_vector_imp_cBone_end /* merge_units */
static inline void merge_flush_func_003A9090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9090 */

/* merge_units: begin func_003A9220 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct MNode_003A9220 : XV { char pad4[0xC]; M m; unsigned char dirty; char pad51[0x150 - 0x51]; Sph sph; char pad[0x1D0 - 0x170]; };
struct NIt_003A9220 { MNode_003A9220* p; NIt_003A9220() {} NIt_003A9220(const NIt_003A9220& o) : p(o.p) {} };
struct NVec_003A9220; struct NIt_003A9220;
extern "C" {
#if 0 /* merge_units */
MNode_003A9220* std_vector_imp_cBone_begin(NVec_003A9220* v);
#endif /* merge_units */
namespace mu_func_003A9220 { extern "C" MNode_003A9220* std_vector_imp_cBone_begin(NVec_003A9220* v); } /* merge_units */
#define std_vector_imp_cBone_begin mu_func_003A9220::std_vector_imp_cBone_begin /* merge_units */

#if 0 /* merge_units */
MNode_003A9220* std_vector_imp_cBone_end(NVec_003A9220* v);
#endif /* merge_units */
namespace mu_func_003A9220 { extern "C" MNode_003A9220* std_vector_imp_cBone_end(NVec_003A9220* v); } /* merge_units */
#define std_vector_imp_cBone_end mu_func_003A9220::std_vector_imp_cBone_end /* merge_units */

#if 0 /* merge_units */
void std_vector_cBone_pointer2iterator(NIt_003A9220* out, NVec_003A9220* v, MNode_003A9220* const& p);
#endif /* merge_units */
namespace mu_func_003A9220 { extern "C" void std_vector_cBone_pointer2iterator(NIt_003A9220* out, NVec_003A9220* v, MNode_003A9220* const& p); } /* merge_units */
#define std_vector_cBone_pointer2iterator mu_func_003A9220::std_vector_cBone_pointer2iterator /* merge_units */

}
static inline void Mk_003A9220(NIt_003A9220* r, NVec_003A9220* v, MNode_003A9220* p) { MNode_003A9220* const& q = p; std_vector_cBone_pointer2iterator(r, v, q); }
struct NVec_003A9220 {
    int x0;
    NIt_003A9220 begin() { NIt_003A9220 r; Mk_003A9220(&r, this, std_vector_imp_cBone_begin(this)); return r; }
    NIt_003A9220 end() { NIt_003A9220 r; Mk_003A9220(&r, this, std_vector_imp_cBone_end(this)); return r; }
};
static inline bool operator==(const NIt_003A9220& a, const NIt_003A9220& b) { MNode_003A9220* y = b.p; MNode_003A9220* x = a.p; return x == y; }
static inline bool operator!=(const NIt_003A9220& a, const NIt_003A9220& b) { return !(a == b); }
struct Ctx_003A9220 { char pad[0x18]; NVec_003A9220 nodes; char pad1C[0x14]; Box box; };
extern "C" void cSkeleton_UpdateBBox(Ctx_003A9220* c);
void cSkeleton_UpdateBBox(Ctx_003A9220* c)
{
    NIt_003A9220 it; NIt_003A9220 e;
    V lo(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
    c->box.mn = lo;
    V hi(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    c->box.mx = hi;
    it = c->nodes.begin();
    e = c->nodes.end();
    while (it != e) {
        MNode_003A9220* n = it.p;
        if (n->dirty) n->Refresh();
        M* m = &n->m;
        Sph* s = &it.p->sph;
        if (s->on) {
            V p;
            cVector_ctor_void(&p);
            if (!s->local) cVector_Transform_cMatrixR(cVector_opAssign(&p, &s->c), m);
            else cVector_opAssign(&p, cMatrix_GetTranslation(m));
            float r = s->r;
            if (r > 0.0f) {
                V rv; cVector_ctor_float_float_float_float(&rv, r, r, r, 0.0f);
                V a; cVector_opSub(&a, &p, &rv);
                cBox_Include(&c->box, &a);
                V b; cVector_opAdd(&b, &p, &rv);
                cBox_Include(&c->box, &b);
            } else {
                cBox_Include(&c->box, &p);
            }
        }
        it.p++;
    }
}
#undef std_vector_imp_cBone_begin /* merge_units */
#undef std_vector_imp_cBone_end /* merge_units */
#undef std_vector_cBone_pointer2iterator /* merge_units */
static inline void merge_flush_func_003A9220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9220 */

/* merge_units: begin func_003A9450 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int std_vector_deleter_cSkaPlaybackItem_dtor(int, int);                            
#if 0 /* merge_units */
int std_vector_cBone_ctor(int );
#endif /* merge_units */
Rel * std_vector_cBone_ctor(); /* merge_units */
#define std_vector_cBone_ctor(...) ((int)std_vector_cBone_ctor(__VA_ARGS__)) /* merge_units */

                            

void cSkeleton_DestroyBones(int arg0) {
    int temp_a0;
    int temp_s0;

    temp_a0 = arg0 + 0x18;
    if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
        std_vector_deleter_cSkaPlaybackItem_dtor(temp_a0, 0);
    }
    temp_s0 = arg0 + 0x18;
    if (temp_s0 != NULL) {
        std_vector_cBone_ctor(temp_s0);
        F_(temp_s0, 0xC, signed char) = 1;
    }
}
#undef std_vector_cBone_ctor /* merge_units */
static inline void merge_flush_func_003A9450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9450 */

/* merge_units: begin func_003A94C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_cBone_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003A94C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A94C0 */

/* merge_units: begin func_003A94E0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct SNode { unsigned char b[0x1D0]; };
struct SRec { char pad[0x20]; };
struct SHdr { int count; char pad[0xC]; SRec recs[1]; };
#if REGION_KOR
/* Korean: the element accessor goes through a reference to the data pointer (its address is hoisted out of the loops). */
struct SArr { int pad0; int count; SNode* data; SNode*& Data() { return data; } SNode& At(unsigned int i) { return Data()[i]; } int Size() const { return count; } };
#else
struct SArr { int pad0; int count; SNode* data; SNode& At(unsigned int i) { return data[i]; } int Size() const { return count; } };
#endif
struct SMtx { float m[16]; };
struct SkelNodesT {
    SHdr* hdr;
    char pad4[0x10];
    unsigned char flag;
    char pad15[3];
    SArr nodes;
};

extern "C" {
void cBone_ctor_void(SNode* n);
#if 0 /* merge_units */
void std_vector_imp_cBone_resize(SArr* a, unsigned int n, const SNode& fill);
#endif /* merge_units */
struct Arr_3AA510; /* merge_units */
struct Elem_3AA510; /* merge_units */
void std_vector_imp_cBone_resize(Arr_3AA510* a, unsigned int n, const Elem_3AA510& fill); /* merge_units */
namespace mu_func_003A94E0 { extern "C" void std_vector_imp_cBone_resize(SArr* a, unsigned int n, const SNode& fill); } /* merge_units */
#define std_vector_imp_cBone_resize mu_func_003A94E0::std_vector_imp_cBone_resize /* merge_units */

#if 0 /* merge_units */
void cBone_dtor(SNode* n, int flag);
#endif /* merge_units */
void cBone_dtor(void*, int); /* merge_units */
namespace mu_func_003A94E0 { extern "C" void cBone_dtor(SNode* n, int flag); } /* merge_units */
#define cBone_dtor mu_func_003A94E0::cBone_dtor /* merge_units */

void cBone_Init(SNode* n, SRec* r);
void cBone_SetParent(SNode* n, SNode* parent);
#if 0 /* merge_units */
SArr* cSkeleton_GetBoneList(SkelNodesT* s);
#endif /* merge_units */
void* cSkeleton_GetBoneList(char* self); /* merge_units */
namespace mu_func_003A94E0 { extern "C" SArr* cSkeleton_GetBoneList(SkelNodesT* s); } /* merge_units */
#define cSkeleton_GetBoneList mu_func_003A94E0::cSkeleton_GetBoneList /* merge_units */

SNode* cArray_cBone_opIndex_int_2(SArr* a, int i);
#if 0 /* merge_units */
int cArray_cBone_Size(SArr* a);
#endif /* merge_units */
int cArray_cBone_Size(char* self); /* merge_units */
namespace mu_func_003A94E0 { extern "C" int cArray_cBone_Size(SArr* a); } /* merge_units */
#define cArray_cBone_Size mu_func_003A94E0::cArray_cBone_Size /* merge_units */

void* cBone_GetMatrix(SNode* n);
void cMatrix_Copy_InvertRotTrans(SMtx* out, void* in);
void cBone_SetMeshSpaceToBoneSpaceMatrix(SNode* n, SMtx* m);
#if 0 /* merge_units */
void cSkeleton_SetupBoneScaleMatrices(SkelNodesT* s);
#endif /* merge_units */
struct S; /* merge_units */
void cSkeleton_SetupBoneScaleMatrices(S* s); /* merge_units */
namespace mu_func_003A94E0 { extern "C" void cSkeleton_SetupBoneScaleMatrices(SkelNodesT* s); } /* merge_units */
#define cSkeleton_SetupBoneScaleMatrices mu_func_003A94E0::cSkeleton_SetupBoneScaleMatrices /* merge_units */

void cSkeleton_CreateBones(SkelNodesT* s);
}

void cSkeleton_CreateBones(SkelNodesT* s)
{
    SNode tmp;
    SMtx m;
    int i;

    cBone_ctor_void(&tmp);
    std_vector_imp_cBone_resize(&s->nodes, s->hdr->count, tmp);
    cBone_dtor(&tmp, -1);
    for (i = 0; i < s->nodes.count; i++) {
        cBone_Init(&s->nodes.At(i), &s->hdr->recs[i]);
    }
#if REGION_KOR
    for (int j = 0; j < s->nodes.Size(); j++) {
        SNode* n = &s->nodes.At(j);
#else
    for (i = 0; i < s->nodes.Size(); i++) {
        SNode* n = &s->nodes.At(i);
#endif
        unsigned char p = **(unsigned char**)(n->b + 0xC0);
        if (p != 0xFF)
            cBone_SetParent(n, &s->nodes.At(p));
        else
            cBone_SetParent(n, 0);
    }
    if (s->flag) {
        SArr* a = cSkeleton_GetBoneList(s);
        SNode* n = cArray_cBone_opIndex_int_2(a, 0);
        for (i = 0; i < cArray_cBone_Size(a); i++) {
            cMatrix_Copy_InvertRotTrans(&m, cBone_GetMatrix(n));
            cBone_SetMeshSpaceToBoneSpaceMatrix(n, &m);
            n++;
        }
    }
    cSkeleton_SetupBoneScaleMatrices(s);
}
#undef std_vector_imp_cBone_resize /* merge_units */
#undef cBone_dtor /* merge_units */
#undef cSkeleton_GetBoneList /* merge_units */
#undef cArray_cBone_Size /* merge_units */
#undef cSkeleton_SetupBoneScaleMatrices /* merge_units */
static inline void merge_flush_func_003A94E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A94E0 */

/* merge_units: begin func_003A96A0 */
#pragma push /* merge_units */
int cArray_cBone_Size(char* self) {
    return *(int*)(self + 4);
}

void* cSkeleton_GetBoneList(char* self) {
    return self + 24;
}
static inline void merge_flush_func_003A96A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A96A0 */

/* merge_units: begin skeleton_3A96C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_ton_3A96C0 {
    float x, y, z, w;
    V_ton_3A96C0() {}
    V_ton_3A96C0(const V_ton_3A96C0& o) { void* xx = this; V_ton_3A96C0* d = this; const V_ton_3A96C0* s = &o; __int128 q;  __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    float& operator[](int i) { return (&x)[i]; }
} __attribute__((aligned(16)));
extern "C" V_ton_3A96C0* cMatrix_GetAxis(void* m, int i);
struct R4 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct M4 {
    R4 r[4];
    V_ton_3A96C0* Row(int k) { return cMatrix_GetAxis(this, k); }
    void SetRow(int k, const V_ton_3A96C0& v) { r[k].Set(v.x, v.y, v.z, v.w); }
};
template <class T> struct Vec { T* data; T& At(int i) { Vec* p = this; return p->data[i]; } T& At2(int i) { return At(i); } T& operator[](int i) { return At(i); } };
struct V3 { float x, y, z; float& operator[](int i) { return (&x)[i]; } };
struct SNode_ton_3A96C0 {
    char pad[0x110];
    M4 m;
    char pad2[0x1D0 - 0x150];
};
struct VT : V_ton_3A96C0 { VT(const V_ton_3A96C0& o) { void* xx = this; const V_ton_3A96C0* s = &o; __int128 q; V_ton_3A96C0* d = this;  __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); } };
static inline V_ton_3A96C0 WithComp(VT t, int k, float f) { V_ton_3A96C0* p = &t; (&p->x)[k] = f; return *p; }
static inline void CPa(V_ton_3A96C0* d0, const V_ton_3A96C0* s0) { const V_ton_3A96C0* s = s0;__int128 q;V_ton_3A96C0* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct VT3 : V_ton_3A96C0 { VT3(const V_ton_3A96C0& o) { void* xx = this; CPa(this, &o); } };
static inline V_ton_3A96C0 W3(VT3 t, int k, float f) { V_ton_3A96C0* p = &t; (&p->x)[k] = f; return *p; }
struct S { char pad[0xC]; Vec<V3> scales; char pad10[4]; unsigned char x14; char pad15[7]; int count; Vec<SNode_ton_3A96C0> nodes; };
#define BLK3(K, C) { float f = s->scales[i].C;SNode_ton_3A96C0* nd = &s->nodes[i]; V_ton_3A96C0 r = W3(*nd->m.Row(K), K, f); nd->m.SetRow(K, r); }
#define BLK(K, C) { float f = s->scales[i].C;SNode_ton_3A96C0* nd = &s->nodes[i]; V_ton_3A96C0 r = WithComp(*nd->m.Row(K), K, f); nd->m.SetRow(K, r); }
extern "C" void cSkeleton_SetupBoneScaleMatrices(S* s);
void cSkeleton_SetupBoneScaleMatrices(S* s)
{
    if (s->x14) {
        int n = s->count;
        for (int i = 0; i < n; i++) {
            BLK(0, x)
            BLK(1, y)
            BLK3(2, z)
        }
    }
}
static inline void merge_flush_skeleton_3A96C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end skeleton_3A96C0 */

/* merge_units: begin skeleton_3A98D0 */
#pragma push /* merge_units */
#include "vu0_ops.h"
#pragma cplusplus on
#pragma bool on
#pragma inline_depth(8)
typedef int Q128 __attribute__((mode(TI)));
static inline void MCopy(void* d, const void* s) { __int128 q0, q1; __asm__ volatile("lq %0, 0x0(%3)\n lq %1, 0x10(%3)\n sq %0, 0x0(%2)\n lq %0, 0x20(%3)\n sq %1, 0x10(%2)\n lq %1, 0x30(%3)\n sq %0, 0x20(%2)\n sq %1, 0x30(%2)" : "=&r"(q0), "=&r"(q1) : "r"(d), "r"(s) : "memory"); }
struct Mtx_9D40 { Q128 r[4]; Mtx_9D40() {} Mtx_9D40(const Mtx_9D40& o) { Mtx_9D40* d = this; MCopy(d, &o); } Mtx_9D40& operator=(const Mtx_9D40& o) { void* xx = this; MCopy(this, &o); return *this; } };
struct Node_9D40 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Refresh(); /* +0x58 */
    int pad4[3];
    Mtx_9D40 m10;           /* 0x10 */
    unsigned char b50;      /* 0x50 */
    char pad51[0xD0 - 0x51];
    Mtx_9D40 mD0;           /* 0xD0 */
    Mtx_9D40 r110;          /* 0x110 */
    char pad150[0x1D0 - 0x150];
};
struct Coll_9D40 { int pad0; int count; };
struct It_9D40;
static inline bool HEq(const It_9D40* a, const It_9D40* b);
struct It_9D40 {
    Node_9D40* p;
    It_9D40(Node_9D40* x) : p(x) {}
    It_9D40(const It_9D40& o) : p(o.p) {}
    bool operator==(const It_9D40& o) const { return HEq(this, &o); }
    bool operator!=(const It_9D40& o) const { return !(*this == o); }
    Node_9D40* operator->() const { return p; }
    Node_9D40& operator*() const { return *p; }
    It_9D40& operator++() { p++; return *this; }
};
static inline bool HEq(const It_9D40* a, const It_9D40* b) { Node_9D40* bp = b->p; return a->p == bp; }
#if 0 /* merge_units */
extern "C" Node_9D40** std_vector_deleter_cBone_data_void_2(Coll_9D40*);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cBone_data_void_2(void*); /* merge_units */
namespace mu_skeleton_3A98D0 { extern "C" Node_9D40** std_vector_deleter_cBone_data_void_2(Coll_9D40*); } /* merge_units */
#define std_vector_deleter_cBone_data_void_2 mu_skeleton_3A98D0::std_vector_deleter_cBone_data_void_2 /* merge_units */


static inline It_9D40 HBegin(Coll_9D40* c) { It_9D40 r(*std_vector_deleter_cBone_data_void_2(c)); return r; }
static inline It_9D40 HEnd(Coll_9D40* c) { It_9D40 r(*std_vector_deleter_cBone_data_void_2(c) + c->count); return r; }
static inline void Mul_9D40(void* d, void* a, void* b) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%2)\n"
        "lqc2 $vf5, 0x10(%2)\n"
        "lqc2 $vf6, 0x20(%2)\n"
        "lqc2 $vf7, 0x30(%2)\n"
        "lqc2 $vf8, 0x0(%1)\n"
        "lqc2 $vf9, 0x10(%1)\n"
        "lqc2 $vf10, 0x20(%1)\n"
        "lqc2 $vf11, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x\n"
        "vmadday.xyzw $ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x\n"
        "vmadday.xyzw $ACC, $vf5, $vf9y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf9z\n"
        "vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x\n"
        "vmadday.xyzw $ACC, $vf5, $vf10y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf10z\n"
        "vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x\n"
        "vmadday.xyzw $ACC, $vf5, $vf11y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf11z\n"
        "vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0)\n"
        "sqc2 $vf13, 0x10(%0)\n"
        "sqc2 $vf14, 0x20(%0)\n"
        "sqc2 $vf15, 0x30(%0)\n"
        : : "r"(d), "r"(b), "r"(a) : "memory");
}
static inline void MulB_9D40(void* d, void* a, void* b) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%0)\n"
        "lqc2 $vf5, 0x10(%0)\n"
        "lqc2 $vf6, 0x20(%0)\n"
        "lqc2 $vf7, 0x30(%0)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x10(%2)\n"
        "lqc2 $vf10, 0x20(%2)\n"
        "lqc2 $vf11, 0x30(%2)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x\n"
        "vmadday.xyzw $ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x\n"
        "vmadday.xyzw $ACC, $vf5, $vf9y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf9z\n"
        "vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x\n"
        "vmadday.xyzw $ACC, $vf5, $vf10y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf10z\n"
        "vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x\n"
        "vmadday.xyzw $ACC, $vf5, $vf11y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf11z\n"
        "vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%1)\n"
        "sqc2 $vf13, 0x10(%1)\n"
        "sqc2 $vf14, 0x20(%1)\n"
        "sqc2 $vf15, 0x30(%1)\n"
        : : "r"(a), "r"(d), "r"(b) : "memory");
}
struct Pal { Mtx_9D40 m; float x[3][4]; };
struct HitVolumes_9D40 { char pad[0x18]; Coll_9D40 coll; };
static inline Mtx_9D40 ToMtx(const Pal& p) {
    Mtx_9D40 r;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            ((float*)&r.r[i])[j] = p.x[i][j];
    return r;
}
static inline void SetX(Pal* o, Mtx_9D40* a, Mtx_9D40* b) {
    Mtx_9D40 u;
    Mul_9D40(&u, a, b);
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            o->x[i][j] = ((float*)&u.r[i])[j];
}
static inline Node_9D40* World(Node_9D40* n) { if (n->b50) n->Refresh(); return n; }
#pragma opt_rotateloops off
#pragma opt_propagation off
extern "C" void cSkeleton_GetMeshToSkeletonSpaceMatrices_WithScale(HitVolumes_9D40* self, Pal* out, Pal* m)
{
    Coll_9D40* c = &self->coll;
    It_9D40 it = HBegin(c);
    It_9D40 end = HEnd(c);
    Mtx_9D40 inv; inv = ToMtx(*m);
    for (; it != end; ++it) {
        Mtx_9D40 t;
        Node_9D40* n = &*it;
        Mul_9D40(&t, &n->r110, &n->mD0);
        if (n->b50) n->Refresh();
        MulB_9D40(&t, &n->m10, &t);
        Mul_9D40(&out->m, &m->m, &t);
        Node_9D40* n2 = &*it;
        if (n2->b50) n2->Refresh();
        MulB_9D40(&t, &n2->m10, &n2->mD0);
        SetX(out, &inv, &t);
        out++;
    }
}
#undef std_vector_deleter_cBone_data_void_2 /* merge_units */
static inline void merge_flush_skeleton_3A98D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end skeleton_3A98D0 */

/* merge_units: begin func_003A9D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool on
#pragma inline_depth(8)

struct Mtx_9D40_003A9D40 { Q128 r[4]; };
struct Node_9D40_003A9D40 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Refresh(); /* +0x58 */
    int pad4[3];
    Mtx_9D40_003A9D40 m10;           /* 0x10 */
    unsigned char b50;      /* 0x50 */
    char pad51[0xD0 - 0x51];
    Mtx_9D40_003A9D40 mD0;           /* 0xD0 */
    char pad110[0x1D0 - 0x110];
};
struct It_9D40_003A9D40;
static inline bool HEq_003A9D40(const It_9D40_003A9D40* a, const It_9D40_003A9D40* b);
struct It_9D40_003A9D40 {
    Node_9D40_003A9D40* p;
    It_9D40_003A9D40(Node_9D40_003A9D40* x) : p(x) {}
    It_9D40_003A9D40(const It_9D40_003A9D40& o) : p(o.p) {}
    bool operator==(const It_9D40_003A9D40& o) const { return HEq_003A9D40(this, &o); }
    bool operator!=(const It_9D40_003A9D40& o) const { return !(*this == o); }
    Node_9D40_003A9D40* operator->() const { return p; }
    Node_9D40_003A9D40& operator*() const { return *p; }
    It_9D40_003A9D40& operator++() { p++; return *this; }
};
static inline bool HEq_003A9D40(const It_9D40_003A9D40* a, const It_9D40_003A9D40* b) { Node_9D40_003A9D40* bp = b->p; return a->p == bp; }
#if 0 /* merge_units */
extern "C" Node_9D40_003A9D40** std_vector_deleter_cBone_data_void_2(Coll_9D40*);
#endif /* merge_units */
namespace mu_func_003A9D40 { extern "C" Node_9D40_003A9D40** std_vector_deleter_cBone_data_void_2(Coll_9D40*); } /* merge_units */
#define std_vector_deleter_cBone_data_void_2 mu_func_003A9D40::std_vector_deleter_cBone_data_void_2 /* merge_units */



static inline It_9D40_003A9D40 HBegin_003A9D40(Coll_9D40* c) { It_9D40_003A9D40 r(*std_vector_deleter_cBone_data_void_2(c)); return r; }
static inline It_9D40_003A9D40 HEnd_003A9D40(Coll_9D40* c) { It_9D40_003A9D40 r(*std_vector_deleter_cBone_data_void_2(c) + c->count); return r; }
static inline void Mul_9D40_003A9D40(void* d, void* a, void* b) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x10(%2)\n"
        "lqc2 $vf10, 0x20(%2)\n"
        "lqc2 $vf11, 0x30(%2)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x\n"
        "vmadday.xyzw $ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x\n"
        "vmadday.xyzw $ACC, $vf5, $vf9y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf9z\n"
        "vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x\n"
        "vmadday.xyzw $ACC, $vf5, $vf10y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf10z\n"
        "vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x\n"
        "vmadday.xyzw $ACC, $vf5, $vf11y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf11z\n"
        "vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0)\n"
        "sqc2 $vf13, 0x10(%0)\n"
        "sqc2 $vf14, 0x20(%0)\n"
        "sqc2 $vf15, 0x30(%0)\n"
        : : "r"(d), "r"(a), "r"(b) : "memory");
}
#pragma opt_rotateloops off
#pragma opt_propagation off
extern "C" void cSkeleton_GetMeshToSkeletonSpaceMatrices(HitVolumes_9D40* self, Mtx_9D40_003A9D40* out, Mtx_9D40_003A9D40* m)
{
    Coll_9D40* c = &self->coll;
    It_9D40_003A9D40 it = HBegin_003A9D40(c);
    It_9D40_003A9D40 end = HEnd_003A9D40(c);
    for (; it != end; ++it) {
        Node_9D40_003A9D40* n = &*it;
        if (n->b50)
            n->Refresh();
        Mul_9D40_003A9D40(out, &n->m10, &n->mD0);
        Mul_9D40_003A9D40(out, m, out);
        out++;
    }
}
#undef std_vector_deleter_cBone_data_void_2 /* merge_units */
static inline void merge_flush_func_003A9D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9D40 */

/* merge_units: begin func_003A9F00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (just before skeleton.cc);
 * functions are named by address until real names are known.
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern int cSkeleton_CreateBones(SkelNodes*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkeleton_DestroyBones(SkelNodes*);
#endif /* merge_units */


void cSkeleton_Deactivate(SkelNodes* self) { extern void cSkeleton_DestroyBones(SkelNodes*); /* merge_units */
    self->unk14 = 0;
    cSkeleton_DestroyBones(self);
}

/* Sets unk14 then constructs the node set. */
int cSkeleton_Activate(SkelNodes* self) { extern int cSkeleton_CreateBones(SkelNodes*); /* merge_units */
    self->unk14 = 1;
    return cSkeleton_CreateBones(self);
}
static inline void merge_flush_func_003A9F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9F00 */

/* merge_units: begin func_003A9F20 */
#pragma push /* merge_units */
typedef struct ModelSrc {
    int** model;  /* 0x00 */
    int unk04;    /* 0x04 */
} ModelSrc;

typedef struct ModelCtx {
    int** model;          /* 0x00 */
    char scales[0x10];    /* 0x04 */
    unsigned char hasSkel;/* 0x14 */
    char pad15[0x13];
    int unk28;            /* 0x28 */
} ModelCtx;

typedef struct Vec3f {
    float x, y, z;
} Vec3f;

#if 0 /* merge_units */
extern void std_vector_imp_cBoneScale_resize(void* scales, int* bones, Vec3f* scale);
#endif /* merge_units */
void std_vector_imp_cBoneScale_resize(); /* merge_units */


#if 0 /* merge_units */
extern void cSkeleton_CreateBones(ModelCtx* ctx);
#endif /* merge_units */






/* Initializes a model context from src with unit bone scale. */
void cSkeleton_Reset(ModelCtx* ctx, ModelSrc* src) { extern void cSkeleton_CreateBones(ModelCtx* ctx); /* merge_units */
    Vec3f scale;
    ctx->model = src->model;
    ctx->unk28 = src->unk04;
    scale.x = 1.0f;
    scale.y = 1.0f;
    scale.z = 1.0f;
    std_vector_imp_cBoneScale_resize(ctx->scales, *ctx->model, &scale);
    if (ctx->hasSkel) {
        cSkeleton_CreateBones(ctx);
    }
}
static inline void merge_flush_func_003A9F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9F20 */

/* merge_units: begin func_003A9F90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct N3A9 { char* name; int count; int a, b; } N3A9;
extern "C" {
extern void cFileMan_Open(void*);
extern void cFileMan_Read_charPP_int(void*, int*, int);
extern void cFileMan_Close(void*);
extern void* cMemMan_Allocate(int, int, char*, int);
extern char D_004BCCF8[];
extern unsigned int strlen(const char*);
extern void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
extern void std_list_cSkeletonDataBankEntryPtr_push_back(void*, N3A9**);
#endif /* merge_units */
struct SkelListPos; /* merge_units */
SkelListPos* std_list_cSkeletonDataBankEntryPtr_push_back(void* list, int value); /* merge_units */
namespace mu_func_003A9F90 { extern "C" void std_list_cSkeletonDataBankEntryPtr_push_back(void*, N3A9**); } /* merge_units */
#define std_list_cSkeletonDataBankEntryPtr_push_back mu_func_003A9F90::std_list_cSkeletonDataBankEntryPtr_push_back /* merge_units */


}
extern "C" void cSkeletonDataBank_AddSkeletonData_charP_cFileManR(int* out, void* list, char* name, void* file) {
    int n[1];
    N3A9* tmp[1];
    int cnt;
    N3A9* node;
    n[0] = 0;
    cFileMan_Open(file);
    cFileMan_Read_charPP_int(file, n, 0);
    cFileMan_Close(file);
    cnt = n[0];
    {
        AllocGuard g;
        node = (N3A9*)cMemMan_Allocate(0, 0x10, D_004BCCF8, 0x60);
    }
    if (node) {
        int len = strlen(name) + 1;
        char* s;
        {
            AllocGuard g;
            s = (char*)cMemMan_Allocate(0, len, "skeleton.hh", 0x61);
        }
        node->name = s;
        node->count = cnt;
        Libc_Strcpy(node->name, name);
    }
    tmp[0] = node;
    std_list_cSkeletonDataBankEntryPtr_push_back(list, tmp);
    *out = cnt;
}
#undef std_list_cSkeletonDataBankEntryPtr_push_back /* merge_units */
static inline void merge_flush_func_003A9F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A9F90 */

/* merge_units: begin func_003AA130 */
#pragma push /* merge_units */
#include "skeleton_types.h"

extern SkelListPos* std_list_deleter_voidPtr_insert(SkelListPos* result, void* list, SkelListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
SkelListPos* std_list_cSkeletonDataBankEntryPtr_push_back(void* list, int value) {
    SkelListPos result;
    SkelListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_003AA130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA130 */

/* merge_units: begin func_003AA160 */
#pragma push /* merge_units */
/* cSkeletonDataBank_GetSkeletonData */
typedef struct Pt2_SkelEnt { char* name; void* skel; } Pt2_SkelEnt;
typedef struct Pt2_SkelNode { int pad; struct Pt2_SkelNode* next; Pt2_SkelEnt* e; } Pt2_SkelNode;
extern char cSkeletonDataBank_DATA_NOT_FOUND[];
extern void std_list_deleter_voidPtr_begin_void_2(void*, void*);
#if 0 /* merge_units */
extern void std_list_cSkeletonDataBankEntryPtr_generic_iterator_1_ctor(void*, void*);
#endif /* merge_units */
int * std_list_cSkeletonDataBankEntryPtr_generic_iterator_1_ctor(); /* merge_units */




#if 0 /* merge_units */
extern void std_list_cSkeletonDataBankEntryPtr_end_void(void*, void*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterRet; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterContainer; /* merge_units */
#pragma pop /* merge_units */
void std_list_cSkeletonDataBankEntryPtr_end_void(struct IterRet* out, struct IterContainer* c); /* merge_units */




#if 0 /* merge_units */
extern void cConstLListIterator_cSkeletonDataBankEntryPtr_ctor(void*, void*);
#endif /* merge_units */
Word * cConstLListIterator_cSkeletonDataBankEntryPtr_ctor(); /* merge_units */




extern int strcmp(const char*, const char*);

void* cSkeletonDataBank_GetSkeletonData(void* list, char* name) { extern void std_list_cSkeletonDataBankEntryPtr_end_void(void*, void*); /* merge_units */
    Pt2_SkelNode* end[1];
    Pt2_SkelNode* it[1];
    void* b[1];
    int t[1];
    Pt2_SkelNode* n;
    std_list_deleter_voidPtr_begin_void_2(b, list);
    std_list_cSkeletonDataBankEntryPtr_generic_iterator_1_ctor(it, b[0]);
    for (n = it[0]; std_list_cSkeletonDataBankEntryPtr_end_void(t, list), cConstLListIterator_cSkeletonDataBankEntryPtr_ctor(end, t), n != end[0]; n = n->next) {
        if (strcmp(n->e->name, name) == 0) return n->e->skel;
    }
    return cSkeletonDataBank_DATA_NOT_FOUND;
}
static inline void merge_flush_func_003AA160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA160 */

/* merge_units: begin func_003AA230 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cConstLListIterator_cSkeletonDataBankEntryPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003AA230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA230 */

/* merge_units: begin func_003AA240 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the end iterator. */
DEFINE_ITER_END(std_list_cSkeletonDataBankEntryPtr_end_void)
static inline void merge_flush_func_003AA240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA240 */

/* merge_units: begin func_003AA270 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Stores value into *dst; volatile mirrors the original stack temporary. */
int* std_list_cSkeletonDataBankEntryPtr_generic_iterator_1_ctor(int* dst, int value) {
    volatile int tmp = value;

    *dst = tmp;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AA270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA270 */

/* merge_units: begin func_003AA290 */
#pragma push /* merge_units */
/* Temporary file/stream object used while loading. */
typedef struct LoadStream {
    char data[0xA0];
} LoadStream;

extern void cFileMan_ctor_void(LoadStream* s);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(LoadStream* s, int name, int flags, int mode);
#if 0 /* merge_units */
extern void cSkeletonDataBank_AddSkeletonData_charP_cFileManR(int skel, int arg, int name, LoadStream* s);
#endif /* merge_units */


extern void* cFileMan_dtor(void* s, short flags);

/* Loads a skeleton through a temporary stream opened on `name`; returns 0. */
int cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(int skel, int arg, int name, int flags) { extern void cSkeletonDataBank_AddSkeletonData_charP_cFileManR(int skel, int arg, int name, LoadStream* s); /* merge_units */
    LoadStream stream;
    cFileMan_ctor_void(&stream);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&stream, name, flags, 0);
    cSkeletonDataBank_AddSkeletonData_charP_cFileManR(skel, arg, name, &stream);
    cFileMan_dtor(&stream, -1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AA290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA290 */

/* merge_units: begin func_003AA320 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004BCD50[];
extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
struct SkEnt {
    char* name; int count; int a, b;
    void Destroy() {
        char* p = name;
        if (p) {
            AllocGuard g2;
            cMemMan_Deallocate(0, p, D_004BCD50, 0x66);
        }
    }
};
typedef struct SkNode { struct SkNode* prev; struct SkNode* next; SkEnt* e; } SkNode;
typedef struct SkIt { SkNode* n; } SkIt;
typedef struct SkList { int pad; SkNode header; } SkList;
extern "C" {
#if 0 /* merge_units */
extern void std_list_cSkeletonDataBankEntryPtr_begin(SkIt* out, SkList* l);
#endif /* merge_units */
void std_list_cSkeletonDataBankEntryPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_003AA320 { extern "C" void std_list_cSkeletonDataBankEntryPtr_begin(SkIt* out, SkList* l); } /* merge_units */
#define std_list_cSkeletonDataBankEntryPtr_begin mu_func_003AA320::std_list_cSkeletonDataBankEntryPtr_begin /* merge_units */





#if 0 /* merge_units */
extern SkIt* cLListIterator_cSkeletonDataBankEntryPtr_ctor(SkIt* dst, SkIt* src);
#endif /* merge_units */
Word* cLListIterator_cSkeletonDataBankEntryPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003AA320 { extern "C" SkIt* cLListIterator_cSkeletonDataBankEntryPtr_ctor(SkIt* dst, SkIt* src); } /* merge_units */
#define cLListIterator_cSkeletonDataBankEntryPtr_ctor mu_func_003AA320::cLListIterator_cSkeletonDataBankEntryPtr_ctor /* merge_units */





#if 0 /* merge_units */
extern void std_list_cSkeletonDataBankEntryPtr_end_void_2(SkIt* out, SkList* l);
#endif /* merge_units */
void std_list_cSkeletonDataBankEntryPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003AA320 { extern "C" void std_list_cSkeletonDataBankEntryPtr_end_void_2(SkIt* out, SkList* l); } /* merge_units */
#define std_list_cSkeletonDataBankEntryPtr_end_void_2 mu_func_003AA320::std_list_cSkeletonDataBankEntryPtr_end_void_2 /* merge_units */





extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(SkIt* out, SkList* l, SkIt* first, SkIt* last);
void cSkeletonDataBank_Clear(SkList* l);
}

static inline void SkBegin(SkIt* out, SkList* l) { SkIt b; std_list_cSkeletonDataBankEntryPtr_begin(&b, l); cLListIterator_cSkeletonDataBankEntryPtr_ctor(out, &b); }
static inline void SkEnd(SkIt* out, SkList* l) { SkIt t; std_list_cSkeletonDataBankEntryPtr_end_void_2(&t, l); cLListIterator_cSkeletonDataBankEntryPtr_ctor(out, &t); }

static inline void SkBegin2(SkIt* out, SkList* l) { SkBegin(out, l); }
static inline void SkEnd2(SkIt* out, SkList* l) { SkEnd(out, l); }

void cSkeletonDataBank_Clear(SkList* l)
{
    SkIt it;
    SkIt end;
    SkEnt* e;
    SkNode* n;

    SkBegin2(&it, l);
    for (n = it.n; SkEnd2(&end, l), n != end.n; n = n->next) {
        e = n->e;
        AllocGuard g;
        if (e) {
            e->Destroy();
        }
        cMemMan_Deallocate(0, e, D_004BCCF8, 0x20);
    }
    SkIt r;
    SkIt first;
    SkIt last;
    last.n = &l->header;
    first.n = l->header.next;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, l, &first, &last);
}
#undef std_list_cSkeletonDataBankEntryPtr_begin /* merge_units */
#undef cLListIterator_cSkeletonDataBankEntryPtr_ctor /* merge_units */
#undef std_list_cSkeletonDataBankEntryPtr_end_void_2 /* merge_units */
static inline void merge_flush_func_003AA320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA320 */

/* merge_units: begin func_003AA4E0 */
#pragma push /* merge_units */
void std_list_cSkeletonDataBankEntryPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cSkeletonDataBankEntryPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkeletonDataBankEntryPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_003AA4E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA4E0 */

/* merge_units: begin func_003AA510 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize an array of 0x1D0-byte elements: grow with fill, or erase the tail. */
struct Elem_3AA510 { unsigned char b[0x1D0]; };
struct Arr_3AA510;
extern "C" {
void std_vector_imp_cBone_insert(Arr_3AA510* a, Elem_3AA510* pos, unsigned int n, const Elem_3AA510& fill);
#if 0 /* merge_units */
void std_vector_imp_cBone_erase(Arr_3AA510* a, Elem_3AA510* first, Elem_3AA510* last);
#endif /* merge_units */
struct SkelNode; /* merge_units */
struct SkelVec; /* merge_units */
SkelNode* std_vector_imp_cBone_erase(SkelVec* v, SkelNode* first, SkelNode* last); /* merge_units */
namespace mu_func_003AA510 { extern "C" void std_vector_imp_cBone_erase(Arr_3AA510* a, Elem_3AA510* first, Elem_3AA510* last); } /* merge_units */
#define std_vector_imp_cBone_erase mu_func_003AA510::std_vector_imp_cBone_erase /* merge_units */



}
struct Arr_3AA510 {
    int pad0;
    unsigned int count;
    Elem_3AA510* data;
    unsigned int size() const { return count; }
    Elem_3AA510* begin() { return data; }
    Elem_3AA510* end() { return data + count; }
};

extern "C" void std_vector_imp_cBone_resize(Arr_3AA510* a, unsigned int n, const Elem_3AA510& fill)
{
    if (a->size() < n)
        std_vector_imp_cBone_insert(a, a->end(), n - a->size(), fill);
    else if (n < a->size())
        std_vector_imp_cBone_erase(a, a->begin() + n, a->end());
}
#undef std_vector_imp_cBone_erase /* merge_units */
static inline void merge_flush_func_003AA510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA510 */

/* merge_units: begin func_003AA5B0 */
#pragma push /* merge_units */
typedef struct D6Scale { int a, b, c; } D6Scale;
typedef struct D6Scales { int unk0; unsigned int count; D6Scale* data; } D6Scales;
extern void std_vector_imp_cBoneScale_insert(D6Scales* s, D6Scale* at, unsigned int n, int v);
extern void std_vector_imp_cBoneScale_erase(D6Scales* s, D6Scale* from, D6Scale* to, int v);
#pragma opt_common_subs off
void std_vector_imp_cBoneScale_resize(D6Scales* s, unsigned int n, int v)
{
    unsigned int c = s->count;
    D6Scale* d;
    if (c < n) {
        std_vector_imp_cBoneScale_insert(s, &s->data[s->count], n - c, v);
    } else if (n < c) {
        d = s->data;
        std_vector_imp_cBoneScale_erase(s, &d[n], &d[s->count], v);
    }
}
#pragma opt_common_subs reset
static inline void merge_flush_func_003AA5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA5B0 */

/* merge_units: begin func_003AA640 */
#pragma push /* merge_units */
typedef struct SkelNode { char pad[0x1D0]; } SkelNode;
typedef struct SkelVec { int cap; int count; SkelNode* data; } SkelVec;
extern void cBone_opAssign(SkelNode* d, SkelNode* s);
#if 0 /* merge_units */
extern void cBone_dtor(SkelNode* p, int f);
#endif /* merge_units */


SkelNode* std_vector_imp_cBone_erase(SkelVec* v, SkelNode* first, SkelNode* last)
{ extern void cBone_dtor(SkelNode* p, int f); /* merge_units */
    SkelNode* end;
    int n;
    SkelNode* p;
    if (first == last) return first;
    end = v->data + v->count;
    n = end - last;
    if (n != 0) {
        SkelNode* s;
        SkelNode* d;
        d = first; s = last;
        while (s < end) {
            cBone_opAssign(d, s);
            s++; d++;
        }
    }
    p = first + n;
    while (p < end) {
        cBone_dtor(p, -1);
        p++;
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_003AA640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AA640 */
