/*
 * SFOGame/Source/gameCamera: 24 files, 0017F8B0-001811C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017F8B0 */
#pragma push /* merge_units */
#include "types.h"

#pragma peephole off
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Obj { unsigned char on; char pad[0xF]; V4 a; V4 b; } Obj;
#if 0 /* merge_units */
extern signed char D_004E1D88;
#endif /* merge_units */
extern char D_004E1D88 []; /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */



#if 0 /* merge_units */
extern V4 D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(V4*)&D_004E1D90) /* merge_units */



/* Inlined cVector_GetZero (cVector_GetZero): lazily zeroed shared vector. */
static inline V4* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0;
        D_004E1D88 = 1;
        D_004E1D90.y = 0;
        D_004E1D90.z = 0;
        D_004E1D90.w = 0;
    }
    return &D_004E1D90;
}
/* Sets the flag and clears both vectors. */
Obj* CameraRig_InitVectorPair(Obj* o) {
    o->on = 1;
    o->a = *Vec4_Zero();
    o->b = *Vec4_Zero();
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_0017F8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F8B0 */

/* merge_units: begin func_0017F960 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F960;
V4_0017F960 cVector_Get0001(void) {
    V4_0017F960 l0;
    V4_0017F960* q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F960 */

/* merge_units: begin func_0017F980 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_cVector_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_cVector_ctor(); /* merge_units */



/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern Rel* std_vector_imp_cVector_ctor(Rel*);
#endif /* merge_units */
Rel * std_vector_imp_cVector_ctor(); /* merge_units */





/* Clears the three words and sets byte +0xC. */
Rel* cArray_cVector_ctor(Rel* r) {
    std_vector_imp_cVector_ctor(r);
    *((char*)r + 12) = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F980 */

/* merge_units: begin func_0017F9B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* const D_004DA330[]; /* vtable */
#endif /* merge_units */
extern char D_004DA330 []; /* merge_units */
#define D_004DA330 (*(void * const (*)[])&D_004DA330) /* merge_units */



Rel* std_vector_imp_cVector_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Sets the vtable pointer. */
char* cCollisionRoutine_cBox_ctor(char* self) {
    *(char**)self = ((char*)D_004DA330);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DA330 /* merge_units */
static inline void merge_flush_func_0017F9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F9B0 */

/* merge_units: begin func_0017F9F0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F9F0;
typedef struct VP { V4_0017F9F0 a; V4_0017F9F0 b; } VP;

extern char D_004DA470[]; extern char D_004DA580[]; extern char D_004DAD90[]; extern char D_004DAD70[]; extern char D_004DA440[]; extern char D_004DA410[]; extern char D_004DA3E0[]; extern char D_004DA2F0[];
extern char g_IdentityMatrix[];
extern float D_0048A158; extern float D_0048A160;
extern float D_004A3FC8;
extern signed char D_004E1D80;
extern VP D_00497F00;

void cGOBJ_ctor(void*, int, int, int*);
void cGOBJ_CreateXform(void*, void*, int);
#if 0 /* merge_units */
void cCollisionRoutine_cBox_ctor(void*);
#endif /* merge_units */



V4_0017F9F0* cVector_GetZero(void);
void cVector_ctor_cVectorR(void*, V4_0017F9F0*);
void cQuaternion_ctor_void(void*);
#if 0 /* merge_units */
void cArray_cVector_ctor(void*);
#endif /* merge_units */



#if 0 /* merge_units */
V4_0017F9F0 cVector_Get0001(void);
#endif /* merge_units */



#if 0 /* merge_units */
void CameraRig_InitVectorPair(void*);
#endif /* merge_units */



float gameCamera_ConvertFov(float);
V4_0017F9F0 cQuaternion_GetIdentity(void);
void cQuaternion_ctor_cQuaternionR(void*, V4_0017F9F0*);
V4_0017F9F0 cQuaternion_GetZero(void);
void cSplinedMotion_cQuaternion_ctor(void*, V4_0017F9F0*, V4_0017F9F0*);
void cSplinedMotion_cVector_ctor(void*, V4_0017F9F0*, V4_0017F9F0*);
void cSplinedMotion_float_ctor_floatR_floatR(void*, float*, float*);
void cQuatVec_ctor_cQuaternionR_cVectorR(VP*, V4_0017F9F0*, V4_0017F9F0*);
void cQuatVec_ctor_cQuatVecR(VP*, VP*);
void cSplinedMotion_Scalar_ctor(void*);
void cCameraShake_cPulsedShakeMagnitude_ctor(void*);
void cSplinedMotion_Vector_ctor(void*);
void cCollisionModelList_ctor(void*, int*, int*);
void cActivationTracker_ctor(void*);

#define F(T, p, o) (*(T*)((char*)(p) + (o)))

static inline void Box_Init(char* b)
{
    F(void*, b, 0) = 0;
    F(float, b, 0x10) = 3.4028235e38f;
    F(float, b, 0x14) = 3.4028235e38f;
    F(float, b, 0x18) = 3.4028235e38f;
    F(float, b, 0x1C) = 1.0f;
    F(float, b, 0x20) = -3.4028235e38f;
    F(float, b, 0x24) = -3.4028235e38f;
    F(float, b, 0x28) = -3.4028235e38f;
    F(float, b, 0x2C) = 1.0f;
    F(int, b, 0x30) = 0;
    F(void*, b, 0x34) = 0;
}

static inline void GObj_Init(char* self, int a1)
{
    int z;
    z = 0;
    cGOBJ_ctor(self, a1, 9, &z);
}

static inline void GObj_Init2(char* self, int a1)
{
    GObj_Init(self, a1);
}

static inline void Rig_Init(char* m0)
{ extern void cCollisionRoutine_cBox_ctor(void*); extern void cArray_cVector_ctor(void*); extern V4_0017F9F0 cVector_Get0001(void); extern void CameraRig_InitVectorPair(void*); /* merge_units */
    char* m = m0;
    V4_0017F9F0 t0, t1, t2;
    cCollisionRoutine_cBox_ctor(m);
    F(void*, m, 0) = D_004DAD90;
    cVector_ctor_cVectorR(m + 0x10, cVector_GetZero());
    cQuaternion_ctor_void(m + 0x20);
    cArray_cVector_ctor(m + 0x30);
    t0 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x40, &t0);
    t1 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x50, &t1);
    F(unsigned char, m, 0x60) = 0;
    t2 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x70, &t2);
    F(unsigned char, m, 0x80) = 0;
    CameraRig_InitVectorPair(m + 0x90);
}

static inline void Fov_Init(char* m0)
{ extern void cCollisionRoutine_cBox_ctor(void*); extern V4_0017F9F0 cVector_Get0001(void); /* merge_units */
    char* m = m0;
    V4_0017F9F0 q, t;
    cCollisionRoutine_cBox_ctor(m);
    F(void*, m, 0) = D_004DAD70;
    F(unsigned char, m, 4) = 0;
    F(float, m, 8) = gameCamera_ConvertFov(D_004A3FC8);
    q = cQuaternion_GetIdentity();
    cQuaternion_ctor_cQuaternionR(m + 0x10, &q);
    F(int, m, 0x20) = 0;
    F(int, m, 0x24) = 0;
    t = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x30, &t);
    cVector_ctor_cVectorR(m + 0x40, cVector_GetZero());
}

static inline void QCurve_Init(char* m0, unsigned char on)
{
    char* m = m0;
    V4_0017F9F0 q, r;
    q = cQuaternion_GetIdentity();
    r = cQuaternion_GetZero();
    cSplinedMotion_cQuaternion_ctor(m, &q, &r);
    F(void*, m, 0) = D_004DA440;
    F(unsigned char, m, 0xC0) = on;
}

static inline void VCurve_Init(char* m0)
{ extern V4_0017F9F0 cVector_Get0001(void); /* merge_units */
    char* m = m0;
    V4_0017F9F0 t;
    t = cVector_Get0001();
    cSplinedMotion_cVector_ctor(m, &t, cVector_GetZero());
    F(void*, m, 0) = D_004DA410;
}

static inline void CopyCameraVector(V4_0017F9F0* d, V4_0017F9F0* s)
{
    __int128 t;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(t) : "r"(s));
    __asm__ volatile("sq %0, 0(%1)" : : "r"(t), "r"(d) : "memory");
}

static inline void VPCopy(VP* d, VP* s)
{
    CopyCameraVector(&d->a, &s->a);
    CopyCameraVector(&d->b, &s->b);
}

static inline void Set4(V4_0017F9F0* d, float x, float y, float z, float w)
{
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

static inline void Phys_Init(char* m0)
{
    char* m = m0;
    cSplinedMotion_float_ctor_floatR_floatR(m, &D_0048A158, &D_0048A160);
    F(void*, m, 0) = D_004DA3E0;
}

static inline void Track_Init(char* m0)
{
    char* m = m0;
    cSplinedMotion_Scalar_ctor(m);
    cCameraShake_cPulsedShakeMagnitude_ctor(m + 0x38);
    cSplinedMotion_Vector_ctor(m + 0x80);
}

static inline void Tgt_Init(char* m0)
{
    char* m = m0;
    int c, d;
    d = 0;
    c = 0;
    cCollisionModelList_ctor(m, &c, &d);
    F(void*, m, 0) = D_004DA2F0;
    F(int, m, 0x20) = 0;
    cVector_ctor_cVectorR(m + 0x30, cVector_GetZero());
    cActivationTracker_ctor(m + 0x40);
    F(int, m, 0x60) = 0;
}

static inline VP* PlacementIdentity(void)
{ extern V4_0017F9F0 cVector_Get0001(void); /* merge_units */
    if (!D_004E1D80) {
        V4_0017F9F0 q, o;
        q = cQuaternion_GetIdentity();
        o = cVector_Get0001();
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &o);
        D_004E1D80 = 1;
    }
    return &D_00497F00;
}

void* Camera_ConstructFov(char* self, int a1, float fov, int a2)
{
    int c, d;
    VP p;
    V4_0017F9F0 idc;
    V4_0017F9F0 id;

    GObj_Init2(self, a1);
    F(void*, self, 0) = D_004DA470;
    F(float, self, 0x60) = 0.5f * fov;
    F(int, self, 0x64) = 0;
    cGOBJ_CreateXform(self, g_IdentityMatrix, 0);
    F(int, self, 0x30) = 0;
    F(void*, self, 0) = D_004DA580;
    Rig_Init(self + 0x70);
    Box_Init(self + 0x130);
    Fov_Init(self + 0x170);
    Box_Init(self + 0x1C0);
    F(unsigned char, self, 0x200) = 0;
    F(unsigned char, self, 0x201) = 1;
    QCurve_Init(self + 0x210, 1);
    VCurve_Init(self + 0x2E0);
    VCurve_Init(self + 0x3A0);
    QCurve_Init(self + 0x460, 0);
    QCurve_Init(self + 0x530, 0);
    VCurve_Init(self + 0x600);
    VCurve_Init(self + 0x6C0);
    QCurve_Init(self + 0x780, 1);
    VCurve_Init(self + 0x850);
    VCurve_Init(self + 0x910);
    VCurve_Init(self + 0x9D0);
    Phys_Init(self + 0xA90);
    PlacementIdentity();
    cQuatVec_ctor_cQuatVecR(&p, &D_00497F00);
    { __int128 t2; V4_0017F9F0* ss = &p.a; char* dd = self + 0xAD0; __int128 t1; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t1), "+r"(dd) : "r"(ss) : "memory"); __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t2) : "r"(self + 0xAE0), "r"(&p.b) : "memory"); }
    {
        V4_0017F9F0* q1 = &id;
        asm { sqc2 vf0, 0x0(q1) }
    }
    { __int128 t1, t2; __asm__ volatile("lq %0, 0(%5); sq %0, 0(%4); lq %1, 0(%3); sq %1, 0(%2)" : "=&r"(t1), "=&r"(t2) : "r"(self + 0xAF0), "r"(&idc), "r"(&idc), "r"(&id) : "memory"); }
    Set4((V4_0017F9F0*)(self + 0xB00), 0.0f, 0.0f, 0.0f, 1.0f);
    Set4((V4_0017F9F0*)(self + 0xB10), 0.0f, 0.0f, 0.0f, 1.0f);
    Track_Init(self + 0xB20);
    F(unsigned char, self, 0xC60) = 0;
    F(unsigned char, self, 0xC62) = 0;
    F(float, self, 0xC64) = fov;
    F(float, self, 0xC68) = fov;
    Tgt_Init(self + 0xC70);
    F(int, self, 0xCE8) = a2;
    F(void*, self, 0x130) = self + 0xC70;
    F(void*, self, 0x164) = self + 0x70;
    F(int, self, 0x160) = 1;
    F(void*, self, 0x1C0) = self + 0xC70;
    F(void*, self, 0x1F4) = self + 0x170;
    F(int, self, 0x1F0) = 4;
    F(float, self, 0x4B0) = 15.0f;
    F(float, self, 0x580) = 15.0f;
    F(float, self, 0x650) = 15.0f;
    F(float, self, 0x710) = 15.0f;
    F(float, self, 0x7D0) = 15.0f;
    F(float, self, 0x8A0) = 15.0f;
    F(float, self, 0x960) = 15.0f;
    F(float, self, 0xA20) = 15.0f;
    F(float, self, 0xAA4) = 15.0f;
    F(int, self, 0xCE0) = 0;
    F(unsigned char, self, 0xCE4) = 0;
    return self;
}
static inline void merge_flush_func_0017F9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F9F0 */

/* merge_units: begin func_00180020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Adds *delta to the floats at +0x04, +0x08, +0x10, +0x18 and +0x20. */
void cSplinedMotion_float_TeleportByDelta(char* self, float* delta) {
    *(float*)(self + 4) = *(float*)(self + 4) + *delta;
    *(float*)(self + 8) = *(float*)(self + 8) + *delta;
    *(float*)(self + 16) = *(float*)(self + 16) + *delta;
    *(float*)(self + 24) = *(float*)(self + 24) + *delta;
    *(float*)(self + 32) = *(float*)(self + 32) + *delta;
}

float cSplinedMotion_Scalar_InitPos(void) {
    return 0.0f;
}

float cSplinedMotion_Scalar_ZeroVel(void) {
    return 0.0f;
}
static inline void merge_flush_func_00180020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180020 */

/* merge_units: begin func_001800A0 */
#pragma push /* merge_units */
V4 cSplinedMotion_Vector_InitPos(void) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001800A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001800A0 */

/* merge_units: begin func_001800C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_004E1D88;
#endif /* merge_units */
#define D_004E1D88 (*(char*)&D_004E1D88) /* merge_units */



#if 0 /* merge_units */
extern Vec4 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(Vec4*)&D_004E1D90) /* merge_units */



void cSplinedMotion_Vector_ZeroVel(Vec4* out) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    *out = D_004E1D90;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001800C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001800C0 */

/* merge_units: begin func_00180110 */
#pragma push /* merge_units */
/* Sets the float at +0x2C to 1.0f. */
void cSplinedMotion_Vector_FixUpResultOfSplineEvaluation(char* self) {
    *(float*)(self + 44) = 1.0f;
}
static inline void merge_flush_func_00180110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180110 */

/* merge_units: begin func_00180120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_common_subs off
#pragma peephole off

typedef unsigned int u_long128 __attribute__((mode(TI)));
struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& source) { cQuaternion* refThis = this; const cQuaternion* ps = &source; asm { lq ps, 0(ps); sq ps, 0(refThis) } }
    cQuaternion& operator=(const cQuaternion& source) { cQuaternion* refThis = this; const cQuaternion* ps = &source; { u_long128 reg; asm { lq reg, 0(ps); sq reg, 0(refThis) } } return *refThis; }
    static void VU0Multiply(cQuaternion* result, const cQuaternion* quat0, const cQuaternion* quat1)
    {
        asm {
            lqc2 vf1, 0x0(quat0)
            lqc2 vf2, 0x0(quat1)
            vmul.xyzw vf3, vf1, vf2
            vopmula.xyz ACC, vf1, vf2
            vmaddaw.xyz ACC, vf1, vf2w
            vmaddaw.xyz ACC, vf2, vf1w
            vopmsub.xyz vf4, vf2, vf1
            vsubaz.w ACC, vf3, vf3z
            vmsubay.w ACC, vf0, vf3y
            vmsubx.w vf4, vf0, vf3x
            sqc2 vf4, 0x0(result)
        }
    }
    cQuaternion operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(&result, this, &quaternion); return result; }
} __attribute__((aligned(16)));
struct cHermiteSplineControlPoint { cQuaternion mPosition; cQuaternion mTangent; };
struct cControlPoints { cHermiteSplineControlPoint a[2]; cHermiteSplineControlPoint& operator[](int i) { return a[i]; } };
struct cSplinedMotion_QuaternionLERP {
    void* vtable; char pad4[0xC];
    cQuaternion prev;
    cQuaternion curr;
    cQuaternion vel;
    cQuaternion target;
    float damp;
    cControlPoints mControlPoints; /* spline at 0x60 */
    void TeleportByDelta(const cQuaternion& delta);
};
inline void cSplinedMotion_QuaternionLERP::TeleportByDelta(const cQuaternion& delta)
{
    prev = delta * prev;
    curr = delta * curr;
    target = delta * target;
    { cQuaternion& p = mControlPoints[0].mPosition; p = delta * p; }
    { cQuaternion& p = mControlPoints[1].mPosition; p = delta * p; }
}
extern "C" void cSplinedMotion_QuaternionLERP_1_TeleportByDelta(cSplinedMotion_QuaternionLERP* o, const cQuaternion& d) { o->TeleportByDelta(d); }
static inline void merge_flush_func_00180120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180120 */

/* merge_units: begin func_001802D0 */
#pragma push /* merge_units */
#include "zero_quad_store.h"

#pragma push
#pragma opt_common_subs off
V4 cSplinedMotion_QuaternionLERP_1_InitPos(void) {
    V4 l0;
    V4* q1;
    q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001802D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001802D0 */

/* merge_units: begin func_001802F0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
ZERO_QUAD_STORE(cSplinedMotion_QuaternionLERP_1_ZeroVel)
#pragma opt_common_subs reset
#pragma opt_propagation reset
static inline void merge_flush_func_001802F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001802F0 */

/* merge_units: begin func_00180310 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/* lq/sq quad copies and VU0 dot/negate/scale as GCC-style volatile asm; the unused xx locals keep retail's dead addius */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct VX : V { VX() {} VX(const VX& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VX ZeroX() { VX z; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&z) : "memory"); return z; }
static inline float Dot(const V* a, const V* b)
{
    int r;
    float ret = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(a), "r"(b) : "memory");
    return ret;
}
static inline void Neg1(V* v) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline void Neg(V* d, const V* s) { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(s) : "memory"); }
static inline void ScaleTo(V* d, const V* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2(V* d, const V* v, float k) { ScaleTo(d, v, k); }
static inline V Scaled(const V& v, float k)
{
    V r;
    ScaleTo2(&r, &v, k);
    return r;
}

static inline void Asg(V* d, const V& s) { *d = s; }
struct Spline {
    char pad0[0x20];
    V a;
    V b;
    float t;
    void Set(const V& na, const V& nb) { V* p = &a; V* q = &a; *q = na; Asg(p + 1, nb); }
};

static inline void SetSc(Spline* s, const V& a, const V& z, float t) { s->Set(a, Scaled(z, t)); }
struct VY : V { VY() {} VY(const VY& o) { V* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VY ZeroY() { VY z; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&z) : "memory"); return z; }
static inline VY ZeroWY() { return ZeroY(); }
struct Ref { char pad0[0x40]; float f40; };

struct Cam310 {
    char pad0[0x20];
    V p20;
    V p30;
    V p40;
    char pad50[0x10];
    Spline sp;
    Ref* ref;
    float fB4;
    char padB8[8];
    unsigned char bC0;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cQuaternion_dtor(void* p, short f);
void* opNew_uint_voidP(int size, void* p);
void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V* a, V* b, V* c, V* d, float t);
}

extern "C" void cSplinedMotion_QuaternionLERP_1_UpdateSplinePoints(Cam310* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        if (c->bC0) {
            V* p = &c->p40;
            if (Dot(p, &c->p20) < 0.0f)
                Neg1(p);
        }
        VX z = ZeroX();
        cHermiteSplineWithScaledDuration_cQuaternion_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cQuaternion_ctor(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            if (c->bC0) {
                const V* pa = &c->sp.a;
                if (Dot(&c->p40, pa) < 0.0f)
                    Neg(&c->p40, &c->p40);
            }
            VY z = ZeroWY();
            __int128 tt = 0; /* dead paddub */
            SetSc(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00180310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180310 */

/* merge_units: begin func_00180550 */
#pragma push /* merge_units */
void cSplinedMotion_QuaternionLERP_1_FixUpResultOfSplineEvaluation(V4* a) {
    char* pv1 = (char*)a + 0x20;
    asm {
        lqc2 vf1, 0x0(pv1)
        vmul.xyzw vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z
        vmaddw.w vf3, vf0, vf2w
        vrsqrt Q, vf0w, vf3w
        vwaitq 
        vmulq.xyzw vf4, vf1, Q
        sqc2 vf4, 0x0(pv1)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00180550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180550 */

/* merge_units: begin func_00180580 */
#pragma push /* merge_units */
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

struct cQuaternion_00180580;
static inline void VU0Scale(cQuaternion_00180580* d, const cQuaternion_00180580* v, float k);
struct cQuaternion_00180580 {
    float x, y, z, w;
    cQuaternion_00180580() {}
    cQuaternion_00180580(const cQuaternion_00180580& source) { cQuaternion_00180580& refThis = *this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    cQuaternion_00180580& operator=(const cQuaternion_00180580& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    static void VU0Multiply(cQuaternion_00180580* result, const cQuaternion_00180580* quat0, const cQuaternion_00180580* quat1)
    {
        __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w; vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x; sqc2 vf4, 0x0(%0)" : : "r"(result), "r"(quat0), "r"(quat1) : "memory");
    }
    cQuaternion_00180580 operator*(const cQuaternion_00180580& quaternion) const { cQuaternion_00180580 result; VU0Multiply(&result, this, &quaternion); return result; }
    cQuaternion_00180580& Conjugate() { __asm__ volatile("lqc2 vf1, 0x0(%0); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; }
    cQuaternion_00180580 GetInverseUnitQuat() const { return cQuaternion_00180580(*this).Conjugate(); }
    cQuaternion_00180580 GetConjugate() const { return GetInverseUnitQuat(); }
    cQuaternion_00180580 GetRotated(const cQuaternion_00180580& delta) const { return delta * *this; }
    cQuaternion_00180580& Rotate(const cQuaternion_00180580& delta) { *this = delta * *this; return *this; }
    float Dot(const cQuaternion_00180580& quaternion) const
    {
        int r;
        float ret = 0.0f;
        __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(this), "r"(&quaternion) : "memory");
        return ret;
    }
    cQuaternion_00180580& Negate() { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this) : "memory"); return *this; }
    cQuaternion_00180580 operator-(const cQuaternion_00180580& quaternion) const
    {
        cQuaternion_00180580 result; cQuaternion_00180580* pr = &result; const cQuaternion_00180580* pa = this; const cQuaternion_00180580* pb = &quaternion;
        __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(pa), "r"(pb), "r"(pr) : "memory");
        return result;
    }
    cQuaternion_00180580& operator*=(float scale)
    {
        __int128 t = 0;
        __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "r"(this), "f"(scale) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

static inline void VU0Scale(cQuaternion_00180580* d, const cQuaternion_00180580* v, float k)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline cQuaternion_00180580 operator*(const cQuaternion_00180580& v, float scale) { cQuaternion_00180580 result; VU0Scale(&result, &v, scale); return result; }
static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }

struct cSplinedMotion_QuaternionLERP_00180580 {
    void* vtable; char pad4[0xC];
    cQuaternion_00180580 mPrev;
    cQuaternion_00180580 mRot;
    cQuaternion_00180580 mVel;
    cQuaternion_00180580 mTarget;
    float mDamping;
    char pad54[0x6C];
    unsigned char mShortest;
    void UpdateVelocity(float timeStep, float oneOverTimeStep);
};

inline void cSplinedMotion_QuaternionLERP_00180580::UpdateVelocity(float timeStep, float oneOverTimeStep)
{
    cQuaternion_00180580 deltaRot = mPrev.GetConjugate().Rotate(mRot);
    cQuaternion_00180580 projectedRot = mRot.GetRotated(deltaRot);
    if (mShortest) {
        if (projectedRot.Dot(mRot) < 0.0f)
            projectedRot.Negate();
    }
    mVel = (projectedRot - mRot) * oneOverTimeStep;
    mVel *= Max(0.0f, 1.0f - mDamping * timeStep);
}
extern "C" void cSplinedMotion_QuaternionLERP_1_UpdateVelocity(cSplinedMotion_QuaternionLERP_00180580* o, float timeStep, float oneOverTimeStep) { o->UpdateVelocity(timeStep, oneOverTimeStep); }
static inline void merge_flush_func_00180580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180580 */

/* merge_units: begin func_00180780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init(void) {
}

void cCAMERA_GOBJ_Load(void) {
}
static inline void merge_flush_func_00180780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180780 */

/* merge_units: begin func_001807A0 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"

#pragma cplusplus on
struct V1807A0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q1807A0 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub1807A0 { char pad[0x10]; Q1807A0 pos; };
struct T1807A0 { V1807A0 v; char pad4[0xC]; Sub1807A0 sub; char pad40[0x20]; unsigned char b50; };
struct A1807A0 { char pad[0x50]; T1807A0* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A1807A0* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame(A1807A0* a, float dt)
{
    T1807A0* t = a->t;
    Q1807A0 p;
    if (t->b50)
        t->v.v20();
    Sub1807A0* s = (Sub1807A0*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001807A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001807A0 */

/* merge_units: begin func_00180820 */
#pragma push /* merge_units */
/* cGameCamera deleting destructor, written as plain C with explicit vtable stores:
 * each inline member dtor stores the derived then base vtable, guarded by its address. */
typedef struct VO { void* vt; } VO;extern char D_004DA380[]; extern char D_004DA3B0[];extern char D_004DA350[]; 
#if 0 /* merge_units */
extern char D_004DA330[];
#endif /* merge_units */
#define D_004DA330 (*(char (*)[])&D_004DA330) /* merge_units */


void cActivationTracker_dtor(void*, int);
void cCollisionModelList_dtor(void*, int);
void cSplinedMotion_cVector_dtor(void*, int);
void cCameraShake_cPulsedShakeMagnitude_dtor(void*, int);
void cSplinedMotion_Scalar_dtor_void(void*, int);
#if 0 /* merge_units */
void std_vector_deleter_cVector_dtor(void*, short);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ClearBufferVector; /* merge_units */
#pragma pop /* merge_units */
struct ClearBufferVector* std_vector_deleter_cVector_dtor(struct ClearBufferVector* self, short deleteFlag); /* merge_units */

void* cGOBJ_dtor(void*, short);
void operator_delete(void*);

static inline void BaseD(VO* o, void* vt) { if (o) o->vt = vt; }
static inline void CrvD(VO* o, void* vt, void* bvt) { if (o) { o->vt = vt; BaseD(o, bvt); } }
static inline void S1D(void* o) { extern void std_vector_deleter_cVector_dtor(void*, short); /* merge_units */ if (o) std_vector_deleter_cVector_dtor(o, 0); }
static inline void S2D(void* o) { if (o) S1D(o); }
static inline void S3D(void* o) { if (o) S2D(o); }

void* cGameCamera_dtor(char* self, short flag)
{
    if (self) {
        ((VO*)self)->vt = D_004DA580;
        if ((VO*)(self + 0xC70)) {
            ((VO*)(self + 0xC70))->vt = D_004DA2F0;
            cActivationTracker_dtor(self + 0xCB0, -1);
            cCollisionModelList_dtor(self + 0xC70, 0);
        }
        if ((VO*)(self + 0xB20)) {
            cSplinedMotion_cVector_dtor(self + 0xBA0, -1);
            cCameraShake_cPulsedShakeMagnitude_dtor(self + 0xB58, -1);
            cSplinedMotion_Scalar_dtor_void(self + 0xB20, -1);
        }
        CrvD((VO*)(self + 0xA90), D_004DA3E0, D_004DA380);
        CrvD((VO*)(self + 0x9D0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x910), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x850), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x780), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x6C0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x600), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x530), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x460), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x3A0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x2E0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x210), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x170), D_004DAD70, D_004DA330);
        if ((VO*)(self + 0x70)) {
            ((VO*)(self + 0x70))->vt = D_004DAD90;
            S3D(self + 0xA0);
            BaseD((VO*)(self + 0x70), D_004DA330);
        }
        if (self) {
            ((VO*)self)->vt = D_004DA470;
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DA330 /* merge_units */
static inline void merge_flush_func_00180820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180820 */

/* merge_units: begin func_00180B50 */
#pragma push /* merge_units */
extern void cGOBJ_SetRotation(int);

void cGameCamera_SetRotation(int a0) {
    cGOBJ_SetRotation(a0);
}
static inline void merge_flush_func_00180B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180B50 */

/* merge_units: begin func_00180B60 */
#pragma push /* merge_units */
#include "vu0_addeq.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00180B60;
typedef struct O_0B60 { char p0[0x10]; V4_00180B60 a; V4_00180B60 b; char p1[0x10]; V4_00180B60 c; char p2[0x10]; V4_00180B60 d; char p3[0x10]; V4_00180B60 e; } O_0B60;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cSplinedMotion_cQuaternion_TeleportByDelta(O_0B60* o, V4_00180B60* v) {
    VU0_ADDEQ1(V4_00180B60, &o->a, v)
    VU0_ADDEQ2(V4_00180B60, &o->b, v)
    VU0_ADDEQ2(V4_00180B60, &o->c, v)
    VU0_ADDEQ1(V4_00180B60, &o->d, v)
    VU0_ADDEQ1(V4_00180B60, &o->e, v)
}
#pragma pop
static inline void merge_flush_func_00180B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180B60 */

/* merge_units: begin func_00180BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_v2.h"
struct E_00180BD0 { __int128 q; ~E_00180BD0() {} };
#define VIF2_COPY(d, s) (*(d) = *(s))
/* whole-function settings; left in effect because C++ code generation is deferred to end of file */
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
DEFINE_VECTOR_INSERT_FILL_V2(std_vector_imp_cVector_insert, E_00180BD0, 0x600000, D_0049CE20, D_0049CEB8, 0x5C, std_swap_vectordeleterR_vectordeleterR_6, extern char D_0049CEA8[];, VIF2_FREE(E_00180BD0, D_0049CEA8, 0x64), VIF2_COPY, VIF2_COPY)
static inline void merge_flush_func_00180BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180BD0 */

/* merge_units: begin func_00181080 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00181080 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_6(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_6 mu_func_00181080::std_swap_vectordeleterR_vectordeleterR_6 /* merge_units */


/* clear(): count = 0. */
void std_vector_deleter_cVector_clear(PtrVec* v) {
    v->count = 0;
}
#undef std_swap_vectordeleterR_vectordeleterR_6 /* merge_units */
static inline void merge_flush_func_00181080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181080 */

/* merge_units: begin func_001810D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_cVector_dtor, D_0049CEA8)
static inline void merge_flush_func_001810D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001810D0 */

/* merge_units: begin func_001811C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct IntegPG { virtual void v00(); virtual void Gather(void* st); virtual void Integrate(float dt, void* a, int b, int c); };
struct PhysPG { int body; char pad[0xC]; char state[0x20]; int f30; IntegPG* integ; };
extern "C" int D_004EA0C0;
extern "C" void cCollisionModelList_CollectFaces_cArrayR_cBoxR_int(int body, int b, void* st, int c);
extern "C" void cCollisionSystem_cBox_NextFrame(PhysPG* p, void* a, float dt)
{
    if (p->body && p->integ) {
        p->integ->Gather(p->state);
        cCollisionModelList_CollectFaces_cArrayR_cBoxR_int(p->body, D_004EA0C0, p->state, p->f30);
        p->integ->Integrate(dt, a, D_004EA0C0, p->body);
    }
}
static inline void merge_flush_func_001811C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001811C0 */
