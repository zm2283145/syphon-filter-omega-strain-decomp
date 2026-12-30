/*
 * SFOGame/Source/gameGobjController: 17 files, 0022EF40-0022F440
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022EF40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void cCheckpoint_Init(void) {
}

void cCheckpoint_Load(void) {
}

int cCheckpoint_HandleMessage(void) {
    return 0;
}
static inline void merge_flush_func_0022EF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EF40 */

/* merge_units: begin func_0022EF70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v01();
#endif /* merge_units */
struct NetMsgHeader; /* merge_units */
NetMsgHeader* cTimerExpiredMsg_v01(NetMsgHeader* self); /* merge_units */
#define cTimerExpiredMsg_v01(a0) ((void)cTimerExpiredMsg_v01((NetMsgHeader *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v03();
#endif /* merge_units */
int cTimerExpiredMsg_v03(void); /* merge_units */
#define cTimerExpiredMsg_v03() ((void)cTimerExpiredMsg_v03()) /* merge_units */


#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v04();
#endif /* merge_units */
void cTimerExpiredMsg_v04(int msg); /* merge_units */
#define cTimerExpiredMsg_v04(a0) (cTimerExpiredMsg_v04((int)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v05();
#endif /* merge_units */
int cTimerExpiredMsg_v05(void); /* merge_units */
#define cTimerExpiredMsg_v05() ((void)cTimerExpiredMsg_v05()) /* merge_units */


extern "C" void cNetMsg_Pack();
extern void * const D_004DBA00[];
extern char cNetMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cTimerExpiredMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DBA00);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DBA00[8] = { (void*)0x0, (void*)0x0, (void*)cTimerExpiredMsg_dtor, (void*)cTimerExpiredMsg_v01, (void*)cNetMsg_Pack, (void*)cTimerExpiredMsg_v03, (void*)cTimerExpiredMsg_v04, (void*)cTimerExpiredMsg_v05 };
#undef cTimerExpiredMsg_v01 /* merge_units */
#undef cTimerExpiredMsg_v03 /* merge_units */
#undef cTimerExpiredMsg_v04 /* merge_units */
#undef cTimerExpiredMsg_v05 /* merge_units */
static inline void merge_flush_func_0022EF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EF70 */

/* merge_units: begin func_0022EFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTimerExpiredMsg message type id.
 */


extern int D_004F7A10; /* cTimerExpiredMsg message type id */

int cTimerExpiredMsg_v05(void) {
    return D_004F7A10;
}
static inline void merge_flush_func_0022EFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EFE0 */

/* merge_units: begin func_0022EFF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A69C0[] = "gameGobjController.hh"; }
DEFINE_NET_MSG_CLONE_PV(cTimerExpiredMsg_v01, 0x28, D_004A69C0, 0x2D, D_004DBA00, NMC_W(0x24))
static inline void merge_flush_func_0022EFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EFF0 */

/* merge_units: begin func_0022F100 */
#pragma push /* merge_units */
#include "gameGobjController_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cGameGobjController and cTimerExpiredMsg script types.
 */


extern int D_004F7A20;      /* script type key */
extern int D_004F7A28;      /* cTimerExpiredMsg script type id */
extern int D_004F7A38;      /* script type key */
extern int D_004F7A40;      /* cGameGobjController script type id */
extern char gScriptInterpreter[];   /* global script filter */
extern int cGOBJ_SOBJ_toInt(int gobj);
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cMessage_SOBJ_getClassId(void);
extern int* cSystem_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern void cScriptBase_declareParent(int type, int parentType);
extern int* cWeaponVisChangeMsg_GetScriptTypeKeyPtr(void);

/* Gobj(controller): the controlled game object. */
int Script_cGameGobjController_Gobj(GgcScriptArg* args) {
    cGameGobjController* ctrl = args[0].p;
    return cGOBJ_SOBJ_toInt(ctrl->gobj);
}

void cGameGobjController_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7A40, *cSystem_SOBJ_getClassId());
    cScriptBase_declareMsgUse(D_004F7A40, *cWeaponVisChangeMsg_GetScriptTypeKeyPtr());
    cScriptBase_declareMsgUse(D_004F7A40, D_004F7A20);
}

int* cGameGobjController_SOBJ_getClassId(void) {
    return &D_004F7A38;
}

int cGameGobjController_v0B(void) {
    return D_004F7A38;
}

int cGameGobjController_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/* IsPersonal(msg) */
int Script_cTimerExpiredMsg_IsPersonal(GgcScriptArg* args) {
    cTimerExpiredMsg* msg = args[0].p;
    return 0u < (unsigned int)msg->timerId;
}

/* cTimerExpiredMsg derives from the message base type. */
void cTimerExpiredMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7A28, *cMessage_SOBJ_getClassId());
}

int* cTimerExpiredMsg_SOBJ_getClassId(void) {
    return &D_004F7A20;
}

int cTimerExpiredMsg_v03(void) {
    return D_004F7A20;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F100 */

/* merge_units: begin func_0022F210 */
#pragma push /* merge_units */
/* Message object (vtable, base data, parameters). */
typedef struct Msg {
    void* vtable;
    char base[0x1C];
    unsigned char flag;
    char pad[3];
    int value;
    char pad2[8];
} Msg;

extern char* cNetMsg_sBuffPtr; /* read cursor */
extern char D_004F7A08[];
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



/* Sends target a message carrying the next byte read from the cNetMsg_sBuffPtr cursor. */
void cTimerExpiredMsg_NetReceive(void* target) {
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, D_004F7A08);
    msg.vtable = ((char*)D_004DBA00);
    msg.value = *cNetMsg_sBuffPtr++;
    msg.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 0);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0022F210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F210 */

/* merge_units: begin func_0022F2A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTimerExpiredMsg serializer.
 */


/* Network stream cursor shared by message serializers. */





/* Serialize: writes the timer id as one byte. */
void cTimerExpiredMsg_v04(int msg) {
    /* reusing the parameter for the value keeps the original full-word load */
    msg = ((cTimerExpiredMsg*)msg)->timerId;
    *cNetMsg_sBuffPtr = msg;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F2A0 */

/* merge_units: begin func_0022F2D0 */
#pragma push /* merge_units */
#include "npc_auth.h"
#include "vslot_pad.h"

typedef struct Npc0022F2D0 { char pad[0x30]; void* net; char pad34[4]; float skill; } Npc0022F2D0;
void cGameGobjController_SetSkill_float_2(Npc0022F2D0* self, float skill)
{
    self->skill = skill;
    if (cDME_m_bIsMultiplayer && NpcAuth_IsLocal())
        cNetNPCMsgs_SendMessage(self->net, 0x37, 4, *(volatile int*)&skill, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F2D0 */

/* merge_units: begin func_0022F340 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameGobjController_Enemy_cGOBJP: true when this controller's team treats `other`'s team as an enemy */
typedef struct IsEnRel { unsigned char enemy : 1; unsigned char rest : 7; } IsEnRel;
struct IsEnCtrl {
    VPAD16(a) VPAD8(b)
    virtual int GetTeam();
};
#if 0 /* merge_units */
extern "C" IsEnRel (*cTeam_team)[16];
#endif /* merge_units */
extern char cTeam_team []; /* merge_units */
#define cTeam_team (*(IsEnRel (**)[16])&cTeam_team) /* merge_units */

extern "C" int cGOBJ_Team(void* other);
static inline int IsEn_IsEnemy(int a, int b)
{
    if (cTeam_team && a > -1 && a < 16 && b > -1 && b < 16)
        return cTeam_team[a][b].enemy;
    return 0;
}
extern "C" unsigned char cGameGobjController_Enemy_cGOBJP(IsEnCtrl* c, void* other)
{
    unsigned char r = 0;
    if (c->GetTeam() >= 0 && other && cGOBJ_Team(other) >= 0) {
        int t = cGOBJ_Team(other);
        r = IsEn_IsEnemy(c->GetTeam(), t);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0022F340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F340 */

/* merge_units: begin func_0022F430 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cGobjController_Team(void) {
    return -1;
}
static inline void merge_flush_func_0022F430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F430 */

/* merge_units: begin func_0022F440 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameGobjController_Enemy_int: true when this controller's team treats `other` as an enemy */
typedef struct Pt1EtRel { unsigned char enemy : 1; unsigned char rest : 7; } Pt1EtRel;
struct Pt1EtCtrl {
    VPAD16(a) VPAD8(b)
    virtual int GetTeam();
};
#if 0 /* merge_units */
extern "C" Pt1EtRel (*cTeam_team)[16];
#endif /* merge_units */
#define cTeam_team (*(Pt1EtRel (**)[16])&cTeam_team) /* merge_units */

static inline int Pt1Et_IsEnemy(int a, int b)
{
    if (cTeam_team && a > -1 && a < 16 && b > -1 && b < 16)
        return cTeam_team[a][b].enemy;
    return 0;
}
extern "C" unsigned char cGameGobjController_Enemy_int(Pt1EtCtrl* c, int other)
{
    unsigned char r = 0;
    if (c->GetTeam() >= 0 && other >= 0)
        r = Pt1Et_IsEnemy(c->GetTeam(), other);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0022F440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F440 */

/* merge_units: begin func_0022F510 */
#pragma push /* merge_units */
/* cGameGobjController_GetVelocity: motion block of the controlled human, or a zeroed default */
typedef struct Pt1SmComp { char pad[0x310]; int motion[4]; } Pt1SmComp;
typedef struct Pt1SmActor { char pad0[0x4C]; int kind; char pad50[0x3310 - 0x50]; Pt1SmComp* comp; } Pt1SmActor;
typedef struct Pt1SmCtrl { char pad0[0x30]; Pt1SmActor* actor; } Pt1SmCtrl;
extern int cHuman_mSubclassId;
extern signed char D_004E1D88;
extern int D_004E1D90;
extern int D_004E1D94;
extern int D_004E1D98;
extern int D_004E1D9C;
static inline int* Pt1Sm_Default(void)
{
    if (!D_004E1D88) {
        D_004E1D90 = 0;
        D_004E1D88 = 1;
        D_004E1D94 = 0;
        D_004E1D98 = 0;
        D_004E1D9C = 0;
    }
    return &D_004E1D90;
}int* cGameGobjController_GetVelocity(Pt1SmCtrl* c)
{
    Pt1SmActor* a = c->actor;
    a = (a && a->kind == cHuman_mSubclassId) ? a : 0;
    if (a)
        return a->comp ? a->comp->motion : Pt1Sm_Default();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F510 */

/* merge_units: begin func_0022F5B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef int Q128 __attribute__((mode(TI)));
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& o) { const V4* s = &o; V4* d = this; Q128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V4& operator=(const V4& o) { *(Q128*)this = *(const Q128*)&o; return *this; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector ops (COP2)
static inline void VSub(V4* d, const V4* a, const V4* b) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline V4 operator-(const V4& a, const V4& b) { V4 r; VSub(&r, &a, &b); return r; }
static inline float VLen(const V4* v) {
    float r = 0.0f; int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(v) : "memory");
    return r;
}
static inline void VNorm(V4* v) {
    __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory");
}
static inline float VDot(const V4* a, const V4* b) {
    int t, u; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%3); lqc2 $vf2, 0x0(%4); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %2, %1, %1; mtc1 %2, %0" : "+f"(r), "=&r"(t), "=&r"(u) : "r"(a), "r"(b) : "memory");
    return r;
}
// abs.s/max.s/min.s: MW has no C form that emits these single FPU ops here
static inline float FAbs(float x) { float r = 0.0f; __asm__ volatile("abs.s %0, %1" : "=f"(r) : "f"(x)); return r; }
static inline float FMax(float a, float b) { float r; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float FMin(float a, float b) { float r; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float Clamp01(float v) { float r = 0.0f; float lo = 0.0f, hi = 1.0f; r = FMax(v, lo); r = FMin(r, hi); return r; }

struct Obj;
struct Sub14 { char p[0x14]; unsigned char b14; };
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool IsPlayer(); /* 0x54 */
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1A();
    virtual V4* Aim(); /* 0x74 */
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void OnShot(Obj* c, float f, int n, int part); /* 0xA0 */
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C();
    virtual void v2D();
    virtual V4 GetPos(int a); /* 0xC0 */
    virtual void v2F();
    virtual int Stance(); /* 0xC8 */
    virtual float PartMul(int part); /* 0xCC */
    virtual void v32();
    virtual int IsAiming(); /* 0xD4 */
    int pad4[2];
    int id;
    char p10[0x20 - 0x10];
    float x20;
    float x24;
    Obj* x28;
    int x2C;
    Obj* x30;
    int pad34;
    float x38;
    int x3C;
    int x40;
    int x44;
    char p48[0x4C - 0x48];
    int x4C;
    char p50[0x58 - 0x50];
    Obj* x58;
    char p5C[0x33A8 - 0x5C];
    float x33A8;
    char p33AC[0x3470 - 0x33AC];
    unsigned char b3470;
};
struct Weap {
    char p[0x34];
    int i34, i38, i3C, i40, i44;
    char p48[0x4C - 0x48];
    int i4C;
    float f50, f54;
    char p58[0x64 - 0x58];
    int i64;
    char p68[0xF0 - 0x68];
    unsigned char bF0;
};
struct Tun { float f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34; };

extern "C" {
extern Tun* D_0048ACB8;
extern float D_0048ACC0;
extern float D_0048ACC8;
extern int g_WeaponDatabase;
extern int g_TimerAccum;
extern long g_TickCounter64;
extern char gTargetManager[];
bool cTargetManager_IsLosBlocked(void* m, Obj* a, Obj* b, int c, int d);
Weap* cWeaponDB_GetEntry(int db, int id);
float cHuman_GetRecoilAimAdjust(Obj* a);
}

static inline int DivTimeT(unsigned int ticks)
{
    int bit;
    long d;
    int q;
    int i;
    long n;
    int sh;
    int c = (int)((float)ticks / 5.76f);
    n = g_TickCounter64;
    n += c;
    sh = 30;
    d = 100;
    bit = 1 << sh;
    d <<= sh;
    q = 0;
    sh++;
    for (i = 0; i < sh; i++) {
        long r = n - d;
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}
static inline int Div64(int sh, long q, long v) {
    int i, bit, res;
    bit = 1 << sh;
    q <<= sh;
    sh++;
    res = 0;
    for (i = 0; i < sh; i++) {
        long r = v - q;
        if (r >= 0) { v = r; res += bit; }
        q >>= 1;
        bit >>= 1;
    }
    return res;
}
static inline bool NotVis(Obj* c, Obj* t) { return !cTargetManager_IsLosBlocked(gTargetManager, c->x30, t, 0, 0); }
static inline bool IsNpc(Obj* c) { return !c->IsPlayer(); }
static inline bool HValid(Obj* c) { return !c->x28 || (c->x28->id == c->x2C) != 0; }
static inline Obj* HGet(Obj* c) { return HValid(c) ? c->x28 : 0; }
static inline int HId(Obj* o) { int d; return *(o ? &o->id : (d = -1, &d)); }

extern "C" void cGameGobjController_UpdateToHitProbability(Obj* c, Obj* t, int weapon, int part) {
    float acc = 0.0f;
    float rate = acc;
    float dt;
    float shake;
    unsigned char vis;
    int prev;
    unsigned int ticks;
    Obj* aimer;
    vis = t ? NotVis(c, t) : false;
    prev = c->x40;
    ticks = *(volatile int*)0x10000800 + g_TimerAccum;
    aimer = 0;
    c->x40 = DivTimeT(ticks);
    dt = (float)(c->x40 - prev) / 1000.0f;
    shake = 1.0f;
    if (weapon < 0) {
        c->x24 = 0.0f;
        c->x20 = 0.0f;
        c->x28 = t;
        c->x2C = HId(t);
        c->x3C = part;
        return;
    }
    {
        Weap* w = cWeaponDB_GetEntry(g_WeaponDatabase, weapon);
        Obj* me = c->x30;
        int noScale = 0;
        bool ok, ok2;
        int* pp = &cHuman_mSubclassId;
        int key = *pp;
        if (me->x4C == key) {
            if (!(me->x33A8 <= 0.0f)) vis = 0;
            if (c->IsPlayer()) shake = cHuman_GetRecoilAimAdjust(me);
            noScale = me->b3470 != 0;
        }
        ok = 1;
        ok2 = ok;
        if (!c->x30->IsAiming()) {
            if (!IsNpc(c)) ok2 = 0;
        }
        if (!ok2 && w->bF0 != 7) ok = 0;
        unsigned char ok3 = ok;
        if (t) {
            if (t == HGet(c) && vis && part == c->x3C && ok3) {
                aimer = t->x58;
                float f31 = (float)w->i38;
                float f30 = (float)w->i44 / 100.0f;
                float f29 = (float)w->i34;
                float f28 = (float)w->i40 / 100.0f;
                float f27 = w->f50;
                float f26 = (float)w->i3C;
                float f25 = (float)w->i4C / 100.0f;
                float f54 = w->f54;
                float dist;
                Obj* s;
                s = c->x30;
                {
                V4 a = s->GetPos(-1);
                V4 b = t->GetPos(-1);
                V4 dd = b - a;
                dist = VLen(&dd);
                if (dist <= f26) {
                    float m;
                    rate = c->x20;
                    if (dist < f29) {
                        acc = f28;
                    } else {
                        float d = dist - f29;
                        if (dist < f31) { float q = f31 - f29; acc = f28 + d * (f30 - f28) / q; }
                        else { float e = dist - f31; float q = f26 - f31; acc = f30 + e * (f25 - f30) / q; }
                        f27 += d * (f54 - f27) / (f26 - f29);
                    }
                    m = 1.0f + (float)t->x44 / 100.0f;
                    m *= m;
                    if (!noScale) {
                        f27 *= m;
                        acc /= m;
                    }
                    if (c->IsPlayer()) f27 *= D_0048ACC8;
                    else f27 += D_0048ACB8->f20;
                    if (f27) f27 = 1.0f / f27;
                    else f27 = 10.0f;
                    f26 = dt * f27;
                    switch ((unsigned char)s->Stance()) {
                    case 2:
                        acc = 0.0f;
                        rate = acc;
                        f26 = acc;
                        break;
                    case 4:
                        f26 *= D_0048ACB8->fC;
                        acc *= D_0048ACB8->f8;
                        break;
                    }
                    {
                        V4* av = c->Aim();
                        if (av) {
                            float r = VLen(av) / D_0048ACB8->f1C;
                            float k = 1.0f - (1.0f - D_0048ACB8->f4) * r;
                            if (k < 0.0f) k = 0.0f;
                            f26 *= k;
                            k = 1.0f - (1.0f - D_0048ACB8->f0) * r;
                            if (k < 0.0f) k = 0.0f;
                            acc *= k;
                        }
                    }
                    float g25 = c->x38;
                    if (!c->IsPlayer()) {
                        g25 *= D_0048ACC0;
                        if (dist < D_0048ACB8->f30) g25 *= D_0048ACB8->f34;
                    }
                    f26 *= g25 * t->PartMul(part);
                    float bonus = 0.0f;
                    {
                        int st = t->Stance();
                        switch ((unsigned char)st) {
                        case 2:
                            acc *= D_0048ACB8->f18;
                            if (!c->IsPlayer()) bonus += D_0048ACB8->f28;
                            break;
                        }
                        if ((unsigned char)st == 3 || (unsigned char)st == 4) acc *= D_0048ACB8->f14;
                    }
                    {
                        V4* av = aimer ? aimer->Aim() : 0;
                        if (av) {
                            V4 dir(-dd.y, dd.x, dd.z, 0.0f);
                            float k;
                            VNorm(&dir);
                            dt = FAbs(VDot(av, &dir)) / D_0048ACB8->f1C;
                            dt = (float)(int)(5.0f * dt) / 5.0f;
                            k = 1.0f - (1.0f - D_0048ACB8->f10) * dt;
                            if (k < 0.0f) k = 0.0f;
                            acc *= k;
                            if (!c->IsPlayer()) bonus += D_0048ACB8->f24 * dt;
                        }
                    }
                    acc *= shake;
                    acc *= g25;
                    acc = Clamp01(acc);
                    if (!c->IsPlayer()) {
                        if (!c->x30->IsAiming()) bonus += D_0048ACB8->f2C;
                        f26 -= bonus * f27;
                    } else {
                        float x24 = c->x24, x20 = c->x20;
                        float n = x24 * x20;
                        if (x24 < acc) rate = n / acc;
                    }
                    rate += f26;
                    rate = Clamp01(rate);
                }
                }
            }
        }
        if (t && vis && aimer) {
            int n0 = 0, n1 = 0;
            __asm__ volatile ("move $0, $0"); // zero-byte scheduling barrier: keeps the dead conversions below in this block
            n0 = (int)(10.0f * rate);
            n1 = (int)(10.0f * c->x20);
            if (aimer->IsPlayer() && ((Sub14*)aimer->x30)->b14 && part == 0)
                aimer->OnShot(c, rate, (int)(rate * (float)w->i64), part);
        }
    }
    c->x24 = acc;
    c->x20 = rate;
    c->x28 = t;
    c->x2C = HId(t);
    c->x3C = part;
}
static inline void merge_flush_func_0022F5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F5B0 */

/* merge_units: begin func_002300D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
#include "alloc_guard.h"
struct CaNode { int a; int b; int c; };
extern "C" {
extern char D_0049C088[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

}
struct CaBase { char p[0x4C]; int type; };
struct CaOwner : CaBase { char p50[0x3214]; void* link; };
extern "C" void cScriptVars_initScriptlet(CaNode* n, void* link);
struct CaComp { char p[0x18]; CaNode* node; char p1c[0x14]; CaBase* owner; };
extern "C" void cGameGobjController_SetGobj(CaComp* c, CaBase* o)
{
    c->owner = o;
    if (o && o->type == cHuman_mSubclassId) {
        CaOwner* p = (CaOwner*)o;
        if (p->link) {
            if (p->link) {
                if (!c->node) {
                    CaNode* n;
                    {
                        AllocGuard g;
                        n = (CaNode*)cMemMan_Allocate(0, 12, D_0049C088, 0x49);
                    }
                    if (n) { n->a = 0; n->b = 0; n->c = -1; }
                    c->node = n;
                }
                cScriptVars_initScriptlet(c->node, p->link);
            }
        }
    }
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_002300D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002300D0 */

/* merge_units: begin func_002301E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void Actor_VirtualNop1753D0();
extern "C" void Actor_VirtualNop1753E0();
#if 0 /* merge_units */
extern "C" void cGameGobjController_SetGobj();
#endif /* merge_units */
#define cGameGobjController_SetGobj(a0, a1) (cGameGobjController_SetGobj((CaComp *)(a0), (CaBase *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameGobjController_GetVelocity();
#endif /* merge_units */
#define cGameGobjController_GetVelocity(a0) ((void)cGameGobjController_GetVelocity((Pt1SmCtrl *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameGobjController_Enemy_cGOBJP();
#endif /* merge_units */
#define cGameGobjController_Enemy_cGOBJP(a0, a1) ((void)cGameGobjController_Enemy_cGOBJP((IsEnCtrl *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cGameGobjController_Enemy_int();
#endif /* merge_units */
#define cGameGobjController_Enemy_int(a0, a1) ((void)cGameGobjController_Enemy_int((Pt1EtCtrl *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGameGobjController_UpdateToHitProbability();
#endif /* merge_units */
#define cGameGobjController_UpdateToHitProbability(a0, a1, a2, a3) (cGameGobjController_UpdateToHitProbability((Obj *)(a0), (Obj *)(a1), (int)(a2), (int)(a3))) /* merge_units */



extern "C" void cSystem_HandleMessage();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGobjController_IsPlayer();
extern "C" void cSystem_IsNetworked();
extern "C" void cGobjController_IsNPC();
extern "C" void cGobjController_DetermineDeathType_int();
extern "C" void cGobjController_IsNetNPC();
extern "C" void cGobjController_UpdateMotion();
extern "C" void cGobjController_CleanUpAfterTeleportationOfGobj();
extern "C" void cGobjController_GetCopyMsg();
extern "C" void cGobjController_NoticeEnvironmentalDanger();
extern "C" void cGobjController_CriticalNextFrame();
extern "C" void PlayerComp_OnHitNop();
extern "C" void cGobjController_NoticeDeath();
extern "C" void PlayerComp_GetDeathCode();
extern "C" void cGobjController_CreateXform();
extern "C" void cGobjController_SetRotation();
#if 0 /* merge_units */
extern "C" void cGameGobjController_v0B();
#endif /* merge_units */
#define cGameGobjController_v0B() ((void)cGameGobjController_v0B()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cGameGobjController_ScriptHandleMessage();
#endif /* merge_units */
#define cGameGobjController_ScriptHandleMessage(a0, a1) ((void)cGameGobjController_ScriptHandleMessage((int)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cGobjController_Team();
#endif /* merge_units */
#define cGobjController_Team() ((void)cGobjController_Team()) /* merge_units */

extern "C" void cGobjController_WantsToBeActive();
extern "C" void cGobjController_ScriptGetObjectId();
extern void * const cGameGobjController_vtable[];
void* cGobjController_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cGameGobjController_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cGameGobjController_vtable));
        cGobjController_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cGameGobjController_vtable[40] = { (void*)0x0, (void*)0x0, (void*)cGameGobjController_dtor, (void*)cSystem_HandleMessage, (void*)cGobjController_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGameGobjController_v0B, (void*)cGameGobjController_ScriptHandleMessage, (void*)cGobjController_CriticalNextFrame, (void*)0x0, (void*)cGobjController_WantsToBeActive, (void*)Actor_VirtualNop1753D0, (void*)Actor_VirtualNop1753E0, (void*)cGobjController_UpdateMotion, (void*)cGobjController_IsPlayer, (void*)cGobjController_IsNPC, (void*)cGobjController_IsNetNPC, (void*)cGameGobjController_UpdateToHitProbability, (void*)0x0, (void*)cGobjController_Team, (void*)cGameGobjController_Enemy_int, (void*)cGameGobjController_Enemy_cGOBJP, (void*)cGameGobjController_GetVelocity, (void*)PlayerComp_OnHitNop, (void*)cGobjController_NoticeDeath, (void*)cGobjController_CleanUpAfterTeleportationOfGobj, (void*)PlayerComp_GetDeathCode, (void*)cGobjController_DetermineDeathType_int, (void*)cGameGobjController_SetGobj, (void*)cGobjController_CreateXform, (void*)cGobjController_GetCopyMsg, (void*)cGobjController_SetRotation, (void*)cGobjController_NoticeEnvironmentalDanger };
#undef cGameGobjController_SetGobj /* merge_units */
#undef cGameGobjController_GetVelocity /* merge_units */
#undef cGameGobjController_Enemy_cGOBJP /* merge_units */
#undef cGameGobjController_Enemy_int /* merge_units */
#undef cGameGobjController_UpdateToHitProbability /* merge_units */
#undef cGameGobjController_v0B /* merge_units */
#undef cGameGobjController_ScriptHandleMessage /* merge_units */
#undef cGobjController_Team /* merge_units */
static inline void merge_flush_func_002301E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002301E0 */

/* merge_units: begin func_00230240 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Base component constructor.
 */





extern int cGobjController_ctor(Component* self);

Component* cGameGobjController_ctor(Component* self) {
    cGobjController_ctor(self);
    self->vtable = ((char*)cGameGobjController_vtable);
    self->unk38 = 1.0f;
    self->unk3C = -1;
    self->unk40 = 0;
    return self;
}
static inline void merge_flush_func_00230240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230240 */

/* merge_units: begin func_00230290 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_registerField(int, char *, int, int);                
extern int float_SOBJ_classId;
extern int ToHitSettings_SOBJClassId;

void ToHitSettings_SOBJ_init(int arg0) {
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "runAccFactor", arg0, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "runAimFactor", arg0 + 4, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "kneelAccFactor", arg0 + 8, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "kneelAimFactor", arg0 + 0xC, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "movingTargAccFactor", arg0 + 0x10, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "crouchTargAccFactor", arg0 + 0x14, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "rollTargAccFactor", arg0 + 0x18, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "maxVelocity", arg0 + 0x1C, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "npcExtraAimTime", arg0 + 0x20, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "npcMovingTargVal", arg0 + 0x24, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "npcRollingTargVal", arg0 + 0x28, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "reloadAimLoss", arg0 + 0x2C, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "npcNearDist", arg0 + 0x30, float_SOBJ_classId);
    cScriptBase_registerField(ToHitSettings_SOBJClassId, "npcNearMul", arg0 + 0x34, float_SOBJ_classId);
}
static inline void merge_flush_func_00230290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230290 */
