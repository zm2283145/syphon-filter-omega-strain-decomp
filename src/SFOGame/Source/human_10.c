/*
 * SFOGame/Source/human: 19 files, 001A2B20-001A3170
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001A2B20 */
#pragma push /* merge_units */
// cBoneIk_LimbPose_CalculateSkelSpacePos: copy the source position into the object transform, then apply the parent rotation/translation (VU0).
#pragma cplusplus on
#include "types.h"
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
extern "C" V* cVector_Transform_cQuaternionR_cVectorR(V* pp, const V* q, const V* pos)
{
    V& p = *pp;
    p.Rotate(*q);
    float* w = &p.w;
    float wv = *w;
    if (wv == 1.0f) {
        p.Add3(*pos);
    } else {
        p.AddP(*pos * wv);
    }
    return pp;
}
static inline void merge_flush_func_001A2B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A2B20 */

/* merge_units: begin func_001A2C00 */
#pragma push /* merge_units */
/* cHuman_JumpFallLand_NextFrame (001A2C00). Volatile reads keep retail's reloads of f3248/ledge with CSE on;
   the class-typed ternary with a cast temporary reproduces the unaligned else-arm. */
#pragma cplusplus on
#include "vslot_pad.h"

struct V4 { float x, y, z, w; V4() {} };

struct Ledge {
    char p0[0x12];
    unsigned char b12;
    unsigned char b13;
    char p14[0xDC - 0x14];
    unsigned char bDC;
    unsigned char bDD;
    char pDE[0x2C4 - 0xDE];
    float f2C4;
    char p2C8[0x310 - 0x2C8];
    V4 v310;
    char p320[0x700 - 0x320];
    unsigned char b700;
    unsigned char b701;
};

class Obj58 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int Busy();
};

class ActorV {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V4 GetE4();
    VPAD8(f)
    virtual unsigned char Get108();
};

struct Act : ActorV {
    char p4[0x14 - 4];
    unsigned char b14;
    char p15[0x58 - 0x15];
    Obj58* obj58;
    char p5C[0x30A0 - 0x5C];
    float f30A0;
    char p30A4[0x320C - 0x30A4];
    int state;
    int f3210;
    char p3214[0x3248 - 0x3214];
    union { int f3248; struct { unsigned g0:3; unsigned g3:1; unsigned g4:6; unsigned g10:1; unsigned g11:1; unsigned g12:1; unsigned g13:1; unsigned g14:1; unsigned g15:17; } gb; };
    char p324C[0x3310 - 0x324C];
    Ledge* ledge;
    char p3314[0x34D8 - 0x3314];
    float f34D8;
};

extern "C" {
void cHuman_JumpLaunchApplyForce(Act* a);
void cHuman_GrabLedge(Act* a);
void cHuman_Land(Act* a, int f);
void cHuman_Fall(Act* a);
void cHuman_DetectForAndHandleHarmfulFalls(Act* a, bool f);
void Actor_LandDead(Act* a, int f);
#if 0 /* merge_units */
V4* cVector_ctor_cVectorR(V4* d, V4* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_001A2C00 { extern "C" V4* cVector_ctor_cVectorR(V4* d, V4* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001A2C00::cVector_ctor_cVectorR /* merge_units */

V4* cVector_GetZero(void);

extern float D_0049CEE0;
extern float D_0049CEE8;
extern float D_0049CF20;
extern float D_0049CF28;
extern float D_0049CF30;
extern signed char D_004E1D88;
#if 0 /* merge_units */
extern float D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(float*)&D_004E1D90) /* merge_units */

extern float D_004E1D94;
extern float D_004E1D98;
extern float D_004E1D9C;
}

static inline V4* LedgeVel(Act* a)
{
    Ledge* l = *(Ledge* volatile*)&a->ledge;
    if (l) return &l->v310;
    if (!D_004E1D88) {
        D_004E1D90 = 0.0f;
        D_004E1D88 = 1;
        D_004E1D94 = 0.0f;
        D_004E1D98 = 0.0f;
        D_004E1D9C = 0.0f;
    }
    return (V4*)&D_004E1D90;
}

static inline bool R7(int m) { return m == 2 || m == 3; }
static inline bool LedgeDD(Act* a)
{
    bool r = false;
    Ledge* l = a->ledge; if (l && l->bDD) r = true;
    return r;
}

static inline bool LedgeDC(Act* a)
{
    bool r = false;
    Ledge* l = *(Ledge* volatile*)&a->ledge; if (l && l->bDC) r = true;
    return r;
}

struct VT { float x, y, z, w; VT() {} VT(const VT& o) { cVector_ctor_cVectorR((V4*)this, (V4*)&o); } };
extern "C" VT cHumanCollisionRoutine_PredictNextVelocity(Ledge* l, float dt);

extern "C" void cHuman_JumpFallLand_NextFrame(Act* a, float dt)
{
    if (a->ledge == 0) return;
    if ((*(volatile int*)&a->f3248 >> 14) & 1) {
        a->f3248 &= ~0x4000;
        if ((a->f3210 >> 4) & 1) cHuman_JumpLaunchApplyForce(a);
    }
    {
        int g;unsigned char skip; skip = (a->f3210 >> 4) & 1;
        if (!skip) {
            if ((a->f3210 >> 5) & 1) {
                g = a->f3248;
                if ((g >> 10) & 1) {
                    skip = R7(a->Get108());
                    if (!skip) {
                        float h;
                        Ledge* l = a->ledge;
                        VT t70 = l ? cHumanCollisionRoutine_PredictNextVelocity(l, dt) : *(VT*)cVector_ctor_cVectorR((V4*)&(const VT&)VT(), cVector_GetZero());
                        h = t70.z;
                        V4 t60 = a->GetE4();
                        if (h <= a->f34D8) cHuman_GrabLedge(a);
                    }
                } else if (((g >> 11) & 1) || ((g >> 12) & 1)) {
                    if (!skip) {
                        if (LedgeVel(a)->z <= 0.0f) {
                            if (LedgeDD(a)) cHuman_Land(a, 1);
                            else cHuman_Fall(a);
                        }
                    }
                }
            } else if ((a->f3210 >> 10) & 1) {
                if (LedgeDD(a)) cHuman_Land(a, 1);
            } else {
                
                if (a->state != 0) {
                    if (!((a->f3210 >> 2) & 1) || !((a->f3248 >> 3) & 1)) {
                        if (!((a->f3210 >> 9) & 1)) {
                            if (a->state != 0x1B && a->state != 0x1F) goto done;
                            if ((a->f3210 >> 29) & 1) goto done;
                        }
                    }
                }
                if (((a->f3210 >> 9) & 1) && LedgeDD(a)) {
                    cHuman_Land(a, 1);
                } else if (!(a->f30A0 <= D_0049CEE0) && !(a->ledge->f2C4 <= D_0049CEE8)) {
                    float lim = (a->state == 0x1B || a->state == 0x1F) ? (a->state == 0x1F ? D_0049CF28 : D_0049CF30) : D_0049CF20;
                    if (LedgeVel(a)->z < lim) {
                        a->f3248 &= ~0x400;
                        a->f3248 &= ~0x800;
                        a->f3248 &= ~0x1000;
                        a->f3248 &= ~0x2000;
                        cHuman_Fall(a);
                    }
                }
            }
        }
    }
done:
    {
        bool on;
        Ledge* l = a->ledge;
        if (l && l->b12 && l->b13 && LedgeDC(a)) {
            if (a->f30A0 == 0.0f) on = 1; else on = 0;
            a->f30A0 += dt;
        } else {
            a->f30A0 = 0.0f;
            on = false;
        }
        cHuman_DetectForAndHandleHarmfulFalls(a, on);
    }
    Actor_LandDead(a, 0);
    if (!a->b14) {
        bool busy = false;
        Obj58* o = a->obj58; if (o && o->Busy()) busy = true;
        if (busy) return;
    }
    if (a->state == 0xA) {
        Ledge* l = a->ledge;
        l->b701 = 0;
        l->b700 = 1;
    }
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001A2C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A2C00 */

/* merge_units: begin func_001A3170 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001A3170;
typedef struct H_3170 { char pad[0x2E4]; float f2E4; char pad2E8[0x310 - 0x2E8]; V4_001A3170 pos; char pad320[0x10]; V4_001A3170 vel; } H_3170;
#pragma peephole off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001A3170 { extern "C" /* merge_units */
void cHumanCollisionRoutine_PredictNextVelocity(V4_001A3170* out, H_3170* h, float t)
{
    V4_001A3170 b;
    V4_001A3170 v;
    V4_001A3170 m1;
    V4_001A3170 m2;
    V4_001A3170 res;
    V4_001A3170* d; __int128 t1;
    V4_001A3170* d2; __int128 t2;
    __int128 tt; V4_001A3170* p;
    V4_001A3170* q1 = &m1;
    V4_001A3170* q2;
    { V4_001A3170* p = &h->vel; float k = h->f2E4; int tt; asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q1); .set reorder } }
    { d = &v; t1 = V4Load(q1); q2 = &m2; asm { paddub tt, zero, zero } *(__int128*)d = t1; p = &v; asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, t; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q2); .set reorder } }
    { t2 = *(__int128*)q2; d2 = &b; *(__int128*)d2 = t2; }
    { V4_001A3170* d = &res; V4_001A3170* a = &h->pos; V4_001A3170* bb = &b; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(bb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
    *out = res;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cHumanCollisionRoutine_PredictNextVelocity mu_func_001A3170::cHumanCollisionRoutine_PredictNextVelocity /* merge_units */
#undef cHumanCollisionRoutine_PredictNextVelocity /* merge_units */
static inline void merge_flush_func_001A3170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3170 */

/* merge_units: begin func_001A3200 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "net_local_id.h"

#pragma push
#pragma cplusplus on
struct M4u { __int128 r0, r1, r2, r3; M4u() {} };
struct Pt { char pad[0x44]; float x, y, z; };
struct VObj { VPAD16(a) VPAD4(b) VPAD1(c) virtual int IsAlive(); };
struct Obj {
    VPAD16(a) VPAD8(b) VPAD4(c) VPAD1(d) virtual int Slot29();
    VPAD16(e) VPAD8(f) VPAD4(g) VPAD1(h) virtual M4u GetMtx();
    char pad4[0x28];
    unsigned char b2C, b2D; unsigned char b2E;
    char pad2F[0x58 - 0x2F];
    VObj* obj;
    char pad5C[0x3584 - 0x5C];
    Pt* pt;
};
extern "C" void cHuman_FigurePickupLoc(M4u* out, Obj* o); /* gsynth: defined below */
#pragma pop
typedef struct Buf_1A3200 { int w[16]; } Buf_1A3200;
typedef struct O_1A3200 { char pad[0x3464]; int h; } O_1A3200;
#if 0 /* merge_units */
extern void cHuman_FigurePickupLoc(Buf_1A3200* b, O_1A3200* o);
#endif /* merge_units */
void cHuman_FigurePickupLoc(struct M4u* out, struct Obj* o); /* merge_units */






#if 0 /* merge_units */
extern void cBackpack_SetBodyLoc(int h, Buf_1A3200* b, int f);
#endif /* merge_units */
void cBackpack_SetBodyLoc(int, void*, int); /* merge_units */





void cHuman_SetWeaponPickupLoc(O_1A3200* o)
{ extern void cHuman_FigurePickupLoc(Buf_1A3200* b, O_1A3200* o); extern void cBackpack_SetBodyLoc(int h, Buf_1A3200* b, int f); /* merge_units */
    Buf_1A3200 b;
    if (o->h) {
        cHuman_FigurePickupLoc(&b, o);
        cBackpack_SetBodyLoc(o->h, &b, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A3200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3200 */

/* merge_units: begin func_001A3250 */
#pragma push /* merge_units */
typedef struct Buf_1A3250 { int w[16]; } Buf_1A3250;
typedef struct O_1A3250 { char pad[0x3464]; int h; } O_1A3250;
#if 0 /* merge_units */
extern void cHuman_FigurePickupLoc(Buf_1A3250* b, O_1A3250* o);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cBackpack_SetBodyLoc(int h, Buf_1A3250* b, int f);
#endif /* merge_units */






extern void cBackpack_MakeInteractBox(int h);
void cHuman_TurnOnWeaponPickup(O_1A3250* o)
{ extern void cHuman_FigurePickupLoc(Buf_1A3250* b, O_1A3250* o); extern void cBackpack_SetBodyLoc(int h, Buf_1A3250* b, int f); /* merge_units */
    Buf_1A3250 b;
    if (o->h) {
        cHuman_FigurePickupLoc(&b, o);
        cBackpack_SetBodyLoc(o->h, &b, 1);
        cBackpack_MakeInteractBox(o->h);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A3250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3250 */

/* merge_units: begin func_001A32A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4u { __int128 q; };

struct Ang { float x, y, z; };
struct Fv { float x, y, z, w; };



extern "C" {
extern float COS(float);
extern float SIN(float);
extern void* cMatrix_Set_ColumnMajorForm(M4u* m, float a, float b, float c, float d, float e, float f,
                               float g, float h, float i);
extern signed char D_004EED90;
extern Ang D_004EEDA0;
extern signed char D_004EEDB0;
extern M4u D_004EEDC0;
extern V4u D_004EEDF0;
}
static inline bool Not(unsigned char v) { return !(v != 0); }
/* plain asm sq: lets the delay-slot filler move later code past it */
static inline void StR(void* d, __int128 t) { asm { sq t, 0(d) } }
#pragma opt_propagation off
extern "C" void cHuman_FigurePickupLoc(M4u* out, Obj* o)
{
    if (!D_004EED90) {
        D_004EEDA0.y = 0.0f;
        D_004EEDA0.z = 0.0f;
        D_004EEDA0.x = 1.5707964f;
        D_004EED90 = 1;
    }
    if (!D_004EEDB0) {
        float y = D_004EEDA0.y;
        float x = D_004EEDA0.x;
        float z = D_004EEDA0.z;
        float cy = COS(y);
        float sy = SIN(y);
        float cx = COS(x);
        float sx = SIN(x);
        float cz = COS(z);
        float sz = SIN(z);
        float czcy = cz * cy;
        float czsy = cz * sy;
        float szcy = sz * cy;
        float szsy = sz * sy;
        cMatrix_Set_ColumnMajorForm(&D_004EEDC0,
                          czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                          szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                          -cx * sy, sx, cx * cy);
        D_004EEDB0 = 1;
    }
    {
        V4u pos;
        V4u* pp;
        bool b;
        bool a;
        {
            M4u m = o->GetMtx();
            M4u* mp = &m;
            pp = &pos;
            __int128 t = VLoadF(&mp->r3);
            b = false;
            a = false;
            StR(pp, t);
        }
        if (!(o->b2D == 0) && !(o->b2C == 0))
            a = true;
        if (a && Not(o->b2E))
            b = true;
        if (!b && o->Slot29()) {
            bool alive = false;
            if (o->obj && o->obj->IsAlive())
                alive = true;
            if (alive) {
                Pt* p = o->pt;
                if (p) {
                    ((Fv*)&pos)->x = p->x;
                    ((Fv*)&pos)->y = p->y;
                    ((Fv*)&pos)->z = p->z;
                }
            }
        }
        V4u* d;
        __int128 tp = V4Load(&pos);
        d = &D_004EEDF0;
        asm { .set reorder } /* barrier: keeps the two address loads paired */
        {
            M4u* s = &D_004EEDC0;
            V4Store(d, tp);
            __int128 t0;
            __int128 t1;
            t0 = s->r0; t1 = s->r1; out->r0 = t0;
            t0 = s->r2; out->r1 = t1;
            t1 = s->r3; out->r2 = t0;
            out->r3 = t1;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A32A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A32A0 */

/* merge_units: begin func_001A3520 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
extern "C" {int cMessage_ctor_cMessageNameR(char **, char *);
int QueueMessage_cMessageR_cSystemP_int(char **, char * , int);
int cWeapon_HasAnyWeapons(int);
void* cMessage_dtor(void*, short);
int cWeapon_InitBackpack(int, int);
int cBackpack_AddFlakJacket(int, int, int);
int cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(char * , int, int);
int ItemInv_Any(int);
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cNetBackpackMsg_dtor();
#endif /* merge_units */
void* cNetBackpackMsg_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001A3520 { extern "C" void cNetBackpackMsg_dtor(); } /* merge_units */
#define cNetBackpackMsg_dtor mu_func_001A3520::cNetBackpackMsg_dtor /* merge_units */




extern "C" void cNetBackpackMsg_Clone();
extern "C" void cNetBackpackMsg_Pack();
extern "C" void cNetBackpackMsg_GetMsgId();
extern "C" void cNetMsg_Pack();
void * const cNetBackpackMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetBackpackMsg_dtor, (void*)cNetBackpackMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetBackpackMsg_Pack, (void*)cNetBackpackMsg_GetMsgId };
#if 0 /* merge_units */
extern char cNetMsg_vtable;
#endif /* merge_units */
extern char cNetMsg_vtable []; /* merge_units */
#define cNetMsg_vtable (*(char*)&cNetMsg_vtable) /* merge_units */




extern char cNetBackpackMsg_m_Name;
}
#pragma opt_common_subs off
extern "C" void cHuman_SetupWeaponPickup(char * arg0) {
    char * sp40[12];
    int x; int inv;
    if (F_(arg0, 0x3464, int) == 0) {
        inv = F_(arg0, 0x3524, int);
        x = F_(arg0, 0x33A0, int);
        bool ok; if (!cWeapon_HasAnyWeapons(inv) && !x) { ok = F_(arg0, 0x2D, unsigned char) && F_(arg0, 0x2C, unsigned char) && !F_(arg0, 0x2E, unsigned char) && F_(arg0, 0x3468, unsigned char); if (!ok && !ItemInv_Any(F_(arg0, 0x3528, int))) return; } {
        if (F_(arg0, 0x14, unsigned char) != 0) {
            F_(arg0, 0x3464, int) = cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(arg0, 1, 0);
            cWeapon_InitBackpack(inv, F_(arg0, 0x3464, int));
            if (x != 0) {
                cBackpack_AddFlakJacket(F_(arg0, 0x3464, int), x, F_(arg0, 0x339C, int));
            }
            unsigned char on = *(volatile unsigned char*)&cDME_m_bIsMultiplayer; if (on != 0) { int h; int id; int a = cDME_m_nConnectionIndex; if (on) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); id = cDME_m_nClientIndex; } else id = 0;
                h = F_(arg0, 0x3464, int);
                cMessage_ctor_cMessageNameR(sp40, &cNetBackpackMsg_m_Name);
                sp40[0] = &(*(char*)cNetBackpackMsg_vtable);
                F_(sp40, 0x28, int) = h;
                F_(sp40, 0x20, signed char) = 4;
                F_(sp40, 0x2C, int) = id;
                F_(sp40, 0x24, signed char) = 0;
                QueueMessage_cMessageR_cSystemP_int(sp40, arg0, 0);
                sp40[0] = &cNetMsg_vtable;
                cMessage_dtor(sp40, 0);
            }
        }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetBackpackMsg_dtor /* merge_units */
#undef cNetMsg_vtable /* merge_units */
static inline void merge_flush_func_001A3520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3520 */

/* merge_units: begin func_001A36C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetBackpackMsg_dtor, cNetBackpackMsg_vtable, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001A36C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A36C0 */

/* merge_units: begin func_001A3730 */
#pragma push /* merge_units */
typedef struct Human3468 {
    char pad[0x3468];
    unsigned char flagA;
    unsigned char flagB;
    char pad2[0x3528 - 0x346A];
    int handle;
} Human3468;

extern int ItemInv_Any(int handle);




/* True when neither flag is set and ItemInv_Any(handle) returns 0 (as a byte). */
int cHuman_CanPackBeDeleted(Human3468* h) {
    int result = !(h->flagA != 0 || h->flagB != 0);
    if (result) {
        result = (unsigned char)ItemInv_Any(h->handle) == 0;
    }
    return result;
}
static inline void merge_flush_func_001A3730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3730 */

/* merge_units: begin func_001A3780 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Actor_EnterDeadState: block actions, drop held items, clear motion state and broadcast the death message */
#define AP(o) (*(char**)(a + (o)))
#define PI(p, o) (*(int*)((char*)(p) + (o)))
#define PB(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define PF(p, o) (*(float*)((char*)(p) + (o)))
#define PP(p, o) (*(char**)((char*)(p) + (o)))
struct V4_001A3780 { float x, y, z, w; } __attribute__((aligned(16)));
class VO {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual unsigned char IsHeld();
};
extern "C" {
#if 0 /* merge_units */
extern V4_001A3780 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V4_001A3780*)&D_004E1D90) /* merge_units */

extern char D_004DA950[];
extern char nMSGLIB_cCharEventMsg_mName[];
void AnimPriority_Helper0(void* p, int index, unsigned char on);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper2(void* p, int index, int v);
unsigned char AnimPriority_Helper3(void* bits, int index);
void cWeapon_RetractTaser(void* w);
void cHuman_SetupWeaponPickup(char* a);



#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* e, char* t);
#endif /* merge_units */
namespace mu_func_001A3780 { extern "C" void cMessage_ctor_cMessageNameR(void* e, char* t); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A3780::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* e, char* t, int f);
#endif /* merge_units */
namespace mu_func_001A3780 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* e, char* t, int f); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001A3780::QueueMessage_cMessageR_cSystemP_int /* merge_units */




void* cMessage_dtor(void* e, short f);




void Actor_EnterDeadState(char* a);
}
static inline void APri(char* a, int k, int on)
{
    char* p = a + 0x320C;
    unsigned char o = AnimPriority_Helper3(p + 0xC, k);
    AnimPriority_Helper2(p + 4, k, on);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, k, o);
}
/* second site: same as APri, with the Helper3 argument address formed before the index */
static inline void APri2(char* a, int k, int on)
{
    char* p = a + 0x320C;
    char* q = p + 0xC;
    unsigned char o;
    asm volatile { .set noreorder; .set reorder } // scheduling barrier: retail sets up a0 before a1 at this site
    o = AnimPriority_Helper3(q, k);
    AnimPriority_Helper2(p + 4, k, on);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, k, o);
}
static inline V4_001A3780& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
static inline bool FTest(int w, int n) { return ((w >> n) & 1) != 0; }
struct Ev30 { char c[0x30]; };
struct V2 { float x, y; V2(float a, float b) { x = a; y = b; } };
// 128-bit lq/sq quadword copy idiom
static inline void GV(void* d0, void* s0) { void* d = d0; __int128 q; void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void SetF(char* p, float v) { *(float*)p = v; }
static inline void SetF2(char* p, float x, float y) { ((float*)p)[0] = x; ((float*)p)[1] = y; }

#pragma opt_propagation off
void Actor_EnterDeadState(char* a)
{
    APri(a, 27, 0);
    if (FTest(PI(a, 0x3210), 31)) return;
    APri2(a, 31, 1);
    cWeapon_RetractTaser(AP(0x3524));
    if (!((VO*)AP(0x58))->IsHeld()) cHuman_SetupWeaponPickup(a);
    GV(a + 0x31C0, &Zero());
    SetF(a + 0x31D0, 0.0f); SetF(a + 0x31D4, 0.0f);
    PB(a, 0x31B7) = 0;
    {
        Ev30 e;
        char* p = e.c;
        cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
        PP(p, 0) = D_004DA950;
        PI(p, 0x24) = 16;
        PI(p, 0x28) = -1;
        PI(p, 0x2C) = 0;
        QueueMessage_cMessageR_cSystemP_int(p, AP(0x58), 0);
        PP(&e, 0) = D_004DA950;
        cMessage_dtor(p, 0);
    }
    if (AP(0x3310)) {
        bool f = false;
        VO* o = (VO*)AP(0x58);
        if (o && o->IsHeld()) f = true;
        if (!f || !PB(a, 20)) { char* t = AP(0x3310); PB(t, 20) = 1; }
    }
}
#undef D_004E1D90 /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001A3780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3780 */

/* merge_units: begin func_001A3980 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off
static inline void V4Copy_001A3980(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void V4CopySD(void* d0, const void* s0) { const void* s = s0; __int128 q; void* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void V4StoreVF0_001A3980(void* d) { asm { sqc2 vf0, 0(d) } }
#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = ckc_s[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }


typedef struct Str_L { char d[0x9C]; } Str_L;
typedef struct {
    char pad0[0x48];
    Str_L s48;
    Str_L sE4;
    char pad180[0x10];
} __attribute__((aligned(16))) Req_L;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_L s78;
    Str_L s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_L;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_L s78;
    Str_L s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_L;
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_L;
typedef struct Plc_L { Q_L q; Q_L p; } Plc_L;
typedef struct Plc3_L { Q_L q; Q_L p; Q_L r; } Plc3_L;
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx_L;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct Root_L { char pad[0x160]; int f160; } Root_L;
typedef struct Lnk_L { char pad[0xC]; int fC; } Lnk_L;
typedef struct Ev_L { char pad[0x24]; int type; } Ev_L;
typedef struct Phys_L {
    char pad0[0x14]; unsigned char f14; char pad15[3]; char mode[0x38 - 0x18]; int f38; char pad3C[0xDD - 0x3C];
    unsigned char bDD; char padDE[0xE4 - 0xDE]; float fE4; char padE8[0x374 - 0xE8];
    float f374; char pad378[0x3D0 - 0x378]; unsigned char b3D0; char pad3D1[2]; unsigned char b3D3;
    char pad3D4[0x9C0 - 0x3D4]; unsigned char b9C0;
} Phys_L;

struct Ctl_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer();
};

typedef struct Act_L {
    char pad0[0x14]; unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    char sys[0x3204 - 0x2EC0];
    int f3204; char pad3208[4];
    char prio[4]; int f3210; char pad3214[0x3248 - 0x3214];
    int f3248; int f324C; char pad3250[0x326B - 0x3250];
    unsigned char b326B; char pad326C[0x3290 - 0x326C];
    Root_L* r3290; Root_L* r3294; char pad3298[0x3310 - 0x3298];
    union { Phys_L* phys; void* physv; }; char pad3314[0x33CC - 0x3314];
    int id; char f33D0[0x33E0 - 0x33D0]; float f33E0; unsigned char f33E4; char pad33E5[3]; unsigned char b33E8; char pad33E9[0x3474 - 0x33E9];
    void* f3474; Lnk_L* f3478; int f347C; char pad3480[0x3524 - 0x3480];
    int inv;
} Act_L;

#define MSG_HDR \
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3]
typedef struct Msg4_L { MSG_HDR; int f24; int f28; void* f2C; } Msg4_L;

extern "C" {
extern char gGameSystem[];
extern char D_004DAE30[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char D_0049E1C8[]; extern char D_0049D920[]; extern char D_0049E1D0[]; extern char D_0049E1E0[];
extern char D_0049E1E8[]; extern char D_0049E1F8[];
extern char D_004F24B0[]; extern char D_004F1E30[];
extern char D_0049DD50[];
extern int D_0049D040; extern int D_0049D048;
extern signed char D_0049D023;
extern float D_004A03E0; extern float cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
void cSndFx_ctor_int_charP_cGOBJP_int(Req_L* r, int a, char* b, int c, int d);
void cPlaySoundMsg_ctor_cSndFxR(void* e, void* r, void* owner);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_L* e, void* r, void* owner);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* tgt, int n);
#endif /* merge_units */
namespace mu_func_001A3980 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* tgt, int n); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001A3980::QueueMessage_cMessageR_cSystemP_int /* merge_units */






void* cFileMan_dtor(void* s, short flag);
void* cMessage_dtor(void* m, short flag);





#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
namespace mu_func_001A3980 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A3980::cMessage_ctor_cMessageNameR /* merge_units */






void cModeSwitch_WithHistory_12_ActivateMode_uint_2(void* p, int b);
void cModeSwitch_WithHistory_12_DeactivateMode(void* p, int b);
void cHumanCollisionRoutine_GetWaterDepth(Phys_L* p);
void cGameSystem_PopWeaponCam(void* w);
void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
int* nSfxLoader_GetHandle(int k);
void* cSKM_GOBJ_GetSkeleton_void(void* o);
void SfxParticleEffect_int_cVectorR_cVectorR(int def, void* a, void* b);
Q_L* cSkaAnimAnchor_GetRotation(Root_L* r);
void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(Root_L* r, const void* q);
void cSkaAnimAnchor_SetRotation(Root_L* r, const Q_L& q);
Root_L* cHuman_GetFloorAnchor_void(Act_L* a);
Root_L* cHuman_GetLedgeAnchor_void_2(Act_L* a);
Q_L cQuaternion_GetRotated(Q_L* b, const Q_L* c);
float Libc_Cosf(float);
float Libc_Sinf(float);
void cWeapon_StoreWeapon_void(int inv);
void cWeapon_DrawLastWeaponUsed(int inv);
void cWeapon_Throw(int inv, float a, int* id, void* p);
void cWeapon_ReloadThrow(int inv);
void cGameSystem_PopCamera(void* w);
void* cSkaSystem_GetAnimation(void* s, Name_L* n);
void* cSkaParams_Skeleton(void* p);
int cSkeleton_GetSkeletonData(void* p);
Plc_L cSkaAnim_GetLastFrameRootTransform(void* node, int k);
#if 0 /* merge_units */
void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s);
#endif /* merge_units */
void cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_001A3980 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001A3980::cQuatVec_ctor_cQuatVecR /* merge_units */


#if 0 /* merge_units */
void cQuatVec_GetUnit(Plc_L* p);
#endif /* merge_units */
void cQuatVec_GetUnit(void*); /* merge_units */
namespace mu_func_001A3980 { extern "C" void cQuatVec_GetUnit(Plc_L* p); } /* merge_units */
#define cQuatVec_GetUnit mu_func_001A3980::cQuatVec_GetUnit /* merge_units */





#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r);
#endif /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*); /* merge_units */
namespace mu_func_001A3980 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001A3980::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


Q_L* cQuatVec_Rotation(void* p);
void* cMatrix_GetXAxis(Mtx_L* m);
void* cMatrix_GetYAxis_19D190(Mtx_L* m);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(Q_L* d, void* s);
#endif /* merge_units */
namespace mu_func_001A3980 { extern "C" void cVector_ctor_cVectorR(Q_L* d, void* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001A3980::cVector_ctor_cVectorR /* merge_units */


float cVector_Z_void(Q_L* v);
float nSFOMath_GetZRotationFromXAxis(Q_L* v);
float nSFOMath_GetZRotationFromYAxis(Q_L* v);
void cHuman_LadderClearOneRungOff(Act_L* a);
void cHuman_HandleLadderStepEvent(Act_L* a);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(void*, void*); /* merge_units */
namespace mu_func_001A3980 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace mu_func_001A3980::cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */


Plc_L* cSkaAnimAnchor_GetTransform(Root_L* r);
void cSkaParams_SetSliderValue_int_float(float f, void* ch, int k);
void* cSkaSystem_GetAnchor(void* sys, int* key);
void cSkaAnimAnchor_DetachChildren(void* r);
void cSkaAnimAnchor_AttachChild(void* a, void* b, int f);
int cMatrix_GetYAxis(void* p);
void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(int* it, int v);
void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(int* it, int v);
#if 0 /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(int* a, int* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001A3980 { extern "C" int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(int* a, int* b); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe mu_func_001A3980::cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe /* merge_units */





#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(int* a);
#endif /* merge_units */
Iter* cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(Iter* it); /* merge_units */
namespace mu_func_001A3980 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(int* a); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc mu_func_001A3980::cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc /* merge_units */





int* cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(int* a);
void** cTreeNode_cSkaSystemPtr_Data(int v);
#if 0 /* merge_units */
void Actor_EnterDeadState(Act_L* a);
#endif /* merge_units */
namespace mu_func_001A3980 { extern "C" void Actor_EnterDeadState(Act_L* a); } /* merge_units */
#define Actor_EnterDeadState mu_func_001A3980::Actor_EnterDeadState /* merge_units */






void cSkeleton_GetBoneToWorldMatrix(Plc3_L* out, void* m, signed char k);
}

static inline void Prio_L(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}

#define SND(T, NAME, IMM) \
    { \
        Req_L req; \
        Snd_L ev; \
        cSndFx_ctor_int_charP_cGOBJP_int(&req, T, NAME, 0, 0); \
        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, a); \
        ev.flag = 1; \
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, IMM); \
        ev.vt = D_004DAE30; \
        cFileMan_dtor(&ev.s114, -1); \
        cFileMan_dtor(&ev.s78, -1); \
        cMessage_dtor(&ev, 0); \
        cFileMan_dtor(&req.sE4, -1); \
        cFileMan_dtor(&req.s48, -1); \
    }
#define SNDP(PRESET) \
    { \
        Snd_L ev; \
        void* pr = PRESET; \
        cPlaySoundMsg_ctor_cSndFxR(&ev, pr, a); \
        ev.flag = 1; \
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0); \
        ev.vt = D_004DAE30; \
        cFileMan_dtor(&ev.s114, -1); \
        cFileMan_dtor(&ev.s78, -1); \
        cMessage_dtor(&ev, 0); \
    }

static inline void SendC_L(Act_L* a, int kind)
{
    Msg4_L m;
    Msg4_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    p->vtable = D_004DA950;
    p->f24 = kind;
    p->f28 = -1;
    p->f2C = 0;
    QueueMessage_cMessageR_cSystemP_int(p, a->ctl, 0);
    m.vtable = D_004DA950;
    cMessage_dtor(&m, 0);
}
static inline void SendCI_L(Act_L* a, int kind)
{
    Msg4_L m;
    Msg4_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    p->vtable = D_004DA950;
    p->f24 = kind;
    p->f28 = -1;
    p->f2C = 0;
    { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, a->ctl, one); }
    m.vtable = D_004DA950;
    cMessage_dtor(&m, 0);
}
static inline void SendL_L(Act_L* a, int kind, Act_L* arg)
{
    Msg4_L m;
    Msg4_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    p->vtable = D_004DA950;
    p->f24 = kind;
    p->f28 = -1;
    p->f2C = arg;
    { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, a->f3474, one); }
    m.vtable = D_004DA950;
    cMessage_dtor(&m, 0);
}
struct MsgT_L {
    Msg4_L m;
    MsgT_L(int kind, void* arg) { Msg4_L* p = &m; cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName); p->vtable = D_004DA950; p->f24 = kind; p->f28 = -1; p->f2C = arg; }
    void SendLnk(Act_L* a) { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, a->f3474, one); }
    void SendCtl(Act_L* a) { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, a->ctl, one); }
    void SendCtlN(Act_L* a) { QueueMessage_cMessageR_cSystemP_int(&m, a->ctl, 1); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MsgT_L() { m.vtable = D_004DA950; cMessage_dtor(&m, 0); }
};
static inline bool IsPlayer_L(Act_L* a) { unsigned char r = 0; Ctl_L* c = a->ctl; if (c && c->IsPlayer()) r = 1; return r; }
static inline bool PhysOn_L(Act_L* a) { unsigned char r = 0; Phys_L* p = *(Phys_L* volatile*)&a->phys; if (p && p->bDD) r = 1; return r; }

static inline void CopyQ_L(Q_L* d, const Q_L& s) { V4Copy_001A3980(d, &s); }
static inline Q_L* CopyQR_L(Q_L* d, const Q_L& s) { V4Copy_001A3980(d, &s); return d; }
static inline void SetIdent_L(Q_L* d) { Q_L t; V4StoreVF0_001A3980(&t); CopyQR_L(d, t); }
static inline Q_L QIdent_L() { Q_L t; V4StoreVF0_001A3980(&t); return t; }
static inline void Reset_L(Root_L* r, Act_L* a, const Q_L* off) { cSkaAnimAnchor_SetRotation(r, cQuaternion_GetRotated(cSkaAnimAnchor_GetRotation(cHuman_GetLedgeAnchor_void_2(a)), off)); }
static inline void Reset3_L(Root_L* r, Act_L* a, const Q_L* off) { Reset_L(r, a, off); }
static inline void Reset2_L(Root_L* r, Act_L* a, const Q_L* off) { Reset3_L(r, a, off); }
static inline void EdgeAlign_L(Act_L* a, const Q_L& off)
{
    const Q_L* o = &off;
    Reset2_L(cHuman_GetFloorAnchor_void(a), a, &off);
}
struct V3_L { float x, y, z, w; V3_L(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; } } __attribute__((aligned(16)));
struct AA_L {
    float x, y, z, a;
    AA_L(const V3_L& v, float an) { x = v.x; y = v.y; z = v.z; a = an; }
    AA_L(float vx, float vy, float vz, float an) { x = vx; y = vy; z = vz; a = an; }
} __attribute__((aligned(16)));
struct QA_L {
    float x, y, z, w;
    QA_L(const AA_L& aa) {
        float h = 0.5f * aa.a;
        float c = Libc_Cosf(h);
        float s = Libc_Sinf(h);
        w = c;
        x = s * aa.x;
        y = s * aa.y;
        z = s * aa.z;
    }
} __attribute__((aligned(16)));
struct Act_L;
static inline void Chan05_L(Act_L* x) { char* sys = x->sys; cSkaParams_SetSliderValue_int_float(0.5f, sys + 0x10, 0xE); }

static inline bool LnkIsA_L(Lnk_L* l, Act_L* a) { return l->fC == a->f347C; }
static inline bool LinkOk_L(Act_L* a) { return !a->f3478 || LnkIsA_L(a->f3478, a); }
static inline Lnk_L* Link_L(Act_L* a) { return LinkOk_L(a) ? a->f3478 : 0; }
static inline void SetOri_L(Root_L* r, const QA_L& q) { cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(r, &q); }
static inline void VPC_L(Plc_L* d, const Plc_L& s) { cQuatVec_ctor_cQuatVecR(d, (Plc_L*)&s); }
static inline void NodeQ_L(Q_L* out, Act_L* a)
{
    char* sys = a->sys;
    Plc_L plc;
    Name_L nm;
    NAME_COPY(nm.c, D_0049DD50)
    void* nd = cSkaSystem_GetAnimation(sys, &nm);
    if (nd) {
        VPC_L(&plc, cSkaAnim_GetLastFrameRootTransform(nd, cSkeleton_GetSkeletonData(cSkaParams_Skeleton(sys + 0x10))));
    } else {
        cQuatVec_GetUnit(&plc);
    }
    CopyQ_L(out, plc.q);
}
static inline Q_L QMul_L(const Q_L* pq, const Q_L* lp)
{
    Q_L t;
    Q_L* tp = &t;
    asm {
        lqc2 vf1, 0x0(pq)
        lqc2 vf2, 0x0(lp)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(tp)
    }
    return t;
}
static inline void QMulTo_L(Q_L* out, const Q_L* pq, const Q_L& l)
{
    Q_L t;
    Q_L* tp = &t;
    const Q_L* lp = &l;
    asm {
        lqc2 vf1, 0x0(pq)
        lqc2 vf2, 0x0(lp)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(tp)
    }
    CopyQ_L(out, t);
}
static inline void Rel_L(Q_L* rq, Root_L* r1, const Q_L& lq) { const Q_L* q = cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r1)); QMulTo_L(rq, q, lq); }
static inline float Yaw_L(const Q_L* rp)
{
    Mtx_L m;
    Mtx_L* mp = &m;
    asm {
        lqc2 vf1, 0x0(rp)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(mp)
        sqc2 vf8, 0x0(mp)
        sqc2 vf9, 0x10(mp)
        sqc2 vf10, 0x20(mp)
    }
    {
        Q_L va;
        Q_L vb;
        cVector_ctor_cVectorR(&va, cMatrix_GetXAxis(mp));
        cVector_ctor_cVectorR(&vb, cMatrix_GetYAxis_19D190(mp));
        if (cVector_Z_void(&va) < cVector_Z_void(&vb)) return nSFOMath_GetZRotationFromXAxis(&va);
        return nSFOMath_GetZRotationFromYAxis(&vb);
    }
}

struct NameC_L {
    char c[0x30];
    NameC_L(char* s) { NAME_COPY(c, s) }
} __attribute__((aligned(16)));
struct PlcR_L {
    Q_L q;
    Q_L p;
    PlcR_L() { cQuatVec_GetUnit((Plc_L*)this); }
    PlcR_L(const Plc_L& s) { cQuatVec_ctor_cQuatVecR((Plc_L*)this, (Plc_L*)&s); }
    PlcR_L(void* nd, int m) { Set(nd, m); }
    void Set(void* nd, int m) { VPC_L((Plc_L*)this, cSkaAnim_GetLastFrameRootTransform(nd, m)); }
};
static inline PlcR_L NodePlc_L(char* sys, const NameC_L& nm)
{
    void* nd = cSkaSystem_GetAnimation(sys, (Name_L*)&nm);
    if (nd) return PlcR_L(nd, cSkeleton_GetSkeletonData(cSkaParams_Skeleton(sys + 0x10)));
    return PlcR_L();
}
struct MtxQ_L {
    float m[4][4];
    MtxQ_L(const Q_L& q)
    {
        MtxQ_L* mp = this;
        const Q_L* rp = &q;
        asm {
            lqc2 vf1, 0x0(rp)
            vadd.xyzw vf2, vf1, vf1
            vaddw.xyz vf3, vf0, vf0w
            vmulx.w vf8, vf0, vf0x
            vmulx.w vf9, vf0, vf0x
            vmuly.xyzw vf5, vf1, vf2y
            vmulz.xyzw vf6, vf1, vf2z
            vmulx.xyzw vf4, vf1, vf2x
            vmulx.w vf10, vf0, vf0x
            vsubay.x ACC, vf3, vf5y
            vmsubz.x vf8, vf3, vf6z
            vsubw.x vf9, vf5, vf6w
            vaddw.x vf10, vf6, vf5w
            vaddw.y vf8, vf4, vf6w
            vsubax.y ACC, vf3, vf4x
            vmsubz.y vf9, vf3, vf6z
            vsubw.y vf10, vf6, vf4w
            vsubw.z vf8, vf4, vf5w
            vaddw.z vf9, vf5, vf4w
            vsubax.z ACC, vf3, vf4x
            vmsuby.z vf10, vf3, vf5y
            sqc2 vf0, 0x30(mp)
            sqc2 vf8, 0x0(mp)
            sqc2 vf9, 0x10(mp)
            sqc2 vf10, 0x20(mp)
        }
    }
    float Yaw()
    {
        Q_L va;
        Q_L vb;
        cVector_ctor_cVectorR(&va, cMatrix_GetXAxis((Mtx_L*)this));
        cVector_ctor_cVectorR(&vb, cMatrix_GetYAxis_19D190((Mtx_L*)this));
        if (cVector_Z_void(&va) < cVector_Z_void(&vb)) return nSFOMath_GetZRotationFromXAxis(&va);
        return nSFOMath_GetZRotationFromYAxis(&vb);
    }
} __attribute__((aligned(16)));

static inline void RelW_L(Q_L* rq, Root_L* r1, const Q_L& lq) { Rel_L(rq, r1, lq); }
extern "C" int AnimToken_Handle(Act_L* a, Ev_L* e)
{
    switch (e->type) {
    case 0x1:
    case 0x2:
        Prio_L(a->prio, 2, 1);
        if (((a->f3204 >> 2) & 1) || ((a->f3204 >> 1) & 1)) {
            a->f3248 &= ~4;
        } else {
            a->f3248 |= 4;
        }
        a->f3248 &= ~8;
        if (a->phys) a->phys->f38 |= 2;
        break;
    case 0x3:
        if (a->phys) {
            if (PhysOn_L(a)) {
                Phys_L* p = a->phys;
                bool mv = p->fE4 != cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
                cHumanCollisionRoutine_GetWaterDepth(a->phys);
                if (!mv) {
                    SND(1, ((a->f3248 >> 2) & 1) == 0 ? D_0049E1C8 : D_0049D920, 0)
                }
                if (mv) SND(0, D_0049E1D0, 0)
            }
        }
        break;
    case 0x4:
        a->f3248 |= 8;
        break;
    case 0x5:
        if (a->phys) a->phys->f38 |= 4;
        break;
    case 0x6:
    case 0x7:
        Prio_L(a->prio, 2, 0);
        a->f3248 &= ~4;
        a->f3248 &= ~8;
        if (a->phys) {
            a->phys->f38 &= ~2;
            a->phys->f38 &= ~4;
        }
        break;
    case 0x9:
    case 0xA:
        Prio_L(a->prio, 4, 1);
        break;
    case 0xB:
        SND(1, D_0049E1E0, 1)
        break;
    case 0xC:
        a->f3248 |= 0x4000;
        break;
    case 0xF:
        a->f3248 &= ~0x4000;
        if (a->phys) a->phys->b9C0 = 0;
    case 0xD:
        if (e->type != 0xF) break;
    case 0xE:
        Prio_L(a->prio, 4, 0);
        break;
    case 0x10:
        Prio_L(a->prio, 5, 1);
        break;
    case 0x11:
    case 0x13:
        if (a->phys) a->phys->b9C0 = 0;
        if (e->type != 0x13) break;
    case 0x12:
        Prio_L(a->prio, 5, 0);
        if (a->phys) a->phys->f374 = D_004A03E0;
        break;
    case 0x94:
        Prio_L(a->prio, 0x17, 1);
        break;
    case 0x95:
    case 0x97:
        Prio_L(a->prio, 0x17, 0);
        if (e->type != 0x97) break;
    case 0x96:
        { Phys_L* p = a->phys; p->b3D0 = 1; }
        cGameSystem_PopWeaponCam(gGameSystem);
        a->b33E8 = 0;
        break;
    case 0x98: {
        void* o;
        if ((o = nGobjManager_LookupGOBJ_cObjectIdR(&a->id)) != 0) {
            int def = *nSfxLoader_GetHandle(0x19);
            Q_L dir;
            Plc3_L t;
            Q_L pos;
            cSkeleton_GetBoneToWorldMatrix(&t, cSKM_GOBJ_GetSkeleton_void(o), D_0049D023);
            V4CopySD(&pos, &t.p);
            if (def > -1) SfxParticleEffect_int_cVectorR_cVectorR(def, &dir, &pos);
            SNDP(D_004F24B0)
        }
        break;
    }
    case 0x99:
        SNDP(D_004F1E30)
        break;
    case 0x14:
        Prio_L(a->prio, 7, 1);
        Prio_L(a->prio, 6, 1);
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 5);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 1);
        }
        QueueMessage_cMessageR_cSystemP_int(&MsgT_L(6, 0).m, a->ctl, 0);
        break;
    case 0x15: {
        void* q = cSkaAnimAnchor_GetRotation(a->r3294);
        Root_L* r = a->r3290;
        cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(r, q);
        r->f160 = 0;
        break;
    }
    case 0x16:
    case 0x18:
        Prio_L(a->prio, 7, 0);
        Prio_L(a->prio, 6, 0);
        if (a->phys) {
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 5);
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 1);
        }
        if (e->type != 0x18) break;
    case 0x17:
        break;
    case 0x19:
        Prio_L(a->prio, 8, 1);
        Prio_L(a->prio, 6, 1);
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 5);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 1);
        }
        break;
    case 0x1A:
    case 0x1C:
        Prio_L(a->prio, 8, 0);
        Prio_L(a->prio, 6, 0);
        if (a->phys) {
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 5);
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 1);
        }
        if (e->type != 0x1C) break;
    case 0x1B:
        break;
    case 0x1D:
        Prio_L(a->prio, 9, 1);
        break;
    case 0x1E:
    case 0x20:
        Prio_L(a->prio, 9, 0);
        break;
    case 0x21:
        Prio_L(a->prio, 0xA, 1);
        break;
    case 0x22:
    case 0x24:
        Prio_L(a->prio, 0xA, 0);
        break;
    case 0x25:
        Prio_L(a->prio, 0xB, 1);
        if (a->phys) a->phys->b9C0 = 0;
        break;
    case 0x26:
    case 0x28:
        Prio_L(a->prio, 0xB, 0);
        a->f3248 |= 0x8000;
        if (e->type != 0x28) break;
    case 0x27:
        a->f3248 &= ~0x8000;
        break;
    case 0x3D:
        Prio_L(a->prio, 0x13, 1);
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 5);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 3);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 2);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xB);
        }
        cWeapon_StoreWeapon_void(a->inv);
        break;
    case 0x29:
    case 0x2E:
    case 0x33:
    case 0x38:
        Prio_L(a->prio, 1, 1);
        switch (e->type) {
        case 0x29:
            if (a->b14) {
                if (IsPlayer_L(a)) {
                    if (a->phys) a->phys->b3D3 = 1;
                }
            }
            break;
        case 0x2E:
            a->f3248 |= 0x20;
            if (a->b14) {
                if (IsPlayer_L(a)) {
                    if (a->phys) a->phys->b3D3 = 1;
                }
            }
            break;
        case 0x38:
            a->f3248 |= 0x80;
            break;
        case 0x33:
            a->f3248 |= 0x40;
            break;
        }
        break;
    case 0x2A:
    case 0x2F:
    case 0x34:
    case 0x39:
    case 0x3E:
    case 0x42:
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 3);
        switch (e->type) {
        case 0x39:
        case 0x3E:
            EdgeAlign_L(a, QIdent_L());
            break;
        case 0x2A:
            EdgeAlign_L(a, QIdent_L());
            break;
        case 0x2F:
            EdgeAlign_L(a, QIdent_L());
            break;
        case 0x34: {
            float an = 3.1415927f;
        QA_L q(AA_L(V3_L(0.0f, 0.0f, 1.0f), an));
            EdgeAlign_L(a, *(Q_L*)&q);
            break;
        }
        case 0x42: {
            Root_L* r0 = a->r3290;
            Root_L* r1 = a->r3294;
            char* sys = a->sys;
            Q_L lq;
            Q_L rq;
            CopyQ_L(&lq, NodePlc_L(sys, NameC_L(D_0049DD50)).q);
            RelW_L(&rq, r1, lq);
            SetOri_L(r0, QA_L(AA_L(0.0f, 0.0f, 1.0f, MtxQ_L(rq).Yaw())));
            r0->f160 = 0;
            break;
        }
        }
        break;
    case 0x2B:
    case 0x2D:
    case 0x30:
    case 0x32:
    case 0x35:
    case 0x37:
    case 0x3A:
    case 0x3C:
    case 0x3F:
    case 0x41:
    case 0x43:
    case 0x45:
        switch (e->type) {
        case 0x2B: case 0x30: case 0x35: case 0x3A: case 0x2D: case 0x32: case 0x37: case 0x3C:
            Prio_L(a->prio, 1, 0);
            break;
        case 0x3F: case 0x43: case 0x41: case 0x45:
            Prio_L(a->prio, 0x13, 0);
            break;
        }
        a->f3248 |= 0x10;
        switch (e->type) {
        case 0x35: case 0x37:
            a->f3248 &= ~0x40;
            break;
        case 0x30: case 0x32:
            a->f3248 &= ~0x20;
            break;
        case 0x3A: case 0x3C:
            a->f3248 &= ~0x80;
            break;
        }
        switch (e->type) {
        case 0x35: case 0x43: case 0x37: case 0x45:
            if (a->phys) {
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 5);
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 2);
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xB);
            }
            break;
        case 0x3A: case 0x3F: case 0x3C: case 0x41:
            if (a->phys) {
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 2);
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xB);
            }
            break;
        case 0x2B: case 0x30: case 0x2D: case 0x32:
            if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 5);
            break;
        }
        if (a->f3474) {
            signed char k;
            switch (e->type) {
            case 0x2B: case 0x30: case 0x35: case 0x3A: case 0x3F: case 0x43:
                k = 0xF;
                break;
            case 0x2D: case 0x32: case 0x37: case 0x3C: case 0x41: case 0x45:
                k = 0xD;
                break;
            default:
                k = 0xF;
                break;
            }
            MsgT_L(k, a).SendLnk(a);
            a->f3474 = 0;
        }
        if (a->b326B) {
            if (IsPlayer_L(a) && a->b14) {
                cGameSystem_PopCamera(gGameSystem);
                a->b326B = 0;
            }
        }
        switch (e->type) {
        case 0x2B: case 0x30: case 0x35: case 0x3A: case 0x2D: case 0x32: case 0x37: case 0x3C:
            break;
        case 0x3F: case 0x43: case 0x41: case 0x45:
            cWeapon_DrawLastWeaponUsed(a->inv);
            break;
        }
        if (e->type != 0x2D && e->type != 0x32 && e->type != 0x37 && e->type != 0x3C && e->type != 0x41 && e->type != 0x45) break;
    case 0x2C:
    case 0x31:
    case 0x36:
    case 0x3B:
    case 0x40:
    case 0x44:
        a->f3248 &= ~0x10;
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 3);
        break;
    case 0x63:
    case 0x64:
        Prio_L(a->prio, 0x14, 1);
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xB);
            if (e->type == 0x64) a->phys->f38 |= 8;
        }
        cWeapon_StoreWeapon_void(a->inv);
        break;
    case 0x67:
        if (a->f3474) MsgT_L(0xE, 0).SendLnk(a);
        break;
    case 0x6B:
        Prio_L(a->prio, 0x11, 1);
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xB);
        cWeapon_StoreWeapon_void(a->inv);
        break;
    case 0x6C:
        Prio_L(a->prio, 0x12, 1);
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xB);
        cWeapon_StoreWeapon_void(a->inv);
        break;
    case 0x66:
        EdgeAlign_L(a, QIdent_L());
        break;
    case 0x6D: {
        float an = 3.1415927f;
        QA_L q(AA_L(V3_L(0.0f, 0.0f, 1.0f), an));
        EdgeAlign_L(a, *(Q_L*)&q);
        break;
    }
    case 0x68:
    case 0x6A:
    case 0x6E:
    case 0x70:
        switch (e->type) {
        case 0x68: case 0x6A:
            Prio_L(a->prio, 0x14, 0);
            a->f324C &= ~1;
            if (a->phys) a->phys->f38 &= ~8;
            break;
        case 0x6E: case 0x70:
            Prio_L(a->prio, 0x11, 0);
            Prio_L(a->prio, 0x12, 0);
            if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 5);
            break;
        }
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xB);
        switch (e->type) {
        case 0x6E: case 0x70:
            break;
        case 0x68:
            if (a->f3474) {
                MsgT_L(0xF, a).SendLnk(a);
                a->f3474 = 0;
            }
            break;
        case 0x6A:
            if (a->f3474) {
                MsgT_L(0xD, a).SendLnk(a);
                a->f3474 = 0;
            }
            break;
        }
        if (IsPlayer_L(a) && a->b14 && a->b326B) {
            cGameSystem_PopCamera(gGameSystem);
            a->b326B = 0;
        }
        cWeapon_DrawLastWeaponUsed(a->inv);
        switch (e->type) {
        case 0x6A:
            break;
        }
        break;
    case 0x46:
        Prio_L(a->prio, 0x10, 1);
        Prio_L(a->prio, 0xC, 1);
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 9);
        MsgT_L(0xA, 0).SendCtlN(a);
        cWeapon_StoreWeapon_void(a->inv);
        cHuman_LadderClearOneRungOff(a);
        break;
    case 0x48:
    case 0x4A:
        if ((a->f3210 >> 0x10) & 1) {
            a->f3248 |= 0x10000;
            a->f3248 &= ~0x20000;
            a->f3248 |= 0x800000;
            a->f3248 &= ~0x1000000;
            MsgT_L(0xB, 0).SendCtlN(a);
        }
        Prio_L(a->prio, 0x10, 0);
        Prio_L(a->prio, 0xC, 0);
        a->f3248 |= 0x200000;
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 9);
        if (e->type != 0x4A) break;
    case 0x49:
        a->f3248 &= ~0x200000;
        break;
    case 0x4B:
        Prio_L(a->prio, 0x10, 1);
        Prio_L(a->prio, 0xD, 1);
        a->f3248 |= 0x400000;
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 9);
        break;
    case 0x4C:
        a->f3248 &= ~0x400000;
        break;
    case 0x4D:
    case 0x4F:
        Prio_L(a->prio, 0x10, 0);
        Prio_L(a->prio, 0xD, 0);
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 9);
        if (e->type != 0x4F) break;
    case 0x4E:
        break;
    case 0x50:
    case 0x55:
        Prio_L(a->prio, 0x10, 1);
        Prio_L(a->prio, 0xE, 1);
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 9);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 8);
        }
        break;
    case 0x56:
        SND(0, D_0049E1E8, 1)
        break;
    case 0x52:
    case 0x54:
    case 0x57:
    case 0x59:
        if ((a->f3210 >> 0x10) & 1) {
            a->f3248 &= ~0x80000;
            a->f3248 &= ~0x40000;
            a->f3248 &= ~0x100000;
        }
        Prio_L(a->prio, 0x10, 0);
        Prio_L(a->prio, 0xE, 0);
        if (a->phys) {
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 9);
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 8);
        }
        if (e->type == 0x57 || e->type == 0x59) {
            Req_L req;
            Snd2_L ev;
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, D_0049E1E8, 0, 0);
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev, &req, a);
            ev.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
            ev.vt = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&ev.s114, -1);
            cFileMan_dtor(&ev.s78, -1);
            cMessage_dtor(&ev, 0);
            cFileMan_dtor(&req.sE4, -1);
            cFileMan_dtor(&req.s48, -1);
        }
        if (e->type != 0x54 && e->type != 0x59) break;
    case 0x53:
    case 0x58:
        if (e->type == 0x53 || e->type == 0x58) cHuman_HandleLadderStepEvent(a);
        break;
    case 0x5A:
    case 0x5B:
        if (e->type == 0x5B) {
            a->f3248 |= 0x800000;
        } else if (e->type == 0x5A) {
            a->f3248 |= 0x1000000;
        }
        break;
    case 0x5C:
        cHuman_HandleLadderStepEvent(a);
        break;
    case 0x5D:
    case 0x5E:
    case 0x62:
        Prio_L(a->prio, 0x10, 1);
        Prio_L(a->prio, 0xF, 1);
        if (e->type == 0x62) a->f3248 |= 0x20000000;
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 9);
            if (e->type == 0x5D) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 6);
            } else if (e->type == 0x5E) {
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 6);
            }
        }
        break;
    case 0x5F:
    case 0x61:
        Prio_L(a->prio, 0x10, 0);
        Prio_L(a->prio, 0xF, 0);
        a->f3248 &= ~0x20000000;
        a->f3248 |= 0x10000000;
        if (a->phys) {
            int t = e->type;
            if (t == 0x5F) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 7);
            } else if (t == 0x61) {
                cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 6);
            }
        }
        if (e->type != 0x61) break;
    case 0x60:
        a->f3248 &= ~0x10000000;
        if (a->phys) {
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 9);
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 7);
        }
        break;
    case 0x71:
        Prio_L(a->prio, 0x15, 1);
        a->f324C |= 2;
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xA);
        break;
    case 0x72: {
        Prio_L(a->prio, 0x15, 1);
        Root_L* r = a->r3290;
        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, cSkaAnimAnchor_GetTransform(a->r3294));
        r->f160 = 0;
        Chan05_L(a);
        if (Link_L(a)) Chan05_L((Act_L*)Link_L(a));
        break;
    }
    case 0x73:
        SND(1, D_0049E1F8, 1)
        break;
    case 0x74:
    case 0x76:
        Prio_L(a->prio, 0x15, 0);
        a->f324C |= 4;
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xA);
        if (e->type != 0x76) break;
    case 0x75:
        a->f324C &= ~2;
        a->f324C &= ~4;
        cSkaAnimAnchor_DetachChildren(cSkaSystem_GetAnchor(a->sys, &D_0049D048));
        break;
    case 0x77: {
        Prio_L(a->prio, 0x15, 1);
        char* sys = a->sys;
        a->f324C |= 8;
        int it;
        int end;
        cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&it, cMatrix_GetYAxis(sys + 0x100));
        cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&end, cMatrix_GetYAxis(sys + 0x100));
        void* root = cSkaSystem_GetAnchor(sys, &D_0049D040);
        while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&it, &end)) {
            cSkaAnimAnchor_AttachChild(root, cSkaSystem_GetAnchor(*cTreeNode_cSkaSystemPtr_Data(*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&it)), &D_0049D040), 1);
            cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&it);
        }
        break;
    }
    case 0x78:
        Prio_L(a->prio, 0x15, 1);
        break;
    case 0x79:
    case 0x7B:
        Prio_L(a->prio, 0x15, 0);
        if (e->type != 0x7B) break;
    case 0x7A:
        a->f324C &= ~8;
        break;
    case 0x7C:
        Prio_L(a->prio, 0x15, 1);
        a->f324C |= 0x10;
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xA);
        break;
    case 0x7D:
        Prio_L(a->prio, 0x15, 1);
        cSkaAnimAnchor_DetachChildren(cSkaSystem_GetAnchor(a->sys, &D_0049D040));
        break;
    case 0x7E:
    case 0x80:
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xA);
        if (e->type != 0x80) break;
    case 0x7F:
        Prio_L(a->prio, 0x15, 0);
        a->f324C &= ~0x10;
        cSkaAnimAnchor_DetachChildren(cSkaSystem_GetAnchor(a->sys, &D_0049D048));
        break;
    case 0x81:
        Prio_L(a->prio, 0x16, 1);
        a->f324C |= 0x20;
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xA);
        break;
    case 0x82:
        Prio_L(a->prio, 0x16, 1);
        break;
    case 0x83:
    case 0x85:
        Prio_L(a->prio, 0x16, 0);
        if (e->type != 0x85) break;
    case 0x84:
        a->f324C &= ~0x20;
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xA);
        break;
    case 0x86:
        Prio_L(a->prio, 0x16, 1);
        a->f324C |= 0x40;
        if (a->phys) cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xC);
        break;
    case 0x87:
        Prio_L(a->prio, 0x16, 1);
        break;
    case 0x89:
    case 0x8A:
        Prio_L(a->prio, 0x16, 0);
        if (e->type != 0x8A) break;
    case 0x88:
        a->f324C &= ~0x40;
        if (a->phys) cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xC);
        break;
    case 0x8B:
        Prio_L(a->prio, 0x16, 1);
        a->f324C |= 0x80;
        if (a->phys) {
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(a->phys->mode, 0xA);
            { Phys_L* p = a->phys; p->f14 = 3; }
        }
        break;
    case 0x8C:
        Prio_L(a->prio, 0x16, 1);
        break;
    case 0x8D:
    case 0x8F:
        Prio_L(a->prio, 0x16, 0);
        if (e->type != 0x8F) break;
    case 0x8E:
        a->f324C &= ~0x80;
        if (a->phys) {
            cModeSwitch_WithHistory_12_DeactivateMode(a->phys->mode, 0xA);
            if (!IsPlayer_L(a) || !a->b14) { Phys_L* p = a->phys; p->f14 = 1; }
        }
        break;
    case 0x91:
        Prio_L(a->prio, 0x1C, 0);
        Prio_L(a->prio, 0x1D, 1);
        break;
    case 0x90:
        Prio_L(a->prio, 0x1C, 0);
        Prio_L(a->prio, 0x1E, 1);
        break;
    case 0x92:
        Actor_EnterDeadState(a);
        break;
    case 0x93:
        Actor_EnterDeadState(a);
        Prio_L(a->prio, 0x1F, 0);
        break;
    case 0x9E:
    case 0x9F:
        Prio_L(a->prio, 0x18, 1);
        a->f324C |= 0x200;
        break;
    case 0xA0:
        a->f324C &= ~0x200;
        cWeapon_Throw(a->inv, a->f33E0, &a->id, a->f33D0);
        a->id = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
        a->f33E4 = 2;
        break;
    case 0xA1:
    case 0xA3:
        Prio_L(a->prio, 0x18, 0);
        if ((*(volatile int*)&a->f324C >> 9) & 1) {
            a->f324C &= ~0x200;
            cWeapon_Throw(a->inv, a->f33E0, &a->id, a->f33D0);
            a->id = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
            a->f33E4 = 2;
        }
        cWeapon_ReloadThrow(a->inv);
        a->f33E4 = 0;
        break;
    case 0x0:
    case 0x1F:
    case 0x23:
    case 0x47:
    case 0x51:
    case 0x65:
    case 0x69:
    case 0x6F:
    case 0xA2:
        break;
    default:
        return 0;
    }
    return 1;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cQuatVec_GetUnit /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc /* merge_units */
#undef Actor_EnterDeadState /* merge_units */
static inline void merge_flush_func_001A3980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A3980 */

/* merge_units: begin func_001A6D00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001A6D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A6D00 */

/* merge_units: begin func_001A6D40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_AttachParent(void* child, void* parent);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_AttachParent(); /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimAnchor_ClearLocalTransform(void* child);
#endif /* merge_units */
void cSkaAnimAnchor_ClearLocalTransform(); /* merge_units */





void cSkaAnimAnchor_AttachChild(void* parent, void* child, int reset) {
    cSkaAnimAnchor_TreeNode_AttachParent(child, parent);
    if (reset) {
        cSkaAnimAnchor_ClearLocalTransform(child);
    }
}
static inline void merge_flush_func_001A6D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A6D40 */

/* merge_units: begin func_001A6D90 */
#pragma push /* merge_units */
typedef struct VecPair {
    Q a;
    Q b;
} VecPair;

typedef struct RootIdentity {
    char pad00[0x50];
    char orientation[0x50]; /* 0x50 */
    unsigned char dirty;    /* 0xA0 */
} RootIdentity;

#if 0 /* merge_units */
extern void cQuatVec_GetUnit(VecPair* base);
#endif /* merge_units */





#if 0 /* merge_units */
extern RootIdentity* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(void* root);
#endif /* merge_units */
void * cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(...) ((RootIdentity *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_opAssign(void* xform, VecPair* base);
#endif /* merge_units */
void cQuatVec_opAssign(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(void* root);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct RNode; /* merge_units */
#pragma pop /* merge_units */
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(struct RNode* self); /* merge_units */




/* Resets the root's local base to identity and propagates it to the children. */
void cSkaAnimAnchor_ClearLocalTransform(void* root) { extern void cQuatVec_GetUnit(VecPair* base); extern void cQuatVec_opAssign(void* xform, VecPair* base); extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(void* root); /* merge_units */
    VecPair base;
    int one;
    cQuatVec_GetUnit(&base);
    cQuatVec_opAssign(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(root)->orientation, &base);
    one = 1;
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(root)->dirty = one;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(root);
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2 /* merge_units */
static inline void merge_flush_func_001A6D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A6D90 */

/* merge_units: begin func_001A6DF0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#include "root_mark_dirty_tree.h"
}
struct It { int* p; };
struct Vec { int pad; int count; int* data; };
struct RNode {
    char pad[0xA0];
    unsigned char dirty0;
    unsigned char dirty1;
    unsigned char dirty2;
    char padA3[0x11];
    Vec kids;               /* 0xB4 */
};
extern "C" {
#if 0 /* merge_units */
RNode** std_vector_pod_int_begin(Vec* v);
#endif /* merge_units */
int std_vector_pod_int_begin(char* self); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" RNode** std_vector_pod_int_begin(Vec* v); } /* merge_units */
#define std_vector_pod_int_begin mu_func_001A6DF0::std_vector_pod_int_begin /* merge_units */


#if 0 /* merge_units */
RNode** std_vector_pod_int_end(Vec* v);
#endif /* merge_units */
int* std_vector_pod_int_end(PtrVec* v); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" RNode** std_vector_pod_int_end(Vec* v); } /* merge_units */
#define std_vector_pod_int_end mu_func_001A6DF0::std_vector_pod_int_end /* merge_units */


#if 0 /* merge_units */
unsigned char std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty(Vec* v);
#endif /* merge_units */
struct S; /* merge_units */
int std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty(S* s); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" unsigned char std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty(Vec* v); } /* merge_units */
#define std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty mu_func_001A6DF0::std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty /* merge_units */


#if 0 /* merge_units */
It* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin(It* out, Vec* v);
#endif /* merge_units */
void* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" It* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin(It* out, Vec* v); } /* merge_units */
#define std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin mu_func_001A6DF0::std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin /* merge_units */


#if 0 /* merge_units */
It* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(It* d, It* s);
#endif /* merge_units */
Word* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" It* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(It* d, It* s); } /* merge_units */
#define std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor mu_func_001A6DF0::std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor /* merge_units */


#if 0 /* merge_units */
It* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end(It* out, Vec* v);
#endif /* merge_units */
void* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" It* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end(It* out, Vec* v); } /* merge_units */
#define std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end mu_func_001A6DF0::std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end /* merge_units */


#if 0 /* merge_units */
unsigned char std_opEq_wrapiteratorR_wrapiteratorR(It* a, It* b);
#endif /* merge_units */
int std_opEq_wrapiteratorR_wrapiteratorR(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" unsigned char std_opEq_wrapiteratorR_wrapiteratorR(It* a, It* b); } /* merge_units */
#define std_opEq_wrapiteratorR_wrapiteratorR mu_func_001A6DF0::std_opEq_wrapiteratorR_wrapiteratorR /* merge_units */


#if 0 /* merge_units */
RNode** std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul(It* it);
#endif /* merge_units */
int std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul(char* self); /* merge_units */
namespace mu_func_001A6DF0 { extern "C" RNode** std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul(It* it); } /* merge_units */
#define std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul mu_func_001A6DF0::std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul /* merge_units */


}
static inline bool NotEmpty(Vec* v) { return !(v->count == 0); }
static inline bool NotEmpty2(Vec* v) { return !(std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty(v) != 0); }
static inline bool NotEnd(It* a, It* b) { return !(std_opEq_wrapiteratorR_wrapiteratorR(a, b) != 0); }
static inline bool Neq(RNode** a, RNode** b) { return !(a == b); }
/* Marks each child (and each grandchild's subtree) dirty. */
extern "C" void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(RNode* self)
{
    if (NotEmpty(&self->kids)) {
        RNode* n;
        RNode** end;
        RNode** it;
        it = std_vector_pod_int_begin(&self->kids);
        end = std_vector_pod_int_end(&self->kids);
        for (; Neq(it, end); it++) {
            n = *it;
            n->dirty0 = 1;
            n->dirty1 = 1;
            n->dirty2 = 1;
            if (NotEmpty2(&n->kids)) {
                It cur;
                It last;
                It t0;
                It t1;
                std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin(&t0, &n->kids);
                std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(&cur, &t0);
                std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end(&t1, &n->kids);
                std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(&last, &t1);
                for (; NotEnd(&cur, &last); cur.p++) {
                    RootDirtyNode* c = (RootDirtyNode*)*std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul(&cur);
                    RootDirtyIt ci;
                    RootDirtyIt ce;
                    c->dirty0 = 1;
                    c->dirty1 = 1;
                    c->dirty2 = 1;
                    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(c)) {
                        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&ci, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(c));
                        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&ce, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(c));
                        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&ci, &ce); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&ci))
                            cSkaAnimAnchor_TreeNode_TellNeedToUpdate(*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&ci));
                    }
                }
            }
        }
    }
}
#undef std_vector_pod_int_begin /* merge_units */
#undef std_vector_pod_int_end /* merge_units */
#undef std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty /* merge_units */
#undef std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin /* merge_units */
#undef std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor /* merge_units */
#undef std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end /* merge_units */
#undef std_opEq_wrapiteratorR_wrapiteratorR /* merge_units */
#undef std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul /* merge_units */
static inline void merge_flush_func_001A6DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A6DF0 */

/* merge_units: begin func_001A6FC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int std_opEq_wrapiteratorR_wrapiteratorR(Iter* a, Iter* b) {
    return a->p == b->p;
}

int std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_opMul(char* self) {
    return *(int*)(self + 0);
}

void* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtrPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A6FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A6FC0 */

/* merge_units: begin func_001A7030 */
#pragma push /* merge_units */
typedef struct S { int unk0; void* p; } S;
/* Returns whether the second field is null. */
int std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_empty(S* s) { return s->p == 0; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7030 */

/* merge_units: begin func_001A7040 */
#pragma push /* merge_units */
int* std_vector_pod_int_end(PtrVec* v) {
    return v->data + v->count;
}

int std_vector_pod_int_begin(char* self) {
    return *(int*)(self + 8);
}

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7040 */

/* merge_units: begin func_001A7080 */
#pragma push /* merge_units */
typedef struct Plc { V4_001A3170 q; V4_001A3170 pos; } Plc;
typedef struct PV { int count; int* data; int cap; } PV;
typedef struct RId {
    Plc world;
    V4_001A3170 x20;
    Plc x30;
    Plc local;
    V4_001A3170 x70;
    Plc x80;
    unsigned char fA0;
    unsigned char fA1;
    unsigned char fA2;
} RId;
typedef struct Root {
    char pad[0xB0];
    struct Root* parent;
    PV children;
} Root;

extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root* r);
#if 0 /* merge_units */
extern Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
#endif /* merge_units */


extern V4_001A3170* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(Root* r);
#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(V4_001A3170* d, V4_001A3170* s);
#endif /* merge_units */


extern Plc* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(Root* r);
extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(Root* r);
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Plc* p);
#endif /* merge_units */


extern void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(Root* r, V4_001A3170* v);
extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(Root* r, Plc* p);
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root* r);
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(Root* r);
extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Root* r);
extern void cSkaAnimAnchor_TreeNode_UpdateDeltaPos(Root* r);
extern void cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(Root* r);
extern int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_PushBackActual(PV* v, Root* volatile* value);
#if 0 /* merge_units */
extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cQuatVec_opAssign(Plc* d, Plc* s);
#endif /* merge_units */


extern Plc* cQuatVec_ctor_void(Plc* p);
extern Plc* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(Root* r, Plc* out);
extern void cQuatVec_Transform(Plc* d, Plc* s);
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(Root* r);
#endif /* merge_units */


extern void cVector_opAssign(V4_001A3170* d, V4_001A3170* s);
extern V4_001A3170* cQuaternion_ctor_void(V4_001A3170* v);
extern V4_001A3170* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(Root* r, V4_001A3170* out);
extern void cVector_Rotate_cQuaternionR(V4_001A3170* d, V4_001A3170* s);

static inline Plc* RootPlc_(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local;
}

static inline V4_001A3170* RootMot_(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateDeltaPos(r);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->x20;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->x70;
}

static inline Plc* RootPose_(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(r);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->x30;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->x80;
}

static inline void Attach_(Root* parent, Root* volatile child)
{
    cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(child);
    child->parent = parent;
    cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_PushBackActual(&parent->children, &child);
}

static inline void SetA0_(Root* r, unsigned char v) { extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); /* merge_units */ cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->fA0 = v; }
static inline void SetA1_(Root* r, unsigned char v) { extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); /* merge_units */ cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->fA1 = v; }
static inline void SetA2_(Root* r, unsigned char v) { extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); /* merge_units */ cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->fA2 = v; }

static inline void SetLocalPlc_(Root* r, Plc* p)
{ extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); extern void cQuatVec_opAssign(Plc* d, Plc* s); /* merge_units */
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->local, p);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(r)) {
        Plc t;
        RId* id;
        cQuatVec_ctor_void(&t);
        id = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r);
        cQuatVec_Transform(&id->local, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(r, &t));
    }
    SetA0_(r, 1);
}

static inline void SetLocalMot_(Root* r, V4_001A3170* m)
{ extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(Root* r); /* merge_units */
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(r);
    cVector_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->x70, m);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(r)) {
        V4_001A3170 t;
        RId* id;
        cQuaternion_ctor_void(&t);
        id = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r);
        cVector_Rotate_cQuaternionR(&id->x70, cSkaAnimAnchor_TreeNode_GetParentInverseRotation(r, &t));
    }
    SetA1_(r, 1);
}

static inline void SetLocalPose_(Root* r, Plc* p)
{ extern RId* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(Root* r); extern void cQuatVec_opAssign(Plc* d, Plc* s); /* merge_units */
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->x80, p);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(r)) {
        Plc t;
        RId* id;
        cQuatVec_ctor_void(&t);
        id = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r);
        cQuatVec_Transform(&id->x80, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(r, &t));
    }
    SetA2_(r, 1);
}

/* gcc-style asm copy: MW asm{} or plain struct copy mis-orders the &p1 address vs the lq */
static inline void GCp(void* d, const void* s) { void* dd = d; const void* ss = s; __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=&r"(t) : "r"(ss), "r"(dd) : "memory"); }
void cSkaAnimAnchor_TreeNode_AttachParent(Root* r, Root* parent)
{ extern Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r); extern void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s); extern void cVector_ctor_cVectorR(V4_001A3170* d, V4_001A3170* s); extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Plc* p); /* merge_units */
    Plc p1;
    V4_001A3170 m;
    Plc p2;

    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(r)) {
        Plc a;
        V4_001A3170 b;
        Plc c;
        cQuatVec_ctor_cQuatVecR(&a, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r));
        cVector_ctor_cVectorR(&b, cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(r));
        cQuatVec_ctor_cQuatVecR(&c, cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(r));
        cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(r);
        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, &a);
        cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(r, &b);
        cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(r, &c);
    }
    { Plc* s = RootPlc_(r); GCp(&p1.q, &s->q); GCp(&p1.pos, &s->pos); }
    m = *RootMot_(r);
    { Plc* s = RootPose_(r); GCp(&p2.q, &s->q); GCp(&p2.pos, &s->pos); }
    Attach_(parent, r);
    SetLocalPlc_(r, &p1);
    SetLocalMot_(r, &m);
    SetLocalPose_(r, &p2);
}
static inline void merge_flush_func_001A7080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7080 */
