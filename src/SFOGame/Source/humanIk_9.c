/*
 * SFOGame/Source/humanIk: 11 files, 001D0770-001D10C0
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

#if 0 /* merge_units */
extern Slot UpperBodyNodeTable[];
#endif /* merge_units */
extern char UpperBodyNodeTable []; /* merge_units */
#define UpperBodyNodeTable ((Slot*)&UpperBodyNodeTable) /* merge_units */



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
#undef UpperBodyNodeTable /* merge_units */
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



/* Run cHumanIkRoutine_PositionLeg with the first argument, then cHumanIkRoutine_OrientFoot_AfterPositionLeg with the second. */
int cHumanIkRoutine_PositionLegAndOrientFoot(int self, int first, int second, int a3, int t0) {
    extern int cHumanIkRoutine_PositionLeg(int self, int a1, int a2, int a3);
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
#if 0 /* merge_units */
int cQuaternion_IsZeroXYZ(V4* v);
#endif /* merge_units */
int cQuaternion_IsZeroXYZ(void* v); /* merge_units */
#define cQuaternion_IsZeroXYZ(a0) (cQuaternion_IsZeroXYZ((void *)(a0))) /* merge_units */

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
#undef cQuaternion_IsZeroXYZ /* merge_units */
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

/* merge_units: begin func_001D10C0 */
#pragma push /* merge_units */
V4* cVector_Normalize_floatR(V4* v, float* len) {
    int t;
    asm {
        lqc2 vf1, 0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        vdiv Q, vf0w, vf4x
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0(v)
        qmfc2.ni t, vf4
    }
    *(int*)len = t;
    return v;
}
static inline void merge_flush_func_001D10C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10C0 */

/* merge_units: begin func_001D1100 */
#pragma push /* merge_units */
#include "vu0_ops.h"
int cQuaternion_IsZeroXYZ(void* v) {
    return VU0_IsZero3(v);
}
static inline void merge_flush_func_001D1100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1100 */

/* merge_units: begin func_001D1140 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef __int128 u_long128;
#pragma inline_depth(10)
#pragma enumsalwaysint off

class cQuaternion_001D1140;
class cVector;
static inline void SubTo(cVector* pr, const cVector* pa, const cVector* pb);

static inline void AddTo(cVector* pr, const cVector* pa, const cVector* pb);
class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& source) { u_long128 reg; const cVector* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(this) } }
    cVector& operator=(const cVector& source) { u_long128 reg; cVector* d = this; const cVector* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    cVector operator-(const cVector& b) const;
    cVector AddG(const cVector& b) const { cVector r; cVector* pr = &r; AddTo(pr, this, &b); return r; }
    cVector SubF(const cVector& b) const { return *this - b; }
    cVector ScaleW(float k) const { return *this * k; }
    cVector ScaleW2(float k) const { return Scale_(k); }
    cVector AddF(const cVector& b) const { return *this + b; }
    cVector AddF2(const cVector& b) const { return AddF(b); }
    cVector operator+(const cVector& b) const {
        cVector r; cVector* pr = &r; AddTo(pr, this, &b); return r;
    }
    cVector operator*(float k) const {
        cVector r;
        int t;
        const cVector* pv = this;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
    cVector Scale_(float k) const {
        cVector r;
        cVector* pr = &r;
        const cVector* pv = this;
        unsigned __int128 t = 0;
        __asm__ volatile(
            ".set noreorder\n\t"
            "lqc2 vf1, 0x0(%1)\n\t"
            "mfc1 %0, %3\n\t"
            "qmtc2.ni %0, vf2\n\t"
            "vmulx.xyzw vf1, vf1, vf2x\n\t"
            "sqc2 vf1, 0x0(%2)\n\t"
            ".set reorder"
            : "+&r"(t) : "r"(pv), "r"(pr), "f"(k) : "memory");
        return r;
    }
    cVector NormalizeV() {
        cVector* p = this;
        asm volatile {
            lqc2 vf1, 0x0(p)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(p)
        }
        return *this;
    }
    cVector& Normalize() {
        cVector* p = this;
        asm volatile {
            lqc2 vf1, 0x0(p)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(p)
        }
        return *this;
    }
#undef p
    
    bool IsZero() const {
        int k, fl;
        int r = 0;
        const cVector* v = this;
        asm volatile {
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
        return (unsigned char)r;
    }
    cVector& Rotate(const cQuaternion_001D1140& q);
} __attribute__((aligned(16)));

inline cVector ScaleF(const cVector& v, float k) {
        cVector r;
        int t;
        const cVector* pv = &v;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
inline cVector ScaleV(float k, const cVector& v) {
        cVector r;
        int t;
        const cVector* pv = &v;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
static inline cVector Mid(const cVector& a, const cVector& b) { return (a + b) * 0.5f; }
static inline cVector Half(cVector v) { return v * 0.5f; }
static inline cVector Normalized(cVector v) { v.Normalize(); return v; }

class cQuaternion_001D1140;
static inline void QMulTo(cQuaternion_001D1140* pr, const cQuaternion_001D1140* pa, const cQuaternion_001D1140* pb)
{
    asm volatile {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(pr)
    }
}
class cQuaternion_001D1140 {
public:
    float x, y, z, w;
    cQuaternion_001D1140() {}
    cQuaternion_001D1140& SetRotationBetween(const cVector& a, const cVector& b);
    cQuaternion_001D1140(const cQuaternion_001D1140& source) { cQuaternion_001D1140& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); }
    cQuaternion_001D1140& operator=(const cQuaternion_001D1140& source) { cQuaternion_001D1140& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); return refThis; }
    static void VU0Multiply(cQuaternion_001D1140&,const cQuaternion_001D1140&,const cQuaternion_001D1140&);
    cQuaternion_001D1140 operator*(const cQuaternion_001D1140& b) const;
    cQuaternion_001D1140& PreMultiply(const cQuaternion_001D1140& q) { *this = q * *this; return *this; }
    cQuaternion_001D1140& Conjugate() { cQuaternion_001D1140* p=this; asm volatile { lqc2 vf1,0x0(p); vsub.xyz vf1,vf0,vf1; sqc2 vf1,0x0(p) } return *p; }
    cQuaternion_001D1140 GetConjugate() const { return cQuaternion_001D1140(*this).Conjugate(); }
    cQuaternion_001D1140 ConjX() const { return Conj_(); }
    cQuaternion_001D1140 Conj_() const {
        cQuaternion_001D1140 r(*this); cQuaternion_001D1140* p = &r;
        asm volatile { lqc2 vf1, 0x0(p); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(p) }
        return *p;
    }
} __attribute__((aligned(16)));

static inline cQuaternion_001D1140 Conjugated(const cQuaternion_001D1140& q) { return q.GetConjugate(); }
static inline cQuaternion_001D1140 QMulR(const cQuaternion_001D1140& a, const cQuaternion_001D1140& b) { cQuaternion_001D1140 r; QMulTo(&r, &a, &b); return r; }
static inline cQuaternion_001D1140 QMulR2(const cQuaternion_001D1140& a, const cQuaternion_001D1140& b) { return QMulR(a, b); }
inline void cQuaternion_001D1140::VU0Multiply(cQuaternion_001D1140& result,const cQuaternion_001D1140& quat0,const cQuaternion_001D1140& quat1)
{
    cQuaternion_001D1140* q1=&result; const cQuaternion_001D1140* pb=&quat0; const cQuaternion_001D1140* pc=&quat1;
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
inline cQuaternion_001D1140 cQuaternion_001D1140::operator*(const cQuaternion_001D1140& quaternion) const { cQuaternion_001D1140 result; VU0Multiply(result,*this,quaternion); return result; }

inline cVector& cVector::Rotate(const cQuaternion_001D1140& q)
{
    cVector* p = this;
    const cQuaternion_001D1140* pq = &q;
    asm volatile {
        lqc2 vf1, 0x0(p)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(pq)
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
        sqc2 vf6, 0x0(p)
    }
    return *this;
}
#undef p

inline cQuaternion_001D1140& cQuaternion_001D1140::SetRotationBetween(const cVector& a, const cVector& b)
{
    cQuaternion_001D1140* pr = this;
    const cVector* pa = &a;
    const cVector* pb = &b;
    int t;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vmul.xyzw vf3, vf1, vf2
        vadd.w vf10, vf0, vf0
        lui t, 0x3F00
        qmtc2 t, vf11
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        vaddax.w ACC, vf10, vf0x
        vmaddw.w vf5, vf10, vf4w
        vsqrt Q, vf5w
        vnop
        cfc2 t, vi17
        andi t, t, 0x11
        bnel t, zero, L1
        nop
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf6, vf2, vf1
        vwaitq
        vmulq.w vf7, vf0, Q
        vdiv Q, vf0w, vf7w
        vmulx.w vf8, vf7, vf11x
        vwaitq
        vmulq.xyz vf8, vf6, Q
        j done
    L1:
        vaddw.x vf8, vf0, vf0w
        vmulx.yzw vf8, vf0, vf0x
    done:
        sqc2 vf8, 0x0(pr)
        .set reorder
    }
    return *pr;
}

static inline void AddTo(cVector* pr, const cVector* pa, const cVector* pb)
{
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
static inline void SubTo(cVector* pr, const cVector* pa, const cVector* pb)
{
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
inline cVector cVector::operator-(const cVector& b) const {
    cVector r; cVector* pr = &r; SubTo(pr, this, &b); return r;
}
static inline cVector Rotated(cVector v, const cQuaternion_001D1140& q) { v.Rotate(q); return v; }
static inline cVector SubC(const cVector& a, const cVector& b) { return a - b; }
class cJointLimits { public: float x, y, z, w; } __attribute__((aligned(16)));
class cJointInfo { public: cJointLimits limits_InJointSpace; cQuaternion_001D1140 jointSpaceToBoneSpaceTransform; cQuaternion_001D1140 boneSpaceToJointSpaceTransform; };

extern "C" const cJointLimits& cJointInfo_Limits_InJointSpace_001D2870(const cJointInfo* self);
extern "C" const cQuaternion_001D1140& cJointInfo_CenterPosition_InBoneSpace(const cJointInfo* self);

struct cPose {
    cQuaternion_001D1140 localRot;
    cQuaternion_001D1140 rot;
    cVector pos;
    cVector& Pos() { cPose* t = this; return t->pos; }
    cQuaternion_001D1140& LocalRot() { cPose* t = this; return t->localRot; }
    cQuaternion_001D1140& Rot() { cPose* t = this; return t->rot; }
    const cVector& Pos() const { const cPose* t = this; return t->pos; }
    const cQuaternion_001D1140& LocalRot() const { const cPose* t = this; return t->localRot; }
    const cQuaternion_001D1140& Rot() const { const cPose* t = this; return t->rot; }
};

enum eAnimSource {
    ANIM_SOURCE_None = 0,
    ANIM_SOURCE_CalculatePositionOnly = 1,
    ANIM_SOURCE_NonIkPose = 2,
    ANIM_SOURCE_BaseIkPoseBlendedWithOtherSource = 3,
    ANIM_SOURCE_BaseIkPose = 4,
    ANIM_SOURCE_LookAtPoseBlendedWithOtherSource = 5,
    ANIM_SOURCE_LookAtPose = 6
};

struct cAnimSource {
    eAnimSource curr;
    eAnimSource next;
};

struct cIntermediatePose : cPose {
    cAnimSource animSource;
    float lookAtWeight;
    unsigned char stickCloseToPrevRotInDoingLookAt;
};

struct cBaseIkPose : cPose {
    unsigned char getsCalculated;
};

class cBone;
class cBoneIk {
public:
    cBone* bone;
    char pad4[0xC];
    cJointInfo jointInfo;
    cBaseIkPose ikAnim;
    cIntermediatePose lookAt;
    cBoneIk* parent;
    char padC4[0xC];
    cPose limbPose;
};

enum eLod { eLod_0, eLod_1, eLod_2 };
namespace nHumanIk {
struct cHumanIkRoutine {
    char pad0[8];
    eLod mLod;
};
}

extern char UpperBodyNodeTable[];

extern "C" void nIk_TwoLimbIK(cQuaternion_001D1140& a, cQuaternion_001D1140& b, const cVector& c, const cVector& d, const cQuaternion_001D1140& e,
    const cJointLimits& f, const cQuaternion_001D1140& g, const cVector& h, const cQuaternion_001D1140& i, const cJointLimits& j,
    const cQuaternion_001D1140& k, const cQuaternion_001D1140& l, const cVector& m);
extern "C" void cBoneIk_LimbPose_CalculateSkelSpaceInfo(cBoneIk* self);

extern "C" void cHumanIkRoutine_PositionLeg(nHumanIk::cHumanIkRoutine* self, const cVector& desiredToePos_SkelSpace, unsigned int toeIndex, bool performIk)
{
    cBoneIk* toeIk = &((cBoneIk*)UpperBodyNodeTable)[toeIndex];
    cBoneIk* ankleIk = toeIk->parent;
    cBoneIk* kneeIk = ankleIk->parent;
    cBoneIk* sideHipIk = kneeIk->parent;
    cBoneIk* hipIk = sideHipIk->parent;
    if (performIk || self->mLod == eLod_2) {
        cQuaternion_001D1140 newKneeRot_Local = kneeIk->lookAt.LocalRot();
        cVector newToePos_SkelSpace = toeIk->lookAt.Pos();
        cVector kneeStartVec = (ankleIk->lookAt.Pos() - kneeIk->lookAt.Pos()).Normalize();
        cVector kneeEndVec = ankleIk->lookAt.Pos().AddG(sideHipIk->lookAt.Pos()).Scale_(0.5f).operator-(kneeIk->lookAt.Pos()).Normalize();
        if (!kneeStartVec.IsZero() && !kneeEndVec.IsZero()) {
            cQuaternion_001D1140 fudgeRot = cQuaternion_001D1140().SetRotationBetween(kneeStartVec, kneeEndVec);
            newKneeRot_Local = newKneeRot_Local.PreMultiply(sideHipIk->lookAt.Rot()).PreMultiply(fudgeRot).PreMultiply(Conjugated(sideHipIk->lookAt.Rot()));
            newToePos_SkelSpace = (newToePos_SkelSpace - kneeIk->lookAt.Pos()).Rotate(fudgeRot) + kneeIk->lookAt.Pos();
        }
        cQuaternion_001D1140* pa1;
        cQuaternion_001D1140* pa2;
        const cQuaternion_001D1140* pa5;
        const cVector* pa4;
        const cVector* pa8;
        const cQuaternion_001D1140* pa12;
        pa4 = &sideHipIk->lookAt.Pos();
        pa5 = &sideHipIk->lookAt.LocalRot();
        pa8 = &kneeIk->lookAt.Pos();
        pa12 = &hipIk->limbPose.Rot();
        pa2 = &kneeIk->limbPose.LocalRot();
        pa1 = &sideHipIk->limbPose.LocalRot();
        nIk_TwoLimbIK(*pa1, *pa2, desiredToePos_SkelSpace,
            *pa4, *pa5,
            cJointInfo_Limits_InJointSpace_001D2870(&sideHipIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&sideHipIk->jointInfo),
            *pa8, newKneeRot_Local,
            cJointInfo_Limits_InJointSpace_001D2870(&kneeIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&kneeIk->jointInfo),
            *pa12, newToePos_SkelSpace);
        ankleIk->limbPose.LocalRot() = ankleIk->lookAt.LocalRot();
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(sideHipIk);
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(kneeIk);
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(ankleIk);
    } else {
        sideHipIk->limbPose.LocalRot() = sideHipIk->lookAt.LocalRot();
        kneeIk->limbPose.LocalRot() = kneeIk->lookAt.LocalRot();
        ankleIk->limbPose.LocalRot() = ankleIk->lookAt.LocalRot();
    }
}

typedef char PositionLegVectorExtent[sizeof(cVector)==16?1:-1];
typedef char PositionLegQuaternionExtent[sizeof(cQuaternion_001D1140)==16?1:-1];
typedef char PositionLegJointExtent[sizeof(cJointInfo)==48?1:-1];
typedef char PositionLegPoseExtent[sizeof(cPose)==48?1:-1];
typedef char PositionLegAnimSourceExtent[sizeof(eAnimSource)==1?1:-1];
typedef char PositionLegAnimSourceOwnerExtent[sizeof(cAnimSource)==2?1:-1];
typedef char PositionLegIntermediatePoseExtent[sizeof(cIntermediatePose)==64?1:-1];
typedef char PositionLegBasePoseExtent[sizeof(cBaseIkPose)==64?1:-1];
typedef char PositionLegBoneExtent[sizeof(cBoneIk)==256?1:-1];
static inline void merge_flush_func_001D1140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1140 */
