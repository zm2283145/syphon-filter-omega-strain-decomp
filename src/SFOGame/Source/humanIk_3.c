/*
 * SFOGame/Source/humanIk
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001DD0C0 */
#pragma push /* merge_units */
/* Bounded push of a SegPair into a 6-entry list; member-wise copies (pointer-temp placement steers mw38 coloring). */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Seg { V4 p; V4 q; signed char f; } Seg;
typedef struct SegPair { Seg a; Seg b; } SegPair;
typedef struct SegList { unsigned int n; SegPair e[6]; } SegList;
#pragma peephole off
#pragma opt_propagation off
void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(SegList* l, const SegPair* s)
{
    if (l->n < 6) {
        SegPair* e;
        V4* dbq;
        const V4* sbq;
        V4* daq;
        const V4* saq;
        V4* dbp;
        const V4* sbp;
        e = &l->e[l->n];
        asm { .set reorder } /* scheduling barrier */
        e->a.p = s->a.p;
        daq = &e->a.q;
        saq = &s->a.q;
        *daq = *saq;
        dbp = &e->b.p;
        sbp = &s->b.p;
        e->a.f = s->a.f;
        dbq = &e->b.q;
        sbq = &s->b.q;
        *dbp = *sbp;
        *dbq = *sbq;
        e->b.f = s->b.f;
        l->n++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DD0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD0C0 */

/* merge_units: begin func_001DD140 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_propagation off
SegList* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(SegList* l, int unused, const SegPair* s)
{
    if (l->n < 6) {
        SegPair* e;
        V4* dbq;
        const V4* sbq;
        V4* daq;
        const V4* saq;
        V4* dbp;
        const V4* sbp;
        e = &l->e[l->n];
        asm { .set reorder } /* scheduling barrier */
        e->a.p = s->a.p;
        daq = &e->a.q;
        saq = &s->a.q;
        *daq = *saq;
        dbp = &e->b.p;
        sbp = &s->b.p;
        e->a.f = s->a.f;
        dbq = &e->b.q;
        sbq = &s->b.q;
        *dbp = *sbp;
        *dbq = *sbq;
        e->b.f = s->b.f;
        l->n++;
    }
    return l;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DD140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD140 */

/* merge_units: begin func_001DD1C0 */
#pragma push /* merge_units */
/* 001DD1C0 nHumanIk::cAimComponent::CalculateTargetRotation_WorldSpace(const cMatrix&, const cSkeleton&) const (humanIk.cc)
   Prototype counterpart 0x1D2CA0 (lines 207-233, locals worldUpVector_SkelSpace, aimFromPosition_WorldSpace,
   result_WorldSpace); retail replaces the prototype's Cross/Set block with the LookAt inline (same body as in
   UpperBody_HandRotation, humanIk_48.c). The transposed-rotation idiom follows cParticleSpray_UpdateGravityVector.
   Inline asm is used only for EE/VU0 instructions C cannot express: 128-bit lq/sq quadword copies, VU0 macro-mode
   transforms (lqc2/sqc2/vmula...), cfc2 flag tests and the MtxToQuat sequence. No register pinning. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "vslot_pad.h"

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V(const V& o, int) { const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    V& Rot(struct cMatrix m);
} __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { __int128 qa, qb; asm volatile { lq qa, 0x0(&o); lq qb, 0x10(&o); sq qa, 0x0(this); lq qa, 0x20(&o); sq qb, 0x10(this); lq qb, 0x30(&o); sq qa, 0x20(this); sq qb, 0x30(this) } }
    const V& GetTranslation() const { return *(const V*)m[3]; }
} __attribute__((aligned(16)));

extern "C" {
cMatrix* cMatrix_ctor_void(cMatrix*);
cMatrix* cMatrix_ctor_cMatrixR(cMatrix*, const cMatrix*);
V cVector_GetNormalized_void(const V*);
float cVector_Dot(const V*, const V*);
float Math_Fabs(float);
void cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix*, const V*, const V*);
const V* cMatrix_GetZAxis_1D3AC0(const cMatrix*);
const V* cMatrix_GetXAxis(const cMatrix*);
V* cVector_ctor_void(V*);
void cMatrix_GetAxes(const cMatrix*, V*, V*, V*);
V cQuaternion_opSub_2(const V*);
void cMatrix_SetAxes(cMatrix*, const V*, const V*, const V*);
extern cMatrix g_IdentityMatrix;
}
static inline void MtxToQuat(const cMatrix* m, V* out) {
    const cMatrix* mp = m;
    V* op = out;
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(mp)
        lqc2 vf2, 0x10(mp)
        lqc2 vf3, 0x20(mp)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(op)
        .set reorder
    }
}

/* VU0 macro-mode transforms (COP2), not expressible in C */
inline V& V::Rot(cMatrix m) { V* p = this; __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(p), "r"(&m) : "memory"); return *p; }
static inline void XformM(V* v, const cMatrix* m) { asm volatile { lqc2 vf8, 0x0(v); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(v) } }
static inline void SubT(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline V operator-(const V& a, const V& b) { V r; SubT(&r, &a, &b); return r; }
static inline V operator*(const cMatrix& m, const V& v) { V r(v, 0); V* p = &r; XformM(p, &m); return *p; }
static inline cMatrix Transposed(const cMatrix& a)
{
    cMatrix r(a);
    cMatrix& s = r;
    float t;
    t = s.m[0][1]; s.m[0][1] = s.m[1][0]; s.m[1][0] = t;
    t = s.m[0][2]; s.m[0][2] = s.m[2][0]; s.m[2][0] = t;
    t = s.m[1][2]; s.m[1][2] = s.m[2][1]; s.m[2][1] = t;
    return s;
}

struct cMatrixC : cMatrix {
    cMatrixC() { cMatrix_ctor_void(this); }
    cMatrixC(const cMatrixC& o) { cMatrix_ctor_cMatrixR(this, &o); }
};
static inline cMatrixC LookAt(const V& aimDir, const V& up)
{
    cMatrixC m;
    V n = cVector_GetNormalized_void(&aimDir);
    if (Math_Fabs(cVector_Dot(&n, &up)) < 0.9999985f) {
        cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &aimDir, &up);
    } else {
        const V* z = cMatrix_GetZAxis_1D3AC0(&g_IdentityMatrix);
        if (Math_Fabs(cVector_Dot(&n, z)) < 0.9999985f) {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, z);
        } else {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, cMatrix_GetXAxis(&g_IdentityMatrix));
            V ax, ay, az;
            cVector_ctor_void(&ax);
            cVector_ctor_void(&ay);
            cVector_ctor_void(&az);
            cMatrix_GetAxes(&m, &ax, &ay, &az);
            V nx = cQuaternion_opSub_2(&ax);
            cMatrix_SetAxes(&m, &az, &ay, &nx);
        }
    }
    return m;
}

struct cXform { VPAD16(a) VPAD4(b) virtual void UpdateTreeNode() const; int pad4[3]; cMatrix localToWorldMatrix; unsigned char needsUpdate;
    const cMatrix& GetMatrix() const { if (needsUpdate) UpdateTreeNode(); return localToWorldMatrix; } };
struct cBone;
struct cBoneArray { int pad[4]; };
struct cSkeleton { char pad0[0x14]; unsigned char hasBones; char pad15[3]; cBoneArray bones; cXform* xform; };
extern "C" {
cBone* cArray_cBone_opIndex_int(const cBoneArray*, int);
cXform* cBone_Xform(const cBone*);
const cMatrix* cXform_GetMatrix(const cXform*);
}

/* the reference to the temporary is taken before the transposed copy is built (retail sets up its address first) */
static inline V& RotR(const V& v, const cMatrix& m) { V& w = (V&)v; return w.Rot(Transposed(m)); }
struct QAim : V { QAim(const cMatrix& m) { MtxToQuat(&m, this); } };
struct cAimComponent { signed char boneIdx; char pad1[0xF]; V target; };
static inline const cMatrix& BoneMatrix(const cSkeleton& s, int i) { if (s.hasBones) return *cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(&s.bones, i))); return *cXform_GetMatrix(s.xform); }

extern "C" V UpperBodyLook_TargetQuat(const cAimComponent* self, const cMatrix& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton)
{
    V worldUpVector_SkelSpace = RotR(V(0.0f, 0.0f, 1.0f, 0.0f), skeleton.xform->GetMatrix());

    V aimFromPosition_WorldSpace = skelSpaceToWorldSpaceTransform * BoneMatrix(skeleton, self->boneIdx).GetTranslation();
    V result_WorldSpace = QAim(LookAt(self->target - aimFromPosition_WorldSpace, worldUpVector_SkelSpace));
    return result_WorldSpace;
}
static inline void merge_flush_func_001DD1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD1C0 */

/* merge_units: begin func_001DD6A0 */
#pragma push /* merge_units */
/* 001DD6A0 nHumanIk::cAimComponent::NextFrame(float, const cMatrix&, const cSkeleton&,
   const cArray_FixedSize<nHumanIk::cBoneIk,21>&) (humanIk.cc)
   Prototype counterpart 0x1D3110 (lines 82-199), identical to retail apart from relocations. Member, local and
   helper names follow the prototype's debug info (cAimComponent, cJointInfo, cQuaternion::Rotate / GetRotated /
   GetConjugate / GetInverseUnitQuat / operator* / VU0Multiply, nIk::ApplyJointLimits, MIN<float>).
   The stack layout fixes the inline nesting: mwcc expands inline calls level by level and appends each level's
   locals in source order, so the three Rotate temporaries (level 1) come first, then the GetConjugate temporary
   and operator* results reached through GetInverseUnitQuat / GetRotated and the lerp results (level 2), then the
   operator* results below Rotate and the assigned GetRotated calls (level 3), then ApplyJointLimits' locals
   (level 4). At level 4 the original build stopped inlining, so ApplyJointLimits calls the out-of-line
   cQuaternion / cVector helpers; the three unrecovered inline layers above it are the ApplyLimits pass-throughs.
   Inline asm is used only for EE/VU0 instructions C cannot express: 128-bit lq/sq quadword copies, VU0 macro-mode
   arithmetic with its qmfc2/mtc1 result transfer, the MtxToQuat sequence, and min.s/max.s. No register pinning,
   no scheduling barriers, no optimisation pragmas. */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"

struct cVector { float x, y, z, w; cVector() {} } __attribute__((aligned(16)));
struct cMatrix_001DD6A0 { cVector r0; cVector r1; cVector r2; cVector r3; };
class cSkeleton;

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    explicit cQuaternion(const cMatrix_001DD6A0&);
    /* quadword copies (lq/sq) */
    cQuaternion(const cQuaternion& source) { cQuaternion& refThis = *this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); }
    cQuaternion& operator=(const cQuaternion& source) { cQuaternion& refThis = *this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); return refThis; }
    static void VU0Multiply(cQuaternion&, const cQuaternion&, const cQuaternion&);
    cQuaternion operator*(const cQuaternion&) const;
    cQuaternion& Conjugate() { cQuaternion* p = this; asm volatile { lqc2 vf1, 0(p); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0(p) } return *p; }
    cQuaternion GetConjugate() const;
    cQuaternion GetInverseUnitQuat() const;
    cQuaternion GetRotated(const cQuaternion& delta) const;
    cQuaternion& Rotate(const cQuaternion& delta);
} __attribute__((aligned(16)));

template<class T, unsigned int N> struct cArray_FixedSize { T array[N]; const T& operator[](unsigned int index) const { return array[index]; } };

struct cJointLimits { float x, y, z, pad; };
struct cJointInfo {
    cJointLimits limits_InJointSpace;
    cQuaternion jointSpaceToBoneSpaceTransform, boneSpaceToJointSpaceTransform;
    const cQuaternion& JointSpaceToBoneSpaceTransform() const { return jointSpaceToBoneSpaceTransform; }
    const cJointLimits& Limits_InJointSpace() const { return limits_InJointSpace; }
};

namespace nHumanIk {
struct cPoseView {
    cQuaternion rot_Local; cQuaternion rot_SkelSpace; cVector pos_SkelSpace;
    const cQuaternion& Rot_SkelSpace() const { return rot_SkelSpace; }
};
struct cBaseIkPoseView : cPoseView { unsigned char getsCalculated; };
struct cIntermediatePoseView : cPoseView { char animSource[2]; char pad32[2]; float lookAtWeight; unsigned char stickClose; };
struct cBoneIk { void* bone; char pad4[12]; cJointInfo jointInfo; cBaseIkPoseView ikAnim; cIntermediatePoseView lookAt; cBoneIk* parent; char padC4[12]; cPoseView limbPose; };
typedef signed char eBone;
struct cAimComponent {
    eBone mReferencePosition_BoneId;
    eBone mReferenceRotation_BoneId;
    eBone mReferenceRotation_ParentBoneId;
    eBone mReferenceRotation_ChildBoneId;
    unsigned char mDoUpdates;
    unsigned char mWasAimAtPointSet;
    char pad6[0xA];
    cVector mAimAtPoint_WorldSpace;
    cQuaternion mLastRotation_WorldSpace;
    cQuaternion mLastRotation_JointSpace;
    cQuaternion mChildLastRotation_WorldSpace;
    cQuaternion mChildLastRotation_JointSpace;
    float mWeight;
};
}

extern "C" {
namespace hik_look { extern "C" cQuaternion UpperBodyLook_TargetQuat(const nHumanIk::cAimComponent* self, const cMatrix_001DD6A0& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton); }
int cQuaternion_IsZeroXYZ(cQuaternion* q);
void cQuaternion_opAssign(cQuaternion* d, cQuaternion* s);
float cQuaternion_X_void_2(cQuaternion* q);
float cQuaternion_Y_void_2(cQuaternion* q);
float cQuaternion_Z_void_2(cQuaternion* q);
float cQuaternion_W_void_2(cQuaternion* q);
float* cQuaternion_W_void(cQuaternion* q);
float* cQuaternion_X_void(cQuaternion* q);
float* cQuaternion_Y_void(cQuaternion* q);
float* cQuaternion_Z_void(cQuaternion* q);
cVector* cVector_ctor_float_float_float_float(cVector* v, float x, float y, float z, float w);
cVector* cVector_Normalize_floatR(cVector* v, float* len);
void cVector_ctor_cVectorR(cVector* d, cVector* s);
float cVector_X_void(cVector* v);
float cVector_Y_void(cVector* v);
float cVector_Z_void(const cVector* v);
float SQUARE(float);
float CLAMP_LOW(float, float);
float SQRT(float);
}

/* min.s / max.s (EE FPU), not expressible in C. The MIN/MAX results are zero-initialised as in retail. */
static inline float ClampHigh(float value, float high) { float result; asm { min.s result, high, value } return result; }
static inline float Min(float a, float b) { float result = 0.0f; __asm__("min.s %0, %1, %2" : "=f"(result) : "f"(a), "f"(b)); return result; }
static inline float Max(float a, float b) { float result = 0.0f; __asm__("max.s %0, %1, %2" : "=f"(result) : "f"(a), "f"(b)); return result; }

/* VU0 macro-mode quaternion arithmetic (COP2), not expressible in C */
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
inline cQuaternion cQuaternion::operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(result, *this, quaternion); return result; }
inline cQuaternion cQuaternion::GetRotated(const cQuaternion& delta) const { return delta * *this; }
inline cQuaternion& cQuaternion::Rotate(const cQuaternion& delta) { return *this = delta * *this; }
inline cQuaternion cQuaternion::GetConjugate() const { return cQuaternion(*this).Conjugate(); }
inline cQuaternion cQuaternion::GetInverseUnitQuat() const { return GetConjugate(); }

static inline void Negate(cQuaternion* d, cQuaternion* s) {
    asm {
        lqc2 vf1, 0x0(s)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(d)
    }
}

static inline float Dot(const cQuaternion& qa, const cQuaternion& qb) {
    int t;
    float r = 0.0f;
    const cQuaternion* a = &qa;
    const cQuaternion* b = &qb;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        qmfc2.ni t, vf4
        qfsrv t, t, t
    }
    __asm__("mtc1 %1, %0" : "=f"(r) : "r"(t));
    return r;
}

inline cQuaternion LerpAndNormalize(const cQuaternion& b, const cQuaternion& c, float s)
{
    cQuaternion result;
    cQuaternion* q1 = &result;
    const cQuaternion* bb = &b;
    const cQuaternion* cc = &c;
    __int128 rv1;
    asm volatile {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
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
    return result;
}

static inline float LimitEllipseInverse(cVector* v, const cJointLimits* sc) {
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0x0(v)
        lqc2 vf2, 0x0(sc)
        vmul.xyz vf3, vf1, vf1
        vmul.xyz vf4, vf3, vf2
        vmulax.w ACC, vf0, vf4x
        vmadday.w ACC, vf0, vf4y
        vmaddz.w vf5, vf0, vf4z
        vdiv Q, vf0w, vf5w
        vwaitq
        vaddq.x vf6, vf0, Q
        qmfc2.ni t, vf6
    }
    __asm__("mtc1 %1, %0" : "=f"(r) : "r"(t));
    return r;
}

static inline void MtxToQuat_001DD6A0(cQuaternion* out, const cMatrix_001DD6A0* m) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}


inline cQuaternion::cQuaternion(const cMatrix_001DD6A0& m) { MtxToQuat_001DD6A0(this, &m); }

/* nIk::ApplyJointLimits(result, rotation, limits) with result and rotation both the stored joint-space rotation */
static inline void ApplyJointLimits(cQuaternion* q, const cJointLimits* limits)
{
    if (cQuaternion_IsZeroXYZ(q)) {
        cQuaternion_opAssign(q, q);
    } else {
        float length;
        cVector axis;
        cVector xyz;
        float k;
        cVector_ctor_cVectorR(&axis, cVector_Normalize_floatR(cVector_ctor_float_float_float_float(&xyz, cQuaternion_X_void_2(q), cQuaternion_Y_void_2(q), cQuaternion_Z_void_2(q), 0.0f), &length));
        k = LimitEllipseInverse(&axis, limits);
        if (!(SQUARE(length) <= k) || cQuaternion_W_void_2(q) < 0.0f) {
            float a = SQRT(CLAMP_LOW(1.0f - k, 0.0f));
            *cQuaternion_W_void(q) = a;
            k = SQRT(k);
            *cQuaternion_X_void(q) = k * cVector_X_void(&axis);
            *cQuaternion_Y_void(q) = k * cVector_Y_void(&axis);
            *cQuaternion_Z_void(q) = k * cVector_Z_void(&axis);
        } else {
            cQuaternion_opAssign(q, q);
        }
    }
}
/* the original's three inline layers above ApplyJointLimits (see the header comment) */
static inline void ApplyLimits3(cQuaternion* q, const cJointLimits* limits) { ApplyJointLimits(q, limits); }
static inline void ApplyLimits2(cQuaternion* q, const cJointLimits* limits) { ApplyLimits3(q, limits); }
static inline void ApplyLimits(cQuaternion* q, const cJointLimits* limits) { ApplyLimits2(q, limits); }

extern "C" void cAimComponent_NextFrame(nHumanIk::cAimComponent* self, float timeStep, const cMatrix_001DD6A0& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton, const cArray_FixedSize<nHumanIk::cBoneIk,21>& boneIkList)
{
    float weightDelta;
    if (!self->mDoUpdates)
        return;
    weightDelta = ClampHigh(3.0f * timeStep, 1.0f);
    if (self->mWasAimAtPointSet) {
        cQuaternion jointSpaceToWorldSpaceRotation = boneIkList[self->mReferenceRotation_BoneId].jointInfo.JointSpaceToBoneSpaceTransform();
        if (self->mReferenceRotation_ParentBoneId != -1)
            jointSpaceToWorldSpaceRotation.Rotate(boneIkList[self->mReferenceRotation_ParentBoneId].lookAt.Rot_SkelSpace());
        jointSpaceToWorldSpaceRotation.Rotate(cQuaternion(skelSpaceToWorldSpaceTransform));
        cQuaternion worldSpaceToJointSpaceRotation = jointSpaceToWorldSpaceRotation.GetInverseUnitQuat();
        cQuaternion targetRotation_WorldSpace = hik_look::UpperBodyLook_TargetQuat(self, skelSpaceToWorldSpaceTransform, skeleton);
        cQuaternion targetRotation_JointSpace = targetRotation_WorldSpace.GetRotated(worldSpaceToJointSpaceRotation);
        if (self->mWeight != 0.0f) {
            float lerpDelta = Min(1.0f, 3.0f * timeStep);
            cQuaternion currRotation_JointSpace = self->mLastRotation_WorldSpace.GetRotated(worldSpaceToJointSpaceRotation);
            if (targetRotation_JointSpace.w < 0.0f)
                Negate(&targetRotation_JointSpace, &targetRotation_JointSpace);
            if (Dot(currRotation_JointSpace, self->mLastRotation_JointSpace) < 0.0f)
                Negate(&currRotation_JointSpace, &currRotation_JointSpace);
            self->mLastRotation_JointSpace = LerpAndNormalize(currRotation_JointSpace, targetRotation_JointSpace, lerpDelta);
        } else {
            self->mLastRotation_JointSpace = targetRotation_JointSpace;
        }
        ApplyLimits(&self->mLastRotation_JointSpace, &boneIkList[self->mReferenceRotation_BoneId].jointInfo.Limits_InJointSpace());
        self->mLastRotation_WorldSpace = self->mLastRotation_JointSpace.GetRotated(jointSpaceToWorldSpaceRotation);
        if (self->mReferenceRotation_ChildBoneId != -1) {
            cQuaternion child_JointSpaceToWorldSpaceRotation = boneIkList[self->mReferenceRotation_ChildBoneId].jointInfo.JointSpaceToBoneSpaceTransform();
            child_JointSpaceToWorldSpaceRotation.Rotate(self->mLastRotation_WorldSpace);
            cQuaternion child_WorldSpaceToJointSpaceRotation = child_JointSpaceToWorldSpaceRotation.GetInverseUnitQuat();
            cQuaternion child_TargetRotation_JointSpace = targetRotation_WorldSpace.GetRotated(child_WorldSpaceToJointSpaceRotation);
            if (Dot(child_TargetRotation_JointSpace, self->mLastRotation_JointSpace) < 0.0f)
                Negate(&child_TargetRotation_JointSpace, &child_TargetRotation_JointSpace);
            if (self->mWeight != 0.0f) {
                float lerpDelta = Min(1.0f, 3.0f * timeStep);
                cQuaternion child_CurrRotation_JointSpace = self->mChildLastRotation_WorldSpace.GetRotated(child_WorldSpaceToJointSpaceRotation);
                if (Dot(child_CurrRotation_JointSpace, self->mChildLastRotation_JointSpace) < 0.0f)
                    Negate(&child_CurrRotation_JointSpace, &child_CurrRotation_JointSpace);
                self->mChildLastRotation_JointSpace = LerpAndNormalize(child_CurrRotation_JointSpace, child_TargetRotation_JointSpace, lerpDelta);
            } else {
                self->mChildLastRotation_JointSpace = child_TargetRotation_JointSpace;
            }
            ApplyLimits(&self->mChildLastRotation_JointSpace, &boneIkList[self->mReferenceRotation_ChildBoneId].jointInfo.Limits_InJointSpace());
            self->mChildLastRotation_WorldSpace = self->mChildLastRotation_JointSpace.GetRotated(child_JointSpaceToWorldSpaceRotation);
        }
        self->mWeight = self->mWeight + weightDelta;
        self->mWeight = Min(1.0f, self->mWeight);
    } else {
        self->mWeight = self->mWeight - weightDelta;
        self->mWeight = Max(0.0f, self->mWeight);
    }
}
static inline void merge_flush_func_001DD6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD6A0 */

/* merge_units: begin func_001DE2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1DE2D0 { unsigned char a; unsigned char b; };
struct N1DE2D0 { N1DE2D0* left; N1DE2D0* right; int pad[2]; K1DE2D0 key; };
struct T1DE2D0 { int count; N1DE2D0* root; };
struct I1DE2D0 { N1DE2D0* node; };
static inline bool K1DE2D0_less(const K1DE2D0& x, const K1DE2D0& y)
{
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}
extern "C" void std_tree_pair_cWeaponSlotPair_value_compare_find(I1DE2D0* out, T1DE2D0* t, const K1DE2D0* k)
{
    N1DE2D0* x = t->root;
    N1DE2D0* y = (N1DE2D0*)&t->root;
    while (x) {
        if (!K1DE2D0_less(x->key, *k)) {
            y = x;
            x = x->left;
        } else
            x = x->right;
    }
    if (y == (N1DE2D0*)&t->root || K1DE2D0_less(*k, y->key))
        out->node = (N1DE2D0*)&t->root;
    else
        out->node = y;
}
static inline void merge_flush_func_001DE2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE2D0 */

/* merge_units: begin func_001DE3B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* ReorderList_uint_cQuaternionP_uintP: reorder 16-byte elements in place by an order table (same family as ReorderList_uint_cJointLimitsP_uintP) */
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

void cMemMan_Deallocate(int pool, void* p, char* file, int line);

extern char D_004A0170[];
}
template <class T> static inline void Swap1DE3B0(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}
struct Q1DE3B0 {
    float x, y, z, w;
    Q1DE3B0() {}
    // 128-bit lq/sq quadword copy idiom
    Q1DE3B0(const Q1DE3B0& o) { Q1DE3B0* d = this; const Q1DE3B0* s = &o; __int128 t; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    // 128-bit lq/sq quadword copy idiom
    Q1DE3B0& operator=(const Q1DE3B0& o) { Q1DE3B0* d = this; const Q1DE3B0* s = &o; __int128 t; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" void ReorderList_uint_cQuaternionP_uintP(unsigned int n, Q1DE3B0* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE3B0(data[k], data[j]);
        Swap1DE3B0(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
static inline void merge_flush_func_001DE3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE3B0 */

/* merge_units: begin func_001DE5C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */



#pragma cplusplus on

extern "C" {
}

template <class T> static inline void Swap1DE5C0(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}
struct V3 { float v[3]; float w; V3(const V3& o) { for (int i = 0; i < 3; i++) v[i] = o.v[i]; } V3& operator=(const V3& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; return *this; } };

extern "C" void ReorderList_uint_cJointLimitsP_uintP(unsigned int n, V3* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE5C0(data[k], data[j]);
        Swap1DE5C0(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DE5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE5C0 */

/* merge_units: begin func_001DE870 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

template <class T> static inline void Swap1DE870(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}

extern "C" void ReorderList_uint_floatP_uintP(unsigned int n, float* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DE870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE870 */

/* merge_units: begin func_001DEAD0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

extern "C" void ReorderList_uint_boolP_uintP(unsigned int n, unsigned char* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DEAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DEAD0 */

/* merge_units: begin func_001DED30 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

/* 1-byte signed enum: a plain char element allocates the swap temp differently */
#pragma enumsalwaysint off
enum E1DED30 { E1DED30_m = -1, E1DED30_p = 1 };
extern "C" void ReorderList_uint_eAnimSourceP_uintP(unsigned int n, E1DED30* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DED30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DED30 */

/* merge_units: begin func_001DEF90 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

/* 1-byte signed enum: a plain char element allocates the swap temp differently */
#pragma enumsalwaysint off
enum E1DEF90 { E1DEF90_m = -1, E1DEF90_p = 1 };
extern "C" void ReorderList_uint_eAnimSourceP_uintP_2(unsigned int n, E1DEF90* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DEF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DEF90 */

/* merge_units: begin func_001DF1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_004A02F8[] = "allocator.hh"; }
namespace hik3_te { extern "C" void opDelete_nodeP_int_bool_charP_etc_2(TENode* n, int a, int b, char* file, int ln); }
namespace hik3_te { extern "C" void cAllocator_node_deallocate_nodeP_uint_2(void* a, TENode* n, int count); }
namespace hik3_te { extern "C" void* std_tree_pair_cWeaponSlotPair_value_compare_node_alloc(void* t); }
namespace hik3_te { extern "C" void cAllocator_pair_cWeaponSlotPair_destroy(void* a, void* v); }
#define opDelete_nodeP_int_bool_charP_etc_2 hik3_te::opDelete_nodeP_int_bool_charP_etc_2
#define cAllocator_node_deallocate_nodeP_uint_2 hik3_te::cAllocator_node_deallocate_nodeP_uint_2
#define std_tree_pair_cWeaponSlotPair_value_compare_node_alloc hik3_te::std_tree_pair_cWeaponSlotPair_value_compare_node_alloc
#define cAllocator_pair_cWeaponSlotPair_destroy hik3_te::cAllocator_pair_cWeaponSlotPair_destroy
DEFINE_TREE_ERASE3(std_tree_pair_cWeaponSlotPair_value_compare_destroy, 0x10, std_tree_pair_cWeaponSlotPair_value_compare_alloc, std_tree_pair_cWeaponSlotPair_value_compare_node_alloc, cAllocator_pair_cWeaponSlotPair_destroy, cAllocator_node_deallocate_nodeP_uint_2, opDelete_nodeP_int_bool_charP_etc_2, D_004A02F8, 0x64)
#undef cAllocator_pair_cWeaponSlotPair_destroy
#undef std_tree_pair_cWeaponSlotPair_value_compare_node_alloc
#undef cAllocator_node_deallocate_nodeP_uint_2
#undef opDelete_nodeP_int_bool_charP_etc_2
static inline void merge_flush_func_001DF1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF1F0 */

/* merge_units: begin func_001DF4D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_2)
static inline void merge_flush_func_001DF4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF4D0 */

/* merge_units: begin func_001DF580 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_004A02F8[]; }
extern "C" void cAllocator_node_deallocate_nodeP_uint_2(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004A02F8, 0x64);
    }
}
static inline void merge_flush_func_001DF580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF580 */

/* merge_units: begin func_001DF620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_cWeaponSlotPair_value_compare_node_alloc(char* self) {
    return self + 4;
}


void cAllocator_pair_cWeaponSlotPair_destroy(void) {
}


void* std_tree_pair_cWeaponSlotPair_value_compare_alloc(void* self) {
    return self;
}
static inline void merge_flush_func_001DF620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF620 */

/* merge_units: begin func_001DF650 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1DF650 { unsigned char a; unsigned char b; };
struct N1DF650 { N1DF650* left; N1DF650* right; int pad[2]; K1DF650 key; };
struct T1DF650 { int count; N1DF650* root; };
struct R1DF650 { N1DF650* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_0048A958[2] = { 0x1, 0x0 };
static const unsigned int dat_0048A960[2] = { 0 };
#if 0 /* merge_units */
N1DF650* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(T1DF650* t, N1DF650* parent, bool left, bool leftmost, const K1DF650* k);
#endif /* merge_units */
struct TONode; /* merge_units */
struct TOTree; /* merge_units */
TONode* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(TOTree* tree, TONode* parent, int left, int first, const void* src); /* merge_units */
namespace mu_func_001DF650 { extern "C" N1DF650* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(T1DF650* t, N1DF650* parent, bool left, bool leftmost, const K1DF650* k); } /* merge_units */
#define std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at mu_func_001DF650::std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at /* merge_units */
}
static inline bool K1DF650_less(const K1DF650& x, const K1DF650& y)
{
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}
extern "C" void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(R1DF650* out, T1DF650* t, const K1DF650* k)
{
    bool left = true;
    N1DF650* j = 0;
    N1DF650* x = t->root;
    N1DF650* y = (N1DF650*)&t->root;
    bool leftmost = true;
    while (x) {
        y = x;
        if (K1DF650_less(*k, x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1DF650_less(j->key, *k)) {
        out->node = std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_0048A958);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_0048A960);
    }
}
#undef std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_001DF650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF650 */

/*
 * main/humanIk: 5 files, 001DF780-001DF910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001DF780 */
#pragma push /* merge_units */
Map* std_tree_pair_cWeaponSlotPair_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001DF780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF780 */

/* merge_units: begin func_001DF7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj_off.h"

extern "C" { char D_004A0180[] = "tree::insert length error\n"; }
extern "C" {
extern char D_004A0180[];
extern char D_004A02E8[];
void* opNew_uint_voidP(unsigned int size, void* p);
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* d, const void* s);
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
extern "C" TONode* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(TOTree* tree, TONode* parent, int left, int first,
                        const void* src)
{
    if (tree->count > 0xFFFFFFFFU - 1) {
        Libc_Fprintf(D_00489738->stream, D_004A0180);
        Libc_Abort();
    }
    TONode* node = (TONode*)TStr_Alloc((0x80), D_004A02E8, (0x5C));
    void* v = opNew_uint_voidP((0x70), (char*)node + (0x10));
    if (v)
        std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(v, src);
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
static inline void merge_flush_func_001DF7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF7A0 */

/* merge_units: begin func_001DF910 */
#pragma push /* merge_units */
typedef struct IkBytePair { signed char a; signed char b; } IkBytePair;
typedef struct IkPose { IkBytePair bp; SegPair sp; } IkPose;
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded addiu address regs */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* dv, const void* sv)
{
    IkPose* d = (IkPose*)dv;
    const IkPose* s = (const IkPose*)sv;
    V4* dp = &d->sp.a.p;
    d->bp.a = s->bp.a;
    d->bp.b = s->bp.b;
    V4_Copy(dp, &s->sp.a.p);
    V4_Copy(&d->sp.a.q, &s->sp.a.q);
    d->sp.a.f = s->sp.a.f;
    V4_Copy(&d->sp.b.p, &s->sp.b.p);
    V4_Copy(&d->sp.b.q, &s->sp.b.q);
    d->sp.b.f = s->sp.b.f;
    return d;
}
static inline void merge_flush_func_001DF910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF910 */

/* merge_units: begin humanIk_1DF980 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void cBoneIk_dtor(void);
#endif /* merge_units */
void* cBoneIk_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_humanIk_1DF980 { extern "C" void cBoneIk_dtor(void); } /* merge_units */
#define cBoneIk_dtor mu_humanIk_1DF980::cBoneIk_dtor /* merge_units */


void operator_delete(void* p); }
extern "C" void* cArray_FixedSize_cBoneIk_21_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array(self, (void*)cBoneIk_dtor, 0x100, 0x15);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef cBoneIk_dtor /* merge_units */
static inline void merge_flush_humanIk_1DF980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF980 */

/* merge_units: begin humanIk_1DF9E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBoneIk_dtor)
static inline void merge_flush_humanIk_1DF9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF9E0 */
