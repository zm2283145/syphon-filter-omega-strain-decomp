/*
 * SFOGame/Source/humanIk: 3 files, 001D10C0-001D1140
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D10C0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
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

class cQuaternion;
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
    cVector& Rotate(const cQuaternion& q);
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

class cQuaternion;
static inline void QMulTo(cQuaternion* pr, const cQuaternion* pa, const cQuaternion* pb)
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
class cQuaternion {
public:
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion& SetRotationBetween(const cVector& a, const cVector& b);
    cQuaternion(const cQuaternion& source) { cQuaternion& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); }
    cQuaternion& operator=(const cQuaternion& source) { cQuaternion& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); return refThis; }
    static void VU0Multiply(cQuaternion&,const cQuaternion&,const cQuaternion&);
    cQuaternion operator*(const cQuaternion& b) const;
    cQuaternion& PreMultiply(const cQuaternion& q) { *this = q * *this; return *this; }
    cQuaternion& Conjugate() { cQuaternion* p=this; asm volatile { lqc2 vf1,0x0(p); vsub.xyz vf1,vf0,vf1; sqc2 vf1,0x0(p) } return *p; }
    cQuaternion GetConjugate() const { return cQuaternion(*this).Conjugate(); }
    cQuaternion ConjX() const { return Conj_(); }
    cQuaternion Conj_() const {
        cQuaternion r(*this); cQuaternion* p = &r;
        asm volatile { lqc2 vf1, 0x0(p); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(p) }
        return *p;
    }
} __attribute__((aligned(16)));

static inline cQuaternion Conjugated(const cQuaternion& q) { return q.GetConjugate(); }
static inline cQuaternion QMulR(const cQuaternion& a, const cQuaternion& b) { cQuaternion r; QMulTo(&r, &a, &b); return r; }
static inline cQuaternion QMulR2(const cQuaternion& a, const cQuaternion& b) { return QMulR(a, b); }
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

inline cVector& cVector::Rotate(const cQuaternion& q)
{
    cVector* p = this;
    const cQuaternion* pq = &q;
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

inline cQuaternion& cQuaternion::SetRotationBetween(const cVector& a, const cVector& b)
{
    cQuaternion* pr = this;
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
static inline cVector Rotated(cVector v, const cQuaternion& q) { v.Rotate(q); return v; }
static inline cVector SubC(const cVector& a, const cVector& b) { return a - b; }
class cJointLimits { public: float x, y, z, w; } __attribute__((aligned(16)));
class cJointInfo { public: cJointLimits limits_InJointSpace; cQuaternion jointSpaceToBoneSpaceTransform; cQuaternion boneSpaceToJointSpaceTransform; };

extern "C" const cJointLimits& cJointInfo_Limits_InJointSpace_001D2870(const cJointInfo* self);
extern "C" const cQuaternion& cJointInfo_CenterPosition_InBoneSpace(const cJointInfo* self);

struct cPose {
    cQuaternion localRot;
    cQuaternion rot;
    cVector pos;
    cVector& Pos() { cPose* t = this; return t->pos; }
    cQuaternion& LocalRot() { cPose* t = this; return t->localRot; }
    cQuaternion& Rot() { cPose* t = this; return t->rot; }
    const cVector& Pos() const { const cPose* t = this; return t->pos; }
    const cQuaternion& LocalRot() const { const cPose* t = this; return t->localRot; }
    const cQuaternion& Rot() const { const cPose* t = this; return t->rot; }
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

extern cBoneIk UpperBodyNodeTable[];

extern "C" void nIk_TwoLimbIK(cQuaternion& a, cQuaternion& b, const cVector& c, const cVector& d, const cQuaternion& e,
    const cJointLimits& f, const cQuaternion& g, const cVector& h, const cQuaternion& i, const cJointLimits& j,
    const cQuaternion& k, const cQuaternion& l, const cVector& m);
extern "C" void cBoneIk_LimbPose_CalculateSkelSpaceInfo(cBoneIk* self);

extern "C" void cHumanIkRoutine_PositionLeg(nHumanIk::cHumanIkRoutine* self, const cVector& desiredToePos_SkelSpace, unsigned int toeIndex, bool performIk)
{
    cBoneIk* toeIk = &UpperBodyNodeTable[toeIndex];
    cBoneIk* ankleIk = toeIk->parent;
    cBoneIk* kneeIk = ankleIk->parent;
    cBoneIk* sideHipIk = kneeIk->parent;
    cBoneIk* hipIk = sideHipIk->parent;
    if (performIk || self->mLod == eLod_2) {
        cQuaternion newKneeRot_Local = kneeIk->lookAt.LocalRot();
        cVector newToePos_SkelSpace = toeIk->lookAt.Pos();
        cVector kneeStartVec = (ankleIk->lookAt.Pos() - kneeIk->lookAt.Pos()).Normalize();
        cVector kneeEndVec = ankleIk->lookAt.Pos().AddG(sideHipIk->lookAt.Pos()).Scale_(0.5f).operator-(kneeIk->lookAt.Pos()).Normalize();
        if (!kneeStartVec.IsZero() && !kneeEndVec.IsZero()) {
            cQuaternion fudgeRot = cQuaternion().SetRotationBetween(kneeStartVec, kneeEndVec);
            newKneeRot_Local = newKneeRot_Local.PreMultiply(sideHipIk->lookAt.Rot()).PreMultiply(fudgeRot).PreMultiply(Conjugated(sideHipIk->lookAt.Rot()));
            newToePos_SkelSpace = (newToePos_SkelSpace - kneeIk->lookAt.Pos()).Rotate(fudgeRot) + kneeIk->lookAt.Pos();
        }
        cQuaternion* pa1;
        cQuaternion* pa2;
        const cQuaternion* pa5;
        const cVector* pa4;
        const cVector* pa8;
        const cQuaternion* pa12;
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
typedef char PositionLegQuaternionExtent[sizeof(cQuaternion)==16?1:-1];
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
