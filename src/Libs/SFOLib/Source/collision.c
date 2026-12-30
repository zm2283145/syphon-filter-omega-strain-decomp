/*
 * Libs/SFOLib/Source/collision: 33 files, 003BCDD0-003BD0A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003BCDD0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Col_3BCDD0 { char pad[0x62]; unsigned char useLos; } Col_3BCDD0;
extern int cCollisionProbe_Ray_DetectForCollision_cArrayR_4(Col_3BCDD0* c, void* ray, int mode, void* out);
extern int cCollisionProbe_Ray_DetectForCollision_cArrayR_3(Col_3BCDD0* c, void* ray, int mode, void* out);
extern int cCollisionProbe_Ray_DetectForCollision_cArrayR_2(Col_3BCDD0* c, void* ray, int mode, void* out);
extern int cCollisionProbe_Ray_DetectForCollision_cArrayR(Col_3BCDD0* c, void* ray, int mode, void* out);
unsigned char cCollisionProbe_Ray_DetectForCollision_cArrayR_bool(Col_3BCDD0* c, void* ray, int mode, void* out) {
    unsigned char r;
    if (c->useLos) {
        if (mode) r = cCollisionProbe_Ray_DetectForCollision_cArrayR_4(c, ray, mode, out);
        else r = cCollisionProbe_Ray_DetectForCollision_cArrayR_3(c, ray, mode, out);
    } else if (mode) r = cCollisionProbe_Ray_DetectForCollision_cArrayR_2(c, ray, mode, out);
    else r = cCollisionProbe_Ray_DetectForCollision_cArrayR(c, ray, mode, out);
    return r;
}
static inline void merge_flush_func_003BCDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BCDD0 */

/* merge_units: begin func_003BCE50 */
#pragma push /* merge_units */
typedef struct ColA_3BCE50 { char p00[0x62]; unsigned char mask; } ColA_3BCE50;
typedef struct ColB_3BCE50 { char p00[0x40]; unsigned char mask; } ColB_3BCE50;
extern int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(ColA_3BCE50* a, ColB_3BCE50* b, int mode, void* d);
extern int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(ColA_3BCE50* a, ColB_3BCE50* b, int mode, void* d);
extern int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(ColA_3BCE50* a, ColB_3BCE50* b, int mode, void* d);
extern int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(ColA_3BCE50* a, ColB_3BCE50* b, int mode, void* d);
unsigned char cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_bool(ColA_3BCE50* a, ColB_3BCE50* b, int mode, void* d) {
    unsigned char r;
    int hit = (unsigned char)(b->mask & a->mask) != 0;
    if (mode) {
        if (hit)
            r = cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(a, b, mode, d);
        else
            r = cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(a, b, mode, d);
    } else {
        if (hit)
            r = cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(a, b, mode, d);
        else
            r = cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(a, b, mode, d);
    }
    return r;
}
static inline void merge_flush_func_003BCE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BCE50 */

/* merge_units: begin func_003BCED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int ColQuery_ExecuteSweep(int);
extern int ColQuery_InitSweep(int, int, int, int, int, int, int, float, float, float, float, float, float, float);

int ColQuery_ExecuteSweepThunk(int a0) {
    return ColQuery_ExecuteSweep(a0);
}

int ColQuery_RequestSweep(int a0, int a1, int a2, int a3, int t0, int t1, int t2, float f12, float f13, float f14, float f15, float f16, float f17) {
    return ColQuery_InitSweep(a0, a1, a2, a3, t0, t1, t2, 1.0f, f12, f13, f14, f15, f16, f17);
}
static inline void merge_flush_func_003BCED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BCED0 */

/* merge_units: begin func_003BCF20 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Seg { V4 a; V4 b; } Seg;
typedef struct CQ { char pad[0x70]; V4 v70; char pad2[0x20]; float fA0; } CQ;
extern void* cVector_ctor_void(void* p);
#if 0 /* merge_units */
extern V4* cCollisionFace_Vertex(V4* base, int i);
#endif /* merge_units */
char * cCollisionFace_Vertex(); /* merge_units */
#define cCollisionFace_Vertex(...) ((V4 *)cCollisionFace_Vertex(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern V4* cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */
void* cVector_opAssign(void* d, const void* s); /* merge_units */

#if 0 /* merge_units */
extern int cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(CQ* q, Seg* s, void* r);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Probe_003BD450; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_003BD450; /* merge_units */
#pragma pop /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(struct Probe_003BD450* self, const struct V_003BD450* edgeVertices); /* merge_units */

extern int cCollisionProbe_SphereSweptRay_TestPoint(CQ* q, V4* v, void* r);
int cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices(CQ* q, V4* tri, void* r) { extern V4* cVector_opAssign(V4* d, V4* s); extern int cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(CQ* q, Seg* s, void* r); /* merge_units */
    unsigned char hit;
    unsigned char hitv;
    unsigned int i;
    V4* p = &q->v70;
    int t;
    asm {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
    }
    *(int*)&q->fA0 = t;
    hit = 0;
    for (i = 0; i < 3; i++) {
        Seg s;
        cVector_ctor_void(&s.a);
        cVector_ctor_void(&s.b);
        cVector_opAssign(&s.a, cCollisionFace_Vertex(tri, i));
        cVector_opAssign(&s.b, cCollisionFace_Vertex(tri, i == 2 ? 0 : i + 1));
        hit = cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(q, &s, r) || hit;
    }
    if (hit) goto yes;
    hitv = 0;
    for (i = 0; i < 3; i++) {
        hitv = cCollisionProbe_SphereSweptRay_TestPoint(q, cCollisionFace_Vertex(tri, i), r) || hitv;
    }
    if (hitv) {
    yes:
        return 1;
    }
    return 0;
}
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003BCF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BCF20 */

/* merge_units: begin func_003BD0A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/*PRAGMAS*/
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");  }
    V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    void Set(const V& o) {  __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); void* xx = this; }
    V operator-(const V& b) const {
        V c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V operator+(const V& b) const {
        V c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V operator*(float s) const {
        V c; __int128 t = 0; V* q = &c; const V* v = this;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    float Dot(const V& b) const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory");
        return r;
    }
    V& Normalize() { void* x3 = this; 
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; 
    }
    V Unit() const { V r = *this; r.Normalize(); return r; }
} __attribute__((aligned(16)));
static inline float Sqrt(float x) { float r = 0.0f; __asm__ volatile("sqrt.s %0, %1" : "+f"(r) : "f"(x)); return r; }
static inline float Max(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "+f"(r) : "f"(a), "f"(b)); return r; }
struct cBox { V mn; V mx; };
extern "C" {
#if 0 /* merge_units */
void cBox_Empty(cBox* b);
#endif /* merge_units */
void cBox_Empty(void* b); /* merge_units */
namespace mu_func_003BD0A0 { extern "C" void cBox_Empty(cBox* b); } /* merge_units */
#define cBox_Empty mu_func_003BD0A0::cBox_Empty /* merge_units */



#if 0 /* merge_units */
void cBox_Include(cBox* b, const V* v);
#endif /* merge_units */
void cBox_Include(void*, void*); /* merge_units */
namespace mu_func_003BD0A0 { extern "C" void cBox_Include(cBox* b, const V* v); } /* merge_units */
#define cBox_Include mu_func_003BD0A0::cBox_Include /* merge_units */



#if 0 /* merge_units */
void cBox_Grow(cBox* b, float f);
#endif /* merge_units */
struct Box; /* merge_units */
void cBox_Grow(Box* b, float rad); /* merge_units */
namespace mu_func_003BD0A0 { extern "C" void cBox_Grow(cBox* b, float f); } /* merge_units */
#define cBox_Grow mu_func_003BD0A0::cBox_Grow /* merge_units */




V cVector_opAdd(const V* a, const V* b);
}
struct Probe {
    unsigned char collisionFeature;
    char pad01[0xF];
    V collisionNormal;
    V collisionNormal_WorldSpace;
    V collisionFaceNormal_WorldSpace;
    V collisionPoint;
    V collisionPoint_WorldSpace;
    V collisionFaceLocator;
    V spherePath;
    V spherePath_WorldSpace;
    V spherePathDir;
    float spherePathSquared;
    cBox bbox;
    void* mFaceList;
    float sphereRadius;
    float sphereRadiusSquared;
    V sphereStartPos;
};
static inline void IncludeSum(cBox* b, const V* s, const V* p) { cBox_Include(b, &cVector_opAdd(s, p)); }
static inline void CalcBBox(Probe* self) { cBox_Empty(&self->bbox); cBox_Include(&self->bbox, &self->sphereStartPos); IncludeSum(&self->bbox, &self->sphereStartPos, &self->spherePath); cBox_Grow(&self->bbox, self->sphereRadius); }
#if 0 /* merge_units */
extern "C" unsigned char cCollisionProbe_SphereSweptRay_TestPoint(Probe* self, const V& vertex);
#endif /* merge_units */
namespace mu_func_003BD0A0 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_TestPoint(Probe* self, const V& vertex); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_TestPoint mu_func_003BD0A0::cCollisionProbe_SphereSweptRay_TestPoint /* merge_units */

#undef cCollisionProbe_SphereSweptRay_TestPoint /* merge_units */
namespace mu_func_003BD0A0 { extern "C" /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_TestPoint(Probe* self, const V& vertex)
{
    V D = self->sphereStartPos - vertex;
    float DdotD = D.Dot(D);
    float DdotP = D.Dot(self->spherePath);
    float PdotP = self->spherePath.Dot(self->spherePath);
    float a = self->spherePathSquared;
    float b = 2.0f * DdotP;
    float c = DdotD - self->sphereRadiusSquared;
    float bSqr_Minus_4ac = b * b - 4.0f * a * c;
    if (!(bSqr_Minus_4ac < 0.0f)) {
        if (!(0.0f == a)) {
            float root = Sqrt(bSqr_Minus_4ac);
            float oneOver2a = 0.5f / a;
            float t_Unclamped;
            if (a > 0.0f)
                t_Unclamped = oneOver2a * (-b - root);
            else
                t_Unclamped = oneOver2a * (-b + root);
            if (t_Unclamped < 1.0f) {
                float t_Mid = -b * oneOver2a;
                if (!(t_Mid <= 0.0f)) {
                    float t = Max(0.0f, t_Unclamped);
                    V t_Times_P = self->spherePath * t;
                    self->collisionFeature = 3;
                    self->spherePath = t_Times_P;
                    self->spherePathSquared = self->spherePath.Dot(self->spherePath);
                    CalcBBox(self);
                    V n = D + t_Times_P; self->collisionNormal.Set(n.Normalize());
                    
                    self->collisionPoint.Set(vertex);
                    return 1;
                }
            }
        }
    }
    return 0;
}
} /* merge_units */
#define cCollisionProbe_SphereSweptRay_TestPoint mu_func_003BD0A0::cCollisionProbe_SphereSweptRay_TestPoint /* merge_units */
#undef cBox_Empty /* merge_units */
#undef cBox_Include /* merge_units */
#undef cBox_Grow /* merge_units */
#undef cCollisionProbe_SphereSweptRay_TestPoint /* merge_units */
#undef cCollisionProbe_SphereSweptRay_TestPoint /* merge_units */
static inline void merge_flush_func_003BD0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BD0A0 */

/* merge_units: begin func_003BD3D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
static inline void QD3D0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003BD3D0 {
    float x, y, z, w;
    V_003BD3D0() {}
    V_003BD3D0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003BD3D0(const V_003BD3D0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ QD3D0(this, &o); }
    V_003BD3D0& operator=(const V_003BD3D0& o) { QD3D0(this, &o); return *this; }
    V_003BD3D0 operator-() const { V_003BD3D0 t; __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    V_003BD3D0& operator+=(const V_003BD3D0& o) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%0); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(&o), "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Box { V_003BD3D0 min; V_003BD3D0 max; };
extern "C" void cBox_Grow(Box* b, float rad)
{
    V_003BD3D0 r(rad, rad, rad, 0.0f);
    b->min += -r;
    { void* xx = &b->max; /* dead on purpose: retail keeps this addiu */ }
    b->max += r;
}
static inline void merge_flush_func_003BD3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BD3D0 */

/* merge_units: begin func_003BD450 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/*PRAGMAS*/
struct V_003BD450 {
    float x, y, z, w;
    V_003BD450() {}
    V_003BD450(const V_003BD450& o, unsigned char) { const V_003BD450* src = &o; void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(src) : "memory"); }
    V_003BD450(const V_003BD450& o, unsigned short) { void* xx = this; const V_003BD450* src = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(src) : "memory"); }
    V_003BD450(const V_003BD450& o, unsigned long) { const V_003BD450* src = &o; V_003BD450* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(src) : "memory"); }
    V_003BD450(const V_003BD450& o, signed char) { V_003BD450* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(&o) : "memory"); }
    V_003BD450(const V_003BD450& o, int) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_003BD450(const V_003BD450& o, short) { V_003BD450* d = this; const V_003BD450* src = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(src) : "memory"); }
    V_003BD450(const V_003BD450& o, char) { const V_003BD450* src = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(src) : "memory"); }
    V_003BD450(const V_003BD450& o, long) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_003BD450(const V_003BD450& o, float) { __int128 t; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_003BD450(const V_003BD450& a, const V_003BD450& b, int) { V_003BD450* r = this; const V_003BD450* p = &a; const V_003BD450* q = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(p), "r"(q) : "memory"); }
    V_003BD450(const V_003BD450& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_003BD450& operator=(const V_003BD450& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    void Set(const V_003BD450& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); void* xx = this; }

    V_003BD450 operator+(const V_003BD450& b) const {
        V_003BD450 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_003BD450 operator*(float s) const {
        V_003BD450 c; __int128 t = 0; V_003BD450* q = &c; const V_003BD450* v = this;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    float Dot(const V_003BD450& b) const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory");
        return r;
    }
    V_003BD450& Normalize() { V_003BD450* p = this; void* xx = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return *this;
    }
    V_003BD450 Neg(const V_003BD450& b) const;
    V_003BD450 Unit() const { V_003BD450 r = *this; r.Normalize(); return r; }
} __attribute__((aligned(16)));
static inline V_003BD450 SubI(const V_003BD450& a, const V_003BD450& b) { V_003BD450 c(a, b, 0); return V_003BD450(c, 0L); }
static inline V_003BD450 operator-(V_003BD450 a, const V_003BD450& b) { const V_003BD450& a2 = a; return SubI(a2, b); }
static inline V_003BD450& Nz1(V_003BD450& v) { return v.Normalize(); }

static inline V_003BD450 SubF(const V_003BD450& a, const V_003BD450& b) { V_003BD450 c; const V_003BD450* q = &b; V_003BD450* r = &c; const V_003BD450* p = &a; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(p), "r"(q) : "memory"); return c; }
struct cBox_003BD450 { V_003BD450 mn; V_003BD450 mx; };
extern "C" {
#if 0 /* merge_units */
void cBox_Empty(cBox_003BD450* b);
#endif /* merge_units */
namespace mu_func_003BD450 { extern "C" void cBox_Empty(cBox_003BD450* b); } /* merge_units */
#define cBox_Empty mu_func_003BD450::cBox_Empty /* merge_units */



#if 0 /* merge_units */
void cBox_Include(cBox_003BD450* b, const V_003BD450* v);
#endif /* merge_units */
namespace mu_func_003BD450 { extern "C" void cBox_Include(cBox_003BD450* b, const V_003BD450* v); } /* merge_units */
#define cBox_Include mu_func_003BD450::cBox_Include /* merge_units */



#if 0 /* merge_units */
void cBox_Grow(cBox_003BD450* b, float f);
#endif /* merge_units */
namespace mu_func_003BD450 { extern "C" void cBox_Grow(cBox_003BD450* b, float f); } /* merge_units */
#define cBox_Grow mu_func_003BD450::cBox_Grow /* merge_units */



#if 0 /* merge_units */
V_003BD450 cVector_opAdd(const V_003BD450* a, const V_003BD450* b);
#endif /* merge_units */
namespace mu_func_003BD450 { extern "C" V_003BD450 cVector_opAdd(const V_003BD450* a, const V_003BD450* b); } /* merge_units */
#define cVector_opAdd mu_func_003BD450::cVector_opAdd /* merge_units */



}
struct Probe_003BD450 {
    unsigned char collisionFeature;
    char pad01[0xF];
    V_003BD450 collisionNormal;
    V_003BD450 collisionNormal_WorldSpace;
    V_003BD450 collisionFaceNormal_WorldSpace;
    V_003BD450 collisionPoint;
    V_003BD450 collisionPoint_WorldSpace;
    V_003BD450 collisionFaceLocator;
    V_003BD450 spherePath;
    V_003BD450 spherePath_WorldSpace;
    V_003BD450 spherePathDir;
    float spherePathSquared;
    cBox_003BD450 bbox;
    void* mFaceList;
    float sphereRadius;
    float sphereRadiusSquared;
    V_003BD450 sphereStartPos;
};
static inline void IncludeSum_003BD450(cBox_003BD450* b, const V_003BD450* s, const V_003BD450* p) { cBox_Include(b, &cVector_opAdd(s, p)); }
static inline void CalcBBoxA(Probe_003BD450* self) { cBox_Empty(&self->bbox); cBox_Include(&self->bbox, &self->sphereStartPos); IncludeSum_003BD450(&self->bbox, &self->sphereStartPos, &self->spherePath); cBox_Grow(&self->bbox, self->sphereRadius); }
static inline void CalcBBoxB(Probe_003BD450* self) { cBox_Empty(&self->bbox); cBox_Include(&self->bbox, &self->sphereStartPos); cBox_Include(&self->bbox, &cVector_opAdd(&self->sphereStartPos, &self->spherePath)); cBox_Grow(&self->bbox, self->sphereRadius); }
static inline void CalcBBoxC(Probe_003BD450* self) { CalcBBoxA(self); }
static inline void CalcBBoxD(Probe_003BD450* self) { CalcBBoxB(self); }
static inline V_003BD450 Sub1(const V_003BD450& a, const V_003BD450& b) { return SubF(a, b); }
static inline V_003BD450 Sub2(const V_003BD450& a, const V_003BD450& b) { return Sub1(a, b); }
static inline V_003BD450 Sub3(const V_003BD450& a, const V_003BD450& b) { return Sub2(a, b); }
static inline V_003BD450 Sub4(const V_003BD450& a, const V_003BD450& b) { return Sub3(a, b); }
static inline V_003BD450 Sub5(const V_003BD450& a, const V_003BD450& b) { return Sub4(a, b); }
static inline V_003BD450 Sub6(const V_003BD450& a, const V_003BD450& b) { return Sub5(a, b); }
static inline V_003BD450 Add1(const V_003BD450& a, const V_003BD450& b) { return a + b; }
static inline V_003BD450 Add2(const V_003BD450& a, const V_003BD450& b) { return Add1(a, b); }
static inline V_003BD450 Add3(const V_003BD450& a, const V_003BD450& b) { return Add2(a, b); }
static inline V_003BD450 Add4(const V_003BD450& a, const V_003BD450& b) { return Add3(a, b); }
static inline V_003BD450 Add5(const V_003BD450& a, const V_003BD450& b) { return Add4(a, b); }
static inline V_003BD450 Add6(const V_003BD450& a, const V_003BD450& b) { return Add5(a, b); }
static inline V_003BD450 Mul1(const V_003BD450& a, float b) { return a * b; }
static inline V_003BD450 Mul2(const V_003BD450& a, float b) { return Mul1(a, b); }
static inline V_003BD450 Mul3(const V_003BD450& a, float b) { return Mul2(a, b); }
static inline V_003BD450 Mul4(const V_003BD450& a, float b) { return Mul3(a, b); }
static inline V_003BD450 Mul5(const V_003BD450& a, float b) { return Mul4(a, b); }
static inline V_003BD450 Mul6(const V_003BD450& a, float b) { return Mul5(a, b); }
static inline V_003BD450 Sub7(const V_003BD450& a, const V_003BD450& b, V_003BD450 c = V_003BD450()) { const V_003BD450* q = &b; V_003BD450* r = &c; const V_003BD450* p = &a; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(p), "r"(q) : "memory"); return c; }
static inline V_003BD450 Add7(const V_003BD450& a, const V_003BD450& b, V_003BD450 c = V_003BD450()) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory"); return c; }
static inline V_003BD450 Mul7(const V_003BD450& a, float s, V_003BD450 c = V_003BD450()) { __int128 t = 0; V_003BD450* q = &c; const V_003BD450* v = &a; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
static inline V_003BD450 Sub8(const V_003BD450& a, const V_003BD450& b) { return Sub7(a, b); }
static inline V_003BD450 Add8(const V_003BD450& a, const V_003BD450& b) { return Add7(a, b); }
static inline V_003BD450 Mul8(const V_003BD450& a, float b) { return Mul7(a, b); }
extern "C" unsigned char cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(Probe_003BD450* self, const V_003BD450* edgeVertices);
unsigned char cCollisionProbe_SphereSweptRay_TestLineSegment_IgnoringEndPoints(Probe_003BD450* self, const V_003BD450* edgeVertices)
{
    V_003BD450 E = SubF(edgeVertices[1], edgeVertices[0]);
    V_003BD450 D = Sub8(self->sphereStartPos, edgeVertices[0]);
    float DdotD = D.Dot(D);
    float DdotE = D.Dot(E);
    float DdotP = D.Dot(self->spherePath);
    float EdotE = E.Dot(E);
    float EdotP = E.Dot(self->spherePath);
    float a = EdotP * EdotP - EdotE * self->spherePathSquared;
    float b = 2.0f * (DdotE * EdotP - DdotP * EdotE);
    float c = DdotE * DdotE + self->sphereRadiusSquared * EdotE - DdotD * EdotE;
    float bSqr_Minus_4ac = b * b - 4.0f * a * c;
    if (!(bSqr_Minus_4ac < 0.0f)) {
        if (!(0.0f == a)) {
            float root = Sqrt(bSqr_Minus_4ac);
            float oneOver2a = 0.5f / a;
            float t_Unclamped;
            if (a > 0.0f)
                t_Unclamped = oneOver2a * (-b - root);
            else
                t_Unclamped = oneOver2a * (-b + root);
            if (t_Unclamped < 1.0f) {
                float t_Mid = -b * oneOver2a;
                if (!(t_Mid <= 0.0f)) {
                    if (!(0.0f == EdotE)) {
                        float t = Max(0.0f, t_Unclamped);
                        float u = (DdotE + t * EdotP) / EdotE;
                        if (!(u < 0.0f) && u <= 1.0f) {
                            V_003BD450 t_Times_P = self->spherePath * t;
                            V_003BD450 u_Times_E = Mul8(E, u);
                            self->collisionFeature = 2;
                            self->spherePath = t_Times_P;
                            self->spherePathSquared = self->spherePath.Dot(self->spherePath);
                            CalcBBoxC(self);
V_003BD450 n = D + t_Times_P - u_Times_E; self->collisionNormal = Nz1(n);
                            self->collisionPoint = edgeVertices[0] + u_Times_E;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
#undef cBox_Empty /* merge_units */
#undef cBox_Include /* merge_units */
#undef cBox_Grow /* merge_units */
#undef cVector_opAdd /* merge_units */
static inline void merge_flush_func_003BD450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BD450 */

/* merge_units: begin func_003BD8F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char* cCollisionFace_Vertex(char* base, int i) {
    return base + i * 16;
}
static inline void merge_flush_func_003BD8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BD8F0 */

/* merge_units: begin func_003BD900 */
#pragma push /* merge_units */
#pragma cplusplus on
struct CqTri { char p[0x40]; unsigned char flags; char p41[0x2F]; };
struct CqMesh { int a; int count; };
struct CqVec { CqTri* data; };
struct CqQuery { unsigned char hit; char p[0xCF]; CqMesh* mesh; };
#if 0 /* merge_units */
extern "C" CqVec* std_vector_deleter_cCollisionFace_data_void(CqMesh* m);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cCollisionFace_data_void(void*); /* merge_units */
namespace mu_func_003BD900 { extern "C" CqVec* std_vector_deleter_cCollisionFace_data_void(CqMesh* m); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void mu_func_003BD900::std_vector_deleter_cCollisionFace_data_void /* merge_units */



#if 0 /* merge_units */
extern "C" void cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(CqQuery* q, CqTri* t);
#endif /* merge_units */
struct CQ_003BDF60; /* merge_units */
struct CT; /* merge_units */
extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(CQ_003BDF60* q, CT* tri); /* merge_units */
namespace mu_func_003BD900 { extern "C" void cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(CqQuery* q, CqTri* t); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR mu_func_003BD900::cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR /* merge_units */



inline bool CqEq(CqTri* const& a, CqTri* const& b) { return a == b; }
inline bool CqNe(CqTri* const& a, CqTri* const& b) { return !CqEq(a, b); }
extern "C" bool cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(CqQuery* q, unsigned char want, unsigned char mask) {
    CqTri* end;
    CqTri** pe;
    CqMesh* m;
    CqTri* it = std_vector_deleter_cCollisionFace_data_void(q->mesh)->data;
    m = q->mesh;
    end = std_vector_deleter_cCollisionFace_data_void(m)->data + m->count;
    for (pe = &end; CqNe(it, *pe); it++) {
        if ((unsigned char)(it->flags & mask) == 0 && (unsigned char)(it->flags & want) == want)
            cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(q, it);
    }
    return q->hit != 0;
}
#undef std_vector_deleter_cCollisionFace_data_void /* merge_units */
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR /* merge_units */
static inline void merge_flush_func_003BD900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BD900 */

/* merge_units: begin func_003BDA00 */
#pragma push /* merge_units */
/* 003BDA00 cCollisionProbe_SphereSweptRay::DetectForCollision_AccountForMovementOfCollidingObjects(unsigned char, unsigned char)
 * (collision.cc), rebuilt from the prototype DWARF/.line data. Unit: Libs/SFOLib/Source/collision, compiler cwps2-3.0b38.
 *
 * Matching devices (each one only steers ordering; every instruction is compiled C/C++ or a documented copy/VU0 idiom):
 *  - lq/sq quadword copies in the cVector copy ctor / operator= and the VU0 blocks: documented 16-byte copy and
 *    COP2 idioms (docs/MATCHING_TECHNIQUES.md).
 *  - `void* xx = this;` in the copy ctor / operator=: reproduces the dead `addiu v0,<dest>` retail emits for the
 *    inlined member's returned `this` (same idiom as collision_20.c).
 *  - Pass-through inline layers (AddW, MatMulVec, MatMulVec_Nested, SSP1/SSP2, VU0Subtract): mwcc numbers stack
 *    slots and virtual registers by inline expansion level, and colours registers in descending virtual-register
 *    order, so the nesting depth of each helper selects the retail slots/registers. VU0Subtract mirrors the
 *    prototype's cVector::VU0Subtract(cVector&, const cVector&, const cVector&).
 *  - NestedCopyTag ctor + CopyQuad: the copy of the inner product into the outer transform's work vector is done
 *    one inline level deeper than an ordinary copy ctor. That numbers its operands after the inner call's
 *    return-copy operands, which gives retail's v1/a0/a1/a2 colouring in the mWasTransformSet branch.
 *  - Pointer locals pd/pa/pb, pm, p: declaration order fixes the pre-scheduling instruction order.
 *  - #pragma inline_depth(8): the helpers nest deeper than the default inline depth.
 * unmodifiedSpherePath / unmodifiedSpherePathSquared are read but never used again, as in retail. */
#pragma cplusplus on
#pragma inline_depth(8)

struct M;
struct V_003BDA00;
/* matching device: quadword copy one inline level below the ctor (see header) */
static inline void CopyQuad(V_003BDA00* d, const V_003BDA00* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003BDA00 {
    float x, y, z, w;
    V_003BDA00() {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V_003BDA00(const V_003BDA00& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    /* matching device: copy ctor whose lq/sq operands live one inline level deeper */
    V_003BDA00(const V_003BDA00& o, struct NestedCopyTag*) { void* xx = this; CopyQuad(this, &o); }
    V_003BDA00& operator=(const V_003BDA00& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
struct M { V_003BDA00 r[4]; };

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void VU0AddAsm(V_003BDA00* d, const V_003BDA00* p, const V_003BDA00* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void VU0SubAsm(V_003BDA00* d, const V_003BDA00* p, const V_003BDA00* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void VU0PostMultiplyAsm(V_003BDA00* v, const M* m) { asm volatile { lqc2 vf8, 0x0(v); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(v) } }

static inline V_003BDA00 operator+(const V_003BDA00& a, const V_003BDA00& b) { V_003BDA00 r; V_003BDA00* pd = &r; const V_003BDA00* pa = &a; const V_003BDA00* pb = &b; VU0AddAsm(pd, pa, pb); return r; }
static inline void VU0Subtract(V_003BDA00& rr, const V_003BDA00& a, const V_003BDA00& b) { V_003BDA00* pd = &rr; const V_003BDA00* pa = &a; const V_003BDA00* pb = &b; VU0SubAsm(pd, pa, pb); }
static inline V_003BDA00 operator-(const V_003BDA00& a, const V_003BDA00& b) { V_003BDA00 r; VU0Subtract(r, a, b); return r; }
static inline void TransformInPlace(V_003BDA00* p, const M* m) { VU0PostMultiplyAsm(p, m); }
static inline V_003BDA00 GetTransformed_Body(const M& m, const V_003BDA00& v) { const M* pm = &m; V_003BDA00 r(v); V_003BDA00* p = &r; TransformInPlace(p, pm); return *p; }
/* matching device: pass-through layer (inline level of the transform body) */
static inline V_003BDA00 MatMulVec(const M& m, const V_003BDA00& v) { return GetTransformed_Body(m, v); }
static inline V_003BDA00 GetTransformed_BodyNested(const M& m, const V_003BDA00& v) { V_003BDA00 r(v, (struct NestedCopyTag*)0); V_003BDA00* p = &r; TransformInPlace(p, &m); return *p; }
/* matching device: by-value pass-through layer for the outer product */
static inline V_003BDA00 MatMulVec_Nested(const M& m, V_003BDA00 v) { const V_003BDA00& w = v; return GetTransformed_BodyNested(m, w); }
/* matching device: pass-through layer (inline level of operator+) */
static inline V_003BDA00 AddW(const V_003BDA00& a, const V_003BDA00& b) { return a + b; }

struct cBox_003BDA00 { V_003BDA00 mn, mx; };
struct cCollisionFace;
struct Probe_003BDA00;
extern "C" {
#if 0 /* merge_units */
V_003BDA00* cVector_opAssign(V_003BDA00* d, const V_003BDA00* s);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" V_003BDA00* cVector_opAssign(V_003BDA00* d, const V_003BDA00* s); } /* merge_units */
#define cVector_opAssign mu_func_003BDA00::cVector_opAssign /* merge_units */



#if 0 /* merge_units */
unsigned char cVector_IsZero(const V_003BDA00* v);
#endif /* merge_units */
int cVector_IsZero(void* v); /* merge_units */
namespace mu_func_003BDA00 { extern "C" unsigned char cVector_IsZero(const V_003BDA00* v); } /* merge_units */
#define cVector_IsZero mu_func_003BDA00::cVector_IsZero /* merge_units */



V_003BDA00 cVector_GetNormalized_void(const V_003BDA00* v);
#if 0 /* merge_units */
const V_003BDA00* cVector_GetZero(void);
#endif /* merge_units */
void* cVector_GetZero(void); /* merge_units */
namespace mu_func_003BDA00 { extern "C" const V_003BDA00* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_003BDA00::cVector_GetZero /* merge_units */



#if 0 /* merge_units */
V_003BDA00* cVector_ctor_cVectorR(V_003BDA00* d, const V_003BDA00* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_003BDA00 { extern "C" V_003BDA00* cVector_ctor_cVectorR(V_003BDA00* d, const V_003BDA00* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_003BDA00::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
float cVector_Dot(const V_003BDA00* a, const V_003BDA00* b);
#endif /* merge_units */
float cVector_Dot(void*, void*); /* merge_units */
namespace mu_func_003BDA00 { extern "C" float cVector_Dot(const V_003BDA00* a, const V_003BDA00* b); } /* merge_units */
#define cVector_Dot mu_func_003BDA00::cVector_Dot /* merge_units */



#if 0 /* merge_units */
void cBox_Empty(cBox_003BDA00* b);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" void cBox_Empty(cBox_003BDA00* b); } /* merge_units */
#define cBox_Empty mu_func_003BDA00::cBox_Empty /* merge_units */



#if 0 /* merge_units */
void cBox_Include(cBox_003BDA00* b, const V_003BDA00* v);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" void cBox_Include(cBox_003BDA00* b, const V_003BDA00* v); } /* merge_units */
#define cBox_Include mu_func_003BDA00::cBox_Include /* merge_units */



#if 0 /* merge_units */
V_003BDA00 cVector_opAdd(const V_003BDA00* a, const V_003BDA00* b);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" V_003BDA00 cVector_opAdd(const V_003BDA00* a, const V_003BDA00* b); } /* merge_units */
#define cVector_opAdd mu_func_003BDA00::cVector_opAdd /* merge_units */



#if 0 /* merge_units */
void cBox_Grow(cBox_003BDA00* b, float f);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" void cBox_Grow(cBox_003BDA00* b, float f); } /* merge_units */
#define cBox_Grow mu_func_003BDA00::cBox_Grow /* merge_units */



struct FaceVec { cCollisionFace* data; };
struct FaceList { int pad0; int count; };
#if 0 /* merge_units */
FaceVec* std_vector_deleter_cCollisionFace_data_void(FaceList* l);
#endif /* merge_units */
namespace mu_func_003BDA00 { extern "C" FaceVec* std_vector_deleter_cCollisionFace_data_void(FaceList* l); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void mu_func_003BDA00::std_vector_deleter_cCollisionFace_data_void /* merge_units */



#if 0 /* merge_units */
void cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(Probe_003BDA00* p, const cCollisionFace* f);
#endif /* merge_units */
struct CQ_003BDF60; /* merge_units */
struct CT; /* merge_units */
namespace mu_func_003BDA00 { extern "C" void cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(Probe_003BDA00* p, const cCollisionFace* f); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR mu_func_003BDA00::cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR /* merge_units */



}

struct cMovement { unsigned char active; char pad01[0x50 - 1]; M deltaTransform; };
struct cGOBJ { char pad0[0x54]; cMovement* mMovement; };
struct cCollisionModel_FaceLocator { cGOBJ* gobj; };
struct cCollisionFace {
    V_003BDA00 vertices[3];
    V_003BDA00 unitNormal;
    unsigned char properties;
    char pad41[0x64 - 0x41];
    cCollisionModel_FaceLocator* faceLocator;
    char pad68[0x70 - 0x68];
};
struct WrapIt { cCollisionFace* p; WrapIt(cCollisionFace* q) { p = q; } };
struct ConstIterator {
    cCollisionFace* p;
    ConstIterator(const WrapIt& w) { p = w.p; }
    const cCollisionFace& operator*() const { return *p; }
    void operator++() { p++; }
    bool operator==(const ConstIterator& o) const { cCollisionFace* b = o.p; return p == b; }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
};

struct Probe_003BDA00 {
    unsigned char collisionFeature;
    char pad01[0x70 - 1];
    V_003BDA00 spherePath;
    V_003BDA00 spherePath_WorldSpace;
    V_003BDA00 spherePathDir;
    float spherePathSquared;
    char padA4[0xB0 - 0xA4];
    cBox_003BDA00 bbox;
    FaceList* mFaceList;
    float sphereRadius;
    float sphereRadiusSquared;
    char padDC[4];
    V_003BDA00 sphereStartPos;
    V_003BDA00 sphereStartPos_WorldSpace;
    char pad100[0x11A - 0x100];
    unsigned char mWasTransformSet;
    char pad11B[0x1A0 - 0x11B];
    M mInvTransform;

    ConstIterator Begin() { return ConstIterator(WrapIt(std_vector_deleter_cCollisionFace_data_void(mFaceList)->data)); }
    ConstIterator End() { FaceList* l = mFaceList; return ConstIterator(WrapIt(std_vector_deleter_cCollisionFace_data_void(l)->data + l->count)); }
    void CalcBBox()
    {
        cBox_Empty(&bbox);
        cBox_Include(&bbox, &sphereStartPos);
        cBox_Include(&bbox, &cVector_opAdd(&sphereStartPos, &spherePath));
        cBox_Grow(&bbox, sphereRadius);
    }
    void SetDir(const V_003BDA00& path)
    {
        cVector_opAssign(&spherePathDir, !cVector_IsZero(&spherePath) ? &cVector_GetNormalized_void(&path) : cVector_ctor_cVectorR(&V_003BDA00(), cVector_GetZero()));
    }
    void SSP2(const V_003BDA00& path)
    {
        cVector_opAssign(&spherePath, &path);
        SetDir(path);
        spherePathSquared = cVector_Dot(&path, &path);
        CalcBBox();
    }
    void SSP1(const V_003BDA00& path) { SSP2(path); }
    void SetSpherePath(V_003BDA00 path) { SSP1(path); }
};

extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(Probe_003BDA00* self, unsigned char requiredProperties, unsigned char rejectedProperties)
{
    V_003BDA00 unmodifiedStartPos = self->sphereStartPos;
    V_003BDA00 unmodifiedSpherePath = self->spherePath;
    float unmodifiedSpherePathSquared = self->spherePathSquared;
    cMovement* prevMovementInfo = 0;
    ConstIterator currFace = self->Begin();
    const ConstIterator& end = self->End();
    for (; currFace != end; ++currFace) {
        const cCollisionFace& face = *currFace;
        unsigned char properties = face.properties;
        if ((unsigned char)(properties & rejectedProperties) == 0 && (unsigned char)(properties & requiredProperties) == requiredProperties) {
            cGOBJ* currGobj = face.faceLocator->gobj;
            cMovement* currMovementInfo = currGobj->mMovement;
            if (currMovementInfo != prevMovementInfo) {
                if (prevMovementInfo || !currMovementInfo || currMovementInfo->active) {
                    V_003BDA00 endPos = AddW(self->sphereStartPos, self->spherePath);
                    if (currMovementInfo) {
                        const M& deltaTransform = currMovementInfo->deltaTransform;
                        if (!self->mWasTransformSet)
                            self->sphereStartPos = MatMulVec(deltaTransform, unmodifiedStartPos);
                        else
                            self->sphereStartPos = MatMulVec_Nested(self->mInvTransform, MatMulVec(deltaTransform, self->sphereStartPos_WorldSpace));
                    } else {
                        self->sphereStartPos = unmodifiedStartPos;
                    }
                    self->SetSpherePath(endPos - self->sphereStartPos);
                    prevMovementInfo = currMovementInfo;
                }
            }
            cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(self, &face);
        }
    }
    if (prevMovementInfo) {
        V_003BDA00 endPos = AddW(self->sphereStartPos, self->spherePath);
        self->sphereStartPos = unmodifiedStartPos;
        self->SetSpherePath(endPos - self->sphereStartPos);
    }
    if (self->collisionFeature) return 1;
    return 0;
}
#undef cVector_opAssign /* merge_units */
#undef cVector_IsZero /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cBox_Empty /* merge_units */
#undef cBox_Include /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cBox_Grow /* merge_units */
#undef std_vector_deleter_cCollisionFace_data_void /* merge_units */
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR /* merge_units */
static inline void merge_flush_func_003BDA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BDA00 */

/* merge_units: begin func_003BDF20 */
#pragma push /* merge_units */
#include "vu0_ops.h"
int cVector_IsZero(void* v) {
    return VU0_IsZero4(v);
}
static inline void merge_flush_func_003BDF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BDF20 */

/* merge_units: begin func_003BDF60 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void QQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003BDF60 {
    float x, y, z, w;
    V_003BDF60() {}
    V_003BDF60(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003BDF60(const V_003BDF60& o) { void* xx = this; QQ(this, &o); }
    V_003BDF60& operator=(const V_003BDF60& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_003BDF60 operator+(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 operator-(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 operator*(float s) const {
        V_003BDF60 c; __int128 t = 0; V_003BDF60* q = &c; const V_003BDF60* v = this;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    V_003BDF60 SubA(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory"); return c; }
    V_003BDF60 SubB(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(this), "r"(&c) : "memory"); return c; }
    V_003BDF60 SubC(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(&c), "r"(this) : "memory"); return c; }
    V_003BDF60 SubD(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&b), "r"(this) : "memory"); return c; }
    V_003BDF60 SubE(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
    V_003BDF60 SubF(const V_003BDF60& b) const { V_003BDF60 c; const V_003BDF60* bb = &b; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(this), "r"(bb), "r"(&c) : "memory"); return c; }
    V_003BDF60 SubG(const V_003BDF60& b) const { V_003BDF60 c; const V_003BDF60* tt = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(tt), "r"(&b), "r"(&c) : "memory"); return c; }
    V_003BDF60 SubP(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 S0(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 A0(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 S1(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&b), "r"(this) : "memory");
        return c;
    }
    V_003BDF60 A1(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&b), "r"(this) : "memory");
        return c;
    }
    V_003BDF60 S2(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 A2(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory");
        return c;
    }
    V_003BDF60 S3(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(this), "r"(&b), "r"(&c) : "memory");
        return c;
    }
    V_003BDF60 A3(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(this), "r"(&b), "r"(&c) : "memory");
        return c;
    }
    V_003BDF60 S4(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(&c), "r"(this) : "memory");
        return c;
    }
    V_003BDF60 S3B(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
    V_003BDF60 S4B(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
    V_003BDF60 A4B(const V_003BDF60& b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
    V_003BDF60 A4(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(&c), "r"(this) : "memory");
        return c;
    }
    V_003BDF60 S5(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(this), "r"(&c) : "memory");
        return c;
    }
    V_003BDF60 A5(const V_003BDF60& b) const {
        V_003BDF60 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(this), "r"(&c) : "memory");
        return c;
    }
    float DotV(const V_003BDF60& b) const {
        float r = 0.0f; int t;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory");
        return r;
    }
    V_003BDF60 MulB(float s) const {
        V_003BDF60 c; const V_003BDF60* v = this; __int128 t = 0; V_003BDF60* q = &c;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    float Dot2(const V_003BDF60& b) const {
        float r = 0.0f; int t;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&b), "r"(this) : "memory");
        return r;
    }
    float Dot(const V_003BDF60& b) const {
        float r = 0.0f; int t;
        __asm__ volatile("lqc2 $vf1, 0x0(%3); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&b), "r"(this) : "memory");
        return r;
    }
    float DotX(const V_003BDF60& b) const {
        float r = 0.0f; int t, u;
        __asm__ volatile("lqc2 $vf1, 0x0(%4); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %2, %1, %1; mtc1 %2, %0" : "+f"(r), "=&r"(t), "=&r"(u) : "r"(&b), "r"(this) : "memory");
        return r;
    }
    void Neg() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    V_003BDF60& N2() { V_003BDF60* p = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return *p; }
    V_003BDF60& Normalize() {
        void* xx = this;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
    unsigned char IsZero() const {
        const void* xx = this;
        int z = 0;
        int k, fl, r;
        const V_003BDF60* v = this;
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
    V_003BDF60 SubPV(V_003BDF60 b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory"); return c; }
    V_003BDF60 A2V(V_003BDF60 b) const { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory"); return c; }
    void MulOutB(float s, V_003BDF60* out) const { __int128 t = 0; const V_003BDF60* v = this; V_003BDF60* q = out; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    void MulOut(float s, V_003BDF60* out) const { __int128 t = 0; V_003BDF60* q = out; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    void MulOutR(float s, V_003BDF60*& out) const { __int128 t = 0; V_003BDF60* q = out; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); }
    struct VD0 MulD0(float s) const; struct VD0 SubD0(const V_003BDF60& b) const; struct VD0 AddD0(const V_003BDF60& b) const;
    struct VD1 MulD1(float s) const; struct VD1 SubD1(const V_003BDF60& b) const; struct VD1 AddD1(const V_003BDF60& b) const;
    struct VD2 MulD2(float s) const; struct VD2 SubD2(const V_003BDF60& b) const; struct VD2 AddD2(const V_003BDF60& b) const;
    struct VD3 MulD3(float s) const; struct VD3 SubD3(const V_003BDF60& b) const; struct VD3 AddD3(const V_003BDF60& b) const;
    struct VD4 MulD4(float s) const; struct VD4 SubD4(const V_003BDF60& b) const; struct VD4 AddD4(const V_003BDF60& b) const;
    struct VD5 MulD5(float s) const; struct VD5 SubD5(const V_003BDF60& b) const; struct VD5 AddD5(const V_003BDF60& b) const;
    struct VD6 MulD6(float s) const; struct VD6 SubD6(const V_003BDF60& b) const; struct VD6 AddD6(const V_003BDF60& b) const;
    struct VD7 MulD7(float s) const; struct VD7 SubD7(const V_003BDF60& b) const; struct VD7 AddD7(const V_003BDF60& b) const;
    struct VD8 MulD8(float s) const; struct VD8 SubD8(const V_003BDF60& b) const; struct VD8 AddD8(const V_003BDF60& b) const;
    struct VD9 MulD9(float s) const; struct VD9 SubD9(const V_003BDF60& b) const; struct VD9 AddD9(const V_003BDF60& b) const;
    V_003BDF60 Unit() const { const V_003BDF60* s = this; V_003BDF60 r = *s; V_003BDF60& n = r.N2(); return n; }
    V_003BDF60 Unit0() const { V_003BDF60 r = *this; V_003BDF60& n = r.N2(); return n; }
} __attribute__((aligned(16)));
static inline V_003BDF60 MulV(const V_003BDF60& n, float s) { V_003BDF60 m; n.MulOutB(s, &m); return m; }
static inline V_003BDF60 MulV2(const V_003BDF60& n, float s) { V_003BDF60 m; V_003BDF60* mp = &m; n.MulOutR(s, mp); return *mp; }
struct VD0 : V_003BDF60 { VD0() {} VD0(const VD0& o) { void* xx = this; QQ(this, &o); } } __attribute__((aligned(16)));
inline VD0 V_003BDF60::MulD0(float s) const { VD0 c; __int128 t = 0; VD0* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD0 V_003BDF60::SubD0(const V_003BDF60& b) const { VD0 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD0 V_003BDF60::AddD0(const V_003BDF60& b) const { VD0 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD1 : V_003BDF60 { VD1() {} VD1(const VD1& o) { QQ(this, &o); } } __attribute__((aligned(16)));
inline VD1 V_003BDF60::MulD1(float s) const { VD1 c; __int128 t = 0; VD1* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD1 V_003BDF60::SubD1(const V_003BDF60& b) const { VD1 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD1 V_003BDF60::AddD1(const V_003BDF60& b) const { VD1 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD2 : V_003BDF60 { VD2() {} VD2(const VD2& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(&o), "r"(this) : "memory"); } } __attribute__((aligned(16)));
inline VD2 V_003BDF60::MulD2(float s) const { VD2 c; __int128 t = 0; VD2* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD2 V_003BDF60::SubD2(const V_003BDF60& b) const { VD2 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD2 V_003BDF60::AddD2(const V_003BDF60& b) const { VD2 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD3 : V_003BDF60 { VD3() {} VD3(const VD3& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(&o), "r"(this) : "memory"); } } __attribute__((aligned(16)));
inline VD3 V_003BDF60::MulD3(float s) const { VD3 c; __int128 t = 0; VD3* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD3 V_003BDF60::SubD3(const V_003BDF60& b) const { VD3 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD3 V_003BDF60::AddD3(const V_003BDF60& b) const { VD3 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD4 : V_003BDF60 { VD4() {} VD4(const VD4& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
inline VD4 V_003BDF60::MulD4(float s) const { VD4 c; __int128 t = 0; VD4* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD4 V_003BDF60::SubD4(const V_003BDF60& b) const { VD4 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD4 V_003BDF60::AddD4(const V_003BDF60& b) const { VD4 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD5 : V_003BDF60 { VD5() {} VD5(const VD5& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); } } __attribute__((aligned(16)));
inline VD5 V_003BDF60::MulD5(float s) const { VD5 c; __int128 t = 0; VD5* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD5 V_003BDF60::SubD5(const V_003BDF60& b) const { VD5 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD5 V_003BDF60::AddD5(const V_003BDF60& b) const { VD5 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD6 : V_003BDF60 { VD6() {} VD6(const VD6& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(this) : "memory"); } } __attribute__((aligned(16)));
inline VD6 V_003BDF60::MulD6(float s) const { VD6 c; __int128 t = 0; VD6* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD6 V_003BDF60::SubD6(const V_003BDF60& b) const { VD6 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD6 V_003BDF60::AddD6(const V_003BDF60& b) const { VD6 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD7 : V_003BDF60 { VD7() {} VD7(const VD7& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o) : "memory"); __asm__ volatile("sq %1, 0x0(%0)" : : "r"(this), "r"(t) : "memory"); } } __attribute__((aligned(16)));
inline VD7 V_003BDF60::MulD7(float s) const { VD7 c; __int128 t = 0; VD7* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD7 V_003BDF60::SubD7(const V_003BDF60& b) const { VD7 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD7 V_003BDF60::AddD7(const V_003BDF60& b) const { VD7 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD8 : V_003BDF60 { VD8() {} VD8(const VD8& o) { const V_003BDF60* s = &o; void* d = this; QQ(d, s); } } __attribute__((aligned(16)));
inline VD8 V_003BDF60::MulD8(float s) const { VD8 c; __int128 t = 0; VD8* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD8 V_003BDF60::SubD8(const V_003BDF60& b) const { VD8 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD8 V_003BDF60::AddD8(const V_003BDF60& b) const { VD8 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
struct VD9 : V_003BDF60 { VD9() {} VD9(const VD9& o) { const V_003BDF60* s = &o; QQ(this, s); } } __attribute__((aligned(16)));
inline VD9 V_003BDF60::MulD9(float s) const { VD9 c; __int128 t = 0; VD9* q = &c; const V_003BDF60* v = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory"); return c; }
inline VD9 V_003BDF60::SubD9(const V_003BDF60& b) const { VD9 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
inline VD9 V_003BDF60::AddD9(const V_003BDF60& b) const { VD9 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory"); return c; }
static inline VD0 MulVD0(const V_003BDF60& n, float s) { VD0 m; n.MulOut(s, &m); return m; }
static inline VD1 MulVD1(const V_003BDF60& n, float s) { VD1 m; n.MulOut(s, &m); return m; }
static inline VD2 MulVD2(const V_003BDF60& n, float s) { VD2 m; n.MulOut(s, &m); return m; }
static inline VD3 MulVD3(const V_003BDF60& n, float s) { VD3 m; n.MulOut(s, &m); return m; }
static inline VD4 MulVD4(const V_003BDF60& n, float s) { VD4 m; n.MulOut(s, &m); return m; }
static inline VD5 MulVD5(const V_003BDF60& n, float s) { VD5 m; n.MulOut(s, &m); return m; }
static inline VD6 MulVD6(const V_003BDF60& n, float s) { VD6 m; n.MulOut(s, &m); return m; }
static inline VD7 MulVD7(const V_003BDF60& n, float s) { VD7 m; n.MulOut(s, &m); return m; }
static inline VD8 MulVD8(const V_003BDF60& n, float s) { VD8 m; n.MulOut(s, &m); return m; }
static inline VD9 MulVD9(const V_003BDF60& n, float s) { VD9 m; n.MulOut(s, &m); return m; }
struct VM : V_003BDF60 { VM() {} VM(const VM& o) { void* d; __int128 t; const V_003BDF60* s = &o; d = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
struct VT : V_003BDF60 { VT() {} VT(const VT& o) { void* xx = this; const V_003BDF60* s = &o; void* d; __int128 t; d = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); } VT& operator=(const V_003BDF60& o) { V_003BDF60::operator=(o); return *this; } } __attribute__((aligned(16)));
static inline VT SubT(const V_003BDF60& a, const V_003BDF60& b) { VT c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory"); return c; }
struct VN : V_003BDF60 { VN() {} VN(const VN& o) { void* xx = this; const V_003BDF60* s = &o; void* d; __int128 t; d = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
static inline VN MulN(const V_003BDF60& n, float s) { VN m; n.MulOutB(s, &m); return m; }
static inline VM MulM(const V_003BDF60& q, float s) { VM c; q.MulOut(s, &c); return c; }
static inline V_003BDF60 FS0(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory");
    return c;
}
static inline V_003BDF60 FA0(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory");
    return c;
}
static inline V_003BDF60 FS1(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&b), "r"(&a) : "memory");
    return c;
}
static inline V_003BDF60 FA1(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&b), "r"(&a) : "memory");
    return c;
}
static inline V_003BDF60 FS2(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&a), "r"(&c), "r"(&b) : "memory");
    return c;
}
static inline V_003BDF60 FA2(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&a), "r"(&c), "r"(&b) : "memory");
    return c;
}
struct VE : V_003BDF60 { VE() {} VE(const VE& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VE AddE(const V_003BDF60& a, const V_003BDF60& b) { VE c; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory"); return c; }
static inline V_003BDF60 SubE(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&a), "r"(&c), "r"(&b) : "memory"); return c; }
static inline void SubTo(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&a), "r"(c), "r"(&b) : "memory"); }
static inline void SubTo2(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(&a), "r"(&b) : "memory"); }
static inline V_003BDF60 SubW1(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; SubTo(&c, a, b); return c; }
static inline V_003BDF60 SubW2(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; SubTo2(&c, a, b); return c; }
static inline V_003BDF60 SubE2(const V_003BDF60& a, const V_003BDF60& b) { return SubE(a, b); }
static inline void SubTo3(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(&a), "r"(c) : "memory"); }
static inline void SubTo4(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&a), "r"(&b), "r"(c) : "memory"); }
static inline V_003BDF60 SubW3(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; SubTo3(&c, a, b); return c; }
static inline V_003BDF60 SubW4(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; SubTo4(&c, a, b); return c; }
static inline void ZA2(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(&a), "r"(&b) : "memory"); }
static inline void ZB2(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { ZA2(c, a, b); }
static inline void ZC2(V_003BDF60* c, const V_003BDF60& a, const V_003BDF60& b) { ZB2(c, a, b); }
static inline V_003BDF60 ZW3_2(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; ZB2(&c, a, b); return c; }
static inline V_003BDF60 ZW4_2(const V_003BDF60& a, const V_003BDF60& b) { V_003BDF60 c; ZC2(&c, a, b); return c; }
static inline V_003BDF60 FS3(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&a), "r"(&b), "r"(&c) : "memory");
    return c;
}
static inline V_003BDF60 FA3(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&a), "r"(&b), "r"(&c) : "memory");
    return c;
}
static inline V_003BDF60 FS4(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(&c), "r"(&a) : "memory");
    return c;
}
static inline V_003BDF60 FA4(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&b), "r"(&c), "r"(&a) : "memory");
    return c;
}
static inline V_003BDF60 FS5(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(&a), "r"(&c) : "memory");
    return c;
}
static inline V_003BDF60 FA5(const V_003BDF60& a, const V_003BDF60& b) {
    V_003BDF60 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(&b), "r"(&a), "r"(&c) : "memory");
    return c;
}
struct Box_003BDF60 { V_003BDF60 mn; V_003BDF60 mx; };
struct CT {
    V_003BDF60 p[3];
    V_003BDF60 n;
    unsigned char flags; char pad41[0x1F];
    V_003BDF60 v60;
};
struct VecRecordList;
extern "C" int std_vector_imp_cVector_insert(VecRecordList* list, V_003BDF60* pos, int n, V_003BDF60* value);
struct VecRecordList { int unk0; int count; V_003BDF60* data; V_003BDF60* End() { V_003BDF60** p = &data; return *p + count; } void Push(V_003BDF60* v) { std_vector_imp_cVector_insert(this, End(), 1, v); } };
extern "C" {
#if 0 /* merge_units */
extern VecRecordList* cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals;
#endif /* merge_units */
extern char cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals []; /* merge_units */
#define cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals (*(VecRecordList **)&cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals) /* merge_units */



#if 0 /* merge_units */
V_003BDF60* cCollisionFace_UnitNormal(CT* t);
#endif /* merge_units */
void* cCollisionFace_UnitNormal(char* self); /* merge_units */
namespace mu_func_003BDF60 { extern "C" V_003BDF60* cCollisionFace_UnitNormal(CT* t); } /* merge_units */
#define cCollisionFace_UnitNormal mu_func_003BDF60::cCollisionFace_UnitNormal /* merge_units */



float cVector_X_void(V_003BDF60* v);
#if 0 /* merge_units */
float cVector_Y_void(V_003BDF60* v);
#endif /* merge_units */
float cVector_Y_void(void*); /* merge_units */
namespace mu_func_003BDF60 { extern "C" float cVector_Y_void(V_003BDF60* v); } /* merge_units */
#define cVector_Y_void mu_func_003BDF60::cVector_Y_void /* merge_units */


float cVector_Z_void(V_003BDF60* v);
float Math_Fabs(float f);
#if 0 /* merge_units */
V_003BDF60* cCollisionFace_Vertex(CT* t, int i);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" V_003BDF60* cCollisionFace_Vertex(CT* t, int i); } /* merge_units */
#define cCollisionFace_Vertex mu_func_003BDF60::cCollisionFace_Vertex /* merge_units */



void cVector_opSub(V_003BDF60* out, const V_003BDF60* a, const V_003BDF60* b);

#if 0 /* merge_units */
int CheckPotentiallyStoppedByTaperingSpace(V_003BDF60* a, V_003BDF60* b, VecRecordList* l);
#endif /* merge_units */
struct V_003BF260; /* merge_units */
struct ArrV; /* merge_units */
unsigned char CheckPotentiallyStoppedByTaperingSpace(const V_003BF260& moveDir, const V_003BF260& faceNormal, const ArrV& prev); /* merge_units */
namespace mu_func_003BDF60 { extern "C" int CheckPotentiallyStoppedByTaperingSpace(V_003BDF60* a, V_003BDF60* b, VecRecordList* l); } /* merge_units */
#define CheckPotentiallyStoppedByTaperingSpace mu_func_003BDF60::CheckPotentiallyStoppedByTaperingSpace /* merge_units */



#if 0 /* merge_units */
void cBox_Empty(Box_003BDF60* b);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" void cBox_Empty(Box_003BDF60* b); } /* merge_units */
#define cBox_Empty mu_func_003BDF60::cBox_Empty /* merge_units */



#if 0 /* merge_units */
void cBox_Include(Box_003BDF60* b, const V_003BDF60* v);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" void cBox_Include(Box_003BDF60* b, const V_003BDF60* v); } /* merge_units */
#define cBox_Include mu_func_003BDF60::cBox_Include /* merge_units */



#if 0 /* merge_units */
void cVector_opAdd(V_003BDF60* out, V_003BDF60* a, V_003BDF60* b);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" void cVector_opAdd(V_003BDF60* out, V_003BDF60* a, V_003BDF60* b); } /* merge_units */
#define cVector_opAdd mu_func_003BDF60::cVector_opAdd /* merge_units */



#if 0 /* merge_units */
void cBox_Grow(Box_003BDF60* b, float r);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" void cBox_Grow(Box_003BDF60* b, float r); } /* merge_units */
#define cBox_Grow mu_func_003BDF60::cBox_Grow /* merge_units */



int std_vector_imp_cVector_insert(VecRecordList* list, V_003BDF60* pos, int n, V_003BDF60* value);
}
struct CQ_003BDF60 {
    unsigned char b0; char pad1[0xF];
    V_003BDF60 v10; char pad20[0x20];
    V_003BDF60 v40; char pad50[0x10];
    V_003BDF60 v60;
    V_003BDF60 v70; char pad80[0x10];
    V_003BDF60 v90;
    float fA0; char padA4[0xC];
    Box_003BDF60 box;
    int xD0; float fD4; float fD8; char padDC[4];
    V_003BDF60 vE0; char padF0[0x10];
    float f100, f104, f108, f10C;
    unsigned char b110; char pad111[3]; float f114; unsigned char b118; unsigned char b119;
    V_003BDF60 Dest() const { return vE0 + v70; }
    void UM3() {
        fA0 = v70.Dot2(v70);
        cBox_Empty(&box);
        cBox_Include(&box, &vE0);
        V_003BDF60 t;
        cVector_opAdd(&t, &vE0, &v70);
        cBox_Include(&box, &t);
        cBox_Grow(&box, fD4);
    }
    void UM2() { UM3(); }
    void UM1() { UM2(); }
    void UpdateMove() { UM1(); }
};
#if 0 /* merge_units */
extern "C" unsigned char cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices(CQ_003BDF60* q, CT* tri, void* r);
#endif /* merge_units */
namespace mu_func_003BDF60 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices(CQ_003BDF60* q, CT* tri, void* r); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices mu_func_003BDF60::cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices /* merge_units */


static inline unsigned char TriBoxOverlap(CT* tri, Box_003BDF60* b)
{
    int r;
    V_003BDF60* p0 = &tri->p[0];
    V_003BDF60* p1;
    V_003BDF60* p2;
    p2 = &tri->p[2];
    p1 = &tri->p[1];
    V_003BDF60* mn = &b->mn;
    V_003BDF60* mx = &b->mx;
    asm {
        .set noreorder
        lqc2 vf1, 0(p0)
        lqc2 vf2, 0(p1)
        vmax.xyz vf5, vf1, vf2
        vmini.xyz vf4, vf1, vf2
        lqc2 vf3, 0(p2)
        vmax.xyz vf5, vf5, vf3
        vmini.xyz vf4, vf4, vf3
        lqc2 vf6, 0(mn)
        vsub.xyz vf7, vf5, vf6
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf6, 0(mx)
        vsub.xyz vf7, vf6, vf4
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Clamp(float x, float lo, float hi) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2; min.s %0, %0, %3" : "+f"(r) : "f"(x), "f"(lo), "f"(hi)); return r; }
static inline float Sign(float x) { return x > 0.0f ? 1.0f : -1.0f; }
static inline bool InUnit(float u, float v) { return u >= 0.0f && v >= 0.0f; }
static inline bool PIT3(CT* tri, const V_003BDF60* P)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(tri)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(tri)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(tri)));
    if (!(ax <= ay)) { if (!(az <= ax)) axis = 2; else axis = 0; }
    else { if (!(ay <= az)) axis = 1; else axis = 2; }
    V_003BDF60 e1; cVector_opSub(&e1, cCollisionFace_Vertex(tri, 1), cCollisionFace_Vertex(tri, 0));
    V_003BDF60 e2; cVector_opSub(&e2, cCollisionFace_Vertex(tri, 2), cCollisionFace_Vertex(tri, 0));
    V_003BDF60 d; cVector_opSub(&d, P, cCollisionFace_Vertex(tri, 0));
    float u, v;
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * d.y - e2.y * d.z);
        v = inv * (d.z * e1.y - d.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * d.z - e2.z * d.x);
        v = inv * (d.x * e1.z - d.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * d.x - e2.x * d.y);
        v = inv * (d.y * e1.x - d.x * e1.y);
        break;
    }
    }
    bool r = false;
    if (InUnit(u, v) && u + v <= 1.0f) r = true;
    return r;
}
static inline bool PIT2(CT* tri, const V_003BDF60* P) { return PIT3(tri, P); }
static inline bool PIT1(CT* tri, const V_003BDF60* P) { return PIT2(tri, P); }
static inline bool PointInTri(CT* tri, const V_003BDF60* P) { return PIT1(tri, P); }
static inline int Is(unsigned char m, int k) { return m == k; }
static inline bool A1(CQ_003BDF60* q)
{
    unsigned char m = q->b110;
    return Is(m, 4) || Is(m, 5);
}
static inline bool A2(CQ_003BDF60* q) { bool r = true; if (!A1(q) && !Is(q->b110, 1)) r = false; return r; }
static inline bool A3(CQ_003BDF60* q) { bool r = true; if (!A2(q) && !Is(q->b110, 2)) r = false; return r; }
static inline bool A4(CQ_003BDF60* q) { bool r = true; if (!A3(q) && !Is(q->b110, 3)) r = false; return r; }
static inline bool Allowed(CQ_003BDF60* q) { bool r = false; if (A4(q) && q->b118) r = true; return r; }


extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_cCollisionFaceR(CQ_003BDF60* q, CT* tri)
{
    unsigned char hit = 0;
    if (!TriBoxOverlap(tri, &q->box))
        return 0;
    V_003BDF60 d = q->vE0 - tri->p[0];
    float dist = d.DotX(tri->n);
    if ((tri->flags & 2) && dist < 0.0f) {
        tri->n.Neg();
        dist = -dist;
    }
    if (!(dist < q->f108)) {
        float nd = -q->v90.Dot(tri->n);
        if (!(nd < q->f100)) {
            float md = -q->v70.Dot(tri->n);
            if (dist - md <= q->f10C) {
                unsigned char pri0 = 0;
                if (Allowed(q)) { V_003BDF60* tn = &tri->n; if (CheckPotentiallyStoppedByTaperingSpace(&q->v90, tn, cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals))
                    pri0 = 1; }
                unsigned char pri = pri0;
                if ((!(nd < q->f104) || pri) && !(md <= 0.0f)) {
                    if (q->b110 && !pri)
                        return 0;
                    float t = Clamp((dist - q->fD4) / md, 0.0f, 1.0f);
                    VM move = MulM(q->v70, t);
                    V_003BDF60 P = q->vE0.S4B(MulN(tri->n, q->fD4)) + move;
                    if (PointInTri(tri, &P)) {
                        q->b0 = 1;
                        q->v10 = tri->n;
                        q->v40 = P;
                        q->v70 = move;
                        q->UpdateMove();
                        hit = 1;
                    } else {
                        hit = cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices(q, tri, 0);
                    }
                } else {
                    if (!q->b110)
                        return 0;
                    VE e = AddE(q->vE0, q->v70);
                    V_003BDF60 ep = SubW2(e, tri->p[0]);
                    float dd = ep.Dot(tri->n);
                    V_003BDF60 proj = e - tri->n.MulB(dd);
                    if (PointInTri(tri, &proj)) {
                        switch (q->b110) {
                        case 1: case 5: case 4: break;
                        default: return 0;
                        }
                        q->b0 = 1;
                        { V_003BDF60* tn = &tri->n; q->v10 = *tn; }
                        q->v40 = proj;
                        if (!(nd < 0.0f) && dd < q->fD4) {
                            q->v70 = proj.A4B(MulN(tri->n, q->fD4)) - q->vE0;
                            q->v90 = !q->v70.IsZero() ? q->v70.Unit() : V_003BDF60(0.0f, 0.0f, 0.0f, 0.0f);
                            q->UpdateMove();
                        }
                        hit = 1;
                    } else {
                        if (q->b110 != 4 && q->b110 != 5 && q->b110 != 2 && q->b110 != 3) return 0;
                        if (cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices(q, tri, 0)) {
                            unsigned char pri20 = 0;
                            if (q->b118 && CheckPotentiallyStoppedByTaperingSpace(&q->v90, &q->v10, cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals))
                                pri20 = 1;
                            unsigned char pri2 = pri20;
                            if (!pri2) {
                                V_003BDF60 n2 = q->v10;
                                V_003BDF60 s = q->Dest();
                                V_003BDF60 w = e - s;
                                float d = w.DotV(n2);
                                VT t = SubT(e, n2 * d);
                                q->v70 = t.S3B(q->vE0);
                                if (q->b110 == 5 || q->b110 == 3) {
                                    if (Sign(q->v70.z) == Sign(n2.z)) {
                                        n2.z *= q->f114;
                                        if (n2.IsZero()) {
                                            n2 = q->v10;
                                        } else {
                                            n2.Normalize();
                                            t = e - n2 * w.DotV(n2);
                                            q->v70 = ZW3_2(t, q->vE0);
                                        }
                                    }
                                }
                                q->v90 = !q->v70.IsZero() ? q->v70.Unit0() : V_003BDF60(0.0f, 0.0f, 0.0f, 0.0f);
                                q->UpdateMove();
                            }
                            hit = 1;
                        }
                    }
                }
            }
        }
    }
    if (hit) {
        { V_003BDF60* s = &tri->v60; QQ(&q->v60, s); }
        cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals->Push(&q->v10);
    }
    return hit;
}
#undef cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals /* merge_units */
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
#undef CheckPotentiallyStoppedByTaperingSpace /* merge_units */
#undef cBox_Empty /* merge_units */
#undef cBox_Include /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cBox_Grow /* merge_units */
#undef cCollisionProbe_SphereSweptRay_TestFaceEdgesAndVertices /* merge_units */
static inline void merge_flush_func_003BDF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BDF60 */

/* merge_units: begin func_003BF250 */
#pragma push /* merge_units */
void* cCollisionFace_UnitNormal(char* self) {
    return self + 48;
}
static inline void merge_flush_func_003BF250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF250 */

/* merge_units: begin func_003BF260 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V_003BF260 {
    float x, y, z, w;
    V_003BF260() {}
    V_003BF260(const V_003BF260& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
static inline void AddV(V_003BF260* r, const V_003BF260* a, const V_003BF260* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline V_003BF260 operator+(const V_003BF260& a, const V_003BF260& b) { V_003BF260 r; AddV(&r, &a, &b); return r; }
static inline float Dot3(const V_003BF260* a, const V_003BF260* b)
{
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
static inline unsigned char IsZero(const V_003BF260* v)
{
    int k, f, r;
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
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return (unsigned char)r;
}
static inline void Normalize(V_003BF260* v)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory");
}
struct W { const V_003BF260* p; W(const V_003BF260* q) : p(q) {} };
struct CIt {
    const V_003BF260* p;
    CIt(const W& w) : p(w.p) {}
    const V_003BF260& operator*() const { return *p; }
    CIt& operator++() { p++; return *this; }
};
static inline bool operator==(const CIt& a, const CIt& b) { const V_003BF260* bp = b.p; return a.p == bp; }
static inline bool operator!=(const CIt& a, const CIt& b) { return !(a == b); }
struct ArrV { int p0; int count; int p8; unsigned char canExpand; };
extern "C" V_003BF260** std_vector_deleter_cVector_data(const ArrV* a);
static inline CIt Begin(const ArrV& a) { return CIt(W(*std_vector_deleter_cVector_data(&a))); }
static inline CIt End(const ArrV& a) { return CIt(W(*std_vector_deleter_cVector_data(&a) + a.count)); }

extern "C" unsigned char CheckPotentiallyStoppedByTaperingSpace(const V_003BF260& moveDir, const V_003BF260& faceNormal, const ArrV& prev)
{
    CIt curr = Begin(prev);
    CIt end = End(prev);
    for (; curr != end; ++curr) {
        const V_003BF260& currNormal = *curr;
        if (Dot3(&faceNormal, &currNormal) < 0.0f) {
            V_003BF260 combinedNormal = faceNormal + currNormal;
            if (Dot3(&moveDir, &combinedNormal) < 0.0f) {
                if (!IsZero(&combinedNormal)) {
                    Normalize(&combinedNormal);
                    if (Dot3(&moveDir, &combinedNormal) < -0.866f) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
static inline void merge_flush_func_003BF260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF260 */

/* merge_units: begin func_003BF460 */
#pragma push /* merge_units */
extern int cCollisionProbe_SphereSweptRay_DetectForCollision_uchar_uchar(int);

int ColQuery_ExecuteThunk(int a0) {
    return cCollisionProbe_SphereSweptRay_DetectForCollision_uchar_uchar(a0);
}
static inline void merge_flush_func_003BF460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF460 */

/* merge_units: begin func_003BF470 */
#pragma push /* merge_units */
static inline void QF470(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
typedef struct LosResult { signed char hit; char pad[0xF]; V4 a; V4 b; V4 c; V4 d; V4 e; V4 f; } LosResult;
typedef struct LosHit { signed char hit; char pad[0xF]; V4 p; V4 n; V4 t; V4 r; V4 q; } LosHit;
extern void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(LosResult* r, void* x, V4* a, V4* b, int k, float f0, float f1, float f2, float f3, float f4);
void Los_CombineResult(LosResult* r, LosHit* h, void* x)
{
    cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(r, x, &h->q, &h->r, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    r->hit = h->hit;
    QF470(&r->a, &h->p);
    { void* xx = &r->b; }
    QF470(&r->b, &h->p);
    { void* xx = &r->c; }
    QF470(&r->c, &h->p);
    { void* xx = &r->d; }
    QF470(&r->d, &h->n);
    { void* xx = &r->e; }
    QF470(&r->e, &h->n);
    QF470(&r->f, &h->t);
}
static inline void merge_flush_func_003BF470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF470 */

/* merge_units: begin func_003BF540 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies as GCC-style volatile asm; the unused xx keeps retail's dead addiu; local decl order picks the copy registers */
struct V_003BF540 {
    float x, y, z, w;
    V_003BF540() {}
    V_003BF540& operator=(const V_003BF540& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct CQ_003BF540 {
    signed char b0; char pad1[0xF];
    V_003BF540 v10; char pad20[0x20];
    V_003BF540 v40; char pad50[0x20];
    V_003BF540 v70; char pad80[0x10];
    V_003BF540 v90;
    float fA0; char padA4[0xC];
    char boxB0[0x20];
    int xD0; float fD4; float fD8; char padDC[4];
    V_003BF540 vE0; char padF0[0x10];
    float f100, f104, f108, f10C;
    unsigned char b110; char pad111[3]; float f114; unsigned char b118; unsigned char b119;
};
extern "C" {
extern signed char D_004E1D88;
#if 0 /* merge_units */
extern V_003BF540 D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(V_003BF540*)&D_004E1D90) /* merge_units */


#if 0 /* merge_units */
extern void* cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals;
#endif /* merge_units */
#define cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals (*(void **)&cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals) /* merge_units */



#if 0 /* merge_units */
void cVector_opAssign(V_003BF540* d, const V_003BF540* s);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" void cVector_opAssign(V_003BF540* d, const V_003BF540* s); } /* merge_units */
#define cVector_opAssign mu_func_003BF540::cVector_opAssign /* merge_units */




#if 0 /* merge_units */
int cVector_IsZero(V_003BF540* v);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" int cVector_IsZero(V_003BF540* v); } /* merge_units */
#define cVector_IsZero mu_func_003BF540::cVector_IsZero /* merge_units */



#if 0 /* merge_units */
void cVector_GetNormalized_void(V_003BF540* out, V_003BF540* v);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" void cVector_GetNormalized_void(V_003BF540* out, V_003BF540* v); } /* merge_units */
#define cVector_GetNormalized_void mu_func_003BF540::cVector_GetNormalized_void /* merge_units */



#if 0 /* merge_units */
V_003BF540* cVector_GetZero(void);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" V_003BF540* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_003BF540::cVector_GetZero /* merge_units */



#if 0 /* merge_units */
V_003BF540* cVector_ctor_cVectorR(V_003BF540* d, V_003BF540* s);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" V_003BF540* cVector_ctor_cVectorR(V_003BF540* d, V_003BF540* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_003BF540::cVector_ctor_cVectorR /* merge_units */




#if 0 /* merge_units */
float cVector_Dot(V_003BF540* a, V_003BF540* b);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" float cVector_Dot(V_003BF540* a, V_003BF540* b); } /* merge_units */
#define cVector_Dot mu_func_003BF540::cVector_Dot /* merge_units */



void cBox_Empty(void* b);
#if 0 /* merge_units */
void cBox_Include(void* b, V_003BF540* v);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" void cBox_Include(void* b, V_003BF540* v); } /* merge_units */
#define cBox_Include mu_func_003BF540::cBox_Include /* merge_units */



#if 0 /* merge_units */
void cVector_opAdd(V_003BF540* out, V_003BF540* a, V_003BF540* b);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" void cVector_opAdd(V_003BF540* out, V_003BF540* a, V_003BF540* b); } /* merge_units */
#define cVector_opAdd mu_func_003BF540::cVector_opAdd /* merge_units */



#if 0 /* merge_units */
void cBox_Grow(void* b, float r);
#endif /* merge_units */
namespace mu_func_003BF540 { extern "C" void cBox_Grow(void* b, float r); } /* merge_units */
#define cBox_Grow mu_func_003BF540::cBox_Grow /* merge_units */



void std_vector_deleter_cVector_clear(void* l);
}
static inline const V_003BF540& Zero()
{
    if (!D_004E1D88) {
        D_004E1D88 = 1;
        D_004E1D90.x = 0.0f;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
extern "C" void cCollisionProbe_SphereSweptRay_Reset_CommonCode(CQ_003BF540* q, int a1, V_003BF540* org, V_003BF540* dir, unsigned char k, float r, float f0, float f1, float f2, float f3)
{
    q->xD0 = a1;
    q->fD4 = r;
    q->fD8 = r * r;
    { void* d = &q->vE0; __int128 t; const void* s = org; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    cVector_opAssign(&q->v70, dir);
    {
        V_003BF540 a, b;
        cVector_opAssign(&q->v90, !(cVector_IsZero(&q->v70) != 0) ? (cVector_GetNormalized_void(&a, dir), &a) : cVector_ctor_cVectorR(&b, cVector_GetZero()));
    }
    q->fA0 = cVector_Dot(dir, dir);
    q->f100 = f0;
    q->f104 = f1;
    q->f108 = f2;
    q->f10C = f3;
    q->b0 = 0;
    q->v10 = Zero();
    q->v40 = Zero();
    q->b110 = 0;
    q->f114 = 1.0f;
    q->b118 = 1;
    q->b119 = k;
    cBox_Empty(q->boxB0);
    cBox_Include(q->boxB0, &q->vE0);
    {
        V_003BF540 t;
        cVector_opAdd(&t, &q->vE0, &q->v70);
        cBox_Include(q->boxB0, &t);
    }
    cBox_Grow(q->boxB0, q->fD4);
    std_vector_deleter_cVector_clear(cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals);
}
#undef D_004E1D90 /* merge_units */
#undef cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_IsZero /* merge_units */
#undef cVector_GetNormalized_void /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cBox_Include /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cBox_Grow /* merge_units */
static inline void merge_flush_func_003BF540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF540 */

/* merge_units: begin func_003BF750 */
#pragma push /* merge_units */
extern void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc_2(void* q, float a, float b, float c, float d, float e, float f, float g);
/* Calls cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc_2 with the last two parameters zeroed. */
void ColQuery_InitTransformedThunk(void* q, float a, float b, float c, float d, float e)
{
    cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc_2(q, a, b, c, d, e, 0.0f, 0.0f);
}
static inline void merge_flush_func_003BF750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BF750 */

/* merge_units: begin ColFaceList_TransformAndClip */
#pragma push /* merge_units */
#include "vc_copy.h"

typedef struct Mtx { V4 r[4]; } Mtx;
typedef struct VecE { int cap; int n; } VecE;
#if 0 /* merge_units */
extern void* std_vector_cCollisionFace_opIndex(VecE* v, int index);
#endif /* merge_units */
struct Elem112; struct Elem112 * std_vector_cCollisionFace_opIndex(); /* merge_units */
#define std_vector_cCollisionFace_opIndex(...) ((void *)std_vector_cCollisionFace_opIndex(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern V4* cCollisionFace_Vertex(void* base, int i);
#endif /* merge_units */



#if 0 /* merge_units */
extern V4* cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */




extern V4 cVector_GetTransformed(V4* vp, Mtx* m);
#if 0 /* merge_units */
extern int cVector_YLessEqual(V4* p, float x);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct A1_P1; /* merge_units */
#pragma pop /* merge_units */
int cVector_YLessEqual(struct A1_P1* p, float x); /* merge_units */


#if 0 /* merge_units */
extern void ColFaceList_ClipFaceAgainstPlane(void* e, VecE* v, int i, float f, V4* t);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct CTri; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct CMesh; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V4_ceList_ClipFaceAgainstPlane; /* merge_units */
#pragma pop /* merge_units */
void ColFaceList_ClipFaceAgainstPlane(struct CTri* q, struct CMesh* mesh, int idx, struct V4_ceList_ClipFaceAgainstPlane* v, float h); /* merge_units */


#if 0 /* merge_units */
extern void cCollisionFace_ProjectAndSetNormal(void* e, V4* t);
#endif /* merge_units */
void cCollisionFace_ProjectAndSetNormal(); /* merge_units */





#pragma opt_rotateloops off
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
void ColFaceList_TransformAndClip(VecE* v, Mtx* mtx, float f) { extern V4* cCollisionFace_Vertex(void* base, int i); extern V4* cVector_opAssign(V4* d, V4* s); extern int cVector_YLessEqual(V4* p, float x); extern void ColFaceList_ClipFaceAgainstPlane(void* e, VecE* v, int i, float f, V4* t); /* merge_units */
    int i;
    for (i = v->n - 1; i >= 0; i--) {
        Mtx m;
        void* e;
        V4 t[3];
        V4 r0;
        V4 r1;
        V4 r2;
        Mtx* pm;
        Mtx* d;
        __int128 qa;
        __int128 qb;
        d = &m;
        asm { .set reorder; lq qa, 0x0(mtx); lq qb, 0x10(mtx); sq qa, 0x0(d); lq qa, 0x20(mtx); sq qb, 0x10(d); lq qb, 0x30(mtx); sq qa, 0x20(d); sq qb, 0x30(d) }
        pm = &m;
        e = std_vector_cCollisionFace_opIndex(v, i);
        cVector_ctor_void(&t[0]);
        cVector_ctor_void(&t[1]);
        cVector_ctor_void(&t[2]);
        r0 = cVector_GetTransformed(cCollisionFace_Vertex(e, 0), pm);
        cVector_opAssign(&t[0], &r0);
        r1 = cVector_GetTransformed(cCollisionFace_Vertex(e, 1), pm);
        cVector_opAssign(&t[1], &r1);
        r2 = cVector_GetTransformed(cCollisionFace_Vertex(e, 2), pm);
        cVector_opAssign(&t[2], &r2);
        if (cVector_YLessEqual(&t[0], f) || cVector_YLessEqual(&t[1], f) || cVector_YLessEqual(&t[2], f)) {
            ColFaceList_ClipFaceAgainstPlane(e, v, i, f, t);
        } else {
            cCollisionFace_ProjectAndSetNormal(e, t);
        }
    }
}
#undef std_vector_cCollisionFace_opIndex /* merge_units */
static inline void merge_flush_ColFaceList_TransformAndClip(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ColFaceList_TransformAndClip */

/* merge_units: begin cCollisionFace_ProjectAndSetNormal */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cVector_opSub(V4* out, V4* a, V4* b);
#endif /* merge_units */



extern void cVector_Cross(V4* out, V4* a, V4* b);
#if 0 /* merge_units */
extern float cCollisionFace_GetNormalSign(V4* p);
#endif /* merge_units */
float cCollisionFace_GetNormalSign(); /* merge_units */





extern void cVector_opMul(V4* out, V4* v, float s);
extern V4* cVector_Normalize_void(V4* v);
#if 0 /* merge_units */
extern V4* cVector_ctor_cVectorR(V4* d, V4* s);
#endif /* merge_units */




extern void cCollisionFace_SetUnitNormal(V4* p, V4* v);
#pragma push
#pragma opt_unroll_loops off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void cCollisionFace_ProjectAndSetNormal(V4* dst, V4* src) { extern void cVector_opSub(V4* out, V4* a, V4* b); extern V4* cVector_ctor_cVectorR(V4* d, V4* s); /* merge_units */
    V4 a;
    V4 b;
    V4 e;
    V4 d;
    V4 c;
    int i;
    for (i = 0; i < 3; i++) {
        float inv = 1.0f / src[i].y;
        src[i].x = src[i].x * inv;
        src[i].z = src[i].z * inv;
        /* asm quad copy: keeps the i++ scheduled between lq and sq */
        VCopyF(&dst[i], &src[i]);
    }
    cVector_opSub(&a, &dst[1], &dst[0]);
    cVector_opSub(&b, &dst[2], &dst[0]);
    cVector_Cross(&c, &a, &b);
    cVector_opMul(&d, &c, cCollisionFace_GetNormalSign(dst));
    cVector_ctor_cVectorR(&e, cVector_Normalize_void(&d));
    cCollisionFace_SetUnitNormal(dst, &e);
}
#pragma pop
static inline void merge_flush_cCollisionFace_ProjectAndSetNormal(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCollisionFace_ProjectAndSetNormal */

/* merge_units: begin cCollisionFace_GetNormalSign */
#pragma push /* merge_units */
typedef struct B4Track { char pad[3]; unsigned char type; char pad2[0x14]; int f18; } B4Track;
typedef struct B4Anim { int f0; B4Track** tracks; } B4Anim;
typedef struct B4Obj5 { char pad[0x60]; int idx; B4Anim* anim; } B4Obj5;
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(B4Track*, int*);
float cCollisionFace_GetNormalSign(B4Obj5* p) {
    int idx = p->idx;
    B4Track* t = p->anim->tracks[0];
    float* v;
    if (t->type < 4) {
        int k[1];
        k[0] = t->f18;
        v = (float*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(t, k) + idx * 64);
    } else if (t->type < 5) {
        int k[1];
        k[0] = t->f18;
        v = (float*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(t, k) + idx * 32);
    } else {
        int k[1];
        k[0] = t->f18;
        v = (float*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(t, k) + idx * 16);
    }
    if (*v > 0.0f) return 1.0f;
    return -1.0f;
}
static inline void merge_flush_cCollisionFace_GetNormalSign(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCollisionFace_GetNormalSign */

/* merge_units: begin ColFaceList_ClipFaceAgainstPlane */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma always_inline on
#pragma inline_depth(8)
/* ColFaceList_ClipFaceAgainstPlane: clips triangle q (corner positions v[3]) against the plane y = h, keeping the part
 * above it. Nothing left: the mesh slot idx is overwritten by the last triangle and the mesh shrinks.
 * Three corners: q is rebuilt from them; four: q takes corners 0,1,2 and a copy of q takes 0,2,3 and
 * is appended. Corners are divided through by their y before use. */
struct V4_ceList_ClipFaceAgainstPlane;
/* plain quadword copy (lq/sq) */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" {
#if 0 /* merge_units */
V4_ceList_ClipFaceAgainstPlane* cVector_ctor_void(V4_ceList_ClipFaceAgainstPlane* v);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" V4_ceList_ClipFaceAgainstPlane* cVector_ctor_void(V4_ceList_ClipFaceAgainstPlane* v); } /* merge_units */
#define cVector_ctor_void mu_ColFaceList_ClipFaceAgainstPlane::cVector_ctor_void /* merge_units */


#if 0 /* merge_units */
V4_ceList_ClipFaceAgainstPlane* cVector_ctor_cVectorR(V4_ceList_ClipFaceAgainstPlane* d, const V4_ceList_ClipFaceAgainstPlane* s);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" V4_ceList_ClipFaceAgainstPlane* cVector_ctor_cVectorR(V4_ceList_ClipFaceAgainstPlane* d, const V4_ceList_ClipFaceAgainstPlane* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_ColFaceList_ClipFaceAgainstPlane::cVector_ctor_cVectorR /* merge_units */


}
/* copy constructor out of line (cVector_ctor_cVectorR); assignment is a quadword copy whose dead xx
 * reproduces retail's duplicated source addiu */
struct V4_ceList_ClipFaceAgainstPlane {
    float x, y, z, w;
    V4_ceList_ClipFaceAgainstPlane() {}
    V4_ceList_ClipFaceAgainstPlane(const V4_ceList_ClipFaceAgainstPlane& o) { cVector_ctor_cVectorR(this, &o); }
    V4_ceList_ClipFaceAgainstPlane& operator=(const V4_ceList_ClipFaceAgainstPlane& o) { void* xx = (void*)&o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct V4p { float x, y, z, w; } __attribute__((aligned(16)));
struct UvX { char pad[0x10]; };
struct UvY { char pad[0x10]; };
struct CTri;
extern "C" void cCollisionFace_ctor_cCollisionFaceR(CTri* d, const CTri* s);
/* the copy constructor is the out-of-line cCollisionFace_ctor_cCollisionFaceR */
struct CTri {
    CTri(const CTri& o) { cCollisionFace_ctor_cCollisionFaceR(this, &o); }
    V4p v[4];
    UvX uv;
    unsigned char b50, b51, b52;
    char pad53[0xD];
    UvY uv2;
};
struct CMesh { int x0; int count; CTri* data; };

extern "C" {
#if 0 /* merge_units */
V4_ceList_ClipFaceAgainstPlane cVector_opSub(const V4_ceList_ClipFaceAgainstPlane* a, const V4_ceList_ClipFaceAgainstPlane* b);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" V4_ceList_ClipFaceAgainstPlane cVector_opSub(const V4_ceList_ClipFaceAgainstPlane* a, const V4_ceList_ClipFaceAgainstPlane* b); } /* merge_units */
#define cVector_opSub mu_ColFaceList_ClipFaceAgainstPlane::cVector_opSub /* merge_units */


#if 0 /* merge_units */
float cVector_Y_void(const V4_ceList_ClipFaceAgainstPlane* v);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" float cVector_Y_void(const V4_ceList_ClipFaceAgainstPlane* v); } /* merge_units */
#define cVector_Y_void mu_ColFaceList_ClipFaceAgainstPlane::cVector_Y_void /* merge_units */


#if 0 /* merge_units */
V4_ceList_ClipFaceAgainstPlane cVector_opMul(const V4_ceList_ClipFaceAgainstPlane* v, float k);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" V4_ceList_ClipFaceAgainstPlane cVector_opMul(const V4_ceList_ClipFaceAgainstPlane* v, float k); } /* merge_units */
#define cVector_opMul mu_ColFaceList_ClipFaceAgainstPlane::cVector_opMul /* merge_units */


#if 0 /* merge_units */
V4_ceList_ClipFaceAgainstPlane cVector_opAdd(const V4_ceList_ClipFaceAgainstPlane* a, const V4_ceList_ClipFaceAgainstPlane* b);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" V4_ceList_ClipFaceAgainstPlane cVector_opAdd(const V4_ceList_ClipFaceAgainstPlane* a, const V4_ceList_ClipFaceAgainstPlane* b); } /* merge_units */
#define cVector_opAdd mu_ColFaceList_ClipFaceAgainstPlane::cVector_opAdd /* merge_units */


#if 0 /* merge_units */
void cVector_opAssign(void* d, const void* s);
#endif /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void cVector_opAssign(void* d, const void* s); } /* merge_units */
#define cVector_opAssign mu_ColFaceList_ClipFaceAgainstPlane::cVector_opAssign /* merge_units */


void cVector_SetZero(V4_ceList_ClipFaceAgainstPlane* v);
float* cVector_X_void_2(V4_ceList_ClipFaceAgainstPlane* v);
float* cVector_Y_void_2(V4_ceList_ClipFaceAgainstPlane* v);
float* cVector_Z_void_2(V4_ceList_ClipFaceAgainstPlane* v);
void cCollisionModel_FaceProperties_opAssign(UvX* d, const UvX* s);
void cCollisionModel_FaceLocator_opAssign(UvY* d, const UvY* s);
#if 0 /* merge_units */
void std_vector_cCollisionFace_pop_back(CMesh* m);
#endif /* merge_units */
struct Counted; /* merge_units */
void std_vector_cCollisionFace_pop_back(Counted* self); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void std_vector_cCollisionFace_pop_back(CMesh* m); } /* merge_units */
#define std_vector_cCollisionFace_pop_back mu_ColFaceList_ClipFaceAgainstPlane::std_vector_cCollisionFace_pop_back /* merge_units */




#if 0 /* merge_units */
void QTable_Set_3C01B0(CTri* t, int i, V4_ceList_ClipFaceAgainstPlane* v);
#endif /* merge_units */
void QTable_Set_3C01B0(Q* table, int index, Q* value); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void QTable_Set_3C01B0(CTri* t, int i, V4_ceList_ClipFaceAgainstPlane* v); } /* merge_units */
#define QTable_Set_3C01B0 mu_ColFaceList_ClipFaceAgainstPlane::QTable_Set_3C01B0 /* merge_units */




#if 0 /* merge_units */
void cCollisionFace_UpdateUnitNormal(CTri* t);
#endif /* merge_units */
struct cCollisionFace_isionFace_UpdateUnitNormal; /* merge_units */
void cCollisionFace_UpdateUnitNormal(cCollisionFace_isionFace_UpdateUnitNormal* self); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void cCollisionFace_UpdateUnitNormal(CTri* t); } /* merge_units */
#define cCollisionFace_UpdateUnitNormal mu_ColFaceList_ClipFaceAgainstPlane::cCollisionFace_UpdateUnitNormal /* merge_units */




void cCollisionFace_ctor_cCollisionFaceR(CTri* d, const CTri* s);
#if 0 /* merge_units */
void std_vector_cCollisionFace_push_back(CMesh* m, CTri* t);
#endif /* merge_units */
struct Vec112; /* merge_units */
struct Elem112; /* merge_units */
int std_vector_cCollisionFace_push_back(Vec112* v, Elem112* value); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void std_vector_cCollisionFace_push_back(CMesh* m, CTri* t); } /* merge_units */
#define std_vector_cCollisionFace_push_back mu_ColFaceList_ClipFaceAgainstPlane::std_vector_cCollisionFace_push_back /* merge_units */





void cCollisionFace_dtor(CTri* t, int flag);
void ColFaceList_ClipFaceAgainstPlane(CTri* q, CMesh* mesh, int idx, V4_ceList_ClipFaceAgainstPlane* v, float h);
}

static inline V4_ceList_ClipFaceAgainstPlane ClipEdge(const V4_ceList_ClipFaceAgainstPlane* a, const V4_ceList_ClipFaceAgainstPlane* b, float h)
{
    V4_ceList_ClipFaceAgainstPlane r;
    cVector_ctor_void(&r);
    V4_ceList_ClipFaceAgainstPlane d = cVector_opSub(b, a);
    if (cVector_Y_void(&d) != 0.0f) {
        float t = (h - cVector_Y_void(a)) / cVector_Y_void(&d);
        cVector_opAssign(&r, &cVector_opAdd(a, &cVector_opMul(&d, t)));
    } else {
        cVector_SetZero(&r);
    }
    return r;
}

static inline void AssignTri(CTri* d, const CTri* s)
{
    cVector_opAssign(&d->v[0], &s->v[0]);
    cVector_opAssign(&d->v[1], &s->v[1]);
    cVector_opAssign(&d->v[2], &s->v[2]);
    cVector_opAssign(&d->v[3], &s->v[3]);
    d->b50 = s->b50;
    cCollisionModel_FaceProperties_opAssign(&d->uv, &s->uv);
    cCollisionModel_FaceLocator_opAssign(&d->uv2, &s->uv2);
    d->b51 = s->b51;
    d->b52 = s->b52;
}

static inline void EmitQuad(CTri* q, CMesh* mesh, V4_ceList_ClipFaceAgainstPlane* out)
{
    int i;
    for (i = 0; i < 4; i++) {
        float inv = 1.0f / *cVector_Y_void_2(&out[i]);
        *cVector_X_void_2(&out[i]) *= inv;
        *cVector_Z_void_2(&out[i]) *= inv;
    }
    QTable_Set_3C01B0(q, 0, &out[0]);
    QTable_Set_3C01B0(q, 1, &out[1]);
    QTable_Set_3C01B0(q, 2, &out[2]);
    cCollisionFace_UpdateUnitNormal(q);
    {
        CTri t(*q);
        QTable_Set_3C01B0(&t, 0, &out[0]);
        QTable_Set_3C01B0(&t, 1, &out[2]);
        QTable_Set_3C01B0(&t, 2, &out[3]);
        cCollisionFace_UpdateUnitNormal(&t);
        std_vector_cCollisionFace_push_back(mesh, &t);
        cCollisionFace_dtor(&t, -1);
    }
}

static inline void Finish(CTri* q, CMesh* mesh, V4_ceList_ClipFaceAgainstPlane* out, int n)
{
    int i;
    if (n == 3) {
        for (i = 0; i < 3; i++) {
            float inv = 1.0f / *cVector_Y_void_2(&out[i]);
            *cVector_X_void_2(&out[i]) *= inv;
            *cVector_Z_void_2(&out[i]) *= inv;
            QTable_Set_3C01B0(q, i, &out[i]);
        }
        cCollisionFace_UpdateUnitNormal(q);
    } else if (n == 4) {
        EmitQuad(q, mesh, out);
    }
}

void ColFaceList_ClipFaceAgainstPlane(CTri* q, CMesh* mesh, int idx, V4_ceList_ClipFaceAgainstPlane* v, float h)
{
    V4_ceList_ClipFaceAgainstPlane out[4];
    int n = 0;
    int b = 1;
    int a = 2;
    int i;
    for (i = 0; i < 3; i++) {
        if (v[a].y <= h) {
            if (!(v[b].y <= h))
                out[n++] = ClipEdge(&v[a], &v[b], h);
            if (!(v[i].y <= h))
                out[n++] = ClipEdge(&v[a], &v[i], h);
        } else {
            Q16(&out[n++], &v[a]);
        }
        b = a;
        a = i;
    }
    if (n == 0) {
        CTri* last = mesh->data + mesh->count - 1;
        CTri* e = &mesh->data[idx];
        AssignTri(e, last);
        std_vector_cCollisionFace_pop_back(mesh);
    } else if (n >= 3) {
        Finish(q, mesh, out, n);
    }
}
#undef cVector_ctor_void /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_opMul /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef std_vector_cCollisionFace_pop_back /* merge_units */
#undef QTable_Set_3C01B0 /* merge_units */
#undef cCollisionFace_UpdateUnitNormal /* merge_units */
#undef std_vector_cCollisionFace_push_back /* merge_units */
static inline void merge_flush_ColFaceList_ClipFaceAgainstPlane(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ColFaceList_ClipFaceAgainstPlane */

/* merge_units: begin std_vector_cCollisionFace_push_back */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

/* Inserts count copies of *value at pos (vector insert). */
extern int std_vector_imp_cCollisionFace_insert(Vec112* v, Elem112* pos, int count, Elem112* value);

/* push_back: insert one element at the end. */
int std_vector_cCollisionFace_push_back(Vec112* v, Elem112* value) {
    return std_vector_imp_cCollisionFace_insert(v, &v->data[v->count], 1, value);
}
static inline void merge_flush_std_vector_cCollisionFace_push_back(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cCollisionFace_push_back */

/* merge_units: begin cCollisionFace_UpdateUnitNormal */
#pragma push /* merge_units */
/* cCollisionFace_UpdateUnitNormal: cCollisionFace unit-normal update (collision.cc; no prototype counterpart).
 * unitNormal = normalize(((v1 - v0) ^ (v2 - v0)) * sign(face->x)), where face is the model face the
 * face locator points at and sign is FloatSign_3C0180 (+1/-1). Matched by lane X3.
 * The VU0 macro-mode blocks (lqc2/sqc2/vsub/vopmula/vrsqrt, mfc1+qmtc2) and the 128-bit lq/sq vector
 * copies are inline asm because C cannot express them. The GCC-style volatile asm also reproduces
 * retail's per-site address recomputation (MW drops its address CSE around such statements). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

typedef __int128 u_long128;
struct cCollisionModel;
struct cCollisionModel_FaceLocator_isionFace_UpdateUnitNormal { char pad[0x10]; };
struct cCollisionModel_Face { float x; };
struct cVector;
extern "C" {
cCollisionModel* cCollisionModel_FaceLocator_ParentModel(const cCollisionModel_FaceLocator_isionFace_UpdateUnitNormal* l);
int cCollisionModel_FaceLocator_FaceIndex(const cCollisionModel_FaceLocator_isionFace_UpdateUnitNormal* l);
cCollisionModel_Face* cCollisionModel_GetFace(cCollisionModel* m, int i);
float FloatSign_3C0180(float x);
}

/* VU0 helpers one inline level below the operators (by-value result: `V r; Helper(&r, ...); return r;`).
 * Parameter order follows retail's argument set-up order (inline arguments are evaluated right to left). */
static inline void SubV(const cVector* pb, cVector* o, const cVector* a) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(o), "r"(a), "r"(pb) : "memory"); }
static inline void CrossV(cVector* o, const cVector* a, const cVector* pb) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(o), "r"(a), "r"(pb) : "memory"); }
static inline void MulV_isionFace_UpdateUnitNormal(const cVector* a, cVector* o, float s) { u_long128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(a), "r"(o), "f"(s) : "memory"); }

struct cVector {
    float x, y, z, w;
    cVector() {}
    /* quadword copy; the dead xx reproduces retail's unused destination addiu */
    inline cVector(const cVector& source) { void* xx = this; u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&source) : "memory"); }
    inline cVector& operator=(const cVector& source) { void* xx = this; cVector& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    inline cVector operator-(const cVector& b) const { cVector r; SubV(&b, &r, this); return r; }
    inline cVector operator^(const cVector& b) const { cVector r; CrossV(&r, this, &b); return r; }
    inline cVector operator*(float s) const { cVector r; MulV_isionFace_UpdateUnitNormal(this, &r, s); return r; }
    /* in-place normalize (xyz); the unused pointer local `a` reproduces retail's second `addiu v1,sp,0x80`
     * (without it MW reuses the copy's destination register) */
    inline cVector& Normalize() { cVector* a = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct cCollisionFace_isionFace_UpdateUnitNormal {
    cVector vertices[3];
    cVector unitNormal;
    char faceProperties[0x10];
    unsigned char isCamPassThru, isReceiveShadow, isReceiveReflection;
    char pad53[0xD];
    cCollisionModel_FaceLocator_isionFace_UpdateUnitNormal faceLocator;
};

extern "C" void cCollisionFace_UpdateUnitNormal(cCollisionFace_isionFace_UpdateUnitNormal* self)
{
    cVector e1 = self->vertices[1] - self->vertices[0];
    cVector e2 = self->vertices[2] - self->vertices[0];
    float s = FloatSign_3C0180(cCollisionModel_GetFace(cCollisionModel_FaceLocator_ParentModel(&self->faceLocator), cCollisionModel_FaceLocator_FaceIndex(&self->faceLocator))->x);
    cVector n = ((e1 ^ e2) * s).Normalize();
    self->unitNormal = n;
}
static inline void merge_flush_cCollisionFace_UpdateUnitNormal(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCollisionFace_UpdateUnitNormal */

/* merge_units: begin FloatSign_3C0180 */
#pragma push /* merge_units */
float FloatSign_3C0180(float x) {
    if (x > 0.0f) return 1.0f;
    return -1.0f;
}
static inline void merge_flush_FloatSign_3C0180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end FloatSign_3C0180 */

/* merge_units: begin func_003C01B0 */
#pragma push /* merge_units */
/* table[index] = *value (128-bit copy). */
void QTable_Set_3C01B0(Q* table, int index, Q* value) {
    Q tmp;

    tmp = *value;
    table[index] = tmp;
}

void std_vector_cCollisionFace_pop_back(Counted* self) {
    self->count = self->count - 1;
}
static inline void merge_flush_func_003C01B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C01B0 */

/* merge_units: begin cVector_YLessEqual */
#pragma push /* merge_units */
typedef struct A1_P1 { int a; float b; } A1_P1;
int cVector_YLessEqual(A1_P1* p, float x) { return p->b <= x; }
static inline void merge_flush_cVector_YLessEqual(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVector_YLessEqual */

/* merge_units: begin std_vector_cCollisionFace_opIndex */
#pragma push /* merge_units */
/* Address of element `index` in a vector of 112-byte elements. */
Elem112* std_vector_cCollisionFace_opIndex(Vec112* v, int index) {
    return &v->data[index];
}
static inline void merge_flush_std_vector_cCollisionFace_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cCollisionFace_opIndex */

/* merge_units: begin func_003C0220 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_003C0220;
static inline void Q0220(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
typedef struct ColQuery {
    char pad0[0x80];
    V4_003C0220 v80;
    char pad90[0xF0 - 0x90];
    V4_003C0220 vF0;
    char pad100[0x11A - 0x100];
    unsigned char b11A;
} ColQuery;
#if 0 /* merge_units */
extern void cCollisionProbe_SphereSweptRay_Reset_CommonCode(ColQuery* q, int kind);
#endif /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003C0220 { extern "C" /* merge_units */
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(ColQuery* q, int kind, V4_003C0220* a, V4_003C0220* b)
{ extern void cCollisionProbe_SphereSweptRay_Reset_CommonCode(ColQuery* q, int kind); /* merge_units */
    cCollisionProbe_SphereSweptRay_Reset_CommonCode(q, kind);
    { V4_003C0220* d = &q->vF0; __int128 t; /* 16-byte copy; temp passed as input after dest for retail colouring */ __asm__ volatile("lq %1, 0x0(%2); sq %1, 0x0(%0)" : : "r"(d), "r"(t), "r"(a) : "memory"); }
    Q0220(&q->v80, b);
    { void* xx = &q->v80; /* dead on purpose: retail keeps this addiu */ }
    q->b11A = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc mu_func_003C0220::cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc /* merge_units */
#undef cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc /* merge_units */
static inline void merge_flush_func_003C0220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0220 */

/* merge_units: begin func_003C0280 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_003C0280 {
    float x, y, z, w;
    V_003C0280() {}
    V_003C0280(const V_003C0280& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); }
    V_003C0280& operator=(const V_003C0280& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_003C0280 {
    V_003C0280 r[4];
    M_003C0280& operator=(const M_003C0280& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(&o), "r"(this) : "memory"); return *this; }
};
static inline void SetU(V_003C0280* p) { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(p) : "memory"); }
static inline V_003C0280 Unit() { V_003C0280 l0; SetU(&l0); return l0; }
extern "C" {
#if 0 /* merge_units */
extern V_003C0280 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V_003C0280*)&D_004E1D90) /* merge_units */


extern M_003C0280 cMatrix_sUnitMatrix;
}
static inline const V_003C0280& Zero_003C0280()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
struct ColResult {
    unsigned char b0;
    V_003C0280 v10, v20, v30;
    V_003C0280 v40, v50;
    int f60, f64;
    V_003C0280 v70, v80, v90;
    float fA0;
    V_003C0280 mn;
    V_003C0280 mx;
    int fD0;
    float fD4, fD8;
    V_003C0280 vE0, vF0;
    float f100, f104, f108, f10C;
    unsigned char b110;
    float f114;
    unsigned char b118, b119, b11A;
    M_003C0280 m120, m160, m1A0;
};
extern "C" ColResult* cCollisionProbe_SphereSweptRay_ctor(ColResult* r);
ColResult* cCollisionProbe_SphereSweptRay_ctor(ColResult* r)
{
    r->b0 = 0;
    r->v10 = Zero_003C0280();
    r->v20 = Zero_003C0280();
    r->v30 = Zero_003C0280();
    r->v40 = Unit();
    r->v50 = Unit();
    r->f60 = 0;
    r->f64 = 0;
    r->v70 = Zero_003C0280();
    r->v80 = Zero_003C0280();
    r->v90 = Zero_003C0280();
    r->fA0 = 0.0f;
    r->mn.x = 3.4028235e38f;
    r->mn.y = 3.4028235e38f;
    r->mn.z = 3.4028235e38f;
    r->mn.w = 1.0f;
    r->mx.x = -3.4028235e38f;
    r->mx.y = -3.4028235e38f;
    r->mx.z = -3.4028235e38f;
    r->mx.w = 1.0f;
    r->fD0 = 0;
    r->fD4 = 0.0f;
    r->fD8 = 0.0f;
    r->vE0 = Unit();
    r->vF0 = Unit();
    r->f100 = 0.0f;
    r->f104 = 0.0f;
    r->f108 = 0.0f;
    r->f10C = 0.0f;
    r->b110 = 0;
    r->f114 = 1.0f;
    r->b118 = 1;
    r->b119 = 0;
    r->b11A = 0;
    r->m120 = cMatrix_sUnitMatrix;
    r->m160 = cMatrix_sUnitMatrix;
    r->m1A0 = cMatrix_sUnitMatrix;
    return r;
}
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_003C0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0280 */

/* merge_units: begin func_003C06B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int Alloc_Lock(int);                                    
int EnableIntc(int);                                  
int cMemMan_Allocate(int, int, int *, int);                      
int cArrayCapacity_Int(int *);                           
int std_vector_cVector_ctor(int );                            
int std_vector_cVector_reserve(int , int);                       
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern int cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals;
#endif /* merge_units */
#define cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals (*(int*)&cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals) /* merge_units */



void cCollisionProbe_SphereSweptRay_InitStatics(int arg0) {
    int sp3C;
    int temp_s1;

    if (cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals == NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s1 = cMemMan_Allocate(0, 0x10, ((int*)"collision.cc"), 0x686);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s1 != NULL) {
            sp3C = arg0;
            std_vector_cVector_ctor(temp_s1);
            std_vector_cVector_reserve(temp_s1, cArrayCapacity_Int(&sp3C));
            F_(temp_s1, 0xC, signed char) = 1;
        }
        cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals = temp_s1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals /* merge_units */
static inline void merge_flush_func_003C06B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C06B0 */

/* merge_units: begin func_003C0790 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct GV4 { float x, y, z, w; };
struct GKey { int tri; int side; };
struct EdgeRef { int tri; int side; void* mesh; };
struct GElem {
    GV4 v0;
    GV4 v1;
    GV4 v2;
    unsigned char b30;
    char pad31[3];
    float len;
    char pad38[8];
    GV4 n;
    EdgeRef ref;
    int pad5c;
    GElem() { b30 = 0; ref.tri = -1; ref.side = -1; ref.mesh = 0; }
};
struct GVec { int cap; int n; GElem* data; };
struct GTri { char pad[0x60]; int idx; void* mesh; };
struct GObj { virtual int filter(GKey*, GTri*); };
extern "C" void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(GObj* obj, GVec* vec, GTri* tri); /* gsynth: defined below */
#pragma pop
typedef struct TriC0790 { char data[0x70]; } TriC0790;
typedef struct VecC0790 { TriC0790* data; int count; } VecC0790;
extern void std_vector_deleter_cCollisionEdge_clear(void* a);
#if 0 /* merge_units */
extern TriC0790** std_vector_deleter_cCollisionFace_data_void(VecC0790* v);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(void* ctx, void* a, TriC0790* t);
#endif /* merge_units */
void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(struct GObj* obj, struct GVec* vec, struct GTri* tri); /* merge_units */




static inline int NeC0790(TriC0790* a, TriC0790* b) { return (a == b) ^ 1; }
void cCollisionEdgeCollector_GetAngledEdgesFromFaceList(void* ctx, void* a, VecC0790* v) { extern TriC0790** std_vector_deleter_cCollisionFace_data_void(VecC0790* v); extern void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(void* ctx, void* a, TriC0790* t); /* merge_units */
    TriC0790* it;
    TriC0790* end;
    std_vector_deleter_cCollisionEdge_clear(a);
    it = *std_vector_deleter_cCollisionFace_data_void(v);
    end = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
    while (NeC0790(it, end)) {
        cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(ctx, a, it);
        it++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C0790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0790 */

/* merge_units: begin func_003C0850 */
#pragma push /* merge_units */
#pragma cplusplus on







struct GObj;


struct GImg { int a; };

extern "C" {
void* cCollisionFace_FaceLocator(GTri*);
void* cCollisionModel_FaceLocator_Face(void*);
unsigned char* cCollisionModel_Face_GetEdgeFlags(void*);
GElem** std_vector_deleter_cCollisionEdge_data(GVec*);
int cCollisionModel_EdgeLocator_IsSameEdge(EdgeRef*, GKey*, void*);
int std_vector_cCollisionEdge_capacity(GVec*);
void std_vector_imp_cCollisionEdge_reserve(GVec*, int);
void std_vector_imp_cCollisionEdge_resize(GVec*, int, GElem*);
void cCollisionModel_GetEdgeVertices(void*, GV4**, GV4**, GV4**, GKey*);
#if 0 /* merge_units */
void cVector_opAssign(GV4*, GV4*);
#endif /* merge_units */
namespace mu_func_003C0850 { extern "C" void cVector_opAssign(GV4*, GV4*); } /* merge_units */
#define cVector_opAssign mu_func_003C0850::cVector_opAssign /* merge_units */



void* cCollisionModel_GetXform(void*);
GV4* cXform_GetMatrix(void*);
void cVector_Transform_cMatrixR(GV4*, GV4*);
void cCollisionModel_GetEdgeFlags(GImg*, void*, GKey*);
void tEdgeFlags_opAssign(unsigned char*, GImg*);
#if 0 /* merge_units */
void cVector_opSub(GV4*, GV4*, GV4*);
#endif /* merge_units */
namespace mu_func_003C0850 { extern "C" void cVector_opSub(GV4*, GV4*, GV4*); } /* merge_units */
#define cVector_opSub mu_func_003C0850::cVector_opSub /* merge_units */



GV4* cVector_Normalize_floatR(GV4*, float*);
void cCollisionModel_EdgeLocator_Set(EdgeRef*, GKey*, void*);
}

struct GIt {
    GElem* p;
    GIt(GElem* q) : p(q) {}
    bool operator!=(const GIt& o) const { return !(p == o.p); }
};

extern "C" void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(GObj* obj, GVec* vec, GTri* tri)
{
    int i;
    bool dup;
    GV4* m;
    GElem* e;
    void* mesh = tri->mesh;
    unsigned char* fp = cCollisionModel_Face_GetEdgeFlags(cCollisionModel_FaceLocator_Face(cCollisionFace_FaceLocator(tri))) + 2;
    for (i = 2; i >= 0; i--, fp--) {
        if ((*fp & ~0x80) == 0)
            continue;
        GKey key;
        key.tri = tri->idx;
        key.side = i;
        if (!obj->filter(&key, tri))
            continue;
        dup = false;
        GIt it(*std_vector_deleter_cCollisionEdge_data(vec));
        GIt end(*std_vector_deleter_cCollisionEdge_data(vec) + vec->n);
        for (; it != end; it.p++) {
            if (!!cCollisionModel_EdgeLocator_IsSameEdge(&it.p->ref, &key, mesh)) {
                dup = true;
                break;
            }
        }
        if (dup)
            continue;
        if (vec->n >= vec->cap)
            std_vector_imp_cCollisionEdge_reserve(vec, std_vector_cCollisionEdge_capacity(vec) * 3 / 2);
        GElem def;
        std_vector_imp_cCollisionEdge_resize(vec, vec->n + 1, &def);
        e = vec->data + vec->n - 1;
        GV4* a;
        GV4* b;
        GV4* c;
        cCollisionModel_GetEdgeVertices(mesh, &a, &b, &c, &key);
        cVector_opAssign(&e->v0, a);
        cVector_opAssign(&e->v1, b);
        cVector_opAssign(&e->v2, c);
        void* x = cCollisionModel_GetXform(mesh);
        if (x) {
            m = cXform_GetMatrix(x);
            cVector_Transform_cMatrixR(&e->v0, m);
            cVector_Transform_cMatrixR(&e->v1, m);
            cVector_Transform_cMatrixR(&e->v2, m);
        }
        GImg GImg;
        cCollisionModel_GetEdgeFlags(&GImg, mesh, &key);
        tEdgeFlags_opAssign(&e->b30, &GImg);
        GV4 d;
        cVector_opSub(&d, &e->v1, &e->v0);
        cVector_opAssign(&e->n, cVector_Normalize_floatR(&d, &e->len));
        cCollisionModel_EdgeLocator_Set(&e->ref, &key, mesh);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_opAssign /* merge_units */
#undef cVector_opSub /* merge_units */
static inline void merge_flush_func_003C0850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0850 */
