/*
 * Libs/SFOLib/Source/vu0man: 6 files, 003C6440-003C64C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003C6440 */
#pragma push /* merge_units */
#pragma peephole off
#include "types.h"
typedef struct { float m[4][4]; } __attribute__((aligned(16))) M40;
typedef struct Xf60 { M40 m; __int128 q4; __int128 q5; } Xf60;

extern void cXform_GetInverseMatrix(M40* out, void* xf);
extern void cMatrix_Copy_InvertRotTrans(M40* out, M40* in);
struct V4_64C0;
extern struct V4_64C0* cMatrix_LocalTransform(struct V4_64C0* a, struct V4_64C0* b);
extern struct V4_64C0* cLineSegment_Transform(struct V4_64C0* a, struct V4_64C0* b);

void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(__int128* dst, __int128* src, int unused, void* xf)
{
    M40 inv;
    M40 rig;
    /* empty asm: emits nothing, scheduling barrier so the entry daddu s0 precedes the first lq */
    { __int128 x, y; asm { .set noreorder; .set reorder } x = src[0]; y = src[1]; dst[0] = x; x = src[2]; dst[1] = y; y = src[3]; dst[2] = x; x = src[4]; dst[3] = y; y = src[5]; dst[4] = x; dst[5] = y; }
    cXform_GetInverseMatrix(&inv, xf);
    cMatrix_Copy_InvertRotTrans(&rig, &inv);
    cMatrix_LocalTransform((struct V4_64C0*)dst, (struct V4_64C0*)&rig);
    cLineSegment_Transform((struct V4_64C0*)(dst + 4), (struct V4_64C0*)&inv);
}
static inline void merge_flush_func_003C6440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6440 */

/* merge_units: begin func_003C64C0 */
#pragma push /* merge_units */
typedef struct V4_64C0 { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push
#pragma opt_common_subs off
struct V4_64C0* cLineSegment_Transform(struct V4_64C0* a, struct V4_64C0* b) {
    char* pv1;
    char* pv0;
    asm {
        lqc2 vf8, 0x0(a)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(a)
    }
    pv0 = (char*)a + 0x10;
    pv1 = (char*)a + 0x10;
    asm {
        lqc2 vf8, 0x0(pv0)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pv1)
    }
    return a;
}
#pragma pop
static inline void merge_flush_func_003C64C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C64C0 */

/* merge_units: begin func_003C6520 */
#pragma push /* merge_units */
struct V4_64C0* cMatrix_LocalTransform(struct V4_64C0* a, struct V4_64C0* b) {
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf7, 0x30(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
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
        sqc2 vf12, 0x0(a)
        sqc2 vf13, 0x10(a)
        sqc2 vf14, 0x20(a)
        sqc2 vf15, 0x30(a)
    }
    return a;
}
static inline void merge_flush_func_003C6520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6520 */

/* merge_units: begin func_003C65A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cRayMatrix_ctor_void(void* self) {
    return self;
}

void std_vector_cCollisionFace_clear(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_003C65A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C65A0 */

/* merge_units: begin func_003C65C0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void Q65C0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; } __attribute__((aligned(16)));
struct Box { V min; V max; };
struct Sphere { float r; int pad[3]; V c; };
extern "C" void cLineSegment_BoundingSphere(Sphere* out, const Box* b)
{
    V Lv; V c; V v; V sub; V sum; V t;
    float r;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&sum), "r"(&b->max), "r"(&b->min) : "memory");
    {
        V* e; __int128 c2; float k; __int128 tt; const V* s; V* p; __int128 cq; V* d; V* q;
        void* xx = &v;
        tt = 0;
        s = &sum;
        d = &v;
        p = &v;
        q = &t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(cq) : "r"(d), "r"(s) : "memory");
        k = 0.5f;
        __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%0); qmtc2.ni %2, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : : "r"(p), "r"(q), "r"(k) : "memory");
        e = &c; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(c2) : "r"(e), "r"(q) : "memory");
    }
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&sub), "r"(&b->max), "r"(&b->min) : "memory");
    {
        V* e3; __int128 c3; float len; void* xx; const V* s; V* lp;
        s = &sub;
        xx = &Lv;
        lp = &Lv;
        len = 0.0f;
        e3 = &Lv; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(c3) : "r"(e3), "r"(s) : "memory");
        __asm__ volatile("lqc2 vf1, 0x0(%1); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni %0, vf4" : "=r"(len) : "r"(lp) : "memory");
        r = 0.5f * len;
    }
    out->r = r;
    { void* xx = &out->c; Q65C0(&out->c, &c); }
}
static inline void merge_flush_func_003C65C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C65C0 */

/* merge_units: begin func_003C66B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cCollisionProbe_SphereSweptRay::Reset(faceList, radius, minPathCosAngle_ForCollision,
   minPathCosAngle_ForNonGlancingCollision, minStartDist_Normal, maxEndDist_Normal, sphereStartPos, spherePath,
   accountForMovementOfCollidingObjects, rotation, scale) (collision.cc): builds the probe transform
   (scale * rotation/translation), its inverse and the face-normal transforms, copies the face list into the shared
   transformed list and moves every face into probe space, then runs Reset_CommonCode with the probe-space start
   (origin) and path.
   Compiled in MW's less-optimised mode (any volatile asm in the body selects it; the GCC volatile quadword copies
   below do): dead `void* xx = this` defs are kept as dead addiu, as in retail. The pass-through inlines (PointW,
   InverseWW/InverseW/Inv2, DirectionW, CopyOf, CopyOfM, MulVX, CopyR) only control the order in which MW creates
   temporaries/registers, which fixes retail's stack slots and register colours. */
struct M;
/* cVector: 16-byte vector; copies are single quadword lq/sq (no C form) */
struct V_003C66B0 {
    float x, y, z, w;
    V_003C66B0() {}
    V_003C66B0(const V_003C66B0& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    /* copy without the dead this def / with two of them (retail's dead addiu pattern in Direction) */
    V_003C66B0(const V_003C66B0& o, short) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C66B0(const V_003C66B0& o, char) { void* xx = this; void* yy = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C66B0& operator=(const V_003C66B0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    V_003C66B0& operator*=(const M& m);
    /* VU0 normalise of xyz in place */
    V_003C66B0& Normalize() {
        __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
static inline void CopyV(V_003C66B0* d, const V_003C66B0& s) { *d = s; }
static inline void CopyV2(V_003C66B0* d, const V_003C66B0& s) { CopyV(d, s); }
static inline void CopyR(V_003C66B0& d, const V_003C66B0& s) { d = s; }
/* cMatrix: 4x4, copies are four quadword lq/sq */
struct M {
    float m[4][4];
    M() {}
    M(const M* p);
    M(float a00, float a01, float a02, float a03, float a10, float a11, float a12, float a13,
      float a20, float a21, float a22, float a23, float a30, float a31, float a32, float a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
    /* rotation part of r, translation row t */
    M(const M& r, const V_003C66B0& t) {
        m[0][0] = r.m[0][0]; m[0][1] = r.m[0][1]; m[0][2] = r.m[0][2];
        m[1][0] = r.m[1][0]; m[1][1] = r.m[1][1]; m[1][2] = r.m[1][2];
        m[2][0] = r.m[2][0]; m[2][1] = r.m[2][1]; m[2][2] = r.m[2][2];
        m[0][3] = r.m[0][3]; m[1][3] = r.m[1][3]; m[2][3] = r.m[2][3];
        CopyV2((V_003C66B0*)m[3], t);
    }
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& operator=(const M& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    /* VU0 4x4 multiply in place: this = this * o */
    M& operator*=(const M& o) {
        M* p = this;
        __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%0); lqc2 vf9, 0x10(%0); lqc2 vf10, 0x20(%0); lqc2 vf11, 0x30(%0); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(p), "r"(&o) : "memory");
        return *p;
    }
} __attribute__((aligned(16)));
/* VU0 point transform in place: p = p * m */
static inline void MulVA(V_003C66B0* p, const M* q) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(p), "r"(q) : "memory"); }
inline V_003C66B0& V_003C66B0::operator*=(const M& m) {
    V_003C66B0* p = this;
    MulVA(p, &m);
    return *p;
}
struct Face { V_003C66B0 vertices[3]; V_003C66B0 unitNormal; char pad40[0x30]; };   /* cCollisionFace, 0x70 */
struct FaceVec { unsigned int cap; unsigned int count; Face* data; };
struct Arr { FaceVec mArray; unsigned char mCanExpand; };          /* cArray<cCollisionFace> */
/* std iterator tags: a pointer's category (random access) is sliced to do_assign's forward_iterator_tag */
struct input_iterator_tag {};
struct forward_iterator_tag : input_iterator_tag {};
struct bidirectional_iterator_tag : forward_iterator_tag {};
struct random_access_iterator_tag : bidirectional_iterator_tag {};
struct Probe {                      /* cCollisionProbe_SphereSweptRay */
    char pad0[0x80];
    V_003C66B0 spherePath_WorldSpace;        /* 0x80 */
    char pad90[0xF0 - 0x90];
    V_003C66B0 sphereStartPos_WorldSpace;    /* 0xF0 */
    char pad100[0x11A - 0x100];
    unsigned char mWasTransformSet; /* 0x11A */
    M mTransform;                   /* 0x120 */
    M mTransform_ForFaceNormals;    /* 0x160 */
    M mInvTransform;                /* 0x1A0 */
};
extern "C" {
extern Arr* D_00542CD0; /* sharedTransformedFaceList */
M* cMatrix_ctor_cMatrixR(M* d, const M* s);
M* cMatrix_InvertRotTrans(M* m);
void std_vector_imp_cCollisionFace_do_assign(FaceVec* v, Face* first, Face* last, forward_iterator_tag tag);
Face** std_vector_deleter_cCollisionFace_data_void_2(FaceVec* v);
void cCollisionProbe_SphereSweptRay_Reset_CommonCode(Probe* self, Arr* faceList, float r, float c1, float c2, float d1, float d2, const V_003C66B0& start, const V_003C66B0& path, unsigned char acc);
}
inline M::M(const M* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
static inline float Recip(float x) { return 1.0f / x; }
static inline M Inv2(const M& m) { M t; return M(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }
static inline M Inverse(const M& m) { return Inv2(m); }
static inline M InverseW(const M& m) { return Inverse(m); }
static inline M InverseWW(const M& m) { return InverseW(m); }
static inline M operator*(const M& a, const M& b) { M r(a); return r *= b; }
static inline M CopyOfM(const M& m) { return m; }
static inline M MulCopy(const M& a, const M& b) { M r(CopyOfM(a)); return r *= b; }
static inline V_003C66B0 CopyOf(const V_003C66B0& v) { return v; }
static inline V_003C66B0 operator*(const V_003C66B0& v, const M& m) { V_003C66B0 r(v); r *= m; return r; }
static inline V_003C66B0 MulVX(const V_003C66B0& v, const M& m) { V_003C66B0 r(v); r *= m; return CopyOf(r); }
/* v with w = 1 (point) / w = 0 (direction) */
static inline V_003C66B0 Point(const V_003C66B0& v) { V_003C66B0 r(CopyOf(v)); V_003C66B0* p = &r; p->w = 1.0f; return *p; }
static inline V_003C66B0 PointW(const V_003C66B0& v) { return Point(v); }
static inline V_003C66B0 Direction(const V_003C66B0& v) { V_003C66B0 r(v, (short)0); V_003C66B0* p = &r; p->w = 0.0f; return V_003C66B0(*p, 'x'); }
static inline V_003C66B0 DirectionW(const V_003C66B0& v) { return Direction(v); }
/* (0, 0, 0, 1) from VU0 vf0 */
static inline V_003C66B0 Origin() { V_003C66B0 r; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(&r) : "memory"); return r; }
/* vector<cCollisionFace>::operator= / cArray::operator= */
static inline void Assign(FaceVec* v, Face* first, Face* last) { std_vector_imp_cCollisionFace_do_assign(v, first, last, random_access_iterator_tag()); }
static inline void VecCopy(FaceVec* d, const FaceVec* s) { if (d != s) Assign(d, s->data, s->data + s->count); }
static inline void ArrCopy(Arr* d, const Arr& s) { VecCopy(&d->mArray, &s.mArray); d->mCanExpand = s.mCanExpand; }
/* vector iterator (wrap_iterator kept in memory, as in retail) */
struct WrapIt { Face* p; WrapIt(Face* q) : p(q) {} };
static inline bool operator==(const WrapIt& a, const WrapIt& b) { Face* q = b.p; return a.p == q; }
struct Iterator {
    WrapIt mIterator;
    Iterator(const WrapIt& w) : mIterator(w) {}
    bool operator!=(const Iterator& o) const { return !(mIterator == o.mIterator); }
    Face& operator*() const { return *mIterator.p; }
    Iterator& operator++() { ++mIterator.p; return *this; }
};
static inline WrapIt Begin(FaceVec* v) { return WrapIt(*std_vector_deleter_cCollisionFace_data_void_2(v)); }
static inline WrapIt End(FaceVec* v) { return WrapIt(*std_vector_deleter_cCollisionFace_data_void_2(v) + v->count); }

extern "C" void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc_2(Probe* self, Arr* faceList,
    float iSphereRadius, float iMinPathCosAngle_ForCollision, float iMinPathCosAngle_ForNonGlancingCollision,
    float iMinStartDist_Normal, float iMaxEndDist_Normal, const V_003C66B0& iSphereStartPos, const V_003C66B0& iSpherePath,
    unsigned char accountForMovementOfCollidingObjects, const M& rotation, const V_003C66B0& scale)
{
    Arr* transformedFaceList = D_00542CD0;
    M invTransform_ForFaceNormals;
    M scaleMat(scale.x, 0.0f, 0.0f, 0.0f, 0.0f, scale.y, 0.0f, 0.0f, 0.0f, 0.0f, scale.z, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    M invScaleMat(Recip(scale.x), 0.0f, 0.0f, 0.0f, 0.0f, Recip(scale.y), 0.0f, 0.0f, 0.0f, 0.0f, Recip(scale.z), 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    M rotTrans(rotation, PointW(iSphereStartPos));
    M invRotTrans = InverseWW(rotTrans);
    self->mTransform = scaleMat * rotTrans;
    self->mInvTransform = invRotTrans * invScaleMat;
    self->mTransform_ForFaceNormals = invScaleMat * rotTrans;
    invTransform_ForFaceNormals = MulCopy(invRotTrans, scaleMat);
    ArrCopy(transformedFaceList, *faceList);
    Iterator curr(Begin(&transformedFaceList->mArray));
    Iterator end(End(&transformedFaceList->mArray));
    for (; curr != end; ++curr) {
        Face& face = *curr;
        CopyR(face.vertices[0], MulVX(face.vertices[0], self->mInvTransform));
        CopyR(face.vertices[1], MulVX(face.vertices[1], self->mInvTransform));
        CopyR(face.vertices[2], MulVX(face.vertices[2], self->mInvTransform));
        face.unitNormal = (face.unitNormal * invTransform_ForFaceNormals).Normalize();
    }
    /* Dead block: emits nothing, but in the less-optimised mode its two matrices and five vector temporaries keep
       their stack slots - retail's frame has exactly these holes (named-local area above start/path, temp area
       between the loop temps and the Origin temp), probably from disabled debug code. */
    if (0) {
        M d0;
        M d1;
        d0 = d1;
        V_003C66B0(iSpherePath).Normalize(); V_003C66B0(iSpherePath).Normalize(); V_003C66B0(iSpherePath).Normalize(); V_003C66B0(iSpherePath).Normalize(); V_003C66B0(iSpherePath).Normalize();
    }
    {
        V_003C66B0 start;
        start = Origin();
        V_003C66B0 path(DirectionW(iSpherePath) *= self->mInvTransform);
        cCollisionProbe_SphereSweptRay_Reset_CommonCode(self, transformedFaceList, iSphereRadius, iMinPathCosAngle_ForCollision,
            iMinPathCosAngle_ForNonGlancingCollision, iMinStartDist_Normal, iMaxEndDist_Normal, start, path,
            accountForMovementOfCollidingObjects);
    }
    self->sphereStartPos_WorldSpace = iSphereStartPos;
    self->spherePath_WorldSpace = iSpherePath;
    self->mWasTransformSet = 1;
}
static inline void merge_flush_func_003C66B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C66B0 */
