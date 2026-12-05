/*
 * SFOGame/Source/gameCamera: 28 files, 0017CA00-0017D700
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
static inline void merge_flush_func_0017CA00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0017CA00 */

/* merge_units: begin func_0017CA90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_0017CA90)
static inline void merge_flush_func_0017CA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CA90 */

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
#if 0 /* merge_units */
extern "C" void* cHermiteSplineWithScaledDuration_cVector_dtor(void*, short);
#endif /* merge_units */
extern "C" void* cHermiteSplineWithScaledDuration_cVector_dtor(void* self, short deleteFlag); /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_dtor(a0, a1) ((void)cHermiteSplineWithScaledDuration_cVector_dtor((a0), (short)(a1))) /* merge_units */


extern "C" void* opNew_uint_voidP(int, void*);
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void*, V4c*, V4c*, V4c*, V4c*, float);
#endif /* merge_units */
struct HSD; /* merge_units */
struct V; /* merge_units */
extern "C" HSD* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration); /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(a0, a1, a2, a3, a4, a5) ((void)cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc((HSD *)(a0), (const V *)(a1), (const V *)(a2), (const V *)(a3), (const V *)(a4), (a5))) /* merge_units */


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
#undef cHermiteSplineWithScaledDuration_cVector_dtor /* merge_units */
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
static inline void merge_flush_func_0017CD90(void) {}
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
static inline void merge_flush_func_0017CDB0(void) {}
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
static inline void merge_flush_func_0017D070(void) {}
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
#if 0 /* merge_units */
void* cHermiteSplineWithScaledDuration_cVector_dtor(void* p, short f);
#endif /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_dtor(a0, a1) ((void)cHermiteSplineWithScaledDuration_cVector_dtor((a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
#define opNew_uint_voidP(a0, a1) (opNew_uint_voidP((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* p, V_0017D100* a, V_0017D100* b, V_0017D100* c, V_0017D100* d, float t);
#endif /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(a0, a1, a2, a3, a4, a5) ((void)cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc((HSD *)(a0), (const V *)(a1), (const V *)(a2), (const V *)(a3), (const V *)(a4), (a5))) /* merge_units */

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
#undef cHermiteSplineWithScaledDuration_cVector_dtor /* merge_units */
#undef opNew_uint_voidP /* merge_units */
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
static inline void merge_flush_func_0017D540(void) {}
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
#if 0 /* merge_units */
void* cHermiteSplineWithScaledDuration_float_dtor(void* p, short f);
#endif /* merge_units */
void* cHermiteSplineWithScaledDuration_float_dtor(void* self, short deleteFlag); /* merge_units */
#define cHermiteSplineWithScaledDuration_float_dtor(a0, a1) ((void)cHermiteSplineWithScaledDuration_float_dtor((a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
#define opNew_uint_voidP(a0, a1) (opNew_uint_voidP((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_0017D5A0* a, V_0017D5A0* b, V_0017D5A0* c, V_0017D5A0* d, float t);
#endif /* merge_units */
HSD* cHermiteSplineWithScaledDuration_cQuaternion_ctor(HSD* p, const V* p0, const V* v0, const V* p1, const V* v1, float duration); /* merge_units */
#define cHermiteSplineWithScaledDuration_cQuaternion_ctor(a0, a1, a2, a3, a4, a5) ((void)cHermiteSplineWithScaledDuration_cQuaternion_ctor((HSD *)(a0), (const V *)(a1), (const V *)(a2), (const V *)(a3), (const V *)(a4), (a5))) /* merge_units */

}

extern "C" void cSplinedMotion_cQuaternion_UpdateSplinePoints(Cam_0017D5A0* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        V_0017D5A0 z = c->GetSpeed();
        cHermiteSplineWithScaledDuration_float_dtor(&c->sp, -1);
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
#undef cHermiteSplineWithScaledDuration_float_dtor /* merge_units */
#undef opNew_uint_voidP /* merge_units */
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
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_float_dtor)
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
extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(void* c);
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(V_0017D8E0* out, void* c, float t);
#endif /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(char* arg0, char* arg1, float farg0); /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Evaluate(a0, a1, a2) (cHermiteSplineWithScaledDuration_cVector_Evaluate((char *)(a0), (char *)(a1), (a2))) /* merge_units */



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
static inline void merge_flush_func_0017D8E0(void) {}
#undef cHermiteSplineWithScaledDuration_cVector_Evaluate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D8E0 */

/* merge_units: begin func_0017DA60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cVector_opAdd(char *, char *, char *);
int cHermiteSplineControlPoint_cVector_Tangent(int);
int opMul(float, char *, int);
int cHermiteSplineControlPoint_cVector_Position(int);
int cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(char * , int);

void cHermiteSplineWithScaledDuration_cVector_Evaluate(char *arg0, char * arg1, float farg0) {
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
static inline void merge_flush_func_0017DA60(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0017DA60 */
