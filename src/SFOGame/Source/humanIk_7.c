/*
 * SFOGame/Source/humanIk: 5 files, 001D3E20-001D4EB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D3E20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* cMatrix_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_001D3E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D3E20 */

/* merge_units: begin func_001D3E30 */
#pragma push /* merge_units */
#pragma cplusplus on
class cVector;
struct CallCopy {};
#if 0 /* merge_units */
extern "C" cVector* cVector_ctor_cVectorR(cVector*, const cVector*);
#endif /* merge_units */
extern "C" void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) ((cVector *)cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */

static inline cVector* CtorP(cVector* t, const cVector* s) { cVector_ctor_cVectorR(t, s); return t; }typedef __int128 u_long128;
#pragma inline_depth(16)
#pragma peephole on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off

class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(const cVector* ps) { cVector_ctor_cVectorR(this, ps); cVector* t = this; (void)t; }
    cVector& operator=(const cVector& o) { cVector* pd = this; const cVector* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    cVector(const cVector* b, int) { cVector* q1 = this; asm volatile { lqc2 vf1, 0x0(b); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(q1) } }
    cVector(const cVector* a, const cVector* b) { cVector* pr = this; asm volatile { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } }
    cVector(const cVector& source) { const cVector* s = &source; u_long128 reg; asm volatile { lq reg, 0(s); sq reg, 0(this) } }
    cVector operator-() const
    {
        cVector l0;
        cVector* q1 = &l0;
        const cVector* b = this;
        asm volatile {
            lqc2 vf1, 0x0(b)
            vmulax.xyzw ACC, vf0, vf0x
            vmsubw.xyzw vf1, vf1, vf0w
            sqc2 vf1, 0x0(q1)
        }
        return l0;
    }
    cVector& operator+=(const cVector& v)
    {
        cVector* t = this;
        const cVector* o = &v;
        asm volatile {
            lqc2 vf1, 0x0(t)
            lqc2 vf2, 0x0(o)
            vadd.xyz vf1, vf1, vf2
            sqc2 vf1, 0x0(t)
        }
        return *this;
    }
    cVector& operator-=(const cVector& v) { cVector* t = this; cVector n; cVector m(&v, 0); n = m; return *t += n; }
    cVector operator-(const cVector& v) const
    {
        cVector r; r.SubOf(this, &v);
        
        return r;
    }
    void SubOf(const cVector* a, const cVector* b) { asm volatile { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(this) } }
    cVector operator+(const cVector& v) const
    {
        cVector r;
        cVector* pr = &r;
        const cVector* a = this;
        const cVector* b = &v;
        asm volatile {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(b)
            vadd.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(pr)
        }
        return r;
    }
    cVector operator*(float s) const
    {
        cVector r;
        cVector* pr = &r;
        const cVector* a = this;
        int t;
        // VU0 scale; noreorder keeps mfc1/qmtc2 back-to-back (no hazard nop), as in retail
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(a)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return *pr;
    }
    cVector& SetSub(const cVector& a, const cVector& b) { Set(cVector(&a, &b)); return *this; }
    void Set(const cVector& o) { cVector* pd = this; const cVector* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    void Set2(const cVector& o) { const cVector* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    cVector& Set3(const cVector& o) { cVector* pd = this; const cVector* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *pd; }
    cVector& SetSub2(const cVector& a, const cVector& b) { cVector* t = this; cVector r(&a, &b); *t = r; return *t; }
    cVector& SetSub3(const cVector& a, const cVector& b) { return *this = a - b; }
    float Length() const
    {
        float len = 0.0f;
        const cVector* v = this;
        int t;
        asm volatile {
            lqc2 vf1, 0x0(v)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, len
        }
        return len;
    }
    cVector& Normalize()
    {
        cVector* refThis = this;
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
} __attribute__((aligned(16)));

class cQuaternion {
public:
    float x, y, z, w;
    bool NearId2() const { const cQuaternion* p = this; float d = 1.0f - p->w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }
} __attribute__((aligned(16)));

struct cMatrix { float m[4][4]; } __attribute__((aligned(16)));
struct cPose {
    char pad0[0x10];
    cQuaternion rot;
    cVector pos;
};

struct cBoneIk {
    char pad0[0x60];
    cVector ikAnimPos;
    char pad70[0x30];
    cVector lookAtPos;
    char padB0[0x20];
    cPose limbPose;
};

struct cHandTarget {
    char pad0[0x120];
    cVector pos;
};

struct cHumanIkRoutine {
    char pad0[0x250];
    cQuaternion q250;
    cQuaternion& GetQ() { return q250; }
    cQuaternion* GetQP() { return &q250; }
    char pad260[0x490 - 0x260];
    cVector v490;
    cHandTarget h4A0;
};

static inline bool IsNearIdentity(const cQuaternion& cQuaternion) { float d = 1.0f - cQuaternion.w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }

static inline bool IsNearIdentityP(const cQuaternion* qq) { float d = 1.0f - qq->w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }
static inline const cQuaternion& Ref(const cQuaternion& x) { return x; }
static inline bool IsNearIdentityR(const cQuaternion& x) { const cQuaternion* qq = &x; float d = 1.0f - qq->w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }
extern "C" {
#if 0 /* merge_units */
cVector* cVector_Transform_cQuaternionR_cVectorR(cVector*, const cQuaternion*, const cVector*);
#endif /* merge_units */
void* cVector_Transform_cQuaternionR_cVectorR(void*, void*, void*); /* merge_units */
#define cVector_Transform_cQuaternionR_cVectorR(a0, a1, a2) ((cVector *)cVector_Transform_cQuaternionR_cVectorR((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

extern cBoneIk D_004F3FB0;
#if 0 /* merge_units */
extern cBoneIk D_004F40B0;
#endif /* merge_units */
extern char D_004F40B0 []; /* merge_units */
#define D_004F40B0 (*(cBoneIk*)&D_004F40B0) /* merge_units */

extern cBoneIk D_004F45B0;
#if 0 /* merge_units */
extern cBoneIk D_004F46B0;
#endif /* merge_units */
extern char D_004F46B0 []; /* merge_units */
#define D_004F46B0 (*(cBoneIk*)&D_004F46B0) /* merge_units */

}

static inline cVector XformPt(const cVector& v, const cQuaternion& rot, const cVector& pos)
{
    cVector tmp;
    return cVector(cVector_Transform_cQuaternionR_cVectorR(cVector_ctor_cVectorR(&tmp, &v), &rot, &pos));
}


static inline cVector Sb(const cVector& a, const cVector& b) { return cVector(&a, &b); }
static inline void Dz(const cVector& a) { cVector z(&a, 0); }
static inline void D2(const cVector& a) { Dz(a); }
static inline void D3(const cVector& a) { D2(a); }
static inline void D4(const cVector& a) { D3(a); }
static inline void D5(const cVector& a) { D4(a); }
#define DD D3
static inline void Keep1(cVector& a) { cVector u2 = a; a = u2; }
static inline cVector Sub1(const cVector& a, const cVector& b) { return a - b; }
static inline cVector Add1(const cVector& a, const cVector& b) { return a + b; }
static inline cVector Mul1(const cVector& a, float k) { return a * k; }
static inline cVector XformPt1(const cVector& v, const cQuaternion& rot, const cVector& pos) { return XformPt(v, rot, pos); }
static inline cVector XformPt2(const cVector& v, const cQuaternion& rot, const cVector& pos) { return XformPt1(v, rot, pos); }
static inline cVector XformPt3(const cVector& v, const cQuaternion& rot, const cVector& pos) { return XformPt2(v, rot, pos); }
static inline void SubEq1(cVector& a, const cVector& b, const cVector& c) { (a -= b) += c; }

extern "C" unsigned char cHumanIkRoutine_CalculateLeftWristTargetPos_SkelSpace(cHumanIkRoutine* self, cVector& lWristTargetPos_SkelSpace, unsigned char iMode)
{
    unsigned char wasCalculated = 0;
    switch (iMode) {
    case 5: {
        cBoneIk& lWristIk = D_004F45B0;
        cBoneIk& headIk = D_004F40B0;
        cBoneIk& lShoulderIk = D_004F3FB0;
        const cVector& lWristPos_BaseIk = lWristIk.ikAnimPos;
        const cVector& headPos_BaseIk = headIk.ikAnimPos;
        const cVector& headPos_LookAt = headIk.lookAtPos;
        const cVector& lShoulderPos_BaseIk = lShoulderIk.ikAnimPos;
        const cVector& lShoulderPos_LookAt = lShoulderIk.lookAtPos;
        cVector lWristPos_LookAt(lWristPos_BaseIk);
        (lWristPos_LookAt -= headPos_BaseIk) += headPos_LookAt;
        float armExtension = cVector().SetSub(lWristPos_BaseIk, lShoulderPos_BaseIk).Length();
        cVector armDir((lWristPos_LookAt - lShoulderPos_LookAt).Normalize());
        if (!IsNearIdentityR(self->q250)) {
            cVector up;
            cMatrix armMatrix;
            cQuaternion gunRecoilAdditionalFraction;
            if (0) {
            up = armDir;
            armMatrix.m[0][0] = 0.0f;
            gunRecoilAdditionalFraction = self->q250;
            up = Sb(armDir, headPos_LookAt); up = armDir * 2.0f; up = up + armDir;
            Keep1(up);
            }
        }
        lWristTargetPos_SkelSpace = lShoulderPos_LookAt + armDir * armExtension;
        if (0) { DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); }
        wasCalculated = 1;
        break;
    }
    case 3:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16: {
        cBoneIk* otherWristIk = &D_004F46B0;
        cPose& p = otherWristIk->limbPose;
        const cQuaternion* rot;
        const cVector* pos = &p.pos;
        rot = &p.rot;
        lWristTargetPos_SkelSpace = XformPt1(self->v490, *rot, *pos);
        wasCalculated = 1;
        break;
    }
    case 0: case 1: case 2: case 4: case 6: case 7: case 8: case 9:
    case 17: case 18: case 19: case 20: case 21: case 22: case 23:
        break;
    case 24:
        cHandTarget& h = self->h4A0;
        lWristTargetPos_SkelSpace = h.pos;
        wasCalculated = 1;
        break;
    }
    return wasCalculated;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_Transform_cQuaternionR_cVectorR /* merge_units */
#undef D_004F40B0 /* merge_units */
#undef D_004F46B0 /* merge_units */
static inline void merge_flush_func_001D3E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D3E30 */

/* merge_units: begin func_001D40E0 */
#pragma push /* merge_units */
/* nHumanIk::cHumanIkRoutine::CalculateRightWristTargetRot_Local(cQuaternion&, eMode, const cVector&, const cVector&, const cQuaternion&, const cQuaternion&) (humanIk.cc) */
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
struct cEuler { float x, y, z, w; cEuler(float ax, float ay, float az) : x(ax), y(ay), z(az) {} } __attribute__((aligned(16)));

extern "C" {
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(cMatrix* m, float, float, float, float, float, float, float, float, float);
#if 0 /* merge_units */
cMatrix* cMatrix_ctor_void(cMatrix*);
#endif /* merge_units */
#define cMatrix_ctor_void(a0) ((cMatrix *)cMatrix_ctor_void((void *)(a0))) /* merge_units */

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
    V* d = &r;
    const V* p = &a;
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
static inline bool IsNearIdentity_001D40E0(const V& x) { const V* qq = &x; float d = 1.0f - qq->w; float r = 0.0f; asm { abs.s r, d } return r <= 1e-7f; }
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
struct Q_001D40E0 : V { Q_001D40E0(const cMatrix& m) { MtxToQuat(&m, this); } };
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
struct cPose_001D40E0 { char pad0[0x10]; V rot; V pos; const V& Pos() const { return pos; } const V& Rot() const { return rot; } };
struct cBoneIk_001D40E0 {
    char pad0[0x20];
    V jointRef;
    char pad30[0x10];
    V ikAnimLocal;
    V ikAnimRot;
    V ikAnimPos;
    char pad70[0x50];
    cBoneIk_001D40E0* parent;
    char padC4[0xC];
    cPose_001D40E0 limbPose;
    const cPose_001D40E0& LimbPose() const { return limbPose; }
    cBoneIk_001D40E0* const& Parent() const { return parent; }
    const V& JointRef() const { return jointRef; }
};
struct cHandTarget_001D40E0 { char pad0[0x50]; V rot; const V& Rot() const { return rot; } };
struct cHumanIkRoutine_001D40E0 {
    char pad0[0x250];
    V gunRecoil;
    char pad260[0x660 - 0x260];
    cHandTarget_001D40E0 h660;
    const cHandTarget_001D40E0& H660() const { return h660; }
};
#if 0 /* merge_units */
extern "C" cBoneIk_001D40E0 D_004F46B0;
#endif /* merge_units */
#define D_004F46B0 (*(cBoneIk_001D40E0*)&D_004F46B0) /* merge_units */

extern "C" signed char D_004F47C0;
extern "C" signed char D_004F47C8;
extern "C" V D_0049FF60;
extern "C" V D_0049FF70;
static inline void QInit(V& q, const cMatrix& m) { MtxToQuat(&m, &q); }

/* case-24 premultiply: the product pointer is re-taken after the VU0 asm (MW rematerialises the address) and the
   return copy is built one level up from a reference, which gives retail's register colouring and schedule */
static inline V& MulR0(V& r, const V& a, const V& b) { V* p = &r; QMulT(p, &a, &b); p = &r; return *p; }
static inline V MulR(const V& a, const V& b) { V r; return V(MulR0(r, a, b), 1); }
static inline void PreMulR0(V& q, const V& a) { V t = MulR(a, q); { V* pd = &q; const V* ps = &t; __int128 x; asm volatile { lq x, 0(ps); sq x, 0(pd) } } }
static inline void PreMulR(V& q, const V& a) { PreMulR0(q, a); }
extern "C" unsigned char UpperBody_HandRotation(cHumanIkRoutine_001D40E0* self, V& rWristTargetRot_Local, unsigned char iMode, const V& aimAtPoint_SkelSpace, const V& worldUpVector_SkelSpace, const V& aimAtRot_SkelSpace, const V& currAimOrientation_OffsetFrom_TargetAimOrientation)
{
    unsigned char wasCalculated = 0;
    switch (iMode) {
    case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 23: {
        if (!D_004F47C0) { QInit(D_0049FF60, cMatrixE(cEuler(1.5707964f, 0.0f, 1.5707964f))); D_004F47C0 = 1; }
        cBoneIk_001D40E0* wristIk = &D_004F46B0;
        cBoneIk_001D40E0* elbowIk = wristIk->parent;
        rWristTargetRot_Local = D_0049FF60;
        if (!IsNearIdentity_001D40E0(self->gunRecoil)) {
            const V* pr = &self->gunRecoil; V gunRecoilAdditionalFraction = QLerp1(Identity1(), *pr, 0.35f);
            PreMul(rWristTargetRot_Local, gunRecoilAdditionalFraction);
        }
        cMatrixC aimMatrix = LookAt3((const V&)(aimAtPoint_SkelSpace - wristIk->LimbPose().Pos()), worldUpVector_SkelSpace);
        PreMul(rWristTargetRot_Local, Q_001D40E0(aimMatrix));
        if (IsNeg3(rWristTargetRot_Local)) Negate(rWristTargetRot_Local);
        PreMul(rWristTargetRot_Local, currAimOrientation_OffsetFrom_TargetAimOrientation);
        PreMul(rWristTargetRot_Local, Inverse1(elbowIk->LimbPose().Rot()));
        wasCalculated = true;
        break;
    }
    case 12: case 16: {
        if (!D_004F47C8) { QInit(D_0049FF70, cMatrixE(cEuler(1.5707964f, 0.0f, 1.5707964f))); D_004F47C8 = 1; }
        cBoneIk_001D40E0* wristIk = &D_004F46B0;
        cBoneIk_001D40E0* elbowIk = wristIk->parent;
        rWristTargetRot_Local = D_0049FF70;
        PreMul(rWristTargetRot_Local, aimAtRot_SkelSpace);
        if (IsNeg3(rWristTargetRot_Local)) Negate(rWristTargetRot_Local);
        PreMul(rWristTargetRot_Local, currAimOrientation_OffsetFrom_TargetAimOrientation);
        PreMul(rWristTargetRot_Local, Inverse1(elbowIk->LimbPose().Rot()));
        wasCalculated = true;
        break;
    }
    case 13: case 14: case 15: {
        cBoneIk_001D40E0& rWristIk = D_004F46B0;
        rWristTargetRot_Local = rWristIk.ikAnimLocal;
        wasCalculated = true;
        break;
    }
    case 24: {
        cBoneIk_001D40E0& rWristIk = D_004F46B0;
        cBoneIk_001D40E0& rElbowIk = *rWristIk.Parent();
        { const V& r = self->H660().Rot(); rWristTargetRot_Local = r; }
        PreMulR(rWristTargetRot_Local, Inverse1(rElbowIk.LimbPose().Rot()));
        { cBoneIk_001D40E0& w = D_004F46B0; SameHemisphere(rWristTargetRot_Local, w.JointRef()); }
        wasCalculated = 1;
        break;
    }
    case 0: case 1: case 2: case 8: case 9: case 17: case 18: case 19: case 20: case 21: case 22:
        break;
    }
    return wasCalculated;
}
#undef cMatrix_ctor_void /* merge_units */
#undef D_004F46B0 /* merge_units */
static inline void merge_flush_func_001D40E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D40E0 */

/* merge_units: begin func_001D4EB0 */
#pragma push /* merge_units */
#pragma cplusplus on
class cVector_001D4EB0;
#if 0 /* merge_units */
extern "C" cVector_001D4EB0* cVector_ctor_cVectorR(cVector_001D4EB0*, const cVector_001D4EB0*);
#endif /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) ((cVector_001D4EB0 *)cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */

static inline cVector_001D4EB0* CtorP_001D4EB0(cVector_001D4EB0* t, const cVector_001D4EB0* s) { cVector_ctor_cVectorR(t, s); return t; }
#pragma inline_depth(10)
#pragma peephole on
#pragma opt_propagation off

#pragma opt_dead_assignments off

class cVector_001D4EB0 {
public:
    float x, y, z, w;
    cVector_001D4EB0() {}
    cVector_001D4EB0(const cVector_001D4EB0* ps) { cVector_ctor_cVectorR(this, ps); cVector_001D4EB0* t = this; (void)t; }
    cVector_001D4EB0& operator=(const cVector_001D4EB0& o) { cVector_001D4EB0* pd = this; const cVector_001D4EB0* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    cVector_001D4EB0(const cVector_001D4EB0* b, int) { cVector_001D4EB0* q1 = this; asm volatile { lqc2 vf1, 0x0(b); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(q1) } }
    cVector_001D4EB0(const cVector_001D4EB0* a, const cVector_001D4EB0* b) { cVector_001D4EB0* pr = this; asm volatile { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } }
    cVector_001D4EB0(const cVector_001D4EB0& source) { const cVector_001D4EB0* s = &source; u_long128 reg; asm volatile { lq reg, 0(s); sq reg, 0(this) } }
    cVector_001D4EB0 operator-() const
    {
        cVector_001D4EB0 l0;
        cVector_001D4EB0* q1 = &l0;
        const cVector_001D4EB0* b = this;
        asm volatile {
            lqc2 vf1, 0x0(b)
            vmulax.xyzw ACC, vf0, vf0x
            vmsubw.xyzw vf1, vf1, vf0w
            sqc2 vf1, 0x0(q1)
        }
        return l0;
    }
    cVector_001D4EB0& operator+=(const cVector_001D4EB0& v)
    {
        cVector_001D4EB0* t = this;
        const cVector_001D4EB0* o = &v;
        asm volatile {
            lqc2 vf1, 0x0(t)
            lqc2 vf2, 0x0(o)
            vadd.xyz vf1, vf1, vf2
            sqc2 vf1, 0x0(t)
        }
        return *this;
    }
    cVector_001D4EB0& operator-=(const cVector_001D4EB0& v) { cVector_001D4EB0* t = this; cVector_001D4EB0 n; cVector_001D4EB0 m(&v, 0); n = m; return *t += n; }
    cVector_001D4EB0 operator-(const cVector_001D4EB0& v) const
    {
        cVector_001D4EB0 r; r.SubOf(this, &v);
        
        return r;
    }
    void SubOf(const cVector_001D4EB0* a, const cVector_001D4EB0* b) { asm volatile { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(this) } }
    cVector_001D4EB0 operator+(const cVector_001D4EB0& v) const
    {
        cVector_001D4EB0 r;
        cVector_001D4EB0* pr = &r;
        const cVector_001D4EB0* a = this;
        const cVector_001D4EB0* b = &v;
        asm volatile {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(b)
            vadd.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(pr)
        }
        return r;
    }
    cVector_001D4EB0 operator*(float s) const
    {
        cVector_001D4EB0 r;
        cVector_001D4EB0* pr = &r;
        const cVector_001D4EB0* a = this;
        int t;
        // VU0 scale; noreorder keeps mfc1/qmtc2 back-to-back (no hazard nop), as in retail
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(a)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return *pr;
    }
    friend cVector_001D4EB0 operator*(float s, const cVector_001D4EB0& v)
    {
        cVector_001D4EB0 r;
        cVector_001D4EB0* pr = &r;
        const cVector_001D4EB0* a = &v;
        u_long128 t = 0;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(a)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
    cVector_001D4EB0& SetSub(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { Set(cVector_001D4EB0(&a, &b)); return *this; }
    void Set(const cVector_001D4EB0& o) { cVector_001D4EB0* pd = this; const cVector_001D4EB0* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    void Set2(const cVector_001D4EB0& o) { const cVector_001D4EB0* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    cVector_001D4EB0& Set3(const cVector_001D4EB0& o) { cVector_001D4EB0* pd = this; const cVector_001D4EB0* ps = &o; u_long128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *pd; }
    cVector_001D4EB0& SetSub2(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { cVector_001D4EB0* t = this; cVector_001D4EB0 r(&a, &b); *t = r; return *t; }
    cVector_001D4EB0& SetSub3(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { return *this = a - b; }
    float Length() const
    {
        float len = 0.0f;
        const cVector_001D4EB0* v = this;
        int t;
        asm volatile {
            lqc2 vf1, 0x0(v)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, len
        }
        return len;
    }
    cVector_001D4EB0& Normalize()
    {
        cVector_001D4EB0* refThis = this;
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
} __attribute__((aligned(16)));
struct cPose_001D4EB0 {
    char pad0[0x10];
    cQuaternion rot;
    cVector_001D4EB0 pos;
};

struct cBoneIk_001D4EB0 {
    char pad0[0x50];
    cQuaternion ikAnimRot;
    cVector_001D4EB0 ikAnimPos;
    char pad70[0x20];
    cQuaternion lookAtRot;
    cVector_001D4EB0 lookAtPos;
    char padB0[0x20];
    cPose_001D4EB0 limbPose;
};

struct cHandTarget_001D4EB0 {
    char pad0[0x120];
    cVector_001D4EB0 pos;
};

struct cHumanIkRoutine_001D4EB0 {
    char pad0[0x250];
    cQuaternion q250;
    cQuaternion& GetQ() { return q250; }
    cQuaternion* GetQP() { return &q250; }
    char pad260[0x490 - 0x260];
    cVector_001D4EB0 v490;
    cHandTarget_001D4EB0 h4A0;
    char pad5D0[0x660 - 0x5D0];
    cHandTarget_001D4EB0 h660;
};
extern "C" {
#if 0 /* merge_units */
cVector_001D4EB0* cVector_Transform_cQuaternionR_cVectorR(cVector_001D4EB0*, const cQuaternion*, const cVector_001D4EB0*);
#endif /* merge_units */
#define cVector_Transform_cQuaternionR_cVectorR(a0, a1, a2) ((cVector_001D4EB0 *)cVector_Transform_cQuaternionR_cVectorR((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern cBoneIk_001D4EB0 D_004F40B0;
#endif /* merge_units */
#define D_004F40B0 (*(cBoneIk_001D4EB0*)&D_004F40B0) /* merge_units */

extern cBoneIk_001D4EB0 D_004F41B0;
extern cBoneIk_001D4EB0 nHumanIk_cHumanIkRoutine_boneIkList[];
#if 0 /* merge_units */
cVector_001D4EB0* cVector_InverseTranslate(cVector_001D4EB0*, const cVector_001D4EB0*);
#endif /* merge_units */
union V4; /* merge_units */
V4* cVector_InverseTranslate(V4* a, V4* b); /* merge_units */
#define cVector_InverseTranslate(a0, a1) ((cVector_001D4EB0 *)cVector_InverseTranslate((V4 *)(a0), (V4 *)(a1))) /* merge_units */


cVector_001D4EB0* cVector_InverseRotate_cQuaternionR(cVector_001D4EB0*, const cQuaternion*);
#if 0 /* merge_units */
extern cBoneIk_001D4EB0 D_004F46B0;
#endif /* merge_units */
#define D_004F46B0 (*(cBoneIk_001D4EB0*)&D_004F46B0) /* merge_units */

}

static inline cVector_001D4EB0 XformPt_001D4EB0(const cVector_001D4EB0& v, const cQuaternion& rot, const cVector_001D4EB0& pos)
{
    cVector_001D4EB0 tmp;
    return cVector_001D4EB0(cVector_Transform_cQuaternionR_cVectorR(cVector_ctor_cVectorR(&tmp, &v), &rot, &pos));
}


static inline cVector_001D4EB0 Sb_001D4EB0(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { return cVector_001D4EB0(&a, &b); }
static inline void Dz_001D4EB0(const cVector_001D4EB0& a) { cVector_001D4EB0 z(&a, 0); }
static inline cVector_001D4EB0 R0(const cVector_001D4EB0& a) { return a; }
static inline void D2_001D4EB0(const cVector_001D4EB0& a) { Dz_001D4EB0(a); }
static inline void D3_001D4EB0(const cVector_001D4EB0& a) { D2_001D4EB0(a); }
static inline void D4_001D4EB0(const cVector_001D4EB0& a) { D3_001D4EB0(a); }
static inline void D5_001D4EB0(const cVector_001D4EB0& a) { D4_001D4EB0(a); }
#undef DD /* merge_units */
#define DD D3_001D4EB0
static inline void Keep1_001D4EB0(cVector_001D4EB0& a) { cVector_001D4EB0 u2 = a; a = u2; }
static inline cVector_001D4EB0 Sub1_001D4EB0(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { return a - b; }
static inline cVector_001D4EB0 Add1_001D4EB0(const cVector_001D4EB0& a, const cVector_001D4EB0& b) { return a + b; }
static inline cVector_001D4EB0 Mul1_001D4EB0(const cVector_001D4EB0& a, float k) { return a * k; }
static inline cVector_001D4EB0 XformPt1_001D4EB0(const cVector_001D4EB0& v, const cQuaternion& rot, const cVector_001D4EB0& pos) { return XformPt_001D4EB0(v, rot, pos); }
static inline cVector_001D4EB0 XformPt2_001D4EB0(const cVector_001D4EB0& v, const cQuaternion& rot, const cVector_001D4EB0& pos) { return XformPt1_001D4EB0(v, rot, pos); }
static inline cVector_001D4EB0 XformPt3_001D4EB0(const cVector_001D4EB0& v, const cQuaternion& rot, const cVector_001D4EB0& pos) { return XformPt2_001D4EB0(v, rot, pos); }
static inline void SubEq1_001D4EB0(cVector_001D4EB0& a, const cVector_001D4EB0& b, const cVector_001D4EB0& c) { (a -= b) += c; }

static inline cVector_001D4EB0& Rotate(cVector_001D4EB0& v, const cQuaternion& q)
{
    cVector_001D4EB0* pv = &v;
    const cQuaternion* pq = &q;
    asm volatile {
        lqc2 vf1, 0x0(pv)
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
        sqc2 vf6, 0x0(pv)
    }
    return v;
}

static inline cVector_001D4EB0 MulT(const cVector_001D4EB0& v, float s)
{
    int t; cVector_001D4EB0 r; cVector_001D4EB0* pr = &r; const cVector_001D4EB0* a = &v;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(pr)
        .set reorder
    }
    return r;
}

static inline cVector_001D4EB0& Translate(cVector_001D4EB0& v, const cVector_001D4EB0& t)
{
    float* pw = &v.w;
    float w = *pw;
    if (1.0f == w) {
        v += t;
    } else {
        cVector_001D4EB0 s = MulT(t, w);
        v += s;
        float* pw2 = &v.w;
        *pw2 = s.w;
    }
    return v;
}

static inline cVector_001D4EB0& InverseTranslate(cVector_001D4EB0& v, const cVector_001D4EB0& t) { return *cVector_InverseTranslate(&v, &t); }
static inline cVector_001D4EB0& InverseRotate(cVector_001D4EB0& v, const cQuaternion& q) { return *cVector_InverseRotate_cQuaternionR(&v, &q); }

static inline signed char RefBone(unsigned char m)
{
    if (m == 10 || m == 11) {
        return 14;
    } else if (m == 12 || m == 16) {
        return 0;
    } else {
        return 0;
    }
}

extern "C" unsigned char cHumanIkRoutine_CalculateRightWristTargetPos_SkelSpace(cHumanIkRoutine_001D4EB0* self, cVector_001D4EB0& rWristTargetPos_SkelSpace, unsigned char iMode)
{
    unsigned char wasCalculated = 0;
    switch (iMode) {
    case 4:
    case 5:
    case 23: {
        cBoneIk_001D4EB0& rWristIk = D_004F46B0;
        cBoneIk_001D4EB0& headIk = D_004F40B0;
        cBoneIk_001D4EB0& rShoulderIk = D_004F41B0;
        const cVector_001D4EB0& rWristPos_BaseIk = rWristIk.ikAnimPos;
        const cVector_001D4EB0& headPos_BaseIk = headIk.ikAnimPos;
        const cVector_001D4EB0& headPos_LookAt = headIk.lookAtPos;
        const cVector_001D4EB0& rShoulderPos_BaseIk = rShoulderIk.ikAnimPos;
        const cVector_001D4EB0& rShoulderPos_LookAt = rShoulderIk.lookAtPos;
        cVector_001D4EB0 rWristPos_LookAt(rWristPos_BaseIk);
        (rWristPos_LookAt -= headPos_BaseIk) += headPos_LookAt;
        float armExtension = cVector_001D4EB0().SetSub(rWristPos_BaseIk, rShoulderPos_BaseIk).Length();
        cVector_001D4EB0 armDir((rWristPos_LookAt - rShoulderPos_LookAt).Normalize());
        if (!IsNearIdentityR(self->q250)) {
            cVector_001D4EB0 up;
            cMatrix armMatrix;
            cQuaternion gunRecoilAdditionalFraction;
            if (0) {
            up = armDir;
            armMatrix.m[0][0] = 0.0f;
            gunRecoilAdditionalFraction = self->q250;
            up = Sb_001D4EB0(armDir, headPos_LookAt); up = armDir * 2.0f; up = up + armDir;
            Keep1_001D4EB0(up);
            }
        }
        rWristTargetPos_SkelSpace = rShoulderPos_LookAt + armDir * armExtension;
        wasCalculated = 1;
        break;
    }
    case 3: {
        cBoneIk_001D4EB0& rWristIk = D_004F46B0;
        cBoneIk_001D4EB0& headIk = D_004F40B0;
        cBoneIk_001D4EB0& rShoulderIk = D_004F41B0;
        const cVector_001D4EB0& rWristPos_BaseIk = rWristIk.ikAnimPos;
        const cVector_001D4EB0& headPos_BaseIk = headIk.ikAnimPos;
        const cQuaternion& headRot_BaseIk = headIk.ikAnimRot;
        const cVector_001D4EB0& headPos_LookAt = headIk.lookAtPos;
        const cQuaternion& headRot_LookAt = headIk.lookAtRot;
        const cVector_001D4EB0& rShoulderPos_BaseIk = rShoulderIk.ikAnimPos;
        const cVector_001D4EB0& rShoulderPos_LookAt = rShoulderIk.lookAtPos;
        cQuaternion& q = self->q250;
        float r = 0.0f; float d = 1.0f - q.w; asm { abs.s r, d } bool b = r <= 1e-7f;
        cVector_001D4EB0 rWristPos_LookAt(rWristPos_BaseIk);
        cQuaternion gunRecoilAdditionalFraction;
        if (0) { gunRecoilAdditionalFraction = self->q250; R0(rWristPos_LookAt); Dz_001D4EB0(rWristPos_LookAt); Dz_001D4EB0(rWristPos_LookAt); D2_001D4EB0(rWristPos_LookAt); D2_001D4EB0(rWristPos_LookAt); }
        Translate(Rotate(InverseRotate(InverseTranslate(rWristPos_LookAt, headPos_BaseIk), headRot_BaseIk), headRot_LookAt), headPos_LookAt);
        float armExtension = (rWristPos_BaseIk - rShoulderPos_BaseIk).Length();
        cVector_001D4EB0 armDir((rWristPos_LookAt - rShoulderPos_LookAt).Normalize());
        rWristTargetPos_SkelSpace = rShoulderPos_LookAt + armExtension * armDir;
        if (0) { DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); DD(armDir); }
        wasCalculated = 1;
        break;
    }
    case 6:
    case 7: {
        cBoneIk_001D4EB0& rWristIk = D_004F46B0;
        cBoneIk_001D4EB0& rShoulderIk = D_004F41B0;
        const cVector_001D4EB0& rWristPos_BaseIk = rWristIk.ikAnimPos;
        const cVector_001D4EB0& rShoulderPos_BaseIk = rShoulderIk.ikAnimPos;
        const cVector_001D4EB0& rShoulderPos_LookAt = rShoulderIk.lookAtPos;
        cVector_001D4EB0 armVec(rWristPos_BaseIk - rShoulderPos_BaseIk);
        rWristTargetPos_SkelSpace = rShoulderPos_LookAt + armVec;
        wasCalculated = 1;
        break;
    }
    case 10:
    case 11:
    case 12:
    case 16: {
        signed char refBone;
        if (iMode == 10 || iMode == 11) {
            refBone = 14;
        } else if (iMode == 12 || iMode == 16) {
            refBone = 0;
        } else {
            refBone = 0;
        }
        cBoneIk_001D4EB0& rWristIk = D_004F46B0;
        cBoneIk_001D4EB0& refBoneIk = nHumanIk_cHumanIkRoutine_boneIkList[refBone];
        const cVector_001D4EB0& rWristPos_BaseIk = rWristIk.ikAnimPos;
        const cVector_001D4EB0& refBonePos_BaseIk = refBoneIk.ikAnimPos;
        const cQuaternion& refBoneRot_BaseIk = refBoneIk.ikAnimRot;
        const cVector_001D4EB0& refBonePos_LookAt = refBoneIk.lookAtPos;
        const cQuaternion& refBoneRot_LookAt = refBoneIk.lookAtRot;
        switch (iMode) {
        case 10:
        case 11: {
            cQuaternion& q = self->q250;
            float d = 1.0f - q.w; float r = 0.0f; asm { abs.s r, d } bool b = r <= 1e-7f;
            cQuaternion gunRecoilAdditionalFraction;
            if (0) { gunRecoilAdditionalFraction = self->q250; R0(rWristTargetPos_SkelSpace); Dz_001D4EB0(rWristTargetPos_SkelSpace); Dz_001D4EB0(rWristTargetPos_SkelSpace); D2_001D4EB0(rWristTargetPos_SkelSpace); D2_001D4EB0(rWristTargetPos_SkelSpace); }
            rWristTargetPos_SkelSpace = rWristPos_BaseIk;
            Translate(Rotate(InverseRotate(InverseTranslate(rWristTargetPos_SkelSpace, refBonePos_BaseIk), refBoneRot_BaseIk), refBoneRot_LookAt), refBonePos_LookAt);
            break;
        }
        case 12:
        case 16:
            rWristTargetPos_SkelSpace = rWristPos_BaseIk;
            Translate(Rotate(InverseRotate(InverseTranslate(rWristTargetPos_SkelSpace, refBonePos_BaseIk), refBoneRot_BaseIk), refBoneRot_LookAt), refBonePos_LookAt);
            break;
        }
        wasCalculated = 1;
        break;
    }
    case 0: case 1: case 2: case 8: case 9: case 13: case 14: case 15:
    case 17: case 18: case 19: case 20: case 21: case 22:
        break;
    case 24: {
        cHandTarget_001D4EB0& h = self->h660;
        rWristTargetPos_SkelSpace = h.pos;
        wasCalculated = 1;
        break;
    }
    }
    return wasCalculated;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_Transform_cQuaternionR_cVectorR /* merge_units */
#undef D_004F40B0 /* merge_units */
#undef cVector_InverseTranslate /* merge_units */
#undef D_004F46B0 /* merge_units */
static inline void merge_flush_func_001D4EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D4EB0 */

/* merge_units: begin func_001D56E0 */
#pragma push /* merge_units */
typedef union V4 { float f[4]; __int128 q; } V4;
static inline V4 neg4v_(V4* b) {
    V4 r; V4* p = &r;
    asm {
        lqc2 vf1, 0(b)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0(p)
    }
    return r;
}
static inline void add3_(V4* d, V4* a, V4* b) {
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0(d)
    }
}
#pragma push
#pragma opt_common_subs off
V4* cVector_InverseTranslate(V4* a, V4* b) {
    V4 n = neg4v_(b);
    add3_(a, a, &n);
    return a;
}
#pragma pop
static inline void merge_flush_func_001D56E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D56E0 */
