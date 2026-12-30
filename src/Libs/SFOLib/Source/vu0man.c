/*
 * Libs/SFOLib/Source/vu0man: 12 files, 003C6440-003C6FC0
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
#if 0 /* merge_units */
extern Arr* D_00542CD0; /* sharedTransformedFaceList */
#endif /* merge_units */
extern char D_00542CD0 []; /* merge_units */
#define D_00542CD0 (*(Arr **)&D_00542CD0) /* merge_units */

#if 0 /* merge_units */
M* cMatrix_ctor_cMatrixR(M* d, const M* s);
#endif /* merge_units */
void* cMatrix_ctor_cMatrixR(void*, void*); /* merge_units */
namespace mu_func_003C66B0 { extern "C" M* cMatrix_ctor_cMatrixR(M* d, const M* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_003C66B0::cMatrix_ctor_cMatrixR /* merge_units */

#if 0 /* merge_units */
M* cMatrix_InvertRotTrans(M* m);
#endif /* merge_units */
void* cMatrix_InvertRotTrans(void*); /* merge_units */
namespace mu_func_003C66B0 { extern "C" M* cMatrix_InvertRotTrans(M* m); } /* merge_units */
#define cMatrix_InvertRotTrans mu_func_003C66B0::cMatrix_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
void std_vector_imp_cCollisionFace_do_assign(FaceVec* v, Face* first, Face* last, forward_iterator_tag tag);
#endif /* merge_units */
struct CandVec8180; /* merge_units */
struct Cand8180; /* merge_units */
void std_vector_imp_cCollisionFace_do_assign(CandVec8180* v, Cand8180* first, Cand8180* last, forward_iterator_tag); /* merge_units */
namespace mu_func_003C66B0 { extern "C" void std_vector_imp_cCollisionFace_do_assign(FaceVec* v, Face* first, Face* last, forward_iterator_tag tag); } /* merge_units */
#define std_vector_imp_cCollisionFace_do_assign mu_func_003C66B0::std_vector_imp_cCollisionFace_do_assign /* merge_units */

#if 0 /* merge_units */
Face** std_vector_deleter_cCollisionFace_data_void_2(FaceVec* v);
#endif /* merge_units */
void* std_vector_deleter_cCollisionFace_data_void_2(void*); /* merge_units */
namespace mu_func_003C66B0 { extern "C" Face** std_vector_deleter_cCollisionFace_data_void_2(FaceVec* v); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void_2 mu_func_003C66B0::std_vector_deleter_cCollisionFace_data_void_2 /* merge_units */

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
#undef D_00542CD0 /* merge_units */
#undef cMatrix_ctor_cMatrixR /* merge_units */
#undef cMatrix_InvertRotTrans /* merge_units */
#undef std_vector_imp_cCollisionFace_do_assign /* merge_units */
#undef std_vector_deleter_cCollisionFace_data_void_2 /* merge_units */
static inline void merge_flush_func_003C66B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C66B0 */

/* merge_units: begin func_003C6FC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* ColQuery_InitSweep (collision.cc; no prototype counterpart): the swept-sphere query variant of
   cCollisionProbe_SphereSweptRay::Reset (0x3C66B0). Same probe transform (scale * rotation/translation) and inverse,
   then, for fov > 0, a tan(fov/2) * scale.y horizontal scale is premultiplied into mTransform and its inverse
   postmultiplied into mInvTransform. The face-normal transforms are set to identity (VU0 vf0 unit matrix), the face
   list is copied into the shared transformed list and moved into probe space by ColFaceList_TransformAndClip (by-value inverse
   transform, height scaled by 1/scale.y), and Reset_CommonCode gets the probe-space origin and a path whose x/z are
   divided by its y.
   Compiled in MW's less-optimised mode (any volatile asm in the body selects it; the GCC volatile quadword copies
   below do): dead `void* xx = this` defs are kept as dead addiu, as in retail. The pass-through inlines (PointW,
   InverseWW/InverseW/Inv2, DirectionW, CopyOf, CopyOfM, MulCopy, GetY/GetY1/GetY0) only control the order in which
   MW creates temporaries/registers, which fixes retail's stack slots and register colours. */
struct M_003C6FC0;
/* cVector: 16-byte vector; copies are single quadword lq/sq (no C form) */
struct V_003C6FC0 {
    float x, y, z, w;
    V_003C6FC0() {}
    V_003C6FC0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003C6FC0(const V_003C6FC0& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    /* copy without the dead this def / with two of them (retail's dead addiu pattern in Direction) */
    V_003C6FC0(const V_003C6FC0& o, short) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C6FC0(const V_003C6FC0& o, char) { void* xx = this; void* yy = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C6FC0& operator=(const V_003C6FC0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    V_003C6FC0& operator*=(const M_003C6FC0& m);
    /* VU0 normalise of xyz in place */
    V_003C6FC0& Normalize() {
        __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
static inline void CopyV_003C6FC0(V_003C6FC0* d, const V_003C6FC0& s) { *d = s; }
static inline void CopyV2_003C6FC0(V_003C6FC0* d, const V_003C6FC0& s) { CopyV_003C6FC0(d, s); }
/* cMatrix: 4x4, copies are four quadword lq/sq */
struct M_003C6FC0 {
    float m[4][4];
    M_003C6FC0() {}
    M_003C6FC0(const M_003C6FC0* p);
    M_003C6FC0(float a00, float a01, float a02, float a03, float a10, float a11, float a12, float a13,
      float a20, float a21, float a22, float a23, float a30, float a31, float a32, float a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
    /* rotation part of r, translation row t */
    M_003C6FC0(const M_003C6FC0& r, const V_003C6FC0& t) {
        m[0][0] = r.m[0][0]; m[0][1] = r.m[0][1]; m[0][2] = r.m[0][2];
        m[1][0] = r.m[1][0]; m[1][1] = r.m[1][1]; m[1][2] = r.m[1][2];
        m[2][0] = r.m[2][0]; m[2][1] = r.m[2][1]; m[2][2] = r.m[2][2];
        m[0][3] = r.m[0][3]; m[1][3] = r.m[1][3]; m[2][3] = r.m[2][3];
        CopyV2_003C6FC0((V_003C6FC0*)m[3], t);
    }
    M_003C6FC0(const M_003C6FC0& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M_003C6FC0& operator=(const M_003C6FC0& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    /* VU0 4x4 multiply in place: this = this * o */
    M_003C6FC0& operator*=(const M_003C6FC0& o) {
        M_003C6FC0* p = this;
        __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%0); lqc2 vf9, 0x10(%0); lqc2 vf10, 0x20(%0); lqc2 vf11, 0x30(%0); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(p), "r"(&o) : "memory");
        return *p;
    }
} __attribute__((aligned(16)));
/* VU0 point transform in place: p = p * m */
static inline void MulVA_003C6FC0(V_003C6FC0* p, const M_003C6FC0* q) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(p), "r"(q) : "memory"); }
inline V_003C6FC0& V_003C6FC0::operator*=(const M_003C6FC0& m) {
    V_003C6FC0* p = this;
    MulVA_003C6FC0(p, &m);
    return *p;
}
struct Face_003C6FC0 { V_003C6FC0 vertices[3]; V_003C6FC0 unitNormal; char pad40[0x30]; };   /* cCollisionFace, 0x70 */
struct FaceVec_003C6FC0 { unsigned int cap; unsigned int count; Face_003C6FC0* data; };
struct Arr_003C6FC0 { FaceVec_003C6FC0 mArray; unsigned char mCanExpand; };          /* cArray<cCollisionFace> */
struct Probe_003C6FC0 {                      /* cCollisionProbe_SphereSweptRay */
    char pad0[0x80];
    V_003C6FC0 spherePath_WorldSpace;        /* 0x80 */
    char pad90[0xF0 - 0x90];
    V_003C6FC0 sphereStartPos_WorldSpace;    /* 0xF0 */
    char pad100[0x11A - 0x100];
    unsigned char mWasTransformSet; /* 0x11A */
    M_003C6FC0 mTransform;                   /* 0x120 */
    M_003C6FC0 mTransform_ForFaceNormals;    /* 0x160 */
    M_003C6FC0 mInvTransform;                /* 0x1A0 */
};
extern "C" {
#if 0 /* merge_units */
extern Arr_003C6FC0* D_00542CD0; /* sharedTransformedFaceList */
#endif /* merge_units */
#define D_00542CD0 (*(Arr_003C6FC0 **)&D_00542CD0) /* merge_units */

#if 0 /* merge_units */
M_003C6FC0* cMatrix_ctor_cMatrixR(M_003C6FC0* d, const M_003C6FC0* s);
#endif /* merge_units */
namespace mu_func_003C6FC0 { extern "C" M_003C6FC0* cMatrix_ctor_cMatrixR(M_003C6FC0* d, const M_003C6FC0* s); } /* merge_units */
#define cMatrix_ctor_cMatrixR mu_func_003C6FC0::cMatrix_ctor_cMatrixR /* merge_units */

#if 0 /* merge_units */
M_003C6FC0* cMatrix_InvertRotTrans(M_003C6FC0* m);
#endif /* merge_units */
namespace mu_func_003C6FC0 { extern "C" M_003C6FC0* cMatrix_InvertRotTrans(M_003C6FC0* m); } /* merge_units */
#define cMatrix_InvertRotTrans mu_func_003C6FC0::cMatrix_InvertRotTrans /* merge_units */

struct CandVec8180;
struct Cand8180;
void std_vector_imp_cCollisionFace_do_assign(CandVec8180* v, Cand8180* first, Cand8180* last, forward_iterator_tag tag);
#if 0 /* merge_units */
Face_003C6FC0** std_vector_deleter_cCollisionFace_data_void_2(FaceVec_003C6FC0* v);
#endif /* merge_units */
namespace mu_func_003C6FC0 { extern "C" Face_003C6FC0** std_vector_deleter_cCollisionFace_data_void_2(FaceVec_003C6FC0* v); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void_2 mu_func_003C6FC0::std_vector_deleter_cCollisionFace_data_void_2 /* merge_units */

float Libc_Tanf(float x);
void ColFaceList_TransformAndClip(Arr_003C6FC0* list, M_003C6FC0 mtx, float f);
#if 0 /* merge_units */
void cCollisionProbe_SphereSweptRay_Reset_CommonCode(Probe_003C6FC0* self, Arr_003C6FC0* faceList, float r, float c1, float c2, float d1, float d2, const V_003C6FC0& start, const V_003C6FC0& path, unsigned char acc);
#endif /* merge_units */
namespace mu_func_003C6FC0 { extern "C" void cCollisionProbe_SphereSweptRay_Reset_CommonCode(Probe_003C6FC0* self, Arr_003C6FC0* faceList, float r, float c1, float c2, float d1, float d2, const V_003C6FC0& start, const V_003C6FC0& path, unsigned char acc); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_Reset_CommonCode mu_func_003C6FC0::cCollisionProbe_SphereSweptRay_Reset_CommonCode /* merge_units */

}
inline M_003C6FC0::M_003C6FC0(const M_003C6FC0* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
static inline M_003C6FC0 Inv2_003C6FC0(const M_003C6FC0& m) { M_003C6FC0 t; return M_003C6FC0(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }
static inline M_003C6FC0 Inverse_003C6FC0(const M_003C6FC0& m) { return Inv2_003C6FC0(m); }
static inline M_003C6FC0 InverseW_003C6FC0(const M_003C6FC0& m) { return Inverse_003C6FC0(m); }
static inline M_003C6FC0 InverseWW_003C6FC0(const M_003C6FC0& m) { return InverseW_003C6FC0(m); }
static inline M_003C6FC0 operator*(const M_003C6FC0& a, const M_003C6FC0& b) { M_003C6FC0 r(a); return r *= b; }
static inline M_003C6FC0 CopyOfM_003C6FC0(const M_003C6FC0& m) { return m; }
static inline M_003C6FC0 MulCopy_003C6FC0(const M_003C6FC0& a, const M_003C6FC0& b) { M_003C6FC0 r(CopyOfM_003C6FC0(a)); return r *= b; }
static inline V_003C6FC0 CopyOf_003C6FC0(const V_003C6FC0& v) { return v; }
/* v with w = 1 (point) / w = 0 (direction) */
static inline V_003C6FC0 Point_003C6FC0(const V_003C6FC0& v) { V_003C6FC0 r(CopyOf_003C6FC0(v)); V_003C6FC0* p = &r; p->w = 1.0f; return *p; }
static inline V_003C6FC0 PointW_003C6FC0(const V_003C6FC0& v) { return Point_003C6FC0(v); }
static inline V_003C6FC0 Direction_003C6FC0(const V_003C6FC0& v) { V_003C6FC0 r(v, (short)0); V_003C6FC0* p = &r; p->w = 0.0f; return V_003C6FC0(*p, 'x'); }
static inline V_003C6FC0 DirectionW_003C6FC0(const V_003C6FC0& v) { return Direction_003C6FC0(v); }
/* (0, 0, 0, 1) from VU0 vf0 */
static inline V_003C6FC0 Origin_003C6FC0() { V_003C6FC0 r; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(&r) : "memory"); return r; }
/* vector<cCollisionFace>::operator= / cArray::operator= */
static inline void Assign_003C6FC0(FaceVec_003C6FC0* v, Face_003C6FC0* first, Face_003C6FC0* last) { std_vector_imp_cCollisionFace_do_assign((CandVec8180*)v, (Cand8180*)first, (Cand8180*)last, random_access_iterator_tag()); }
static inline void VecCopy_003C6FC0(FaceVec_003C6FC0* d, const FaceVec_003C6FC0* s) { if (d != s) Assign_003C6FC0(d, s->data, s->data + s->count); }
static inline void ArrCopy_003C6FC0(Arr_003C6FC0* d, const Arr_003C6FC0& s) { VecCopy_003C6FC0(&d->mArray, &s.mArray); d->mCanExpand = s.mCanExpand; }
/* vector iterator (wrap_iterator kept in memory, as in retail) */
struct WrapIt_003C6FC0 { Face_003C6FC0* p; WrapIt_003C6FC0(Face_003C6FC0* q) : p(q) {} };
static inline bool operator==(const WrapIt_003C6FC0& a, const WrapIt_003C6FC0& b) { Face_003C6FC0* q = b.p; return a.p == q; }
struct Iterator_003C6FC0 {
    WrapIt_003C6FC0 mIterator;
    Iterator_003C6FC0(const WrapIt_003C6FC0& w) : mIterator(w) {}
    bool operator!=(const Iterator_003C6FC0& o) const { return !(mIterator == o.mIterator); }
    Face_003C6FC0& operator*() const { return *mIterator.p; }
    Iterator_003C6FC0& operator++() { ++mIterator.p; return *this; }
};
static inline WrapIt_003C6FC0 Begin_003C6FC0(FaceVec_003C6FC0* v) { return WrapIt_003C6FC0(*std_vector_deleter_cCollisionFace_data_void_2(v)); }
static inline WrapIt_003C6FC0 End_003C6FC0(FaceVec_003C6FC0* v) { return WrapIt_003C6FC0(*std_vector_deleter_cCollisionFace_data_void_2(v) + v->count); }
/* d = a * b (VU0) */
static inline void Mul(M_003C6FC0* d, const M_003C6FC0* a, const M_003C6FC0* b) {
    __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void SetUnit(M_003C6FC0* m) {
    void* xx = m;
    __int128 q;
    __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, $0; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $0; sq %0, 0x0(%1)" : "=&r"(q) : "r"(m) : "memory");
}
/* v.y through a pointer (keeps retail's separate address add and its register) */
static inline float GetY0(const V_003C6FC0& v) { const float* p = &v.y; return *p; }
static inline float GetY1(const V_003C6FC0& v) { return GetY0(v); }
static inline float GetY(const V_003C6FC0& v) { return GetY1(v); }
extern "C" void ColQuery_InitSweep(Probe_003C6FC0* self, Arr_003C6FC0* faceList,
    float iSphereRadius, float iMinPathCosAngle_ForCollision, float iMinPathCosAngle_ForNonGlancingCollision,
    float iMinStartDist_Normal, float iMaxEndDist_Normal, const V_003C6FC0& iSphereStartPos, const V_003C6FC0& iSpherePath,
    unsigned char accountForMovementOfCollidingObjects, const M_003C6FC0& rotation, const V_003C6FC0& scale, float fov, float height)
{
    Arr_003C6FC0* transformedFaceList = D_00542CD0;
    M_003C6FC0 invTransform_ForFaceNormals;
    M_003C6FC0 scaleMat(scale.x, 0.0f, 0.0f, 0.0f, 0.0f, scale.y, 0.0f, 0.0f, 0.0f, 0.0f, scale.z, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    M_003C6FC0 invScaleMat(Recip(scale.x), 0.0f, 0.0f, 0.0f, 0.0f, Recip(scale.y), 0.0f, 0.0f, 0.0f, 0.0f, Recip(scale.z), 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    M_003C6FC0 rotTrans(rotation, PointW_003C6FC0(iSphereStartPos));
    M_003C6FC0 invRotTrans = InverseWW_003C6FC0(rotTrans);
    self->mTransform = scaleMat * rotTrans;
    self->mInvTransform = MulCopy_003C6FC0(invRotTrans, invScaleMat);
    if (fov > 0.0f) {
        float tn = Libc_Tanf(0.5f * fov);
        float t = tn * scale.y;
        float inv = 1.0f / t;
        M_003C6FC0 fovMat(t, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, t, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        M_003C6FC0 invFovMat(inv, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, inv, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        Mul(&self->mTransform, &fovMat, &self->mTransform);
        Mul(&self->mInvTransform, &self->mInvTransform, &invFovMat);
    }
    SetUnit(&self->mTransform_ForFaceNormals);
    SetUnit(&invTransform_ForFaceNormals);
    ArrCopy_003C6FC0(transformedFaceList, *faceList);
    /* Dead block (owner review pending, same idiom as Reset_2's): emits nothing, but in the less-optimised mode its
       iterators and matrix temporaries keep their stack slots. Retail's frame has exactly these holes (16 bytes of
       small slots at the top of the frame, three matrix return temporaries and three inline-local matrices), probably
       left by the per-face loop of Reset_2 that this variant replaced with ColFaceList_TransformAndClip. */
    if (0) {
        Iterator_003C6FC0 curr(Begin_003C6FC0(&transformedFaceList->mArray));
        Iterator_003C6FC0 end(End_003C6FC0(&transformedFaceList->mArray));
        self->mTransform = self->mTransform * self->mInvTransform;
        self->mTransform = self->mTransform * self->mInvTransform;
        self->mTransform = self->mTransform * self->mInvTransform;
    }
    {
        V_003C6FC0& hv = (V_003C6FC0(0.0f, height, 0.0f, 0.0f) *= invScaleMat);
        ColFaceList_TransformAndClip(transformedFaceList, self->mInvTransform, GetY(hv));
    }
    {
        V_003C6FC0 start;
        start = Origin_003C6FC0();
        V_003C6FC0 path(DirectionW_003C6FC0(iSpherePath) *= self->mInvTransform);
        float inv = 1.0f / path.y;
        path.x *= inv;
        path.z *= inv;
        cCollisionProbe_SphereSweptRay_Reset_CommonCode(self, transformedFaceList, iSphereRadius, iMinPathCosAngle_ForCollision,
            iMinPathCosAngle_ForNonGlancingCollision, iMinStartDist_Normal, iMaxEndDist_Normal, start, path,
            accountForMovementOfCollidingObjects);
    }
    self->sphereStartPos_WorldSpace = iSphereStartPos;
    self->spherePath_WorldSpace = iSpherePath;
    self->mWasTransformSet = 1;
}
#undef D_00542CD0 /* merge_units */
#undef cMatrix_ctor_cMatrixR /* merge_units */
#undef cMatrix_InvertRotTrans /* merge_units */
#undef std_vector_deleter_cCollisionFace_data_void_2 /* merge_units */
#undef cCollisionProbe_SphereSweptRay_Reset_CommonCode /* merge_units */
static inline void merge_flush_func_003C6FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C6FC0 */

/* merge_units: begin func_003C7880 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_003C7880 {
    float x, y, z, w;
    V_003C7880() {}
    ~V_003C7880() {}
    V_003C7880(const V_003C7880& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C7880& operator=(const V_003C7880& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct W {
    float x, y, z, w;
    W() {}
    W& operator=(const W& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct B { unsigned char d; };
struct E {
    V_003C7880 a, b, c;
    B d;
    float e;
    V_003C7880 f;
    W g;
};
/* vector<E>::erase(first, last): 96-byte element, tail copied down, empty dtors. */
struct EVec { int cap; int count; E* data; };
static inline E* Copy(E* first, E* last, E* dest) {
    while (first < last) { *dest = *first; ++first; ++dest; }
    return dest;
}
extern "C" E* std_vector_imp_cCollisionEdge_erase(EVec* self, E* first, E* last)
{
    if (first == last)
        return first;
    E* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount)
        Copy(last, end, first);
    E* tail = first + tailCount;
    while (tail < end) {
        tail->~E();
        ++tail;
    }
    self->count -= last - first;
    return first;
}
static inline void merge_flush_func_003C7880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C7880 */

/* merge_units: begin func_003C79F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off
#include "tstr_types.h"
/* std_vector_imp_cCollisionEdge_insert: vector<E>::insert(pos, n, value) for the 0x60-byte human collision buffer
 * element of std_vector_imp_cCollisionEdge_reserve (std_vector_imp_cCollisionEdge_reserve.c): in-place shift/fill, or grow, copy
 * and swap. */
/* Quadword member copies: lq/sq through volatile asm, as in std_vector_imp_cCollisionEdge_reserve.c (no C form keeps
 * retail's 128-bit moves); the unused xx keeps retail's dead member-address addiu. The local
 * declaration order in each copy picks retail's registers. */
struct V4q {
    float x, y, z, w;
    V4q(const V4q& o) { void* xx = this; __int128 t; V4q* d = this; const V4q* s = &o; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
    V4q& operator=(const V4q& o) { void* xx = this; __int128 t; V4q* d = this; const V4q* s = &o; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct V4r {
    float x, y, z, w;
    V4r(const V4r& o) { void* xx = this; V4r* d = this; const V4r* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
    V4r& operator=(const V4r& o) { void* xx = this; V4r* d = this; const V4r* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct F2 { float x, y; };
/* The empty default ctor (B1) and ctor/dtor pair (W1) make the copy constructor member-wise
 * while assignment stays a block move, as retail copies them. */
struct B1 { unsigned char d; B1() {} };
struct W1 {
    F2 g;
    int h;
    W1() {}
    /* weak, dropped section: no out-of-line copy of the empty destructor */
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~W1() {}
    W1& operator=(const W1& o) { W1* d = this; const W1* s = &o; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct E1EF6C0 {
    V4q a;
    V4q b;
    V4q c;
    B1 d;
    float e;
    V4r f;
    W1 g;
} __attribute__((aligned(16)));
struct V1EF6C0 { unsigned int cap; unsigned int count; E1EF6C0* data; };
extern "C" {
extern char D_004BD0B0[];
extern char D_004A0548[];
void std_swap_vectordeleterR_vectordeleterR_13(V1EF6C0* a, V1EF6C0* b);
void* std_vector_deleter_cCollisionEdge_dtor(void* a, short f);
void std_vector_imp_cCollisionEdge_insert(V1EF6C0* v, E1EF6C0* pos, unsigned int n, const E1EF6C0* value);
}
inline void* operator new(unsigned int, void* p) { return p; }
static inline void Construct(E1EF6C0* p, const E1EF6C0* s)
{
    new (p) E1EF6C0(*s);
}
static inline void Fill(E1EF6C0* p, unsigned int n, const E1EF6C0* v) { for (; n; --n, ++p) *p = *v; }
#define T E1EF6C0
namespace mu_func_003C79F0 { extern "C" /* merge_units */
void std_vector_imp_cCollisionEdge_insert(V1EF6C0* v, T* pos, unsigned int n, const T* value)
{
    unsigned int mx;
    if (n == 0)
        return;
    mx = 0x100000;
    if (n > mx || v->count > mx - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BD0B0);
        Libc_Abort();
    }
    unsigned int cap = v->cap;
    if (!(v->count + n > cap)) {
        T* end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            T* p = end;
            for (; n > after; n--) {
                Construct(p, value);
                p++;
                v->count++;
            }
            for (T* q = pos; q < end; q++, p++) {
                Construct(p, q);
                v->count++;
            }
        } else {
            T* src = end - n;
            T* dst = end;
            for (; src < end; src++, dst++) {
                Construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            T* last = pos + (after - n);
            T* d = end;
            while (last > pos) {
                --last;
                --d;
                *d = *last;
            }
        }
        Fill(pos, n, value);
    } else {
        V1EF6C0 tmp;
        T* dst;
        unsigned int newCap;
        T* src;
        T* srcEnd;
        unsigned int need;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < mx / 2)
                newCap *= 2;
            else
                newCap = mx;
        }
        tmp.data = (T*)TStr_Alloc(newCap * sizeof(T), D_004A0548, 0x5C);
        { unsigned int* pc = &tmp.cap; *pc = newCap; }
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct(dst, src);
            tmp.count++;
        }
        for (; n; dst++, n--) {
            Construct(dst, value);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_13(&tmp, v);
        std_vector_deleter_cCollisionEdge_dtor(&tmp, -1);
    }
}
} /* merge_units */
#define std_vector_imp_cCollisionEdge_insert mu_func_003C79F0::std_vector_imp_cCollisionEdge_insert /* merge_units */
#undef std_vector_imp_cCollisionEdge_insert /* merge_units */
static inline void merge_flush_func_003C79F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C79F0 */

/* merge_units: begin func_003C8180 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct Err8180 { int pad[3]; int stream; };
struct Q8180 { int w[4]; };
struct Cand8180 {
    Q8180 rows[4];
    char part40[0x10];
    unsigned char flag50;
    unsigned char flag51;
    unsigned char flag52;
    char pad53[0xD];
    int part60[4];
};
extern "C" {
#if 0 /* merge_units */
extern Err8180* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(Err8180 **)&_impure_ptr) /* merge_units */



extern char D_004BD0D0[];
extern char D_0049AE20[];
extern char D_0049AE40[];
void Libc_Fprintf(int stream, const char* msg);
void Libc_Abort(void);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003C8180 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003C8180::cMemMan_Allocate /* merge_units */



void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void cVector_opAssign(Q8180* d, Q8180* s);
void cCollisionModel_FaceProperties_opAssign(void* d, void* s);
void cCollisionModel_FaceLocator_opAssign(void* d, void* s);
void* opNew_uint_voidP(int size, void* p);
void cCollisionFace_ctor_cCollisionFaceR(void* d, void* s);
}
struct CandVec8180 { unsigned int cap; unsigned int count; Cand8180* data; };
static inline void Assign8180(Cand8180* d, Cand8180* s) {
    cVector_opAssign(&d->rows[0], &s->rows[0]);
    cVector_opAssign(&d->rows[1], &s->rows[1]);
    cVector_opAssign(&d->rows[2], &s->rows[2]);
    cVector_opAssign(&d->rows[3], &s->rows[3]);
    d->flag50 = s->flag50;
    cCollisionModel_FaceProperties_opAssign(d->part40, s->part40);
    cCollisionModel_FaceLocator_opAssign(d->part60, s->part60);
    d->flag51 = s->flag51;
    d->flag52 = s->flag52;
}
static inline void Construct8180(Cand8180* d, Cand8180* s) {
    void* p = opNew_uint_voidP(0x70, d);
    if (p) cCollisionFace_ctor_cCollisionFaceR(p, s);
}
static inline const unsigned int& Min8180(const unsigned int& a, const unsigned int& b) {
    return b < a ? b : a;
}
static inline void Free8180(void* p) {
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049AE20, 0x64);
    }
}
static inline Cand8180* Alloc8180(unsigned int cnt) {
    AllocGuard g;
    return (Cand8180*)cMemMan_Allocate(0, cnt * sizeof(Cand8180), D_0049AE40, 0x5C);
}
extern "C" void std_vector_imp_cCollisionFace_do_assign(CandVec8180* v, Cand8180* first, Cand8180* last, forward_iterator_tag) {
    Cand8180* d;
    Cand8180* e;
    unsigned int n = last - first;
    if (n <= v->cap) {
        unsigned int m = Min8180(n, v->count);
        d = v->data;
        e = d + m;
        for (; d < e; d++, first++)
            Assign8180(d, first);
        if (n < v->count) {
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, d++) {
                Construct8180(d, first);
                v->count++;
            }
        }
    } else {
        if (n > 0xDB6DB) {
            Libc_Fprintf(_impure_ptr->stream, D_004BD0D0);
            Libc_Abort();
        }
        v->count = 0;
        if (v->data) {
            Free8180(v->data);
            v->data = 0;
            v->cap = 0;
        }
        Cand8180** pdata = &v->data;
        *pdata = Alloc8180(n);
        v->cap = n;
        d = v->data;
        for (; first != last; first++, d++) {
            Construct8180(d, first);
            v->count++;
        }
    }
}
#undef _impure_ptr /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003C8180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8180 */

/* merge_units: begin func_003C84D0 */
#pragma push /* merge_units */
extern char gDmaMan[];
extern unsigned long long* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e);
extern void cDmaMan_Kick(void* q, int a);

/* Queues a 64-bit packet built from table[index] | 0x14000000 and flushes it. */
void cVU0Man_RunProg(unsigned int* table, int index) {
    unsigned long long* p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 0, 1, 0, 0, 1);
    *p = table[index] | 0x14000000;
    cDmaMan_Kick(gDmaMan, 0);
}
static inline void merge_flush_func_003C84D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C84D0 */

/* merge_units: begin func_003C8550 */
#pragma push /* merge_units */
#pragma opt_unroll_loops off
typedef struct Pair8550 {
    int key;
    unsigned int ofs;
} Pair8550;
typedef struct Group8550 {
    int count;
    Pair8550 pairs[20];
} Group8550;
typedef struct Obj8550 {
    unsigned int base[7];
    int group[7];
    int f38;
    char pad[0x94 - 0x3C];
} Obj8550;
extern Group8550 cVU0Man_uCodePages[];
extern unsigned int D_004937E0[];
extern void* memset(void*, int, unsigned int);
Obj8550* cVU0Man_ctor(Obj8550* o)
{
    int i;
    int j;
    unsigned int k;
    unsigned int acc;
    int n;
    Pair8550* p;
    Group8550* g;
    unsigned int* b;
    unsigned int* end;

    memset(o, 0, sizeof(Obj8550));
    o->f38 = -1;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < cVU0Man_uCodePages[i].count; j++) {
            o->group[cVU0Man_uCodePages[i].pairs[j].key] = i;
        }
    }
    k = 0;
    acc = 0;
    n = 0;
    g = cVU0Man_uCodePages;
    b = o->base;
    end = D_004937E0;
    for (; n < 7; n++, b++) {
        *b = acc;
        p = &g->pairs[k];
        if (k < g->count - 1) {
            acc += (g->pairs[k + 1].ofs - p->ofs) / 8;
        } else {
            acc += (*end - p->ofs) / 8;
        }
        k++;
        if (k == g->count) {
            g++;
            end++;
            k = 0;
            acc = 0;
        }
    }
    return o;
}
static inline void merge_flush_func_003C8550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8550 */
