/*
 * main/collision: 7 files, 003C3C40-003C55C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003C3C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "types.h"
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR: cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3's twin that flips back faces only for double-sided
 * candidates (otherwise a back face is rejected): segment vs triangle c, plane hit inside the
 * segment, barycentric test in the plane of the two smallest normal components; a hit is recorded
 * in q (flag, normal, point, surface vector, scaled direction) and 1 returned. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void SubV(V* r, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void AddV(V* r, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void NegV(V* r, const V* a) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(a), "r"(r) : "memory"); }
static inline void ScaleV(V* r, const V* a, float k) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(r), "r"(a), "f"(k) : "memory"); }
/* the copied normal is negated through a Metrowerks asm block (retail's trailing nop) */
static inline void NegM(V* r, const V* a) { asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(r)
    } }
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
/* one wrapper level: gives the surface copy retail's register assignment */
static inline void Q16w(void* d, const void* s) { Q16(d, s); }
static inline V operator-(const V& a, const V& b) { V r; SubV(&r, &a, &b); return r; }
static inline V operator+(const V& a, const V& b) { V r; AddV(&r, &a, &b); return r; }
static inline V operator*(const V& a, float k) { V r; ScaleV(&r, &a, k); return r; }
/* 3-component dot product through VU0 (mtsah/qfsrv lane shift) */
static inline float Dot3(const V* a, const V* b)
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
struct Cand { V p[3]; V n; unsigned char flags; char pad41[0x1F]; V surf; };
struct LosQ { unsigned char hit; char pad1[0xF]; V n; V p; V surf; V dir; V org; };
extern "C" {
#if 0 /* merge_units */
V* cCollisionFace_UnitNormal(Cand* c);
#endif /* merge_units */
void* cCollisionFace_UnitNormal(void*); /* merge_units */
#define cCollisionFace_UnitNormal(a0) ((V *)cCollisionFace_UnitNormal((void *)(a0))) /* merge_units */


float cVector_X_void(V* v);
float cVector_Y_void(V* v);
float cVector_Z_void(V* v);
float Math_Fabs(float f);
#if 0 /* merge_units */
V* cCollisionFace_Vertex(Cand* c, int i);
#endif /* merge_units */
void* cCollisionFace_Vertex(void*, int); /* merge_units */
#define cCollisionFace_Vertex(a0, a1) ((V *)cCollisionFace_Vertex((void *)(a0), (a1))) /* merge_units */


V cVector_opSub(const V* a, const V* b);
int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(LosQ* q, Cand* c);
}

/* the barycentric test is returned as a materialised bool */
static inline bool InTri(float u, float v) { return (u >= 0.0f && v >= 0.0f) && u + v <= 1.0f; }
static inline bool Inside(Cand* c, const V& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    return InTri(u, v);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(LosQ* q, Cand* c)
{
    V t;
    const V* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (two && !ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V s = q->dir * k;
            V hit = q->org + s; /* named s/hit give retail's slot order */
            if (Inside(c, hit)) {
                q->hit = 1;
                q->n = *n;
                q->p = hit;
                Q16w(&q->surf, &c->surf);
                q->dir = s;
                return 1;
            }
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C3C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3C40 */

/* merge_units: begin func_003C4120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2: cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4' twin that flips back faces only for double-sided
 * candidates (otherwise a back face is rejected): intersects the trace segment (origin q->org,
 * direction q->dir) with candidate triangle c, the plane hit point must lie inside the segment,
 * and the barycentric test is done in the plane of the two smallest normal components; hits are
 * reported to q->sink. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

struct Cand_003C4120 { V p[3]; V n; unsigned char flags; };
class Sink {
public:
    virtual void Hit(V* p, Cand_003C4120* c);
};
struct LosQ_003C4120 { char pad0[0x40]; V dir; V org; char pad60[4]; Sink* sink; };
extern "C" {
#if 0 /* merge_units */
V* cCollisionFace_UnitNormal(Cand_003C4120* c);
#endif /* merge_units */
#define cCollisionFace_UnitNormal(a0) ((V *)cCollisionFace_UnitNormal((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
V* cCollisionFace_Vertex(Cand_003C4120* c, int i);
#endif /* merge_units */
#define cCollisionFace_Vertex(a0, a1) ((V *)cCollisionFace_Vertex((void *)(a0), (a1))) /* merge_units */


int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(LosQ_003C4120* q, Cand_003C4120* c);
}
static inline void Inside_003C4120(LosQ_003C4120* q, Cand_003C4120* c, const V& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    if (InTri(u, v))
        q->sink->Hit((V*)&hit, c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(LosQ_003C4120* q, Cand_003C4120* c)
{
    V t;
    const V* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (two && !ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V s = q->dir * k;
            V hit = q->org + s; /* named s/hit give retail's slot order */
            Inside_003C4120(q, c, hit);
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C4120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4120 */

/* merge_units: begin func_003C45B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3: intersects the query segment (origin q->org, direction q->dir) with
 * candidate triangle c: back faces are flipped (in place for double-sided candidates), the plane
 * hit point must lie inside the segment, and the barycentric test is done in the plane of the two
 * smallest normal components; a hit is recorded in q (flag, normal, point, the candidate's surface
 * vector, and the direction scaled to the hit) and 1 returned. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

extern "C" {
#if 0 /* merge_units */
V* cCollisionFace_UnitNormal(Cand* c);
#endif /* merge_units */
#define cCollisionFace_UnitNormal(a0) ((V *)cCollisionFace_UnitNormal((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
V* cCollisionFace_Vertex(Cand* c, int i);
#endif /* merge_units */
#define cCollisionFace_Vertex(a0, a1) ((V *)cCollisionFace_Vertex((void *)(a0), (a1))) /* merge_units */


int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(LosQ* q, Cand* c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(LosQ* q, Cand* c)
{
    V t;
    const V* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (!ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V s = q->dir * k;
            V hit = q->org + s; /* named s/hit give retail's slot order */
            if (Inside(c, hit)) {
                q->hit = 1;
                q->n = *n;
                q->p = hit;
                Q16w(&q->surf, &c->surf);
                q->dir = s;
                return 1;
            }
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C45B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C45B0 */

/* merge_units: begin func_003C4A80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4: intersects the trace segment (origin q->org, direction q->dir) with
 * water candidate triangle c: back faces are flipped (in place for double-sided candidates),
 * the plane hit point must lie inside the segment, and the barycentric test is done in the
 * plane of the two smallest normal components; hits are reported to q->sink. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

struct Cand_003C4A80 { V p[3]; V n; unsigned char flags; };
class Sink_003C4A80 {
public:
    virtual void Hit(V* p, Cand_003C4A80* c);
};
struct LosQ_003C4A80 { char pad0[0x40]; V dir; V org; char pad60[4]; Sink_003C4A80* sink; };
extern "C" {
#if 0 /* merge_units */
V* cCollisionFace_UnitNormal(Cand_003C4A80* c);
#endif /* merge_units */
#define cCollisionFace_UnitNormal(a0) ((V *)cCollisionFace_UnitNormal((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
V* cCollisionFace_Vertex(Cand_003C4A80* c, int i);
#endif /* merge_units */
#define cCollisionFace_Vertex(a0, a1) ((V *)cCollisionFace_Vertex((void *)(a0), (a1))) /* merge_units */


int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(LosQ_003C4A80* q, Cand_003C4A80* c);
}
static inline void Inside_003C4A80(LosQ_003C4A80* q, Cand_003C4A80* c, const V& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    if (InTri(u, v))
        q->sink->Hit((V*)&hit, c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(LosQ_003C4A80* q, Cand_003C4A80* c)
{
    V t;
    const V* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (!ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V s = q->dir * k;
            V hit = q->org + s; /* named s/hit give retail's slot order */
            Inside_003C4A80(q, c, hit);
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C4A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4A80 */

/* merge_units: begin func_003C4F00 */
#pragma push /* merge_units */
/* cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int */
#pragma cplusplus on
#pragma opt_propagation off
struct V4 { float x, y, z, w; } __attribute__((aligned(16)));
struct Sph { V4 c; float r; };
struct Bnd { V4 lo, hi; };
struct Q70 { char pad[0x60]; } __attribute__((aligned(16)));
struct Box { char pad[0x40]; V4 c; };
struct It { int* p; };
struct Scene;
struct Shape;
struct Xf;
struct Lst { int cap; int count; int* data; };
struct PA { int count; int items[1]; };
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void* Children(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual Shape* GetShape();
};
struct Gath {
    virtual void v0(); virtual Lst* GetList(); virtual void v2(); virtual void Begin();
    char pad[0x10];
    PA list;
};
static inline int Ne(It* a, It* b) { return (a->p == b->p) ^ 1; }
extern "C" {
void cLineSegment_BoundingSphere(Sph*, V4*);
void std_vector_cCollisionFace_clear(Scene*);
void std_vector_cGOBJPtr_rbegin(It*, Lst*);
void cArray_cGOBJPtr_ConstReverseIterator_ctor(It*, It*);
void std_vector_cGOBJPtr_rend(It*, Lst*);
#if 0 /* merge_units */
Xf* cGOBJ_GetXform_void_2(Actor*);
#endif /* merge_units */
void* cGOBJ_GetXform_void_2(void*); /* merge_units */
#define cGOBJ_GetXform_void_2(a0) ((Xf *)cGOBJ_GetXform_void_2((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cGOBJ_IsActive(Actor*);
#endif /* merge_units */
int cGOBJ_IsActive(void*); /* merge_units */
#define cGOBJ_IsActive(a0) (cGOBJ_IsActive((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor**);
#endif /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(void*, void*); /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_Find(a0, a1) (cArray_FixedCapacity_cGOBJPtr_2_Find((void *)(a0), (void *)(a1))) /* merge_units */


int* cArray_FixedCapacity_cGOBJPtr_2_End(PA*);
void cRayMatrix_ctor_void(Q70*);
#if 0 /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor*, Xf*);
#endif /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(void*, void*, void*, void*); /* merge_units */
#define nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(a0, a1, a2, a3) (nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */


#if 0 /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shape*, void*, void*);
#endif /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(void*, void*, void*); /* merge_units */
#define cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(a0, a1, a2) (cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR((void *)(a0), (a1), (a2))) /* merge_units */


void cArray_cGOBJPtr_Begin(It*, void*);
void cArray_cGOBJPtr_End(It*, void*);
int cArray_cGOBJPtr_Iterator_opNe(It*, It*);
#if 0 /* merge_units */
Actor** cArray_cGOBJPtr_Iterator_opMul(It*);
#endif /* merge_units */
void* cArray_cGOBJPtr_Iterator_opMul(void*); /* merge_units */
#define cArray_cGOBJPtr_Iterator_opMul(a0) ((Actor * *)cArray_cGOBJPtr_Iterator_opMul((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath*, void*, Actor*, Box*, Sph*);
#endif /* merge_units */
struct Src; /* merge_units */
struct Actor_003C5190; /* merge_units */
void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0); /* merge_units */
#define cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(a0, a1, a2, a3, a4) (cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR((a0), (Src *)(a1), (Actor_003C5190 *)(a2), (a3), (a4))) /* merge_units */


It* cArray_cGOBJPtr_Iterator_opInc(It*);
void cCollisionModelList_CalculateFaceNormals(Gath*, Scene*);
void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(Gath* self, Scene* scene, Box* box, int a3);
}

void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(Gath* self, Scene* scene, Box* box, int a3)
{
    It rit;
    It rend;
    It t114;
    It t110;
    Actor* act;
    It it1;
    It it2;
    Sph e0;
    Q70 q;
    Actor** p0;
    Lst* lst;

    *(Scene**)0x70000000 = scene;
    *(int*)0x70000004 = 0;
    *(int*)0x70000008 = a3;
    cLineSegment_BoundingSphere(&e0, &box->c);
    std_vector_cCollisionFace_clear(scene);
    self->Begin();
    lst = self->GetList();
    std_vector_cGOBJPtr_rbegin(&t114, lst);
    cArray_cGOBJPtr_ConstReverseIterator_ctor(&rit, &t114);
    std_vector_cGOBJPtr_rend(&t110, lst);
    cArray_cGOBJPtr_ConstReverseIterator_ctor(&rend, &t110);
    while (p0 = *(Actor** volatile*)&rit, Ne(&rit, &rend)) {
        Actor* p = p0[-1];
        if (p != 0) {
            act = p;
            Shape* sh = act->GetShape();
            if (sh != 0) {
                Xf* xf = cGOBJ_GetXform_void_2(act);
                if (xf != 0) {
                    if (cGOBJ_IsActive(act)
                        && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                        cRayMatrix_ctor_void(&q);
                        nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(&q, box, act, xf);
                        cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(sh, (void*)0x70000000, &q);
                    }
                } else {
                    if (cGOBJ_IsActive(act)
                        && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                        cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(sh, (void*)0x70000000, box);
                    }
                }
            }
            {
                void* ch = act->Children();
                if (ch != 0) {
                    cArray_cGOBJPtr_Begin(&it1, ch);
                    cArray_cGOBJPtr_End(&it2, ch);
                    while (cArray_cGOBJPtr_Iterator_opNe(&it1, &it2)) {
                        cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(self, (void*)0x70000000, *cArray_cGOBJPtr_Iterator_opMul(&it1), box, &e0);
                        cArray_cGOBJPtr_Iterator_opInc(&it1);
                    }
                }
            }
        }
        rit.p--;
    }
    cCollisionModelList_CalculateFaceNormals(self, scene);
}
#undef cGOBJ_GetXform_void_2 /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */
#undef nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */
#undef cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opMul /* merge_units */
#undef cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR /* merge_units */
static inline void merge_flush_func_003C4F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4F00 */

/* merge_units: begin func_003C5190 */
#pragma push /* merge_units */
/* cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR: recursive per-actor LOS candidate gather (child walk of cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int) */
#pragma cplusplus on
#pragma opt_propagation off

struct Src { float x, y, z; };
struct Mesh;
struct CtMeshS;
struct CtOut;
struct CtBox;
struct Shp { int pad0; int mesh; };
struct M40 { V4 r[4]; };
struct Scene;
struct Shape;
struct Xf;
struct Actor_003C5190 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void* Children(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual Shp* GetShape();
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x21]; Xf* xf;
};
static inline bool Live(Actor_003C5190* a) { return a->b2D && a->b2C && !a->b2E; }
static inline int NeP(Actor_003C5190** a, Actor_003C5190** b) { return (a == b) ^ 1; }
static inline Actor_003C5190** Find(Actor_003C5190** b, Actor_003C5190** e, Actor_003C5190* v)
{
    for (; b != e; b++)
        if (*b == v) return b;
    return e;
}
static inline bool Has(PA* l, Actor_003C5190* v)
{
    Actor_003C5190** e = (Actor_003C5190**)&l->items[l->count];
    return Find((Actor_003C5190**)l->items, e, v) != e;
}
extern "C" {
void cRayMatrix_opAssign(Q70*, Box*);
void cXform_GetInverseMatrix(M40*, Xf*);
void cRayMatrix_Transform(Q70*, M40*);
void cCollisionFaceCollector_ResetModelInstance(Src*, Shp*);
Mesh* cCollisionModelMaster_GetData(int);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMeshS* m, CtOut* out, CtBox* box);
int std_vector_imp_cGOBJPtr_1_begin(void*);
int std_vector_imp_cGOBJPtr_1_end_void(void*);
void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(It*, void*, int*);
#if 0 /* merge_units */
Xf* cGOBJ_GetXform_void_2(Actor_003C5190*);
#endif /* merge_units */
#define cGOBJ_GetXform_void_2(a0) ((Xf *)cGOBJ_GetXform_void_2((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cGOBJ_IsActive(Actor_003C5190*);
#endif /* merge_units */
#define cGOBJ_IsActive(a0) (cGOBJ_IsActive((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor_003C5190**);
#endif /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_Find(a0, a1) (cArray_FixedCapacity_cGOBJPtr_2_Find((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor_003C5190*, Xf*);
#endif /* merge_units */
#define nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(a0, a1, a2, a3) (nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */


#if 0 /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shp*, Src*, void*);
#endif /* merge_units */
#define cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(a0, a1, a2) (cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR((void *)(a0), (void *)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
Actor_003C5190** cArray_cGOBJPtr_Iterator_opMul(It*);
#endif /* merge_units */
#define cArray_cGOBJPtr_Iterator_opMul(a0) ((Actor_003C5190 * *)cArray_cGOBJPtr_Iterator_opMul((void *)(a0))) /* merge_units */


void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0);
}

void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0)
{
    It ib;
    It ie;
    int tb;
    int te;
    Actor_003C5190* act;
    It it1;
    It it2;
    Q70 bx;
    M40 inv;
    Q70 q;
    Shp* sh;
    Xf* xf;
    void* ch;

    sh = node->GetShape();
    if (sh != 0) {
        xf = node->xf;
        if (xf != 0) {
            if (Live(node) && !Has(&self->list, node)) {
                cRayMatrix_opAssign(&bx, box);
                cXform_GetInverseMatrix(&inv, xf);
                cRayMatrix_Transform(&bx, &inv);
                Src s1 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s1, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR((CtMeshS*)cCollisionModelMaster_GetData(sh->mesh), (CtOut*)&s1, (CtBox*)&bx);
            }
        } else {
            if (Live(node) && !Has(&self->list, node)) {
                Src s2 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s2, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR((CtMeshS*)cCollisionModelMaster_GetData(sh->mesh), (CtOut*)&s2, (CtBox*)box);
            }
        }
    }
    ch = node->Children();
    if (ch != 0) {
        Actor_003C5190** p;
        Actor_003C5190** e;
        tb = std_vector_imp_cGOBJPtr_1_begin(ch);
        std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(&ib, ch, &tb);
        p = (Actor_003C5190**)ib.p;
        te = std_vector_imp_cGOBJPtr_1_end_void(ch);
        std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(&ie, ch, &te);
        e = (Actor_003C5190**)ie.p;
        if (NeP(p, *(Actor_003C5190** volatile*)&ie.p)) {
        do {
            {
                Actor_003C5190* a = *p;
                Shp* s;
                act = a;
                s = a->GetShape();
                if (s != 0) {
                    Xf* x = cGOBJ_GetXform_void_2(act);
                    if (x != 0) {
                        if (cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cRayMatrix_ctor_void(&q);
                            nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(&q, box, act, x);
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(s, src, &q);
                        }
                    } else {
                        if (cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(s, src, box);
                        }
                    }
                }
            }
            {
                void* c2 = act->Children();
                if (c2 != 0) {
                    cArray_cGOBJPtr_Begin(&it1, c2);
                    cArray_cGOBJPtr_End(&it2, c2);
                    while (cArray_cGOBJPtr_Iterator_opNe(&it1, &it2)) {
                        cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(self, src, *cArray_cGOBJPtr_Iterator_opMul(&it1), box, e0);
                        cArray_cGOBJPtr_Iterator_opInc(&it1);
                    }
                }
            }
            p++;
        } while (NeP(p, e));
        }
    }
}
#undef cGOBJ_GetXform_void_2 /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */
#undef nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */
#undef cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opMul /* merge_units */
static inline void merge_flush_func_003C5190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5190 */

/* merge_units: begin func_003C55C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR: collision-tree box query root - upload the query box to VU0, then walk the root
 * node's children (cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR / cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR) or test the single leaf's triangles. */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_003C55C0;
struct H { int v; H(int x) { v = x; } };
struct HO { int v; };
struct CtNode { V4_003C55C0 box[2]; int child[8]; };
struct CtLeaf { V4_003C55C0 box[2]; unsigned int count; int idx; };
struct CtTri { char pad[4]; unsigned short v[3]; };
struct CtMeshS { char pad0[2]; signed char kind; char pad3; int nNodes; int root; char padC[4]; int leaf; };
typedef CtMeshS CtMesh;
struct CtBox { V4_003C55C0 v[6]; };
struct CtOut;

extern "C" {
extern int D_00542D10;
int cCollisionModel_Data_IsTreeLeaf(CtMesh* m, const H& h);
CtNode* cCollisionModel_Data_GetTreeNode(CtMesh* m, const H& h);
unsigned char cCollisionModel_Data_TestBox(CtMesh* m, void* box);
int cCollisionModel_TreeLink_opNe(int* p, int z);
void cCollisionModel_TreeLink_ctor(HO* d, int* s);
void cCollisionModel_TreeLink_dtor(HO* h, int f);
CtLeaf* cCollisionModel_Data_GetTreeLeaf(CtMesh* m, const H& h);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(CtMesh* m, CtOut* out, CtLeaf* l, CtBox* box);
int cVU0Man_GetProgAddr(int* d, int n);
void cCollisionModel_Address_int_ctor(HO* d, int* s);
int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, HO* h);
void cCollisionModel_Address_int_dtor(HO* h, int f);
CtTri* cCollisionModel_Data_GetFace(CtMesh* m, int t);
V4_003C55C0* cCollisionModel_Data_GetVertex(CtMesh* m, unsigned short v);
unsigned char cCollisionModel_Data_TestFace(CtMesh* m, V4_003C55C0* a, V4_003C55C0* b, V4_003C55C0* c);
void cCollisionFaceCollector_AddFace(CtOut* out, CtMesh* m, CtTri* t, int i);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(CtMesh* m, CtOut* out, CtNode* node, CtBox* box);
CtNode* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(CtMesh* m, H* h);
CtLeaf* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(CtMesh* m, H* h);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMesh* m, CtOut* out, CtBox* box);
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


extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMesh* m, CtOut* out, CtBox* box)
{
    HO hr;
    HO hl;
    if (m->kind != 'F') return;
    {
        CtBox* d = (CtBox*)0x11004000;
        __int128 a;
        __int128 b;
        /* upload the query box to VU0 data memory (hand-scheduled quad copy), then wait for VU0 */
        asm volatile {
            lq a, 0(box)
            lq b, 16(box)
            sq a, 0(d)
            lq a, 32(box)
            sq b, 16(d)
            lq b, 48(box)
            sq a, 32(d)
            lq a, 64(box)
            sq b, 48(d)
            lq b, 80(box)
            sq a, 64(d)
            sq b, 80(d)
            vnop
            sync
        }
    }
    if (m->nNodes > 0) {
        CtNode* node;
        hr.v = m->root;
        node = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(m, (H*)&hr);
        if ((unsigned char)cCollisionModel_Data_TestBox(m, node)) {
            int* c;
            unsigned int j;
            c = node->child;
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
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeNode(m, *(H*)&h), box);
                        cCollisionModel_TreeLink_dtor(&h, -1);
                    } else {
                        HO h;
                        cCollisionModel_TreeLink_ctor(&h, c);
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeLeaf(m, *(H*)&h), box);
                        cCollisionModel_TreeLink_dtor(&h, -1);
                    }
                }
            }
        }
    } else {
        CtLeaf* l;
        hl.v = m->leaf;
        l = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(m, (H*)&hl);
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
                V4_003C55C0* a = cCollisionModel_Data_GetVertex(m, tr->v[0]);
                V4_003C55C0* b = cCollisionModel_Data_GetVertex(m, tr->v[1]);
                V4_003C55C0* c = cCollisionModel_Data_GetVertex(m, tr->v[2]);
                if (cCollisionModel_Data_TestFace(m, a, b, c)) cCollisionFaceCollector_AddFace(out, m, tr, t);
            }
            SetMpg(cVU0Man_GetProgAddr(&D_00542D10, 3));
        }
    }
}
static inline void merge_flush_func_003C55C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C55C0 */
