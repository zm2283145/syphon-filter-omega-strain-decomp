/*
 * SFOGame/Source/humanCollision: 34 files, 001DFA30-001E1D00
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
extern void cVector_ctor_cVectorR(void*, void*);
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
extern "C" V4 D_004E1D90;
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
const V_001DFB80* cQuatVec_Rotation(const cQuatVec*);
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


const cQuatVec* cSkaAnimAnchor_GetTransform(const cSkaAnimAnchor*);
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
extern char D_004A03C8[];
extern char D_004A03D0[];
extern char D_004A03D8[];
extern float D_004A0410;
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


float cVector_Dot(const V_001DFB80*, const V_001DFB80*);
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
                cSkaAnimAnchor& floorAnchor = self->animationSystem->Find(D_004A03C8);
                cMatrix floorAnchorMatrix(*cSkaAnimAnchor_GetTransform(&floorAnchor));
                floorAnchorFacing = self->skeleton->node->GetMatrix().GetAxis(1);
                edgeDetectionRefPos = floorAnchorMatrix.GetAxis(3);
                edgeDetectionRefPos_PlusOffset = edgeDetectionRefPos + self->pmV30 * k;
            } else {
                cSkaAnimAnchor& ledgeAnchor = self->animationSystem->Find(D_004A03D0);
                cSkaAnimAnchor& ladderAnchor = self->animationSystem->Find(D_004A03D8);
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
                        float currZHeight_Feet = currZHeight + D_004A0410;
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
                                if (ledgeSubtypes.Test(14) || ledgeSubtypes.Test(15)) currClimbPoint.z += D_004A0410;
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
#undef cQuatVec_Translation /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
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
extern cMessageName g_CasEventMsgClass;
extern cMessageName g_ActorActionMsgClass;
extern cMessageName D_004A0318;
extern char D_004DA950[], D_004E0840[], D_004E00E0[], D_004E0140[], D_004DAD40[];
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
    cCasEventMsg(int t) { cCasEventMsg* s = this; cMessage_ctor_cMessageNameR(s, &g_CasEventMsgClass); s->vt = D_004DA950; s->type = t; s->id = -1; s->arg = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCasEventMsg() { vt = D_004DA950; cMessage_dtor(this, 0); }
};
struct cCharActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[0xF]; char params[0x30];
    cCharActionMsg(int sub, void* xf, cGOBJ* g) { cCharActionMsg* s = this; cCharActionMsg_ctor_int_eParamType(s, 0x2A, 0xE); cInteractParams_ctor_int_cQuatVecR_cGOBJP(s->params, sub, xf, g); s->vt = D_004E00E0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCharActionMsg() { vt = D_004E0840; cMessage_dtor(this, 0); }
};
struct cActorActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[3]; int action; unsigned char kind; char pad29[7]; Q16 dest;
    cActorActionMsg(signed char a, const Q16& d) { cActorActionMsg* s = this; cMessage_ctor_cMessageNameR(s, &g_ActorActionMsgClass); s->vt = D_004E0840; s->action = a; s->kind = 4; s->vt = D_004E0140; { Q16* pd = &s->dest; __int128 t; /* 128-bit lq/sq copy (asm) */ __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&d), "r"(pd) : "memory"); } }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cActorActionMsg() { vt = D_004E0840; cMessage_dtor(this, 0); }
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
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey((char*)p->c + 0xB0, D_004A03D8)));
    p->b99D = p->f990 - pos[2] < 0.5f;
}
static inline void merge_flush_func_001E19F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E19F0 */

/* merge_units: begin func_001E1A60 */
#pragma push /* merge_units */
typedef struct B4Obj2 { char pad0[0xC]; char* c; char pad1[0x990 - 0x10]; float f990; float f994; float f998; char b99C; char b99D; } B4Obj2;
void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(B4Obj2* p) {
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(p->c + 0xB0, D_004A03D8)));
    p->b99C = (p->f998 + D_004A0410) - pos[2] > -0.5f;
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
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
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
