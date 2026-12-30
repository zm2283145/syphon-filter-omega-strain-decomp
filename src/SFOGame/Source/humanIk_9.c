/*
 * SFOGame/Source/humanIk: 26 files, 001D5E50-001D8900
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D5E50 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
struct cQuaternion;
void nIk_NegateIfWNegative(struct cQuaternion* qv) {
    V4* q = (V4*)qv;
    if (q->w < 0.0f) {
        asm {
            lqc2 vf1, 0(q)
            vmulax.xyzw ACC, vf0, vf0x
            vmsubw.xyzw vf1, vf1, vf0w
            sqc2 vf1, 0(q)
        }
    }
}
static inline void merge_flush_func_001D5E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D5E50 */

/* merge_units: begin func_001D5E80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_vector_deleter_cBone_data_void_2(char* self) {
    return self + 8;
}
static inline void merge_flush_func_001D5E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D5E80 */

/* merge_units: begin func_001D5E90 */
#pragma push /* merge_units */
// cBoneIk_LimbPose_CalculateSkelSpacePos: copy the source position into the object transform, then apply the parent rotation/translation (VU0).
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_propagation off

static inline void Add_(void* d, const void* o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(o) : "memory"); }
static inline void Add2_(void* d, const void* o) { Add_(d, o); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; __int128 t; const V* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V& Rotate(const V& q) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmove.w vf6, vf1; vmr32.w vf1, vf0; lqc2 vf2, 0x0(%1); vmove.w vf3, vf2; vsub.xyz vf3, vf0, vf2; vmul.xyzw vf4, vf2, vf1; vopmula.xyz ACC, vf2, vf1; vmaddaw.xyz ACC, vf1, vf2w; vopmsub.xyz vf5, vf1, vf2; vsubaz.w ACC, vf4, vf4z; vmsubay.w ACC, vf0, vf4y; vmsubx.w vf5, vf0, vf4x; vopmula.xyz ACC, vf5, vf3; vmaddaw.xyz ACC, vf5, vf3w; vmaddaw.xyz ACC, vf3, vf5w; vopmsub.xyz vf6, vf3, vf5; sqc2 vf6, 0x0(%0)" : : "r"(this), "r"(&q) : "memory"); return *this; }
    void Add3(const V& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); }
    V operator*(float k) const;
    void AddP(V o) { const void* po = &o; Add2_(this, po); float* pw = &w; *pw = o.w; }
} __attribute__((aligned(16)));

struct Xf {
    V a;
    V rot;
    V pos;
    V& Pos() { Xf* t = this; return t->pos; }
    V& A() { Xf* t = this; return t->a; }
    V& Rot() { Xf* t = this; return t->rot; }
};
struct Src { char pad[0x1B0]; V v; V& Get() { return v; } };
struct Obj {
    Src* src;
    char pad4[0xBC];
    Obj* parent;
    char padC4[0xC];
    Xf xf;
};

// .set noreorder keeps the VU0 block intact (retail ends it with the scheduler nop).
static inline void ScaleTo(V* d, const V* s, float k) { int r; V* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V V::operator*(float k) const { V t; ScaleTo(&t, this, k); return t; }
#define HUMANIK_V_OPMUL_SCALAR_DEFINED
static inline void ApplyParent(Obj* rx, Obj* px, V& p)
{
    const V& ppos = px->xf.Pos();
    const V& prot = rx->xf.Rot();
    p.Rotate(prot);
    float* w = &p.w;
    float wv = *w;
    if (wv == 1.0f) {
        p.Add3(ppos);
    } else {
        p.AddP(ppos * wv);
    }
}

extern "C" void cBoneIk_LimbPose_CalculateSkelSpacePos(Obj* o)
{
    o->xf.Pos() = o->src->Get();
    if (o->parent) {
        ApplyParent(o->parent, o->parent, o->xf.Pos());
    }
}
static inline void merge_flush_func_001D5E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D5E90 */

/* merge_units: begin func_001D5FA0 */
#pragma push /* merge_units */
// cBoneIk_LimbPose_CalculateSkelSpaceInfo: like cBoneIk_LimbPose_CalculateSkelSpacePos, but also composes the rotation with the parent quaternion (VU0).
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_propagation off


static inline V QMul(const V* a, const V* b)
{
    V l0;
    V* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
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
    return l0;
}

static inline V QW(const V* a, const V* b) { return QMul(a, b); }
static inline V QW2(const V* a, const V* b) { return QW(a, b); }
#ifndef HUMANIK_V_OPMUL_SCALAR_DEFINED
inline V V::operator*(float k) const { V t; ScaleTo(&t, this, k); return t; }
#define HUMANIK_V_OPMUL_SCALAR_DEFINED
#endif
static inline void Apply(const V& prot, const V& ppos, V& p)
{
    p.Rotate(prot);
    float* w = &p.w;
    float wv = *w;
    if (wv == 1.0f) {
        p.Add3(ppos);
    } else {
        p.AddP(ppos * wv);
    }
}

extern "C" void cBoneIk_LimbPose_CalculateSkelSpaceInfo(Obj* o)
{
    o->xf.Rot() = o->xf.A();
    o->xf.Pos() = o->src->Get();
    if (o->parent) {
        Obj* pa = o->parent; V& r = o->xf.Rot(); r = QW2(&pa->xf.Rot(), &r);
        Apply(o->parent->xf.Rot(), o->parent->xf.Pos(), o->xf.Pos());
    }
}
static inline void merge_flush_func_001D5FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D5FA0 */

/* merge_units: begin func_001D6120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_001D6120 {
    float x, y, z, w;
    V_001D6120() {}
    V_001D6120(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001D6120(const V_001D6120& o) { V_001D6120* d = this; __int128 t; const V_001D6120* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_001D6120& operator=(const V_001D6120& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_001D6120& Rotate(const V_001D6120& q) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmove.w vf6, vf1; vmr32.w vf1, vf0; lqc2 vf2, 0x0(%1); vmove.w vf3, vf2; vsub.xyz vf3, vf0, vf2; vmul.xyzw vf4, vf2, vf1; vopmula.xyz ACC, vf2, vf1; vmaddaw.xyz ACC, vf1, vf2w; vopmsub.xyz vf5, vf1, vf2; vsubaz.w ACC, vf4, vf4z; vmsubay.w ACC, vf0, vf4y; vmsubx.w vf5, vf0, vf4x; vopmula.xyz ACC, vf5, vf3; vmaddaw.xyz ACC, vf5, vf3w; vmaddaw.xyz ACC, vf3, vf5w; vopmsub.xyz vf6, vf3, vf5; sqc2 vf6, 0x0(%0)" : : "r"(this), "r"(&q) : "memory"); return *this; }
    void Add3(const V_001D6120& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); }
    V_001D6120 operator*(float k) const;
    V_001D6120 operator+(const V_001D6120& b) const;
    V_001D6120 Add(const V_001D6120& b) const;
    float& W() { return w; }
    V_001D6120& Pt() { w = 1.0f; return *this; }
    void AddP(V_001D6120 o) { const void* po = &o; Add3(*(const V_001D6120*)po); float* pw = &w; *pw = o.w; }
} __attribute__((aligned(16)));

static inline void ScaleTo_001D6120(V_001D6120* d, const V_001D6120* s, float k) { int r; V_001D6120* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V_001D6120 V_001D6120::operator*(float k) const { V_001D6120 t; ScaleTo_001D6120(&t, this, k); return t; }

static inline V_001D6120 QMul(const V_001D6120* a, const V_001D6120* b)
{
    V_001D6120 l0;
    V_001D6120* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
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
    return l0;
}
static inline V_001D6120 QW_001D6120(const V_001D6120* a, const V_001D6120* b) { return QMul(a, b); }

static inline void Align(V_001D6120* a, const V_001D6120* b)
{
    int t;
    const V_001D6120* xb;
    V_001D6120* xa;
    xb = b;
    xa = a;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(xa)
        lqc2 vf2, 0x0(xb)
        vmul.xyzw vf3, vf1, vf2
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf5, vf1, vf0w
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni t, vi17
        andi t, t, 0x10
        beql t, zero, done
        nop
        sqc2 vf5, 0x0(xa)
        nop
    done:
        .set reorder
    }
}

static inline V_001D6120 NLerp(const V_001D6120* a, const V_001D6120* b, const float& s0)
{
    V_001D6120 l0;
    int r;
    V_001D6120* q1 = &l0; const V_001D6120* bb = a; const V_001D6120* cc = b;
    float s = s0;
    float d0 = s + 1.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%1)\n lqc2 vf2, 0x0(%2)\n qmtc2.ni %0, vf3\n vaddax.xyzw ACC, vf1, vf0x\n vmaddax.xyzw ACC, vf2, vf3x\n vmsubx.xyzw vf4, vf1, vf3x\n vmul.xyzw vf5, vf4, vf4\n vmulax.w ACC, vf0, vf5x\n vmadday.w ACC, vf0, vf5y\n vmaddaz.w ACC, vf0, vf5z\n vmaddw.w vf6, vf0, vf5w\n vrsqrt Q, vf0w, vf6w\n vwaitq\n vmulq.xyzw vf7, vf4, Q\n sqc2 vf7, 0x0(%3)" : : "r"(s), "r"(bb), "r"(cc), "r"(&l0) : "memory");
#if 0
    asm {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 r, s
        qmtc2.ni r, vf3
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
#endif
    return l0;
}
static inline V_001D6120 Lerp(const V_001D6120* a, const V_001D6120* b, float s0)
{
    V_001D6120 l0;
    float s;
    s = s0;
    V_001D6120* q1 = &l0; const V_001D6120* bb = a; const V_001D6120* cc = b;
    int r;
    asm {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 r, s
        qmtc2.ni r, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(q1)
    }
    return l0;
}
inline V_001D6120 V_001D6120::operator+(const V_001D6120& b) const
{
    const V_001D6120& a = *this;
    V_001D6120 l0;
    V_001D6120* q1 = &l0;
    const V_001D6120* pa = &a;
    const V_001D6120* pb = &b;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
static inline V_001D6120 AddS(const V_001D6120& a, const V_001D6120& b)
{
    V_001D6120 l0;
    V_001D6120* q1;
    const V_001D6120* pa = &a;
    const V_001D6120* pb = &b;
    q1 = &l0;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
static inline void AddTo(V_001D6120* q1, const V_001D6120* pa, const V_001D6120* pb) { asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q1) } }
inline V_001D6120 V_001D6120::Add(const V_001D6120& b) const { V_001D6120 l0; AddTo(&l0, this, &b); return l0; }
static inline const V_001D6120& PtC(const V_001D6120& v) { V_001D6120* pv = (V_001D6120*)&v; pv->w = 1.0f; return *pv; }
static inline V_001D6120 Point(const V_001D6120& v) { V_001D6120 r = v; r.w = 1.0f; return r; }

struct Clip { int pad0; int frames; int pad8; int padC; int loop; };
struct Track {
    Clip* clip;
    void* keys;
    float rate;
    float time;
    unsigned int idx;
    float blend;
    float* k18;
    float* k1C;
    bool Active() const { return clip != 0; }
};
struct Sample {
    char pad[0x10];
    V_001D6120 pos;
    char pad20[0x10];
    V_001D6120 rot;
    char pad40[0x10];
    Sample();
    Sample(const Sample& o);
};

extern "C" {
void cSkaAnimDataSample_ctor_void(Sample* s);
unsigned char* cSkaAnimDataSample_IsEndOfData(Sample* s);
unsigned int cSkeletonData_GetBoneCount(void* keys);
void* cSkeletonData_GetBoneData(void* keys, unsigned int i);
void* cPointer_cSkaAnimData_opArrow(Track* t);
int cSkaAnimData_BoneHasTranslation(void* c, unsigned int i);
int cSkaAnimData_BoneHasRotation(void* c, unsigned int i);
int cSkaAnimData_RootHasDeltaTranslation(void* c);
int cSkaAnimData_RootHasDeltaRotation(void* c);
void cVector_ctor_float_float_float_float(V_001D6120* d, float x, float y, float z, float w);
void* cSkaAnimDataSample_DeltaTranslation(Sample* s);
void* cSkaAnimDataSample_Translation(Sample* s);
void* cSkaAnimDataSample_DeltaRotation(Sample* s);
void* cSkaAnimDataSample_Rotation(Sample* s);
V_001D6120 LerpXYZ(const V_001D6120& a, const V_001D6120& b, float t);
void cVector_opAssign(void* d, const V_001D6120& s);
void* cAxisAngle_ctor_eCoordinateAxis_float(void* d, unsigned char axis, float yaw);
void* cQuaternion_ctor_cAxisAngleR(void* d, void* a);
void* cQuaternion_opAssign(void* d, const void* s);
void cQuaternion_ctor_floatP(V_001D6120* d, float* k);
V_001D6120 LerpAndNormalize(const V_001D6120& a, const V_001D6120& b, float t);
void cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, const Sample* s);
void cSkaAnimDataIterator_GotoAnimFrame(Track* t, float time);
}
inline Sample::Sample() { cSkaAnimDataSample_ctor_void(this); }
inline Sample::Sample(const Sample& o) { cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(this, &o); }

struct Off { char pad[8]; float x, y, z; };
struct Elem { char pad[0xC0]; Off* off; char padC4[0x1D0 - 0xC4]; };
struct It {
    Elem* p;
    It() {}
    It(const It& o) : p(o.p) {}
    bool operator==(const It& o) const { Elem* b = o.p; return p == b; }
    bool operator!=(const It& o) const { return !(*this == o); }
};
struct KList {
    int pad0;
    int count;
    It Begin();
    It End();
};
#if 0 /* merge_units */
extern "C" Elem** std_vector_deleter_cBone_data_void_2(KList* l);
#endif /* merge_units */
#define std_vector_deleter_cBone_data_void_2(a0) ((Elem * *)std_vector_deleter_cBone_data_void_2((char *)(a0))) /* merge_units */

inline It KList::Begin() { It r; r.p = *std_vector_deleter_cBone_data_void_2(this); return r; }
inline It KList::End() { It r; r.p = *std_vector_deleter_cBone_data_void_2(this) + count; return r; }
struct Owner { char pad[0x18]; KList KList; };

struct Slot {
    char pad[0x20];
    V_001D6120 ref;
    char pad30[0x10];
    V_001D6120 a;
    V_001D6120 rot;
    V_001D6120 pos;
    unsigned char on;
    char pad71[0x4F];
    Slot* parent;
    Slot*& Parent() { return parent; }
    char padC4[0x3C];
};
extern "C" Slot nHumanIk_cHumanIkRoutine_boneIkList[];

struct Sec {
    int pad0;
    Owner* owner;
    char pad8[0xD8];
    Track ta;
    char pad100[0x10];
    Track tb;
    char pad130[0x310 - 0x130];
    unsigned char k310;
    unsigned char k311;
    signed char k312;
    signed char k313;
    char pad314[4];
    float w318;
    float w31C;
    float w320;
};

static inline void LookupBoneKey(void* k, unsigned int i) { cSkeletonData_GetBoneData(k, i); }
static inline Sample StepI(Track* t)
{
    Sample s;
    *cSkaAnimDataSample_IsEndOfData(&s) = 1;
    if (t->idx < cSkeletonData_GetBoneCount(t->keys)) {
        LookupBoneKey(t->keys, t->idx);
        if (cSkaAnimData_BoneHasTranslation(cPointer_cSkaAnimData_opArrow(t), t->idx)) {
            if (t->idx == 0 && cSkaAnimData_RootHasDeltaTranslation(cPointer_cSkaAnimData_opArrow(t))) {
                V_001D6120 a, b, c, d;
                cVector_ctor_float_float_float_float(&a, t->k18[0], t->k18[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&b, 0.0f, 0.0f, t->k18[2], 0.0f);
                cVector_ctor_float_float_float_float(&c, t->k1C[0], t->k1C[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&d, 0.0f, 0.0f, t->k1C[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_DeltaTranslation(&s), LerpXYZ(a, c, t->blend));
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(b, d, t->blend));
            } else {
                V_001D6120 a, b;
                cVector_ctor_float_float_float_float(&a, t->k18[0], t->k18[1], t->k18[2], 0.0f);
                cVector_ctor_float_float_float_float(&b, t->k1C[0], t->k1C[1], t->k1C[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(a, b, t->blend));
            }
            t->k18 += 4;
            t->k1C += 4;
        }
        if (cSkaAnimData_BoneHasRotation(cPointer_cSkaAnimData_opArrow(t), t->idx)) {
            if (t->idx == 0 && cSkaAnimData_RootHasDeltaRotation(cPointer_cSkaAnimData_opArrow(t))) {
                float k = t->blend;
                float yaw = (1.0f - k) * t->k18[0] + k * t->k1C[0];
                cQuaternion_opAssign(cSkaAnimDataSample_DeltaRotation(&s), cQuaternion_ctor_cAxisAngleR(&V_001D6120(), cAxisAngle_ctor_eCoordinateAxis_float(&V_001D6120(), 2, yaw)));
                t->k18 += 4;
                t->k1C += 4;
            }
            V_001D6120 a, b;
            cQuaternion_ctor_floatP(&a, t->k18);
            cQuaternion_ctor_floatP(&b, t->k1C);
            cQuaternion_opAssign(cSkaAnimDataSample_Rotation(&s), &LerpAndNormalize(a, b, t->blend));
            t->k18 += 4;
            t->k1C += 4;
        }
        t->idx++;
        *cSkaAnimDataSample_IsEndOfData(&s) = 0;
    }
    return s;
}

static inline Sample StepJ(Track* t) { return StepI(t); }
static inline Sample StepK(Track* t) { return StepJ(t); }
static inline Sample Step(Track* t) { return StepK(t); }
static inline float Remaining(Track* t)
{
    Clip* c = t->clip;
    if (c->loop)
        return 3.4028235e38f;
    return ((float)c->frames - t->time) / t->rate;
}
static inline bool Ending(Sec* self, Track* t) { return Remaining(t) < self->w320; }
static inline void Advance(Track* t, float dt) { float d = dt * t->rate;
    cSkaAnimDataIterator_GotoAnimFrame(t, t->time + d); }
static inline bool Crossed(bool now, bool was) { bool r = now && !was; return r; }

static inline V_001D6120 QC1(Slot* p, V_001D6120* b, const V_001D6120& q) { const V_001D6120* a = &p->rot; *b = q; return QMul(a, b); }
extern "C" void cHumanIkRoutine_CalculateBaseIkPose(Sec* self, const V_001D6120* root, float dt)
{
    Track* a = &self->ta;
    Track* b = &self->tb;
    if (a->clip || b->clip) {
        bool both = self->w318 > 0.0f && a->Active() && b->Active();
        Track* cur = a->Active() ? a : b;
        KList* l = &self->owner->KList;
        It first = l->Begin();
        It end = l->End();
        It it = first;
        Slot* slot = nHumanIk_cHumanIkRoutine_boneIkList;
        int i = 0;
        for (; it != end; slot++, i++, it.p++) {
            V_001D6120 q;
            V_001D6120 p;
            if (both) {
                Sample sa = Step(a);
                Sample sb = Step(b);
                if (slot->on) {
                    const V_001D6120* ra = &sa.rot;
                    V_001D6120 qa = *ra;
                    V_001D6120 qb = sb.rot;
                    Align(&qa, &slot->ref);
                    Align(&qb, &slot->ref);
                    q = NLerp(&qa, &qb, self->w31C);
                    Off* o = it.p->off;
                    p = PtC(Lerp(&sa.pos, &sb.pos, self->w31C).Add(V_001D6120(o->x, o->y, o->z, 0.0f)));
                }
            } else {
                Sample sc = Step(cur);
                if (slot->on) {
                    V_001D6120* qd = &q;
                    *qd = sc.rot;
                    Elem* e = it.p;
                    Off* o = e->off;
                    p = PtC(AddS(sc.pos, V_001D6120(o->x, o->y, o->z, 0.0f)));
                }
            }
            if (slot->on) {
                if (it != first) {
                    Slot* pa = slot->Parent();
                    V_001D6120* sa_ = &slot->a;
                    *sa_ = q;
                    V_001D6120* pr = &slot->rot;
                    *pr = QC1(pa, pr, q);
                    V_001D6120* pp = &slot->pos;
                    *pp = p;
                    V_001D6120* prot;
                    V_001D6120* ppos = &pa->pos;
                    prot = &pa->rot;
                    pp->Rotate(*prot);
                    float wv = pp->W();
                    if (wv == 1.0f)
                        pp->Add3(*ppos);
                    else
                        pp->AddP(*ppos * wv);
                } else {
                    V_001D6120* sa_ = &slot->a;
                    *sa_ = q;
                    V_001D6120* pr = &slot->rot;
                    *pr = q;
                    *pr = QW_001D6120(root, pr);
                    V_001D6120* pp = &slot->pos;
                    *pp = p;
                    pp->Rotate(*root);
                }
            }
        }
        if (both) {
            bool was = Ending(self, a);
            Advance(a, dt);
            if (Crossed(Ending(self, a), was)) {
                if (((unsigned char)self->k310 == 0x15 && (unsigned char)self->k311 != 0x16) || ((unsigned char)self->k310 == 0x16 && (unsigned char)self->k311 != 0x15))
                    self->k312 = self->k313;
            }
            was = Ending(self, b);
            Advance(b, dt);
            if (Crossed(Ending(self, b), was)) {
                if ((unsigned char)self->k311 == 0x15 || (unsigned char)self->k311 == 0x16)
                    self->k312 = self->k313;
            }
        } else {
            bool act = a->Active();
            signed char k;
            if (act)
                k = self->k310;
            else
                k = self->k311;
            bool was = Ending(self, cur);
            Advance(cur, dt);
            if (Crossed(Ending(self, cur), was)) {
                if ((unsigned char)k == 0x15 || (unsigned char)k == 0x16)
                    self->k312 = self->k313;
            }
        }
    }
}
#undef std_vector_deleter_cBone_data_void_2 /* merge_units */
static inline void merge_flush_func_001D6120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D6120 */

/* merge_units: begin func_001D7480 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_rebuildconditionals off
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_strength_reduction off
#include "types.h"

struct Slot_001D7480 {
    int clip;
    int owner;
    float rate;
    float t0C;
    int w10;
    float t14;
    int w18;
    int w1C;
    unsigned char b20;
    Slot_001D7480() { Slot_001D7480* p = this; p->clip = 0; p->owner = 0; p->t0C = 0; p->w10 = 0; p->t14 = 0; p->w18 = 0; p->w1C = 0; p->b20 = 0; }
};

struct SlotBuf { int w[9]; };
struct Key {
    char name[0x30];
} __attribute__((aligned(16)));

struct Entry { char* a; Key* volatile b; };
struct Item { char pad[4]; unsigned char disabled; char pad5[0x24 - 5]; int clip; };
struct Owner_001D7480 { char pad[0x34]; int reg; };
struct Holder { Owner_001D7480* owner; };
struct Self {
    char pad0[4];
    int* p4;
    char pad8[4];
    Holder* pC;
    char pad10[4];
    Entry ent[25];
    char padDC[4];
    Slot_001D7480 prev;
    char pad104[0xC];
    Slot_001D7480 cur;
    char pad134[0x311 - 0x134];
    unsigned char idx;
};

extern "C" {
extern signed char D_004E9FB0;
extern Key D_004E9FC0;
int cSkaAnimationSet_GetNodeId(Owner_001D7480* m, Key* k);
Item** cArray_cSkaNodePtr_opIndex(int* reg, int idx);
#if 0 /* merge_units */
void cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR(Slot_001D7480* s, int clip, int owner);
#endif /* merge_units */
struct K1D7890; /* merge_units */
struct C1D7890; /* merge_units */
K1D7890* cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR(K1D7890* k, C1D7890* clip, int owner); /* merge_units */
#define cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR(a0, a1, a2) ((void)cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR((K1D7890 *)(a0), (C1D7890 *)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void cSkaAnimDataIterator_opAssign(Slot_001D7480* d, Slot_001D7480* s);
#endif /* merge_units */
struct Rec24; /* merge_units */
Rec24* cSkaAnimDataIterator_opAssign(Rec24* d, Rec24* s); /* merge_units */
#define cSkaAnimDataIterator_opAssign(a0, a1) ((void)cSkaAnimDataIterator_opAssign((Rec24 *)(a0), (Rec24 *)(a1))) /* merge_units */


#if 0 /* merge_units */
void cSkaAnimDataIterator_dtor(Slot_001D7480* s, int f);
#endif /* merge_units */
void cSkaAnimDataIterator_dtor(...); /* merge_units */
#define cSkaAnimDataIterator_dtor(a0, a1) (cSkaAnimDataIterator_dtor((Slot_001D7480 *)(a0), (int)(a1))) /* merge_units */

}

static inline void QZero_7480(void* dd, int nn)
{
    int n = nn; void* d = dd;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}

static inline void QCopy_7480(void* d0, const void* s0)
{
    int n = 3; const void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq $a0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $a0, -0x10(d)
        .set reorder
    }
}

static inline bool QEq_7480(const __int128* a, const __int128* b, unsigned int m)
{
    __int128 y; __int128 x; unsigned int r;
    asm {
        .set noreorder
        lq x, 0(a)
        lq y, 0(b)
        .set reorder
    }
    asm {
        pceqw x, x, y
        ppach r, x, x
    }
    bool res = !(r < m);
    return res;
}

static inline const Key& EntryName(Entry* e)
{
    if (e->b) return *e->b;
    if (e->a) return *(Key*)(e->a + 0x10);
    if (!D_004E9FB0) {
        QZero_7480(&D_004E9FC0, 3);
        D_004E9FB0 = 1;
    }
    return D_004E9FC0;
}

static inline bool KeyNe(const Key& a, const Key& b);
static inline bool KeyEq(const Key& a, const Key& b)
{
    if (a.name[0] || b.name[0]) {
        unsigned int i;
        i = 0;
        for (; i < 3; i++) {
            if (!QEq_7480(&((const __int128*)a.name)[(unsigned)i], &((const __int128*)b.name)[(unsigned)i], 0xFFFFFFFFu)) return false;
        }
    }
    return true;
}

static inline bool KeyNe(const Key& a, const Key& b) { return !KeyEq(a, b); }
static inline void Load1(Slot_001D7480* cur, int clip, int owner)
{
    SlotBuf s;
    cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR((Slot_001D7480*)&s, clip, owner);
    cSkaAnimDataIterator_opAssign(cur, (Slot_001D7480*)&s);
    cSkaAnimDataIterator_dtor((Slot_001D7480*)&s, -1);
}
static inline void Load2(Slot_001D7480* cur, int clip, int owner) { Load1(cur, clip, owner); }

extern "C" void cHumanIkRoutine_ResetAnimationIterators(Self* self, int savePrev, int load, int saveAfter)
{
    if (savePrev) self->prev = self->cur;
    if (load) {
        Key key;
        Key empty;
        Slot_001D7480* cur;
        QCopy_7480(&key, &EntryName((Entry*)((char*)self->ent + self->idx * sizeof(Entry))));
        cur = &self->cur;
        QZero_7480(&empty, 3);
        if (KeyNe(key, empty)) {
            Owner_001D7480* o = self->pC->owner;
            Item* it = *cArray_cSkaNodePtr_opIndex(&o->reg, cSkaAnimationSet_GetNodeId(o, &key));
            int clip;
            bool en = it->disabled == 0;
            it = en ? it : 0;
            clip = it ? it->clip : 0;
            if (clip) {
                Load1(cur, clip, *self->p4);
            } else {
                *cur = Slot_001D7480();
            }
        } else {
            *cur = Slot_001D7480();
        }
    }
    if (saveAfter) self->prev = self->cur;
}
#undef cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR /* merge_units */
#undef cSkaAnimDataIterator_opAssign /* merge_units */
#undef cSkaAnimDataIterator_dtor /* merge_units */
static inline void merge_flush_func_001D7480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7480 */

/* merge_units: begin func_001D7840 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* Copy a Rec24 (0x24-byte record, see cSkaAnimDataIterator_ctor_void for its constructor). */
Rec24* cSkaAnimDataIterator_opAssign(Rec24* d, Rec24* s) {
    d->unk00 = s->unk00;
    d->unk04 = s->unk04;
    d->unk08 = s->unk08;
    d->unk0C = s->unk0C;
    d->unk10 = s->unk10;
    d->unk14 = s->unk14;
    d->unk18 = s->unk18;
    d->unk1C = s->unk1C;
    d->unk20 = s->unk20;
    return d;
}
static inline void merge_flush_func_001D7840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7840 */

/* merge_units: begin func_001D7890 */
#pragma push /* merge_units */
typedef struct C1D7890 { int pad0; union { unsigned int u; int i; } frames; int pad8; float fps; } C1D7890;
typedef struct K1D7890 { C1D7890* clip; int owner; float rate; int w0C, w10, w14, w18, w1C; unsigned char b20; } K1D7890;
K1D7890* cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR(K1D7890* k, C1D7890* clip, int owner)
{
    k->clip = clip;
    k->owner = owner;
    k->rate = 0;
    k->w0C = 0;
    k->w10 = 0;
    k->w14 = 0;
    k->w18 = 0;
    k->w1C = 0;
    k->b20 = 0;
    {
        C1D7890* c = k->clip;
        k->rate = (float)c->frames.i / ((float)c->frames.u * c->fps);
    }
    cSkaAnimDataIterator_GotoAnimFrame((struct Track*)k, 0.0f);
    return k;
}
static inline void merge_flush_func_001D7890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7890 */

/* merge_units: begin func_001D7940 */
#pragma push /* merge_units */
#include "stored_event_post.h"
DEFINE_STORED_EVENT_POST(cHumanIkRoutine_SendEndOfUpperBodyAnimWithRightHandLookatMessage, 0x364)
static inline void merge_flush_func_001D7940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7940 */

/* merge_units: begin func_001D79B0 */
#pragma push /* merge_units */
DEFINE_STORED_EVENT_POST(cHumanIkRoutine_SendEndOfUpperBodyAnimMessage, 0x32C)
static inline void merge_flush_func_001D79B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D79B0 */

/* merge_units: begin func_001D7A20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct It1D7A20 { char* p; };
extern "C" {
#if 0 /* merge_units */
char* std_vector_imp_cBone_begin(void* v);
#endif /* merge_units */
Elem1D0* std_vector_imp_cBone_begin(Vec1D0Array* v); /* merge_units */
#define std_vector_imp_cBone_begin(a0) ((char *)std_vector_imp_cBone_begin((Vec1D0Array *)(a0))) /* merge_units */



#if 0 /* merge_units */
char* std_vector_imp_cBone_end(void* v);
#endif /* merge_units */
Elem1D0* std_vector_imp_cBone_end(Vec1D0Array* v); /* merge_units */
#define std_vector_imp_cBone_end(a0) ((char *)std_vector_imp_cBone_end((Vec1D0Array *)(a0))) /* merge_units */



#if 0 /* merge_units */
void std_vector_cBone_pointer2iterator(It1D7A20* out, void* v, char** p);
#endif /* merge_units */
void std_vector_cBone_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
#define std_vector_cBone_pointer2iterator(a0, a1, a2) (std_vector_cBone_pointer2iterator((Iter *)(a0), (a1), (Iter *)(a2))) /* merge_units */



#if 0 /* merge_units */
extern char* nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList ((char **)&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */

}
struct O1D7A20 { int pad; char* list; };
static inline bool It1D7A20_eq(char* a, char* b) { return a == b; }
static inline bool It1D7A20_ne(char* a, char* b) { return !It1D7A20_eq(a, b); }
extern "C" void cHumanIkRoutine_InitializeWorkspaceAtStartOfNextFrame(O1D7A20* o)
{
    void* v = o->list + 0x18;
    It1D7A20 it;
    It1D7A20 end;
    char* p;
    {
        char* t = std_vector_imp_cBone_begin(v);
        std_vector_cBone_pointer2iterator(&it, v, &t);
    }
    p = it.p;
    {
        char* t = std_vector_imp_cBone_end(v);
        std_vector_cBone_pointer2iterator(&end, v, &t);
    }
    char** out = nHumanIk_cHumanIkRoutine_boneIkList;
    char* e = end.p;
    for (; It1D7A20_ne(p, e); p += 0x1D0) {
        *out = p;
        out += 0x40;
    }
}
#undef std_vector_imp_cBone_begin /* merge_units */
#undef std_vector_imp_cBone_end /* merge_units */
#undef std_vector_cBone_pointer2iterator /* merge_units */
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
static inline void merge_flush_func_001D7A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7A20 */

/* merge_units: begin func_001D7AD0 */
#pragma push /* merge_units */
/* End pointer of an array of 0x1D0-byte records. */
Elem1D0* std_vector_imp_cBone_end(Vec1D0Array* v) {
    int count;
    Elem1D0* data;

    count = v->count;
    data = v->data;
    return data + count;
}

void std_vector_cBone_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

Elem1D0* std_vector_imp_cBone_begin(Vec1D0Array* v) {
    return v->data;
}
static inline void merge_flush_func_001D7AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7AD0 */

/* merge_units: begin func_001D7B20 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_7B20;
typedef struct T_7B20 { float x, y, z; float pad; V4_7B20 q10; V4_7B20 q20; } T_7B20;
typedef struct E_7B20 { char pad[0xC0]; unsigned char* pC0; char padC4[0x1D0 - 0xC4]; } E_7B20;
typedef struct V_7B20 { int pad; unsigned int count; E_7B20* data; } V_7B20;
typedef struct R_7B20 { char pad[0x10]; char xf[0x60]; unsigned char b70; char pad71[0x47]; unsigned char bB8; char padB9[7]; struct R_7B20* pC0; char padC4[0x3C]; } R_7B20;
#if 0 /* merge_units */
extern R_7B20 nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList ((R_7B20*)&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */



extern unsigned char nHumanIk_cHumanIkRoutine_isBoneIkListInitialized;
#if 0 /* merge_units */
extern V4_7B20 D_004F3030[];
#endif /* merge_units */
extern char D_004F3030 []; /* merge_units */
#define D_004F3030 ((V4_7B20*)&D_004F3030) /* merge_units */

#if 0 /* merge_units */
extern V4_7B20 D_004F2D90[];
#endif /* merge_units */
extern char D_004F2D90 []; /* merge_units */
#define D_004F2D90 ((V4_7B20*)&D_004F2D90) /* merge_units */

#if 0 /* merge_units */
extern unsigned char D_0048A6A0[];
#endif /* merge_units */
extern char D_0048A6A0 []; /* merge_units */
#define D_0048A6A0 ((unsigned char*)&D_0048A6A0) /* merge_units */

#if 0 /* merge_units */
extern unsigned char D_0048A6C0[];
#endif /* merge_units */
extern char D_0048A6C0 []; /* merge_units */
#define D_0048A6C0 ((unsigned char*)&D_0048A6C0) /* merge_units */

#if 0 /* merge_units */
extern void InitializeStaticDataIfNotInitialized(V_7B20* v);
#endif /* merge_units */
void InitializeStaticDataIfNotInitialized(); /* merge_units */

#if 0 /* merge_units */
extern T_7B20* cJointInfo_ctor(T_7B20* d, V4_7B20* s, V4_7B20* q);
#endif /* merge_units */
struct T_7D20; struct T_7D20 * cJointInfo_ctor(); /* merge_units */
#define cJointInfo_ctor(...) ((T_7B20 *)cJointInfo_ctor(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cJointInfo_opAssign(void* d, T_7B20* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct SB7; /* merge_units */
#pragma pop /* merge_units */
struct SB7* cJointInfo_opAssign(struct SB7* d, const struct SB7* s); /* merge_units */
#define cJointInfo_opAssign(a0, a1) ((void)cJointInfo_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cJointInfo_dtor(T_7B20* t, int f);
#endif /* merge_units */
void* cJointInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define cJointInfo_dtor(a0, a1) ((void)cJointInfo_dtor((void *)(a0), (short)(a1))) /* merge_units */

void cHumanIkRoutine_InitializeStaticDataAndWorkspaceIfNotInitialized(V_7B20* v)
{
    InitializeStaticDataIfNotInitialized(v);
    if (!nHumanIk_cHumanIkRoutine_isBoneIkListInitialized) {
        int i;
        R_7B20* r;
        V4_7B20* q;
        V4_7B20* p;
        unsigned char* a;
        unsigned char* b;
        unsigned int n;
        unsigned int j;
        nHumanIk_cHumanIkRoutine_isBoneIkListInitialized = 1;
        for (i = 0, q = D_004F2D90, p = D_004F3030, a = D_0048A6A0, b = D_0048A6C0; i < 21; i++, q++, p++, a++, b++) {
            T_7B20 t;
            r = &nHumanIk_cHumanIkRoutine_boneIkList[i];
            cJointInfo_ctor(&t, p, q);
            cJointInfo_opAssign(r->xf, &t);
            cJointInfo_dtor(&t, -1);
            r->b70 = *a;
            r->bB8 = *b;
        }
        n = v->count;
        for (j = 0; j < n; j++) {
            unsigned char k = *v->data[j].pC0;
            if (k != 0xFF)
                nHumanIk_cHumanIkRoutine_boneIkList[j].pC0 = &nHumanIk_cHumanIkRoutine_boneIkList[k];
            else
                nHumanIk_cHumanIkRoutine_boneIkList[j].pC0 = 0;
        }
    }
}
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
#undef D_004F3030 /* merge_units */
#undef D_004F2D90 /* merge_units */
#undef D_0048A6A0 /* merge_units */
#undef D_0048A6C0 /* merge_units */
#undef cJointInfo_ctor /* merge_units */
#undef cJointInfo_opAssign /* merge_units */
#undef cJointInfo_dtor /* merge_units */
static inline void merge_flush_func_001D7B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7B20 */

/* merge_units: begin func_001D7C90 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cJointInfo_dtor)
static inline void merge_flush_func_001D7C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7C90 */

/* merge_units: begin func_001D7CE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* 16-byte member with an inline lq/sq assignment (gcc-style asm keeps the copy unfolded). */
struct QV7 {
    float x, y, z, w;
    QV7& operator=(const QV7& o)
    {
        const QV7* src = &o;
        QV7* dst = this;
        __int128 t;
        __asm__ volatile("lq %0,0(%1)" : "=r"(t) : "r"(src));
        __asm__ volatile("sq %0,0(%1)" : : "r"(t), "r"(dst) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

struct SB7 { float x, y, z; int pad; QV7 c; QV7 e; };

extern "C" SB7* cJointInfo_opAssign(SB7* d, const SB7* s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->c = s->c;
    d->e = s->e;
    return d;
}
static inline void merge_flush_func_001D7CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7CE0 */

/* merge_units: begin func_001D7D20 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_7D20;
typedef struct T_7D20 { float x, y, z; float pad; V4_7D20 q10; V4_7D20 q20; } T_7D20;
static inline V4_7D20 Neg_(V4_7D20* q) {
    V4_7D20 r = *q; V4_7D20* p = &r;
    asm {
        lqc2 vf1, 0x0(p)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(p)
    }
    return *p;
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
T_7D20* cJointInfo_ctor(T_7D20* d, T_7D20* s, V4_7D20* q) {
    d->x = s->x; d->y = s->y; d->z = s->z;
    { V4_7D20* t = &d->q10; *t = *q; }
    { V4_7D20 t; V4_7D20* tp; V4_7D20* dp; t = Neg_(q); dp = &d->q20; tp = &t; *dp = *tp; }
    return d;
}
#pragma pop
static inline void merge_flush_func_001D7D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7D20 */

/* merge_units: begin func_001D7D90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cJointLimits_dtor)
static inline void merge_flush_func_001D7D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7D90 */

/* merge_units: begin func_001D7DE0 */
#pragma push /* merge_units */
extern unsigned char D_004F47B8;
#if 0 /* merge_units */
extern V4 D_004F2D90[];
#endif /* merge_units */
#define D_004F2D90 ((V4*)&D_004F2D90) /* merge_units */

#if 0 /* merge_units */
extern char D_004F3030[];
#endif /* merge_units */
#define D_004F3030 ((char*)&D_004F3030) /* merge_units */
extern char D_0048A3A0[]; extern char D_0048A400[]; extern char D_0048A460[]; extern char D_0048A4C0[]; extern char D_0048A520[]; extern char D_0048A580[]; extern char D_004F3180[]; extern char D_0048A5E0[]; extern char D_004F31E0[]; extern char D_0048A640[];
#if 0 /* merge_units */
extern char D_0048A6A0[];
#endif /* merge_units */
#define D_0048A6A0 ((char*)&D_0048A6A0) /* merge_units */
#if 0 /* merge_units */
extern char D_0048A6C0[];
#endif /* merge_units */
#define D_0048A6C0 ((char*)&D_0048A6C0) /* merge_units */

extern char D_0048A6E0[]; extern char D_0048A700[]; extern char D_0048A720[]; extern char D_0048A740[]; extern char D_0048A760[]; extern char D_0048A780[]; extern char D_0048A7A0[]; extern char D_0048A7C0[]; extern char D_0048A7E0[]; extern char D_0048A800[];
extern char D_0048A820[]; extern char D_0048A840[]; extern char D_0048A860[]; extern char D_0048A880[]; extern char D_0048A8A0[]; extern char D_0048A8C0[]; extern char D_0048A8E0[]; extern char D_0048A900[]; extern char D_0048A920[]; extern char D_0048A940[];
extern unsigned int D_0049F730[];
void ReorderList_uint_cQuaternionP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_cJointLimitsP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_floatP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_boolP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_eAnimSourceP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_eAnimSourceP_uintP_2(unsigned int, void*, unsigned int*);
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void InitializeStaticDataIfNotInitialized(void) {
    int i;
    if (D_004F47B8) return;
    D_004F47B8 = 1;
    ReorderList_uint_cQuaternionP_uintP(21, D_004F2D90, D_0049F730);
    ReorderList_uint_cJointLimitsP_uintP(21, D_004F3030, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A3A0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A400, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A460, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A4C0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A520, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A580, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_004F3180, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A5E0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_004F31E0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A640, D_0049F730);
    ReorderList_uint_boolP_uintP(21, D_0048A6A0, D_0049F730);
    ReorderList_uint_boolP_uintP(21, D_0048A6C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A6E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A700, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A720, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A740, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A760, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A780, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7A0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A800, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A820, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A840, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A860, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A880, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8A0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A900, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A920, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A940, D_0049F730);
    for (i = 0; i < 21; i++) {
        if (D_004F2D90[i].w < 0.0f) {
            V4* p = &D_004F2D90[i];
            asm {
                lqc2 vf1, 0x0(p)
                vmulax.xyzw ACC, vf0, vf0x
                vmsubw.xyzw vf1, vf1, vf0w
                sqc2 vf1, 0x0(p)
            }
        }
    }
}
#pragma pop
#undef D_004F2D90 /* merge_units */
#undef D_004F3030 /* merge_units */
#undef D_0048A6A0 /* merge_units */
#undef D_0048A6C0 /* merge_units */
static inline void merge_flush_func_001D7DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7DE0 */

/* merge_units: begin func_001D81A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct V_001D7480 {
    float x, y, z, w;
    V_001D7480() {}
    V_001D7480(const V_001D7480& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_001D7480& operator=(const V_001D7480& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void SetU(V_001D7480* p) { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(p) : "memory"); }
static inline V_001D7480 Unit() { V_001D7480 l0; SetU(&l0); return l0; }
struct CurveR { void* vt; char pad4[0xBC]; unsigned char bC0; char padC1[0xD0 - 0xC1]; };
struct EvR { void* vt; char pad4[0x20]; int f24; signed char b28; int f2c; signed char b30; int f34; };
struct SlotR { void* p; int pad; };
struct EntR;
struct SlotArr { SlotR e[25]; };
struct MRec { char pad[0x30]; };
struct LookR { signed char b0, b1, b2, b3; unsigned char b4; char pad5[0x6B]; };
struct SubR { char pad[0x1C0]; };
struct SubArr { SubR e[2]; unsigned char a, b; } __attribute__((aligned(16)));
struct ActorS {
    void* vt;
    int f4;
    unsigned char b8;
    int fc;
    int f10;
    SlotArr slots;
    int fdc;
    MRec recs[2];
    V_001D7480 v140;
    V_001D7480 v150;
    CurveR c160;
    CurveR c230;
    float f300, f304, f308, f30c;
    unsigned char b310, b311, b312, b313, b314;
    int f318, f31c;
    float f320;
    int f324, f328;
    EvR e32c;
    EvR e364;
    int f39c;
    LookR looks[2];
    V_001D7480 v480;
    V_001D7480 v490;
    SubArr subs;
    unsigned char b830, b831, b832, b833;
    signed char b834, b835;
    int f838;
    ActorS* Init();
};
struct EntR { char pad[0x50]; };
extern "C" {
extern char D_004DA830[];
extern char D_004DACF0[];
extern char D_004DA440[];
extern char cSkaAnimEndedMessage_vtable[];
extern char cSkaAnimEndedMessage_mName[];
extern EntR nHumanIk_cHumanIkRoutine_modeList[];
extern signed char D_004E1D88;
extern V_001D7480 D_004E1D90;
void* __construct_array(void* a, void* ctor, void* dtor, int size, int n);
#if 0 /* merge_units */
void HumanIkSlot_ZeroCtor(void);
#endif /* merge_units */
IntPair* HumanIkSlot_ZeroCtor(IntPair* p); /* merge_units */
#define HumanIkSlot_ZeroCtor(a0) ((void)HumanIkSlot_ZeroCtor((IntPair *)(a0))) /* merge_units */



void IkBuffer_dtor_1B4C70(void);
#if 0 /* merge_units */
void cSkaAnimDataIterator_ctor_void(void);
#endif /* merge_units */
Rec24* cSkaAnimDataIterator_ctor_void(Rec24* r); /* merge_units */
#define cSkaAnimDataIterator_ctor_void(a0) ((void)cSkaAnimDataIterator_ctor_void((Rec24 *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cSkaAnimDataIterator_dtor(void);
#endif /* merge_units */

#if 0 /* merge_units */
void cIkTargetWithSplinedTransition_ctor(void);
#endif /* merge_units */
struct O8500; /* merge_units */
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o_); /* merge_units */
#define cIkTargetWithSplinedTransition_ctor(a0) ((void)cIkTargetWithSplinedTransition_ctor((O8500 *)(a0))) /* merge_units */




void cIkTargetWithSplinedTransition_dtor(void);
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V_001D7480* q);
#endif /* merge_units */
void cQuaternion_GetIdentity(void*); /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
void cQuaternion_GetZero(V_001D7480* v);
#endif /* merge_units */
void cQuaternion_GetZero(void*); /* merge_units */
#define cQuaternion_GetZero(a0) (cQuaternion_GetZero((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
void cSplinedMotion_cQuaternion_ctor(CurveR* c, V_001D7480* q, V_001D7480* v);
#endif /* merge_units */
void cSplinedMotion_cQuaternion_ctor(void*, void*, void*); /* merge_units */
#define cSplinedMotion_cQuaternion_ctor(a0, a1, a2) (cSplinedMotion_cQuaternion_ctor((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */




void cMessage_ctor_cMessageNameR(void* e, void* type);
#if 0 /* merge_units */
void cArray_FixedSize_cAimComponent_2_ctor(LookR* l);
#endif /* merge_units */
struct E_1D8610; /* merge_units */
E_1D8610* cArray_FixedSize_cAimComponent_2_ctor(E_1D8610* arr); /* merge_units */
#define cArray_FixedSize_cAimComponent_2_ctor(a0) ((void)cArray_FixedSize_cAimComponent_2_ctor((E_1D8610 *)(a0))) /* merge_units */



ActorS* cHumanIkRoutine_ctor(ActorS* self);
}
static inline void CurveCtor(CurveR* c0)
{
    CurveR* c = c0;
    V_001D7480 q;
    V_001D7480 v;
    cQuaternion_GetIdentity(&q);
    cQuaternion_GetZero(&v);
    cSplinedMotion_cQuaternion_ctor(c, &q, &v);
    c->vt = D_004DA440;
    c->bC0 = 0;
}
static inline void EvCtor(EvR* e)
{
    cMessage_ctor_cMessageNameR(e, cSkaAnimEndedMessage_mName);
    e->vt = cSkaAnimEndedMessage_vtable;
    e->f24 = 0;
    e->b28 = 0;
    e->f2c = 0;
    e->b30 = 0;
    e->f34 = 0;
}
static inline void CC(ActorS* self)
{
    CurveCtor(&self->c160);
    CurveCtor(&self->c230);
}
static inline void CCW(ActorS* self) { CC(self); }
static inline const V_001D7480& Zero()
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
#pragma opt_propagation off
static inline void SetS(SlotR* s, EntR* p) { s->p = p; }
static inline void SlotCtor(SlotArr* a)
{
    int i;
    SlotR* e = a->e;
    __construct_array(e, (void*)HumanIkSlot_ZeroCtor, (void*)IkBuffer_dtor_1B4C70, 8, 25);
    for (i = 0; i < 25; i++) {
        if ((unsigned int)i >= 25)
            break;
        SetS(&e[i], &nHumanIk_cHumanIkRoutine_modeList[i]);
    }
}
static inline void SubCtor(SubArr* s)
{
    __construct_array(s->e, (void*)cIkTargetWithSplinedTransition_ctor, (void*)cIkTargetWithSplinedTransition_dtor, 0x1C0, 2);
    s->a = 0;
    s->b = 0;
}
inline ActorS* ActorS::Init()
{
    ActorS* self = this;
    self->vt = D_004DA830;
    self->f4 = 0;
    self->vt = D_004DACF0;
    self->b8 = 1;
    self->f10 = 0;
    SlotCtor(&self->slots);
    __construct_array(self->recs, (void*)cSkaAnimDataIterator_ctor_void, (void*)cSkaAnimDataIterator_dtor, 0x30, 2);
    self->v140 = Unit();
    self->v150 = Unit();
    CCW(self);
    self->f300 = 0.0f;
    self->f304 = 1.0f;
    self->f308 = 1.0f;
    self->f30c = 1.0f;
    self->b310 = 0;
    self->b311 = 0;
    self->b312 = 0;
    self->b313 = 0;
    self->b314 = 0;
    self->f318 = 0;
    self->f31c = 0;
    self->f320 = 0.4f;
    self->f324 = 0;
    self->f328 = 0;
    { EvR* e = &self->e32c; EvCtor(e); }
    { EvR* e = &self->e364; EvCtor(e); }
    cArray_FixedSize_cAimComponent_2_ctor(self->looks);
    self->v480 = Unit();
    self->v490 = Zero();
    { SubArr* p = &self->subs; SubCtor(p); }
    self->b830 = 0;
    self->b831 = 0;
    self->b832 = 6;
    self->b833 = 6;
    self->b834 = -1;
    self->b835 = -1;
    self->f838 = 0;
    self->looks[0].b0 = 14;
    self->looks[0].b1 = 0;
    self->looks[0].b2 = -1;
    self->looks[0].b3 = -1;
    self->looks[0].b4 = 0;
    self->looks[1].b0 = 14;
    self->looks[1].b1 = 9;
    self->looks[1].b2 = 5;
    self->looks[1].b3 = 14;
    self->looks[1].b4 = 1;
    return this;
}
ActorS* cHumanIkRoutine_ctor(ActorS* self)
{
    return self->Init();
}
#undef HumanIkSlot_ZeroCtor /* merge_units */
#undef cSkaAnimDataIterator_ctor_void /* merge_units */
#undef cIkTargetWithSplinedTransition_ctor /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
#undef cQuaternion_GetZero /* merge_units */
#undef cSplinedMotion_cQuaternion_ctor /* merge_units */
#undef cArray_FixedSize_cAimComponent_2_ctor /* merge_units */
static inline void merge_flush_func_001D81A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D81A0 */

/* merge_units: begin func_001D8500 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_001D8500 {
    float x, y, z, w;
    V_001D8500& operator=(const V_001D8500& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct VP { V_001D8500 a; V_001D8500 b; };
struct Curve8500 { void* vt; char pad4[0xBC]; unsigned char bC0; char padC1[0xD0 - 0xC1]; };
struct VCurve8500 { void* vt; char pad4[0xB8 - 4]; };
struct O8500 { V_001D8500 p0; V_001D8500 p10; signed char b20; char pad21[0xF]; Curve8500 curve; VCurve8500 vc; };
extern "C" {
extern signed char D_004E1D80;
extern VP D_00497F00;
extern char D_004DA410[];
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V_001D8500* q);
#endif /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */




void cVector_Get0001(V_001D8500* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(VP* p, V_001D8500* q, V_001D8500* v);
void cQuatVec_ctor_cQuatVecR(VP* d, VP* s);
#if 0 /* merge_units */
void cQuaternion_GetZero(V_001D8500* v);
#endif /* merge_units */
#define cQuaternion_GetZero(a0) (cQuaternion_GetZero((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
void cSplinedMotion_cQuaternion_ctor(Curve8500* c, V_001D8500* q, V_001D8500* v);
#endif /* merge_units */
#define cSplinedMotion_cQuaternion_ctor(a0, a1, a2) (cSplinedMotion_cQuaternion_ctor((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */




#if 0 /* merge_units */
V_001D8500* cVector_GetZero(void);
#endif /* merge_units */
void* cVector_GetZero(void); /* merge_units */
#define cVector_GetZero() ((V_001D8500 *)cVector_GetZero()) /* merge_units */



void cSplinedMotion_cVector_ctor(VCurve8500* c, V_001D8500* a, V_001D8500* b);
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o);
}
static inline const VP& IdentPl() { if (!D_004E1D80) { V_001D8500 q; V_001D8500 p; cQuaternion_GetIdentity(&q); cVector_Get0001(&p); cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &p); D_004E1D80 = 1; } return D_00497F00; }
#pragma opt_propagation off
static inline void CurveCtor_001D8500(Curve8500* c)
{
    V_001D8500 q;
    V_001D8500 v;
    cQuaternion_GetIdentity(&q);
    cQuaternion_GetZero(&v);
    cSplinedMotion_cQuaternion_ctor(c, &q, &v);
    c->vt = D_004DA440;
    c->bC0 = 0;
}
static inline void VCurveCtor(VCurve8500* c)
{
    V_001D8500 z;
    cVector_Get0001(&z);
    cSplinedMotion_cVector_ctor(c, &z, cVector_GetZero());
    c->vt = D_004DA410;
}
static inline void CC_001D8500(O8500* o) { Curve8500* c = &o->curve; CurveCtor_001D8500(c); }
static inline void VC(O8500* o) { VCurve8500* vc = &o->vc; VCurveCtor(vc); }
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o_)
{
    O8500* o; VP t;
    o = o_;
    IdentPl();
    cQuatVec_ctor_cQuatVecR(&t, &D_00497F00);
    o->p0 = t.a;
    o->p10 = t.b;
    o->b20 = -1;
    CC_001D8500(o);
    VC(o);
    return o;
}
#undef cQuaternion_GetIdentity /* merge_units */
#undef cQuaternion_GetZero /* merge_units */
#undef cSplinedMotion_cQuaternion_ctor /* merge_units */
#undef cVector_GetZero /* merge_units */
static inline void merge_flush_func_001D8500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8500 */

/* merge_units: begin func_001D8610 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_1D8610;
typedef struct E_1D8610 {
    signed char b0, b1, b2, b3;
    unsigned char b4, b5;
    char pad6[0xA];
    Q_1D8610 v10;
    Q_1D8610 q20;
    Q_1D8610 q30;
    Q_1D8610 q40;
    Q_1D8610 q50;
    int w60;
    char pad64[0xC];
} E_1D8610;
extern void* cVector_GetZero(void);
extern void cVector_ctor_cVectorR(void* d, void* s);
#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(Q_1D8610* q);
#endif /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */



extern void cQuaternion_ctor_cQuaternionR(Q_1D8610* d, Q_1D8610* s);
E_1D8610* cArray_FixedSize_cAimComponent_2_ctor(E_1D8610* arr)
{
    E_1D8610* e = arr;
    do {
        Q_1D8610 qa;
        Q_1D8610 qb;
        Q_1D8610 qc;
        Q_1D8610 qd;
        e->b0 = -1;
        e->b1 = -1;
        e->b2 = -1;
        e->b3 = -1;
        e->b4 = 0;
        e->b5 = 0;
        cVector_ctor_cVectorR(&e->v10, cVector_GetZero());
        cQuaternion_GetIdentity(&qa);
        cQuaternion_ctor_cQuaternionR(&e->q20, &qa);
        cQuaternion_GetIdentity(&qb);
        cQuaternion_ctor_cQuaternionR(&e->q30, &qb);
        cQuaternion_GetIdentity(&qc);
        cQuaternion_ctor_cQuaternionR(&e->q40, &qc);
        cQuaternion_GetIdentity(&qd);
        cQuaternion_ctor_cQuaternionR(&e->q50, &qd);
        e->w60 = 0;
        e++;
    } while (e != arr + 2);
    return arr;
}
#undef cQuaternion_GetIdentity /* merge_units */
static inline void merge_flush_func_001D8610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8610 */

/* merge_units: begin humanIk_1D86D0 */
#pragma push /* merge_units */
extern void cDrawAndHolsterWeapon_ActionManager_UnInitStatics(void);
extern void cDrawAndHolsterWeapon_ActionManager_InitStatics(void);

/* Rec24 constructor (+0x08 is left untouched). */
Rec24* cSkaAnimDataIterator_ctor_void(Rec24* r) {
    r->unk00 = 0;
    r->unk04 = 0;
    r->unk0C = 0.0f;
    r->unk10 = 0;
    r->unk14 = 0.0f;
    r->unk18 = 0;
    r->unk1C = 0;
    r->unk20 = 0;
    return r;
}

IntPair* HumanIkSlot_ZeroCtor(IntPair* p) {
    p->a = 0;
    p->b = 0;
    return p;
}

int cHumanIkRoutine_UnInitStatics(void) {
    cDrawAndHolsterWeapon_ActionManager_UnInitStatics();
}

int cHumanIkRoutine_InitStatics(void) {
    cDrawAndHolsterWeapon_ActionManager_InitStatics();
}
static inline void merge_flush_humanIk_1D86D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1D86D0 */

/* merge_units: begin func_001D8730 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


                                  
#if 0 /* merge_units */
int cMemMan_Deallocate(int, int, char *, int);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (void *)(a1), (a2), (a3))) /* merge_units */


                         
int cTimerDisable_dtor(char *, int);                            
int cTimerDisable_ctor(char *);                               
#if 0 /* merge_units */
int cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(int, int);
#endif /* merge_units */
void* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(void* self, short deleteFlag); /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(a0, a1) ((int)cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor((void *)(a0), (short)(a1))) /* merge_units */



                            
extern int nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable;
extern int nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

void cDrawAndHolsterWeapon_ActionManager_UnInitStatics(void) {
    int sp28[2];
    int temp_s0;
    int temp_s0_2;

    temp_s0 = nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable;
    if (temp_s0 != 0) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, temp_s0, "humanIk.cc", 0x27E);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable = 0;
        g_ProfileLockDepth -= 1;
    }
    temp_s0_2 = nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable;
    if (temp_s0_2 != 0) {
        cTimerDisable_ctor(sp28);
        cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(temp_s0_2, -1);
        cMemMan_Deallocate(0, temp_s0_2, "humanIk.cc", 0x283);
        cTimerDisable_dtor(sp28, -1);
        nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable = 0;
    }
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor /* merge_units */
static inline void merge_flush_func_001D8730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8730 */

/* merge_units: begin func_001D8830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor, std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor)
static inline void merge_flush_func_001D8830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8830 */

/* merge_units: begin func_001D8890 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_node_free.h"
#pragma pop

#pragma cplusplus on
DEFINE_TREE_ROOT_DTOR(std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor, std_tree_pair_cWeaponSlotPair_value_compare_destroy)
static inline void merge_flush_func_001D8890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8890 */

/* merge_units: begin func_001D8900 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */



                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */



                                  
int cMemMan_Allocate(int, int, char *, int);                        
int cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(int);                               
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();                                  
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();                                  
int std_tree_pair_cWeaponSlotPair_value_compare_ctor(int, char *, char *);                     
extern char D_004A0170;

void cDrawAndHolsterWeapon_ActionManager_InitStatics(void) {
    struct { int f20; int f24[3]; } sl;
    int temp_s0;
    int temp_s0_2;

    if (nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable == 0) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = cMemMan_Allocate(0, 0x250, &D_004A0170, 0x271);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != 0) {
            cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(temp_s0);
        }
        nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable = temp_s0;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();
    if (nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable == 0) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, &D_004A0170, 0x275);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != 0) {
            std_tree_pair_cWeaponSlotPair_value_compare_ctor(temp_s0_2, sl.f24, &sl.f20);
        }
        nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable = temp_s0_2;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_001D8900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8900 */
