/*
 * SFOGame/Source/npc: 23 files, 00156F50-00158490
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00156F50 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Ref { char pad[0xC]; int id; } Ref;
typedef struct RefHolder { char pad[0x40]; Ref* ref; int id; } RefHolder;

/* Returns the held reference if it is null or still matches the expected id, else 0. */
Ref* cAITarget_GetTargetGameObject(RefHolder* self)
{
    Ref* ref = self->ref;
    unsigned char valid = 1;
    if (!((ref != 0) ^ 1) && ref->id != self->id)
        valid = 0;
    return valid ? ref : 0;
}
static inline void merge_flush_func_00156F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00156F50 */

/* merge_units: begin func_00156F90 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F6Ev { char pad[0x24]; unsigned char kind; char pad2[3]; int on; } F6Ev;
extern "C" int* cMessage_Name(F6Ev*);
extern "C" int D_004EE550;
#if 0 /* merge_units */
extern "C" void cStateMachine_ChangeState(void*, int, int);
#endif /* merge_units */
extern "C" int cStateMachine_ChangeState(int, int, int); /* merge_units */
#define cStateMachine_ChangeState(a0, a1, a2) ((void)cStateMachine_ChangeState((int)(a0), (a1), (a2))) /* merge_units */

struct F6Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void SetMode(int m, int t); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void Alert(int a, int t); char pad[0x40]; char x44[4]; };
extern "C" unsigned char cNPC_Patrol(F6Obj* self, F6Ev* e)
{
    unsigned char handled = 0;
    int t = *cMessage_Name(e);
    if (t == D_004EE550) {
        unsigned char k = e->kind;
        if (k == 4) {
            if (e->on) {
                cStateMachine_ChangeState(self->x44, 1, 0);
            }
            handled = 1;
        } else if (k == 7) {
            cStateMachine_ChangeState(self->x44, 1, 0);
            self->Alert(1, 20);
        } else if (k == 0) {
            self->SetMode(0, 10);
            handled = 1;
        } else if (k == 1) {
            self->SetMode(1, 10);
            handled = 1;
        }
    }
    return handled;
}
#undef cStateMachine_ChangeState /* merge_units */
static inline void merge_flush_func_00156F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00156F90 */

/* merge_units: begin func_001570B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "vslot_pad.h"
/* cNPC::RecommendAIMode: weigh the NPC's chance to hit against the target's threat (plus a
   penalty while reloading or when the target is out of range) and recommend an attack mode. */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    /* VU0 macro-mode vector ops (COP2), not expressible in C */
    cVector& operator-=(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
struct cMatrix { cVector r[4]; cMatrix() {} const cVector& GetTranslation() const { return r[3]; } };
struct cGOBJ { char pad[0xC]; int id; };
static inline bool IsNullNV(void* p) { return !(p != 0); }
static inline int SameRef(const int& a, const int& b) { return (unsigned)(a ^ b) < 1; }
struct cSafePtr {
    cGOBJ* ptr; int id;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(ptr) && !SameRef(ptr->id, id)) ok = 0; return ok; }
    cGOBJ* Get() { return IsValid() ? ptr : 0; }
};
struct cAITarget {
    cVector targetPositionLastSeen;
    float viewConeRadius, viewConeHalfAngle;
    int nodeGroup, priority;
    unsigned char targetInViewConeFlag : 1, targetInBodyViewConeFlag : 1, targetLOSFlag : 1, targetSeenFlag : 1, targetPositionValid : 1, targetDirectionValid : 1, prevVisibleFlag : 1, targetLOSCheckedLastUpdate : 1;
    char pad21[0x40 - 0x21];
    cSafePtr targetGobj;
    cGOBJ* GetTargetGobj() { return targetGobj.Get(); }
};
struct cWeapon { char pad[0xA0]; unsigned char reloading; };
struct cHuman {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual cMatrix GetMatrix() const;
    char pad4[0x3524 - 4];
    cWeapon* weapon;
};
struct cNPC_26 {
    VPAD32(a) VPAD32(b) VPAD32(c) VPAD4(d) VPAD2(e) VPAD1(f)
    virtual int GetCurrentMode();
    VPAD4(g) VPAD2(h)
    virtual int GetModeForState(int s);
    char pad4[0x1C];
    float accuracy;             /* 0x20 */
    float accuracyScale;        /* 0x24 */
    float GetAccuracy() const { float s = accuracyScale; float a = accuracy; return a * s; }
    char pad28[8];
    cHuman* owner;              /* 0x30 */
    char pad34[0x6C - 0x34];
    float aggression;           /* 0x6C */
    char pad70[0xA4 - 0x70];
    int reloadThreshold;        /* 0xA4 */
    char padA8[0xB8 - 0xA8];
    float attackRange;          /* 0xB8 */
    char padBC[0x1AC - 0xBC];
    cAITarget* target;          /* 0x1AC */
};
extern "C" {
float cAITarget_GetAwarenessThreat(cAITarget* t, cGOBJ* g);
int cWeapon_GetClipAmmo(cWeapon* w, int kind);
int cNPC_RecommendAIMode(cNPC_26* self);
}
static inline float Scale2(float x, float k) { return x * k; }
static inline bool NeedsReload(cNPC_26* self) { return self->owner->weapon->reloading || cWeapon_GetClipAmmo(self->owner->weapon, 6) < self->reloadThreshold; }
static inline unsigned char OutOfRange(cNPC_26* self)
{
    unsigned char outOfRange = 0;
    int currState = self->GetModeForState(0);
    if (!(self->attackRange <= 0.0f) && self->target->targetPositionValid && currState >= 0) {
        cVector delta = self->owner->GetMatrix().GetTranslation();
        float dist;
        dist = (delta -= self->target->targetPositionLastSeen).Length();
        if (currState == self->GetCurrentMode())
            outOfRange = 10.0f + dist > self->attackRange;
        else
            outOfRange = dist < self->attackRange;
    }
    return outOfRange;
}
int cNPC_RecommendAIMode(cNPC_26* self)
{
    float threat;
    float toHit;
    float d;
    float reloadAdjustment;
    reloadAdjustment = toHit = threat = 0.0f;
    if (self->target->GetTargetGobj()) {
        threat = 0.1f + cAITarget_GetAwarenessThreat(self->target, self->target->GetTargetGobj());
        toHit = 0.1f + Scale2(self->GetAccuracy(), 15.0f);
    }
    if (NeedsReload(self) || OutOfRange(self))
        reloadAdjustment = 1.0f;
    d = toHit * self->aggression - threat - reloadAdjustment;
    if (d < -0.2f)
        return 2;
    if (d > 0.45f)
        return 4;
    return 3;
}
static inline void merge_flush_func_001570B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001570B0 */

/* merge_units: begin func_001573D0 */
#pragma push /* merge_units */
#pragma cplusplus on
class G2Sub157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(); virtual int IsB();
};
class G2Ctl157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void SetActive(int on);
};
class G2Npc157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void Deactivate(int v);
    char pad4[0x2C];
    G2Ctl157* ctl;
    char pad34[0x141 - 0x34];
    unsigned char lo : 7;
    unsigned char dead : 1;
};
typedef struct G2Gen157 { char pad[0xC]; unsigned int id; char pad10[0x48]; G2Sub157* sub; } G2Gen157;
extern "C" {
extern unsigned char g_IsMultiplayer;
void cNPCInfoObject_ctor(int* t);
int cNPCInfoObject_GetOwner_cObjectIdR(int* t, unsigned int* id);
void* cNPCInfoObject_dtor(void* t, short f);
}
static inline unsigned char G2IsA(G2Gen157* g) { unsigned char r = 0; if (g->sub && g->sub->IsA()) r = 1; return r; }
static inline unsigned char G2IsB(G2Gen157* g) { unsigned char r = 0; if (g->sub && g->sub->IsB()) r = 1; return r; }
extern "C" void cNPC_Deactivate_cGOBJP(G2Npc157* n, G2Gen157* g)
{
    if (n->dead) return;
    if (g_IsMultiplayer) {
        int v = -1;
        if (g) {
            if (G2IsA(g) || G2IsB(g)) {
                int tmp[1];
                cNPCInfoObject_ctor(tmp);
                v = cNPCInfoObject_GetOwner_cObjectIdR(tmp, &g->id);
                cNPCInfoObject_dtor(tmp, -1);
            } else {
                v = ((g->id & 0x7F000000) >> 24) - 1;
            }
        }
        n->Deactivate(v);
    } else {
        n->ctl->SetActive(1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001573D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001573D0 */

/* merge_units: begin func_00157510 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Msg1_7510 { void* vt; char pad04[0x2C]; } Msg1_7510;
typedef struct Msg2_7510 { void* vt; char pad04[0x20]; int f24; signed char b28; char pad29[7]; } Msg2_7510;
extern "C" {
extern int D_00494178;
extern int D_005721A8;
extern unsigned char D_0055C780[];
extern char D_00572198[];
extern char D_00582760[];
extern char D_004E0E80[];
extern char D_004E0F00[];
void cNPC_SetEnabled(void* self, int a, int b);
#if 0 /* merge_units */
void NetGetMyClientIndex(int* p, int v);
#endif /* merge_units */
int NetGetMyClientIndex(int* id, int session); /* merge_units */
#define NetGetMyClientIndex(a0, a1) ((void)NetGetMyClientIndex((a0), (a1))) /* merge_units */


void cNetObjectMgr_RemoveFromTerrainActivation(void* o);
void cDeactivateMsg_SendDeactivated(void* m, int a, int b);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* m, int b, int c);
void* cMessage_dtor(void* m, short f);

}
class Body_7510 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c)
    virtual void SetActive(int on);
    VPAD4(d) VPAD2(e)
    virtual int IsLocal();
    char pad[0x8];
    int cC;
    char pad10[0x1C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
};
typedef struct Npc_7510 { char pad[0x30]; Body_7510* body; } Npc_7510;
static inline int LocalId_7510(void)
{
    int a = D_005721A8;
    if (g_IsMultiplayer) {
        if (D_00494178 == -1)
            NetGetMyClientIndex(&D_00494178, a);
        return D_00494178;
    }
    return 0;
}
static inline bool CanActivate_7510(Body_7510* b) { return b->b2D && b->b2C && !b->b2E; }
extern "C" void cNPC_DeactivateGlobal(Npc_7510* self)
{
    Body_7510* b;
    int i;
    unsigned char* p;
    cNPC_SetEnabled(self, -1, 0);
    b = self->body;
    if (CanActivate_7510(b))
        b->SetActive(1);
    cNetObjectMgr_RemoveFromTerrainActivation(self->body);
    if (!self->body->IsLocal()) {
        for (i = 0, p = D_0055C780; i < 4; i++, p++) {
            if (*p == 2) {
                if (i != LocalId_7510()) {
                    Msg1_7510 m1;
                    Msg2_7510 m2;
                    cMessage_ctor_cMessageNameR(&m1, D_00572198);
                    m1.vt = D_004E0E80;
                    cDeactivateMsg_SendDeactivated(&m1, self->body->cC, i);
                    m1.vt = D_004E0E80;
                    cMessage_dtor(&m1, 0);
                    cMessage_ctor_cMessageNameR(&m2, D_00582760);
                    m2.vt = D_004E0F00;
                    m2.f24 = -1;
                    m2.b28 = 1;
                    cNetObj_SendMessage_int_cMessageR_int_int(self->body->cC, &m2, -1, i);
                    m2.vt = D_004E0F00;
                    cMessage_dtor(&m2, 0);
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef NetGetMyClientIndex /* merge_units */
static inline void merge_flush_func_00157510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157510 */

/* merge_units: begin func_001576F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetTerrainActivation_dtor, D_004E0F00, cMessage_dtor)
static inline void merge_flush_func_001576F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001576F0 */

/* merge_units: begin func_00157750 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cDeactivateMsg_dtor, D_004E0E80, cMessage_dtor)
static inline void merge_flush_func_00157750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157750 */

/* merge_units: begin func_001577B0 */
#pragma push /* merge_units */
#pragma cplusplus on
class NPC_77B0 {
public:
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual void Reset();
};
#if 0 /* merge_units */
extern "C" void cNPC_SetEnabled(NPC_77B0* self, int a, int b);
#endif /* merge_units */
#define cNPC_SetEnabled(a0, a1, a2) (cNPC_SetEnabled((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern "C" int cNPC_GetEnabled(NPC_77B0* self, int a);
#endif /* merge_units */
extern "C" int cNPC_GetEnabled(void* self, int a); /* merge_units */
#define cNPC_GetEnabled(a0, a1) (cNPC_GetEnabled((void *)(a0), (a1))) /* merge_units */


extern "C" void cNPC_DeactivateLocal(NPC_77B0* self, int a)
{
    cNPC_SetEnabled(self, a, 0);
    if (!cNPC_GetEnabled(self, -1))
        self->Reset();
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPC_SetEnabled /* merge_units */
#undef cNPC_GetEnabled /* merge_units */
static inline void merge_flush_func_001577B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001577B0 */

/* merge_units: begin func_00157800 */
#pragma push /* merge_units */
#pragma cplusplus on
class G3Sub157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(); virtual int IsB();
};
class G3Ctl157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void SetActive(int on);
};
class G3Npc157 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual int IsAlive();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual void Activate(int v);
    char pad4[0x2C];
    G3Ctl157* ctl;
};
typedef struct G3Gen157 { char pad[0xC]; unsigned int id; char pad10[0x48]; G3Sub157* sub; } G3Gen157;
extern "C" {
}
static inline unsigned char G3IsA(G3Gen157* g) { unsigned char r = 0; if (g->sub && g->sub->IsA()) r = 1; return r; }
static inline unsigned char G3IsB(G3Gen157* g) { unsigned char r = 0; if (g->sub && g->sub->IsB()) r = 1; return r; }
extern "C" void cNPC_Activate_cGOBJP(G3Npc157* n, G3Gen157* g)
{
    if (g_IsMultiplayer) {
        if (n->IsAlive()) {
            int v = -1;
            if (g) {
                if (G3IsA(g) || G3IsB(g)) {
                    int tmp[1];
                    cNPCInfoObject_ctor(tmp);
                    v = cNPCInfoObject_GetOwner_cObjectIdR(tmp, &g->id);
                    cNPCInfoObject_dtor(tmp, -1);
                } else {
                    v = ((g->id & 0x7F000000) >> 24) - 1;
                }
            }
            n->Activate(v);
        }
    } else {
        n->ctl->SetActive(1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00157800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157800 */

/* merge_units: begin func_00157940 */
#pragma push /* merge_units */
#define cNPC_SetEnabled(a0, a1, a2) (cNPC_SetEnabled((void *)(a0), (a1), (a2))) /* merge_units */
#pragma cplusplus on
extern "C" {
int cNPC_GetEnabled(void* self, int a);

#if 0 /* merge_units */
void NetGetMyClientIndex(int* p, int v);
#endif /* merge_units */
#define NetGetMyClientIndex(a0, a1) ((void)NetGetMyClientIndex((a0), (a1))) /* merge_units */


void cNetObjectMgr_AddActivate(void* ctl, int v);
}
typedef struct Obj_7940 { char pad[0xC]; unsigned int flags; } Obj_7940;
class NPC_7940 {
public:
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d)
    virtual Obj_7940* GetBody();
    char pad[0x2C];
    void* ctl;
};
static inline int DefaultBody()
{
    int a = D_005721A8;
    if (g_IsMultiplayer) {
        if (D_00494178 == -1)
            NetGetMyClientIndex(&D_00494178, a);
        return D_00494178;
    }
    return 0;
}
extern "C" void cNPC_Activate_int(NPC_7940* self, int v)
{
    int r = cNPC_GetEnabled(self, -1);
    if (v >= 0) {
        cNPC_SetEnabled(self, v, 1);
    } else {
        Obj_7940* o;
        cNPC_SetEnabled(self, -1, 1);
        o = self->GetBody();
        if (o) {
            v = ((o->flags & 0x7F000000) >> 24) - 1;
        } else {
            v = DefaultBody();
        }
    }
    if (!r)
        cNetObjectMgr_AddActivate(self->ctl, v);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPC_SetEnabled /* merge_units */
#undef NetGetMyClientIndex /* merge_units */
static inline void merge_flush_func_00157940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157940 */

/* merge_units: begin func_00157A40 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNPC_WantsToBeActive: false while the actor is in state 2/3 and the NPC is busy */
struct Pt1SbActor {
    VPAD32(a) VPAD32(b)
    virtual unsigned char GetMoveState();
};
struct Pt1SbNpc {
    VPAD32(a) VPAD32(b) VPAD16(c) VPAD4(d) VPAD2(e) VPAD1(f)
    virtual int IsBusy();
    char pad4[0x30 - 4];
    Pt1SbActor* actor;
};
static inline unsigned char Pt1Sb_Moving(Pt1SbNpc* n)
{
    unsigned char s = n->actor->GetMoveState();
    return s == 2 || s == 3;
}
static inline int Pt1Sb_Not(bool x) { return x ^ 1; }
static inline int Pt1Sb_NotI(int x) { return (x != 0) ^ 1; }
extern "C" unsigned char cNPC_WantsToBeActive(Pt1SbNpc* n)
{
    unsigned char r = 1;
    if (!Pt1Sb_Not(Pt1Sb_Moving(n)))
        if (!Pt1Sb_NotI(n->IsBusy()))
            r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00157A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157A40 */

/* merge_units: begin func_00157AD0 */
#pragma push /* merge_units */
#pragma cplusplus on

class Actor_7AD0 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r)
    virtual void Deactivate(int v);
    VPAD4(s) VPAD2(t)
    virtual int IsLinked();
    VPAD32(u) VPAD2(w)
    virtual unsigned char GetState();
    char pad[0x2C - 4];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    bool Busy() { return b2D && b2C && !b2E; }
};

typedef struct Look_7AD0 { char pad[4]; int begin; int end; char padC[8]; unsigned char b14; } Look_7AD0;

typedef struct Obj_7AD0 { char pad[4]; unsigned int magic; } Obj_7AD0;

typedef struct Msg_7AD0 { void* vtable; char pad[0x20]; Actor_7AD0* actor; unsigned char flag; } Msg_7AD0;

typedef struct cNPC_7AD0 {
    char pad[0x30];
    Actor_7AD0* actor;
    char pad34[0x150 - 0x34];
    int id;
    char pad154[0x159 - 0x154];
    unsigned char dead;
    char pad15A[0x1B0 - 0x15A];
    int route;
    char pad1B4[4];
    Look_7AD0* look;
} cNPC_7AD0;

struct Empty_7AD0 { char c; };
struct Pred_7AD0 {
    Empty_7AD0 e;
    cNPC_7AD0** self;
    Pred_7AD0(const Empty_7AD0& c, cNPC_7AD0** s) : e(c), self(s) {}
};

extern "C" {
extern char D_004A4A68[];
extern char D_004DB600[];
extern char D_004DB660[];
#if 0 /* merge_units */
extern PtrVec g_NpcDeadList;
#endif /* merge_units */
extern char g_NpcDeadList []; /* merge_units */
#define g_NpcDeadList (*(PtrVec*)&g_NpcDeadList) /* merge_units */

extern char g_Game[];
extern char g_NpcRouteMgr[];
extern int cSystemContainer_GetSystem(void* a, void* b);
#if 0 /* merge_units */
extern void cPathSystem_ClearRequests(int mgr, Actor_7AD0* actor);
#endif /* merge_units */
int cPathSystem_ClearRequests(int, void*); /* merge_units */
#define cPathSystem_ClearRequests(a0, a1) ((void)cPathSystem_ClearRequests((a0), (void *)(a1))) /* merge_units */

extern void cPathNavigator_Deactivate(int route);
extern void cAI_Deactivate(cNPC_7AD0* self);
extern void std_list_imp_voidPtr_remove_if(PtrVec* v, Pred_7AD0 p);
extern void cNPC_RemoveFromActiveList(Actor_7AD0* actor);
extern void std_list_deleter_cLookAtListItem_erase(int* result, Look_7AD0* obj, int* end, int** begin);
extern Obj_7AD0* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_7AD0* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int(Msg_7AD0* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


extern void cGOBJ_GetClosestPlayer(Actor_7AD0* actor, float* out);
}

inline void LookClear_7AD0(Look_7AD0* obj)
{
    int* begin = &obj->begin;
    int end = obj->end;
    int result;
    std_list_deleter_cLookAtListItem_erase(&result, obj, &end, &begin);
}

extern "C" void cNPC_Deactivate_void(cNPC_7AD0* self)
{
    float dist;
    int result;
    int end;
    int* begin;
    Empty_7AD0 e;
    unsigned char state;
    unsigned char ok;

    if (self->dead) {
        return;
    }
    if (self->actor && self->actor->Busy()) {
        self->actor->Deactivate(1);
        return;
    }
    {
        int mgr = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
        cPathSystem_ClearRequests(mgr, self->actor);
    }
    cPathNavigator_Deactivate(self->route);
    cAI_Deactivate(self);
    std_list_imp_voidPtr_remove_if(&g_NpcDeadList, Pred_7AD0(e, &self));
    cNPC_RemoveFromActiveList(self->actor);
    if (Look_7AD0* l = self->look) {
        begin = &l->begin;
        end = l->end;
        std_list_deleter_cLookAtListItem_erase(&result, l, &end, &begin);
        self->look->b14 = 0;
    }
    if (self->actor->IsLinked()) {
        Obj_7AD0* o = nGobjManager_LookupGOBJ_cObjectIdR(&self->id);
        if (o && o->magic == 0xBEBAAFDE) {
            Actor_7AD0* a = self->actor;
            Msg_7AD0 msg;
            cMessage_ctor_cMessageNameR(&msg, D_004A4A68);
            msg.vtable = D_004DB600;
            msg.flag = 1;
            msg.actor = a;
            QueueMessage_cMessageR_cSystemP_int(&msg, o, 0);
            msg.vtable = D_004DB660;
            cMessage_dtor(&msg, 0);
        }
    }
    if (self->actor) {
        state = self->actor->GetState();
        ok = state == 2 || state == 3;
        if (ok) {
            cGOBJ_GetClosestPlayer(self->actor, &dist);
        }
    }
    self->dead = 1;
}
#undef g_NpcDeadList /* merge_units */
#undef cPathSystem_ClearRequests /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00157AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157AD0 */

/* merge_units: begin cGeneratorMessage_dtor_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cGeneratorMessage_dtor_2, D_004DB600, D_004DB660, cMessage_dtor)
static inline void merge_flush_cGeneratorMessage_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGeneratorMessage_dtor_2 */

/* merge_units: begin func_00157D90 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cGeneratorMessageBase_dtor, D_004DB660, cMessage_dtor)
static inline void merge_flush_func_00157D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157D90 */

/* merge_units: begin func_00157DF0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on
struct NpcV {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62(int);
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual int s103();
    virtual void s104();
    virtual void s105(int);
    virtual void s106();
};
struct ActV {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21(int);
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual int s29();
};
typedef struct LookSlot { char pad[0x14]; unsigned char used; char pad15[3]; } LookSlot;
typedef struct Actor : ActV {
    char pad4[0x8];
    int id;
    char pad10[0x1C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x3524 - 0x2F];
    int inv;
} Actor;
typedef struct Npc : NpcV {
    char pad4[0x2C];
    Actor *actor;
    char pad34[0x68 - 0x34];
    int u68;
    char pad6C[0x84 - 0x6C];
    int u84;
    int u88;
    float u8C;
    char pad90[0xA4 - 0x90];
    int burst;
    int uA8;
    char padAC[4];
    int uB0;
    int uB4;
    char padB8[0xE8 - 0xB8];
    int uE8;
    char padEC[0x138 - 0xEC];
    int node;
    char pad13C[5];
    unsigned char f0 : 1;
    unsigned char f1 : 1;
    unsigned char f2 : 1;
    unsigned char f3 : 1;
    unsigned char f4 : 1;
    unsigned char f5 : 1;
    unsigned char f6 : 1;
    unsigned char f7 : 1;
    char pad142[0x158 - 0x142];
    unsigned char u158;
    unsigned char active;
    char pad15A[0x166 - 0x15A];
    unsigned char u166;
    char pad167[0x1AC - 0x167];
    int view;
    int path;
    char pad1B4[4];
    LookSlot *slot;
    int u1BC;
    float u1C0;
    int u1C4;
    char pad1C8[0x1D0 - 0x1C8];
    int u1D0;
} Npc;
typedef struct Msg {
    void *vt;
    char pad4[0x20];
    int id;
    signed char b28;
    char pad29[0x30 - 0x29];
} Msg;

extern "C" {
extern LookSlot D_004EA1D0[16];
#if 0 /* merge_units */
extern char g_NpcDeadList[];
#endif /* merge_units */
#define g_NpcDeadList ((char*)&g_NpcDeadList) /* merge_units */


#if 0 /* merge_units */
extern unsigned char D_0055C780[4];
#endif /* merge_units */
#define D_0055C780 ((unsigned char*)&D_0055C780) /* merge_units */



int cHuman_IsHoldingGun(Actor *a);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg *m, void *type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


void cNPC_cActiveSlot_Init(LookSlot *s);
void std_list_cNPCPtr_push_back(void *list, Npc **npc);
int cAIPathData_GetNode(int n);
void cPathNavigator_Activate(int p);
void cAITarget_Activate(int v);
void cNPC_AddToActiveList(Actor *a);
int Libc_Rand(void);
#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int id, Msg *m, int a, int b);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */


int cWeapon_GetClipSize(int inv, int w);
int cWeapon_IsFullyAutomatic(int inv);
void cAI_Activate(Npc *npc);

int NetGetMyClientIndex(int *id, int session);
}

#define LOCALID(X) { int ld_a = D_005721A8; if (g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, ld_a); X = D_00494178; } else X = 0; }

extern "C" void cNPC_Activate_void(Npc *self)
{
bool ok;
    int i;
    int v;

    if (self->active) {
        Actor *a = self->actor;
        ok = a->b2D != 0 && a->b2C != 0 && !(a->b2E != 0);
        if (!ok) {
            if (self->s15()) {
                Actor *b = self->actor;
                b->s21(1);
            }
        } else {
            if (self->s15())
                cNPC_AddToActiveList(self->actor);
            else
                std_list_cNPCPtr_push_back(g_NpcDeadList, &self);
            self->slot = D_004EA1D0;
            for (i = 0; i < 16; i++) {
                if (!D_004EA1D0[i].used) {
                    D_004EA1D0[i].used = 1;
                    self->slot = &D_004EA1D0[i];
                    break;
                }
            }
            cNPC_cActiveSlot_Init(self->slot);
            self->u166 = 0;
            if (self->uE8 < 0)
                self->uE8 = 0;
            cAI_Activate(self);
            cAITarget_Activate(self->view);
            cPathNavigator_Activate(self->path);
            if (self->node >= 0) {
                self->s62(cAIPathData_GetNode(self->node));
                self->node = -1;
            }
            {
                Actor *a2 = self->actor;
                if (cHuman_IsHoldingGun(a2)) {
                    int inv = a2->inv;
                    int n;
                    self->burst = (self->actor->id & 7) + 3;
                    if (Libc_Rand() & 1)
                        self->burst++;
                    n = self->burst;
                    if (cWeapon_GetClipSize(inv, 6) < n) {
                        v = cWeapon_GetClipSize(inv, 6) / 2;
                        self->burst = v <= 0 ? 1 : v;
                    }
                } else {
                    self->burst = 0;
                }
            }
            self->uA8 = 0;
            self->u158 = 1;
            self->u1BC = 0;
            self->u68 = 0;
            self->u84 = 0;
            self->u88 = 0;
            self->u1C0 = 999999.0f;
            self->u1C4 = 0;
            self->u1D0 = 0;
            if (!cWeapon_IsFullyAutomatic(self->actor->inv))
                self->u8C = 0.2f + 0.01f * (float)(unsigned int)(self->actor->id & 0xF);
            else
                self->u8C = 0.0f;
            if (self->f5) {
                self->f5 = 0;
                self->uB0 = self->s103();
                self->s106();
                self->uB4 = self->s103();
                self->s105(self->uB0);
            }
            {
                Actor *a3 = self->actor;
                if (!a3->s29()) {
                    int j;
                    unsigned char *p = D_0055C780;
                    for (j = 0; j < 4; j++, p++) {
                        if (*p == 2) {
                            int me;
                            LOCALID(me);
                            if (j != me) {
                                int id;
                                Msg m;
                                LOCALID(id);
                                cMessage_ctor_cMessageNameR(&m, D_00582760);
                                m.vt = D_004E0F00;
                                m.id = id;
                                m.b28 = 0;
                                cNetObj_SendMessage_int_cMessageR_int_int(self->actor->id, &m, -1, j);
                                m.vt = D_004E0F00;
                                cMessage_dtor(&m, 0);
                            }
                        }
                    }
                }
            }
            self->active = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_NpcDeadList /* merge_units */
#undef D_0055C780 /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_00157DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00157DF0 */

/* merge_units: begin func_00158350 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_0049B670[];
extern char D_0051EE58[];
extern "C" void cMessage_getSOBJClassId();
extern "C" void cNetCopyMsg_dtor();
extern "C" void cNetCopyMsg_Clone();
extern "C" void cNetCopyMsg_Pack();
void * const D_004DE110[8] = { (void*)0x0, (void*)0x0, (void*)cNetCopyMsg_dtor, (void*)cNetCopyMsg_Clone, (void*)cNetCopyMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* p, char* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cNetworkTransferNpc_ctor_void(void* p);
#endif /* merge_units */
int cNetworkTransferNpc_ctor_void(int arg0); /* merge_units */
#define cNetworkTransferNpc_ctor_void(a0) ((void)cNetworkTransferNpc_ctor_void((int)(a0))) /* merge_units */

int cSystem_GetObjectID_void(void* p);
#if 0 /* merge_units */
int cObjectId_GetEncodedValue(int v);
#endif /* merge_units */
int cObjectId_GetEncodedValue(Word* self); /* merge_units */
#define cObjectId_GetEncodedValue(a0) (cObjectId_GetEncodedValue((Word *)(a0))) /* merge_units */

void cNetworkTransferNpc_Get(void* p, void* npc);
#if 0 /* merge_units */
void cMessage_SetTransportFlags(void* p, int v);
#endif /* merge_units */
void cMessage_SetTransportFlags(char* self, int value); /* merge_units */
#define cMessage_SetTransportFlags(a0, a1) (cMessage_SetTransportFlags((char *)(a0), (a1))) /* merge_units */

}
class Snd_8350 { public: VPAD16(a) VPAD4(b) virtual void Stop(); };
typedef struct Ctl_8350 { char pad[0x58]; Snd_8350* snd; } Ctl_8350;
typedef struct NPC_8350 { char pad[0x30]; Ctl_8350* ctl; } NPC_8350;
typedef struct Ev_8350 { void* vt; char pad[0x20]; int x24; } Ev_8350;
#pragma opt_common_subs off
static inline void Ev_Init(Ev_8350* p, Ctl_8350* c)
{
    cMessage_ctor_cMessageNameR(p, D_0051EE58);
    p->vt = ((char*)D_004DE110);
    cNetworkTransferNpc_ctor_void((char*)p + 0x30);
    p->x24 = cObjectId_GetEncodedValue(cSystem_GetObjectID_void(c));
}
extern "C" Ev_8350* cNPC_GetCopyMsg(NPC_8350* self)
{
    Snd_8350* s = self->ctl->snd;
    if (s)
        s->Stop();
    if (g_IsMultiplayer) {
        Ev_8350* p;
        {
            AllocGuard g;
            p = (Ev_8350*)cMemMan_Allocate(0, 0x310, D_0049B670, 0x80C);
        }
        if (p) {
            Ev_Init(p, self->ctl);
            cNetworkTransferNpc_Get((char*)p + 0x30, self);
            cMessage_SetTransportFlags(p, 0x40);
        }
        return p;
    }
    return 0;
}
#pragma opt_common_subs reset
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetworkTransferNpc_ctor_void /* merge_units */
#undef cObjectId_GetEncodedValue /* merge_units */
#undef cMessage_SetTransportFlags /* merge_units */
static inline void merge_flush_func_00158350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00158350 */

/* merge_units: begin cMessage_SetTransportFlags */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (container helpers instantiated for cNPC).
 */

#include "npc_types.h"

void cMessage_SetTransportFlags(char* self, int value) {
    *(int*)(self + 0x1C) = value;
}

int cObjectId_GetEncodedValue(Word* self) {
    return self->value;
}
static inline void merge_flush_cMessage_SetTransportFlags(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMessage_SetTransportFlags */

/* merge_units: begin func_001584B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int cStateMachine_ChangeState(int , int, int);

int cNetworkTransferNpc_ctor_void(int arg0) {
    int var_a0;
    int var_a1;
    int var_v1;

    var_a0 = 0;
    var_v1 = arg0;
    do {
        F_(var_v1, 0x5C, int) = 0;
        F_(var_v1, 0x60, int) = 0;
        var_a0 += 3;
        F_(var_v1, 0x64, int) = 0;
        var_v1 += 0xC;
    } while (var_a0 < 9);
    F_(arg0, 0xF0, int) = 0;
    F_(arg0, 0xF8, int) = 0;
    cStateMachine_ChangeState(arg0 + 0xF0, 0, 0);
    var_a1 = arg0 + 0x1E0;
    F_(arg0, 0x1D0, int) = -1;
    do {
        F_(var_a1, 0x4, int) = -2;
        F_(var_a1, 0x0, int) = 0;
        F_(var_a1, 0x8, int) = -1;
        var_a1 += 0x40;
    } while (var_a1 != (arg0 + 0x2E0));
    return arg0;
}
static inline void merge_flush_func_001584B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001584B0 */

/* merge_units: begin func_00158540 */
#pragma push /* merge_units */
/* Returns the word at +0x30 (the owning actor if this is a cNPC). */
NpcActor* cNPC_Human(cNPC* self) {
    return self->actor;
}
static inline void merge_flush_func_00158540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00158540 */

/* merge_units: begin func_00158550 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#define NULL 0
struct V158 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); };
extern "C" {
#if 0 /* merge_units */
int cSystemContainer_GetSystem(char *, char *);
#endif /* merge_units */
#define cSystemContainer_GetSystem(a0, a1) (cSystemContainer_GetSystem((void *)(a0), (void *)(a1))) /* merge_units */

int cAI_dtor(char *, int);
int func_00161680(int, int);
#if 0 /* merge_units */
int cPathSystem_ClearRequests(int, V158 *);
#endif /* merge_units */
#define cPathSystem_ClearRequests(a0, a1) (cPathSystem_ClearRequests((a0), (void *)(a1))) /* merge_units */

int cAITarget_dtor_16DFD0(int, int);
int cNetObjectMgr_Delete(char *);
#if 0 /* merge_units */
int operator_delete(char *);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern char D_0049B670;
#endif /* merge_units */
extern char D_0049B670 []; /* merge_units */
#define D_0049B670 (*(char*)&D_0049B670) /* merge_units */

extern "C" void cGameGobjController_SetGobj();
extern "C" void cGameGobjController_GetVelocity();
extern "C" void cGameGobjController_Enemy_cGOBJP();
extern "C" void cGameGobjController_Enemy_int();
extern "C" void cGameGobjController_UpdateToHitProbability();
#if 0 /* merge_units */
extern "C" void cNPC_DeactivateGlobal();
#endif /* merge_units */
#define cNPC_DeactivateGlobal(a0) (cNPC_DeactivateGlobal((Npc_7510 *)(a0))) /* merge_units */

extern "C" void cNPC_SetAimMode_eAimMode_int();
extern "C" void cNPC_WeaponFired();
extern "C" void Npc_IsCorpseRemovable();
extern "C" void cNPC_AddAwareness();
extern "C" void cNPC_AddItem();
extern "C" void cNPC_AddWeapon();
extern "C" void cNPC_CriticalNextFrame();
extern "C" void cNPC_DontDropWeapons();
extern "C" void cNPC_EquipGoggles();
extern "C" void cNPC_ForceWeaponFire();
extern "C" void cNPC_GetActiveWeapon();
extern "C" void cNPC_GetAimPercent();
extern "C" void cNPC_GetClosestPlayer();
extern "C" void cNPC_GetDarkness();
extern "C" void cNPC_GetItemCount();
extern "C" void cNPC_GetWeapon();
extern "C" void cNPC_InViewCone();
extern "C" void cNPC_Kill();
extern "C" void cNPC_MoveToGobj();
extern "C" void cNPC_MoveToNode();
extern "C" void cNPC_RemoveAwareness();
extern "C" void cNPC_RemoveItem();
extern "C" void cNPC_RemoveWeapon();
extern "C" void cNPC_RequestAction();
extern "C" void cNPC_RequestDeathAnimation();
extern "C" void cNPC_ResendNewAwarenessMessage();
extern "C" void cNPC_ResumeAIAiming();
extern "C" void cNPC_ResumeAITravelSpeed();
extern "C" void cNPC_SetAggressiveness();
extern "C" void cNPC_SetAimSubtarget();
extern "C" void cNPC_SetDarkness();
extern "C" void cNPC_SetFireInvulnerability();
extern "C" void cNPC_SetFiringThreshold();
extern "C" void cNPC_SetGrenadeThrowAngle();
extern "C" void cNPC_SetHasDisguise();
extern "C" void cNPC_SetInvulnerable();
extern "C" void cNPC_SetNotGasable();
extern "C" void cNPC_SetNotTargetable();
extern "C" void cNPC_SetNotTaserable();
extern "C" void cNPC_SetOnFire();
extern "C" void cNPC_SetUnconscious();
extern "C" void cNPC_SetViewConeAngle();
extern "C" void cNPC_SetViewConeRadius();
extern "C" void cNPC_SetWeaponPreference();
extern "C" void cNPC_SetWeaponPreferenceDistance();
extern "C" void cNPC_StopAndLookAround();
extern "C" void cNPC_StopMovement();
extern "C" void cNPC_HandleMessage();
extern "C" void cNPC_NextFrame();
#if 0 /* merge_units */
extern "C" void cNPC_Activate_void();
#endif /* merge_units */
#define cNPC_Activate_void(a0) (cNPC_Activate_void((Npc *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cNPC_Deactivate_void();
#endif /* merge_units */
#define cNPC_Deactivate_void(a0) (cNPC_Deactivate_void((cNPC_7AD0 *)(a0))) /* merge_units */

extern "C" void cNPC_IsNPC();
extern "C" void cNPC_GetBulletDir();
extern "C" void cNPC_NoticeDamage();
extern "C" void cNPC_NoticeDeath();
extern "C" void cNPC_DetermineDeathType();
extern "C" void cNPC_GetControllerType();
extern "C" void cNPC_v27();
extern "C" void cNPC_UseCurrentLookAt();
extern "C" void cNPC_TargetPositionValid();
extern "C" void cLList_cCAMERA_GOBJPtr_Size();
extern "C" void cNPC_IsTargetVisible();
extern "C" void cNPC_GetTargetGobj();
extern "C" void cNPC_Sound();
extern "C" void cNPC_SelectTravelMode();
extern "C" void cNPC_GetRawTravelSpeed();
extern "C" void cNPC_SetMode();
extern "C" void cNPC_ResumeAIMode();
extern "C" void cNPC_AddAwarenessOfPlayers();
extern "C" void cNPC_SendNewAwarenessOfPlayers();
extern "C" void cNPC_Follow_cGOBJP_float_float();
extern "C" void cNPC_CarryBodyToNode();
extern "C" void cNPC_Teleport();
extern "C" void cNPC_SetAimMode_eAimMode();
extern "C" void cNPC_SetFireMode();
extern "C" void cNPC_ResumeAIFiring();
extern "C" void cNPC_RequestLookAt_cGOBJP_float_int();
extern "C" void cNPC_RequestFacial();
extern "C" void cNPC_RequestLookAt_cVector_float_int();
extern "C" void cNPC_LookAround();
extern "C" void cNPC_ResumeAILookAt();
extern "C" void cNPC_SetTravelSpeed();
extern "C" void cNPC_GetTravelSpeed_eTravelSpeed();
extern "C" void cNPC_GetTravelSpeed_void();
extern "C" void cNPC_ResumeMovement();
extern "C" void cNPC_SetDesiredDistance();
extern "C" void cNPC_DeactivateDead();
extern "C" void cNPC_GetHitPoints();
extern "C" void cNPC_SetHitPoints();
extern "C" void cNPC_CheckHotbox();
extern "C" void cNPC_GetCurrentNode();
extern "C" void cNPC_GetNextNode();
extern "C" void cNPC_GetDestinationNode();
extern "C" void cNPC_SetGrenadeTarget();
extern "C" void cNPC_StoreWeapon();
extern "C" void cNPC_DrawWeapon();
extern "C" void cNPC_ChangeWeapon();
extern "C" void cNPC_DropWeapon();
extern "C" void cNPC_ActivateByRadius();
extern "C" void cNPC_ActivateByRadiusOff();
extern "C" void cNPC_SetPickupable();
extern "C" void cNPC_RestrictMovementToNodeGroup();
extern "C" void cNPC_AddGroupToPathRegion();
extern "C" void cNPC_RemoveGroupFromPathRegion();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGobjController_IsPlayer();
extern "C" void cSystem_IsNetworked();
extern "C" void cNPC_getSOBJClassId();
extern "C" void cNPC_ScriptHandleMessage();
extern "C" void cGobjController_IsNetNPC();
#if 0 /* merge_units */
extern "C" void cNPC_DeactivateLocal();
#endif /* merge_units */
#define cNPC_DeactivateLocal(a0, a1) (cNPC_DeactivateLocal((NPC_77B0 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cNPC_Activate_int();
#endif /* merge_units */
#define cNPC_Activate_int(a0, a1) (cNPC_Activate_int((NPC_7940 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cNPC_WantsToBeActive();
#endif /* merge_units */
#define cNPC_WantsToBeActive(a0) ((void)cNPC_WantsToBeActive((Pt1SbNpc *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cNPC_GetCopyMsg();
#endif /* merge_units */
#define cNPC_GetCopyMsg(a0) ((void)cNPC_GetCopyMsg((NPC_8350 *)(a0))) /* merge_units */

extern "C" void cAI_Team();
extern "C" void cNPC_v24();
extern "C" void cGobjController_UpdateMotion();
extern "C" void cGobjController_CleanUpAfterTeleportationOfGobj();
extern "C" void cGobjController_GetCopyMsg();
extern "C" void cGobjController_NoticeEnvironmentalDanger();
extern "C" void cAI_SetTeam();
extern "C" void cGobjController_ScriptGetObjectId();
extern void * const D_004D9380[];
#if 0 /* merge_units */
extern char g_NpcRouteMgr;
#endif /* merge_units */
extern char g_NpcRouteMgr []; /* merge_units */
#define g_NpcRouteMgr (*(char*)&g_NpcRouteMgr) /* merge_units */

#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
extern char g_Game []; /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */

}
typedef struct PS0_00158550 { void *f0; char p4[44]; V158 *f30; char p34[293]; unsigned char f159; char p15A[82]; int f1AC; int f1B0; } PS0_00158550;
extern "C" char *cNPC_dtor(PS0_00158550 *arg0, long long arg1) {
    int temp_s2;

    if (arg0 != NULL) {
        arg0->f0 = &(*(char*)((char*)D_004D9380));
        if (arg0->f159 == 0) {
            ((V158 *)arg0)->v17();
        } else {
            cPathSystem_ClearRequests(cSystemContainer_GetSystem(&g_Game, &g_NpcRouteMgr), arg0->f30);
        }
        if (arg0->f30->v29() != 0) {
            cNetObjectMgr_Delete((char *)arg0->f30 + 0xC);
        }
        temp_s2 = arg0->f1B0;
        if (temp_s2 != 0) {
            {
                AllocGuard g;
                func_00161680(temp_s2, -1);
                cMemMan_Deallocate(0, temp_s2, &D_0049B670, 0x7E3);
            }
            arg0->f1B0 = 0;
        }
        temp_s2 = arg0->f1AC;
        if (temp_s2 != 0) {
            {
                AllocGuard g;
                cAITarget_dtor_16DFD0(temp_s2, -1);
                cMemMan_Deallocate(0, temp_s2, &D_0049B670, 0x7E8);
            }
            arg0->f1AC = 0;
        }
        cAI_dtor((char *)arg0, 0);
        if (((long long)(arg1 << 0x30) >> 0x30) > 0) {
            operator_delete((char *)arg0);
        }
    }
    return (char *)arg0;
}
void * const D_004D9380[140] = { (void*)0x0, (void*)0x0, (void*)cNPC_dtor, (void*)cNPC_HandleMessage, (void*)cGobjController_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cNPC_getSOBJClassId, (void*)cNPC_ScriptHandleMessage, (void*)cNPC_CriticalNextFrame, (void*)cNPC_NextFrame, (void*)cNPC_WantsToBeActive, (void*)cNPC_Activate_void, (void*)cNPC_Deactivate_void, (void*)cGobjController_UpdateMotion, (void*)cGobjController_IsPlayer, (void*)cNPC_IsNPC, (void*)cGobjController_IsNetNPC, (void*)cGameGobjController_UpdateToHitProbability, (void*)cNPC_GetBulletDir, (void*)cAI_Team, (void*)cGameGobjController_Enemy_int, (void*)cGameGobjController_Enemy_cGOBJP, (void*)cGameGobjController_GetVelocity, (void*)cNPC_NoticeDamage, (void*)cNPC_NoticeDeath, (void*)cGobjController_CleanUpAfterTeleportationOfGobj, (void*)cNPC_DetermineDeathType, (void*)cNPC_GetControllerType, (void*)cGameGobjController_SetGobj, (void*)cNPC_GetCopyMsg, (void*)cGobjController_GetCopyMsg, (void*)cNPC_v24, (void*)cGobjController_NoticeEnvironmentalDanger, (void*)cAI_SetTeam, (void*)cNPC_v27, (void*)cNPC_UseCurrentLookAt, (void*)cNPC_TargetPositionValid, (void*)cLList_cCAMERA_GOBJPtr_Size, (void*)cNPC_IsTargetVisible, (void*)cNPC_GetTargetGobj, (void*)cNPC_SetAimMode_eAimMode_int, (void*)cNPC_DeactivateGlobal, (void*)cNPC_DeactivateLocal, (void*)cNPC_Activate_int, (void*)cNPC_WeaponFired, (void*)cNPC_Sound, (void*)cNPC_SelectTravelMode, (void*)cNPC_GetRawTravelSpeed, (void*)cNPC_SetMode, (void*)cNPC_ResumeAIMode, (void*)cNPC_AddAwareness, (void*)cNPC_RemoveAwareness, (void*)cNPC_AddAwarenessOfPlayers, (void*)cNPC_GetClosestPlayer, (void*)cNPC_ResendNewAwarenessMessage, (void*)cNPC_SendNewAwarenessOfPlayers, (void*)cNPC_Follow_cGOBJP_float_float, (void*)cNPC_MoveToNode, (void*)cNPC_MoveToGobj, (void*)cNPC_CarryBodyToNode, (void*)cNPC_Teleport, (void*)cNPC_SetAggressiveness, (void*)cNPC_SetAimMode_eAimMode, (void*)cNPC_SetAimSubtarget, (void*)cNPC_ResumeAIAiming, (void*)cNPC_SetFireMode, (void*)cNPC_ResumeAIFiring, (void*)cNPC_RequestLookAt_cGOBJP_float_int, (void*)cNPC_RequestFacial, (void*)cNPC_RequestLookAt_cVector_float_int, (void*)cNPC_LookAround, (void*)cNPC_StopAndLookAround, (void*)cNPC_ResumeAILookAt, (void*)cNPC_SetTravelSpeed, (void*)cNPC_ResumeAITravelSpeed, (void*)cNPC_GetTravelSpeed_eTravelSpeed, (void*)cNPC_GetTravelSpeed_void, (void*)cNPC_RequestAction, (void*)cNPC_StopMovement, (void*)cNPC_ResumeMovement, (void*)cNPC_SetDesiredDistance, (void*)cNPC_DeactivateDead, (void*)Npc_IsCorpseRemovable, (void*)cNPC_Kill, (void*)cNPC_SetFiringThreshold, (void*)cNPC_GetHitPoints, (void*)cNPC_SetHitPoints, (void*)cNPC_CheckHotbox, (void*)cNPC_SetOnFire, (void*)cNPC_SetViewConeRadius, (void*)cNPC_SetViewConeAngle, (void*)cNPC_InViewCone, (void*)cNPC_GetCurrentNode, (void*)cNPC_GetNextNode, (void*)cNPC_GetDestinationNode, (void*)cNPC_ForceWeaponFire, (void*)cNPC_SetGrenadeTarget, (void*)cNPC_SetGrenadeThrowAngle, (void*)cNPC_GetActiveWeapon, (void*)cNPC_StoreWeapon, (void*)cNPC_DrawWeapon, (void*)cNPC_ChangeWeapon, (void*)cNPC_DropWeapon, (void*)cNPC_AddWeapon, (void*)cNPC_RemoveWeapon, (void*)cNPC_GetWeapon, (void*)cNPC_SetWeaponPreference, (void*)cNPC_SetWeaponPreferenceDistance, (void*)cNPC_ActivateByRadius, (void*)cNPC_ActivateByRadiusOff, (void*)cNPC_SetPickupable, (void*)cNPC_SetHasDisguise, (void*)cNPC_SetDarkness, (void*)cNPC_GetDarkness, (void*)cNPC_GetAimPercent, (void*)cNPC_SetInvulnerable, (void*)cNPC_RequestDeathAnimation, (void*)cNPC_EquipGoggles, (void*)cNPC_RestrictMovementToNodeGroup, (void*)cNPC_AddGroupToPathRegion, (void*)cNPC_RemoveGroupFromPathRegion, (void*)cNPC_DontDropWeapons, (void*)cNPC_SetFireInvulnerability, (void*)cNPC_SetUnconscious, (void*)cNPC_SetNotTaserable, (void*)cNPC_SetNotGasable, (void*)cNPC_SetNotTargetable, (void*)cNPC_AddItem, (void*)cNPC_RemoveItem, (void*)cNPC_GetItemCount, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cSystemContainer_GetSystem /* merge_units */
#undef cPathSystem_ClearRequests /* merge_units */
#undef operator_delete /* merge_units */
#undef D_0049B670 /* merge_units */
#undef cNPC_DeactivateGlobal /* merge_units */
#undef cNPC_Activate_void /* merge_units */
#undef cNPC_Deactivate_void /* merge_units */
#undef cNPC_DeactivateLocal /* merge_units */
#undef cNPC_Activate_int /* merge_units */
#undef cNPC_WantsToBeActive /* merge_units */
#undef cNPC_GetCopyMsg /* merge_units */
#undef g_NpcRouteMgr /* merge_units */
#undef g_Game /* merge_units */
static inline void merge_flush_func_00158550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00158550 */

/* merge_units: begin func_00158740 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C6Slot_e8_1588D0 { int handle; int id; int pad[3]; };
struct C6B1_e8_1588D0 { void* vtable; char pad04[0x5C]; };
struct C6B2_e8_1588D0 { char pad[0x5C]; int regs[9]; void Clear() { for (int i = 0; i < 9; i++) regs[i] = 0; } };
struct C6AiComp_e8_1588D0 : C6B1_e8_1588D0, C6B2_e8_1588D0 {
    char padE0[0x150 - 0xE0];
    int kind;
    char pad154[0x16C - 0x154];
    C6Slot_e8_1588D0 slots[3];
    int pad1A8;
    int m1AC;
    int m1B0;
    char pad1B4[4]; int m1B8; char pad1BC[0x1C8 - 0x1BC];
    int m1C8;
    int m1CC;
};
#if 0 /* merge_units */
extern "C" void cAI_ctor(C6AiComp_e8_1588D0*, void*, int);
#endif /* merge_units */
extern "C" void cAI_ctor(void*, void*, int); /* merge_units */
#define cAI_ctor(a0, a1, a2) (cAI_ctor((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern "C" void cNPC_Init(C6AiComp_e8_1588D0*, void*);
#endif /* merge_units */
extern "C" void cNPC_Init(void*, void*); /* merge_units */
#define cNPC_Init(a0, a1) (cNPC_Init((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void* const D_004D9380[];
#endif /* merge_units */
#define D_004D9380 ((void * const*)&D_004D9380) /* merge_units */



extern "C" C6AiComp_e8_1588D0* cNPC_ctor_cGOBJP(C6AiComp_e8_1588D0* self, void* owner) {
    cAI_ctor(self, owner, 0);
    C6B2_e8_1588D0& b = *self;
    b.Clear();
    self->vtable = ((char*)D_004D9380);
    self->kind = 0;
    C6Slot_e8_1588D0* s = self->slots;
    do { s->id = -2; s->handle = 0; s++; } while (s != self->slots + 3);
    self->m1B8 = 0;
    self->m1CC = -2;
    self->m1C8 = 0;
    self->m1B0 = 0;
    self->m1AC = 0;
    cNPC_Init(self, owner);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAI_ctor /* merge_units */
#undef cNPC_Init /* merge_units */
#undef D_004D9380 /* merge_units */
static inline void merge_flush_func_00158740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00158740 */

/* merge_units: begin func_00158800 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C6Slot_158800 { int handle; int id; int pad[3]; };
struct C6B1_158800 { void* vtable; char pad04[0x5C]; };
struct C6B2_158800 { char pad[0x5C]; int regs[9]; void Clear() { for (int i = 0; i < 9; i++) regs[i] = 0; } };
struct C6AiComp_158800 : C6B1_158800, C6B2_158800 {
    char padE0[0x150 - 0xE0];
    int kind;
    char pad154[0x16C - 0x154];
    C6Slot_158800 slots[3];
    int pad1A8;
    int m1AC;
    int m1B0;
    char pad1B4[0x1C8 - 0x1B4];
    int m1C8;
    int m1CC;
};
#if 0 /* merge_units */
extern "C" void cAI_ctor(C6AiComp_158800*, void*, int);
#endif /* merge_units */
#define cAI_ctor(a0, a1, a2) (cAI_ctor((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cNPC_Init(C6AiComp_158800*, void*);
#endif /* merge_units */
#define cNPC_Init(a0, a1) (cNPC_Init((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void* const D_004D9380[];
#endif /* merge_units */
#define D_004D9380 ((void * const*)&D_004D9380) /* merge_units */



extern "C" C6AiComp_158800* cNPC_ctor_cGOBJR_cObjectIdR_int(C6AiComp_158800* self, void* owner, int* kind) {
    cAI_ctor(self, owner, 0);
    C6B2_158800& b = *self;
    b.Clear();
    self->vtable = ((char*)D_004D9380);
    self->kind = *kind;
    C6Slot_158800* s = self->slots;
    do { s->id = -2; s->handle = 0; s++; } while (s != self->slots + 3);
    self->m1CC = -2;
    self->m1C8 = 0;
    self->m1B0 = 0;
    self->m1AC = 0;
    cNPC_Init(self, owner);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAI_ctor /* merge_units */
#undef cNPC_Init /* merge_units */
#undef D_004D9380 /* merge_units */
static inline void merge_flush_func_00158800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00158800 */

/* merge_units: begin func_001588D0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct C6AiComp_e8_1588D0_001588D0 : C6B1_e8_1588D0, C6B2_e8_1588D0 {
    char padE0[0x150 - 0xE0];
    int kind;
    char pad154[0x16C - 0x154];
    C6Slot_e8_1588D0 slots[3];
    int pad1A8;
    int m1AC;
    int m1B0;
    char pad1B4[0x1C8 - 0x1B4];
    int m1C8;
    int m1CC;
};
#if 0 /* merge_units */
extern "C" void cAI_ctor(C6AiComp_e8_1588D0_001588D0*, void*, int);
#endif /* merge_units */
#define cAI_ctor(a0, a1, a2) (cAI_ctor((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern "C" void cNPC_Init(C6AiComp_e8_1588D0_001588D0*, void*);
#endif /* merge_units */
#define cNPC_Init(a0, a1) (cNPC_Init((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void* const D_004D9380[];
#endif /* merge_units */
#define D_004D9380 ((void * const*)&D_004D9380) /* merge_units */


extern "C" C6AiComp_e8_1588D0_001588D0* cNPC_ctor_cGOBJR(C6AiComp_e8_1588D0_001588D0* self, void* owner) {
    cAI_ctor(self, owner, 0);
    C6B2_e8_1588D0& b = *self;
    b.Clear();
    self->vtable = ((char*)D_004D9380);
    self->kind = 0;
    C6Slot_e8_1588D0* s = self->slots;
    do { s->id = -2; s->handle = 0; s++; } while (s != self->slots + 3);
    self->m1CC = -2;
    self->m1C8 = 0;
    self->m1B0 = 0;
    self->m1AC = 0;
    cNPC_Init(self, owner);
    return self;
}
#undef cAI_ctor /* merge_units */
#undef cNPC_Init /* merge_units */
#undef D_004D9380 /* merge_units */
static inline void merge_flush_func_001588D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001588D0 */
