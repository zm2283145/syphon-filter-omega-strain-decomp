/*
 * SFOGame/Source/game: 10 files, 00131470-00131B10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00131470 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct Cfg_1470 { char pad[5]; unsigned char v; } Cfg_1470;
typedef struct S_1470 { char pad[REGION_KSEL(REGION_SEL(0x67, 0x6b), 0x6b)]; unsigned char on; char pad68[0x1DC - 0x68 + REGION_KSEL(REGION_SEL(0, 4), 4)]; Cfg_1470* cfg; } S_1470;
typedef struct G_1470 { char pad[0xC]; unsigned char flag; } G_1470;
extern unsigned char g_IsMultiplayer;
extern G_1470* g_Fader;
void nRumbleManager_StopAll(void);
void nRumbleManager_SetEnabled(unsigned char v);
void cGameSystem_PauseGame(S_1470* self, unsigned char on)
{
    if (!g_IsMultiplayer)
        self->on = on;
    if (self->on) {
        nRumbleManager_StopAll();
        nRumbleManager_SetEnabled(0);
        g_Fader->flag = 1;
    } else {
        nRumbleManager_SetEnabled(self->cfg->v);
        g_Fader->flag = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131470 */

/* merge_units: begin func_001314F0 */
#pragma push /* merge_units */
int cGameSystem_GetAgentData(int a0, int a1) {
    int v0;
    int cond;

    v0 = 0 + -1;
    cond = a1 != v0;
    if (cond) goto L00131500;
    a1 = *(int*)((char*)a0 + REGION_KSEL(REGION_SEL(472, 0x1e0), 0x1e0));
L00131500:;
    v0 = a1 << 2;
    v0 = v0 + a0;
    v0 = *(int*)((char*)v0 + REGION_KSEL(REGION_SEL(456, 0x1d0), 0x1d0));
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001314F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001314F0 */

/* merge_units: begin func_00131510 */
#pragma push /* merge_units */
typedef struct Pending {
    char pad[REGION_KSEL(REGION_SEL(0xD4, 0xdc), 0xdc)];
    int arg;
    unsigned char pending;
} Pending;

extern void cGameSystem_RemoveCamera(Pending*, int);

/* If the pending flag is set, clears it and calls cGameSystem_RemoveCamera(self, arg). */
void cGameSystem_PopWeaponCam(Pending* p) {
    if (p->pending) {
        p->pending = 0;
        cGameSystem_RemoveCamera(p, p->arg);
    }
}
static inline void merge_flush_func_00131510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131510 */

/* merge_units: begin func_00131540 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
#pragma inline_depth(8)
static inline void ScaleV(void* rp, const void* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(float a, float b, float c, float d, int) { V* t = this; x = a; y = b; z = c; w = d; }
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V operator-() const { V t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    float GetLength() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    V operator*(float k) const { V r; ScaleV(&r, this, k); return r; }
    static void VU0Subtract(V& vecOut, const V& vecIn0, const V& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V operator-(const V& vector) const { V result; VU0Subtract(result, *this, vector); return result; }
    static void VU0Add(V& vecOut, const V& vecIn0, const V& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V operator+(const V& vector) const { V result; VU0Add(result, *this, vector); return result; }
    V operator/(float scale) const { return *this * (1.0f / scale); }

} __attribute__((aligned(16)));


static inline float PiMinus(float a) { float p = 3.1415927f; return p - a; }
static inline float Deg(float d) { return 0.017453292f * d; }
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct M { V r0, r1, r2, r3; };
static inline void Apply(V* o, M* m, V* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void Translate(M* d, V* s) { __asm__ volatile("lqc2 $vf1, 0x30(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x30(%0)" : : "r"(d), "r"(s) : "memory"); }

struct LosHit {
    VP arr[3];
    V normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    void* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; do { i++; } while (i != q->arr + 3); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};
struct Svc { VPAD1(a) virtual void Post(void* m); };
struct E { float x, y, z; unsigned int pad; };
struct H {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    VPAD2(f) VPAD1(g)
    virtual M GetMtx();
};
struct XNode { VPAD1(a) virtual void SetMatrix(M* m); };
struct Cam { char pad0[0x50]; XNode* node; };
struct G { char pad[REGION_KSEL(REGION_SEL(0xD4, 0xdc), 0xdc)]; Cam* weaponCam; unsigned char pushed; };

extern "C" {
extern signed char g_HeadNodeCode;
extern float D_00489BD8, D_00489BC8, D_00489BD0;
extern char g_LosRequestMsgClass[], D_004D9180[], g_Game[], g_LosCheckService[];
void* cSKM_GOBJ_GetSkeleton_void(H*);
V cSkeleton_GetBoneToWorldTranslation(void*, int);
float Libc_Sinf(float);
float Libc_Asinf(float);
void GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(H*, H*, E*);
float cVector_X_void(V*);
float cVector_Y_void(V*);
float cVector_Z_void(V*);
void cMatrix_SetWithAxisAngle(M*, float, float, float, float);
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
Svc* cSystemContainer_GetSystem(void*, void*);
V cVector_Cross(V*, V*);
int cVector_IsZeroXYZ(V*);
V cVector_GetNormalized_void(V*);
V* cVector_Normalize_void(V*);
void cVector_ctor_cVectorR(V*, V*);
V* cVector_ctor_float_float_float_float(V*, float, float, float, float);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M*, V*, V*, V*, V*);
#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(M*, V*);
#endif /* merge_units */
struct M_00131C70; /* merge_units */
struct V_00131C70; /* merge_units */
M_00131C70* cMatrix_MakeLookAtMatrix_cVectorR(M_00131C70* m, V_00131C70* axis); /* merge_units */
namespace mu_func_00131540 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR(M*, V*); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR mu_func_00131540::cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */

void cMatrix_SetUnit(M*);
void cGameSystem_PushCamera(G*, Cam*);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct LosMsg : MsgB {
    int x24;
    int x28;
    LosRes* res;
    V from;
    V dir;
    void* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V& f, V d, void* o, int mask)
    {
        LosMsg* m = this;
        cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass);
        m->vtable = D_004D9180;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = f;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = mask;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~LosMsg() { vtable = D_004D9180; }
};

static inline void SetAxisAngle(M* m, V axis, float a) { cMatrix_SetWithAxisAngle(m, cVector_X_void(&axis), cVector_Y_void(&axis), cVector_Z_void(&axis), a); }

static inline void LookAt2(M* mat, V& dir, V& up)
{
    V side = cVector_Cross(&dir, &up);
    if (!cVector_IsZeroXYZ(&side)) {
        V fwd = cVector_GetNormalized_void(&dir);
        V right; cVector_ctor_cVectorR(&right, cVector_Normalize_void(&side));
        V up2 = cVector_Cross(&right, &fwd);
        V w;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(mat, &right, &fwd, &up2, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(mat, &dir);
    } else {
        cMatrix_SetUnit(mat);
    }
}

static inline void LookAt3(M* mat, V& dir, V& up) { LookAt2(mat, dir, up); }
static inline void LookAt4(M* mat, V& dir, V& up) { LookAt3(mat, dir, up); }
static inline void LookAt(M* mat, V& dir, V up) { V* pu = &up; LookAt4(mat, dir, *pu); }

extern "C" void cGameSystem_PushWeaponCam(G* self, H* nearHuman, H* farHuman)
{
    V nearHeadPos = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(nearHuman), g_HeadNodeCode);
    float camAngz;
    float camHeight;
    if (farHuman) {
        V farpos = farHuman->GetPos();
        float angB = Deg(D_00489BD8);
        float lenB = (farpos - nearHeadPos).GetLength();
        float lenA = D_00489BC8;
        float numer = lenA * Libc_Sinf(angB);
        float angA = Libc_Asinf(numer / lenB);
        float angC = PiMinus(angA + angB);
        E result;
        GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(nearHuman, farHuman, &result);
        camAngz = result.z + angC;
        camHeight = D_00489BC8 * (nearHuman->GetPos().z - farpos.z) / lenB;
    } else {
        camAngz = Deg(D_00489BD8);
        camHeight = D_00489BD0;
    }
    M mat = nearHuman->GetMtx();
    mat.r3 = nearHeadPos;
    V off(0.0f, D_00489BC8, camHeight, 1.0f);
    M rotMat;
    SetAxisAngle(&rotMat, V(0.0f, 0.0f, 1.0f, 1.0f, 0), camAngz);
    Apply(&off, &rotMat, &off);
    Apply(&off, &mat, &off);
    V dir = nearHeadPos - off;
    LosRes result;
    LosMsg msg(&result, nearHeadPos, -dir, nearHuman, 4);
    cSystemContainer_GetSystem(g_Game, g_LosCheckService)->Post(&msg);
    if (result.hit) {
        off = (result.pt * 8.0f + nearHeadPos) / 9.0f;
    }
    LookAt(&mat, dir, V(0.0f, 0.0f, 1.0f, 1.0f));
    Translate(&mat, &off);
    self->weaponCam->node->SetMatrix(&mat);
    cGameSystem_PushCamera(self, self->weaponCam);
    self->pushed = 1;
}
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
static inline void merge_flush_func_00131540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131540 */

/* merge_units: begin func_00131B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cLosRequestMessage_dtor, D_004D9180, cMessage_dtor)
static inline void merge_flush_func_00131B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131B10 */

/* merge_units: begin func_00131B70 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionFace_dtor)
static inline void merge_flush_func_00131B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131B70 */

/* merge_units: begin func_00131BC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionModel_FaceProperties_dtor)
static inline void merge_flush_func_00131BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131BC0 */

/* merge_units: begin func_00131C10 */
#pragma push /* merge_units */
typedef struct M31C10_ { __int128 q[4]; } M31C10_;
typedef struct S31C10_ { char pad[0x10]; M31C10_ m; } S31C10_;
#pragma peephole off
void cXform_SetMatrix(S31C10_* dst, M31C10_* src)
{
    M31C10_* d = &dst->m;
    __int128 qa, qb;
    qa = src->q[0]; qb = src->q[1];
    d->q[0] = qa; qa = src->q[2];
    d->q[1] = qb; qb = src->q[3];
    d->q[2] = qa;
    d->q[3] = qb;
}
#pragma peephole reset
static inline void merge_flush_func_00131C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C10 */

/* merge_units: begin func_00131C40 */
#pragma push /* merge_units */
#include "vu0_ops.h"
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00131C40 { extern "C" /* merge_units */
Mtx* cMatrix_SetUnit(Mtx* m) {
    VU0_UnitMatrix(m);
    return m;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cMatrix_SetUnit mu_func_00131C40::cMatrix_SetUnit /* merge_units */
#undef cMatrix_SetUnit /* merge_units */
static inline void merge_flush_func_00131C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C40 */

/* merge_units: begin func_00131C70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline float Fabs(float x) { float r; asm { abs.s r, x } return r; }
static inline void Nrm_(void* p) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void Crs_(void* d, const void* l, const void* r) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); }
struct V_00131C70 {
    float x, y, z, w;
    V_00131C70() {}
    V_00131C70(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00131C70(const V_00131C70& o) { V_00131C70* d = this; const V_00131C70* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V_00131C70(const V_00131C70& a, const V_00131C70& b, int) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(this), "r"(&a), "r"(&b) : "memory"); }
    V_00131C70& operator=(const V_00131C70& o) { Q16(this, &o); return *this; }
    V_00131C70& NormalizeR() { V_00131C70* p = this; __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); return *p; }
    void Normalize() { Nrm_(this); }

} __attribute__((aligned(16)));
static inline V_00131C70 Cross(const V_00131C70& a, const V_00131C70& b) { V_00131C70 c; Crs_(&c, &a, &b); return c; }
struct M_00131C70;
extern "C" void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
extern "C" void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
struct M_00131C70 { V_00131C70 r[3]; V_00131C70 t; void Set(const V_00131C70& a, const V_00131C70& b, const V_00131C70& c, const V_00131C70& d) { cMatrix_SetAxes(this, (V_00131C70*)&a, (V_00131C70*)&b, (V_00131C70*)&c); cMatrix_SetTranslation(this, (V_00131C70*)&d); } };
static inline V_00131C70 Normalized(V_00131C70 v) { v.Normalize(); return v; }
static inline V_00131C70 NormalizedL(const V_00131C70& v) { V_00131C70 t(v); V_00131C70* p = &t; p->Normalize(); return *p; }
static inline void CrossTo(V_00131C70* c, const V_00131C70* a, const V_00131C70* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
extern "C" {
extern signed char D_004E1DA0;
extern signed char D_004E1DA8;
extern V_00131C70 D_00497F20;
extern V_00131C70 D_00497F30;
void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
}
static inline V_00131C70& XAxis()
{
    if (!D_004E1DA0) {
        D_00497F20.x = 1.0f; D_00497F20.y = 0.0f; D_00497F20.z = 0.0f; D_00497F20.w = 0.0f;
        D_004E1DA0 = 1;
    }
    return D_00497F20;
}
static inline V_00131C70& ZAxis()
{
    if (!D_004E1DA8) {
        D_00497F30.x = 0.0f; D_00497F30.y = 0.0f; D_00497F30.z = 1.0f; D_00497F30.w = 0.0f;
        D_004E1DA8 = 1;
    }
    return D_00497F30;
}
extern "C" M_00131C70* cMatrix_MakeLookAtMatrix_cVectorR(M_00131C70* m, V_00131C70* axis)
{
    XAxis();
    ZAxis();
    const V_00131C70* up = Fabs(axis->z) < 0.70700002f ? &D_00497F30 : &D_00497F20;
    V_00131C70 f = NormalizedL(*axis);
    V_00131C70 r = Normalized(Cross(*axis, *up));
    V_00131C70 u = Cross(r, f);
    m->Set(r, f, u, V_00131C70(0.0f, 0.0f, 0.0f, 1.0f));
    return m;
}
static inline void merge_flush_func_00131C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C70 */
