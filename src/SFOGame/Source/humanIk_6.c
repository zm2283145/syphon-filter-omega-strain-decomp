/*
 * SFOGame/Source/humanIk: 9 files, 001D29F0-001D3A60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D29F0 */
#pragma push /* merge_units */
/* 001D29F0 nIk_ApplyJointLimits -- nIk::ApplyJointLimits (humanIk.cc). l5 match. */
#pragma cplusplus on
#include "types.h"
typedef __int128 u_long128;
#pragma inline_depth(10)
#pragma peephole on
#pragma opt_propagation off
#pragma opt_common_subs on
#pragma opt_dead_assignments off

class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(float ax, float ay, float az, float aw) {  x = ax; y = ay; z = az; w = aw; }
    cVector(const cVector& source) { cVector& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
} __attribute__((aligned(16)));

class cQuaternion {
public:
    float x, y, z, w;
    cQuaternion& operator=(const cQuaternion& o) { u_long128 reg; const cQuaternion* s = &o; cQuaternion* d = this; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    unsigned char IsZeroXYZ() const
    {
        int k, f, r;
        const cQuaternion* v = this;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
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
        return r;
    }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    float W() const { return w; }
    float& X() { return x; }
    float& Y() { return y; }
    float& Z() { return z; }
    float& W() { return w; }
} __attribute__((aligned(16)));

static inline cVector& Normalize(const cVector& vv, float& returnLength)
{
        cVector* v = (cVector*)&vv; u_long128 reg = 0; float* pl = &returnLength;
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
            qmfc2.ni reg, vf4
            sw reg, 0(pl)
        }
    return (cVector&)vv;
}
class cJointLimits {
public:
    float x, y, z, pad;
} __attribute__((aligned(16)));

static inline float SQUARE(float f) { return f * f; }
static inline float SQRT(float x) { float r = 0.0f; asm volatile { sqrt.s r, x } return r; }
static inline float CLAMP_LOW(float a, float b) { float r = 0.0f; float bb = b; asm volatile { max.s a, bb, a } r = a; return r; }

extern "C" unsigned char nIk_ApplyJointLimits(cQuaternion& output, const cQuaternion& input, const cJointLimits& oneOverLimitSinHalfAngleSquared)
{
    if (input.IsZeroXYZ()) {
        output = input;
        return false;
    }
    float sinHalfAngle;
    
    cVector axis(Normalize(cVector(input.X(), input.Y(), input.Z(), 0.0f), sinHalfAngle));
    float limitSinSquared = 0.0f;
    u_long128 reg;
    __asm__ volatile("lqc2 vf1, 0(%1)\n lqc2 vf2, 0(%2)\n vmul.xyz vf3, vf1, vf1\n vmul.xyz vf4, vf3, vf2\n vmulax.w ACC, vf0, vf4x\n vmadday.w ACC, vf0, vf4y\n vmaddz.w vf5, vf0, vf4z\n vdiv Q, vf0w, vf5w\n vwaitq\n vaddq.x vf6, vf0, Q\n qmfc2.ni %0, vf6" : "=r"(reg) : "r"(&axis), "r"(&oneOverLimitSinHalfAngleSquared));
    __asm__ volatile("mtc1 %1, %0" : "=f"(limitSinSquared) : "r"(reg));
    if (SQUARE(sinHalfAngle) > limitSinSquared || input.W() < 0.0f) {
        float limitCosSquared = CLAMP_LOW(1.0f - limitSinSquared, 0.0f);
        output.W() = SQRT(limitCosSquared);
        float limitSin = SQRT(limitSinSquared);
        output.X() = limitSin * axis.X();
        output.Y() = limitSin * axis.Y();
        output.Z() = limitSin * axis.Z();
        return true;
    }
    output = input;
    return false;
}
static inline void merge_flush_func_001D29F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D29F0 */

/* merge_units: begin func_001D2BA0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
/* VU0 hand-scheduled block (MAC-flag test with branch-likely), emitted as written */
void nIk_NegateIfDotProductNegative(V4* a, V4* b) {
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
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
        sqc2 vf5, 0x0(a)
        nop
    done:
        .set reorder
    }
}
static inline void merge_flush_func_001D2BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2BA0 */

/* merge_units: begin func_001D2C00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cJointInfo_BoneSpaceToJointSpaceTransform(char* self) {
    return self + 32;
}
static inline void merge_flush_func_001D2C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2C00 */

/* merge_units: begin func_001D2C10 */
#pragma push /* merge_units */
/* 001D2C10 cHumanIkRoutine_PositionArm -- cHumanIkRoutine::PositionArm (humanIk.cc). l5 match. */
#pragma cplusplus on

#pragma inline_depth(10)
#pragma peephole off
#pragma opt_propagation off
#pragma opt_dead_assignments off

class cVector_001D2C10 {
public:
    float x, y, z, w;
    cVector_001D2C10& operator=(const cVector_001D2C10& source) { u_long128 reg; const cVector_001D2C10* s = &source; cVector_001D2C10* d = this; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
} __attribute__((aligned(16)));

class cQuaternion_001D2C10 {
public:
    float x, y, z, w;
    cQuaternion_001D2C10() {}
    cQuaternion_001D2C10(const cQuaternion_001D2C10& source) { cQuaternion_001D2C10* refThis = this; u_long128 reg; const cQuaternion_001D2C10* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cQuaternion_001D2C10& Assign(const cQuaternion_001D2C10& source) { u_long128 reg; const cQuaternion_001D2C10* s = &source; cQuaternion_001D2C10* d = this; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    cQuaternion_001D2C10& operator=(const cQuaternion_001D2C10& source) { const cQuaternion_001D2C10* s = &source; cQuaternion_001D2C10* d = this; u_long128 reg; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
} __attribute__((aligned(16)));

class cJointLimits_001D2C10 { public: float x, y, z, w; } __attribute__((aligned(16)));

class cJointInfo { public: char pad[0x30]; };

extern "C" const cJointLimits_001D2C10& cJointInfo_Limits_InJointSpace_001D2870(const cJointInfo* self);
extern "C" const cQuaternion_001D2C10& cJointInfo_CenterPosition_InBoneSpace(const cJointInfo* self);

struct cPose {
    cQuaternion_001D2C10 localRot;
    cQuaternion_001D2C10 rot;
    cVector_001D2C10 pos;
    cVector_001D2C10& Pos() { cPose* t = this; return t->pos; }
    cQuaternion_001D2C10& LocalRot() { cPose* t = this; return t->localRot; }
    cQuaternion_001D2C10& Rot() { cPose* t = this; return t->rot; }
    const cVector_001D2C10& Pos() const { const cPose* t = this; return t->pos; }
    const cQuaternion_001D2C10& LocalRot() const { const cPose* t = this; return t->localRot; }
    const cQuaternion_001D2C10& Rot() const { const cPose* t = this; return t->rot; }
    cPose& operator=(const cPose& o) { LocalRot().Assign(o.LocalRot()); Rot().Assign(o.Rot()); Pos() = o.Pos(); return *this; }
};

struct cIntermediatePose : cPose {
    cVector_001D2C10 pad;
};

struct cBaseIkPose {
    cQuaternion_001D2C10 rot;
    cQuaternion_001D2C10 pad0;
    cVector_001D2C10 pad2;
    cVector_001D2C10 pad3;
    const cQuaternion_001D2C10& Rot() const { const cBaseIkPose* t = this; return t->rot; }
};

class cBoneIk {
public:
    void* bone;
    char pad4[0xC];
    cJointInfo jointInfo;
    cBaseIkPose ikAnim;
    cIntermediatePose lookAt;
    cBoneIk* parent;
    char padC4[0xC];
    cPose limbPose;
};

extern cBoneIk nHumanIk_cHumanIkRoutine_boneIkList[];

extern "C" void nIk_TwoLimbIK(cQuaternion_001D2C10& a, cQuaternion_001D2C10& b, const cVector_001D2C10& c, const cVector_001D2C10& d, const cQuaternion_001D2C10& e,
    const cJointLimits_001D2C10& f, const cQuaternion_001D2C10& g, const cVector_001D2C10& h, const cQuaternion_001D2C10& i, const cJointLimits_001D2C10& j,
    const cQuaternion_001D2C10& k, const cQuaternion_001D2C10& l, const cVector_001D2C10& m);
extern "C" void cBoneIk_LimbPose_CalculateSkelSpaceInfo(cBoneIk* self);
extern "C" void cBoneIk_LimbPose_CalculateSkelSpacePos(cBoneIk* self);

static inline void NegateIfDotProductNegative(cQuaternion_001D2C10& a, const cQuaternion_001D2C10& b)
{
    int t;
    cQuaternion_001D2C10* pa = &a;
    const cQuaternion_001D2C10* pb = &b;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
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
        sqc2 vf5, 0x0(pa)
    done:
        .set reorder
    }
}

static inline cQuaternion_001D2C10 LERP(const cQuaternion_001D2C10& b, const cQuaternion_001D2C10& c, float s)
{
    cQuaternion_001D2C10 l0;
    cQuaternion_001D2C10* q1 = &l0;
    const cQuaternion_001D2C10* bb = &b;
    const cQuaternion_001D2C10* cc = &c;
    int rv1;
    asm volatile {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(q1)
    }
    return l0;
}

static inline cQuaternion_001D2C10 Blend(const cQuaternion_001D2C10& from, const cQuaternion_001D2C10& to, float weight)
{
    cQuaternion_001D2C10 t = to;
    NegateIfDotProductNegative(t, from);
    return LERP(from, t, weight);
}


extern "C" void cHumanIkRoutine_PositionArm(void* self, const cVector_001D2C10& desiredWristPos_SkelSpace, float weight, unsigned int wristIndex)
{
    cBoneIk* wristIk = &nHumanIk_cHumanIkRoutine_boneIkList[wristIndex];
    cBoneIk* elbowIk = wristIk->parent;
    cBoneIk* shoulderIk = elbowIk->parent;
    cBoneIk* collarIk = shoulderIk->parent;
    cBoneIk* chestIk = collarIk->parent;
    if (weight > 0.0f) {
        cQuaternion_001D2C10 newShoulderRot_Local;
        cQuaternion_001D2C10 newElbowRot_Local;
        const cIntermediatePose& wLA = wristIk->lookAt;
        const cIntermediatePose& cLA = collarIk->lookAt;
        const cVector_001D2C10* rd;
        const cQuaternion_001D2C10* re;
        const cQuaternion_001D2C10* ri;
        const cVector_001D2C10* rh;
        const cQuaternion_001D2C10* rl;
        const cVector_001D2C10* rm;
        rd = &shoulderIk->lookAt.Pos();
        re = &shoulderIk->lookAt.LocalRot();
        ri = &elbowIk->lookAt.LocalRot();
        rh = &elbowIk->lookAt.Pos();
        rm = &wLA.Pos();
        rl = &cLA.Rot();
        nIk_TwoLimbIK(newShoulderRot_Local, newElbowRot_Local, desiredWristPos_SkelSpace,
            *rd, *re,
            cJointInfo_Limits_InJointSpace_001D2870(&shoulderIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&shoulderIk->jointInfo),
            *rh, *ri,
            cJointInfo_Limits_InJointSpace_001D2870(&elbowIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&elbowIk->jointInfo),
            *rl, *rm);
        if (weight < 1.0f) {
            shoulderIk->limbPose.LocalRot() = Blend(shoulderIk->ikAnim.Rot(), newShoulderRot_Local, weight);
            elbowIk->limbPose.LocalRot() = Blend(elbowIk->ikAnim.Rot(), newElbowRot_Local, weight);
        } else {
            shoulderIk->limbPose.LocalRot() = newShoulderRot_Local;
            elbowIk->limbPose.LocalRot() = newElbowRot_Local;
        }
    } else {
        shoulderIk->limbPose.LocalRot() = shoulderIk->ikAnim.Rot();
        elbowIk->limbPose.LocalRot() = elbowIk->ikAnim.Rot();
    }
    { const cQuaternion_001D2C10* p = &chestIk->lookAt.localRot; cQuaternion_001D2C10* d = &chestIk->limbPose.localRot; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
    { cQuaternion_001D2C10* d = &collarIk->limbPose.localRot; const cQuaternion_001D2C10* p = &collarIk->lookAt.localRot; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
    cBoneIk_LimbPose_CalculateSkelSpaceInfo(shoulderIk);
    cBoneIk_LimbPose_CalculateSkelSpaceInfo(elbowIk);
    cBoneIk_LimbPose_CalculateSkelSpacePos(wristIk);
}
static inline void merge_flush_func_001D2C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2C10 */

/* merge_units: begin func_001D2F90 */
#pragma push /* merge_units */
/* nHumanIk::cHumanIkRoutine::CalculateLeftWristTargetRot_Local(cQuaternion&, eMode, const cVector&, const cVector&, const cQuaternion&) (humanIk.cc) */
/* Inline asm is used only for EE/VU0 instructions C cannot express: 128-bit lq/sq quadword copies, VU0 macro-mode
   quaternion ops (lqc2/sqc2/vmul/vopmula/...), cfc2 flag tests, abs.s and the MtxToQuat sequence. No register pinning. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V(const V& o, short) { const V* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(this) } }
    V(const V& o, int) { const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct cMatrix { float m[4][4]; } __attribute__((aligned(16)));
struct cEuler { float x, y, z, w; cEuler(float ax, float ay, float az) : x(ax), y(ay), z(az) {} } __attribute__((aligned(16)));

extern "C" {
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(cMatrix* m, float, float, float, float, float, float, float, float, float);
cMatrix* cMatrix_ctor_void(cMatrix*);
cMatrix* cMatrix_ctor_cMatrixR(cMatrix*, const cMatrix*);
V cVector_GetNormalized_void(const V*);
float cVector_Dot(const V*, const V*);
float Math_Fabs(float);
#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix*, const V*, const V*);
#endif /* merge_units */
class cMatrix_001D3AD0; /* merge_units */
class cVector_001D3AD0; /* merge_units */
cMatrix_001D3AD0& cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix_001D3AD0* self, const cVector_001D3AD0& lookAtDir, const cVector_001D3AD0& iUpDir); /* merge_units */
namespace mu_func_001D2F90 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix*, const V*, const V*); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR_cVectorR mu_func_001D2F90::cMatrix_MakeLookAtMatrix_cVectorR_cVectorR /* merge_units */

#if 0 /* merge_units */
const V* cMatrix_GetZAxis_1D3AC0(const cMatrix*);
#endif /* merge_units */
void* cMatrix_GetZAxis_1D3AC0(char* self); /* merge_units */
namespace mu_func_001D2F90 { extern "C" const V* cMatrix_GetZAxis_1D3AC0(const cMatrix*); } /* merge_units */
#define cMatrix_GetZAxis_1D3AC0 mu_func_001D2F90::cMatrix_GetZAxis_1D3AC0 /* merge_units */

const V* cMatrix_GetXAxis(const cMatrix*);
V* cVector_ctor_void(V*);
#if 0 /* merge_units */
void cMatrix_GetAxes(const cMatrix*, V*, V*, V*);
#endif /* merge_units */
struct Vec4x3; /* merge_units */
void cMatrix_GetAxes(Vec4x3* src, Vec4* a, Vec4* b, Vec4* c); /* merge_units */
namespace mu_func_001D2F90 { extern "C" void cMatrix_GetAxes(const cMatrix*, V*, V*, V*); } /* merge_units */
#define cMatrix_GetAxes mu_func_001D2F90::cMatrix_GetAxes /* merge_units */

#if 0 /* merge_units */
V cQuaternion_opSub_2(const V*);
#endif /* merge_units */
V4 cQuaternion_opSub_2(V4* b); /* merge_units */
namespace mu_func_001D2F90 { extern "C" V cQuaternion_opSub_2(const V*); } /* merge_units */
#define cQuaternion_opSub_2 mu_func_001D2F90::cQuaternion_opSub_2 /* merge_units */

#if 0 /* merge_units */
void cMatrix_SetAxes(cMatrix*, const V*, const V*, const V*);
#endif /* merge_units */
void cMatrix_SetAxes(void*, void*, void*, void*); /* merge_units */
namespace mu_func_001D2F90 { extern "C" void cMatrix_SetAxes(cMatrix*, const V*, const V*, const V*); } /* merge_units */
#define cMatrix_SetAxes mu_func_001D2F90::cMatrix_SetAxes /* merge_units */

extern cMatrix cMatrix_sUnitMatrix;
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

static inline void QMulT(V* o, const V* b, const V* c) {
    const V* pb = c; V* pd = o; const V* pa = b;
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
        sqc2 vf4, 0x0(pd)
    }
}
static inline void SubT(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline V operator-(const V& a, const V& b) { V r; SubT(&r, &a, &b); return r; }
static inline V operator*(const V& a, const V& b) { V r; QMulT(&r, &a, &b); return V(r, (short)0); }
static inline V QLerpN(const V& a, const V& b, float t)
{
    V r;
    const V* q = &b;
    const V* p = &a;
    V* d = &r;
    int tt;
    asm volatile {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(q)
        mfc1 tt, t
        qmtc2.ni tt, vf3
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
        sqc2 vf7, 0x0(d)
    }
    return r;
}
static inline void QLerpO(V* o, const V& a, const V& b, float t)
{
    const V* q = &b;
    const V* p = &a;
    V* d = o;
    int tt;
    asm volatile {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(q)
        mfc1 tt, t
        qmtc2.ni tt, vf3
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
        sqc2 vf7, 0x0(d)
    }
}
static inline V QLerp1(const V& a, const V& b, float t) { V r; V* pr = &r; QLerpO(pr, a, b, t); return r; }
static inline V Identity() { V r; V* p = &r; asm volatile { sqc2 vf0, 0x0(p) } return V(r, (short)0); }
static inline V Identity1() { return Identity(); }
static inline V& Conjugate(V& q) { asm volatile { lqc2 vf1, 0x0(&q); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(&q) } return q; }
static inline V& Negate(V& q) { V* p = &q; asm volatile { lqc2 vf1, 0x0(p); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(p) } return q; }
static inline V Inverse(const V& q) { V r(q); return Conjugate(r); }
static inline V Inverse1(const V& q) { return Inverse(q); }
static inline bool IsNeg(const V& q) { const float* pw = &q.w; return *pw < 0.0f; }
static inline bool IsNeg1(const V& q) { return IsNeg(q); }
static inline bool IsNeg2(const V& q) { return IsNeg1(q); }
static inline bool IsNeg3(const V& q) { return IsNeg2(q); }
static inline bool IsNearIdentity(const V& x) { const V* qq = &x; float d = 1.0f - qq->w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }
static inline void SameHemisphere(V& q, const V& ref)
{
    V* p = &q;
    const V* r = &ref;
    int f;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(r)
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
        cfc2.ni f, vi17
        andi f, f, 0x10
        beql f, zero, L9
        nop
        sqc2 vf5, 0x0(p)
    L9:
        .set reorder
    }
}

struct cMatrixE : cMatrix { cMatrixE(const cEuler& e); };
struct Q_001D2F90 : V { Q_001D2F90(const cMatrix& m) { MtxToQuat(&m, this); } };
inline cMatrixE::cMatrixE(const cEuler& e)
{
    float ey = e.y; float ex = e.x; float ez = e.z;
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    cMatrix_Set_ColumnMajorForm(this, czcy - szsy * sx, -sz * cx, czsy + szcy * sx, szcy + czsy * sx, cz * cx, szsy - czcy * sx, -cx * sy, sx, cx * cy);
}
static inline V QFromM(const cMatrix& m) { V q; MtxToQuat(&m, &q); return q; }

struct cMatrixC : cMatrix {
    cMatrixC() { cMatrix_ctor_void(this); }
    cMatrixC(const cMatrixC& o) { cMatrix_ctor_cMatrixR(this, &o); }
};
static inline void PreMul0(V& q, const V& a) { V t = a * q; { V* pd = &q; const V* ps = &t; __int128 x; asm volatile { lq x, 0(ps); sq x, 0(pd) } } }
static inline void PreMul(V& q, const V& a) { PreMul0(q, a); }
static inline cMatrixC LookAt(const V& aimDir, const V& up)
{
    cMatrixC m;
    V n = cVector_GetNormalized_void(&aimDir);
    if (Math_Fabs(cVector_Dot(&n, &up)) < 0.9999985f) {
        cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &aimDir, &up);
    } else {
        const V* z = cMatrix_GetZAxis_1D3AC0(&cMatrix_sUnitMatrix);
        if (Math_Fabs(cVector_Dot(&n, z)) < 0.9999985f) {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, z);
        } else {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, cMatrix_GetXAxis(&cMatrix_sUnitMatrix));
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
static inline cMatrixC LookAt1(const V& d, const V& u) { return LookAt(d, u); }
static inline cMatrixC LookAt2(const V& d, const V& u) { return LookAt1(d, u); }
static inline cMatrixC LookAt3(const V& d, const V& u) { return LookAt2(d, u); }
static inline cMatrixC LookAt4(const V& d, const V& u) { return LookAt3(d, u); }
struct cPose_001D2F90 { char pad0[0x10]; V rot; V pos; const V& Pos() const { return pos; } const V& Rot() const { return rot; } };
struct cBoneIk_001D2F90 {
    char pad0[0x20];
    V jointRef;
    char pad30[0x10];
    V ikAnimLocal;
    V ikAnimRot;
    V ikAnimPos;
    char pad70[0x50];
    cBoneIk_001D2F90* parent;
    char padC4[0xC];
    cPose_001D2F90 limbPose;
    const cPose_001D2F90& LimbPose() const { return limbPose; }
    cBoneIk_001D2F90* const& Parent() const { return parent; }
    const V& JointRef() const { return jointRef; }
};
struct cHandTarget { char pad0[0x50]; V rot; const V& Rot() const { return rot; } };
struct cHumanIkRoutine {
    char pad0[0x250];
    V gunRecoil;
    char pad260[0x480 - 0x260];
    V h480;
    char pad490[0x10];
    cHandTarget h4A0;
    const cHandTarget& H4A0() const { return h4A0; }
};
extern "C" cBoneIk_001D2F90 D_004F46B0;
extern "C" cBoneIk_001D2F90 D_004F45B0;
extern "C" signed char D_004F47D0;
extern "C" V D_0049FF80;
static inline void QInit(V& q, const cMatrix& m) { MtxToQuat(&m, &q); }

/* case-24 premultiply: the product pointer is re-taken after the VU0 asm (MW rematerialises the address) and the
   return copy is built one level up from a reference, which gives retail's register colouring and schedule */
static inline V& MulR0(V& r, const V& a, const V& b) { V* p = &r; QMulT(p, &a, &b); p = &r; return *p; }
static inline V MulR(const V& a, const V& b) { V r; return V(MulR0(r, a, b), 1); }
static inline void PreMulR0(V& q, const V& a) { V t = MulR(a, q); { V* pd = &q; const V* ps = &t; __int128 x; asm volatile { lq x, 0(ps); sq x, 0(pd) } } }
static inline void PreMulR(V& q, const V& a) { PreMulR0(q, a); }
extern "C" unsigned char cHumanIkRoutine_CalculateLeftWristTargetRot_Local(cHumanIkRoutine* self, V& rWristTargetRot_Local, unsigned char iMode, const V& aimAtPoint_SkelSpace, const V& worldUpVector_SkelSpace, const V& currAimOrientation_OffsetFrom_TargetAimOrientation)
{
    unsigned char wasCalculated = 0;
    switch (iMode) {
    case 5: {
        if (!D_004F47D0) { QInit(D_0049FF80, cMatrixE(cEuler(1.5707964f, 0.0f, -1.5707964f))); D_004F47D0 = 1; }
        cBoneIk_001D2F90* wristIk = &D_004F45B0;
        cBoneIk_001D2F90* elbowIk = wristIk->parent;
        rWristTargetRot_Local = D_0049FF80;
        if (!IsNearIdentity(self->gunRecoil)) {
            const V* pr = &self->gunRecoil; V gunRecoilAdditionalFraction = QLerp1(Identity1(), *pr, 0.35f);
            PreMul(rWristTargetRot_Local, gunRecoilAdditionalFraction);
        }
        cMatrixC aimMatrix = LookAt3((const V&)(aimAtPoint_SkelSpace - wristIk->LimbPose().Pos()), worldUpVector_SkelSpace);
        PreMul(rWristTargetRot_Local, Q_001D2F90(aimMatrix));
        if (IsNeg3(rWristTargetRot_Local)) Negate(rWristTargetRot_Local);
        PreMul(rWristTargetRot_Local, currAimOrientation_OffsetFrom_TargetAimOrientation);
        PreMul(rWristTargetRot_Local, Inverse1(elbowIk->LimbPose().Rot()));
        wasCalculated = true;
        break;
    }
    case 3: case 10: case 11: case 12: case 13: case 14: case 15: case 16: {
        cBoneIk_001D2F90& lWristIk = D_004F45B0;
        cBoneIk_001D2F90& lElbowIk = *lWristIk.Parent();
        rWristTargetRot_Local = self->h480;
        { cBoneIk_001D2F90& rWristIk = D_004F46B0; PreMul(rWristTargetRot_Local, rWristIk.LimbPose().Rot()); }
        PreMul(rWristTargetRot_Local, Inverse1(lElbowIk.LimbPose().Rot()));
        wasCalculated = true;
        break;
    }
    case 24: {
        cBoneIk_001D2F90& lWristIk = D_004F45B0;
        cBoneIk_001D2F90& lElbowIk = *lWristIk.Parent();
        { const V& r = self->H4A0().Rot(); rWristTargetRot_Local = r; }
        PreMulR(rWristTargetRot_Local, Inverse1(lElbowIk.LimbPose().Rot()));
        { cBoneIk_001D2F90& w = D_004F45B0; SameHemisphere(rWristTargetRot_Local, w.JointRef()); }
        wasCalculated = 1;
        break;
    }
    case 0: case 1: case 2: case 4: case 6: case 7: case 8: case 9: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
        break;
    }
    return wasCalculated;
}
#undef cMatrix_MakeLookAtMatrix_cVectorR_cVectorR /* merge_units */
#undef cMatrix_GetZAxis_1D3AC0 /* merge_units */
#undef cMatrix_GetAxes /* merge_units */
#undef cQuaternion_opSub_2 /* merge_units */
#undef cMatrix_SetAxes /* merge_units */
static inline void merge_flush_func_001D2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2F90 */

/* merge_units: begin cQuaternion_opSub_2 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 cQuaternion_opSub_2(V4* b) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_cQuaternion_opSub_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cQuaternion_opSub_2 */

/* merge_units: begin cMatrix_GetAxes */
#pragma push /* merge_units */
/* Retail computes each quadword address separately (peephole pass off). */
#pragma peephole off

typedef struct Vec4x3 { Vec4 a; Vec4 b; Vec4 c; } Vec4x3;

/* Copies three consecutive vectors out to three destinations. */
void cMatrix_GetAxes(Vec4x3* src, Vec4* a, Vec4* b, Vec4* c)
{
    *a = src->a;
    *b = src->b;
    *c = src->c;
}
static inline void merge_flush_cMatrix_GetAxes(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMatrix_GetAxes */

/* merge_units: begin cMatrix_GetZAxis_1D3AC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cMatrix_GetZAxis_1D3AC0(char* self) {
    return self + 32;
}
static inline void merge_flush_cMatrix_GetZAxis_1D3AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMatrix_GetZAxis_1D3AC0 */

/* merge_units: begin func_001D3AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vu0_ops.h"

#pragma inline_depth(10)
#pragma peephole on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off

class cVector_001D3AD0 {
public:
    float x, y, z, w;
    cVector_001D3AD0() {}
    cVector_001D3AD0(float vx, float vy, float vz, float vw) { cVector_001D3AD0* refThis = this; x = vx; y = vy; z = vz; w = vw; }
    cVector_001D3AD0(const cVector_001D3AD0& source) { cVector_001D3AD0* refThis = this; u_long128 reg; const cVector_001D3AD0* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cVector_001D3AD0& Normalize()
    {
        cVector_001D3AD0* refThis = this;
        asm volatile {
            lqc2 vf1, 0x0(refThis)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(refThis)
        }
        return *this;
    }
    cVector_001D3AD0 GetNormalized() const { return cVector_001D3AD0(*this).Normalize(); }
    cVector_001D3AD0 Cross(const cVector_001D3AD0& vector) const
    {
        cVector_001D3AD0 result;
        cVector_001D3AD0* r = &result;
        const cVector_001D3AD0* a = this;
        const cVector_001D3AD0* b = &vector;
        asm volatile {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(b)
            vopmula.xyz ACC, vf1, vf2
            vopmsub.xyz vf3, vf2, vf1
            vsubw.w vf3, vf0, vf0w
            sqc2 vf3, 0x0(r)
        }
        return result;
    }
    unsigned char IsZero() const
    {
        int k, f;
        int r = 0;
        const cVector_001D3AD0* v = this;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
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
        return r;
    }
    unsigned char IsZero2() const
    {
        int k, f;
        int r;
        const cVector_001D3AD0* v = this;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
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
        return r;
    }
} __attribute__((aligned(16)));

class cMatrix_001D3AD0 {
public:
    float m[4][4];
    cMatrix_001D3AD0& Set(const cVector_001D3AD0& a, const cVector_001D3AD0& b, const cVector_001D3AD0& c, const cVector_001D3AD0& t);
};

extern "C" {
#if 0 /* merge_units */
void cMatrix_SetAxes(cMatrix_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*);
#endif /* merge_units */
namespace mu_func_001D3AD0 { extern "C" void cMatrix_SetAxes(cMatrix_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*); } /* merge_units */
#define cMatrix_SetAxes mu_func_001D3AD0::cMatrix_SetAxes /* merge_units */

void cMatrix_SetTranslation(cMatrix_001D3AD0*, const cVector_001D3AD0*);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*);
cVector_001D3AD0* cVector_ctor_cVectorR(cVector_001D3AD0*, const cVector_001D3AD0*);
void cVector_Cross(cVector_001D3AD0*, const cVector_001D3AD0*, const cVector_001D3AD0*);
float cVector_Z_void(const cVector_001D3AD0*);
cVector_001D3AD0* cVector_Normalize_void(cVector_001D3AD0*);
#if 0 /* merge_units */
void cVector_GetNormalized_void(cVector_001D3AD0*, const cVector_001D3AD0*);
#endif /* merge_units */
namespace mu_func_001D3AD0 { extern "C" void cVector_GetNormalized_void(cVector_001D3AD0*, const cVector_001D3AD0*); } /* merge_units */
#define cVector_GetNormalized_void mu_func_001D3AD0::cVector_GetNormalized_void /* merge_units */

cVector_001D3AD0* cVector_ctor_float_float_float_float(cVector_001D3AD0*, float, float, float, float);
extern cVector_001D3AD0 D_00497F20;
extern cVector_001D3AD0 D_00497F30;
extern char D_004E1DA0;
extern char D_004E1DA8;
}

inline cMatrix_001D3AD0& cMatrix_001D3AD0::Set(const cVector_001D3AD0& a, const cVector_001D3AD0& b, const cVector_001D3AD0& c, const cVector_001D3AD0& t) { cMatrix_SetAxes(this, &a, &b, &c); cMatrix_SetTranslation(this, &t); return *this; }

static inline cMatrix_001D3AD0& FromDir(cMatrix_001D3AD0* m, const cVector_001D3AD0& lookAtDir)
{
    cVector_001D3AD0 forwardDir;
    cVector_001D3AD0 rightDir;
    cVector_001D3AD0 upDir;
    cVector_001D3AD0 tmp;
    cVector_001D3AD0 tr;
    const cVector_001D3AD0* refDir;
    if (!D_004E1DA0) {
        float z0 = 0.0f;
        cVector_ctor_float_float_float_float(&D_00497F20, 1.0f, z0, z0, z0);
        D_004E1DA0 = 1;
    }
    if (!D_004E1DA8) {
        float z1 = 0.0f;
        cVector_ctor_float_float_float_float(&D_00497F30, z1, z1, 1.0f, z1);
        D_004E1DA8 = 1;
    }
    if (Math_Fabs(cVector_Z_void(&lookAtDir)) < 0.707f) {
        refDir = &D_00497F30;
    } else {
        asm volatile { .set reorder }
        refDir = &D_00497F20;
    }
    cVector_GetNormalized_void(&forwardDir, &lookAtDir);
    cVector_Cross(&tmp, &lookAtDir, refDir);
    cVector_ctor_cVectorR(&rightDir, cVector_Normalize_void(&tmp));
    cVector_Cross(&upDir, &rightDir, &forwardDir);
    float z2 = 0.0f;
    cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &rightDir, &forwardDir, &upDir, cVector_ctor_float_float_float_float(&tr, z2, z2, z2, 1.0f));
    return *m;
}

extern "C" cMatrix_001D3AD0& cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix_001D3AD0* self, const cVector_001D3AD0& lookAtDir, const cVector_001D3AD0& iUpDir)
{
    cVector_001D3AD0 lookAtDir_Cross_UpDir = lookAtDir.Cross(iUpDir);
    if (!lookAtDir_Cross_UpDir.IsZero()) {
        cVector_001D3AD0 forwardDir = lookAtDir.GetNormalized();
        cVector_001D3AD0 rightDir = lookAtDir_Cross_UpDir.Normalize();
        cVector_001D3AD0 upDir = rightDir.Cross(forwardDir);
        self->Set(rightDir, forwardDir, upDir, cVector_001D3AD0(0.0f, 0.0f, 0.0f, 1.0f));
        return *self;
    }
    if (!lookAtDir.IsZero2()) {
        return FromDir(self, lookAtDir);
    }
    VU0_UnitMatrix(self);
    return *self;
}
#undef cMatrix_SetAxes /* merge_units */
#undef cVector_GetNormalized_void /* merge_units */
static inline void merge_flush_func_001D3AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D3AD0 */
