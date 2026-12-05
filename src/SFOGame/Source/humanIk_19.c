/*
 * SFOGame/Source/humanIk: 9 files, 001DD6A0-001DF1F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
struct cMatrix { cVector r0; cVector r1; cVector r2; cVector r3; };
class cSkeleton;

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    explicit cQuaternion(const cMatrix&);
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
cQuaternion UpperBodyLook_TargetQuat(const nHumanIk::cAimComponent* self, const cMatrix& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton);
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

static inline void MtxToQuat(cQuaternion* out, const cMatrix* m) {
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


inline cQuaternion::cQuaternion(const cMatrix& m) { MtxToQuat(this, &m); }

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

extern "C" void cAimComponent_NextFrame(nHumanIk::cAimComponent* self, float timeStep, const cMatrix& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton, const cArray_FixedSize<nHumanIk::cBoneIk,21>& boneIkList)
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
        cQuaternion targetRotation_WorldSpace = UpperBodyLook_TargetQuat(self, skelSpaceToWorldSpaceTransform, skeleton);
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
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
int cMemMan_Deallocate(int, void*, char*, int);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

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
#undef cMemMan_Allocate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_001DE3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE3B0 */

/* merge_units: begin func_001DE5C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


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
DEFINE_TREE_ERASE3(std_tree_pair_cWeaponSlotPair_value_compare_destroy, 0x10, std_tree_pair_cWeaponSlotPair_value_compare_alloc, std_tree_pair_cWeaponSlotPair_value_compare_node_alloc, cAllocator_pair_cWeaponSlotPair_destroy, cAllocator_node_deallocate_nodeP_uint_2, opDelete_nodeP_int_bool_charP_etc_2, D_004A02F8, 0x64)
static inline void merge_flush_func_001DF1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF1F0 */
