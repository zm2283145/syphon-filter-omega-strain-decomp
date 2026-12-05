/*
 * SFOGame/Source/grenade: 7 files, 0025C9D0-0025D430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0025C9D0 */
#pragma push /* merge_units */
#include "types.h"

/* Converts four floats to ints scaled by 128. */
int* tIRGBA_opAssign_tRGBAR(int* out, float* in) {
    out[0] = (int)(128.0f * in[0]);
    out[1] = (int)(128.0f * in[1]);
    out[2] = (int)(128.0f * in[2]);
    out[3] = (int)(128.0f * in[3]);
    return out;
}
static inline void merge_flush_func_0025C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025C9D0 */

/* merge_units: begin func_0025CA40 */
#pragma push /* merge_units */
typedef struct V4_0025CA40 { float x, y, z, w; } V4_0025CA40;
typedef struct Blk_0025CA40 { char pad[0x80]; int idx[12]; char padB0[0x10]; } Blk_0025CA40;
typedef struct Ent_0025CA40 {
    char pad[0x24];
    Blk_0025CA40* blocks;
    V4_0025CA40* pos;
    V4_0025CA40* c2C;
    V4_0025CA40* c30;
    V4_0025CA40* c34;
    char pad38[0x38 - 0x38];
} Ent_0025CA40;
typedef struct Strip_0025CA40 {
    char pad0[8];
    long long flags;
    char pad10[0xFB0 - 0x10];
    Ent_0025CA40 ents[1];
    char padFE8[0x1020 - 0xFE8];
    int cur;
    int pad1024;
    int pad1028;
    int n102C;
    int nBlocks;
    int nVerts;
    int n1038;
    int* list;
    int run;
    int n1044;
    int n1048;
    int maxRun;
} Strip_0025CA40;
#if 0 /* merge_units */
extern void cVector_opAssign(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */
#define cVector_opAssign(a0, a1) ((void)cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void tIRGBA_opAssign_tIRGBAR(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */
Quad * tIRGBA_opAssign_tIRGBAR(); /* merge_units */



void XLib_NextBatchVert(Strip_0025CA40* s)
{
    if (s->run == s->maxRun) {
        int v;
        int i;
        Blk_0025CA40* p;
        Ent_0025CA40* e;
        if (s->nBlocks > 0)
            s->list[s->nBlocks - 1] = s->run;
        v = s->n1048 - 1;
        p = &s->ents[s->cur].blocks[s->nBlocks];
        for (i = 0; i < 12; i++)
            p->idx[i] = v;
        s->n1038++;
        s->nBlocks++;
        s->run = 0;
        s->n1044 = 0;
        e = &s->ents[s->cur];
        cVector_opAssign(&e->pos[s->nVerts], &e->pos[s->nVerts - 2]);
        cVector_opAssign(&e->pos[s->nVerts + 1], &e->pos[s->nVerts - 1]);
        if (s->flags & 0x200000000LL) {
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts], &e->c30[s->nVerts - 2]);
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts + 1], &e->c30[s->nVerts - 1]);
        }
        if (s->flags & 0x400000000LL) {
            cVector_opAssign(&e->c34[s->nVerts], &e->c34[s->nVerts - 2]);
            cVector_opAssign(&e->c34[s->nVerts + 1], &e->c34[s->nVerts - 1]);
        }
        if (s->flags & 0x100000000LL) {
            cVector_opAssign(&e->c2C[s->nVerts], &e->c2C[s->nVerts - 2]);
            cVector_opAssign(&e->c2C[s->nVerts + 1], &e->c2C[s->nVerts - 1]);
        }
        s->run += 2;
        s->nVerts += 2;
        s->n102C += 2;
    }
    s->run++;
    s->nVerts++;
    s->n102C++;
}
#undef cVector_opAssign /* merge_units */
static inline void merge_flush_func_0025CA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CA40 */

/* merge_units: begin func_0025CCE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* tIRGBA_opAssign_tIRGBAR(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_func_0025CCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CCE0 */

/* merge_units: begin func_0025CD10 */
#pragma push /* merge_units */
typedef struct Rec_CD10 { char pad[0x80]; int v[12]; char pad2[0xC0 - 0xB0]; } Rec_CD10;
typedef struct Ent_CD10 { char pad[0x34]; Rec_CD10* recs; } Ent_CD10;
typedef struct S_CD10 {
    char pad[0xFA0];
    Ent_CD10 ent[1];
    char pad1[0x1020 - 0xFA0 - 0x38];
    int cur;        /* 0x1020 */
    char pad1024[0xC];
    int n;          /* 0x1030 */
    int pad1034;
    int count;      /* 0x1038 */
    int* arr;       /* 0x103C */
    int val;        /* 0x1040 */
    int val2;       /* 0x1044 */
    int x1048;      /* 0x1048 */
} S_CD10;
void XLib_NewStrip(S_CD10* s)
{
    int v;
    int i;
    Rec_CD10* r;
    if (s->n > 0) s->arr[s->n - 1] = s->val;
    v = s->x1048 - 1;
    r = &s->ent[s->cur].recs[s->n];
    for (i = 0; i < 12; i++) r->v[i] = v;
    s->count++;
    s->n++;
    s->val = 0;
    s->val2 = 0;
}
static inline void merge_flush_func_0025CD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CD10 */

/* merge_units: begin func_0025CDC0 */
#pragma push /* merge_units */
/* 0025CDC0 cGrenade::CalculateArcPoints(const cVector&, const cVector&, float, float) (grenade.cc),
 * rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V(const V& o, int) { const void* xx = this; V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    V& Normalize();
    V GetNormalized() const;
    V GetNormalizedX() const;
    float LengthSq() const;
} __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void SubM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
/* source before destination: inline arguments are evaluated right to left, so &dest is set up first (retail order) */
static inline void MulT(const V* p, V* d, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
static inline void NormM(V* v) { asm volatile { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } }
static inline void CrossM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0; sqc2 vf3, 0x0(d) } }
static inline float LenSqM(const V* v)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
inline V& V::Normalize() { V* t = this; NormM(t); return *this; }
inline float V::LengthSq() const { return LenSqM(this); }
static inline V operator-(const V& a, const V& b) { V r; V* pd = &r; const V* pa = &a; const V* pb = &b; SubM(pd, pa, pb); return r; }
static inline V operator*(const V& v, float s) { V r; MulT(&v, &r, s); return r; }
static inline V MulB(const V& v, float s) { V r; const V* pv = &v; V* pd = &r; MulT(pv, pd, s); return r; }
static inline void AddB(V& a, const V& b) { V* pd = &a; const V* pa = &a; const V* pb = &b; AddM(pd, pa, pb); }

static inline V& operator+=(V& a, const V& b) { AddM(&a, &a, &b); return a; }
static inline V& operator*=(V& a, float s) { V* pd = &a; const V* pp = &a; MulT(pp, pd, s); return a; }
static inline V NormalizedV(V v) { V* p = &v; p->Normalize(); return *p; }
static inline V NormalizedX(V v) { V* p = &v; p->Normalize(); return V(*p, 0); }
inline V V::GetNormalized() const { return NormalizedV(*this); }
inline V V::GetNormalizedX() const { return NormalizedX(*this); }
static inline V Cross(const V& a, const V& b) { V r; CrossM(&r, &a, &b); return r; }

extern "C" {
V* cVector_ctor_float_float_float_float(V* d, float x, float y, float z, float w);
V* cVector_ctor_cVectorR(V* d, const V* s);
const V* cVector_GetZero(void);
void cPointMass_SetMass(void* pm, float m);
V nPhysics_CalculateInitialVelocityForTrajectory(const V* from, const V* to, float g, float k, float minAng, V* extra);
V cVector_opSub(const V* a, const V* b);
V cVector_opMul(const V* a, float s);
V cVector_opAdd(const V* a, const V* b);
V opMul(float s, const V* v);
#if 0 /* merge_units */
V* cVector_opAssign(V* d, const V* s);
#endif /* merge_units */
#define cVector_opAssign(a0, a1) ((V *)cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


void cVector_WSet1(V* v);
struct VList { int pad0; int count; V* data; };
void std_vector_deleter_cVector_clear(VList* l);
void std_vector_imp_cVector_insert(VList* l, V* pos, int n, const V* v);
extern float g_ThrowGravity;
extern V g_GameGravity;
extern float D_004F7FE0;
extern float D_0048AFD8, D_0048AFA8, D_0048AF80;
extern VList D_004F8000;
extern V D_004F8010;
}

struct cPointMass {
    float mass;
    float invMass;
    char pad8[0x10 - 8];
    V pos;
    V prevPos;
    V vel;
    V accel;
    V force;
    V v60;
    int n70;
    cPointMass() { Init1(); }
    void Init1() { Init2(); }
    void Init2() { Init3(); }
    void Init3()
    {
        cVector_ctor_cVectorR(&pos, cVector_ctor_float_float_float_float(&V(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&prevPos, cVector_ctor_float_float_float_float(&V(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&vel, cVector_GetZero());
        cVector_ctor_cVectorR(&accel, cVector_GetZero());
        cVector_ctor_cVectorR(&force, cVector_ctor_float_float_float_float(&V(), 0.0f, 0.0f, 0.0f, 0.0f));
        cVector_ctor_cVectorR(&v60, cVector_ctor_float_float_float_float(&V(), 0.0f, 0.0f, 0.0f, 0.0f));
        n70 = 0;
        cPointMass_SetMass(this, 1.0f);
    }
    void SetPosition(V p) { pos = p; }
    void SetPositionR(const V& p) { pos = p; }
    V Disp() const { return pos - prevPos; }
    void SetPrevPosition(V p) { prevPos = p; }
    void AddForce(V f) { force += f; }
    void Integrate(float timeStep, float invTimeStep, float sqTimeStep) { Integrate2(timeStep, invTimeStep, sqTimeStep); }
    void Integrate2(float timeStep, float invTimeStep, float sqTimeStep) { Integrate3(timeStep, invTimeStep, sqTimeStep); }
    void Integrate3(float timeStep, float invTimeStep, float sqTimeStep) { Integrate4(timeStep, invTimeStep, sqTimeStep); }
    void Integrate4(float timeStep, float invTimeStep, float sqTimeStep)
    {
        V newPos = cVector_opAdd(&cVector_opSub(&opMul(2.0f, &pos), &prevPos), &cVector_opMul(&force, invMass * sqTimeStep));
        cVector_opAssign(&prevPos, &pos);
        cVector_opAssign(&pos, &newPos);
        cVector_WSet1(&pos);
        V oldVel;
        cVector_ctor_cVectorR(&oldVel, &vel);
        cVector_opAssign(&vel, &cVector_opMul(&cVector_opSub(&pos, &prevPos), invTimeStep));
        cVector_opAssign(&accel, &cVector_opMul(&cVector_opSub(&vel, &oldVel), invTimeStep));
    }
};

static inline void PushBack(VList& l, const V& v) { const V* pv = &v; std_vector_imp_cVector_insert(&l, l.data + l.count, 1, pv); }

extern "C" void cGrenade_CalculateArcPoints(const V& startPos, const V& targetPos, float angle, float maxVel)
{
    cPointMass pointMass;
    float gravity = g_ThrowGravity;
    V fwd = (targetPos - startPos).GetNormalized();
    D_004F8010 = Cross(fwd, V(0.0f, 0.0f, 1.0f, 1.0f));
    V start = startPos;
    AddB(start, D_004F8010 * D_0048AFD8);
    D_004F8010 *= D_0048AFA8 / 3.0f;
    pointMass.SetPosition(start);
    V velocity = nPhysics_CalculateInitialVelocityForTrajectory(&start, &targetPos, gravity, angle, D_004F7FE0, 0);
    float maxVelSq = maxVel * maxVel;
    if (velocity.LengthSq() > maxVelSq)
        velocity = MulB(velocity.GetNormalizedX(), maxVel);
    float timeStep = 1.0f / D_0048AF80;
    float invTimeStep = 1.0f / timeStep;
    float sqTimeStep = timeStep * timeStep;
    V vec = velocity * timeStep;
    pointMass.prevPos = start - vec;
    pointMass.AddForce(g_GameGravity * pointMass.mass);
    unsigned char goingUp = 1;
    float endz = targetPos.z;
    std_vector_deleter_cVector_clear(&D_004F8000);
    PushBack(D_004F8000, pointMass.pos);
    do {
        pointMass.Integrate(timeStep, invTimeStep, sqTimeStep);
        goingUp = pointMass.Disp().z >= 0.0f;
        PushBack(D_004F8000, pointMass.pos);
    } while (goingUp || pointMass.pos.z > endz);
}
#undef cVector_opAssign /* merge_units */
static inline void merge_flush_func_0025CDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CDC0 */

/* merge_units: begin func_0025D3D0 */
#pragma push /* merge_units */
typedef struct D2_Proj { void* vt; } D2_Proj;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
extern void cGrenade_NextFrame();
extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_GetChildList_void();
extern void cGOBJ_GetChildList_void_2();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_IsNetworked();
extern void cGOBJ_CheckBullet();
extern void cGrenade_GetBBox();
extern void cGrenade_Render();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
extern void cGOBJ_Deactivate();
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const D_004DC6C0[];
extern void* cGOBJ_dtor(void* p, short flag);
extern void operator_delete(void* p);
D2_Proj* cGrenade_dtor(D2_Proj* p, short flag) {
    if (p != 0) {
        p->vt = ((char*)D_004DC6C0);
        cGOBJ_dtor(p, 0);
        if (flag > 0) {
            operator_delete(p);
        }
    }
    return p;
}
void * const D_004DC6C0[68] = { (void*)0x0, (void*)0x0, (void*)cGrenade_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGrenade_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGrenade_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGrenade_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_0025D3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D3D0 */

/* merge_units: begin func_0025D430 */
#pragma push /* merge_units */
float D_0048AF70 __attribute__((aligned(8))) = 0.100000002f;
float D_0048AF78 __attribute__((aligned(8))) = 0.7f;
float cGrenade_FigureThrowAngle(float t) {
    if (t > 1.0f) t = 1.0f;
    return D_0048AF70 + t * (D_0048AF78 - D_0048AF70);
}
static inline void merge_flush_func_0025D430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D430 */
