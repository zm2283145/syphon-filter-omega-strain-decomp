/*
 * SFOGame/Source/gameCamera: 41 files, 0017CA00-0017DBF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017CA00 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_CA00 { float v; float s; Key_CA00() {} };
struct Crv_CA00 { Key_CA00 k[2]; float dur; float inv; };
/* two-key curve: keys (*v0, *s0 * dur) and (*v1, *s1 * dur), duration and inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_CA00* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(Crv_CA00* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_CA00* e = c->k; do { new (e) Key_CA00; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CA00 */

/* merge_units: begin cHermiteSplineWithScaledDuration_float_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_float_dtor)
static inline void merge_flush_func_0017CA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHermiteSplineWithScaledDuration_float_dtor */

/* merge_units: begin func_0017CAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma opt_propagation off
typedef Vec4 V4c;
class CamCAE0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V4c GetTangent();
    char pad04[0x1C];
    V4c p20;
    V4c p30;
    V4c p40;
    char pad50[0x10];
    char sp60[0x40];
    float fA0;
};
extern "C" void* cHermiteSplineWithScaledDuration_cVector_dtor(void*, short);


extern "C" void* opNew_uint_voidP(int, void*);
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void*, V4c*, V4c*, V4c*, V4c*, float);
#endif /* merge_units */
struct HSD; /* merge_units */
struct V; /* merge_units */
extern "C" HSD* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration); /* merge_units */
namespace mu_func_0017CAE0 { extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void*, V4c*, V4c*, V4c*, V4c*, float); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc mu_func_0017CAE0::cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */



extern "C" void cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity(CamCAE0* c, V4c* a, V4c* b)
{
    V4c t;
    void* n;
    /* empty asm: emits nothing, only a scheduling barrier keeping the lq after addiu d */
    { V4c* d = &c->p20; asm { .set noreorder; .set reorder } *d = *a; }
    c->p30 = *b;
    t = c->GetTangent();
    cHermiteSplineWithScaledDuration_cVector_dtor(c->sp60, -1);
    n = opNew_uint_voidP(0x50, c->sp60);
    if (n) cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(n, &c->p20, &c->p30, &c->p40, &t, c->fA0);
}
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */
static inline void merge_flush_func_0017CAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CAE0 */

/* merge_units: begin func_0017CB70 */
#pragma push /* merge_units */
/* cHermiteSplineWithScaledDuration<cVector>(p0, v0, p1, v1, duration): base cHermiteSpline(p0, v0*duration, p1, v1*duration), then duration and its inverse. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; __int128 t; const V* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V operator*(float k) const;
} __attribute__((aligned(16)));
static inline void ScaleTo(V* d, const V* s, float k) { __int128 r = 0; V* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V V::operator*(float k) const { V t; ScaleTo(&t, this, k); return t; }
struct CP {
    V position;
    V tangent;
    CP() {}
};
struct Arr { CP d[2]; CP& operator[](int i) { return d[i]; } };
struct HSD {
    Arr mPoints;
    float mDuration;
    float mOneOverDuration;
};
static inline void HS_ctor(HSD* p, const V& p0, V v0, const V& p1, V v1)
{
    {
        CP* q = p->mPoints.d;
        do { q++; } while (q != p->mPoints.d + 2);
    }
    p->mPoints[0].position = p0;
    p->mPoints[0].tangent = v0;
    p->mPoints[1].position = p1;
    p->mPoints[1].tangent = v1;
}
extern "C" HSD* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration)
{
    HS_ctor(p, *p0, *v0 * duration, *p1, *v1 * duration);
    p->mDuration = duration;
    p->mOneOverDuration = (duration != 0.0f) ? 1.0f / duration : 0.0f;
    return p;
}
static inline void merge_flush_func_0017CB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CB70 */

/* merge_units: begin func_0017CC60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_cVector_dtor)
static inline void merge_flush_func_0017CC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CC60 */

/* merge_units: begin func_0017CCB0 */
#pragma push /* merge_units */
#include "vu0_quat_rot.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct P_CCB0 { V4 rot; V4 pos; } P_CCB0;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
P_CCB0* cQuatVec_Invert(P_CCB0* p) {
    float d;
    int t;
    asm {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, d
    }
    if (d != 0.0f) {
        VU0_NEG3(p, p)
        {
        float inv;
        __int128 q = 0; /* dead init kept by opt_dead_assignments off: retail's paddub v0,zero,zero */
        inv = 1.0f / d;
        asm {
            .set noreorder
            lqc2 vf1, 0x0(p)
            mfc1 q, inv
            qmtc2.ni q, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(p)
            .set reorder
        }
        }
    }
    { V4* a; a = &p->pos; VU0_NEG3(a, a) }
    { V4* v; v = &p->pos; VU0_QROT(v, p, v) }
    return p;
}
#pragma pop
static inline void merge_flush_func_0017CCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CCB0 */

/* merge_units: begin func_0017CD90 */
#pragma push /* merge_units */
/* Retail computes each quadword address separately (peephole pass off). */
#pragma peephole off

typedef struct VecPair { Vec4 a; Vec4 b; } VecPair;

static inline Vec4* CopyVec(Vec4* d, Vec4* s)
{
    *d = *s;
    return d;
}

/* Copies a pair of 16-byte vectors; returns the destination. */
VecPair* cQuatVec_ctor_cQuatVecR(VecPair* dst, VecPair* src)
{
    CopyVec(&dst->a, &src->a);
    CopyVec(&dst->b, &src->b);
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CD90 */

/* merge_units: begin func_0017CDB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Vector of 16-byte records: +4 count, +8 data. */
typedef struct VecRecordList {
    int unk0;
    int count;
    char* data;
} VecRecordList;

extern int std_vector_imp_cVector_insert(VecRecordList* list, char* pos, int n, int value);

/* Appends one record at the end of the list. */
int cArray_cVector_PushBackActual(VecRecordList* list, int value) {
    return std_vector_imp_cVector_insert(list, list->data + (list->count << 4), 1, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CDB0 */

/* merge_units: begin func_0017CDD0 */
#pragma push /* merge_units */
/* cSplinedMotion_cVector_UpdateVelocity: rate = (b - a) * k; rate *= max(0, 1 - damp * dt). Hand-matched (auto1 family seed).
 * The empty `.set noreorder/.set reorder` asm blocks are scheduling barriers that reproduce retail instruction order. */

typedef struct CR_t { char pad[0x10]; V4 a; V4 b; V4 rate; char pad40[0x10]; float damp; } CR_t;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
static inline float CR_Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
void cSplinedMotion_cVector_UpdateVelocity(CR_t* c, float dt, float k) {
    V4 u; V4 t; V4 s; V4 d; V4* q;
    {
        V4* q = &d; V4* x = &c->b; V4* y;
        asm { .set noreorder; .set reorder }
        y = &c->a;
        asm { lqc2 vf1, 0x0(x); lqc2 vf2, 0x0(y); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q) }
    }
    {
        __int128 tt = 0; V4* p; V4* ss = &d; V4* dd = &t;
        *dd = *ss; p = &t; q = &s;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
    {
        V4* d2; V4* ss; V4* d1 = &u;
        asm { .set noreorder; .set reorder }
        *d1 = *q; ss = &u; d2 = &c->rate; *d2 = *ss;
    }
    {
        float f = CR_Max(0.0f, 1.0f - c->damp * dt); __int128 tt = 0; V4* q = &c->rate; V4* p = &c->rate;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, f; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
}
#pragma pop
static inline void merge_flush_func_0017CDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CDD0 */

/* merge_units: begin func_0017CE90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cSplinedMotion_cVector_FixUpResultOfSplineEvaluation(void) {
}
static inline void merge_flush_func_0017CE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CE90 */

/* merge_units: begin func_0017CEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
namespace GameCameraSplineEval {
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; __int128 t; const V* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V operator*(float k) const;
} __attribute__((aligned(16)));
static inline void ScaleTo(V* d, const V* s, float k) { __int128 r = 0; V* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
static inline V Scaled(const V& v, float k) { V t; ScaleTo(&t, &v, k); return t; } inline V V::operator*(float k) const { return Scaled(*this, k); }
static inline void AddTo(V* d, const V* a, const V* b) { asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    } }
static inline V operator+(V a, V b) { V t; const V* pa = &a; AddTo(&t, pa, &b); return t; }
struct CP {
    V position;
    V tangent;
    CP() {}
};
struct Arr { CP d[2]; const CP& operator[](int i) const { return d[i]; } };
struct HS {
    Arr mPoints;
    V Evaluate(float u) const;
};
inline V HS::Evaluate(float u) const
{
    float uSquared = u * u;
    float uCubed = uSquared * u;
    float h0 = 1.0f + (2.0f * uCubed - 3.0f * uSquared);
    float h1 = -2.0f * uCubed + 3.0f * uSquared;
    float h2 = u + (uCubed - 2.0f * uSquared);
    float h3 = uCubed - uSquared;
    return mPoints[0].position * h0 + mPoints[1].position * h1 + mPoints[0].tangent * h2 + mPoints[1].tangent * h3;
}
}
typedef struct A1_X { char pad[0x40]; float f40; float f44; } A1_X;
typedef struct A1_P { A1_X* x; float t; } A1_P;
extern "C" GameCameraSplineEval::V cHermiteSpline_cVector_Evaluate(const GameCameraSplineEval::HS*, float);
extern "C" GameCameraSplineEval::V cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(A1_P* p) {
    A1_X* x = p->x;
    float d = x->f40 - p->t;
    float r;
    if (x->f40 != 0.0f) r = d * x->f44;
    else r = 1.0f;
    return cHermiteSpline_cVector_Evaluate((const GameCameraSplineEval::HS*)x, r);
}
static inline void merge_flush_func_0017CEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CEA0 */

/* merge_units: begin func_0017CEE0 */
#pragma push /* merge_units */
/* cHermiteSpline::Evaluate(u): Hermite basis h0..h3 times P0, P1, T0, T1 summed with by-value operator+; product temps one inline level deeper (Scaled) to get retail's stack layout. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" GameCameraSplineEval::V cHermiteSpline_cVector_Evaluate(const GameCameraSplineEval::HS* s, float u)
{
    return s->Evaluate(u);
}
static inline void merge_flush_func_0017CEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CEE0 */

/* merge_units: begin func_0017D070 */
#pragma push /* merge_units */
#include "curve_count_down.h"

typedef struct S17D070 { char pad[0xB4]; float fB4; } S17D070;
int cSplinedMotion_cVector_IsTransitionInProgress(S17D070* s) {
    return !(s->fB4 == 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D070 */

/* merge_units: begin func_0017D0A0 */
#pragma push /* merge_units */
/* Count a curve's remaining time down to zero. */
DEFINE_CURVE_COUNT_DOWN(cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame)
static inline void merge_flush_func_0017D0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D0A0 */

/* merge_units: begin func_0017D100 */
#pragma push /* merge_units */
/* cSplinedMotion::UpdateSplinePoints: on target change rebuild the hermite spline with GetSpeed() as end tangent, else rescale the end tangent into the existing spline. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0017D100 {
    float x, y, z, w;
    V_0017D100() {}
    V_0017D100(const V_0017D100& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D100& operator=(const V_0017D100& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void ScaleTo_0017D100(V_0017D100* d, const V_0017D100* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2(V_0017D100* d, const V_0017D100* v, float k) { ScaleTo_0017D100(d, v, k); }
static inline V_0017D100 Scaled_0017D100(const V_0017D100& v, float k)
{
    V_0017D100 r;
    ScaleTo2(&r, &v, k);
    return r;
}

static inline void Asg(V_0017D100* d, const V_0017D100& s) { *d = s; }
struct Spline {
    char pad0[0x20];
    V_0017D100 a;
    V_0017D100 b;
    float t;
    void Set(const V_0017D100& na, const V_0017D100& nb) { V_0017D100* p = &a; V_0017D100* q = &a; *q = na; Asg(p + 1, nb); }
};

static inline void SetSc(Spline* s, const V_0017D100& a, const V_0017D100& z, float t) { s->Set(a, Scaled_0017D100(z, t)); }
struct Ref { char pad0[0x40]; float f40; };

struct Cam {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V_0017D100 GetSpeed();
    char pad4[0x1C];
    V_0017D100 p20;
    V_0017D100 p30;
    V_0017D100 p40;
    char pad50[0x10];
    Spline sp;
    Ref* ref;
    float fB4;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cVector_dtor(void* p, short f);

void* opNew_uint_voidP(int size, void* p);

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* p, V_0017D100* a, V_0017D100* b, V_0017D100* c, V_0017D100* d, float t);
#endif /* merge_units */
namespace mu_func_0017D100 { extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* p, V_0017D100* a, V_0017D100* b, V_0017D100* c, V_0017D100* d, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc mu_func_0017D100::cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */


}

extern "C" void cSplinedMotion_cVector_UpdateSplinePoints(Cam* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        V_0017D100 z = c->GetSpeed();
        cHermiteSplineWithScaledDuration_cVector_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            V_0017D100 z = c->GetSpeed();
            SetSc(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */
static inline void merge_flush_func_0017D100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D100 */

/* merge_units: begin func_0017D260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Address of 32-byte element i. */
char* cHermiteSpline_cVector_ControlPoint(char* base, int i) {
    return base + (i << 5);
}
static inline void merge_flush_func_0017D260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D260 */

/* merge_units: begin func_0017D270 */
#pragma push /* merge_units */
/* cSplinedMotion_cQuaternion_UpdateVelocity: rate = (b - a) * k; rate *= max(0, 1 - damp * dt). Hand-matched (auto1 family seed).
 * The empty `.set noreorder/.set reorder` asm blocks are scheduling barriers that reproduce retail instruction order. */

#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off

void cSplinedMotion_cQuaternion_UpdateVelocity(CR_t* c, float dt, float k) {
    V4 u; V4 t; V4 s; V4 d; V4* q;
    {
        V4* q = &d; V4* x = &c->b; V4* y;
        asm { .set noreorder; .set reorder }
        y = &c->a;
        asm { lqc2 vf1, 0x0(x); lqc2 vf2, 0x0(y); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q) }
    }
    {
        __int128 tt = 0; V4* p; V4* ss = &d; V4* dd = &t;
        *dd = *ss; p = &t; q = &s;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
    {
        V4* d2; V4* ss; V4* d1 = &u;
        asm { .set noreorder; .set reorder }
        *d1 = *q; ss = &u; d2 = &c->rate; *d2 = *ss;
    }
    {
        float f = CR_Max(0.0f, 1.0f - c->damp * dt); __int128 tt = 0; V4* q = &c->rate; V4* p = &c->rate;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, f; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
}
#pragma pop
static inline void merge_flush_func_0017D270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D270 */

/* merge_units: begin func_0017D330 */
#pragma push /* merge_units */
void cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation(void) {
}
static inline void merge_flush_func_0017D330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D330 */

/* merge_units: begin func_0017D340 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
typedef struct A2C17D { char pad[0x40]; float f40; float f44; } A2C17D;
typedef struct A2S17D { A2C17D* c; float t; } A2S17D;
extern "C" GameCameraSplineEval::V cHermiteSpline_cQuaternion_Evaluate(const GameCameraSplineEval::HS*, float);
extern "C" GameCameraSplineEval::V cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(A2S17D* s) {
    A2C17D* c = s->c;
    float d = c->f40 - s->t;
    float v;
    if (c->f40 != 0.0f) v = d * c->f44;
    else v = 1.0f;
    return cHermiteSpline_cQuaternion_Evaluate((const GameCameraSplineEval::HS*)c, v);
}
static inline void merge_flush_func_0017D340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D340 */

/* merge_units: begin func_0017D380 */
#pragma push /* merge_units */
/* cHermiteSpline::Evaluate(u): Hermite basis h0..h3 times P0, P1, T0, T1 summed with by-value operator+; product temps one inline level deeper (Scaled) to get retail's stack layout. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" GameCameraSplineEval::V cHermiteSpline_cQuaternion_Evaluate(const GameCameraSplineEval::HS* s, float u)
{
    return s->Evaluate(u);
}
static inline void merge_flush_func_0017D380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D380 */

/* merge_units: begin cSplinedMotion_cVector_IsTransitionInProgress_2 */
#pragma push /* merge_units */
typedef struct A1_S { char pad[0xB4]; float fB4; } A1_S;
int cSplinedMotion_cVector_IsTransitionInProgress_2(A1_S* o) {
    return !(o->fB4 == 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D510(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cVector_IsTransitionInProgress_2 */

/* merge_units: begin func_0017D540 */
#pragma push /* merge_units */
typedef struct F17D540_t { int pad0; float v; } F17D540_t;
static inline float F17D540_Max(float a, float b) {
    float r;
    asm {
        mov.s r, a
        max.s r, b, r
    }
    return r;
}
int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(F17D540_t* p, float dt) {
    float old = p->v;
    p->v -= dt;
    p->v = F17D540_Max(p->v, 0.0f);
    return old > 0.0f && p->v == 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D540 */

/* merge_units: begin func_0017D5A0 */
#pragma push /* merge_units */
/* cSplinedMotion::UpdateSplinePoints: on target change rebuild the hermite spline with GetSpeed() as end tangent, else rescale the end tangent into the existing spline. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0017D5A0 {
    float x, y, z, w;
    V_0017D5A0() {}
    V_0017D5A0(const V_0017D5A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D5A0& operator=(const V_0017D5A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void ScaleTo_0017D5A0(V_0017D5A0* d, const V_0017D5A0* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2_0017D5A0(V_0017D5A0* d, const V_0017D5A0* v, float k) { ScaleTo_0017D5A0(d, v, k); }
static inline V_0017D5A0 Scaled_0017D5A0(const V_0017D5A0& v, float k)
{
    V_0017D5A0 r;
    ScaleTo2_0017D5A0(&r, &v, k);
    return r;
}

static inline void Asg_0017D5A0(V_0017D5A0* d, const V_0017D5A0& s) { *d = s; }
struct Spline_0017D5A0 {
    char pad0[0x20];
    V_0017D5A0 a;
    V_0017D5A0 b;
    float t;
    void Set(const V_0017D5A0& na, const V_0017D5A0& nb) { V_0017D5A0* p = &a; V_0017D5A0* q = &a; *q = na; Asg_0017D5A0(p + 1, nb); }
};

static inline void SetSc_0017D5A0(Spline_0017D5A0* s, const V_0017D5A0& a, const V_0017D5A0& z, float t) { s->Set(a, Scaled_0017D5A0(z, t)); }

struct Cam_0017D5A0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V_0017D5A0 GetSpeed();
    char pad4[0x1C];
    V_0017D5A0 p20;
    V_0017D5A0 p30;
    V_0017D5A0 p40;
    char pad50[0x10];
    Spline_0017D5A0 sp;
    Ref* ref;
    float fB4;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cQuaternion_dtor(void* p, short f);

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_0017D5A0* a, V_0017D5A0* b, V_0017D5A0* c, V_0017D5A0* d, float t);
#endif /* merge_units */
HSD* cHermiteSplineWithScaledDuration_cQuaternion_ctor(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration); /* merge_units */
namespace mu_func_0017D5A0 { extern "C" void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_0017D5A0* a, V_0017D5A0* b, V_0017D5A0* c, V_0017D5A0* d, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cQuaternion_ctor mu_func_0017D5A0::cHermiteSplineWithScaledDuration_cQuaternion_ctor /* merge_units */


}

extern "C" void cSplinedMotion_cQuaternion_UpdateSplinePoints(Cam_0017D5A0* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        V_0017D5A0 z = c->GetSpeed();
        cHermiteSplineWithScaledDuration_cQuaternion_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cQuaternion_ctor(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            V_0017D5A0 z = c->GetSpeed();
            SetSc_0017D5A0(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
#undef cHermiteSplineWithScaledDuration_cQuaternion_ctor /* merge_units */
static inline void merge_flush_func_0017D5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D5A0 */

/* merge_units: begin func_0017D700 */
#pragma push /* merge_units */
/* cHermiteSplineWithScaledDuration<cQuaternion>(p0, v0, p1, v1, duration): base cHermiteSpline(p0, v0*duration, p1, v1*duration), then duration and its inverse. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" HSD* cHermiteSplineWithScaledDuration_cQuaternion_ctor(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration)
{
    HS_ctor(p, *p0, *v0 * duration, *p1, *v1 * duration);
    p->mDuration = duration;
    p->mOneOverDuration = (duration != 0.0f) ? 1.0f / duration : 0.0f;
    return p;
}
static inline void merge_flush_func_0017D700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D700 */

/* merge_units: begin func_0017D7F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_cQuaternion_dtor)
static inline void merge_flush_func_0017D7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D7F0 */

/* merge_units: begin func_0017D840 */
#pragma push /* merge_units */
#include "vu0_scale_eq.h"
#pragma push
#pragma peephole off
#pragma opt_propagation off
CURVE_RETIME_FUNC(cSplinedMotion_cQuaternion_RestartTransition)
#pragma pop
static inline void merge_flush_func_0017D840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D840 */

/* merge_units: begin func_0017D8E0 */
#pragma push /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_Evaluate(char* arg0, char* arg1, float farg0); /* gsynth: defined below */
#pragma cplusplus on
struct V_0017D8E0 {
    float x, y, z, w;
    V_0017D8E0() {}
    V_0017D8E0(const V_0017D8E0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D8E0& operator=(const V_0017D8E0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct W {
    float x, y, z, w;
    W() {}
    W& operator=(const W& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
#if 0 /* merge_units */
extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(void* c);
#endif /* merge_units */
extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(char* self); /* merge_units */
namespace mu_func_0017D8E0 { extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(void* c); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Duration mu_func_0017D8E0::cHermiteSplineWithScaledDuration_cVector_Duration /* merge_units */

#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(V_0017D8E0* out, void* c, float t);
#endif /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(char* arg0, char* arg1, float farg0); /* merge_units */
namespace mu_func_0017D8E0 { extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(V_0017D8E0* out, void* c, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Evaluate mu_func_0017D8E0::cHermiteSplineWithScaledDuration_cVector_Evaluate /* merge_units */




static inline float CR_Max_0017D8E0(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline bool Pos(float f) { return f > 0.0f; }
struct VC {
    /* vptr at 0; slots 0x18/0x1C/0x20 */
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Begin();
    virtual void Changed();
    virtual void Update(float dt, float x);
    char pad4[0xC];
    W v10;
    W v20;
    char pad30[0x10];
    W v40;
    char pad50[0x60];
    void* curve;
    float t;
    bool Zero() const { return t == 0.0f; }
    bool NotZero() const { return !Zero(); }
};
extern "C" bool cSplinedMotion_cVector_NextFrame(VC* self, float dt, float x)
{
    bool done;
    self->v10 = self->v20;
    self->Begin();
    float z = 0.0f; /* dead on purpose: retail keeps this mtc1 */
    float old = self->t;
    self->t -= dt;
    self->t = CR_Max_0017D8E0(0.0f, self->t);
    {
        bool r = Pos(old);
        if (r) r = self->Zero();
        done = r;
    }
    if (self->NotZero()) {
        V_0017D8E0 tmp;
        cHermiteSplineWithScaledDuration_cVector_Evaluate(&tmp, self->curve, cHermiteSplineWithScaledDuration_cVector_Duration(self->curve) - self->t);
        { void* xx = &tmp; /* dead on purpose: retail keeps this addiu */ }
        self->v20 = (W&)tmp;
        self->Changed();
    } else {
        self->v20 = self->v40;
    }
    self->Update(dt, x);
    return done;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineWithScaledDuration_cVector_Duration /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_Evaluate /* merge_units */
static inline void merge_flush_func_0017D8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D8E0 */

/* merge_units: begin func_0017DA60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cVector_opAdd(char *, char *, char *);
#if 0 /* merge_units */
int cHermiteSplineControlPoint_cVector_Tangent(int);
#endif /* merge_units */
void * cHermiteSplineControlPoint_cVector_Tangent(); /* merge_units */
#define cHermiteSplineControlPoint_cVector_Tangent(...) ((int)cHermiteSplineControlPoint_cVector_Tangent(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
int opMul(float, char *, int);
#endif /* merge_units */
V4 opMul(V4* b, float s); /* merge_units */

#if 0 /* merge_units */
int cHermiteSplineControlPoint_cVector_Position(int);
#endif /* merge_units */
void * cHermiteSplineControlPoint_cVector_Position(); /* merge_units */
#define cHermiteSplineControlPoint_cVector_Position(...) ((int)cHermiteSplineControlPoint_cVector_Position(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
int cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(char * , int);
#endif /* merge_units */
char * cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(); /* merge_units */
#define cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(...) ((int)cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(__VA_ARGS__)) /* merge_units */


void cHermiteSplineWithScaledDuration_cVector_Evaluate(char *arg0, char * arg1, float farg0) { extern int opMul(float, char *, int); /* merge_units */
    int sp90[4];
    int sp80[4];
    int sp70[4];
    float temp_f22;
    float temp_f21;
    int sp60[4];
    int sp50[4];
    float var_f20;
    float temp_f23;
    int sp40[4];

    if (F_(arg1, 0x40, float) != 0.0f) {
        var_f20 = farg0 * F_(arg1, 0x44, float);
    } else {
        var_f20 = 1.0f;
    }
    temp_f22 = var_f20 * var_f20;
    temp_f21 = temp_f22 * var_f20;
    temp_f23 = 3.0f * temp_f22;
    opMul(1.0f + ((2.0f * temp_f21) - temp_f23), sp70, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 0)));
    opMul((-2.0f * temp_f21) + temp_f23, sp60, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 1)));
    cVector_opAdd(sp80, sp70, sp60);
    opMul(var_f20 + (temp_f21 - (2.0f * temp_f22)), sp50, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 0)));
    cVector_opAdd(sp90, sp80, sp50);
    opMul(temp_f21 - temp_f22, sp40, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 1)));
    cVector_opAdd(arg0, sp90, sp40);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineControlPoint_cVector_Tangent /* merge_units */
#undef cHermiteSplineControlPoint_cVector_Position /* merge_units */
#undef cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex /* merge_units */
static inline void merge_flush_func_0017DA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DA60 */

/* merge_units: begin func_0017DBF0 */
#pragma push /* merge_units */
void* cHermiteSplineControlPoint_cVector_Tangent(char* self) {
    return self + 16;
}
static inline void merge_flush_func_0017DBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DBF0 */

/* merge_units: begin func_0017DC00 */
#pragma push /* merge_units */
V4 opMul(V4* b, float s) {
    V4 l0;
    V4* q1 = &l0;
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
static inline void merge_flush_func_0017DC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC00 */

/* merge_units: begin func_0017DC30 */
#pragma push /* merge_units */
void* cHermiteSplineControlPoint_cVector_Position(void* self) {
    return self;
}

/* Address of 32-byte element i. */
char* cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(char* base, int i) {
    return base + (i << 5);
}

float cHermiteSplineWithScaledDuration_cVector_Duration(char* self) {
    return *(float*)(self + 64);
}
static inline void merge_flush_func_0017DC30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC30 */

/* merge_units: begin func_0017DC60 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
CURVE_RETIME_FUNC(cSplinedMotion_cVector_RestartTransition)
#pragma pop
static inline void merge_flush_func_0017DC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC60 */

/* merge_units: begin func_0017DD00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float nGameUnits_Sec(float f12) {
    return f12;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD00 */

/* merge_units: begin func_0017DD10 */
#pragma push /* merge_units */
#pragma peephole off
typedef struct S { char pad[0x40]; Vec4 v; } S;
/* Sets the curve's target vector (+0x40). */
void cSplinedMotion_cVector_SetTargetVal(S* dst, Vec4* src) { dst->v = *src; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD10 */

/* merge_units: begin func_0017DD20 */
#pragma push /* merge_units */
typedef struct Vec3_0017DD20 { float x, y, z; } Vec3_0017DD20;
extern float Libc_Cosf(float a);
extern float Libc_Sinf(float a);
/* cMatrix_ctor_cEulerAngleTR: rotation matrix from Euler angles (x, y, z), the
 * y-first variant of cMatrix_ctor_cEulerAngleTR_2. */
Mtx44* cMatrix_ctor_cEulerAngleTR(Mtx44* m, Vec3_0017DD20* angles)
{
    /* declaration order sets the saved FPR of each value (retail's f20-f24) */
    float czcy, cy, y, sz, szsy, z, sy, x, sx, cx, cz, czsy, szcy;
    y = angles->y;
    x = angles->x;
    z = angles->z;
    cy = Libc_Cosf(y);
    sy = Libc_Sinf(y);
    cx = Libc_Cosf(x);
    sx = Libc_Sinf(x);
    cz = Libc_Cosf(z);
    sz = Libc_Sinf(z);
    czsy = cz * sy;
    szcy = sz * cy;
    czcy = cz * cy;
    szsy = sz * sy;
    m->m[0][0] = czcy - szsy * sx;
    m->m[0][1] = szcy + czsy * sx;
    m->m[0][2] = -cx * sy;
    m->m[1][0] = -sz * cx;
    m->m[1][1] = cz * cx;
    m->m[1][2] = sx;
    m->m[2][0] = czsy + szcy * sx;
    m->m[2][1] = szsy - czcy * sx;
    m->m[2][2] = cx * cy;
    m->m[0][3] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][3] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
    return m;
}
static inline void merge_flush_func_0017DD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD20 */

/* merge_units: begin func_0017DE50 */
#pragma push /* merge_units */
typedef struct Float3 {
    float x, y, z;
} Float3;

extern int Libc_Rand(void);

Float3* cEulerAngle_T_1_2_ctor_float_float_float(Float3* v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}

int RAND(void) {
    return Libc_Rand();
}

float cCameraShake_cPulsedShakeMagnitude_GetCurrVal(char* self) {
    return *(float*)(self + 8);
}

void* cSplinedMotion_float_GetCurrVal(char* self) {
    return self + 8;
}
static inline void merge_flush_func_0017DE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DE50 */

/* merge_units: begin func_0017DEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct DSeg { char pad[0x10]; float f10; } DSeg;
class DCurve {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(float, float);
    float f4; float f8; float fC; float f10; float f14;
    float f18; float f1C; float f20; float f24; float f28; float f2C;
    DSeg* f30; float f34; float f38; float f3C;
};
static const float dat_0048A168[2] = { 0.0f, 0.0f };
extern "C" int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float);
extern "C" int cSplinedMotion_float_IsTransitionInProgress(void*);
extern "C" float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(void*);
extern "C" void cCameraShake_cPulsedShakeMagnitude_NextFrame(DCurve* p, float dt, float b) {
    if (!(p->f38 <= 0.0f)) {
        p->f38 -= dt;
        if (p->f38 <= 0.0f) {
            float t;
            p->f38 = 0.0f;
            p->f10 = (*(float*)dat_0048A168);
            t = p->f3C;
            if (!(t < 0.0f)) {
                float r = t * p->f2C;
                p->f1C *= r;
                p->f24 *= r;
                p->f28 = t;
                {
                    p->f2C = (0.0f != t) ? 1.0f / t : 0.0f;
                }
                p->f34 = p->f30->f10;
            }
        }
    }
    p->f4 = p->f8;
    p->v4();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(&p->f30, dt);
    if (cSplinedMotion_float_IsTransitionInProgress(p)) {
        p->f8 = cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(&p->f30);
        p->v5();
    } else {
        p->f8 = p->f10;
    }
    p->v6(dt, b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DEA0 */

/* merge_units: begin func_0017DFF0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct SSeg { float p0, m0, p1, m1, t1, inv; } SSeg;
class SCurve {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(float, float);
    float f4; float f8; float fC; float f10; float f14;
    float f18; float f1C; float f20; float f24; float f28; float f2C;
    SSeg* seg; float t;
};
static inline float SC_Max(float a, float b) {
    float r;
    asm {
        mov.s r, a
        max.s r, b, r
    }
    return r;
}
static inline bool SC_CountDown(SCurve* p, float dt) {
    float old = p->t;
    p->t -= dt;
    p->t = SC_Max(p->t, 0.0f);
    return old > 0.0f && p->t == 0.0f;
}
static inline bool SC_HasRemaining(SCurve* c) { return !(c->t == 0.0f); }
static inline float SC_Hermite(SCurve* c) {
    SSeg* s = c->seg;
    float t2, t3, t;
    float h0, h1, h2, h3;
    float d = s->t1 - c->t;
    if (0.0f != s->t1) {
        t = d * s->inv;
    } else {
        t = 1.0f;
    }
    t2 = t * t;
    t3 = t2 * t;
    h0 = 1.0f + (2.0f * t3 - 3.0f * t2);
    h1 = -2.0f * t3 + 3.0f * t2;
    h2 = t + (t3 - 2.0f * t2);
    h3 = t3 - t2;
    return h0 * s->p0 + h1 * s->p1 + h2 * s->m0 + h3 * s->m1;
}
extern "C" bool cSplinedMotion_float_NextFrame(SCurve* p, float dt, float b) {
    bool done;
    p->f4 = p->f8;
    p->v4();
    done = SC_CountDown(p, dt);
    if (SC_HasRemaining(p)) {
        p->f8 = SC_Hermite(p);
        p->v5();
    } else {
        p->f8 = p->f10;
    }
    p->v6(dt, b);
    return done;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DFF0 */

/* merge_units: begin func_0017E1B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "v4_asm_copy.h"
#pragma always_inline on
#pragma inline_depth(8)

/* cGameCamera_NextFrame: per-frame camera update: refresh its node, face along the node's forward row,
 * run the base logic and, while armed, ping every visible player that is not in state 4
 * (event D_004EE930 to the listener at +0xCE8, then a 15-frame cooldown). */

struct V4_0017E1B0 { float x, y, z, w; } __attribute__((aligned(16)));
struct M4 { V4_0017E1B0 r0, r1, r2, r3; };

class XNode {
public:
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad4[0x10 - 4];
    M4 m;
    unsigned char dirty;
};

class Ctl {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsActive();
    VPAD8(d) VPAD4(e)
    virtual unsigned char State();
    char pad4[0x30 - 4];
    void* target;
};

struct Player { char pad0[0x58]; Ctl* ctl; };

struct Cam_0017E1B0 {
    char pad0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    bool b2E;
    char pad2F[0x50 - 0x2F];
    XNode* node;
    char pad54[0x64 - 0x54];
    float heading;
    char pad68[0xCE0 - 0x68];
    int cooldown;
    unsigned char armed;
    char padCE5[3];
    void* listener;
};

struct Msg { char* vt; char pad4[0x20]; void* target; unsigned char kind; char pad25[0x24 - 0x21 + 3]; };

extern "C" {
extern char D_004EE930[];
extern char D_004DCF10[];
extern char D_004DA310[];
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(Cam_0017E1B0* c, float dt);
Player* cNetObj_GetPlayer(int i);
int cGameCamera_CanSee(Cam_0017E1B0* c, void* target);
void cMessage_ctor_cMessageNameR(void* e, char* type);
void QueueMessage_cMessageR_cSystemP_int(void* e, void* to, int f);
void* cMessage_dtor(void* e, short f);
void cGameCamera_NextFrame(Cam_0017E1B0* c, float dt);
}

static inline void Face(Cam_0017E1B0* c)
{

    XNode* n = c->node;
    V4_0017E1B0 f;
    if (n->dirty) n->Update();
    {
        M4* m = (M4*)((char*)n + 0x10);
        /* 128-bit lq/sq quadword copy; the volatile asm also keeps MW's materialised bools below */
        { V4_0017E1B0* d = &f; const V4_0017E1B0* s = &m->r1; __int128 t; asm volatile { lq t, 0(s); sq t, 0(d) } }
    }
    /* volatile read: retail loads f.y in the call delay slot */
    c->heading = Libc_Atan2f(f.x, *(volatile float*)&f.y);
}
static inline M4* Xf(XNode* n) { if (n->dirty) n->Update(); return &n->m; }

static inline bool Standing(Cam_0017E1B0* o) { bool r = false; if (o->b2D && o->b2C) r = true; return r; }
static inline bool Alive(Cam_0017E1B0* o) { bool r = false; if (Standing(o) && ((o->b2E != 0) ^ 1)) r = true; return r; }
/* the bool temporary keeps retail's daddiu for the single-player 1 */
static inline int DeadOk(void) { int r; if (g_IsMultiplayer) r = D_005721C0; else { bool on = true; r = on; } return r; }

struct EvMsg {
    char* vt; char pad4[0x1C]; unsigned char kind; char pad21[3]; void* target; char pad28[8];
    EvMsg(void* t) { EvMsg* self = (EvMsg*)(int)this; cMessage_ctor_cMessageNameR(self, D_004EE930); self->vt = D_004DCF10; self->vt = D_004DA310; self->target = t; }
    /* explicit teardown at the end of the send block (retail inlines it; a C++ dtor also emits a weak out-of-line copy) */
    void Done() { vt = D_004DCF10; cMessage_dtor(this, 0); }
};

void cGameCamera_NextFrame(Cam_0017E1B0* c, float dt)
{
    Face(c);
    cGOBJ_NextFrame(c, dt);
    if (!Alive(c)) return;
    if (!c->armed) return;
    if (c->cooldown) {
        c->cooldown--;
        return;
    }
    {
        int i;
        for (i = 0; i < 4; i++) {
            Player* p = cNetObj_GetPlayer(i);
            if (p && p->ctl && p->ctl->IsActive() && p->ctl->State() != 4) {
                void* t = p->ctl->target;
                if (cGameCamera_CanSee(c, t)) {
                    EvMsg m(t);
                    m.kind = DeadOk() ? 1 : 2;
                    if (c->listener) QueueMessage_cMessageR_cSystemP_int(&m, c->listener, 0);
                    c->cooldown = 15;
                    m.Done();
                }
            }
        }
    }
}
static inline void merge_flush_func_0017E1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017E1B0 */

/* merge_units: begin func_0017E3F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off

struct V4_17E3F0 {
    float x, y, z, w;
    V4_17E3F0& operator=(const V4_17E3F0& o) { const V4_17E3F0* s = &o; V4_17E3F0* d = this; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
typedef V4_17E3F0 V4c_0017E3F0;
struct Mtx_17E3F0 { V4c_0017E3F0 r[4]; };
struct Pair_17E3F0 { V4c_0017E3F0 a; V4c_0017E3F0 b; Pair_17E3F0() {} Pair_17E3F0(const Pair_17E3F0& o); };
struct Id_17E3F0 { int v; Id_17E3F0() {} };
struct Reader_17E3F0 { int version; int a, b; char* cur; };

struct Base70 { void* vtbl; char p4[0xC]; V4c_0017E3F0 v10; V4c_0017E3F0 v20; V4c_0017E3F0 v30; V4c_0017E3F0 v40; V4c_0017E3F0 v50; unsigned char b60; char p61[0xF]; V4c_0017E3F0 v70; unsigned char b80; char p81[0xF]; char o90[0x30]; };
struct Base170 { void* vtbl; unsigned char b4; char p5[3]; float f8; char pC[4]; V4c_0017E3F0 v10; int f20; int f24; char p28[8]; V4c_0017E3F0 v30; V4c_0017E3F0 v40; };
struct CurveA { void* vtbl; char p4[0xBC]; unsigned char bC0; char pC1[0xF]; };
struct CurveB { void* vtbl; char p4[0xBC]; };
struct CC70 { void* vtbl; char p4[0x1C]; int f20; char p24[0xC]; V4c_0017E3F0 v30; V4c_0017E3F0 v40; V4c_0017E3F0 v50; int f60; char p64[0xC]; };

struct Cam_17E3F0 {
    void* vtbl;
    char p4[8];
    Id_17E3F0 id;
    char p10[0x20];
    int f30;
    char p34[0x2C];
    float f60;
    int f64;
    char p68[8];
    Base70 m70;
    int f130;
    char p134[0xC];
    V4c_0017E3F0 lo140;
    V4c_0017E3F0 hi150;
    int f160;
    int f164;
    char p168[8];
    Base170 m170;
    int f1C0;
    char p1C4[0xC];
    V4c_0017E3F0 lo1D0;
    V4c_0017E3F0 hi1E0;
    int f1F0;
    int f1F4;
    char p1F8[8];
    unsigned char b200;
    unsigned char b201;
    char p202[0xE];
    CurveA c210;
    CurveB c2E0;
    CurveB c3A0;
    CurveA c460;
    CurveA c530;
    CurveB c600;
    CurveB c6C0;
    CurveA c780;
    CurveB c850;
    CurveB c910;
    CurveB c9D0;
    char mA90[0x40];
    Pair_17E3F0 place;
    V4c_0017E3F0 vAF0;
    V4c_0017E3F0 qB00;
    V4c_0017E3F0 qB10;
    char mB20[0x140];
    unsigned char bC60;
    char pC61;
    unsigned char bC62;
    char pC63;
    float fC64;
    float fC68;
    char pC6C[4];
    CC70 mC70;
    int fCE0;
    unsigned char bCE4;
};

extern "C" {
extern char D_004DA470[], D_004DA580[], D_004DAD90[], D_004DAD70[], D_004DA440[], D_004DA410[], D_004DA3E0[], D_004DA2F0[];
extern char g_IdentityMatrix[];
extern float D_004A3FC8;
extern char D_0048A158[], D_0048A160[];
extern signed char D_004E1D80;
void cGOBJ_ctor(Cam_17E3F0*, int*, int, int*);
void cGOBJ_CreateXform(Cam_17E3F0*, void*, int);
void cCollisionRoutine_cBox_ctor(void*);
V4c_0017E3F0* cVector_GetZero(void);
void cVector_ctor_cVectorR(V4c_0017E3F0* d, const V4c_0017E3F0* s);
void cQuaternion_ctor_void(V4c_0017E3F0*);
void cArray_cVector_ctor(V4c_0017E3F0*);
V4c_0017E3F0 cVector_Get0001(void);
V4c_0017E3F0 cQuaternion_GetIdentity(void);
V4c_0017E3F0 cQuaternion_GetZero(void);
void func_0017F8B0(void*);
float gameCamera_ConvertFov(float);
void cQuaternion_ctor_cQuaternionR(V4c_0017E3F0* d, const V4c_0017E3F0* s);
void cSplinedMotion_cQuaternion_ctor(CurveA* c, const V4c_0017E3F0* q, const V4c_0017E3F0* z);
void cSplinedMotion_cVector_ctor(CurveB* c, const V4c_0017E3F0* o, const V4c_0017E3F0* z);
void cSplinedMotion_float_ctor_floatR_floatR(void*, char*, char*);
void cSplinedMotion_Scalar_ctor(void*);
void cCameraShake_cPulsedShakeMagnitude_ctor(void*);
void cSplinedMotion_Vector_ctor(void*);
void cCollisionModelList_ctor(CC70*, int*, int*);
void cActivationTracker_ctor(V4c_0017E3F0*);
void cMatrix_SetAxes(Mtx_17E3F0* m, V4c_0017E3F0* a, V4c_0017E3F0* b, V4c_0017E3F0* c);
void cMatrix_SetTranslation(Mtx_17E3F0* m, V4c_0017E3F0* t);
void cGOBJ_DestroyXform(Cam_17E3F0*);
void cGOBJ_UpdateMotion(Cam_17E3F0*, float);
}

extern "C" {
extern Pair_17E3F0 D_00497F00;
Pair_17E3F0* cQuatVec_ctor_cQuaternionR_cVectorR(Pair_17E3F0* p, const V4c_0017E3F0* a, const V4c_0017E3F0* b);
#if 0 /* merge_units */
Pair_17E3F0* cQuatVec_ctor_cQuatVecR(Pair_17E3F0* d, const Pair_17E3F0* s);
#endif /* merge_units */
namespace mu_func_0017E3F0 { extern "C" Pair_17E3F0* cQuatVec_ctor_cQuatVecR(Pair_17E3F0* d, const Pair_17E3F0* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_0017E3F0::cQuatVec_ctor_cQuatVecR /* merge_units */

}
static inline const Pair_17E3F0& IdentPl_17E3F0(void)
{
    if (!D_004E1D80) {
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &cQuaternion_GetIdentity(), &cVector_Get0001());
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
static inline int Read_17E3F0(Reader_17E3F0* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline float ReadF_17E3F0(Reader_17E3F0* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV_17E3F0(Reader_17E3F0* r, V4c_0017E3F0* v, float w)
{
    float x = ReadF_17E3F0(r);
    float y = ReadF_17E3F0(r);
    float z = ReadF_17E3F0(r);
    v->w = w; v->x = x; v->y = y; v->z = z;
}
static inline void CurveA_Init(CurveA* c, unsigned char f)
{
    cSplinedMotion_cQuaternion_ctor(c, &cQuaternion_GetIdentity(), &cQuaternion_GetZero());
    c->vtbl = D_004DA440;
    c->bC0 = f;
}
static inline void CurveB_Init(CurveB* c)
{
    cSplinedMotion_cVector_ctor(c, &cVector_Get0001(), cVector_GetZero());
    c->vtbl = D_004DA410;
}
static inline void Bounds_Init(V4c_0017E3F0* lo, V4c_0017E3F0* hi)
{
    lo->x = 3.4028235e38f; lo->y = 3.4028235e38f; lo->z = 3.4028235e38f; lo->w = 1.0f;
    hi->x = -3.4028235e38f; hi->y = -3.4028235e38f; hi->z = -3.4028235e38f; hi->w = 1.0f;
}
#pragma push
#pragma opt_propagation off
static inline void QId_17E3F0(V4c_0017E3F0* q) { float x = 0.0f; float y = 0.0f; float z = 0.0f; float w = 1.0f; q->x = x; q->y = y; q->z = z; q->w = w; }
static inline void SetF60_17E3F0(Cam_17E3F0* c) { float a = 1.134464f; float h = 0.5f; c->f60 = h * a; }
#pragma pop
static inline void SetO_17E3F0(V4c_0017E3F0* p) { asm { sqc2 vf0, 0x0(p) } }

extern "C" Cam_17E3F0* Camera_ConstructStream(Cam_17E3F0* self, Reader_17E3F0* r)
{
    int idv;
    int b0, b1;
    int g0, g1;
    V4c_0017E3F0 r0, r1, r2, pos;
    Mtx_17E3F0 m;
    g1 = 0;
    g0 = 0;
    cGOBJ_ctor(self, &g0, 9, &g1);
    self->vtbl = D_004DA470;
    self->f60 = 0;
    self->f64 = 0;
    cGOBJ_CreateXform(self, g_IdentityMatrix, 0);
    self->f30 = 0;
    self->vtbl = D_004DA580;
    {
        Base70* p = &self->m70;
        cCollisionRoutine_cBox_ctor(p);
        p->vtbl = D_004DAD90;
        cVector_ctor_cVectorR(&p->v10, cVector_GetZero());
        cQuaternion_ctor_void(&p->v20);
        cArray_cVector_ctor(&p->v30);
        cVector_ctor_cVectorR(&p->v40, &cVector_Get0001());
        cVector_ctor_cVectorR(&p->v50, &cVector_Get0001());
        p->b60 = 0;
        cVector_ctor_cVectorR(&p->v70, &cVector_Get0001());
        p->b80 = 0;
        func_0017F8B0(p->o90);
    }
    self->f130 = 0;
    Bounds_Init(&self->lo140, &self->hi150);
    self->f160 = 0;
    self->f164 = 0;
    {
        Base170* p = &self->m170;
        cCollisionRoutine_cBox_ctor(p);
        p->vtbl = D_004DAD70;
        p->b4 = 0;
        p->f8 = gameCamera_ConvertFov(D_004A3FC8);
        cQuaternion_ctor_cQuaternionR(&p->v10, &cQuaternion_GetIdentity());
        p->f20 = 0;
        p->f24 = 0;
        cVector_ctor_cVectorR(&p->v30, &cVector_Get0001());
        cVector_ctor_cVectorR(&p->v40, cVector_GetZero());
    }
    self->f1C0 = 0;
    Bounds_Init(&self->lo1D0, &self->hi1E0);
    self->f1F0 = 0;
    self->f1F4 = 0;
    self->b200 = 0;
    self->b201 = 1;
    { CurveA* c = &self->c210; CurveA_Init(c, 1); }
    { CurveB* c = &self->c2E0; CurveB_Init(c); }
    { CurveB* c = &self->c3A0; CurveB_Init(c); }
    { CurveA* c = &self->c460; CurveA_Init(c, 0); }
    { CurveA* c = &self->c530; CurveA_Init(c, 0); }
    { CurveB* c = &self->c600; CurveB_Init(c); }
    { CurveB* c = &self->c6C0; CurveB_Init(c); }
    { CurveA* c = &self->c780; CurveA_Init(c, 1); }
    { CurveB* c = &self->c850; CurveB_Init(c); }
    { CurveB* c = &self->c910; CurveB_Init(c); }
    { CurveB* c = &self->c9D0; CurveB_Init(c); }
    {
        char* p = self->mA90;
        cSplinedMotion_float_ctor_floatR_floatR(p, D_0048A158, D_0048A160);
        *(char**)p = D_004DA3E0;
    }
    Pair_17E3F0 pl;
    IdentPl_17E3F0();
    cQuatVec_ctor_cQuatVecR(&pl, &D_00497F00);
    V4c_0017E3F0 oa, ob;
    self->place.a = pl.a;
    self->place.b = pl.b;
    SetO_17E3F0(&ob);
    { V4c_0017E3F0* d = &self->vAF0; *d = (oa = ob); }
    QId_17E3F0(&self->qB00);
    QId_17E3F0(&self->qB10);
    {
        char* p = self->mB20;
        cSplinedMotion_Scalar_ctor(p);
        cCameraShake_cPulsedShakeMagnitude_ctor(p + 0x38);
        cSplinedMotion_Vector_ctor(p + 0x80);
    }
    self->bC60 = 0;
    self->bC62 = 0;
    self->fC64 = 1.134464f;
    self->fC68 = 1.134464f;
    {
        CC70* p = &self->mC70;
        b1 = 0;
        b0 = 0;
        cCollisionModelList_ctor(p, &b0, &b1);
        p->vtbl = D_004DA2F0;
        p->f20 = 0;
        cVector_ctor_cVectorR(&p->v30, cVector_GetZero());
        cActivationTracker_ctor(&p->v40);
        p->f60 = 0;
    }
    {
        int hi = Read_17E3F0(r);
        int lo = Read_17E3F0(r);
        idv = lo | (hi << 16);
        self->id = *(Id_17E3F0*)&idv;
    }
    ReadV_17E3F0(r, &pos, 1.0f);
    ReadV_17E3F0(r, &r0, 0.0f);
    ReadV_17E3F0(r, &r1, 0.0f);
    ReadV_17E3F0(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &pos);
    cGOBJ_DestroyXform(self);
    cGOBJ_CreateXform(self, &m, 0);
    SetF60_17E3F0(self);
    cGOBJ_UpdateMotion(self, 0.0f);
    self->fCE0 = 0;
    self->bCE4 = 0;
    return self;
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
static inline void merge_flush_func_0017E3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017E3F0 */

/* merge_units: begin func_0017EB50 */
#pragma push /* merge_units */
extern char D_004DA410[];
extern void cSplinedMotion_cVector_TeleportByDelta();
#if 0 /* merge_units */
extern void cSplinedMotion_cVector_UpdateVelocity();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSplinedMotion_cVector_UpdateSplinePoints();
#endif /* merge_units */

extern void cSplinedMotion_float_UpdateSplinePoints();
extern void cSplinedMotion_float_UpdateVelocity();
extern void cSplinedMotion_float_FixUpResultOfSplineEvaluation();
extern void cSplinedMotion_cVector_FixUpResultOfSplineEvaluation();
extern void cSplinedMotion_float_dtor();
extern void cCollisionSystem_cBox_dtor_void();
extern void cSplinedMotion_float_TeleportByDelta();
void * const D_004DA380[12] = { (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_dtor, (void*)cSplinedMotion_float_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_UpdateSplinePoints, (void*)cSplinedMotion_float_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_float_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
void * const D_004DA3B0[12] = { (void*)0x0, (void*)0x0, (void*)cCollisionSystem_cBox_dtor_void, (void*)cSplinedMotion_cVector_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cVector_UpdateSplinePoints, (void*)cSplinedMotion_cVector_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_cVector_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
extern char D_004DA3E0[];
extern void cSplinedMotion_Scalar_dtor_void(void* p, int f);
extern void operator_delete(void* p);
typedef struct V_EB50 { void* vt; } V_EB50;
V_EB50* cCameraShake_dtor(V_EB50* self, short flag)
{
    if (self) {
        V_EB50* m = (V_EB50*)((char*)self + 0x80);
        void* m2;
        if (m) {
            self[0x20].vt = D_004DA410;
            if (m)
                self[0x20].vt = ((char*)D_004DA3B0);
        }
        m2 = (char*)self + 0x38;
        if (m2)
            cSplinedMotion_Scalar_dtor_void(m2, -1);
        if (self) {
            self->vt = D_004DA3E0;
            if (self)
                self->vt = ((char*)D_004DA380);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0017EB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EB50 */
