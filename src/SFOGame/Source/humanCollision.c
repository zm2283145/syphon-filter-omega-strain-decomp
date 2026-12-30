/*
 * SFOGame/Source/humanCollision: 35 files, 001DFA30-001E2180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin humanIk_1DFA30 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Part { char pad[0x40]; } Part;
typedef struct Part2 { char pad[0x30]; char tail[0x20]; } Part2;
typedef struct S { char pad[0x40]; Part a; Part2 b; Vec4 v0; Vec4 v1; char m[0x10]; } S;
#if 0 /* merge_units */
extern void cBoneIk_cPose_ctor(void*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T; /* merge_units */
#pragma pop /* merge_units */
struct T* cBoneIk_cPose_ctor(struct T* d); /* merge_units */




#if 0 /* merge_units */
extern void cBoneIk_cIntermediatePose_cAnimSource_ctor(void*);
#endif /* merge_units */
struct ByteBool; struct ByteBool * cBoneIk_cIntermediatePose_cAnimSource_ctor(); /* merge_units */




extern void cQuaternion_GetIdentity(Vec4*);
extern void cQuaternion_ctor_cQuaternionR(Vec4*, Vec4*);
extern void* cVector_GetZero(void);
#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(void*, void*);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */

/* Constructor: initialises the two parts, two vectors and the matrix member. */
S* cBoneIk_ctor(S* s)
{ extern void cBoneIk_cPose_ctor(void*); /* merge_units */
    Vec4 t0;
    Vec4 t1;
    Part2* b;
    cBoneIk_cPose_ctor(&s->a);
    b = &s->b;
    cBoneIk_cPose_ctor(b);
    cBoneIk_cIntermediatePose_cAnimSource_ctor(b->tail);
    cQuaternion_GetIdentity(&t0);
    cQuaternion_ctor_cQuaternionR(&s->v0, &t0);
    cQuaternion_GetIdentity(&t1);
    cQuaternion_ctor_cQuaternionR(&s->v1, &t1);
    cVector_ctor_cVectorR(s->m, cVector_GetZero());
    return s;
}
static inline void merge_flush_humanIk_1DFA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DFA30 */

/* merge_units: begin humanIk_1DFAC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

ByteBool* cBoneIk_cIntermediatePose_cAnimSource_ctor(ByteBool* self) {
    self->value = 0;
    self->nonZero = 0;
    return self;
}
static inline void merge_flush_humanIk_1DFAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DFAC0 */

/* merge_units: begin func_001DFAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
/* cBoneIk_cPose_ctor: matched by c80nm. The copy address registers follow the order the
   pointer locals are declared in (src, then the second dst, then the copy-src/dst). */
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4;
struct V { float x, y, z, w; } __attribute__((aligned(16)));
struct T { V m0; V m10; V4 m20; };
extern "C" signed char D_004E1D88;
#if 0 /* merge_units */
extern "C" V4 D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(V4*)&D_004E1D90) /* merge_units */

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
static inline void VF0(void* d) { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(d) : "memory"); }
static inline void Cp0(void* d, const void* s) { __int128 t; asm { lq t, 0(s)
 sq t, 0(d) } }
static inline void Cp1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
extern "C" T* cBoneIk_cPose_ctor(T* d)
{
    V tC; V tD; V tA; V tB;
    VF0(&tA);
    {
        void* s = &tA; void* u = &tC; void* t = &tC;
        Cp1(t, s);
        Cp0(&d->m0, u);
    }
    VF0(&tB);
    {
        void* s = &tB; void* m = &d->m10; void* u = &tD; void* t = &tD;
        Cp1(t, s);
        Cp0(m, u);
    }
    Cp0(&d->m20, Vec4_Zero());
    return d;
}
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001DFAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DFAD0 */

/* merge_units: begin func_001DFB80 */
#pragma push /* merge_units */
/* cHumanCollisionRoutine::UpdateClimbingEdge(cSystem&, const cArray<cCollisionFace>&) (humanCollision.cc) */
/* Inline asm here is limited to EE instructions C cannot express: 128-bit lq/sq quadword copies,
   VU0 macro-mode vector ops (lqc2/sqc2/vadd/vsub/vmul/...), and FPU abs.s/min.s/max.s. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_001DFB80 {
    float x, y, z, w;
    V_001DFB80() {}
    V_001DFB80(const V_001DFB80& o) { V_001DFB80* pd = this; const V_001DFB80* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001DFB80(const V_001DFB80& o, short) { const V_001DFB80* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(this) } }
    V_001DFB80& SetW(float ww) { w = ww; return *this; }
    V_001DFB80& SetZ(float zz) { z = zz; return *this; }
    float Dot(const V_001DFB80& o) const;
    V_001DFB80& operator=(const V_001DFB80& o) { V_001DFB80* pd = this; const V_001DFB80* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));

static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline void MulT(V_001DFB80* d, const V_001DFB80* p, float s) { const V_001DFB80* pa = p; __int128 t = 0; V_001DFB80* pd = d; asm volatile { .set noreorder; lqc2 vf1, 0(pa); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(pd); .set reorder } }
static inline void AddT(V_001DFB80* d, const V_001DFB80* p, const V_001DFB80* q) { V_001DFB80* pd = d; const V_001DFB80* pa = p; const V_001DFB80* pb = q; asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pd) } }
static inline void SubT(V_001DFB80* d, const V_001DFB80* p, const V_001DFB80* q) { V_001DFB80* pd = d; const V_001DFB80* pa = p; const V_001DFB80* pb = q; asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pd) } }
static inline void NegT(V_001DFB80* d, const V_001DFB80* p) { asm volatile { lqc2 vf1, 0x0(p); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(d) } }
static inline V_001DFB80 Mul0(const V_001DFB80& v, float s) { V_001DFB80 r; MulT(&r, &v, s); return r; }
static inline V_001DFB80 Add0(const V_001DFB80& a, const V_001DFB80& b) { V_001DFB80 r; AddT(&r, &a, &b); return r; }
static inline V_001DFB80 Sub0(const V_001DFB80& a, const V_001DFB80& b) { V_001DFB80 r; SubT(&r, &a, &b); return r; }
static inline V_001DFB80 Neg0(const V_001DFB80& a) { V_001DFB80 r; const V_001DFB80* pa = &a; NegT(&r, pa); return r; }
static inline V_001DFB80 Mul1(const V_001DFB80& v, float s) { return Mul0(v, s); }
static inline V_001DFB80 Add1(const V_001DFB80& a, const V_001DFB80& b) { return Add0(a, b); }
static inline V_001DFB80 Sub1(const V_001DFB80& a, const V_001DFB80& b) { return Sub0(a, b); }
static inline V_001DFB80 Neg1(const V_001DFB80& a) { return Neg0(a); }
static inline V_001DFB80 Sub2(const V_001DFB80& a, const V_001DFB80& b) { return Sub1(a, b); }
static inline V_001DFB80 Sub3(const V_001DFB80& a, const V_001DFB80& b) { return Sub2(a, b); }
static inline V_001DFB80 Sub4(const V_001DFB80& a, const V_001DFB80& b) { return Sub3(a, b); }
static inline V_001DFB80 Sub5(const V_001DFB80& a, const V_001DFB80& b) { return Sub4(a, b); }
static inline void MulTP(V_001DFB80* d, const V_001DFB80* p, float s) { const V_001DFB80* pa = p; V_001DFB80* pd = d; __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(pa); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(pd); .set reorder } }
static inline V_001DFB80 MulP0(const V_001DFB80& v, float s) { V_001DFB80 r; MulTP(&r, &v, s); return r; }
static inline V_001DFB80 MulP1(const V_001DFB80& v, float s) { return MulP0(v, s); }
static inline V_001DFB80 MulP2(const V_001DFB80& v, float s) { return MulP1(v, s); }
static inline V_001DFB80 AddG0(const V_001DFB80& a, const V_001DFB80& b) { V_001DFB80 r; AddT(&r, &a, &b); return V_001DFB80(r, (short)0); }
static inline V_001DFB80 AddG1(const V_001DFB80& a, const V_001DFB80& b) { return AddG0(a, b); }
static inline V_001DFB80 AddG2(const V_001DFB80& a, const V_001DFB80& b) { return AddG1(a, b); }
struct VP { const V_001DFB80& v; VP(const V_001DFB80& x) : v(x) {} };
static inline V_001DFB80 operator*(const V_001DFB80& v, float s) { return Mul1(v, s); }
static inline V_001DFB80 operator+(const V_001DFB80& a, const V_001DFB80& b) { return Add1(a, b); }
static inline V_001DFB80 operator-(const V_001DFB80& a, const V_001DFB80& b) { return Sub1(a, b); }
static inline V_001DFB80 operator-(const V_001DFB80& a) { return Neg1(a); }
static inline void Normalize3(V_001DFB80* a)
{
    asm volatile {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(a)
    }
}
static inline float Dot(const V_001DFB80& aa, const V_001DFB80& bb)
{
    const V_001DFB80* a = &aa;
    const V_001DFB80* b = &bb;
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline float DotW1(const V_001DFB80& a, const V_001DFB80& b) { return Dot(a, b); }
static inline float DotW2(const V_001DFB80& a, const V_001DFB80& b) { return DotW1(a, b); }
static inline float DotW3(const V_001DFB80& a, const V_001DFB80& b) { return DotW2(a, b); }
static inline float DotW4(const V_001DFB80& a, const V_001DFB80& b) { return DotW3(a, b); }
static inline float DotW5(const V_001DFB80& a, const V_001DFB80& b) { return DotW4(a, b); }
inline float V_001DFB80::Dot(const V_001DFB80& o) const { return DotW3(*this, o); }
static inline V_001DFB80 Lerp(const V_001DFB80& a, const V_001DFB80& b, float t)
{
    V_001DFB80 r;
    V_001DFB80* d = &r;
    const V_001DFB80* p = &a;
    const V_001DFB80* q = &b;
    int tt;
    asm volatile {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(q)
        mfc1 tt, t
        qmtc2.ni tt, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(d)
    }
    return r;
}
static inline V_001DFB80 QLerpN(const V_001DFB80& a, const V_001DFB80& b, float t)
{
    V_001DFB80 r;
    V_001DFB80* d = &r;
    const V_001DFB80* p = &a;
    const V_001DFB80* q = &b;
    int tt;
    asm volatile {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(q)
        mfc1 tt, t
        qmtc2.ni tt, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        vmul.xyzw vf5, vf4, vf4
        vmulax.w ACC, vf0, vf5x
        vmadday.w ACC, vf0, vf5y
        vmaddaz.w ACC, vf0, vf5z
        vmaddw.w vf6, vf0, vf5w
        vrsqrt Q, vf0w, vf6w
        vwaitq
        vmulq.xyzw vf7, vf4, Q
        sqc2 vf7, 0x0(d)
    }
    return r;
}

struct cQuatVec;
struct cMatrix {
    V_001DFB80 r0, r1, r2, r3;
    cMatrix() {}
    cMatrix(const cQuatVec& q);
    const V_001DFB80& GetAxis(int i) const { return (&r0)[i]; }
} __attribute__((aligned(16)));
struct cQuatVec {
    V_001DFB80 rot; V_001DFB80 pos;
    cQuatVec(const V_001DFB80& q, const V_001DFB80& p) : rot(q), pos(p) {}
};
extern "C" {
#if 0 /* merge_units */
const V_001DFB80* cQuatVec_Rotation(const cQuatVec*);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" const V_001DFB80* cQuatVec_Rotation(const cQuatVec*); } /* merge_units */
#define cQuatVec_Rotation mu_func_001DFB80::cQuatVec_Rotation /* merge_units */

#if 0 /* merge_units */
const V_001DFB80* cQuatVec_Translation(const cQuatVec*);
#endif /* merge_units */
float* cQuatVec_Translation(void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" const V_001DFB80* cQuatVec_Translation(const cQuatVec*); } /* merge_units */
#define cQuatVec_Translation mu_func_001DFB80::cQuatVec_Translation /* merge_units */



cMatrix* cMatrix_ctor_cQuaternionR(cMatrix*, const V_001DFB80*);
void cMatrix_Set_cMatrixR_cVectorR(cMatrix*, const cMatrix*, const V_001DFB80*);
}
static inline void MSet0(cMatrix* m, const cQuatVec& q) { cMatrix t; cMatrix_Set_cMatrixR_cVectorR(m, cMatrix_ctor_cQuaternionR(&t, cQuatVec_Rotation(&q)), cQuatVec_Translation(&q)); }

struct cBitArray {
    int chunks[1];
    cBitArray() {}
    void Copy(const cBitArray& o) { for (int i = 0; i < 1; i++) chunks[i] = o.chunks[i]; }
    cBitArray(const cBitArray& o) { Copy(o); }
    void ClearAll() { for (int i = 0; i < 1; i++) chunks[i] = 0; }
    int Test(int i) const { return (chunks[i >> 5] >> (i & 31)) & 1; }
    void Set(int i) { chunks[i >> 5] |= 1 << (i & 31); }
};
struct tEdgeFlags {
    unsigned char m_flags;
    tEdgeFlags() {}
    tEdgeFlags(unsigned char f) : m_flags(f) {}
    tEdgeFlags(const tEdgeFlags& o) : m_flags(o.m_flags) {}
    unsigned char IsLadder() const { return (m_flags & 1) != 0; }
    int Type() const { return (m_flags >> 1) & 7; }
    int Side() const { return (m_flags >> 5) & 3; }
};
struct cCollisionEdge {
    V_001DFB80 mVertex0;
    V_001DFB80 mVertex1;
    V_001DFB80 mVertexOnFaceButNotOnEdge;
    tEdgeFlags edgeFlags;
    float mLength;
    V_001DFB80 mUnitEdgeVector;
    int edgeLocator[4];
    const V_001DFB80& UnitEdgeVector() const { return mUnitEdgeVector; }
};
struct EdgeVec;
struct cCollisionEdge;
struct cEdgeGroup { char pad[0x10]; void PushBack(const cCollisionEdge* const& v); };
struct EdgeGroupVec;
struct cCollisionFaceArray;
struct It { cCollisionEdge* p; It() {} It(const It& o) : p(o.p) {} };
struct ConstIterator {
    const cCollisionEdge* p;
    ConstIterator() {}
    ConstIterator(It i) : p(i.p) {}
    bool operator==(const ConstIterator& o) const { const cCollisionEdge* q = o.p; return p == q; }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
    ConstIterator& operator++() { p++; return *this; }
    const cCollisionEdge& operator*() const { return *p; }
    const cCollisionEdge* operator->() const { return p; }
};
struct GIt { cEdgeGroup* p; };
struct CIt { const cCollisionEdge* p; };

struct cSkaAnimAnchor { char pad[0xD0]; float weight; float GetWeight() const { return weight; } };
extern "C" {
#if 0 /* merge_units */
cSkaAnimAnchor* RootCollection_FindByKey(void*, const void*);
#endif /* merge_units */
void* RootCollection_FindByKey(void*, void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cSkaAnimAnchor* RootCollection_FindByKey(void*, const void*); } /* merge_units */
#define RootCollection_FindByKey mu_func_001DFB80::RootCollection_FindByKey /* merge_units */



#if 0 /* merge_units */
const cQuatVec* cSkaAnimAnchor_GetTransform(const cSkaAnimAnchor*);
#endif /* merge_units */
void* cSkaAnimAnchor_GetTransform(void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" const cQuatVec* cSkaAnimAnchor_GetTransform(const cSkaAnimAnchor*); } /* merge_units */
#define cSkaAnimAnchor_GetTransform mu_func_001DFB80::cSkaAnimAnchor_GetTransform /* merge_units */

#if 0 /* merge_units */
const cQuatVec* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(const cSkaAnimAnchor*);
#endif /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" const cQuatVec* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(const cSkaAnimAnchor*); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001DFB80::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */



}
struct cSkaSystem { char pad[0xB0]; char anchors[4]; cSkaAnimAnchor& Find(const void* n) { return *RootCollection_FindByKey(anchors, n); } };
struct NodeC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char p4[0xC]; cMatrix mtx; unsigned char dirty;
    const cMatrix& GetMatrix() { if (dirty) Update(); return mtx; }
};
struct cSkeleton { char pad[0x28]; NodeC* node; };

struct cFinalLedgeSearchInfo {
    unsigned char mIsLedgeSearchRequested;
    unsigned char mOnlyReportFoundTypes;
    unsigned char mIsLedgeFound;
    char pad3[0xD];
    cCollisionEdge foundLedge;
    cBitArray mSubtypes;
    char pad74[0xC];
    V_001DFB80 rot, pos;
    void Request(unsigned char only) { cFinalLedgeSearchInfo* t = this; if (t->mIsLedgeSearchRequested) t->mOnlyReportFoundTypes = t->mOnlyReportFoundTypes & only; else t->mOnlyReportFoundTypes = only; t->mIsLedgeSearchRequested = 1; }
    void RequestX(unsigned char only) { if (mIsLedgeSearchRequested) mOnlyReportFoundTypes = mOnlyReportFoundTypes & only; else mOnlyReportFoundTypes = only; mIsLedgeSearchRequested = 1; }
    const cCollisionEdge& FoundLedge() const { return foundLedge; }
    void ResetResults() { mIsLedgeFound = 0; mSubtypes.ClearAll(); }
};
struct cLedgeValidator;
struct cIntermediateLedgeSearchInfo {
    char pad0[0x31];
    unsigned char mIsLedgeSearchRequested;
    unsigned char mClimbingEdgeFound;
    char pad33[0xE0 - 0x33];
    float mMaxZHeightSoFar;
    char padE4[0xC];
    void Reset(const cFinalLedgeSearchInfo& f) { mIsLedgeSearchRequested = f.mIsLedgeSearchRequested; mClimbingEdgeFound = 0; mMaxZHeightSoFar = -3.4028235e38f; }
};
struct cIntermediateLedgeSearchInfoList {
    int count; int pad[3];
    cIntermediateLedgeSearchInfo items[9];
    cIntermediateLedgeSearchInfo* Begin() { return items; }
    cIntermediateLedgeSearchInfo* End() { return items + count; }
};
struct cSingleResult { unsigned char mHaveTestsBeenPerformed; cBitArray mTestResults; void Init() { mHaveTestsBeenPerformed = 0; mTestResults.ClearAll(); } };
struct cLedgeValidator {
    cSingleResult mClimbUp;
    cSingleResult mClimbDown;
    const cCollisionFaceArray* mFaceList;
    cLedgeValidator(const cCollisionFaceArray& f) { cLedgeValidator* t = this; t->mClimbUp.Init(); t->mClimbDown.Init(); t->mFaceList = &f; }
};
struct cSystem;
struct cHumanCollisionRoutine;
template <class T, int N> struct FA { T e[N]; T& operator[](unsigned int i) { return e[i]; } };
struct States { unsigned char e[10]; void Init(const unsigned char& v) { int i = 0; goto t2; l2: e[(unsigned)i] = v; i++; t2: if (i <= 9) goto l2; } };

extern "C" {
extern cIntermediateLedgeSearchInfoList* g_HumanColPresetMgr;
extern EdgeGroupVec* g_HumanColBufA;
extern EdgeVec* g_HumanColBufB;
extern char D_004F4FE0[];
extern char cHumanCollisionRoutine_kFloorAnchorName[];
extern char cHumanCollisionRoutine_kLedgeAnchorName[];
extern char cHumanCollisionRoutine_kLadderAnchorName[];
extern float cHumanCollisionRoutine_kFeetToLadderAnchorDist;
extern float D_004A0430;
extern const unsigned char D_0048A998;
void std_vector_deleter_cCollisionEdge_clear(EdgeVec*);
void cCollisionEdgeCollector_GetAngledEdgesFromFaceList(void*, EdgeVec*, const cCollisionFaceArray*);
void std_vector_deleter_cEdgeGroup_clear(EdgeGroupVec*);
#if 0 /* merge_units */
void cArray_cCollisionEdge_Begin(CIt*, EdgeVec*);
#endif /* merge_units */
void cArray_cCollisionEdge_Begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cCollisionEdge_Begin(CIt*, EdgeVec*); } /* merge_units */
#define cArray_cCollisionEdge_Begin mu_func_001DFB80::cArray_cCollisionEdge_Begin /* merge_units */



#if 0 /* merge_units */
void cArray_cCollisionEdge_End(CIt*, EdgeVec*);
#endif /* merge_units */
void cArray_cCollisionEdge_End(Elem60Iter* out, Vec60Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cCollisionEdge_End(CIt*, EdgeVec*); } /* merge_units */
#define cArray_cCollisionEdge_End mu_func_001DFB80::cArray_cCollisionEdge_End /* merge_units */



#if 0 /* merge_units */
void cArray_cEdgeGroup_Begin_void(GIt*, EdgeGroupVec*);
#endif /* merge_units */
void cArray_cEdgeGroup_Begin_void(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cEdgeGroup_Begin_void(GIt*, EdgeGroupVec*); } /* merge_units */
#define cArray_cEdgeGroup_Begin_void mu_func_001DFB80::cArray_cEdgeGroup_Begin_void /* merge_units */



#if 0 /* merge_units */
void cArray_cEdgeGroup_End_void(GIt*, EdgeGroupVec*);
#endif /* merge_units */
void cArray_cEdgeGroup_End_void(FlagElem16Iter* out, Vec16Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cEdgeGroup_End_void(GIt*, EdgeGroupVec*); } /* merge_units */
#define cArray_cEdgeGroup_End_void mu_func_001DFB80::cArray_cEdgeGroup_End_void /* merge_units */



#if 0 /* merge_units */
cEdgeGroup* cArray_cEdgeGroup_Iterator_opMul(const GIt*);
#endif /* merge_units */
Elem60* cArray_cEdgeGroup_Iterator_opMul(Elem60Iter* it); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cEdgeGroup* cArray_cEdgeGroup_Iterator_opMul(const GIt*); } /* merge_units */
#define cArray_cEdgeGroup_Iterator_opMul mu_func_001DFB80::cArray_cEdgeGroup_Iterator_opMul /* merge_units */



#if 0 /* merge_units */
const cCollisionEdge* cArray_cCollisionEdge_ConstIterator_opMul(const CIt*);
#endif /* merge_units */
FlagElem16* cArray_cCollisionEdge_ConstIterator_opMul(FlagElem16Iter* it); /* merge_units */
namespace mu_func_001DFB80 { extern "C" const cCollisionEdge* cArray_cCollisionEdge_ConstIterator_opMul(const CIt*); } /* merge_units */
#define cArray_cCollisionEdge_ConstIterator_opMul mu_func_001DFB80::cArray_cCollisionEdge_ConstIterator_opMul /* merge_units */



unsigned char cEdgeGroup_DoesEdgeBelong(cEdgeGroup*, const cCollisionEdge*);
#if 0 /* merge_units */
void cEdgeGroup_Append(cEdgeGroup*, cEdgeGroup*);
#endif /* merge_units */
void cEdgeGroup_Append(void* self, void* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cEdgeGroup_Append(cEdgeGroup*, cEdgeGroup*); } /* merge_units */
#define cEdgeGroup_Append mu_func_001DFB80::cEdgeGroup_Append /* merge_units */



#if 0 /* merge_units */
void cArray_cCollisionEdgePtr_Clear(cEdgeGroup*);
#endif /* merge_units */
void cArray_cCollisionEdgePtr_Clear(PtrVec* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cCollisionEdgePtr_Clear(cEdgeGroup*); } /* merge_units */
#define cArray_cCollisionEdgePtr_Clear mu_func_001DFB80::cArray_cCollisionEdgePtr_Clear /* merge_units */



#if 0 /* merge_units */
void cArray_cCollisionEdgePtr_PushBackActual(cEdgeGroup*, const cCollisionEdge* const*);
#endif /* merge_units */
int cArray_cCollisionEdgePtr_PushBackActual(PtrVec* v, int value); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cCollisionEdgePtr_PushBackActual(cEdgeGroup*, const cCollisionEdge* const*); } /* merge_units */
#define cArray_cCollisionEdgePtr_PushBackActual mu_func_001DFB80::cArray_cCollisionEdgePtr_PushBackActual /* merge_units */



#if 0 /* merge_units */
void cArray_cEdgeGroup_Iterator_opInc(GIt*);
#endif /* merge_units */
Iter16* cArray_cEdgeGroup_Iterator_opInc(Iter16* it); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cEdgeGroup_Iterator_opInc(GIt*); } /* merge_units */
#define cArray_cEdgeGroup_Iterator_opInc mu_func_001DFB80::cArray_cEdgeGroup_Iterator_opInc /* merge_units */



#if 0 /* merge_units */
unsigned char cArray_cEdgeGroup_Iterator_opNe(const GIt*, const GIt*);
#endif /* merge_units */
int cArray_cEdgeGroup_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001DFB80 { extern "C" unsigned char cArray_cEdgeGroup_Iterator_opNe(const GIt*, const GIt*); } /* merge_units */
#define cArray_cEdgeGroup_Iterator_opNe mu_func_001DFB80::cArray_cEdgeGroup_Iterator_opNe /* merge_units */



#if 0 /* merge_units */
void cEdgeGroup_ctor_cCollisionEdgeP(cEdgeGroup*, const cCollisionEdge*);
#endif /* merge_units */
struct Obj1E; /* merge_units */
Obj1E* cEdgeGroup_ctor_cCollisionEdgeP(Obj1E* self, int value); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cEdgeGroup_ctor_cCollisionEdgeP(cEdgeGroup*, const cCollisionEdge*); } /* merge_units */
#define cEdgeGroup_ctor_cCollisionEdgeP mu_func_001DFB80::cEdgeGroup_ctor_cCollisionEdgeP /* merge_units */



#if 0 /* merge_units */
void cArray_cEdgeGroup_PushBackActual(EdgeGroupVec*, const cEdgeGroup*);
#endif /* merge_units */
int cArray_cEdgeGroup_PushBackActual(Vec16Array* v, int value); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cEdgeGroup_PushBackActual(EdgeGroupVec*, const cEdgeGroup*); } /* merge_units */
#define cArray_cEdgeGroup_PushBackActual mu_func_001DFB80::cArray_cEdgeGroup_PushBackActual /* merge_units */



void* cEdgeGroup_dtor(void*, short);
#if 0 /* merge_units */
void cArray_cCollisionEdge_ConstIterator_opInc(CIt*);
#endif /* merge_units */
Elem60Iter* cArray_cCollisionEdge_ConstIterator_opInc(Elem60Iter* it); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cCollisionEdge_ConstIterator_opInc(CIt*); } /* merge_units */
#define cArray_cCollisionEdge_ConstIterator_opInc mu_func_001DFB80::cArray_cCollisionEdge_ConstIterator_opInc /* merge_units */



#if 0 /* merge_units */
unsigned char cArray_cCollisionEdge_ConstIterator_opNe(const CIt*, const CIt*);
#endif /* merge_units */
int cArray_cCollisionEdge_ConstIterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001DFB80 { extern "C" unsigned char cArray_cCollisionEdge_ConstIterator_opNe(const CIt*, const CIt*); } /* merge_units */
#define cArray_cCollisionEdge_ConstIterator_opNe mu_func_001DFB80::cArray_cCollisionEdge_ConstIterator_opNe /* merge_units */



#if 0 /* merge_units */
int cArray_cEdgeGroup_Size(EdgeGroupVec*);
#endif /* merge_units */
int cArray_cEdgeGroup_Size(Vec16Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" int cArray_cEdgeGroup_Size(EdgeGroupVec*); } /* merge_units */
#define cArray_cEdgeGroup_Size mu_func_001DFB80::cArray_cEdgeGroup_Size /* merge_units */



#if 0 /* merge_units */
cEdgeGroup* cArray_cEdgeGroup_opIndex(EdgeGroupVec*, int);
#endif /* merge_units */
FlagElem16* cArray_cEdgeGroup_opIndex(Vec16Array* v, int index); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cEdgeGroup* cArray_cEdgeGroup_opIndex(EdgeGroupVec*, int); } /* merge_units */
#define cArray_cEdgeGroup_opIndex mu_func_001DFB80::cArray_cEdgeGroup_opIndex /* merge_units */



#if 0 /* merge_units */
unsigned char cArray_cCollisionEdgePtr_Empty(cEdgeGroup*);
#endif /* merge_units */
struct S_001E0F70; /* merge_units */
int cArray_cCollisionEdgePtr_Empty(S_001E0F70* s); /* merge_units */
namespace mu_func_001DFB80 { extern "C" unsigned char cArray_cCollisionEdgePtr_Empty(cEdgeGroup*); } /* merge_units */
#define cArray_cCollisionEdgePtr_Empty mu_func_001DFB80::cArray_cCollisionEdgePtr_Empty /* merge_units */



#if 0 /* merge_units */
cEdgeGroup* cArray_cEdgeGroup_Back(EdgeGroupVec*);
#endif /* merge_units */
FlagElem16* cArray_cEdgeGroup_Back(Vec16Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cEdgeGroup* cArray_cEdgeGroup_Back(EdgeGroupVec*); } /* merge_units */
#define cArray_cEdgeGroup_Back mu_func_001DFB80::cArray_cEdgeGroup_Back /* merge_units */



#if 0 /* merge_units */
void cEdgeGroup_opAssign(cEdgeGroup*, cEdgeGroup*);
#endif /* merge_units */
FlagElem16* cEdgeGroup_opAssign(FlagElem16* d, FlagElem16* s); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cEdgeGroup_opAssign(cEdgeGroup*, cEdgeGroup*); } /* merge_units */
#define cEdgeGroup_opAssign mu_func_001DFB80::cEdgeGroup_opAssign /* merge_units */



#if 0 /* merge_units */
void cArray_cEdgeGroup_PopBack(EdgeGroupVec*);
#endif /* merge_units */
int cArray_cEdgeGroup_PopBack(Vec16Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cArray_cEdgeGroup_PopBack(EdgeGroupVec*); } /* merge_units */
#define cArray_cEdgeGroup_PopBack mu_func_001DFB80::cArray_cEdgeGroup_PopBack /* merge_units */



#if 0 /* merge_units */
cCollisionEdge* std_vector_imp_cCollisionEdge_begin(EdgeVec*);
#endif /* merge_units */
Elem60* std_vector_imp_cCollisionEdge_begin(Vec60Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cCollisionEdge* std_vector_imp_cCollisionEdge_begin(EdgeVec*); } /* merge_units */
#define std_vector_imp_cCollisionEdge_begin mu_func_001DFB80::std_vector_imp_cCollisionEdge_begin /* merge_units */



#if 0 /* merge_units */
cCollisionEdge* std_vector_imp_cCollisionEdge_end(EdgeVec*);
#endif /* merge_units */
Elem60* std_vector_imp_cCollisionEdge_end(Vec60Array* v); /* merge_units */
namespace mu_func_001DFB80 { extern "C" cCollisionEdge* std_vector_imp_cCollisionEdge_end(EdgeVec*); } /* merge_units */
#define std_vector_imp_cCollisionEdge_end mu_func_001DFB80::std_vector_imp_cCollisionEdge_end /* merge_units */



#if 0 /* merge_units */
It std_vector_cCollisionEdge_pointer2iterator(EdgeVec*, cCollisionEdge* const&);
#endif /* merge_units */
void std_vector_cCollisionEdge_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_001DFB80 { extern "C" It std_vector_cCollisionEdge_pointer2iterator(EdgeVec*, cCollisionEdge* const&); } /* merge_units */
#define std_vector_cCollisionEdge_pointer2iterator mu_func_001DFB80::std_vector_cCollisionEdge_pointer2iterator /* merge_units */



#if 0 /* merge_units */
void cVector_opSub(V_001DFB80*, const V_001DFB80*, const V_001DFB80*);
#endif /* merge_units */
int cVector_opSub(char*, char*, char*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cVector_opSub(V_001DFB80*, const V_001DFB80*, const V_001DFB80*); } /* merge_units */
#define cVector_opSub mu_func_001DFB80::cVector_opSub /* merge_units */



#if 0 /* merge_units */
float cVector_Dot(const V_001DFB80*, const V_001DFB80*);
#endif /* merge_units */
float cVector_Dot(void*, void*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" float cVector_Dot(const V_001DFB80*, const V_001DFB80*); } /* merge_units */
#define cVector_Dot mu_func_001DFB80::cVector_Dot /* merge_units */

#if 0 /* merge_units */
void cVector_opMul(V_001DFB80*, const V_001DFB80*, float);
#endif /* merge_units */
int cVector_opMul(float, char*, char*); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cVector_opMul(V_001DFB80*, const V_001DFB80*, float); } /* merge_units */
#define cVector_opMul mu_func_001DFB80::cVector_opMul /* merge_units */



void cVector_opAdd(V_001DFB80*, const V_001DFB80*, const V_001DFB80*);
#if 0 /* merge_units */
void cVector_opAssign(V_001DFB80*, const V_001DFB80*);
#endif /* merge_units */
int cVector_opAssign(char*, int); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cVector_opAssign(V_001DFB80*, const V_001DFB80*); } /* merge_units */
#define cVector_opAssign mu_func_001DFB80::cVector_opAssign /* merge_units */



void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_RecordLedge(cIntermediateLedgeSearchInfo*, cLedgeValidator&, cBitArray, const cCollisionEdge&, const V_001DFB80&, const V_001DFB80&, const V_001DFB80&, float, const V_001DFB80&, unsigned char, unsigned char);
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RecordResults(cFinalLedgeSearchInfo*, cIntermediateLedgeSearchInfo*, EdgeGroupVec*);
#if 0 /* merge_units */
void cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(cHumanCollisionRoutine*);
#endif /* merge_units */
struct B4Obj1; /* merge_units */
void cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(B4Obj1* p); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(cHumanCollisionRoutine*); } /* merge_units */
#define cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder mu_func_001DFB80::cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder /* merge_units */



#if 0 /* merge_units */
void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(cHumanCollisionRoutine*);
#endif /* merge_units */
struct B4Obj2; /* merge_units */
void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(B4Obj2* p); /* merge_units */
namespace mu_func_001DFB80 { extern "C" void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(cHumanCollisionRoutine*); } /* merge_units */
#define cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder mu_func_001DFB80::cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder /* merge_units */



void ActorPhys_SelectEdgeRequest(cHumanCollisionRoutine*, cSystem*);
}

struct cHumanCollisionRoutine {
    void* vt;
    void* mGobj;
    cSkeleton* skeleton;
    cSkaSystem* animationSystem;
    char p10[0x20 - 0x10];
    int mMode;
    int mModeBits;
    char p28[0xDC - 0x28];
    unsigned char isInAir;
    unsigned char bDD;
    unsigned char bDE;
    char pDF[0x310 - 0xDF];
    V_001DFB80 pmV30;
    char p320[0x394 - 0x320];
    float f394;
    char p398[0x3E0 - 0x398];
    FA<cFinalLedgeSearchInfo, 9> mFinalLedgeSearchInfoList;
    V_001DFB80 baseLadderPoint;
    float ladderTopZ;
    float ladderMiddleZ;
    float ladderBottomZ;
    States ladderStates;
    char p9A6[0xA10 - 0x9A6];
    V_001DFB80 mLedgeDir;
    bool IsModeBit(int i) const { return (mModeBits >> i) & 1; }
    bool IsLadderMode() const { return IsModeBit(9); }
    bool NotLadder() const { return !IsLadderMode(); }
    bool NotInAir() const { return !isInAir; }
    bool NotDE() const { return !bDE; }
};

inline void cEdgeGroup::PushBack(const cCollisionEdge* const& v) { const cCollisionEdge* const* pv = &v; cArray_cCollisionEdgePtr_PushBackActual(this, pv); }
static inline void MSet1(cMatrix* m, const cQuatVec& q) { MSet0(m, q); }
static inline void MSet2(cMatrix* m, const cQuatVec& q) { MSet1(m, q); }
static inline void MSet3(cMatrix* m, const cQuatVec& q) { MSet2(m, q); }
static inline void MSet4(cMatrix* m, const cQuatVec& q) { MSet3(m, q); }
inline cMatrix::cMatrix(const cQuatVec& q) { MSet4(this, q); }
static inline void NewGroup0(EdgeGroupVec& l, const cCollisionEdge* e)
{
    cEdgeGroup ng;
    cEdgeGroup_ctor_cCollisionEdgeP(&ng, e);
    cArray_cEdgeGroup_PushBackActual(&l, &ng);
    cEdgeGroup_dtor(&ng, -1);
}
static inline void NewGroup1(EdgeGroupVec& l, const cCollisionEdge* e) { NewGroup0(l, e); }
static inline void NewGroup2(EdgeGroupVec& l, const cCollisionEdge* e) { NewGroup1(l, e); }
static inline void GroupEdges(EdgeGroupVec& edgeGroupList, EdgeVec& edgeList)
{
    CIt currEdge; cArray_cCollisionEdge_Begin(&currEdge, &edgeList);
    CIt end; cArray_cCollisionEdge_End(&end, &edgeList);
    for (; cArray_cCollisionEdge_ConstIterator_opNe(&currEdge, &end); cArray_cCollisionEdge_ConstIterator_opInc(&currEdge)) {
        cEdgeGroup* group = 0;
        GIt g; cArray_cEdgeGroup_Begin_void(&g, &edgeGroupList);
        GIt gend; cArray_cEdgeGroup_End_void(&gend, &edgeGroupList);
        for (; cArray_cEdgeGroup_Iterator_opNe(&g, &gend); cArray_cEdgeGroup_Iterator_opInc(&g)) {
            cEdgeGroup* cg = cArray_cEdgeGroup_Iterator_opMul(&g);
            if (cEdgeGroup_DoesEdgeBelong(cg, cArray_cCollisionEdge_ConstIterator_opMul(&currEdge))) {
                if (!group) {
                    group = cg;
                } else {
                    cEdgeGroup_Append(group, cg);
                    cArray_cCollisionEdgePtr_Clear(cg);
                }
                group->PushBack(cArray_cCollisionEdge_ConstIterator_opMul(&currEdge));
            }
        }
        if (!group) NewGroup2(edgeGroupList, cArray_cCollisionEdge_ConstIterator_opMul(&currEdge));
    }
    for (int i = cArray_cEdgeGroup_Size(&edgeGroupList) - 1; i >= 0; i--) {
        if (cArray_cCollisionEdgePtr_Empty(cArray_cEdgeGroup_opIndex(&edgeGroupList, i))) {
            cEdgeGroup_opAssign(cArray_cEdgeGroup_opIndex(&edgeGroupList, i), cArray_cEdgeGroup_Back(&edgeGroupList));
            cArray_cEdgeGroup_PopBack(&edgeGroupList);
        }
    }
}

static inline It P2I(EdgeVec* v, cCollisionEdge* p) { cCollisionEdge* const& q = p; return std_vector_cCollisionEdge_pointer2iterator(v, q); }
static inline It EBegin(EdgeVec* v) { It r = P2I(v, std_vector_imp_cCollisionEdge_begin(v)); return r; }
static inline It EEnd(EdgeVec* v) { It r = P2I(v, std_vector_imp_cCollisionEdge_end(v)); return r; }

static inline void ProjectOntoEdge(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir)
{
    V_001DFB80 a; cVector_opSub(&a, &v1, &v0);
    V_001DFB80 b; cVector_opSub(&b, &point, &v0);
    V_001DFB80 s; V_001DFB80 m;
    float da = cVector_Dot(&a, &dir);
    float db = cVector_Dot(&b, &dir);
    if (da < 0.0f) { da = -da; db = -db; }
    if (db >= 0.0f && db <= da && da != 0.0f) {
        cVector_opMul(&m, &a, db / da);
        cVector_opAdd(&s, &v0, &m);
        cVector_opAssign(&out, &s);
        r = 1;
    } else r = 0;
}

static inline void GE1(EdgeGroupVec& a, EdgeVec& b) { GroupEdges(a, b); }
static inline void GE2(EdgeGroupVec& a, EdgeVec& b) { GE1(a, b); }
static inline void PE5(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir) { ProjectOntoEdge(r, out, point, v0, v1, dir); }
static inline void PE4(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir) { PE5(r, out, point, v0, v1, dir); }
static inline void PE1(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir) { PE4(r, out, point, v0, v1, dir); }
static inline void PE2(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir) { PE1(r, out, point, v0, v1, dir); }
static inline void PE3(bool& r, V_001DFB80& out, const V_001DFB80& point, const V_001DFB80& v0, const V_001DFB80& v1, const V_001DFB80& dir) { PE2(r, out, point, v0, v1, dir); }
static inline const V_001DFB80& Sel(unsigned char c, const V_001DFB80& a, const V_001DFB80& b) { return c ? a : b; }
static inline const V_001DFB80* SelP(unsigned char c, const V_001DFB80* a, const V_001DFB80* b) { return c ? a : b; }
static inline unsigned char A1(cHumanCollisionRoutine* s) { unsigned char r = 0; if (s->NotLadder() && s->NotInAir()) r = 1; return r; }
static inline unsigned char A2(cHumanCollisionRoutine* s) { unsigned char r = 0; if (A1(s) && s->NotDE()) r = 1; return r; }
static inline unsigned char A3(cHumanCollisionRoutine* s) { unsigned char r = 0; if (A2(s) && s->f394 <= 0.2f) r = 1; return r; }

static inline V_001DFB80 AsPoint(const V_001DFB80& v) { V_001DFB80 r = v; r.w = 1.0f; return r; }
static inline V_001DFB80 Z0(V_001DFB80& r) { V_001DFB80* p = &r; p->z = 0.0f; return *p; }
/* quadword copy one inline level deeper than the copy ctor (keeps retail's register order) */
static inline void Cp0_001DFB80(V_001DFB80& d, const V_001DFB80& s) { V_001DFB80* pd = &d; const V_001DFB80* ps = &s; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
static inline void Cp1_001DFB80(V_001DFB80& d, const V_001DFB80& s) { Cp0_001DFB80(d, s); }
static inline V_001DFB80 AsXY0(const V_001DFB80& v) { V_001DFB80 r; Cp1_001DFB80(r, v); return Z0(r); }
static inline V_001DFB80 AsXY1(const V_001DFB80& v) { return AsXY0(v); }
static inline V_001DFB80 AsXY(const V_001DFB80& v) { return AsXY1(v); }
static inline V_001DFB80 AsXY2(const V_001DFB80& v) { return AsXY(v); }
static inline V_001DFB80 AsXY3(const V_001DFB80& v) { return AsXY2(v); }

extern "C" void cHumanCollisionRoutine_UpdateClimbingEdge(cHumanCollisionRoutine* self, cSystem& eventReceiver, const cCollisionFaceArray& faceList)
{
    if (self->IsModeBit(1)) {
        self->mFinalLedgeSearchInfoList[6].Request(0);
    }
    {
        unsigned char wasLedgeSearchRequested = 0;
        for (unsigned int i = 0; i < 9; i++) {
            self->mFinalLedgeSearchInfoList[i].ResetResults();
            wasLedgeSearchRequested = wasLedgeSearchRequested || self->mFinalLedgeSearchInfoList[i].mIsLedgeSearchRequested;
        }
        if ((self->mMode == 0 && wasLedgeSearchRequested) || self->IsModeBit(1) || self->mMode == 9) {
            EdgeGroupVec& edgeGroupList = *g_HumanColBufA;
            EdgeVec& edgeList = *g_HumanColBufB;
            std_vector_deleter_cCollisionEdge_clear(&edgeList);
            cCollisionEdgeCollector_GetAngledEdgesFromFaceList(D_004F4FE0, &edgeList, &faceList);
            std_vector_deleter_cEdgeGroup_clear(&edgeGroupList);
            GE2(edgeGroupList, edgeList);
            {
                cIntermediateLedgeSearchInfo* currIntermediate = g_HumanColPresetMgr->Begin();
                cIntermediateLedgeSearchInfo* end = g_HumanColPresetMgr->End();
                cFinalLedgeSearchInfo* currFinal = self->mFinalLedgeSearchInfoList.e;
                for (; currIntermediate != end; currFinal++, currIntermediate++) {
                    currIntermediate->Reset(*currFinal);
                }
            }
            self->ladderTopZ = -3.4028235e38f;
            self->ladderBottomZ = 3.4028235e38f;
            self->ladderStates.Init(D_0048A998);
            unsigned char isReadyToGetOnLadder = A3(self);
            V_001DFB80 floorAnchorFacing;
            V_001DFB80 ladderAnchorFacing;
            V_001DFB80 ladderAnchorPosition;
            V_001DFB80 edgeDetectionRefPos;
            V_001DFB80 edgeDetectionRefPos_PlusOffset;
            if (!self->IsModeBit(9)) {
                float k = 0.1f;
                cSkaAnimAnchor& floorAnchor = self->animationSystem->Find(cHumanCollisionRoutine_kFloorAnchorName);
                cMatrix floorAnchorMatrix(*cSkaAnimAnchor_GetTransform(&floorAnchor));
                floorAnchorFacing = self->skeleton->node->GetMatrix().GetAxis(1);
                edgeDetectionRefPos = floorAnchorMatrix.GetAxis(3);
                edgeDetectionRefPos_PlusOffset = edgeDetectionRefPos + self->pmV30 * k;
            } else {
                cSkaAnimAnchor& ledgeAnchor = self->animationSystem->Find(cHumanCollisionRoutine_kLedgeAnchorName);
                cSkaAnimAnchor& ladderAnchor = self->animationSystem->Find(cHumanCollisionRoutine_kLadderAnchorName);
                float sumOfWeights = ledgeAnchor.GetWeight() + ladderAnchor.GetWeight();
                float lerpValue;
                if (sumOfWeights != 0.0f) lerpValue = ladderAnchor.GetWeight() / sumOfWeights;
                else lerpValue = 0.5f;
                cMatrix ladderAnchorMatrix(cQuatVec(
                    QLerpN(*cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ledgeAnchor)), *cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ladderAnchor)), lerpValue),
                    Lerp(*cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ledgeAnchor)), *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ladderAnchor)), lerpValue).SetW(1.0f)));
                ladderAnchorFacing = ladderAnchorMatrix.GetAxis(1);
                ladderAnchorPosition = ladderAnchorMatrix.GetAxis(3);
                edgeDetectionRefPos = ladderAnchorPosition;
                edgeDetectionRefPos_PlusOffset = edgeDetectionRefPos;
            }
            {
                ConstIterator currEdge = EBegin(&edgeList);
                ConstIterator end = EEnd(&edgeList);
                for (; currEdge != end; ++currEdge) {
                    tEdgeFlags edgeFlags; edgeFlags.m_flags = currEdge->edgeFlags.m_flags;
                    unsigned char isLadderEdge = edgeFlags.IsLadder();
                    const V_001DFB80& vertex0 = currEdge->mVertex0;
                    const V_001DFB80& vertex1 = currEdge->mVertex1;
                    const V_001DFB80& unitEdgeVector = currEdge->mUnitEdgeVector;
                    if (!(Abs(unitEdgeVector.z) <= 0.70700002f)) continue;
                    V_001DFB80 unitEdgeXYVector = unitEdgeVector;
                    unitEdgeXYVector.z = 0.0f;
                    Normalize3(&unitEdgeXYVector);
                    V_001DFB80 currStartPointProjectedOnEdge;
                    V_001DFB80 currClimbPoint;
                    cBitArray ledgeSubtypes;
                    ledgeSubtypes.ClearAll();
                    if (isLadderEdge) {
                        ledgeSubtypes.Set(12);
                        if (isReadyToGetOnLadder) {
                            float ledgeHeightZ = vertex0.z - edgeDetectionRefPos.z;
                            if (edgeFlags.Type() == 3 && ledgeHeightZ > -0.75f && ledgeHeightZ < 0.75f) {
                                ledgeSubtypes.Set(15);
                            } else if (edgeFlags.Type() == 2 && ledgeHeightZ > -0.75f + D_004A0430 && ledgeHeightZ < 0.75f + D_004A0430) {
                                ledgeSubtypes.Set(14);
                            } else if (edgeFlags.Type() == 1 && ledgeHeightZ > -0.75f && ledgeHeightZ < 0.75f) {
                                ledgeSubtypes.Set(13);
                            } else {
                                ledgeSubtypes.Set(18);
                            }
                        } else {
                            ledgeSubtypes.Set(18);
                        }
                    }
                    float ledgeExtensionDistance;
                    if (ledgeSubtypes.Test(14)) ledgeExtensionDistance = 2.0f;
                    else if (ledgeSubtypes.Test(15)) ledgeExtensionDistance = 3.5f;
                    else if (ledgeSubtypes.Test(13)) ledgeExtensionDistance = 2.5f;
                    else ledgeExtensionDistance = 0.0f;
                    V_001DFB80 extension = unitEdgeVector * ledgeExtensionDistance;
                    V_001DFB80 vertex0Extended = vertex0 - extension;
                    V_001DFB80 vertex1Extended = vertex1 + extension;
                    bool found; PE3(found, currStartPointProjectedOnEdge, Sel(isLadderEdge, edgeDetectionRefPos, edgeDetectionRefPos_PlusOffset), vertex0Extended, vertex1Extended, unitEdgeXYVector); unsigned char intersectionFound = found;
                    currClimbPoint = currStartPointProjectedOnEdge;
                    if (!intersectionFound) continue;
                    if (self->IsModeBit(9)) {
                        if (!isLadderEdge) continue;
                        unsigned char isEdgeNearCoplanarToXZPlaneOfLadderAnchorTransform = Abs(DotW4(Sub3(vertex0, ladderAnchorPosition), ladderAnchorFacing)) < 0.5f;
                        if (!isEdgeNearCoplanarToXZPlaneOfLadderAnchorTransform) continue;
                        self->ladderTopZ = Max(self->ladderTopZ, currClimbPoint.z);
                        self->ladderBottomZ = Min(self->ladderBottomZ, currClimbPoint.z);
                        if (edgeFlags.m_flags & 0x10) self->ladderStates.e[9] = 1;
                        V_001DFB80 currVectorToClimbPoint = currClimbPoint - edgeDetectionRefPos;
                        float currZHeight = currVectorToClimbPoint.z;
                        float currZHeight_Feet = currZHeight + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
                        float kEndExitsOvershootFudge = 1.0f;
                        float kSideExitUndershootFudge = 1.0f;
                        if (currZHeight > -0.75f - kEndExitsOvershootFudge && currZHeight < 0.75f) {
                            if (edgeFlags.Type() == 1) self->ladderStates.e[4] = 1;
                        } else if (currZHeight_Feet > -0.75f && currZHeight_Feet < kSideExitUndershootFudge + (0.75f + kEndExitsOvershootFudge)) {
                            if (edgeFlags.Type() == 2) {
                                if (currZHeight_Feet > -0.75f && currZHeight_Feet < 0.75f + kEndExitsOvershootFudge) self->ladderStates.e[2] = 1;
                            } else if (edgeFlags.Type() == 3) {
                                if (currZHeight_Feet > -0.75f && currZHeight_Feet < 0.75f + kSideExitUndershootFudge) {
                                    self->ladderStates.e[8] = 0;
                                    self->ladderStates.e[3] = 1;
                                    self->ladderMiddleZ = currClimbPoint.z;
                                    switch (edgeFlags.Side()) {
                                    case 0: self->ladderStates.e[7] = 1; break;
                                    case 1: self->ladderStates.e[5] = 1; break;
                                    case 2: self->ladderStates.e[6] = 1; break;
                                    case 3: self->ladderStates.e[5] = 1; self->ladderStates.e[6] = 1; break;
                                    }
                                }
                            } else if (edgeFlags.Type() == 4) {
                                if (currZHeight_Feet > -0.75f && currZHeight_Feet < 0.75f) {
                                    if (!self->ladderStates.e[3]) {
                                        self->ladderStates.e[8] = 1;
                                        switch (edgeFlags.Side()) {
                                        case 0: self->ladderStates.e[7] = 1; break;
                                        case 1: self->ladderStates.e[5] = 1; break;
                                        case 2: self->ladderStates.e[6] = 1; break;
                                        case 3: self->ladderStates.e[5] = 1; self->ladderStates.e[6] = 1; break;
                                        }
                                    }
                                }
                            }
                        }
                    } else if (self->mMode == 0 || self->IsModeBit(1)) {
                        V_001DFB80 currVectorToClimbPoint = currClimbPoint - edgeDetectionRefPos;
                        float currZHeight = currVectorToClimbPoint.z;
                        float currDistFromClimbPoint = 0.0f;
                        V_001DFB80 currLedgeXYPerpendicular = -AsXY(currVectorToClimbPoint);
                        if (isLadderEdge) {
                            if (ledgeSubtypes.Test(12)) {
                                currClimbPoint = MulP2(AddG2(vertex0, vertex1), 0.5f);
                                if (ledgeSubtypes.Test(14) || ledgeSubtypes.Test(15)) currClimbPoint.z += cHumanCollisionRoutine_kFeetToLadderAnchorDist;
                                currVectorToClimbPoint = currClimbPoint - edgeDetectionRefPos;
                                currZHeight = currVectorToClimbPoint.z;
                            }
                        } else if (edgeFlags.m_flags & 4) {
                            ledgeSubtypes.Set(4);
                        }
                        cLedgeValidator ledgeValidator(faceList);
                        cIntermediateLedgeSearchInfo* curr = g_HumanColPresetMgr->Begin();
                        cIntermediateLedgeSearchInfo* end = g_HumanColPresetMgr->End();
                        for (int i = 0; curr != end; curr++, i++) {
                            cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_RecordLedge(curr, ledgeValidator, ledgeSubtypes, *currEdge, currLedgeXYPerpendicular, currStartPointProjectedOnEdge, currClimbPoint, currZHeight, floorAnchorFacing, self->isInAir, !isLadderEdge);
                        }
                    }
                }
            }
            {
                cIntermediateLedgeSearchInfo* currIntermediate = g_HumanColPresetMgr->Begin();
                cIntermediateLedgeSearchInfo* end = g_HumanColPresetMgr->End();
                cFinalLedgeSearchInfo* currFinal = self->mFinalLedgeSearchInfoList.e;
                for (; currIntermediate != end; currIntermediate++, currFinal++) {
                    cHumanCollisionRoutine_cFinalLedgeSearchInfo_RecordResults(currFinal, currIntermediate, &edgeGroupList);
                }
            }
            if (self->mMode == 9) {
                cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(self);
                cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(self);
            }
            if (self->mFinalLedgeSearchInfoList[6].mIsLedgeFound) {
                self->mLedgeDir = self->mFinalLedgeSearchInfoList[6].FoundLedge().UnitEdgeVector();
            }
        }
    }
    ActorPhys_SelectEdgeRequest(self, &eventReceiver);
    for (unsigned int i = 0; i < 9; i++) self->mFinalLedgeSearchInfoList[i].mIsLedgeSearchRequested = 0;
}
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
#undef cSkaAnimAnchor_GetTransform /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cArray_cCollisionEdge_Begin /* merge_units */
#undef cArray_cCollisionEdge_End /* merge_units */
#undef cArray_cEdgeGroup_Begin_void /* merge_units */
#undef cArray_cEdgeGroup_End_void /* merge_units */
#undef cArray_cEdgeGroup_Iterator_opMul /* merge_units */
#undef cArray_cCollisionEdge_ConstIterator_opMul /* merge_units */
#undef cEdgeGroup_Append /* merge_units */
#undef cArray_cCollisionEdgePtr_Clear /* merge_units */
#undef cArray_cCollisionEdgePtr_PushBackActual /* merge_units */
#undef cArray_cEdgeGroup_Iterator_opInc /* merge_units */
#undef cArray_cEdgeGroup_Iterator_opNe /* merge_units */
#undef cEdgeGroup_ctor_cCollisionEdgeP /* merge_units */
#undef cArray_cEdgeGroup_PushBackActual /* merge_units */
#undef cArray_cCollisionEdge_ConstIterator_opInc /* merge_units */
#undef cArray_cCollisionEdge_ConstIterator_opNe /* merge_units */
#undef cArray_cEdgeGroup_Size /* merge_units */
#undef cArray_cEdgeGroup_opIndex /* merge_units */
#undef cArray_cCollisionEdgePtr_Empty /* merge_units */
#undef cArray_cEdgeGroup_Back /* merge_units */
#undef cEdgeGroup_opAssign /* merge_units */
#undef cArray_cEdgeGroup_PopBack /* merge_units */
#undef std_vector_imp_cCollisionEdge_begin /* merge_units */
#undef std_vector_imp_cCollisionEdge_end /* merge_units */
#undef std_vector_cCollisionEdge_pointer2iterator /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cVector_opMul /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder /* merge_units */
#undef cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder /* merge_units */
static inline void merge_flush_func_001DFB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DFB80 */

/* merge_units: begin func_001E0E50 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBitArray_5_dtor)
static inline void merge_flush_func_001E0E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0E50 */

/* merge_units: begin func_001E0EA0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_opAssign(void*, void*);
extern int std_vector_imp_cEdgeGroup_pop_back(Vec16Array*);
extern void* cEdgeGroup_dtor(void*, short);




/* End pointer of an array of 0x60-byte records. */
Elem60* std_vector_imp_cCollisionEdge_end(Vec60Array* v) {
    int count;
    Elem60* data;

    count = v->count;
    data = v->data;
    return data + count;
}

void std_vector_cCollisionEdge_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

Elem60* std_vector_imp_cCollisionEdge_begin(Vec60Array* v) {
    return v->data;
}

int cArray_cEdgeGroup_PopBack(Vec16Array* v) {
    return std_vector_imp_cEdgeGroup_pop_back(v);
}

/* Pop the last 16-byte element and destroy it. */
int std_vector_imp_cEdgeGroup_pop_back(Vec16Array* v) {
    int count;
    FlagElem16* data;

    count = v->count;
    v->count = count + -1;
    data = v->data;
    return (int)cEdgeGroup_dtor(data + (count + -1), -1);
}

/* Copy-construct: base copy then the flag byte at +0x0C. */
FlagElem16* cEdgeGroup_opAssign(FlagElem16* d, FlagElem16* s) {
    unsigned char flag;

    std_vector_pod_int_opAssign(d, s);
    flag = s->unk0C;
    d->unk0C = flag;
    return d;
}

/* Last element of a 16-byte array. */
FlagElem16* cArray_cEdgeGroup_Back(Vec16Array* v) {
    return (v->data + v->count) + -1;
}
static inline void merge_flush_func_001E0EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0EA0 */

/* merge_units: begin func_001E0F70 */
#pragma push /* merge_units */
typedef struct S_001E0F70 { int unk0; void* p; } S_001E0F70;
/* Returns whether the second field is null. */
int cArray_cCollisionEdgePtr_Empty(S_001E0F70* s) { return s->p == 0; }
static inline void merge_flush_func_001E0F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0F70 */

/* merge_units: begin func_001E0F80 */
#pragma push /* merge_units */
/* Address of element index of a 16-byte element array. */
FlagElem16* cArray_cEdgeGroup_opIndex(Vec16Array* v, int index) {
    return v->data + index;
}

int cArray_cEdgeGroup_Size(Vec16Array* v) {
    return v->count;
}

int cArray_cCollisionEdge_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance an iterator over 0x60-byte records. */
Elem60Iter* cArray_cCollisionEdge_ConstIterator_opInc(Elem60Iter* it) {
    it->p = it->p + 1;
    return it;
}
static inline void merge_flush_func_001E0F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0F80 */

/* merge_units: begin func_001E0FE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cEdgeGroup_dtor, std_vector_cCollisionEdgePtr_dtor)
static inline void merge_flush_func_001E0FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0FE0 */

/* merge_units: begin func_001E1040 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cCollisionEdgePtr_dtor)
static inline void merge_flush_func_001E1040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1040 */

/* merge_units: begin func_001E1130 */
#pragma push /* merge_units */
extern int std_vector_imp_cEdgeGroup_insert(Vec16Array* v, FlagElem16* pos, int n, int value);

/* push_back(value) on an array of 16-byte elements. */
int cArray_cEdgeGroup_PushBackActual(Vec16Array* v, int value) {
    int count;
    FlagElem16* data;

    count = v->count;
    data = v->data;
    return std_vector_imp_cEdgeGroup_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001E1130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1130 */

/* merge_units: begin func_001E1150 */
#pragma push /* merge_units */
typedef struct Obj1E { char pad[0xC]; unsigned char flag; } Obj1E;

#if 0 /* merge_units */
extern void std_vector_cCollisionEdgePtr_ctor(Obj1E* self);
#endif /* merge_units */
Rel * std_vector_cCollisionEdgePtr_ctor(); /* merge_units */





#if 0 /* merge_units */
extern void std_vector_cCollisionEdgePtr_push_back(Obj1E* self, int* value);
#endif /* merge_units */
int std_vector_cCollisionEdgePtr_push_back(); /* merge_units */






/* Initializes the object, sets its flag and assigns the given value; returns self. */
Obj1E* cEdgeGroup_ctor_cCollisionEdgeP(Obj1E* self, int value)
{
    std_vector_cCollisionEdgePtr_ctor(self);
    self->flag = 1;
    std_vector_cCollisionEdgePtr_push_back(self, &value);
    return self;
}
static inline void merge_flush_func_001E1150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1150 */

/* merge_units: begin func_001E1190 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"
DEFINE_BASE_DTOR_CHAIN(cArray_cCollisionEdgePtr_dtor, std_vector_imp_cCollisionEdgePtr_1_dtor)
static inline void merge_flush_func_001E1190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1190 */

/* merge_units: begin func_001E11F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cCollisionEdgePtr_1_dtor)
static inline void merge_flush_func_001E11F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E11F0 */

/* merge_units: begin func_001E12E0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(value). */
int std_vector_cCollisionEdgePtr_push_back(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}

Rel* std_vector_cCollisionEdgePtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int cArray_cEdgeGroup_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter16* cArray_cEdgeGroup_Iterator_opInc(Iter16* it) {
    it->p += 16;
    return it;
}

/* push_back(value). */
int cArray_cCollisionEdgePtr_PushBackActual(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}

/* clear(): count = 0. */
void cArray_cCollisionEdgePtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_001E12E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E12E0 */

/* merge_units: begin func_001E1390 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
struct It1E1390 { char* p; };
extern "C" {
#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v);
#endif /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_begin(PtrVec* v); /* merge_units */
namespace mu_func_001E1390 { extern "C" char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_begin mu_func_001E1390::std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */






#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_end(void* v);
#endif /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_end(PtrVec* v); /* merge_units */
namespace mu_func_001E1390 { extern "C" char* std_vector_imp_cCollisionEdgePtr_1_end(void* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_end mu_func_001E1390::std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */






#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1390* out, void* v, char** p);
#endif /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_001E1390 { extern "C" void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1390* out, void* v, char** p); } /* merge_units */
#define std_vector_cCollisionEdgePtr_pointer2iterator mu_func_001E1390::std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */






#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_push_back(void* self, char* elem);
#endif /* merge_units */
namespace mu_func_001E1390 { extern "C" void std_vector_cCollisionEdgePtr_push_back(void* self, char* elem); } /* merge_units */
#define std_vector_cCollisionEdgePtr_push_back mu_func_001E1390::std_vector_cCollisionEdgePtr_push_back /* merge_units */







}
static inline bool It1E1390_eq(char* a, char* b) { return a == b; }
static inline bool It1E1390_ne(char* a, char* b) { return !It1E1390_eq(a, b); }
extern "C" void cEdgeGroup_Append(void* self, void* v)
{
    It1E1390 it;
    It1E1390 end;
    char* p;
    char* e;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_begin(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&it, v, &t);
    }
    p = it.p;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_end(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&end, v, &t);
    }
    e = end.p;
    for (; It1E1390_ne(p, e); p += 4)
        std_vector_cCollisionEdgePtr_push_back(self, p);
}
#undef std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */
#undef std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */
#undef std_vector_cCollisionEdgePtr_push_back /* merge_units */
static inline void merge_flush_func_001E1390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1390 */

/* merge_units: begin func_001E1440 */
#pragma push /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cCollisionEdgePtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cCollisionEdgePtr_1_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_001E1440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1440 */

/* merge_units: begin func_001E1480 */
#pragma push /* merge_units */
#pragma cplusplus on
struct It1E1480 { char* p; };
struct E1E1480 { char pad[0x30]; unsigned char kind; };
extern "C" {
#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v);
#endif /* merge_units */
namespace mu_func_001E1480 { extern "C" char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_begin mu_func_001E1480::std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */







#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_end(void* v);
#endif /* merge_units */
namespace mu_func_001E1480 { extern "C" char* std_vector_imp_cCollisionEdgePtr_1_end(void* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_end mu_func_001E1480::std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */







#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1480* out, void* v, char** p);
#endif /* merge_units */
namespace mu_func_001E1480 { extern "C" void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1480* out, void* v, char** p); } /* merge_units */
#define std_vector_cCollisionEdgePtr_pointer2iterator mu_func_001E1480::std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */







int cCollisionEdge_CanBeConnected(E1E1480* a, E1E1480* b, float x, float y, float z);
static const float dat_004A0360[2] = { 0.707f, 0.0f };
extern float D_004A0368;
extern float D_004A0370;
}
static inline bool It1E1480_eq(char* a, char* b) { return a == b; }
static inline bool It1E1480_ne(char* a, char* b) { return !It1E1480_eq(a, b); }
namespace mu_func_001E1480 { extern "C" /* merge_units */
bool cEdgeGroup_DoesEdgeBelong(void* v, E1E1480* k)
{
    It1E1480 it;
    It1E1480 end;
    char* p;
    char* e;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_begin(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&it, v, &t);
    }
    p = it.p;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_end(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&end, v, &t);
    }
    e = end.p;
    if (It1E1480_ne(p, *(char* volatile*)&end.p)) {
        do {
            E1E1480* x = *(E1E1480**)p;
            if ((x->kind & ~0x80) == (k->kind & ~0x80) && cCollisionEdge_CanBeConnected(x, k, (*(float*)dat_004A0360), D_004A0368, D_004A0370)) return true;
            p += 4;
        } while (It1E1480_ne(p, e));
    }
    return false;
}
} /* merge_units */
#define cEdgeGroup_DoesEdgeBelong mu_func_001E1480::cEdgeGroup_DoesEdgeBelong /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */
#undef std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */
#undef cEdgeGroup_DoesEdgeBelong /* merge_units */
static inline void merge_flush_func_001E1480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1480 */

/* merge_units: begin func_001E1580 */
#pragma push /* merge_units */
FlagElem16* cArray_cCollisionEdge_ConstIterator_opMul(FlagElem16Iter* it) {
    return it->p;
}

Elem60* cArray_cEdgeGroup_Iterator_opMul(Elem60Iter* it) {
    return it->p;
}

/* End iterator of an array of 16-byte elements. */
void cArray_cEdgeGroup_End_void(FlagElem16Iter* out, Vec16Array* v) {
    out->p = v->data + v->count;
}

void cArray_cEdgeGroup_Begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}

/* End iterator of an array of 0x60-byte records. */
void cArray_cCollisionEdge_End(Elem60Iter* out, Vec60Array* v) {
    int count;
    Elem60* data;

    count = v->count;
    data = v->data;
    out->p = data + count;
}

void cArray_cCollisionEdge_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001E1580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1580 */

/* merge_units: begin func_001E1600 */
#pragma push /* merge_units */
/* ActorPhys_SelectEdgeRequest (retail successor of cHumanCollisionRoutine::TriggerResponseIfLedgeFound,
 * humanCollision.cc): walks the nine final ledge-search results from last to first, keeps the found
 * ledge with the highest priority, collects the "only report" subtype bits, sends one climb-failed CAS
 * event, then fires the action for the chosen ledge and a found-ledge report. Matched by lane X3.
 * Message objects keep their address in a pointer local (`T* s = this`) as retail does; the dead
 * volatile-asm trigger selects MW's less-optimised mode (unreduced loops and index arithmetic). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "alloc_guard.h" /* ALLOC_GUARD_DTOR: out-of-line dtor copies go to the discarded .dtors_drop */

struct cSystem;
struct cGOBJ;
struct cMessageName;
extern "C" {
extern cMessageName nMSGLIB_cCharEventMsg_mName;
extern cMessageName nMSGLIB_cCharActionMsg_mName;
extern cMessageName D_004A0318;
extern char D_004DA950[], nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_InteractParams_vtable[], nMSGLIB_cCharActionMsg_Vector_vtable[], D_004DAD40[];
void cMessage_ctor_cMessageNameR(void* m, cMessageName* n);
void* cMessage_dtor(void* m, short flags);

void QueueMessage_cMessageR_cSystemP_int(void* m, cSystem* to, int immediate);
void cCharActionMsg_ctor_int_eParamType(void* m, int action, int type);
void cInteractParams_ctor_int_cQuatVecR_cGOBJP(void* p, int sub, void* xf, cGOBJ* g);
}

struct cBitArray1 {
    int chunks[1];
    cBitArray1() { int i; for (i = 0; i < 1; i++) chunks[i] = 0; }
    cBitArray1& operator|=(const cBitArray1& o) { int i; for (i = 0; i < 1; i++) chunks[i] |= o.chunks[i]; return *this; }
};
struct Q16 { __int128 q; };
struct cFinalLedgeSearchInfo_001E1600 {
    unsigned char mIsLedgeSearchRequested;
    unsigned char mOnlyReportFoundTypes;
    unsigned char mIsLedgeFound;
    char pad3[0x68 - 3];
    cGOBJ** owner;          /* 0x68 */
    char pad6C[4];
    cBitArray1 mSubtypes;   /* 0x70 */
    float priority;         /* 0x74 */
    char pad78[8];
    char mLedgeTransform[0x20]; /* 0x80 */
};
struct cArray9 {
    cFinalLedgeSearchInfo_001E1600 data[9];
    cFinalLedgeSearchInfo_001E1600& operator[](int i) { return data[i]; }
};
struct cHumanCollisionRoutine_001E1600 {
    char pad0[0x3E0];
    cArray9 mFinalLedgeSearchInfoList;
    char pad980[0x9A7 - 0x980];
    unsigned char mRunningJumpDestinationType; /* 0x9A7 */
    char pad9A8[8];
    Q16 mRunningJumpDestination;               /* 0x9B0 */
};

struct cCasEventMsg {
    void* vt; char pad4[0x20]; int type; int id; int arg;
    cCasEventMsg(int t) { cCasEventMsg* s = this; cMessage_ctor_cMessageNameR(s, &nMSGLIB_cCharEventMsg_mName); s->vt = D_004DA950; s->type = t; s->id = -1; s->arg = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCasEventMsg() { vt = D_004DA950; cMessage_dtor(this, 0); }
};
struct cCharActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[0xF]; char params[0x30];
    cCharActionMsg(int sub, void* xf, cGOBJ* g) { cCharActionMsg* s = this; cCharActionMsg_ctor_int_eParamType(s, 0x2A, 0xE); cInteractParams_ctor_int_cQuatVecR_cGOBJP(s->params, sub, xf, g); s->vt = nMSGLIB_cCharActionMsg_InteractParams_vtable; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCharActionMsg() { vt = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
};
struct cActorActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[3]; int action; unsigned char kind; char pad29[7]; Q16 dest;
    cActorActionMsg(signed char a, const Q16& d) { cActorActionMsg* s = this; cMessage_ctor_cMessageNameR(s, &nMSGLIB_cCharActionMsg_mName); s->vt = nMSGLIB_cCharActionMsg_vtable; s->action = a; s->kind = 4; s->vt = nMSGLIB_cCharActionMsg_Vector_vtable; { Q16* pd = &s->dest; __int128 t; /* 128-bit lq/sq copy (asm) */ __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&d), "r"(pd) : "memory"); } }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cActorActionMsg() { vt = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
};
struct cFoundLedgeMsg {
    void* vt; char pad4[0x20]; int types; char pad28[8];
    cFoundLedgeMsg(const cBitArray1& b) { cFoundLedgeMsg* s = this; int t = b.chunks[0]; cMessage_ctor_cMessageNameR(s, &D_004A0318); s->vt = D_004DAD40; s->types = t; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cFoundLedgeMsg() { vt = D_004DAD40; cMessage_dtor(this, 0); }
};

namespace mu_func_001E1600 { extern "C" /* merge_units */
void ActorPhys_SelectEdgeRequest(cHumanCollisionRoutine_001E1600* self, cSystem* eventReceiver)
{
    float bestPriority = -3.4028235e38f;
    int best = -1;
    unsigned char reportFoundTypes = 0;
    unsigned char wasClimbFailedMessageSent = 0;
    cBitArray1 foundTypes;
    int i;
    if (0) { asm volatile { nop } } /* owner-approved dead trigger: retail is in MW's less-optimised mode */
    for (i = 8; i >= 0; i--) {
        cFinalLedgeSearchInfo_001E1600* r = &self->mFinalLedgeSearchInfoList[i];
        if (!r->mIsLedgeSearchRequested)
            continue;
        if (r->mIsLedgeFound) {
            if (!r->mOnlyReportFoundTypes) {
                if (r->priority > bestPriority) {
                    bestPriority = r->priority;
                    best = i;
                }
            } else {
                foundTypes |= r->mSubtypes;
                reportFoundTypes = 1;
            }
        } else if (!r->mOnlyReportFoundTypes) {
            switch (i) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 7:
            case 8:
                if (!wasClimbFailedMessageSent) {
                    {
                    cCasEventMsg msg(8);
                    QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
                    }
                    wasClimbFailedMessageSent = 1;
                }
                break;
            }
        } else {
            reportFoundTypes = 1;
        }
    }
    if (best >= 0) {
        cFinalLedgeSearchInfo_001E1600& results = self->mFinalLedgeSearchInfoList[best];
        switch (best) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8: {
            cGOBJ** o = results.owner;
            int sub = results.mSubtypes.chunks[0];
            cCharActionMsg msg(sub, results.mLedgeTransform, *o);
            msg.immediate = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
            break;
        }
        case 0: {
            signed char actionId;
            if (self->mRunningJumpDestinationType == 1)
                actionId = 0x15;
            else if (self->mRunningJumpDestinationType == 2)
                actionId = 0x16;
            {
                cActorActionMsg msg(actionId, self->mRunningJumpDestination);
                msg.immediate = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
            }
            break;
        }
        }
    }
    if (reportFoundTypes) {
        cFoundLedgeMsg msg(foundTypes);
        QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
    }
}
} /* merge_units */
#define ActorPhys_SelectEdgeRequest mu_func_001E1600::ActorPhys_SelectEdgeRequest /* merge_units */
#undef ActorPhys_SelectEdgeRequest /* merge_units */
static inline void merge_flush_func_001E1600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1600 */

/* merge_units: begin func_001E1990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"
DEFINE_VTABLE_BASE_DTOR(cFoundLedgeMsg_dtor, D_004DAD40, cMessage_dtor)
static inline void merge_flush_func_001E1990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1990 */

/* merge_units: begin func_001E19F0 */
#pragma push /* merge_units */
typedef struct B4Coll { char pad[0xB0]; } B4Coll;
typedef struct B4Obj1 { char pad0[0xC]; B4Coll* c; char pad1[0x990 - 0x10]; float f990; float f994; float f998; char b99C; char b99D; } B4Obj1;
extern void* RootCollection_FindByKey(void*, void*);
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
extern float* cQuatVec_Translation(void*);
void cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(B4Obj1* p) {
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey((char*)p->c + 0xB0, cHumanCollisionRoutine_kLadderAnchorName)));
    p->b99D = p->f990 - pos[2] < 0.5f;
}
static inline void merge_flush_func_001E19F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E19F0 */

/* merge_units: begin func_001E1A60 */
#pragma push /* merge_units */
typedef struct B4Obj2 { char pad0[0xC]; char* c; char pad1[0x990 - 0x10]; float f990; float f994; float f998; char b99C; char b99D; } B4Obj2;
void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(B4Obj2* p) {
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(p->c + 0xB0, cHumanCollisionRoutine_kLadderAnchorName)));
    p->b99C = (p->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist) - pos[2] > -0.5f;
}
static inline void merge_flush_func_001E1A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1A60 */

/* merge_units: begin func_001E1AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cGameEventMsg_Clone();
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
extern void * const D_004DAD20[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cGameEventMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DAD20);
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DAD20[8] = { (void*)0x0, (void*)0x0, (void*)cGameEventMsg_dtor, (void*)cGameEventMsg_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001E1AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1AE0 */

/* merge_units: begin func_001E1B40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_imp_cGOBJPtr_1_end_void_2(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}
static inline void merge_flush_func_001E1B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1B40 */

/* merge_units: begin func_001E1B70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cVector_Transform_cMatrixR(char * , int);                       
int cVector_opSub(char *, char * , char * );           
int cXform_GetMatrix(int);                      
int cVector_opAssign(char * , int);                           
int cVector_opMul(float, char *, char *);                        
int cVector_Cross(char *, char *, char *);                     
int cCollisionModel_FaceProperties_opAssign(char * , int);                         
#if 0 /* merge_units */
int cCollisionFace_SetUnitNormal(char * , char *);
#endif /* merge_units */
int cCollisionFace_SetUnitNormal(); /* merge_units */

                       
#if 0 /* merge_units */
float cCollisionFace_NormalScale(char * );
#endif /* merge_units */
float cCollisionFace_NormalScale(); /* merge_units */

                          
#if 0 /* merge_units */
int cCollisionModel_FaceLocator_Set(char * , int, int);
#endif /* merge_units */
int cCollisionModel_FaceLocator_Set(); /* merge_units */

                      
#if 0 /* merge_units */
signed char cCollisionModel_Face_IsReceiveReflection(char * );
#endif /* merge_units */
int cCollisionModel_Face_IsReceiveReflection(); /* merge_units */
#define cCollisionModel_Face_IsReceiveReflection(...) ((signed char)cCollisionModel_Face_IsReceiveReflection(__VA_ARGS__)) /* merge_units */

                           
#if 0 /* merge_units */
signed char cCollisionModel_Face_IsReceiveShadow(char * );
#endif /* merge_units */
int cCollisionModel_Face_IsReceiveShadow(); /* merge_units */
#define cCollisionModel_Face_IsReceiveShadow(...) ((signed char)cCollisionModel_Face_IsReceiveShadow(__VA_ARGS__)) /* merge_units */

                           
#if 0 /* merge_units */
signed char cCollisionModel_Face_IsCamPassThru(char * );
#endif /* merge_units */
int cCollisionModel_Face_IsCamPassThru(); /* merge_units */
#define cCollisionModel_Face_IsCamPassThru(...) ((signed char)cCollisionModel_Face_IsCamPassThru(__VA_ARGS__)) /* merge_units */

                           
#if 0 /* merge_units */
int cCollisionModel_GetXform(int);
#endif /* merge_units */
int cCollisionModel_GetXform(); /* merge_units */

                               
#if 0 /* merge_units */
float *cVector_W(char * );
#endif /* merge_units */
void * cVector_W(); /* merge_units */
#define cVector_W(...) ((float *)cVector_W(__VA_ARGS__)) /* merge_units */

                         
#if 0 /* merge_units */
int cCollisionModel_GetVertex(int, unsigned short);
#endif /* merge_units */
char * cCollisionModel_GetVertex(); /* merge_units */
#define cCollisionModel_GetVertex(...) ((int)cCollisionModel_GetVertex(__VA_ARGS__)) /* merge_units */

                          

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c, 0x70, 0x74], gap at: 0x8. */
void cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR(char * arg0, char * arg1, int arg2, int arg3, char * arg4) {
    int spB0[4];
    int spA0[4];
    int sp90[4];
    int sp80[4];
    int temp_s1;
    float temp_f20;
    int temp_v0;
    int temp_v0_2;

    temp_s1 = (int)(arg4);
    cVector_opAssign(arg0, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x4, unsigned short)));
    cVector_opAssign(arg0 + 0x10, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x6, unsigned short)));
    cVector_opAssign(arg0 + 0x20, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x8, unsigned short)));
    temp_f20 = F_(arg1, 0x0, float);
    *cVector_W(arg0 + 0x30) = temp_f20;
    temp_v0 = cCollisionModel_GetXform(temp_s1);
    if (temp_v0 != 0) {
        temp_v0_2 = cXform_GetMatrix(temp_v0);
        cVector_Transform_cMatrixR(arg0, temp_v0_2);
        cVector_Transform_cMatrixR(arg0 + 0x10, temp_v0_2);
        cVector_Transform_cMatrixR(arg0 + 0x20, temp_v0_2);
    }
    cCollisionModel_FaceProperties_opAssign(arg0 + 0x40, arg3);
    F_(arg0, 0x50, signed char) = cCollisionModel_Face_IsCamPassThru(arg1);
    F_(arg0, 0x51, signed char) = cCollisionModel_Face_IsReceiveShadow(arg1);
    F_(arg0, 0x52, signed char) = cCollisionModel_Face_IsReceiveReflection(arg1);
    cCollisionModel_FaceLocator_Set(arg0 + 0x60, arg2, temp_s1);
    cVector_opSub(spB0, arg0 + 0x10, arg0);
    cVector_opSub(spA0, arg0 + 0x20, arg0);
    cVector_Cross(sp80, spB0, spA0);
    cVector_opMul(cCollisionFace_NormalScale(arg0), sp90, sp80);
    cCollisionFace_SetUnitNormal(arg0, sp90);
}
#undef cCollisionModel_Face_IsReceiveReflection /* merge_units */
#undef cCollisionModel_Face_IsReceiveShadow /* merge_units */
#undef cCollisionModel_Face_IsCamPassThru /* merge_units */
#undef cVector_W /* merge_units */
#undef cCollisionModel_GetVertex /* merge_units */
static inline void merge_flush_func_001E1B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1B70 */

/* merge_units: begin func_001E1D00 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Obj30 { char pad[0x30]; Q v; } Obj30;

/* Copies a quadword into the object's field at +0x30. */
int cCollisionFace_SetUnitNormal(Obj30* obj, Q* v)
{
    obj->v = *v;
}
static inline void merge_flush_func_001E1D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1D00 */

/* merge_units: begin func_001E1D10 */
#pragma push /* merge_units */
/* Iterator dereference (returns *it). */
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(TableOwner* owner, char** it);

float cCollisionFace_NormalScale(Unk001E1D10* self) {
    return self->unk3C;
}

int cCollisionModel_FaceLocator_Set(IntPair* self, int a, int b) {
    self->a = a;
    self->b = b;
}

/* Bit 7 of byte +0x0C. */
int cCollisionModel_Face_IsReceiveReflection(unsigned char* flags) {
    return (flags[12] & 128) != 0;
}

/* Bit 7 of byte +0x0B. */
int cCollisionModel_Face_IsReceiveShadow(unsigned char* flags) {
    return (flags[11] & 128) != 0;
}

int cCollisionModel_Face_IsCamPassThru(void) {
    return 0;
}

int cCollisionModel_GetXform(Unk001E1D60** self) {
    return (*self)->unk50;
}

void* cVector_W(char* self) {
    return self + 12;
}

/* Address of 16-byte entry index of the owner's table. */
char* cCollisionModel_GetVertex(TableOwnerRef* self, int index) {
    char* it[1];
    TableOwner* owner;

    owner = *self->owner;
    it[0] = owner->table;
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(owner, it) + (index << 4);
}
static inline void merge_flush_func_001E1D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1D10 */

/* merge_units: begin func_001E1DC0 */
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
extern int D_004F4FD0;
extern SurfE6 D_004E9FA0;
extern unsigned char D_004E9FA2;
extern void cCollisionModel_FaceProperties_dtor(void);
extern void __register_global_object(void*, void*, void*);
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(SurfOwnerE6* owner, int* key);

/* Returns the surface entry for an index, or a static default for old formats. */
typedef struct SurfRefE6 { SurfOwnerE6* owner; } SurfRefE6;
typedef struct SurfCtxE6 { int pad; SurfRefE6* ref; } SurfCtxE6;
SurfE6* cCollisionModel_GetFaceProperties(SurfCtxE6* ctx, int index)
{
    int key[1];
    SurfOwnerE6* owner = ctx->ref->owner;
    if (owner->kind < 3) {
        if (D_004E9F98 == 0) {
            D_004E9FA0.a = 0;
            D_004E9FA2 = 0;
            __register_global_object(&D_004E9FA0, cCollisionModel_FaceProperties_dtor, &D_004F4FD0);
            D_004E9F98 = 1;
        }
        return &D_004E9FA0;
    }
    key[0] = owner->key;
    return (SurfE6*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(owner, key) + index * 16);
}
static inline void merge_flush_func_001E1DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1DC0 */

/* merge_units: begin func_001E1E60 */
#pragma push /* merge_units */
typedef struct AnimHdr {
    char pad00[3];
    unsigned char version; /* 0x03 */
    char pad04[0x14];
    int dataOffset;        /* 0x18 */
} AnimHdr;

typedef struct AnimRef {
    AnimHdr* hdr;
} AnimRef;

typedef struct AnimOwner {
    int unk00;
    AnimRef* ref; /* 0x04 */
} AnimOwner;

extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(AnimHdr* hdr, int* offset);

/* Returns the address of record `index`; the record size depends on the format version. */
char* cCollisionModel_GetFace(AnimOwner* owner, int index) {
    int offset64;
    int offset32;
    int offset16;
    AnimHdr* hdr = owner->ref->hdr;
    if (hdr->version < 4) {
        offset64 = hdr->dataOffset;
        return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset64) + index * 64;
    } else if (hdr->version < 5) {
        offset32 = hdr->dataOffset;
        return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset32) + index * 32;
    } else {
        offset16 = hdr->dataOffset;
        return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset16) + index * 16;
    }
}
static inline void merge_flush_func_001E1E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1E60 */

/* merge_units: begin func_001E1EF0 */
#pragma push /* merge_units */
int cCollisionModel_FaceLocator_FaceIndex(IntPair* p) {
    return p->a;
}

int cCollisionModel_FaceLocator_ParentModel(IntPair* p) {
    return p->b;
}
static inline void merge_flush_func_001E1EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1EF0 */

/* merge_units: begin func_001E1F10 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001E1F10;
#pragma cplusplus on

typedef struct Plc { V4_001E1F10 rot; V4_001E1F10 pos; } Plc;
static inline void QRot(V4_001E1F10* v, V4_001E1F10* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3(V4_001E1F10* s, V4_001E1F10* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline V4_001E1F10 MulS(V4_001E1F10* a, float k) {
    V4_001E1F10 r;
    V4_001E1F10* d = &r;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    }
    return r;
}
static inline void MulS2(V4_001E1F10* d, V4_001E1F10* a, float k) {
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    }
}
static inline V4_001E1F10 MulS3(V4_001E1F10* a, float k) { V4_001E1F10 r; MulS2(&r, a, k); return r; }
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct VC { float x, y, z, w; VC() {} VC(const VC& o) { VC* dd = this; QC(dd, &o); } } __attribute__((aligned(16)));
static inline VC MulV(V4_001E1F10* a, float k) { VC r; int t; VC* d = &r; asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    } return r; }
static inline VC MulV2(V4_001E1F10* a, float k) { VC r; VC* d = &r; MulS2((V4_001E1F10*)d, a, k); return *d; }
static inline V4_001E1F10 MulW(V4_001E1F10* a, float k) { V4_001E1F10 r; V4_001E1F10* d = &r; MulS2(d, a, k); return *d; }
static inline void SetPos(Plc* p, V4_001E1F10* v) { V4_001E1F10* dd = &p->pos; QC(dd, v); }
static inline void SetPos2(V4_001E1F10* d, V4_001E1F10* v) { V4_001E1F10* dd = d; QC(dd, v); }
struct Nd { char pad[0x50]; Plc p; char pad70[0x30]; unsigned char dirty; char padA1[0xF]; int bB0; };
typedef struct It_001E1F10 { int w[1]; } It_001E1F10;
extern "C" {
#if 0 /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*); /* merge_units */
namespace mu_func_001E1F10 { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_001E1F10::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */

#if 0 /* merge_units */
Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
#endif /* merge_units */
namespace mu_func_001E1F10 { extern "C" Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001E1F10::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


void cQuatVec_opAssign(Plc* d, Plc* s);
void cQuatVec_InvertAssumingUnitQuat(Plc* p);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(Nd* n);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(Nd* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(It_001E1F10* out, void* vec);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(It_001E1F10* out, void* vec);
bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It_001E1F10* a, It_001E1F10* b);
Nd** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(It_001E1F10* it);
void cSkaAnimAnchor_TreeNode_TellNeedToUpdate(Nd* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It_001E1F10* it);
}
#pragma opt_propagation off
extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(Nd* self, V4_001E1F10* pos)
{
    { Plc* d = &self->p; V4_001E1F10* dd = &d->pos; QC(dd, pos); }
    if (self->bB0) {
        Plc inv; Plc* ip; Plc* p; V4_001E1F10* ipos; V4_001E1F10* v;
        cQuatVec_opAssign(&inv, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self)));
        cQuatVec_InvertAssumingUnitQuat(&inv);
        p = &self->p;
        ip = &inv;
        v = &p->pos;
        ipos = &ip->pos;
        QRot(v, &ip->rot);
        float* pw = &v->w;
        float w = *pw;
        if (1.0f == w) {
            VAdd3(ipos, v);
        } else {
            VC t = MulV(ipos, w); V4_001E1F10* tq = (V4_001E1F10*)&t;
            VAdd3(tq, v);
            float* pw2 = &v->w; *pw2 = t.w;
        }
    }
    self->dirty = 1;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(self)) {
        It_001E1F10 it, end;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&it))
            cSkaAnimAnchor_TreeNode_TellNeedToUpdate(*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&it));
    }
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
static inline void merge_flush_func_001E1F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1F10 */

/* merge_units: begin func_001E20C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of FxNode: only the slots used here are named (vtable offset in comments). */
struct FxNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Method58(); /* +0x58 */
    char pad04[0x40 - 4];
    char sub40[0x10];     /* +0x40 */
    unsigned char flag50; /* +0x50 */
};

/* Calls the virtual at vtable+0x58 when the flag at +0x50 is set; returns the sub-object at +0x40. */
extern "C" void* cXform_GetTranslation(FxNode* self)
{
    if (self->flag50)
        self->Method58();
    return self->sub40;
}
static inline void merge_flush_func_001E20C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E20C0 */

/* merge_units: begin func_001E2100 */
#pragma push /* merge_units */
void cXform_Transform(V4_001E1F10* a, V4_001E1F10* b) {
    char* pv1 = (char*)a + 0x10;
    asm {
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        lqc2 vf8, 0x0(pv1)
        lqc2 vf9, 0x10(pv1)
        lqc2 vf10, 0x20(pv1)
        lqc2 vf11, 0x30(pv1)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(pv1)
        sqc2 vf13, 0x10(pv1)
        sqc2 vf14, 0x20(pv1)
        sqc2 vf15, 0x30(pv1)
    }
}
static inline void merge_flush_func_001E2100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E2100 */

/* merge_units: begin func_001E2180 */
#pragma push /* merge_units */
/* 001E2180 ActorPhys_RunResponse = cHumanCollisionRoutine::NextFrame_FloorCollision(cSystem&, float, float,
 * const cArray<cCollisionFace>&, const cVector&, const cVector&) (humanCollision.cc), 12016 bytes.
 * OFFICIAL function-level MATCH (mw38). Clean follow-up of the published unit (commit 10e83b27): same structure,
 * same integration (constructor aliases, DROP section), with every register tie except HoldA_L, the `.word` self-move
 * and 37 unused helpers removed.
 *
 * Build mode: `#pragma inline_bottom_up on` with the default inliner size limits (retail's mode). Header inlines that
 * retail expands only in the last inliner round carry PAD (see below); everything else is expanded normally.
 * VV::VV(), VV::VV(const VV&) and VV::VV(float,float,float,float) are the header inlines whose out-of-line copies are
 * the retail routines cVector_ctor_void / cVector_ctor_cVectorR / cVector_ctor_float_float_float_float; this unit's
 * own copies are weak and dropped (DROP).
 *
 * How the former register ties were replaced (compiler model: the colourer takes virtual registers in descending
 * number, lowest free register; named locals are numbered in declaration order, helper parameters/locals at inlining,
 * expression temporaries at code generation, so they are the highest):
 *  - `const float` locals: a const float local is materialised at its declaration, so its register is numbered
 *    before the temporaries of the expression that uses it (fudge, k, c, zc). A const float declared between a store
 *    and the re-read of the stored member also keeps the re-read alive until the backend's store-to-load forwarding,
 *    which leaves retail's `mov.s $f1,$f1` at +0x29FC (no `.word` needed).
 *  - plain accessor inlines (W_L, GetYv_L, GetZv_L) instead of named float locals, so the loaded value is a temporary.
 *  - declaration order of locals (pb/dt2 before l/z/pa; b before a; nz before top; d before sb; s before d) and
 *    parameter order of the copy helper Cp2d_L.
 *  - LtP_L/GtP_L take the two vectors by reference and read b.z before a.z into locals (no PAD, no ties).
 *
 * MATCHING DEVICES that remain (each is also marked at its site or at the helper that carries it):
 *  PAD      no-code statements (320 x `(void)0;`) that make a header inline too big for the bottom-up inliner, so it
 *           is expanded one level in the last round like retail's (larger) original. Steers stack-slot order and
 *           virtual-register creation order. On VV::operator- and the helpers that own a late stack local.
 *  REORD    `asm { .set reorder }` (directive only, no register named) after the Ray constructor's destination
 *           address local in RayQInit_L: ends the scheduling block so the pass-1 scheduler cannot set up the
 *           other argument first (replaces the former `.set noreorder / move a0, x / .set reorder` $a0 tie).
 *  FRAMEREL `(V4*)&l10D0 - 158` names the level-0 temporary reserved by Cp5c_L's by-value parameter (same device as
 *           the ledge unit) so that its address is a separate register evaluated first.
 *  BYVALUE  by-value parameter structs with empty or lq/sq copy constructors (P4, P4D, P4R, C4E) reserve level-0
 *           temporaries in parse order (Grav_L, AddQ_L, Cp5c_L, QV1).
 *  HOLD     HoldA_L `asm { move r, r }` (emits nothing) keeps a returned pointer in its own early virtual register
 *           (spill-slot order); FSc_L -> FSb_L two-level forwarding for the face block (same purpose).
 *  A2/xx    assignment through a copy helper with a dead `xx` pointer local (second materialisation of an address).
 *  Inherited from the prior candidate: the raw-offset structs and the *_L helper spellings, `asm { nop }` before
 *  `goto tail`, zero-initialised asm min/max helpers. */#pragma cplusplus on
#pragma inline_bottom_up on
/* MATCHING DEVICE (PAD): no-code statements that make a header inline too big for the bottom-up inliner, so it is
 * expanded one level in the last round like the (larger) retail original; steers stack-slot/vreg creation order. */
#define PAD8 (void)0;(void)0;(void)0;(void)0;(void)0;(void)0;(void)0;(void)0;
#define PAD64 PAD8 PAD8 PAD8 PAD8 PAD8 PAD8 PAD8 PAD8
#define PAD PAD64 PAD64 PAD64 PAD64 PAD64
#include "vslot_pad.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001E2180;
#define QC(d, s) Q1_L(&(d), &(s))
extern "C" { void cVector_ctor_void(void*); 
#if 0 /* merge_units */
V4_001E2180* cVector_ctor_cVectorR(V4_001E2180*, V4_001E2180*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" V4_001E2180* cVector_ctor_cVectorR(V4_001E2180*, V4_001E2180*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E2180::cVector_ctor_cVectorR /* merge_units */
void cVector_VU0Add(V4_001E2180*, V4_001E2180*, V4_001E2180*); void cVector_VU0Scale(float, V4_001E2180*, V4_001E2180*); }
static inline void Q1T_L(void* d0, const void* s0) { const void* xx = s0; const void* yy = s0; void* d = d0; __int128 q; const void* s = s0; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } }
/* MATCHING DEVICE (A2/xx): copy helper with a dead `xx` pointer local, second materialisation of an address (used directly and through VV::A2). */
static inline void Q1D_L(void* d0, const void* s0) { const void* xx = s0; void* d = d0; __int128 q; const void* s = s0; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } }
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
/* DROP: out-of-line copies of the header-inline vector constructors are weak and discarded by the link script; calls
 * to them resolve to the retail routines through config/extra.ld aliases (see integration notes). */
#define DROP __declspec(weak) __declspec(DROPDTOR)
class VV { public: float x, y, z, w; DROP VV() { cVector_ctor_void(this); } DROP VV(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } DROP VV(const VV& o) { cVector_ctor_cVectorR((V4_001E2180*)this, (V4_001E2180*)&o); } VV& operator=(const VV& o) { VV* pd = this; const VV* ps = &o; __int128 q; asm volatile { lq q, 0x0(ps); sq q, 0x0(pd) } return *this; } VV& W1() { w = 1.0f; return *this; } VV& W1p() { VV* pv = this; pv->w = 1.0f; return *pv; } VV& A2(const VV& o) { Q1D_L(this, &o); return *this; } VV& A3(const VV& o) { Q1T_L(this, &o); return *this; } VV operator-(const VV& b) const { PAD VV t; cVector_VU0Add((V4_001E2180*)&t, (V4_001E2180*)this, (V4_001E2180*)&b); return t; } } __attribute__((aligned(16)));

#define AV(v) (*(VV*)&(v))
class Ctl_L {
public:
    VPAD2(a) VPAD1(c)
    virtual void F14(void*);
    VPAD16(d)
    virtual void Upd58();
};
typedef struct CtlD_L { char p0[0x38]; float f38; char p3C[0x50 - 0x3C]; unsigned char b50; } CtlD_L;
typedef struct Mdl_L { char p0[0x20]; char* p20; char p24[4]; void* ctl; char p2C[0x50 - 0x2C]; char m50[0x10]; } Mdl_L;
typedef struct Root_L { char p0[0xB0]; int iB0; char pB4[0xD0 - 0xB4]; float fD0; } Root_L;
typedef struct Pos_L { char p0[0x8]; float z; } Pos_L;
typedef struct Phys_L {
    char p0[0x8]; Mdl_L* mdl; char* owner;
    char p10; unsigned char b11; unsigned char b12; unsigned char b13; unsigned char b14; char p15[0x20 - 0x15];
    int i20; char p24[0x34 - 0x24]; int flags; char p38[0x40 - 0x38];
    V4_001E2180 v40; V4_001E2180 v50; float f60; char p64[0x70 - 0x64]; V4_001E2180 v70; V4_001E2180 v80; float f90; char p94[0xDC - 0x94];
    unsigned char bDC; unsigned char bDD; unsigned char bDE; char pDF;
    union { float fE0; int iE0; }; int iE4; unsigned char bE8; char pE9[0x1E0 - 0xE9];
    V4_001E2180 v1E0; char p1F0[0x2C4 - 0x1F0];
    union { float f2C4; int i2C4; }; union { float f2C8; int i2C8; }; unsigned char b2CC; char p2CD[0x2E0 - 0x2CD];
    char o2E0[0x10]; V4_001E2180 v2F0; V4_001E2180 v300; char p310[0x318 - 0x310]; float f318; char p31C[0x370 - 0x31C];
    float f370; char p374[0x380 - 0x374]; V4_001E2180 v380; float f390; float f394; char p398[0x9C0 - 0x398];
    unsigned char b9C0; char p9C1[0x9F0 - 0x9C1]; V4_001E2180 v9F0; char pA00[0x20]; float fA20;
} Phys_L;
extern "C" {
#if 0 /* merge_units */
Root_L* RootCollection_FindByKey(void*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" Root_L* RootCollection_FindByKey(void*, void*); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E2180::RootCollection_FindByKey /* merge_units */

#if 0 /* merge_units */
VV cVector_opMul(const VV&, float);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" VV cVector_opMul(const VV&, float); } /* merge_units */
#define cVector_opMul mu_func_001E2180::cVector_opMul /* merge_units */

VV cSkeleton_GetCenterOfMass(Mdl_L*);
#if 0 /* merge_units */
VV cVector_opSub(const VV&, const VV&);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" VV cVector_opSub(const VV&, const VV&); } /* merge_units */
#define cVector_opSub mu_func_001E2180::cVector_opSub /* merge_units */

#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L*); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001E2180::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

#if 0 /* merge_units */
Pos_L* cQuatVec_Translation(void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" Pos_L* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_001E2180::cQuatVec_Translation /* merge_units */

float ActorPhys_ResponseHeightDelta(int, float, float, float, float);
#if 0 /* merge_units */
void* cXform_GetMatrix(void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cXform_GetMatrix(void*); } /* merge_units */
#define cXform_GetMatrix mu_func_001E2180::cXform_GetMatrix /* merge_units */

VV cVector_GetTransformed(void*, void*);
void cPointMass_ClearForce(void*);
void cPointMass_ClearAcceleration(void*);
void cPointMass_ClearVelocity(void*);
void cCollisionProbe_SphereSweptRay_ctor(void*);
void cVector_VU0Subtract(V4_001E2180*, V4_001E2180*, V4_001E2180*);
VV cPointMass_GetDisplacement(void*);
unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithOtherHumans(Phys_L*, V4_001E2180*, V4_001E2180*, float);
VV opMul(float, V4_001E2180*);
}
extern V4_001E2180 D_004A03F0;
extern float D_004A0348; extern float D_004A0350;
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4I;
typedef struct Res_L { unsigned char b0; char p1[0x2F]; V4_001E2180 v30; char p40[0x10]; V4_001E2180 v50; char o60[0x20]; V4_001E2180 v80; char p90[0x110 - 0x90]; unsigned char b110; char p111[3]; float f114; unsigned char b118; char p119[0x1E0 - 0x119]; } Res_L;
extern "C" {
void ActorBody_CalcQueryHeight(float, float, float, float, float*, float*, unsigned char);
V4_001E2180* cVector_SetZ(V4_001E2180*, float);
#if 0 /* merge_units */
void* cSkaAnimAnchor_GetTransform(Root_L*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cSkaAnimAnchor_GetTransform(Root_L*); } /* merge_units */
#define cSkaAnimAnchor_GetTransform mu_func_001E2180::cSkaAnimAnchor_GetTransform /* merge_units */

void cQuatVec_Copy_Invert(void*, void*);
void* cMatrix_ctor_cQuatVecR(void*, void*);
#if 0 /* merge_units */
VV cVector_opAdd(const VV&, const VV&);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" VV cVector_opAdd(const VV&, const VV&); } /* merge_units */
#define cVector_opAdd mu_func_001E2180::cVector_opAdd /* merge_units */

#if 0 /* merge_units */
VV* cVector_Transform_cMatrixR(VV*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" VV* cVector_Transform_cMatrixR(VV*, void*); } /* merge_units */
#define cVector_Transform_cMatrixR mu_func_001E2180::cVector_Transform_cMatrixR /* merge_units */

VV* cVector_SetY(float, VV*);
void ColQuery_InitTransformedThunk(Res_L*, V4_001E2180*, V4_001E2180*, V4_001E2180*, int, void*, V4_001E2180*, float, float, float, float, float);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(Res_L*, V4_001E2180*, float, float, float, float, float, V4_001E2180*, V4_001E2180*, int);
void ColQuery_ExecuteThunk(Res_L*, int, int);
void cHumanCollisionRoutine_HandleAnyLethalCollisions(Phys_L*, int, Res_L*);
}
extern "C" {
VV cSkeleton_GetBoneToWorldTranslation(Mdl_L*, int);
void* cQuatVec_ctor_cQuatVecR(void*, const void*);
void* cQuatVec_Invert(void*);
void* cQuatVec_Rotation(void*);
V4_001E2180* cVector_Transform_cQuaternionR_cVectorR(const VV&, void*, void*);
void* cSkaAnimAnchor_GetPosition(Root_L*);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(Root_L*, const VV&);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(Root_L*, const VV&); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace mu_func_001E2180::cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */

void* cSkaAnimAnchor_GetSkeletonTargetTransform(Root_L*);
V4_001E2180* cSkaAnimAnchor_GetDeltaPos(Root_L*);
V4_001E2180* cVector_Normalize_floatR(V4_001E2180*, float*);
float cPointMass_GetMass(void*);
void cVector_opAddAssign(void*, const VV&);
void cHumanCollisionRoutine_DetectForWater(Phys_L*, V4_001E2180*, V4_001E2180*, V4_001E2180*);
}
class PL { public: V4_001E2180 r, q; PL(const PL& o) { cQuatVec_ctor_cQuatVecR(this, &o); } };
static inline PL* InvP_L(const PL& p) { PAD  V4_001E2180 t[2]; return (PL*)cQuatVec_Invert(cQuatVec_ctor_cQuatVecR(t, &p)); }
static inline float MinZ_L(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline void QM_L(void* m, void* q) { __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(m), "r"(q) : "memory"); }
static inline float Dot3_L(V4_001E2180* a, V4_001E2180* b)
{
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline VV SubV_L(const VV& a, const VV& b) { PAD  VV t; cVector_VU0Subtract((V4_001E2180*)&t, (V4_001E2180*)&a, (V4_001E2180*)&b); return t; }
static inline VV SubB_L(const VV& a, const VV& b) { PAD  VV t; V4_001E2180* s = (V4_001E2180*)&b; cVector_VU0Add((V4_001E2180*)&t, (V4_001E2180*)&a, s); return t; }
static inline VV SubVS_L(const VV& a, const VV& b) { PAD  VV t; V4_001E2180* s = (V4_001E2180*)&a; cVector_VU0Subtract((V4_001E2180*)&t, s, (V4_001E2180*)&b); return t; }
extern V4_001E2180 g_GameGravity;
static inline unsigned char IsZero4_L(V4_001E2180* v)
{
    int k, fl; int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Dot3N_L(V4_001E2180* a, V4_001E2180* b)
{
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline VV* NodePos_L(void* n) { if (((CtlD_L*)n)->b50) ((Ctl_L*)n)->Upd58(); return (VV*)((char*)n + 0x40); }
static inline void* CtlMtx_L(void* c) { if (((CtlD_L*)c)->b50) ((Ctl_L*)c)->Upd58(); return (char*)c + 0x10; }
static inline VV WithZ_L(const VV& v, float z) { PAD  V4_001E2180 t; return *(VV*)cVector_SetZ(cVector_ctor_cVectorR(&t, (V4_001E2180*)&v), z); }
static inline V4_001E2180* NZ_L(const VV& v, float* len) { PAD  V4_001E2180 t; return cVector_Normalize_floatR(cVector_ctor_cVectorR(&t, (V4_001E2180*)&v), len); }
static inline VV* MM_L(const VV& v, void* m) { PAD  V4_001E2180 t; V4_001E2180* s = (V4_001E2180*)&v; return cVector_Transform_cMatrixR((VV*)cVector_ctor_cVectorR(&t, s), m); }
struct PLc { char b[0x20]; PLc(void* s) { cQuatVec_Copy_Invert(b, s); } };
struct MXc { char b[0x40]; MXc() {} MXc(const PLc& i) { cMatrix_ctor_cQuatVecR(b, (void*)i.b); } MXc(const void* pl) { cMatrix_ctor_cQuatVecR(b, (void*)pl); } MXc(const void* pl, int) { void* s = (void*)pl; cMatrix_ctor_cQuatVecR(b, s); } };
static inline VV* MMR2_L(const VV& v, const MXc& m) { PAD V4_001E2180 t; V4_001E2180* s = (V4_001E2180*)&v; return cVector_Transform_cMatrixR((VV*)cVector_ctor_cVectorR(&t, s), (void*)m.b); }
static inline VV* MMR_L(const VV& v, const MXc& m) { PAD  V4_001E2180 t; return cVector_Transform_cMatrixR((VV*)cVector_ctor_cVectorR(&t, (V4_001E2180*)&v), (void*)m.b); }
static inline void* QMR_L(void* m, void* q) { QM_L(m, q); return m; }
static inline VV* F57_L(float k, const VV& v) { PAD  V4_001E2180 t; return cVector_SetY(k, (VV*)cVector_ctor_cVectorR(&t, (V4_001E2180*)&v)); }
static inline void UM_L(void* m0) { void* m = m0; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline float OffSel_L(unsigned char c) { float r; if (c) r = 0.35f; else r = 1.25f; return r; }
static inline const V4_001E2180& PMVel_L(char* pm) { return *(V4_001E2180*)(pm + 0x30); }
static inline float SqrtZ_L(float a) { float r = 0.0f; asm { sqrt.s r, a } return r; }
#if 0 /* merge_units */
extern signed char D_004E1D88;
#endif /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */

#if 0 /* merge_units */
extern V4I D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V4I*)&D_004E1D90) /* merge_units */

#define D_004E1D90F (*(V4_001E2180*)&D_004E1D90)

typedef struct RayQ_L { unsigned char hit; V4_001E2180 a; V4_001E2180 b; char part30[0x10]; V4_001E2180 to; V4_001E2180 from; unsigned char b60; unsigned char b61; unsigned char b62; void* p64; } RayQ_L;
typedef struct RayP_L { char p[0x70]; } RayP_L;
extern "C" {
#if 0 /* merge_units */
V4_001E2180* cVector_GetZero(void);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" V4_001E2180* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_001E2180::cVector_GetZero /* merge_units */

void cVector_Get0001(V4_001E2180*);
void cCollisionModel_FaceLocator_ctor(void*);
void cCollisionProbe_Ray_ctor(RayP_L*, V4_001E2180*, V4_001E2180*);
void cCollisionProbe_Ray_opAssign(RayQ_L*, RayP_L*);
void cCollisionProbe_Ray_dtor(RayP_L*, int);
unsigned char cCollisionProbe_Ray_DetectForCollision_cArrayR_bool(RayQ_L*, V4_001E2180*, int);
void Los_CombineResult(Res_L*, RayQ_L*, V4_001E2180*);
}
typedef struct Tmp270_L { char p[0x10]; } Tmp270_L;
extern "C" {
void cPlane_ctor_cVectorR_cVectorR(Tmp270_L*, V4_001E2180*, V4_001E2180*);
void cPlane_opAssign(void*, Tmp270_L*);
void cPlane_dtor(Tmp270_L*, int);
#if 0 /* merge_units */
void* cCollisionModel_FaceLocator_ParentModel(void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cCollisionModel_FaceLocator_ParentModel(void*); } /* merge_units */
#define cCollisionModel_FaceLocator_ParentModel mu_func_001E2180::cCollisionModel_FaceLocator_ParentModel /* merge_units */

#if 0 /* merge_units */
void* cCollisionModel_FaceLocator_FaceIndex(void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cCollisionModel_FaceLocator_FaceIndex(void*); } /* merge_units */
#define cCollisionModel_FaceLocator_FaceIndex mu_func_001E2180::cCollisionModel_FaceLocator_FaceIndex /* merge_units */

#if 0 /* merge_units */
void* cCollisionModel_GetFace(void*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cCollisionModel_GetFace(void*, void*); } /* merge_units */
#define cCollisionModel_GetFace mu_func_001E2180::cCollisionModel_GetFace /* merge_units */

void* cCollisionModel_Face_GetPropertiesIndex(void*);
#if 0 /* merge_units */
void* cCollisionModel_GetFaceProperties(void*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void* cCollisionModel_GetFaceProperties(void*, void*); } /* merge_units */
#define cCollisionModel_GetFaceProperties mu_func_001E2180::cCollisionModel_GetFaceProperties /* merge_units */

#if 0 /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR(void*, void*, void*, void*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR(void*, void*, void*, void*, void*); } /* merge_units */
#define cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR mu_func_001E2180::cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR /* merge_units */

}
static inline float MaxZ_L(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float MinZ2_L(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float AbsZ_L(float a) { float r = 0.0f; asm { abs.s r, a } return r; }
static inline unsigned char Bit_L(int f, int s) { return ((f >> s) & 1) != 0; }
static inline unsigned char NotB_L(unsigned char x) { return !x; }
class Crv_L {
public:
    VPAD4(a)
    virtual void F18();
    virtual void F1C();
    virtual void F20(float, float);
};
extern "C" {
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float);
int cSplinedMotion_float_IsTransitionInProgress(void*);
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(void*);
#if 0 /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root_L*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root_L*); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_001E2180::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */

void cSkaAnimAnchor_TreeNode_UpdateTransform(Root_L*);
char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Root_L*);
void cVector_Rotate_cQuaternionR(V4_001E2180*, void*);
#if 0 /* merge_units */
float* cVector_W(V4_001E2180*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" float* cVector_W(V4_001E2180*); } /* merge_units */
#define cVector_W mu_func_001E2180::cVector_W /* merge_units */

void cVector_Translate(V4_001E2180*, V4_001E2180*);
float AnimScalar_GetValue_1E5260(VV*);
#if 0 /* merge_units */
void cVector_opAssign(void*, void*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" void cVector_opAssign(void*, void*); } /* merge_units */
#define cVector_opAssign mu_func_001E2180::cVector_opAssign /* merge_units */

void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L*, void*);
void cQuatVec_ctor_cQuaternionR_cVectorR(void*, V4_001E2180*, VV*);
void Physical_SetChildOffsets(Root_L*, void*);
float cVector_DotXYZW(void*, void*);
void LerpAndNormalize(void*, void*, void*, float);
void cQuaternion_opSub(V4_001E2180*, void*);
void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(Root_L*, void*);
}
extern "C" {
V4_001E2180* Quat_InverseTransformPoint(VV*, void*, V4_001E2180*);
void* cSkaAnimAnchor_GetRotation(Root_L*);
void AnimScalar_RescaleSlopes(void*, float);
void AnimScalar_RestartTimer(void*);
}
extern "C" {
float cVector_X_void(V4_001E2180*);
float cVector_Y_void(V4_001E2180*);
float cVector_Z_void(V4_001E2180*);
#if 0 /* merge_units */
float cVector_Dot(V4_001E2180*, V4_001E2180*);
#endif /* merge_units */
namespace mu_func_001E2180 { extern "C" float cVector_Dot(V4_001E2180*, V4_001E2180*); } /* merge_units */
#define cVector_Dot mu_func_001E2180::cVector_Dot /* merge_units */

V4_001E2180* cVector_ctor_float_float_float_float(V4_001E2180*, float, float, float, float);
float cPlane_C(V4_001E2180*);
float Plane_HeightAt(V4_001E2180*, V4_001E2180*);
VV cVector_Copy_WSet0(V4_001E2180*);
VV Vec4_CopyWithZ(float, void*, V4_001E2180*, V4_001E2180*);
}
struct St_L { VV a; VV b; float c; };
static inline void ZQ_L(void* v) { asm { sq zero, 0(v) } }
static inline float AbsF_L(float a) { float r; asm { abs.s r, a } return r; }
static inline float PlaneH_L(V4_001E2180* pl, float px, float py) { PAD  float d, z, c = cPlane_C(pl); z = 0.0f; if (z != c) { V4_001E2180 t; float h = -Plane_HeightAt(pl, cVector_ctor_float_float_float_float(&t, px, py, z, 1.0f)); d = h / cPlane_C(pl); } else d = z; return d; }
static inline unsigned char Steep_L(const VV& t) { V4_001E2180* tp = (V4_001E2180*)&t; return AbsF_L(tp->z) > 0.5f; }
static inline unsigned char NLt0_L(float a) { return a >= 0.0f; }
static inline void InitSphZ_L(Res_L* r, V4_001E2180* a, V4_001E2180* b, V4_001E2180* d, float x, float y, float z) { float xx = x, yy = y; cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(r, a, xx, yy, yy, z, xx, b, d, 0); }
static inline V4_001E2180* ZeroFZ_L(float z) { if (!D_004E1D88) { D_004E1D90F.x = z; D_004E1D88 = 1; D_004E1D90F.y = z; D_004E1D90F.z = z; D_004E1D90F.w = z; } return &D_004E1D90F; }
static inline VV QInvV_L(const VV& v, void* q, V4_001E2180* p) { PAD  V4_001E2180 t; return *(VV*)Quat_InverseTransformPoint((VV*)cVector_ctor_cVectorR(&t, (V4_001E2180*)&v), q, p); }
static inline VV PTPV_L(const VV& v, void* q, V4_001E2180* p) { PAD  V4_001E2180 t; return *(VV*)cVector_Transform_cQuaternionR_cVectorR(*(VV*)cVector_ctor_cVectorR(&t, (V4_001E2180*)&v), q, p); }
static inline void RayQInit_L(RayQ_L* q, V4_001E2180* to, V4_001E2180* from) { PAD 
    V4_001E2180 org;
    q->hit = 0;
    cVector_ctor_cVectorR(&q->a, cVector_GetZero());
    cVector_Get0001(&org);
    cVector_ctor_cVectorR(&q->b, &org);
    cCollisionModel_FaceLocator_ctor(q->part30);
    cVector_ctor_cVectorR(&q->to, to);
    /* MATCHING DEVICE (ordering barrier): the destination address is formed in a local before the directive-only
     * asm statement `.set reorder` (emits nothing; ends the scheduling block), so the pass-1 scheduler cannot set up
     * the source argument first. No register is named. */
    { V4_001E2180* dq = &q->from; asm { .set reorder } cVector_ctor_cVectorR(dq, from); }
    q->b60 = 0;
    q->b61 = 0;
    q->b62 = 0;
    q->p64 = 0;
}
static inline V4I* Zero_L() { if (!D_004E1D88) { D_004E1D90.x = 0; D_004E1D88 = 1; D_004E1D90.y = 0; D_004E1D90.z = 0; D_004E1D90.w = 0; } return &D_004E1D90; }
static inline V4_001E2180* XfP_L(const VV& v, void* plc) { return cVector_Transform_cQuaternionR_cVectorR(v, cQuatVec_Rotation(plc), cQuatVec_Translation(plc)); }
static inline float GetZv_L(const V4_001E2180& v) { return v.z; }
static inline float GetYv_L(const V4_001E2180& v) { return v.y; }
static inline float GetZ_L(const VV& v) { const VV* pv = &v; return pv->z; }
static inline float W_L(Root_L* r) { return r->fD0; }
static inline unsigned char Both2_L(float a, Root_L* rt) { unsigned char r = 0; if (a > 0.0f && W_L(rt) > 0.0f) r = 1; return r; }
static inline unsigned char Nz_L(unsigned char x) { return x != 0; }
static inline unsigned char Fl_L(Phys_L* p) { unsigned char r = 0; if (p->bDD && NotB_L(p->b9C0)) r = 1; return r; }
static inline VV ScaleV(float f, VV* v) { PAD  VV t; cVector_VU0Scale(f, (V4_001E2180*)&t, (V4_001E2180*)v); return t; }
static inline void SubtractTo_L(V4_001E2180* out, V4_001E2180* a, V4_001E2180* b) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Subtract(&t, a, b); cVector_ctor_cVectorR(out, &t); }
static inline VV LerpV_L(V4_001E2180* a, V4_001E2180* b, float k)
{ PAD 
    V4_001E2180 t; V4_001E2180* pt; int tk;
    cVector_ctor_void(&t);
    V4_001E2180* pa = a; V4_001E2180* pb = b;
    pt = &t;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        mfc1 tk, k
        qmtc2.ni tk, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(pt)
    }
    return *(VV*)&t;
}
static inline VV LerpVV_L(const VV& a, const VV& b, float k)
{ PAD 
    V4_001E2180 t; V4_001E2180* pt; int tk;
    cVector_ctor_void(&t);
    V4_001E2180* pa = (V4_001E2180*)&a; V4_001E2180* pb = (V4_001E2180*)&b;
    pt = &t;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        mfc1 tk, k
        qmtc2.ni tk, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(pt)
    }
    return *(VV*)&t;
}
static inline VV LerpR_L(V4_001E2180* a, const VV& b, float k)
{ PAD 
    V4_001E2180 t; V4_001E2180* pt; int tk;
    cVector_ctor_void(&t);
    V4_001E2180* pa = a; V4_001E2180* pb = (V4_001E2180*)&b;
    pt = &t;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        mfc1 tk, k
        qmtc2.ni tk, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(pt)
    }
    return *(VV*)&t;
}
static inline VV SubV2_L(V4_001E2180* a, V4_001E2180* b) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Add(&t, a, b); return *(VV*)&t; }
static inline VV SubR2_L(V4_001E2180* a, const VV& b) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Add(&t, a, (V4_001E2180*)&b); return *(VV*)&t; }
static inline const VV* P_L(const VV& v) { return &v; }
static inline VV SubtractV_L(V4_001E2180* a, V4_001E2180* b) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Subtract(&t, a, b); return *(VV*)&t; }

static inline float ClampX_L(float x, float lo, float hi) { float r = 0.0f; float l = lo; float xx = x; float h = hi; asm { max.s r, xx, l; min.s r, r, h } return r; }
static inline float ClampY_L(float x, float lo, float hi) { float r = 0.0f; float xx = x; float l = lo; asm { max.s r, xx, l; min.s r, r, hi } return r; }
static inline float ClampF_L(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline unsigned char HasB0_L(Root_L* r) { return r->iB0 != 0; }
static inline void SubTo_L(V4_001E2180* out, V4_001E2180* a, V4_001E2180* b) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Add(&t, a, b); cVector_ctor_cVectorR(out, &t); }
static inline void Q1_L(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } }
static inline void Norm3_L(V4_001E2180* v) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline void ObjUpd_L(void* o) { cPointMass_ClearForce(o); cPointMass_ClearAcceleration(o); cPointMass_ClearVelocity(o); }

#pragma push


/* MATCHING DEVICE (BYVALUE): by-value placeholder struct; a parameter of this type reserves a level-0 temporary in parse order. */
struct P4 { V4_001E2180 v; P4(const P4& o) { Q1_L(&v, &o.v); } };
static inline VV operator-(P4 a, const VV& b) { return *(VV*)&a - b; }
static inline const P4& NodeP_L(void* c) { if (((CtlD_L*)c)->b50) ((Ctl_L*)c)->Upd58(); return *(P4*)((char*)c + 0x40); }
static inline void Grav_L(Phys_L* p, P4 g) { PAD const VV& vv = AV(g.v); cVector_opAddAssign((char*)p + 0x330, cVector_opMul(vv, cPointMass_GetMass(p->o2E0))); }
static inline void RayRun_L(RayQ_L* qp, V4_001E2180* c0, V4_001E2180* f40) { PAD  RayP_L t; cCollisionProbe_Ray_ctor(&t, c0, f40); cCollisionProbe_Ray_opAssign(qp, &t); cCollisionProbe_Ray_dtor(&t, -1); }
static inline void T270_L(Phys_L* p, Res_L* res) { PAD  Tmp270_L t; cPlane_ctor_cVectorR_cVectorR(&t, &res->v50, &res->v30); cPlane_opAssign((char*)p + 0xF0, &t); cPlane_dtor(&t, -1); }
static inline void ScaleToR_L(V4_001E2180* out, float f, const VV& v) { PAD  V4_001E2180 t; cVector_ctor_void(&t); cVector_VU0Scale(f, &t, (V4_001E2180*)&v); cVector_ctor_cVectorR(out, &t); }
static inline V4_001E2180* PV_L(const VV& v) { return (V4_001E2180*)&v; }
static inline void Q1V_L(V4_001E2180* d, const VV& v) { Q1_L(d, &v); }
static inline VV SubP_L(const VV& a, const VV& b) { PAD  const VV* pa; const VV* pb; pb = &b; pa = &a; VV t; cVector_VU0Add((V4_001E2180*)&t, (V4_001E2180*)pa, (V4_001E2180*)pb); return t; }
static inline unsigned char IsZero3i_L(V4_001E2180* v)
{
    int k, fl; int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline VV& TeleR_L(Root_L* r0, V4_001E2180* e0, V4_001E2180* e90, const VV& v)
{ PAD 
    char* id;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r0)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r0);
        id = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r0);
    } else {
        id = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r0) + 0x50;
    }
    cVector_Rotate_cQuaternionR((V4_001E2180*)&v, id);
    if (*cVector_W((V4_001E2180*)&v) == 1.0f) {
        cVector_Translate((V4_001E2180*)&v, e0);
    } else {
        VV l200 = cVector_opMul(AV(*e0), *cVector_W((V4_001E2180*)&v));
        cVector_Translate((V4_001E2180*)&v, (V4_001E2180*)&l200);
        float s = AnimScalar_GetValue_1E5260(&l200);
        *cVector_W((V4_001E2180*)&v) = s;
    }
    return (VV&)v;
}
struct C4c { V4_001E2180 v; C4c() {} C4c(const C4c& z) { Q1_L(&v, &z.v); } };
static inline C4c ZV_L() { C4c r; V4_001E2180* pz = &r.v; asm { sqc2 vf0, 0(pz) } return r; }
/* MATCHING DEVICE (BYVALUE): by-value placeholder struct; a parameter of this type reserves a level-0 temporary in parse order. */
struct P4D { V4_001E2180 v; P4D(const P4D& o) { Q1D_L(&v, &o.v); } };
static inline void AddQ_L(void* d, P4D t) { PAD __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(d), "r"(&t) : "memory"); }
static inline void QSub_L(float d3, void* out, void* q, void* tq2) { PAD  V4_001E2180 t; cQuaternion_opSub(&t, tq2); LerpAndNormalize(out, q, &t, d3); }
static inline V4_001E2180* CP_L(const C4c& c) { return (V4_001E2180*)&c.v; }
static inline void* M50b_L(Mdl_L* m) { return m->m50; }
static inline void FSb_L(void* dst, void* loc) { void* s0 = cCollisionModel_FaceLocator_ParentModel(loc); void* s7 = cCollisionModel_FaceLocator_FaceIndex(loc); void* tri = cCollisionModel_GetFace(s0, s7); cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR(dst, tri, s7, cCollisionModel_GetFaceProperties(s0, cCollisionModel_Face_GetPropertiesIndex(tri)), s0); }
static inline void CQH3_L(Phys_L* p, unsigned char fb, Root_L* r0, VV* d, float* hz, float* hs) { PAD Pos_L* pp = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r0)); ActorBody_CalcQueryHeight(d->z, pp->z, p->f370, p->f390, hz, hs, fb); }
static inline unsigned char LtP_L(const V4_001E2180& p, const V4_001E2180& q) { float b = q.z; float a = p.z; return a < b; }
static inline unsigned char GtP_L(const V4_001E2180& p, const V4_001E2180& q) { float b = q.z; float a = p.z; return a > b; }
static inline void Cp2d_L(V4_001E2180* da, V4_001E2180* db, const V4_001E2180* sb, const V4_001E2180* sa) { __int128 q; asm {
 lq q, 0x0(sa); sq q, 0x0(da); lq q, 0x0(sb); sq q, 0x0(db) } }
static inline float RemapRB_L(float x, float lo, float hi, float a, float b) { float z = a; float one = 1.0f; float t = (one / (hi - lo)) * (x - lo); asm { max.s a, t, a; min.s a, a, one } return z + a * (b - z); }
static inline float MulF_L(float a, float b) { return a * b; }
/* MATCHING DEVICE (BYVALUE): by-value placeholder struct; a parameter of this type reserves a level-0 temporary in parse order. */
struct C4E { V4_001E2180 v; C4E(const C4E& o) {} };
static inline void Set4_L(V4_001E2180& d, float a, float b, float c, float e) { d.x = a; d.y = b; d.z = c; d.w = e; }
struct QV1 { char c[0x20]; QV1(C4E b, C4E v, const float& zf) { V4_001E2180 a; V4_001E2180* pz = &a; asm { sqc2 vf0, 0(pz) } { void* xx = &b.v; const void* s = &a; void* d = &b.v; __int128 q; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } } Set4_L(v.v, 0.0f, 0.0f, -zf, 1.0f); cQuatVec_ctor_cQuaternionR_cVectorR(c, &b.v, (VV*)PV_L(AV(v.v))); } };
/* MATCHING DEVICE (HOLD): `move r, r` emits nothing; it keeps the returned pointer in its own early virtual register (spill-slot order). */
static inline VV& HoldA_L(VV* r) { asm { move r, r } return *r; }
/* MATCHING DEVICE (HOLD): two-level pass-through forwarding (FSc_L -> FSb_L) for the face block; fixes virtual-register/spill-slot order. */
static inline void FSc_L(void* dst, void* loc) { FSb_L(dst, loc); }
/* MATCHING DEVICE (BYVALUE): by-value placeholder struct; a parameter of this type reserves a level-0 temporary in parse order. */
struct P4R { V4_001E2180 v; P4R(const P4R& o) {} };
static inline void Cp5c_L(void* d0, P4R t, void* tp, const void* sa) { PAD void* d = d0; const void* sb = &t; asm volatile {
 lq sa, 0x0(sa); sq sa, 0x0(tp); lq sb, 0x0(sb); sq sb, 0x0(d) } }
static inline void QS_L(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 q; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } }
extern "C" void ActorPhys_RunResponse(Phys_L* p, float dt, int a1, float f13, V4_001E2180* a2, V4_001E2180* a3, V4_001E2180* ground)
{
    Root_L* r0;
    Root_L* r1;
    Root_L* r2;
    float oldE0;
    float h;
    V4_001E2180 old380;
    V4_001E2180 base;
    V4_001E2180 cur300;
    unsigned char wasDC;
    void* ctl;
    float sc;
    float s;

    r0 = RootCollection_FindByKey(p->owner + 0xB0, cHumanCollisionRoutine_kFloorAnchorName);
    r1 = RootCollection_FindByKey(p->owner + 0xB0, cHumanCollisionRoutine_kLedgeAnchorName);
    r2 = RootCollection_FindByKey(p->owner + 0xB0, cHumanCollisionRoutine_kLadderAnchorName);
    oldE0 = p->fE0;
    if (HasB0_L(r0)) h = 0.0f; else h = p->f394;
    { void* d = &old380; int m = 0xFF7FFFFF; p->iE0 = m; p->iE4 = m;
    p->bE8 = 0;
    Q1_L(d, &p->v380); }
    ctl = p->mdl->ctl;
    if (((CtlD_L*)ctl)->b50) ((Ctl_L*)ctl)->Upd58();
    sc = ((CtlD_L*)ctl)->f38;
    *(VV*)&p->v380 = ScaleV(sc, (VV*)&D_004A03F0);
    if (p->b11) Q1_L(&base, &p->v380); else Q1_L(&base, &old380);
    Q1_L(&cur300, &p->v300);
    V4_001E2180* pv = &p->v300;
    VV d1480 = (AV(*pv) - AV(base));
    if (p->b14 >= 2) {
        float one, lim;
        if (p->flags & 1) { one = 0.75f; lim = D_004A0348 * dt; }
        else { lim = D_004A0350 * dt; one = 1.0f; }
        p->f390 = p->f390 + ClampY_L(one - p->f390, -lim, lim);
    }
    s = r0->fD0;
    VV d1470 = cVector_opSub(cSkeleton_GetCenterOfMass(p->mdl), cVector_opMul(VV(0.0f, 0.0f, h, 0.0f), s)) - AV(*a3);
    VV d1460 = (d1470 - AV(p->v380));
    if (!(r0->fD0 <= 0.0f)) {
        float dh;
        if (p->b14 >= 2) {
            float y = h + d1460.z;
            Pos_L* pp = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r0));
            dh = ActorPhys_ResponseHeightDelta(((p->flags >> 1) & 1) != 0, y, pp->z + a3->z, p->f370, p->f390);
        } else {
            Pos_L* pp = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r0));
            float a = pp->z; float b = a3->z; float y = h + d1460.z;
            dh = (y - p->f370) - (a + b);
        }
        if (dh < 0.0f) {
            float m = dh * r0->fD0;
            d1460.z -= m;
            if (p->b11) d1480.z -= m;
            p->v380.z -= m;
        }
    }
    {
        St_L s40 = *(St_L*)&p->v40;
        St_L s70 = *(St_L*)&p->v70;
        wasDC = p->bDC;
        if (!p->b9C0) {
            ZQ_L(&p->v40);
            ZQ_L(&p->v50);
            p->f60 = 0.0f;
            ZQ_L(&p->v70);
            ZQ_L(&p->v80);
            p->f90 = 0.0f;
        }
        p->i2C4 = 0x7F7FFFFF;
        p->i2C8 = 0;
        p->b2CC = 0;
        if (p->b12 && p->i20 != 0xC) {
            unsigned char moveAdj;
            int n, i;
            unsigned char hit;
            Res_L res;
            V4_001E2180 g1210, g1200, d11F0, s11E0, s11D0, s11C0, pos11B0;
            char m1170[0x40];
            V4_001E2180 sc1160;
            V4_001E2180 p1150, l1140, l1130, l1120, l1110, l1100, l10F0;
            V4_001E2180 l10E0, l10D0, l10C0, l10B0, l10A0, l1090, l1080, l1070, l1060;
            unsigned char hasSum, both, fl;
            float sum;

            float lo;
            cCollisionProbe_SphereSweptRay_ctor(&res);
            QC(g1210, *Zero_L());
            QC(g1200, *Zero_L());
            moveAdj = 0;
            sum = W_L(r1) + W_L(r2);
            hasSum = sum > 0.0f;
            both = Both2_L(sum, r0);
            fl = Fl_L(p);
            SubtractTo_L(&d11F0, (V4_001E2180*)&d1460, (V4_001E2180*)&d1480);
            if (hasSum && !both) {
                QC(g1210, d11F0);
            } else if (fl) {
                float cz;
                QC(g1210, d11F0);
                QC(s11E0, s40.b);
                cz = GetZ_L(cVector_opSub(AV(p->v2F0), AV(p->v300)));
                if (cz - a3->z <= 0.0f && cz < g1210.z) goto set;
                { float z0 = 0.0f; if (!(cz - a3->z < z0) && !(cz <= g1210.z) && !(h <= z0)) { set: g1210.z = cz; } }
                if (both) { AV(g1210) = LerpV_L(&d11F0, &g1210, r0->fD0); }
                AV(g1200) = SubtractV_L(&g1210, &d11F0);
            } else if (both) {
                float k = r0->fD0;
                AV(g1210) = LerpR_L(&d11F0, cPointMass_GetDisplacement(p->o2E0), k);
            } else {
                AV(g1210).A2(cVector_opSub(AV(p->v2F0), AV(p->v300)));
            }
            V4_001E2180* sd;
            {
                moveAdj = cHumanCollisionRoutine_DetectForAndHandleCollisionWithOtherHumans(p, &s11C0, (V4_001E2180*)&SubV2_L((V4_001E2180*)&d1480, &g1210), dt);
                *(VV*)(sd = &s11D0) = SubR2_L(&g1210, opMul(r0->fD0, &s11C0));
            }
            if (p->b14 >= 2 || hasSum) {
                if (!hasSum) {
                    float hz, hs;
                    CQH3_L(p, ((p->flags >> 1) & 1) != 0, r0, &d1480, &hz, &hs);
                    AV(pos11B0) = WithZ_L(d1480, hz);
                    UM_L(m1170);
                    Q1V_L(&sc1160, VV(1.0f, 1.0f, hs, 0.0f));
                } else {
                    Q1_L(&p1150, &d1480);
                    if (!(r2->fD0 <= 0.0f)) {
                        cVector_ctor_cVectorR(&l1140, (V4_001E2180*)MMR2_L(cVector_opAdd(d1480, AV(s11D0)), MXc(PLc(cSkaAnimAnchor_GetTransform(r2)))));
                        Q1D_L(&l1130, &l1140);
                        if (!(-l1140.y <= GetZv_L(l1140))) { float a = -p->f370; l1130.y = MinZ_L(a, l1130.y); }
                        SubtractTo_L(&l1120, (V4_001E2180*)&cVector_GetTransformed(&l1130, cMatrix_ctor_cQuatVecR(MXc().b, cSkaAnimAnchor_GetTransform(r2))), &s11D0);
                        AV(p1150) = LerpV_L(&p1150, &l1120, r2->fD0);
                    }
                    if (!(r1->fD0 <= 0.0f)) {
                        cVector_ctor_cVectorR(&l1110, (V4_001E2180*)MMR2_L(cVector_opAdd(d1480, AV(s11D0)), MXc(PLc(cSkaAnimAnchor_GetTransform(r1)))));
                        Q1D_L(&l1100, &l1110);
                        if (GetYv_L(l1110) <= 0.0f && !(GetZv_L(l1110) < 0.0f)) {
                            float yy = l1110.y, zz = l1110.z;
                            float d = SqrtZ_L(yy * yy + zz * zz);
                            if (d < p->f370) { float k = p->f370 / d; l1100.y *= k; l1100.z *= k; }
                        } else if (!(-l1110.y <= GetZv_L(l1110))) {
                            float a = -p->f370; l1100.y = MinZ_L(a, l1100.y);
                        } else {
                            float b; float a = p->f370; b = l1100.z; l1100.z = MaxZ_L(a, b);
                        }
                        SubtractTo_L(&l10F0, (V4_001E2180*)&cVector_GetTransformed(&l1100, cMatrix_ctor_cQuatVecR(MXc().b, cSkaAnimAnchor_GetTransform(r1))), &s11D0);
                        AV(p1150) = LerpV_L(&p1150, &l10F0, r1->fD0);
                    }
                    Q1_L(&pos11B0, &p1150);
                    UM_L(m1170);
                    Q1_L(&sc1160, P_L(VV(1.0f, 1.0f, 1.0f, 0.0f)));
                }
                ColQuery_InitTransformedThunk(&res, a2, &pos11B0, &s11D0, 1, m1170, &sc1160, p->f370, -0.1f, 2.0f, 0.0f, p->f370);
            } else {
                cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&res, a2, p->f370, -0.1f, 2.0f, 0.0f, p->f370, (V4_001E2180*)&d1480, sd, 1);
            }
            if (fl || ((p->flags >> 1) & 1)) {
                res.b110 = 5;
                if (p->b14 >= 3) res.b118 = 1; else res.b118 = 0;
            } else {
                res.b118 = 0;
                res.b110 = 4;
            }
            res.f114 = 1.0f - (1.0f - p->fA20);
            res.f114 = ClampY_L(res.f114, 0.0f, 1.0f);
            if (p->b14 >= 3) n = 2; else n = 1;
            for (i = 0; i < n; i++) ColQuery_ExecuteThunk(&res, 0, 0x80);
            cHumanCollisionRoutine_HandleAnyLethalCollisions(p, a1, &res);
            if (hasSum) {
                float m;
                SubtractTo_L(&l1060, &res.v80, &g1210);
                AV(l1070) = AV(l1060) - AV(*a3);
                AV(l1090) = cVector_opAdd(d1470, AV(g1200)) - AV(l1060);
                VV l1050 = (cSkeleton_GetBoneToWorldTranslation(p->mdl, 0xC) - AV(l1070));
                VV l1040 = (cSkeleton_GetBoneToWorldTranslation(p->mdl, 0x10) - AV(l1070));
                { float a = l1050.z; m = MinZ_L(a, l1040.z); }
                VV l1030 = (cSkeleton_GetBoneToWorldTranslation(p->mdl, 0) - AV(l1070));
                oldE0 = (m - oldE0 < 1.25f) ? oldE0 : m;
                AV(l10A0) = WithZ_L(l1030, oldE0);
                Q1_L(&l1080, &l10A0);
                if (!(r1->fD0 <= 0.0f)) {
                    void* plc;
                    PL l1010 = *InvP_L(*(PL*)cSkaAnimAnchor_GetTransform(r1));
                    VV l1000 = *MMR_L(l1050, MXc(&l1010, 0));
                    VV lFF0 = *MMR_L(l1040, MXc(&l1010));
                    VV lFE0 = *MMR_L(AV(l10A0), MXc(&l1010));
                    V4_001E2180 lFD0;
                    float minY; { float c = l1000.y; float a = lFF0.y; const VV* pe = &lFE0; float b = lFE0.y; minY = MinZ_L(c, MinZ_L(a, b)); }
                    Q1_L(&lFD0, XfP_L(VV(*F57_L(minY, lFE0)), cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r1)));
                    AV(l1080) = LerpVV_L(AV(l1080), AV(lFD0), r1->fD0);
                }
                l1080.z = ((d1460 - AV(g1200)) - AV(l1060)).z;
                if (res.b0 && r1->iB0 == 0) {
                    V4_001E2180 lFC0;
                    switch (p->i20) {
                    case 5:
                    case 1: {
                        V4_001E2180 lFB0;
                        float d;
                        Q1_L(&lFB0, QMR_L(MXc().b, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r1))));
                        d = Dot3_L(&l1060, &lFB0);
                        AV(lFC0).A2(cVector_opMul(AV(lFB0), d));
                        break;
                    }
                    case 9:
                        ZQ_L(&lFC0);
                        break;
                    case 11:
                        ZQ_L(&lFC0);
                        break;
                    case 10:
                    default:
                        Q1_L(&lFC0, &l1060);
                        break;
                    }
                    cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(r1, cVector_opAdd(*(VV*)cSkaAnimAnchor_GetPosition(r1), AV(lFC0)));
                }
                { int k = p->i20; if (k == 0 || k == 10 || k == 11) cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(r1, cVector_opAdd(*(VV*)cSkaAnimAnchor_GetPosition(r1), AV(*a3))); }
            }
            if (hasSum && !both) {
                Q1_L(&l10E0, &l10A0);
                Q1_L(&l10D0, &l1090);
                Q1_L(&l10C0, &l1080);
                Q1_L(&l10B0, &l1070);
            } else if (fl) {
                VV lFA0 = SubVS_L(AV(res.v80), AV(g1210));
                AV(l10E0) = cVector_opAdd(cVector_opSub(cVector_opAdd(*(VV*)cSkaAnimAnchor_GetPosition(r0), AV(*a3)), VV(0.0f, 0.0f, h, 0.0f)), AV(g1200)) - lFA0;
                AV(l10D0) = cVector_opAdd(d1470, AV(g1200)) - lFA0;
                Q1_L(&l10C0, &l10E0);
                l10C0.z = ((d1460 - AV(g1200)) - lFA0).z;
                AV(l10B0) = SubV_L(AV(l10E0), HoldA_L((VV*)cSkaAnimAnchor_GetPosition(r0)));
            } else {
                AV(l10D0) = AV(cur300) - AV(res.v80);
                VV lF90 = SubVS_L(cVector_opSub(AV(l10D0), cVector_GetTransformed(M50b_L(p->mdl), cMatrix_ctor_cQuatVecR(MXc().b, cSkaAnimAnchor_GetSkeletonTargetTransform(r0)))), VV(0.0f, 0.0f, h, 0.0f));
                AV(l10E0) = HoldA_L((VV*)cSkaAnimAnchor_GetPosition(r0)) - lF90;
                Q1_L(&l10C0, &l10E0);
                l10C0.z = SubB_L(d1480, AV(res.v80)).z;
                AV(l10B0) = SubV_L(AV(l10E0), HoldA_L((VV*)cSkaAnimAnchor_GetPosition(r0)));
            }
            if (both) {
                AV(l10E0) = LerpVV_L(AV(l10A0), AV(l10E0), r0->fD0).W1();
                AV(l10D0) = LerpVV_L(AV(l1090), AV(l10D0), r0->fD0).W1();
                AV(l10C0) = LerpVV_L(AV(l1080), AV(l10C0), r0->fD0).W1();
                AV(l10B0) = LerpVV_L(AV(l1070), AV(l10B0), r0->fD0);
            }
            if ((res.b0 || moveAdj) && fl) {
                V4_001E2180* gp = cSkaAnimAnchor_GetDeltaPos(r0);
                VV lF80 = (AV(*gp) - AV(*a3));
                const VV& rf = lF80;
                if (!IsZero4_L((V4_001E2180*)&rf)) {
                    float len;
                    VV lF70 = *(VV*)NZ_L(rf, &len);
                    V4_001E2180* pb; float dt2; float l = len, z = 0.0f; V4_001E2180* pa = (V4_001E2180*)&lF70;
                    if (z != l) {
                        pb = &res.v80; dt2 = Dot3N_L(pa, pb); float d = dt2 / l;
                        float one = 1.0f;
                        float t = one - d;
                        p->f2C8 = t;
                        p->f2C8 = ClampF_L(t, z, one);
                        p->b2CC = res.b0 != 0;
                    }
                }
            }
            { void* c = p->mdl->ctl; ((Ctl_L*)p->mdl->ctl)->F14((VV*)&(*(VV*)&P4(NodeP_L(c)) - AV(l10B0))); }
            if (!(r0->fD0 <= 0.0f)) {
                Grav_L(p, *(P4*)&g_GameGravity);
            }
            cHumanCollisionRoutine_DetectForWater(p, a2, (V4_001E2180*)&(AV(l10C0) - VV(0.0f, 0.0f, 6.0f, 0.0f)), &l10E0);
            hit = 0;
            {
                Mdl_L* m = p->mdl;
                char* nd = m->p20 + 0x15C0;
                void* c = m->ctl;
                VV* pp = NodePos_L(nd);
                VV lF60 = *MM_L(*pp, CtlMtx_L(c));
            }
            {
                Mdl_L* m = p->mdl;
                char* nd = m->p20 + 0x1D00;
                void* c = m->ctl;
                VV* pp = NodePos_L(nd);
                VV lF50 = *MM_L(*pp, CtlMtx_L(c));
            }
            {
                V4_001E2180 lF40;
                lF40.x = 0.0f;
                lF40.y = 0.0f;
                lF40.z = -15.5f;
                lF40.w = 0.0f;
                float z0 = 0.0f;
                if (p->b14 >= 3) {
                    InitSphZ_L(&res, a2, &l10C0, &lF40, 0.1f, 0.05f, z0);
                    res.b110 = 0;
                    ColQuery_ExecuteThunk(&res, 0, 0x80);
                } else {
                    RayQ_L q;
                    V4_001E2180* fromp = CP_L(ZV_L());
                    V4_001E2180* zp = ZeroFZ_L(z0);
                    RayQ_L* qp = &q;
                    RayQInit_L(qp, zp, fromp);
                    RayRun_L(qp, &l10C0, (V4_001E2180*)&lF40);
                    q.b61 = 0x80;
                    q.b60 = 0;
                    cCollisionProbe_Ray_DetectForCollision_cArrayR_bool(qp, a2, 0);
                    /* MATCHING DEVICE (NOREORD): a0 is set inside .set noreorder before the call so the pass-1 scheduler cannot order the other argument first. */
                    { Res_L* rp = &res; asm { .set noreorder
 move a0, rp
 .set reorder } Los_CombineResult(rp, qp, a2); }
                }
            }
            const float zc = 0.0f;
            if (zc == W_L(r1) && zc == W_L(r2)) {
                p->bDC = 1;
                p->bDD = 0;
            } else {
                p->bDC = 0;
                p->bDD = 0;
            }
            p->fA20 = 0;
            if (res.b0) {
                float off, hi, nz, top;
                V4_001E2180 lEC0, lEB0;
                p->bE8 = 1;
                T270_L(p, &res);
                {
                    FSc_L((char*)p + 0x100, res.o60);
                }
                QS_L(&lEC0, &res.v50);
                Q1_L(&lEB0, &res.v50);
                if (fl) {
                    unsigned char c = 0;
                    int f = p->flags;
                    if (Bit_L(f, 1) && NotB_L(Bit_L(f, 2))) c = 1;
                    off = OffSel_L(c);
                } else {
                    off = -0.1f;
                }
                {
                    float c2, d;
                    float a = lEC0.z, b = lEB0.z;
                    c2 = lEC0.z; d = lEB0.z;
                    hi = MaxZ_L(a, b);
                    lo = MinZ2_L(c2, d);
                }
                hit = 1;
                top = l10E0.z - 0.2f;
                if (top - off <= lo && !((nz = res.v30.z) <= 0.5f)) {
                    if (top <= lo) {
                        float pz = PMVel_L(p->o2E0).z; float qz = GetZv_L(*ground); const float fudge = 0.2f;
                        float v = MulF_L(fudge + (lo - l10E0.z), 180.0f) - 30.0f * (pz - qz);
                        float lim = AbsZ_L(5.0f * g_GameGravity.z);
                        float w0 = r0->fD0; 
                        if (!(w0 <= 0.0f) && !p->b9C0) {
                            V4_001E2180 lEA0;
                            ScaleToR_L(&lEA0, *(float*)p->o2E0, VV(0.0f, 0.0f, ClampX_L(v, -lim, lim), 0.0f));
                            AddQ_L((char*)p + 0x330, *(P4D*)&lEA0);
                        }
                    }
                    p->bDC = 0;
                    if (!(r0->fD0 <= 0.0f) || !p->b13) p->bDD = 1;
                }
                p->f2C4 = l10E0.z - lo;
                const float c = 0.2f; p->fA20 = ClampX_L(AbsZ_L((hi - l10E0.z) + c) / 2.5f, 0.0f, 1.0f);
            }
            if (p->b14 >= 3 && p->bDC && !hasSum) {
                cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&res, a2, 1.0f, 0.05f, 0.05f, 0.0f, 1.0f, &l10C0, (V4_001E2180*)&VV(0.0f, 0.0f, -15.5f, 0.0f), 0);
                res.b110 = 0;
                ColQuery_ExecuteThunk(&res, 0, 0x80);
            }
            {
            V4_001E2180 lE90, lE80, lE70;
            float c03 = 0.3f, c05 = 0.5f, c02 = 0.2f, k = -1.0f;
            if (res.b0) {
                V4_001E2180 lE60, lE50;
                { float a = 1.0f; MinZ_L(a, 6.0f * dt); }
                float c015, n025, n10, n20;
                V4_001E2180* p70 = &lE70; V4_001E2180* pv30 = &res.v30;
                Cp2d_L(&lE60, &lE90, &lE60, &res.v50); Q1_L(p70, pv30);
                c015 = 0.15f; n025 = -0.25f; n10 = -10.0f; n20 = -20.0f;
                SubTo_L(&lE50, (V4_001E2180*)&Vec4_CopyWithZ(*(float*)((char*)p + 0xD8), &s40, p70, pv30), a3);
                V4_001E2180* n = (V4_001E2180*)&s40.b;
                if (!IsZero4_L(n)) {
                    V4_001E2180 pl1, pl2;
                    float h1, h2;
                    unsigned char s1, s2;
                    {
                        float x = cVector_X_void(&lE70), y = cVector_Y_void(&lE70), z = cVector_Z_void(&lE70);
                        cVector_ctor_float_float_float_float(&pl1, x, y, z, -cVector_Dot(&lE70, &lE90));
                    }
                    h1 = lE50.z - PlaneH_L(&pl1, lE50.x, lE50.y);
                    {

                        float x = cVector_X_void(n), y = cVector_Y_void(n), z = cVector_Z_void(n);
                        cVector_ctor_float_float_float_float(&pl2, x, y, z, -cVector_Dot(n, &lE50));
                    }
                    h2 = lE90.z - PlaneH_L(&pl2, lE90.x, lE90.y);
                    s1 = Steep_L(cVector_Copy_WSet0(&pl1));
                    s2 = Steep_L(cVector_Copy_WSet0(&pl2));
                    {
                        unsigned char a1 = LtP_L(lE90, lE50);
                        unsigned char a0 = GtP_L(lE90, lE50);
                        float c = 0.2f; unsigned char v1 = NLt0_L(c + (lE90.z - l10E0.z));
                        float f318;
                        if (*((unsigned char*)p + 0x3D4) && a0) {
                        } else if (wasDC && !p->bDC && (f318 = p->f318) < n10) {
                            k = RemapRB_L(f318, n20, n10, 0.0f, c02);
                        } else if (h1 < c015 && h2 < c015 && s1 && s2 && !p->bDC) {
                        } else if ((h1 < n025 && a0) || (!s2 && s1)) {
                            k = c03;
                        } else if ((h2 < n025 && a1) || (!s1 && s2)) {
                            k = c05;
                        } else if (p->bDC && !wasDC && v1 && a0) {
                            k = c05;
                        }
                    }
                }
                AV(lE80) = QInvV_L(AV(lE90), cSkaAnimAnchor_GetRotation(r0), &l10E0);
            } else {
                V4_001E2180* pz = &lE80;
                asm { sqc2 vf0, 0(pz) }
                { V4_001E2180* q = &lE80; q->z = -0.2f; }
                AV(lE90) = PTPV_L(AV(lE80), cSkaAnimAnchor_GetRotation(r0), &l10E0);
                k = c02;
                lE70.x = 0.0f;
                lE70.y = 0.0f;
                lE70.z = 1.0f;
            }
            *(float*)((char*)p + 0xB4) = 15.0f;
            if (!(k < 0.0f)) {
                AnimScalar_RescaleSlopes((char*)p + 0xB8, k);
                AnimScalar_RestartTimer((char*)p + 0xD0);
            }
            {
                float* zz = &lE80.z;
                *(float*)((char*)p + 0xB0) = *zz;
            }
            *(float*)((char*)p + 0xA4) = *(float*)((char*)p + 0xA8);
            ((Crv_L*)((char*)p + 0xA0))->F18();
            cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame((char*)p + 0xD0, dt);
            if (cSplinedMotion_float_IsTransitionInProgress((char*)p + 0xA0)) {
                *(float*)((char*)p + 0xA8) = cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate((char*)p + 0xD0);
                ((Crv_L*)((char*)p + 0xA0))->F1C();
            } else {
                *(float*)((char*)p + 0xA8) = *(float*)((char*)p + 0xB0);
            }
            ((Crv_L*)((char*)p + 0xA0))->F20(dt, f13);
            *(float*)((char*)p + 0xD8) = lE90.z;
            lE90.z = TeleR_L(r0, &l10E0, &lE90, VV(0.0f, 0.0f, *(float*)((char*)p + 0xA8), 1.0f)).z;
                        {
                /* the const local between the store of lE90.z and its re-read keeps the re-read alive until the backend turns it into retail's self-move `mov.s $f1,$f1` (+0x29FC) */
                const float k = 0.2f;
                float h = k + (lE90.z - l10E0.z);
                cVector_opAssign(&p->v40, &lE90);
                cVector_opAssign(&p->v50, &lE70);
                p->f60 = h;
                cVector_opAssign(&p->v70, &p->v40);
                cVector_opAssign(&p->v80, &p->v50);
                p->f90 = p->f60;
            }
            {
                /* MATCHING DEVICE (FRAMEREL): (V4*)&l10D0 - 158 names, by frame position, the level-0 temporary reserved by the by-value P4R parameter. */
                Cp5c_L(&p->v2F0, *(P4R*)&l10D0, (V4_001E2180*)&l10D0 - 158, &l10D0);
            }
            if (hit && !p->bDC) {
                p->fE0 = lo;
                if (!r0->iB0) p->f394 = lo - l10E0.z;
                else p->f394 = -*(float*)((char*)r0 + 0x68);
                float z0 = 0.0f;
                if (p->f394 < z0) p->f394 = z0;
                else if (!r0->iB0) l10E0.z += p->f394;
            } else {
                p->f394 = 0.0f;
            }
            if (!r0->iB0) {
                if (!((p->flags >> 3) & 1)) {
                    cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(r0, AV(l10E0));
                } else {
                    cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r0, cSkaAnimAnchor_GetTransform(r1));
                    *(int*)((char*)r0 + 0x160) = 0;
                }
            }
            {
                Physical_SetChildOffsets(r0, QV1(*(C4E*)&l10E0, *(C4E*)&l10E0, p->f394).c);
            }
            char* o; /* member address taken in the condition (retail: addiu v1,s5,0x7A0 in the beqz delay slot, reused as o) */
            if ((*(int*)((char*)p + 0x24) >> 1) & 1 && *((unsigned char*)(o = (char*)p + 0x7A0) + 2)) {
                char lE20[0x10];
                void* tq2 = o + 0x80;
                float d3 = 3.0f * dt;
                void* q = cSkaAnimAnchor_GetRotation(r1);
                if (!(cVector_DotXYZW(q, tq2) < 0.0f)) {
                    LerpAndNormalize(lE20, q, tq2, d3);
                } else {
                    QSub_L(d3, lE20, q, tq2);
                }
                cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(r1, lE20);
                *(int*)((char*)r1 + 0x160) = 0;
            }
            }
            asm { nop } /* retail keeps a real nop in this join block (b; nop, inner ifs target the b) */
            goto tail;
        }
        p->bDC = 0;
        p->bDD = 1;
        p->i2C4 = 0;
        {
            Mdl_L* m = p->mdl;
            AV(p->v2F0).A2(cVector_GetTransformed(m->m50, cXform_GetMatrix(m->ctl)));
        }
        ObjUpd_L(p->o2E0);
        p->f394 = 0.0f;
    }
tail:
    {
        unsigned char v = 1;
        unsigned char c = 0;
        if (wasDC && (Nz_L(p->bDC) ^ 1)) c = 1;
        if (!c) {
            unsigned char d = 0;
            if (p->bDE && p->f318 - ground->z < 0.0f) d = 1;
            if (!d) v = 0;
        }
        p->bDE = v;
    }
    {

        VV dv = SubP_L(AV(p->v50), AV(p->v80));
        if (!IsZero3i_L((V4_001E2180*)&dv)) {
            Norm3_L((V4_001E2180*)&dv);
            Q1_L(&p->v9F0, &dv);
        } else if (!IsZero3i_L(&p->v1E0)) {
            Q1_L(&p->v9F0, &p->v1E0);
        } else {
            Q1V_L(&p->v9F0, VV(0.0f, 0.0f, 1.0f, 0.0f));
        }
    }
    if (!p->b13) ObjUpd_L(p->o2E0);
}
#pragma pop
#undef cVector_ctor_cVectorR /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
#undef cVector_opMul /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cXform_GetMatrix /* merge_units */
#undef cSkaAnimAnchor_GetTransform /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cVector_Transform_cMatrixR /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cCollisionModel_FaceLocator_ParentModel /* merge_units */
#undef cCollisionModel_FaceLocator_FaceIndex /* merge_units */
#undef cCollisionModel_GetFace /* merge_units */
#undef cCollisionModel_GetFaceProperties /* merge_units */
#undef cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cVector_W /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_Dot /* merge_units */
static inline void merge_flush_func_001E2180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E2180 */
