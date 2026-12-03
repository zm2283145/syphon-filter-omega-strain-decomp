/* 00180580 cSplinedMotion_QuaternionLERP<1>::UpdateVelocity(float, float) (CodeWarrior PS2 3.0b38).
 * Rebuilt from the prototype's out-of-line cQuaternion members (GetConjugate, GetInverseUnitQuat,
 * Rotate, GetRotated, operator*, Dot, operator-, the copy constructor's refThis/reg locals).
 *
 * Code-shape notes (all plain source, no pins or barriers):
 * - MW38 gives the 16-byte locals of inlined functions their stack slots in the order the inliner
 *   creates them, and it expands calls in passes (an argument of an inlined call, and the callee of a
 *   "return f();" wrapper, are expanded one pass later). Retail's slot order needs
 *     projectedRot = mRot.GetRotated(deltaRot)   (GetRotated returns delta * *this), and
 *     GetConjugate() returning GetInverseUnitQuat().
 * - operator*(quaternion, float) is a free function: the member form leaves one dead addiu.
 * - operator- names its three pointers (pr, pa, pb).
 * - the lq/sq quadword copies and the VU0 macro-mode operations are GCC-style volatile asm
 *   statements, as in the accepted UpdateSplinePoints block of gameCamera_24.c. */
#pragma cplusplus on
#pragma inline_depth(8)

struct cQuaternion;
static inline void VU0Scale(cQuaternion* d, const cQuaternion* v, float k);
struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& source) { cQuaternion& refThis = *this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    cQuaternion& operator=(const cQuaternion& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    static void VU0Multiply(cQuaternion* result, const cQuaternion* quat0, const cQuaternion* quat1)
    {
        __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w; vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x; sqc2 vf4, 0x0(%0)" : : "r"(result), "r"(quat0), "r"(quat1) : "memory");
    }
    cQuaternion operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(&result, this, &quaternion); return result; }
    cQuaternion& Conjugate() { __asm__ volatile("lqc2 vf1, 0x0(%0); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; }
    cQuaternion GetInverseUnitQuat() const { return cQuaternion(*this).Conjugate(); }
    cQuaternion GetConjugate() const { return GetInverseUnitQuat(); }
    cQuaternion GetRotated(const cQuaternion& delta) const { return delta * *this; }
    cQuaternion& Rotate(const cQuaternion& delta) { *this = delta * *this; return *this; }
    float Dot(const cQuaternion& quaternion) const
    {
        int r;
        float ret = 0.0f;
        __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(this), "r"(&quaternion) : "memory");
        return ret;
    }
    cQuaternion& Negate() { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this) : "memory"); return *this; }
    cQuaternion operator-(const cQuaternion& quaternion) const
    {
        cQuaternion result; cQuaternion* pr = &result; const cQuaternion* pa = this; const cQuaternion* pb = &quaternion;
        __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(pa), "r"(pb), "r"(pr) : "memory");
        return result;
    }
    cQuaternion& operator*=(float scale)
    {
        __int128 t = 0;
        __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "r"(this), "f"(scale) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

static inline void VU0Scale(cQuaternion* d, const cQuaternion* v, float k)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline cQuaternion operator*(const cQuaternion& v, float scale) { cQuaternion result; VU0Scale(&result, &v, scale); return result; }
static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }

struct cSplinedMotion_QuaternionLERP {
    void* vtable; char pad4[0xC];
    cQuaternion mPrev;
    cQuaternion mRot;
    cQuaternion mVel;
    cQuaternion mTarget;
    float mDamping;
    char pad54[0x6C];
    unsigned char mShortest;
    void UpdateVelocity(float timeStep, float oneOverTimeStep);
};

inline void cSplinedMotion_QuaternionLERP::UpdateVelocity(float timeStep, float oneOverTimeStep)
{
    cQuaternion deltaRot = mPrev.GetConjugate().Rotate(mRot);
    cQuaternion projectedRot = mRot.GetRotated(deltaRot);
    if (mShortest) {
        if (projectedRot.Dot(mRot) < 0.0f)
            projectedRot.Negate();
    }
    mVel = (projectedRot - mRot) * oneOverTimeStep;
    mVel *= Max(0.0f, 1.0f - mDamping * timeStep);
}
extern "C" void cSplinedMotion_QuaternionLERP_1_UpdateVelocity(cSplinedMotion_QuaternionLERP* o, float timeStep, float oneOverTimeStep) { o->UpdateVelocity(timeStep, oneOverTimeStep); }
