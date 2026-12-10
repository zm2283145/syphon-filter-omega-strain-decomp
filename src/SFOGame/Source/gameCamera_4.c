/*
 * SFOGame/Source/gameCamera: 12 files, 0017F3D0-0017F5E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017F3D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

typedef struct CurveBinding {
    int curve;
    int unk4;
} CurveBinding;

/* Binds a curve and clears the second word. */
CurveBinding* cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(CurveBinding* b, int curve) {
    b->curve = curve;
    b->unk4 = 0;
    return b;
}
static inline void merge_flush_func_0017F3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F3D0 */

/* merge_units: begin func_0017F3E0 */
#pragma push /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_F3E0 { float v; float s; Key_F3E0() {} };
struct Crv_F3E0 { Key_F3E0 k[2]; float dur; float inv; };
/* constant curve: both keys = (*a, *b * dur), store duration and its inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_F3E0* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(Crv_F3E0* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_F3E0* e = c->k; do { new (e) Key_F3E0; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
static inline void merge_flush_func_0017F3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F3E0 */

/* merge_units: begin func_0017F460 */
#pragma push /* merge_units */
typedef struct VecPair { Vec4 a; Vec4 b; } VecPair;
/* Builds a vector pair from two vectors. */
#pragma peephole off
VecPair* cQuatVec_ctor_cQuaternionR_cVectorR(VecPair* p, Vec4* a, Vec4* b) { p->a = *a; p->b = *b; return p; }
#pragma peephole reset
static inline void merge_flush_func_0017F460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F460 */

/* merge_units: begin func_0017F480 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Key_F480 { float v; float s; Key_F480() {} };
struct Crv_F480 { Key_F480 k[2]; float dur; float inv; };
static inline Crv_F480* Init_F480(Crv_F480* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_F480* e = c->k; do { new (e) Key_F480; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
struct Phys_F480 { void* vt; float a; float b; float c; float d; int x14; Crv_F480 crv; Crv_F480* cur; int x34; };
extern "C" void* const D_004DA380[];
/* constructor: vtable, initial values from a/b, an inline constant curve (zero duration) */
#pragma push
#pragma opt_unroll_loops off
extern "C" Phys_F480* cSplinedMotion_float_ctor_floatR_floatR(Phys_F480* p, float* a, float* b)
{
    p->vt = ((char*)D_004DA380);
    p->a = *a;
    p->b = *a;
    p->c = *b;
    p->d = *a;
    p->x14 = 0;
    {
        Crv_F480* c = &p->crv;
        Init_F480(c, a, b, 0.0f);
    }
    p->cur = &p->crv;
    p->x34 = 0;
    return p;
}
#pragma pop
static inline void merge_flush_func_0017F480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F480 */

/* merge_units: begin func_0017F520 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cSplinedMotion_cVector_ctor: set up a vector camera curve from v0 toward v1: vtable, the
 * from/current/target/start values, t = 0, the two-key spline (cHermiteSpline_cVector_ctor_cVectorR_cVectorR) built from
 * v0 and v1 scaled by 0 (cVector_opMul), and its cursor reset to the first key (clone of
 * cSplinedMotion_cQuaternion_ctor). */
struct V4 { float x, y, z, w; V4() {} } __attribute__((aligned(16)));
struct Keys_F520 { V4 e[4]; };
struct KeySet_F520 { Keys_F520 keys; int count; int cur; };
struct CamCurve_F520 {
    void* vt;
    char pad4[0xC];
    V4 from;          /* +0x10 */
    V4 now;           /* +0x20 */
    V4 to;            /* +0x30 */
    V4 start;         /* +0x40 */
    float t;          /* +0x50 */
    char pad54[0xC];
    KeySet_F520 set;  /* +0x60, 0x50 bytes with alignment */
    KeySet_F520* it;  /* +0xB0 */
    int itIndex;      /* +0xB4 */
};
extern "C" {
extern void* const D_004DA3B0[];
V4 cVector_opMul(const V4* b, float s);
#if 0 /* merge_units */
Keys_F520* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(Keys_F520* m, const V4* a, const V4* b);
#endif /* merge_units */
struct M_F5E0; /* merge_units */
struct V4_F5E0; /* merge_units */
M_F5E0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b); /* merge_units */
namespace mu_func_0017F520 { extern "C" Keys_F520* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(Keys_F520* m, const V4* a, const V4* b); } /* merge_units */
#define cHermiteSpline_cVector_ctor_cVectorR_cVectorR mu_func_0017F520::cHermiteSpline_cVector_ctor_cVectorR_cVectorR /* merge_units */

CamCurve_F520* cSplinedMotion_cVector_ctor(CamCurve_F520* c, const V4* q0, const V4* q1);
}
/* 16-byte lq/sq copy macro */
#define QCOPY(d, s) { const V4* s_ = (s); V4* d_ = (d); __int128 q_; asm volatile { lq q_, 0(s_); sq q_, 0(d_) } }
CamCurve_F520* cSplinedMotion_cVector_ctor(CamCurve_F520* c, const V4* q0, const V4* q1)
{
    c->vt = ((char*)D_004DA3B0);
    QCOPY(&c->from, q0)
    QCOPY(&c->now, q0)
    QCOPY(&c->to, q1)
    QCOPY(&c->start, q0)
    c->t = 0.0f;
    {
        KeySet_F520* k = &c->set;
        V4 z = cVector_opMul(q1, 0.0f);
        cHermiteSpline_cVector_ctor_cVectorR_cVectorR(&k->keys, q0, &z);
        k->count = 0;
        k->cur = 0;
    }
    c->it = &c->set;
    c->itIndex = 0;
    return c;
}
#undef cHermiteSpline_cVector_ctor_cVectorR_cVectorR /* merge_units */
static inline void merge_flush_func_0017F520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F520 */

/* merge_units: begin func_0017F5E0 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
#include "vc_copy.h"

/* cHermiteSpline_cVector_ctor_cVectorR_cVectorR: sub-object ctor (2 x {V4 p,q}) filled from two by-pointer V4s. Hand-matched (auto1 family seed).
 * The empty asm block is a scheduling barrier reproducing retail order. */
#pragma cplusplus on

struct V4_F5E0 { float x, y, z, w; } __attribute__((aligned(16)));
struct E_F5E0 { V4_F5E0 p; V4_F5E0 q; E_F5E0() {} };
struct M_F5E0 { E_F5E0 e[2]; };
#pragma opt_rotateloops off
#pragma opt_unroll_loops off
extern "C" M_F5E0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b)
{
    V4_F5E0 tb; V4_F5E0 ta;
    V4_F5E0* pa; E_F5E0* pe; V4_F5E0* pb;
    pa = &ta;
    VCopyF(pa, a);
    pb = &tb;
    asm { .set noreorder; .set reorder }
    pe = m->e;
    VCopyF(pb, b);
    do { new (pe) E_F5E0; } while (++pe != m->e + 2);
    {
    int i = 0;
    while (i <= 1) {
        E_F5E0* e = &m->e[i++];
        VCopyF(&e->p, &ta);
        VCopyF(&e->q, &tb);
    }
    }
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F5E0 */

/* merge_units: begin func_0017F670 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F670;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0017F670 { extern "C" /* merge_units */
V4_0017F670 cVector_opMul(V4_0017F670* b, float s) {
    V4_0017F670 l0;
    V4_0017F670* q1 = &l0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 b, s
        qmtc2.ni b, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q1)
        .set reorder
    }
    return l0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_opMul mu_func_0017F670::cVector_opMul /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cVector_opMul /* merge_units */
static inline void merge_flush_func_0017F670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F670 */

/* merge_units: begin func_0017F6A0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cSplinedMotion_cQuaternion_ctor: set up a quaternion camera curve from q0 toward q1: vtable, the
 * from/current/target/start orientations, t = 0, the two-key spline (cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR) built from
 * q0 and q1 scaled by 0 (cQuaternion_opMul_float), and its cursor reset to the first key. */
struct V4_0017F6A0 { float x, y, z, w; V4_0017F6A0() {} } __attribute__((aligned(16)));
struct Keys_F6A0 { V4_0017F6A0 e[4]; };
struct KeySet_F6A0 { Keys_F6A0 keys; int count; int cur; };
struct CamCurve_F6A0 {
    void* vt;
    char pad4[0xC];
    V4_0017F6A0 from;          /* +0x10 */
    V4_0017F6A0 now;           /* +0x20 */
    V4_0017F6A0 to;            /* +0x30 */
    V4_0017F6A0 start;         /* +0x40 */
    float t;          /* +0x50 */
    char pad54[0xC];
    KeySet_F6A0 set;  /* +0x60, 0x50 bytes with alignment */
    KeySet_F6A0* it;  /* +0xB0 */
    int itIndex;      /* +0xB4 */
};
extern "C" {
extern void* const D_004DA350[];
#if 0 /* merge_units */
V4_0017F6A0 cQuaternion_opMul_float(const V4_0017F6A0* b, float s);
#endif /* merge_units */
V4_0017F670 cQuaternion_opMul_float(V4_0017F670* b, float s); /* merge_units */
namespace mu_func_0017F6A0 { extern "C" V4_0017F6A0 cQuaternion_opMul_float(const V4_0017F6A0* b, float s); } /* merge_units */
#define cQuaternion_opMul_float mu_func_0017F6A0::cQuaternion_opMul_float /* merge_units */


#if 0 /* merge_units */
Keys_F6A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(Keys_F6A0* m, const V4_0017F6A0* a, const V4_0017F6A0* b);
#endif /* merge_units */
M_F5E0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b); /* merge_units */
namespace mu_func_0017F6A0 { extern "C" Keys_F6A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(Keys_F6A0* m, const V4_0017F6A0* a, const V4_0017F6A0* b); } /* merge_units */
#define cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR mu_func_0017F6A0::cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR /* merge_units */


CamCurve_F6A0* cSplinedMotion_cQuaternion_ctor(CamCurve_F6A0* c, const V4_0017F6A0* q0, const V4_0017F6A0* q1);
}
/* 16-byte lq/sq copy macro */
#undef QCOPY /* merge_units */
#define QCOPY(d, s) { const V4_0017F6A0* s_ = (s); V4_0017F6A0* d_ = (d); __int128 q_; asm volatile { lq q_, 0(s_); sq q_, 0(d_) } }
CamCurve_F6A0* cSplinedMotion_cQuaternion_ctor(CamCurve_F6A0* c, const V4_0017F6A0* q0, const V4_0017F6A0* q1)
{
    c->vt = ((char*)D_004DA350);
    QCOPY(&c->from, q0)
    QCOPY(&c->now, q0)
    QCOPY(&c->to, q1)
    QCOPY(&c->start, q0)
    c->t = 0.0f;
    {
        KeySet_F6A0* k = &c->set;
        V4_0017F6A0 z = cQuaternion_opMul_float(q1, 0.0f);
        cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(&k->keys, q0, &z);
        k->count = 0;
        k->cur = 0;
    }
    c->it = &c->set;
    c->itIndex = 0;
    return c;
}
#undef cQuaternion_opMul_float /* merge_units */
#undef cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR /* merge_units */
static inline void merge_flush_func_0017F6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F6A0 */

/* merge_units: begin func_0017F760 */
#pragma push /* merge_units */
#include "zero_quad_store.h"

/* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR: sub-object ctor (2 x {V4 p,q}) filled from two by-pointer V4s. Hand-matched (auto1 family seed).
 * The empty asm block is a scheduling barrier reproducing retail order. */
#pragma cplusplus on

#pragma opt_rotateloops off
#pragma opt_unroll_loops off
extern "C" M_F5E0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b)
{
    V4_F5E0 tb; V4_F5E0 ta;
    V4_F5E0* pa; E_F5E0* pe; V4_F5E0* pb;
    pa = &ta;
    VCopyF(pa, a);
    pb = &tb;
    asm { .set noreorder; .set reorder }
    pe = m->e;
    VCopyF(pb, b);
    do { new (pe) E_F5E0; } while (++pe != m->e + 2);
    {
    int i = 0;
    while (i <= 1) {
        E_F5E0* e = &m->e[i++];
        VCopyF(&e->p, &ta);
        VCopyF(&e->q, &tb);
    }
    }
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F760 */

/* merge_units: begin func_0017F7F0 */
#pragma push /* merge_units */
V4_0017F670 cQuaternion_opMul_float(V4_0017F670* b, float s) {
    V4_0017F670 l0;
    V4_0017F670* q1 = &l0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 b, s
        qmtc2.ni b, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q1)
        .set reorder
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F7F0 */

/* merge_units: begin func_0017F820 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
ZERO_QUAD_STORE(cQuaternion_GetZero)
#pragma opt_common_subs reset
#pragma opt_propagation reset
static inline void merge_flush_func_0017F820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F820 */

/* merge_units: begin func_0017F840 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4_0017F670 cQuaternion_GetIdentity(void) {
    V4_0017F670 l0;
    V4_0017F670* q1;
    q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F840 */
