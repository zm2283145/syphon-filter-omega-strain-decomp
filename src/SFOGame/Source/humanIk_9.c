/*
 * SFOGame/Source/humanIk: 8 files, 001D0770-001D0CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D0770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* std_vector_deleter_cBone_data_void(char* self) {
    return self + 8;
}
static inline void merge_flush_func_001D0770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0770 */

/* merge_units: begin func_001D0780 */
#pragma push /* merge_units */
/* humanIk.cc: independently aim the head and neck.
 * Quaternion multiplication follows the prototypes' named-result operator* and
 * static reference-result VU0Multiply API. VU0, abs.s and quad copies are the
 * original platform primitives; the surrounding control flow is C++.
 */
#pragma cplusplus on
#pragma inline_depth(10)
struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion GetConjugate() const;
    cQuaternion& operator=(const cQuaternion& o) { cQuaternion* pd = this; const cQuaternion* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    static void VU0Multiply(cQuaternion&,const cQuaternion&,const cQuaternion&);
    cQuaternion operator*(const cQuaternion&) const;
    inline void PreMul(const cQuaternion& q);
    inline void PostMul(const cQuaternion& q);
    cQuaternion(const cQuaternion& o) { cQuaternion* pd = this; const cQuaternion* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
/* Retail cBoneIk prefixes; pose storage is copied as three 16-byte lanes.
 * The third lane is a vector and is never used in quaternion arithmetic here. */
typedef struct Bone {
    char pad0[0x20];
    cQuaternion q20;
    char pad30[0x50];
    cQuaternion base[3]; /* 0x80 */
    char padB0[0x20];
    cQuaternion cur[3]; /* 0xD0 */
} Bone;

/* cBoneIk array element, stride 0x100; other is its related bone at 0xC0. */
typedef struct Slot {
    char pad0[0x20];
    cQuaternion q20;
    char pad30[0x50];
    cQuaternion base[3];
    char padB0[0x10];
    Bone* other; /* 0xC0 */
    char padC4[0xC];
    cQuaternion cur[3];
} Slot;


typedef struct Obj1D0780 {
    char pad0[0x250];
    cQuaternion q250;
} Obj1D0780;

extern Slot UpperBodyNodeTable[];


static inline float AbsF(float x) { asm { abs.s x, x } return x; }

static inline void LerpTo(cQuaternion* q1, const cQuaternion* b, const cQuaternion* c, float s)
{
    int rv;
    asm volatile {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv, s
        qmtc2.ni rv, vf3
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
        sqc2 vf7, 0x0(q1)
    }
}
static inline cQuaternion QNlerp(float s, const cQuaternion& qx, const cQuaternion& qy) { cQuaternion r; const cQuaternion* a = &qx; cQuaternion* pr = &r; const cQuaternion* b = &qy; LerpTo(pr, a, b, s); return r; }
static inline cQuaternion QNlerpA(float s, const cQuaternion& qx, const cQuaternion& qy) { cQuaternion r; cQuaternion* pr = &r; const cQuaternion* a = &qx; const cQuaternion* b = &qy; LerpTo(pr, a, b, s); return r; }
static inline cQuaternion QIdent()
{
    cQuaternion l0;
    cQuaternion* p = &l0;
    asm volatile { sqc2 vf0, 0x0(p) }
    return l0;
}

inline void cQuaternion::VU0Multiply(cQuaternion& result,const cQuaternion& quat0,const cQuaternion& quat1)
{
    cQuaternion* q1=&result; const cQuaternion* pb=&quat0; const cQuaternion* pc=&quat1;
    asm volatile {
        lqc2 vf1, 0x0(pb)
        lqc2 vf2, 0x0(pc)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(q1)
    }
}
inline cQuaternion cQuaternion::operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(result,*this,quaternion); return result; }
inline void cQuaternion::PreMul(const cQuaternion& q) { const cQuaternion* pq=&q; *this=*pq * *this; }
inline void cQuaternion::PostMul(const cQuaternion& q) { cQuaternion* p=this; *p=*p * q; }



extern "C" void cHumanIkRoutine_AimHeadIndependently(Obj1D0780* self, const cQuaternion& qa, const cQuaternion& qb, unsigned int idx, float t)
{
    cQuaternion rot;
    cQuaternion a;
    cQuaternion b;
    float w = self->q250.w;
    float one;
    float tol = 1e-7f;
    one = 1.0f;
    one -= w;
    bool near = AbsF(one) <= tol;
    unsigned char notId = !near;
    Slot* s;
    Bone* o;

    if (notId) {
        rot = QNlerpA(0.5f, QIdent(), self->q250.GetConjugate());
    }
    s = &UpperBodyNodeTable[idx];
    o = s->other;
    if (t != 0.0f) {
        a = qa;
        a.PreMul(o->q20);
        o->cur[0] = QNlerp(t * 0.7f, o->base[0], a);
        if (notId)
            o->cur[0].PostMul(rot);
        b = qb;
        b.PreMul(s->q20);
        s->cur[0] = QNlerp(t * 0.7f, s->base[0], b);
        if (notId)
            s->cur[0].PostMul(rot);
    } else if (notId) {
        o->cur[0] = o->base[0];
        o->cur[0].PostMul(rot);
        s->cur[0] = s->base[0];
        s->cur[0].PostMul(rot);
    } else {
        { cQuaternion* p = o->base; cQuaternion* d = o->cur; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
        { cQuaternion* d = s->cur; cQuaternion* p = s->base; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
    }
}
static inline void merge_flush_func_001D0780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0780 */

/* merge_units: begin func_001D0C80 */
#pragma push /* merge_units */
#include "loose00_types.h"

#if 0 /* merge_units */
extern int cHumanIkRoutine_OrientFoot_AfterPositionLeg(int self, int a1, int a2, int a3);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V4; /* merge_units */
#pragma pop /* merge_units */
int cHumanIkRoutine_OrientFoot_AfterPositionLeg(void* self, const struct V4* q, int idx, int flag); /* merge_units */
#define cHumanIkRoutine_OrientFoot_AfterPositionLeg(a0, a1, a2, a3) (cHumanIkRoutine_OrientFoot_AfterPositionLeg((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

extern int cHumanIkRoutine_PositionLeg(int self, int a1, int a2, int a3);

/* Run cHumanIkRoutine_PositionLeg with the first argument, then cHumanIkRoutine_OrientFoot_AfterPositionLeg with the second. */
int cHumanIkRoutine_PositionLegAndOrientFoot(int self, int first, int second, int a3, int t0) {
    int result;

    cHumanIkRoutine_PositionLeg(self, first, a3, t0);
    result = cHumanIkRoutine_OrientFoot_AfterPositionLeg(self, second, a3, t0);
    return result;
}
#undef cHumanIkRoutine_OrientFoot_AfterPositionLeg /* merge_units */
static inline void merge_flush_func_001D0C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0C80 */

/* merge_units: begin func_001D0CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
struct Src { char pad[0xD0]; V4 q[2]; };
struct Bone_001D0CF0 { char pad[0x1A0]; V4 rot; };
struct Slot_001D0CF0 {
    Bone_001D0CF0* bone;
    char pad4[0xC];
    char f10[0xB0];
    Src* src;
    char padC4[0xC];
    V4 fD0;
    char padE0[0x20];
};
extern "C" {
#if 0 /* merge_units */
extern Slot_001D0CF0 UpperBodyNodeTable[];
#endif /* merge_units */
#define UpperBodyNodeTable ((Slot_001D0CF0*)&UpperBodyNodeTable) /* merge_units */

#if 0 /* merge_units */
void nIk_OneBoneDirectionalIK(V4* out, V4* q, int one, void* inner);
#endif /* merge_units */
struct Limit; /* merge_units */
void nIk_OneBoneDirectionalIK(V4* out, V4* q, int flag, Limit* lim); /* merge_units */
#define nIk_OneBoneDirectionalIK(a0, a1, a2, a3) (nIk_OneBoneDirectionalIK((a0), (a1), (a2), (Limit *)(a3))) /* merge_units */


}
static inline void Cp(void* d0, const void* s) { void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpB(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpC(void* d, const void* s) { const void* p = s; __asm__ volatile("lq %0, 0x0(%0)" : "+r"(p)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(p), "r"(d) : "memory"); }
static inline void CpD(void* d0, const void* s) { void* d = d0; const void* p = s; __asm__ volatile("lq %0, 0x0(%0)" : "+r"(p)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(p), "r"(d) : "memory"); }
static inline void CpE(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpF(void* d0, const void* s) { void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void Conj(V4* p) { __asm__ volatile("lqc2 vf1, 0x0(%0)\n vsub.xyz vf1, vf0, vf1\n sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void QMul(V4* o, const V4* b, const V4* c) {
    __asm__ volatile("lqc2 vf1, 0x0(%1)\n lqc2 vf2, 0x0(%2)\n vmul.xyzw vf3, vf1, vf2\n vopmula.xyz ACC, vf1, vf2\n vmaddaw.xyz ACC, vf1, vf2w\n vmaddaw.xyz ACC, vf2, vf1w\n vopmsub.xyz vf4, vf2, vf1\n vsubaz.w ACC, vf3, vf3z\n vmsubay.w ACC, vf0, vf3y\n vmsubx.w vf4, vf0, vf3x\n sqc2 vf4, 0x0(%0)" : : "r"(o), "r"(b), "r"(c) : "memory");
}
extern "C" int cHumanIkRoutine_OrientFoot_AfterPositionLeg(void* self, const V4* q, int idx, int flag)
{
    Slot_001D0CF0* s = &UpperBodyNodeTable[idx];
    Src* src = s->src;
    if (flag) {
        V4 a, d, r2, c, r;
        Cp(&a, q);
        { V4* b = src->q; Cp(&c, &b[1]); }
        { V4* pc = &c; Conj(pc); Cp(&d, pc); }
        QMul(&r, &d, &a);
        { void* d2 = &a; const void* s2 = &r2; void* d1 = &r2; const void* s1 = &r; CpC(d1, s1); CpE(d2, s2); }
        nIk_OneBoneDirectionalIK(&s->fD0, &a, 1, s->f10);
    } else {
        Cp(&s->fD0, &s->bone->rot);
    }
}
#undef UpperBodyNodeTable /* merge_units */
#undef nIk_OneBoneDirectionalIK /* merge_units */
static inline void merge_flush_func_001D0CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0CF0 */

/* merge_units: begin func_001D0DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Limit { V4 scale; V4 post; V4 pre; };
extern "C" {
int cQuaternion_IsZeroXYZ(V4* v);
void cQuaternion_opAssign(V4* d, V4* s);
float cQuaternion_X_void_2(V4* v);
float cQuaternion_Y_void_2(V4* v);
float cQuaternion_Z_void_2(V4* v);
float cQuaternion_W_void_2(V4* v);
float* cQuaternion_W_void(V4* v);
float* cQuaternion_X_void(V4* v);
float* cQuaternion_Y_void(V4* v);
float* cQuaternion_Z_void(V4* v);
V4* cVector_ctor_float_float_float_float(V4* v, float x, float y, float z, float w);
V4* cVector_Normalize_floatR(V4* v, float* len);
V4* cVector_ctor_cVectorR(V4* d, const V4* s);
float SQUARE(float x);
float CLAMP_LOW(float a, float b);
float SQRT(float x);
float cVector_X_void(V4* v);
float cVector_Y_void(V4* v);
float cVector_Z_void(V4* v);
}
// 128-bit lq/sq quadword copy idiom

// VU0 macro-mode quaternion ops (COP2), not expressible in C
static inline void QMul_001D0DF0(V4* o, const V4* b, const V4* c) {
    __asm__ volatile("lqc2 vf1, 0x0(%0)\n lqc2 vf2, 0x0(%1)\n vmul.xyzw vf3, vf1, vf2\n vopmula.xyz ACC, vf1, vf2\n vmaddaw.xyz ACC, vf1, vf2w\n vmaddaw.xyz ACC, vf2, vf1w\n vopmsub.xyz vf4, vf2, vf1\n vsubaz.w ACC, vf3, vf3z\n vmsubay.w ACC, vf0, vf3y\n vmsubx.w vf4, vf0, vf3x\n sqc2 vf4, 0x0(%2)" : : "r"(b), "r"(c), "r"(o) : "memory");
}
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Neg(V4* d, const V4* s) {
    asm {
        lqc2 vf1, 0(s)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0(d)
    }
}
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float WDot(const V4* a, const V4* b) { int t; float r = 0.0f; __asm__ volatile("lqc2 vf1, 0x0(%2)\n lqc2 vf2, 0x0(%3)\n vmul.xyz vf3, vf1, vf1\n vmul.xyz vf4, vf3, vf2\n vmulax.w ACC, vf0, vf4x\n vmadday.w ACC, vf0, vf4y\n vmaddz.w vf5, vf0, vf4z\n vdiv Q, vf0w, vf5w\n vwaitq\n vaddq.x vf6, vf0, Q\n qmfc2.ni %1, vf6\n mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a), "r"(b) : "memory"); return r; }

extern "C" void nIk_OneBoneDirectionalIK(V4* out, V4* q, int flag, Limit* lim)
{
    float len;
    V4 a, r2, t80, r, t60, axis, t40;
    V4* pb = &lim->pre;
    Cp(&a, q);
    V4* pa = &a;
    QMul_001D0DF0(&r, pb, pa);
    { void* d2 = pa; const void* s2 = &r2; void* d1 = &r2; const void* s1 = &r; CpC(d1, s1); CpE(d2, s2); }
    if (flag && a.w < 0.0f) {
        Neg(&a, &a);
    }
    if (cQuaternion_IsZeroXYZ(&a)) {
        cQuaternion_opAssign(out, &a);
    } else {
        float x = cQuaternion_X_void_2(&a);
        float y = cQuaternion_Y_void_2(&a);
        float z = cQuaternion_Z_void_2(&a);
        cVector_ctor_cVectorR(&axis, cVector_Normalize_floatR(cVector_ctor_float_float_float_float(&t40, x, y, z, 0.0f), &len));
        float k = WDot(&axis, &lim->scale);
        if (SQUARE(len) > k || cQuaternion_W_void_2(&a) < 0.0f) {
            *cQuaternion_W_void(out) = SQRT(CLAMP_LOW(1.0f - k, 0.0f));
            float s = SQRT(k);
            *cQuaternion_X_void(out) = s * cVector_X_void(&axis);
            *cQuaternion_Y_void(out) = s * cVector_Y_void(&axis);
            *cQuaternion_Z_void(out) = s * cVector_Z_void(&axis);
        } else {
            cQuaternion_opAssign(out, &a);
        }
    }
    QMul_001D0DF0(&t60, &lim->post, out);
    { void* d2 = out; const void* s2 = &t80; void* d1 = &t80; const void* s1 = &t60; CpC(d1, s1); CpE(d2, s2); }
}
static inline void merge_flush_func_001D0DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0DF0 */

/* merge_units: begin func_001D1080 */
#pragma push /* merge_units */
float SQRT(float x)
{
    float r;
    asm { sqrt.s r, x }
    return r;
}
static inline void merge_flush_func_001D1080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1080 */

/* merge_units: begin func_001D10A0 */
#pragma push /* merge_units */
float CLAMP_LOW(float a, float b) {
    float r;
    asm { max.s r, b, a }
    return r;
}
static inline void merge_flush_func_001D10A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10A0 */

/* merge_units: begin func_001D10B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float SQUARE(float f12) {
    return (f12 * f12);
}
static inline void merge_flush_func_001D10B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10B0 */
