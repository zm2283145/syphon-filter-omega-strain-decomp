/*
 * SFOGame/Source/NetNPC: 7 files, 002D4680-002D4E70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D4680 */
#pragma push /* merge_units */
#include "types.h"
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d);
typedef struct A5_002D4680_M { char pad[0xC]; int c; } A5_002D4680_M;
typedef struct A5_002D4680 { char pad[0x30]; void* owner; char pad2[0x154 - 0x34]; float t; } A5_002D4680;
void cNetNPC_Sound(A5_002D4680* self, int v, A5_002D4680_M* m) {
    if (self->t <= 0.0f) {
        cNetNPCMsgs_SendMessage(self->owner, 0x3B, 8, v, m->c, 0, 0);
        self->t = 2.0f;
    }
}
static inline void merge_flush_func_002D4680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4680 */

/* merge_units: begin func_002D46E0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct M_46E0 { __int128 q[4]; } M_46E0;
typedef struct N_46E0 { char pad[0x30]; char* p30; } N_46E0;
extern "C" void cMan_GetGunBarrelMatrix(M_46E0* out, void* p, unsigned char f);

extern "C" int cNetNPC_GetBulletDir(N_46E0* self, M_46E0* out, int flag)
{
    M_46E0 tmp; int r;
    __int128 qa; __int128 qb; M_46E0* s;
    /* asm { .set reorder } is an empty barrier that keeps the branchy bool (known trick) */
    { unsigned short f; if (flag) { f = 1; asm { .set reorder } } else f = 0; cMan_GetGunBarrelMatrix(&tmp, self->p30 + 0x60, f); }
    s = &tmp; r = 1;
    asm {
        .set noreorder
        lq qa, 0x0(s)
        lq qb, 0x10(s)
        sq qa, 0x0(out)
        lq qa, 0x20(s)
        sq qb, 0x10(out)
        lq qb, 0x30(s)
        sq qa, 0x20(out)
        sq qb, 0x30(out)
        .set reorder
    }
    return r;
}
static inline void merge_flush_func_002D46E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D46E0 */

/* merge_units: begin func_002D4760 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Ctl { char pad[0x3524]; void* inv; } Ctl;
typedef struct Self { char pad[0x30]; Ctl* ctl; char pad2[0x1E0 - 0x34]; int* ref; } Self;
typedef struct Obj { char pad[0xC]; int id; } Obj;
struct Msg : CMsg { int a24; unsigned char a28; char p29[7]; };
struct Msg2 : Msg { int id; int m34; unsigned char m38; char p39[7]; V4 v; float f50; char p54[0xC]; };
extern int g_NoneWord;
extern char g_ActorActionMsgClass[]; extern char D_004E0840[]; extern char D_004E0200[];
extern "C" {
Obj* nGobjManager_LookupGOBJ_cObjectIdR(int*);
void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int);
int cWeapon_GetClipAmmo(void*, int);
}
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded address registers */
static inline void V4_Copy(V4* d, V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" int cNetNPC_WeaponShoot(Self* self)
{
    if (self->ref) {
        int id = self->ref[2];
        Obj* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        Msg2 msg;
        V4 z;
        Msg2* m = &msg;
        z.x = 0; z.y = 0; z.z = 0; z.w = 0;
        cMessage_ctor_cMessageNameR(m, g_ActorActionMsgClass);
        m->vtable = D_004E0840;
        m->a24 = 0x3B;
        m->a28 = 0xB;
        m->vtable = D_004E0200;
        m->id = *(o ? &o->id : &g_NoneWord);
        m->m34 = -1;
        m->m38 = 0;
        V4_Copy(&m->v, &z);
        m->f50 = 0.0f;
        msg.kind = 1;
        QueueMessage_cMessageR_cSystemP_int_int(&msg, self->ctl, 0, 0);
        msg.vtable = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    if (cWeapon_GetClipAmmo(self->ctl->inv, 6) == 0) {
        Msg msg;
        Msg* m = &msg;
        cMessage_ctor_cMessageNameR(m, g_ActorActionMsgClass);
        m->vtable = D_004E0840;
        m->a24 = 0x3C;
        m->a28 = 0;
        QueueMessage_cMessageR_cSystemP_int_int(m, self->ctl, 0, 0);
        msg.vtable = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    return 1;
}
static inline void merge_flush_func_002D4760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4760 */

/* merge_units: begin func_002D48F0 */
#pragma push /* merge_units */
/* cNetNPC_AimFire: NPC attack driver: send the "aim at target point" action,
 * fire a burst shot while burst rounds and the shot timer allow, otherwise
 * start a new burst (3..10 rounds) after the burst delay; then send the
 * "track target" action with the target id. */
#pragma cplusplus on
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V4_002D48F0 {
    float x, y, z, w;
    V4_002D48F0() {}
    V4_002D48F0(const V4_002D48F0& o) { const V4_002D48F0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
} __attribute__((aligned(16)));
struct Ctl_002D48F0 { char p0[0xC]; unsigned short seed; };
struct Actor { char p0[0x3524]; void* inv; };
struct Self_002D48F0 { char p0[0x30]; Ctl_002D48F0* ctl; char p34[0x84 - 0x34]; float burstWait; float shotWait; float shotDelay; char p90[0x1EC - 0x90]; unsigned short burst; };
class Tgt {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual V4_002D48F0 AimPoint(int bone);
    char p4[8]; int id;
};
struct MsgA : CMsg { int a24; unsigned char a28; char p29[7]; V4_002D48F0 v; };
struct MsgB : CMsg { int a24; unsigned char a28; char p29[3]; int id; };
extern char g_ActorActionMsgClass[]; extern char D_004E0840[]; extern char D_004E0140[]; extern char D_004E01A0[];
extern "C" {
Actor* cNPC_Human(Self_002D48F0*);
int cWeapon_Ready(void*);
#if 0 /* merge_units */
int cNetNPC_WeaponShoot(Self_002D48F0*);
#endif /* merge_units */
#define cNetNPC_WeaponShoot(a0) (cNetNPC_WeaponShoot((Self *)(a0))) /* merge_units */


void cNetNPC_AimFire(Self_002D48F0* s, Tgt* t);
}
/* GCC-style volatile lq/sq quad copy */
static inline void V4_Copy_002D48F0(V4_002D48F0* d, V4_002D48F0* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

void cNetNPC_AimFire(Self_002D48F0* s, Tgt* t)
{
    {
        V4_002D48F0 p = t->AimPoint(-1);
        MsgA m;
        MsgA* pm = &m;
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->a24 = 0x39;
        pm->a28 = 4;
        pm->vtable = D_004E0140;
        V4_Copy_002D48F0(&pm->v, &p);
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->ctl, 1, 0);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    }
    if (s->burst > 0) {
        if (cWeapon_Ready(cNPC_Human(s)->inv) && s->shotWait <= 0.0f && cNetNPC_WeaponShoot(s)) {
            s->burst--;
            s->shotWait = s->shotDelay;
        }
    } else if (s->burstWait <= 0.0f) {
        s->burst = (s->ctl->seed & 7) + 3;
        s->burstWait = 4.0f * (0.2f + 0.01f * (float)(unsigned int)(s->ctl->seed & 0xF));
    }
    {
        MsgB m;
        MsgB* pm = &m;
        int* id = &t->id;
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->a24 = 0x3E;
        pm->a28 = 5;
        pm->vtable = D_004E01A0;
        pm->id = *id;
        QueueMessage_cMessageR_cSystemP_int_int(pm, s->ctl, 1, 0);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    }
}
#undef cNetNPC_WeaponShoot /* merge_units */
static inline void merge_flush_func_002D48F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D48F0 */

/* merge_units: begin func_002D4B30 */
#pragma push /* merge_units */
/* cNetNPC::AimNoFire(cGOBJ& target): aim-only variant of cNetNPC_AimFire. With a manual aim
 * point in mTargetInfo, aim there (pushed 20 units along the view direction when the actor stands
 * within 3 units of it); otherwise aim at the target's aim point. Then send the "stop firing"
 * action. */
#pragma cplusplus on
/* the scale below is a GCC-style asm inline; MW leaves it out of line without this */
#pragma always_inline on
#include "alloc_guard.h"

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { w = d; x = a; y = b; z = c; }
    cVector(float a, float b, float c, int d) { x = a; y = b; z = c; w = d; }
    /* lq/sq quadword copy: 128-bit moves have no C equivalent */
    cVector(const cVector& o) { const cVector* ps = &o; cVector* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    /* lq/sq quadword copy */
    cVector& operator=(const cVector& o) { const cVector* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } return *this; }
    float LengthSq() const;
} __attribute__((aligned(16)));
struct cMatrix {
    cVector r[4];
    const cVector& Row(int i) const { const cVector* p = &r[i]; return *p; }
};
class cGOBJ {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual cVector GetAimPoint(int bone);       /* vtable +0xC0 */
    virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55();
    virtual cMatrix GetWorldMatrix();            /* vtable +0xE8 */
    virtual void v57(); virtual void v58();
    virtual cMatrix GetViewMatrix();             /* vtable +0xF4 */
};
struct cTargetInfo { unsigned char bManualAim; char pad1[0xF]; float X, Y, Z; };
struct cNetNPC {
    char pad0[0x30];
    cGOBJ* mGobj;                /* +0x30 (cGobjController) */
    char pad34[0x1E0 - 0x34];
    cTargetInfo* mTargetInfo;    /* +0x1E0 */
};
extern char g_ActorActionMsgClass[]; extern char D_004E0840[]; extern char D_004E0140[];
/* actor action messages, built as temporaries (their slots sit among the call temporaries) */
struct cAimActionMsg : CMsg {
    int action; unsigned char mode; char pad29[7]; cVector pos;
    cAimActionMsg(const cVector& p)
    {
        cAimActionMsg* pm = this;
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->action = 0x39;
        pm->mode = 4;
        pm->vtable = D_004E0140;
        pm->pos = p;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cAimActionMsg() { vtable = D_004E0840; cMessage_dtor(this, 0); }
};
struct cStopFireActionMsg : CMsg {
    int action; unsigned char mode; char pad29[3];
    cStopFireActionMsg()
    {
        cStopFireActionMsg* pm = this;
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->action = 0x3F;
        pm->mode = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cStopFireActionMsg() { vtable = D_004E0840; cMessage_dtor(this, 0); }
};
extern "C" {
void cNetNPC_AimNoFire(cNetNPC* self, cGOBJ* target);
}
static inline void Queue(const CMsg& m, cGOBJ* to, int a, int b) { QueueMessage_cMessageR_cSystemP_int_int((void*)&m, to, a, b); }

/* VU0 vector add (COP2) */
static inline void operator+=(cVector& a, const cVector& b)
{
    cVector* pd = &a; const cVector* pa = &a; const cVector* pb = &b;
    asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pd) }
}
/* VU0 x*x + y*y + z*z (COP2) */
static inline float SumSq(const cVector& v)
{
    const cVector* p = &v;
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
inline float cVector::LengthSq() const { return SumSq(*this); }
/* VU0 scale (COP2); scalar first so the constant is not loaded before the call that yields v */
static inline cVector operator*(float k, const cVector& v)
{
    cVector r; cVector* pr = &r; const cVector* pv = &v; int t;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder"
                     : "=&r"(t) : "r"(pr), "r"(pv), "f"(k) : "memory");
    return r;
}
static inline cVector MakePoint(const cTargetInfo* p) { cVector r(p->X, p->Y, p->Z, 1.0f); return r; }
static inline cVector ManualAimPoint(const cTargetInfo* p) { return MakePoint(p); }
/* manual aim point minus the world position; VU0 vsub (COP2) */
static inline cVector OffsetFrom(const cTargetInfo* p, const cMatrix& world)
{
    const cMatrix* pm = &world;
    cVector a(p->X, p->Y, p->Z, 1);
    cVector r;
    const cVector* pa = &a;
    cVector* pr = &r;
    const cVector* pb = &pm->Row(3);
    asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    return r;
}

void cNetNPC_AimNoFire(cNetNPC* self, cGOBJ* target)
{
    if (self->mTargetInfo->bManualAim) {
        cVector aimPos = ManualAimPoint(self->mTargetInfo);
        cVector toAim = OffsetFrom(self->mTargetInfo, self->mGobj->GetWorldMatrix());
        if (toAim.LengthSq() < 9.0f) {
            aimPos += 20.0f * self->mGobj->GetViewMatrix().Row(1);
        }
        Queue(cAimActionMsg(aimPos), self->mGobj, 1, 0);
        Queue(cStopFireActionMsg(), self->mGobj, 0, 0);
    } else {
        Queue(cAimActionMsg(target->GetAimPoint(-1)), self->mGobj, 1, 0);
        Queue(cStopFireActionMsg(), self->mGobj, 0, 0);
    }
}
static inline void merge_flush_func_002D4B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4B30 */

/* merge_units: begin func_002D4E70 */
#pragma push /* merge_units */
typedef struct Msg2D4E70 { CMSG_HEADER; int action; unsigned char on; char p29[7]; } Msg2D4E70;
typedef struct Sub2D4E70 { char p0[5]; unsigned char ready; } Sub2D4E70;
typedef struct Self2D4E70 { char p0[0x30]; void* queue; char p34[0x1E0 - 0x34]; int active; Sub2D4E70* sub; } Self2D4E70;
typedef struct Obj2D4E70 { char p0[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[0x4C - 0x2F]; int team; } Obj2D4E70;
extern int D_004EA770;
extern char g_ActorActionMsgClass[]; extern char D_004E0840[];
extern int cAimWeapon_GetFireWeapon(Sub2D4E70*);
#if 0 /* merge_units */
extern void cNetNPC_AimFire(Self2D4E70*, Obj2D4E70*);
#endif /* merge_units */
#define cNetNPC_AimFire(a0, a1) (cNetNPC_AimFire((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cNetNPC_AimNoFire(Self2D4E70*, Obj2D4E70*);
#endif /* merge_units */
#define cNetNPC_AimNoFire(a0, a1) (cNetNPC_AimNoFire((void *)(a0), (void *)(a1))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int);
void cNetNPC_AimFireWeapon(Self2D4E70* s, Obj2D4E70* o)
{
    if (o) {
        int b = o->b2D != 0 && o->b2C != 0 && !(o->b2E != 0);
        if (b || o->team == D_004EA770) {
            if (s->active && s->sub && s->sub->ready) {
                if (cAimWeapon_GetFireWeapon(s->sub)) { cNetNPC_AimFire(s, o); return; }
                else { cNetNPC_AimNoFire(s, o); return; }
            }
        }
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.on = 0;
        m.vtable = D_004E0840;
        m.action = 0x3A;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.on = 0;
        m.vtable = D_004E0840;
        m.action = 0x3F;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    }
}
#undef cNetNPC_AimFire /* merge_units */
#undef cNetNPC_AimNoFire /* merge_units */
static inline void merge_flush_func_002D4E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4E70 */

/* merge_units: begin func_002D4FF0 */
#pragma push /* merge_units */
typedef struct Obj2D4FF0 { char p0[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; } Obj2D4FF0;
typedef struct Ctl2D4FF0 { char p0[0x5C]; int x5C; } Ctl2D4FF0;
typedef struct Ev2D4FF0 { char p0[0x2C]; int id; int val; unsigned char flag; } Ev2D4FF0;
typedef struct Self2D4FF0 {
    char p0[0x30]; Obj2D4FF0* obj; char p34[0x1B0 - 0x34]; Ctl2D4FF0* ctl; char p1B4[0x1F0 - 0x1B4];
    char vec[0x1C]; int val; char p210[4]; unsigned char b0 : 1; unsigned char b1 : 1;
} Self2D4FF0;
extern int D_004ED9B8; extern int g_CasEventMsgClass; extern int D_0051F0C0;
extern int* cMessage_Name(Ev2D4FF0*);
extern void cNPC_HandleMessage(Self2D4FF0*, Ev2D4FF0*);
extern void cPathNavigator_Request_int_int_cVectorP(Ctl2D4FF0*, int, int, void*);
extern void cPathNavigator_ForceDestination(Ctl2D4FF0*, void*, int);
extern void cNetPathMsg_GetDestination(Ev2D4FF0*, void*);
int cNetNPC_HandleMessage(Self2D4FF0* s, Ev2D4FF0* e)
{
    int t = *cMessage_Name(e);
    if (t == D_004ED9B8 || (t = *cMessage_Name(e), t == g_CasEventMsgClass)) {
        cNPC_HandleMessage(s, e);
    } else if (t = *cMessage_Name(e), t == D_0051F0C0) {
        Obj2D4FF0* o;
        int b;
        s->val = e->val;
        if ((e->flag != 0) ^ 1) {
            cPathNavigator_Request_int_int_cVectorP(s->ctl, e->id, s->val, 0);
        } else {
            cNetPathMsg_GetDestination(e, s->vec);
            if (s->val >= 0) cPathNavigator_Request_int_int_cVectorP(s->ctl, e->id, s->val, s->vec);
            else cPathNavigator_ForceDestination(s->ctl, s->vec, s->ctl->x5C);
        }
        o = s->obj;
        b = o->b2D != 0 && o->b2C != 0 && !(o->b2E != 0);
        if (!b) s->b1 = 1;
    }
    return 1;
}
static inline void merge_flush_func_002D4FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4FF0 */
