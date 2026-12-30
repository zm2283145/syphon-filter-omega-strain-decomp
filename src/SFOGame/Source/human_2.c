/*
 * SFOGame/Source/human: 46 files, 00185210-00189840
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00185210 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_Int_dtor_void_2, D_004DA9D0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00185210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185210 */

/* merge_units: begin func_00185280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define B7V8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct B7_GObj {
    char pad0[0x4C];
    int type;
};
struct B7_Human {
    B7V8(a) B7V8(b) B7V8(c) B7V8(d) B7V8(e) B7V8(f) B7V8(g) B7V8(h)
    virtual unsigned char GetState(); /* +0x108 */
    char pad4[0x33BC - 4];
    float health;
};
#if 0 /* merge_units */
extern "C" B7_GObj* cGOBJ_SOBJ_convert(int id);
#endif /* merge_units */
extern "C" void* cGOBJ_SOBJ_convert(int); /* merge_units */
namespace mu_func_00185280 { extern "C" B7_GObj* cGOBJ_SOBJ_convert(int id); } /* merge_units */
#define cGOBJ_SOBJ_convert mu_func_00185280::cGOBJ_SOBJ_convert /* merge_units */






extern "C" int cHuman_mSubclassId;
extern "C" void cHuman_Shock(B7_Human* o, float a, float b, int c, int d);
extern "C" int Script_ShockToDeath(int* args)
{
    B7_GObj* o = cGOBJ_SOBJ_convert(args[0]);
    if (o && o->type == cHuman_mSubclassId) {
        B7_Human* h = (B7_Human*)o;
        unsigned char s = h->GetState();
        bool dying = (s == 2 || s == 3);
        if (!dying && h->health < 0.0f) {
            cHuman_Shock(h, 0.5f, 10000.0f, 1, 1);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00185280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185280 */

/* merge_units: begin func_00185330 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct H_185330 { char pad[0x3524]; void* weapons; } H_185330;
typedef struct G_185330 { char pad[0x30]; H_185330* player; } G_185330;
extern G_185330* g_LocalPlayer;
extern void cWeapon_RemoveAllWeapons(void* w);
extern void cWeapon_Add(void* w, int id, int a, int b, int c, int d);
extern int cWeapon_GetWeaponSlot(int id);
extern void cWeapon_DrawWeapon_eWpnSlot(void* w, int slot);
int Script_SetPlayerWeapons(int* args)
{
    volatile int b;
    volatile int a;
    int pa;
    int pb;
    void* w;
    b = args[1];
    pb = b;
    a = args[0];
    pa = a;
    w = g_LocalPlayer->player->weapons;
    cWeapon_RemoveAllWeapons(w);
    if (pa > -1) cWeapon_Add(w, pa, 1, 0, 1, 0);
    if (pb > -1) {
        cWeapon_Add(w, pb, 1, 0, 1, 0);
        if (pa < 0) pa = pb;
    }
    if (pa >= 0) cWeapon_DrawWeapon_eWpnSlot(w, cWeapon_GetWeaponSlot(pa));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185330 */

/* merge_units: begin func_00185410 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg_5410 { void* vtable; char base[0x18]; int size; unsigned char kind; char pad[0xF]; } Msg_5410;
typedef struct Hum_5410 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; int holster; } Hum_5410;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_5410*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */






#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_5410*, void*, int);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */





#if 0 /* merge_units */
Hum_5410* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */






int cWeapon_ForceHolster(int);
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */





#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */






extern char D_004DA9B0[];
extern char cNetMsg_vtable[];
extern char D_004EF030[];
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
static inline unsigned char IsLocal_5410(void) { unsigned char v; if (cDME_m_bIsMultiplayer) v = cDME_m_bIsHost; else v = 1; return v; }
static inline void Holster_5410(Hum_5410* selfp) { extern int cMessage_ctor_cMessageNameR(Msg_5410*, void*); extern int QueueMessage_cMessageR_cSystemP_int(Msg_5410*, void*, int); extern void* cMessage_dtor(void*, short); /* merge_units */
    Msg_5410 msg;
    Hum_5410* self = selfp;
    cWeapon_ForceHolster(self->holster);
    if (cDME_m_bIsMultiplayer) {
        if (IsLocal_5410()) {
            cMessage_ctor_cMessageNameR(&msg, D_004EF030);
            msg.vtable = D_004DA9B0;
            msg.size = 0x40;
            msg.kind = 8;
            QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
            msg.vtable = cNetMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
    }
}
/* script: force the target human to holster; notify when networked and local */
#pragma push
#pragma opt_propagation off
int Script_ForceHolster(int* args)
{ extern Hum_5410* cGOBJ_SOBJ_convert(int); /* merge_units */
    Hum_5410* g = cGOBJ_SOBJ_convert(args[0]);
    if (g && g->classKey == cHuman_mSubclassId) Holster_5410(g);
    return 0;
}
#pragma pop
#undef cHuman_mSubclassId /* merge_units */
static inline void merge_flush_func_00185410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185410 */

/* merge_units: begin func_001854E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetForceHolsterMsg_dtor, D_004DA9B0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001854E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001854E0 */

/* merge_units: begin func_00185550 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct G_185550 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; void* weapons; } G_185550;
typedef union A_185550 { int i; unsigned char b; } A_185550;
#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */






#if 0 /* merge_units */
extern G_185550* cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */






extern void cWeapon_SetHardpointVisibility(void* w, unsigned char hp, unsigned char vis);
int Script_SetHardpointVis(A_185550* args)
{ extern G_185550* cGOBJ_SOBJ_convert(int handle); /* merge_units */
    unsigned char vis = args[2].i != 0;
    unsigned char hp = args[1].b;
    G_185550* g = cGOBJ_SOBJ_convert(args[0].i);
    if (g && g->classKey == cHuman_mSubclassId) cWeapon_SetHardpointVisibility(g->weapons, hp, vis);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHuman_mSubclassId /* merge_units */
static inline void merge_flush_func_00185550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185550 */

/* merge_units: begin func_001855C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Slot_1855C0 { int pad0; int pad4; int id; int padC; } Slot_1855C0;
typedef struct W_1855C0 { Slot_1855C0 s[8]; char pad80[4]; unsigned char cur; } W_1855C0;
typedef struct G_1855C0 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; W_1855C0* weapons; } G_1855C0;
#if 0 /* merge_units */
extern G_1855C0* cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */







int Script_GetActiveWeapon(int* args)
{ extern G_1855C0* cGOBJ_SOBJ_convert(int handle); /* merge_units */
    volatile int r;
    G_1855C0* g = cGOBJ_SOBJ_convert(args[0]);
    int v = -1;
    if (g && g->classKey == cHuman_mSubclassId) {
        W_1855C0* w = g->weapons;
        v = (w->cur != 6) ? w->s[w->cur].id : -1;
    }
    r = v;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001855C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001855C0 */

/* merge_units: begin func_00185630 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vslot_pad.h"
#include "net_local_id.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

typedef struct Msg_185630 { void* vtable; char base[0x18]; int size; char pad20[4]; unsigned char holster; char pad25[0xB]; } Msg_185630;
typedef struct G_185630 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; void* weapons; } G_185630;
#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */






extern signed char* cNetMsg_sBuffPtr;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_185630* msg, void* name);
#endif /* merge_units */






#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cWeapon_ForceHolster(void* w);
#endif /* merge_units */






void cNetForceHolsterMsg_NetReceive(G_185630* g)
{ extern void cMessage_ctor_cMessageNameR(Msg_185630* msg, void* name); extern void* cMessage_dtor(void* msg, short flags); extern void cWeapon_ForceHolster(void* w); /* merge_units */
    Msg_185630 msg;
    cMessage_ctor_cMessageNameR(&msg, D_004EF030);
    msg.vtable = D_004DA9B0;
    msg.size = 0x40;
    msg.holster = *cNetMsg_sBuffPtr++ != 0;
    if (g && g->classKey == cHuman_mSubclassId) cWeapon_ForceHolster(g->weapons);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHuman_mSubclassId /* merge_units */
static inline void merge_flush_func_00185630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185630 */

/* merge_units: begin func_001856D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Ctl_56D0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int isNet(); };
typedef struct Obj_56D0 { char pad[0xC]; int idC; int id10; char pad14[0x18]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x29]; Ctl_56D0* ctl; } Obj_56D0;
extern "C" {
int cNetObj_IsOwner(int id);
void cNetHuman_CreateNetHuman(void* key, int id);
int cNetObj_AddSystem(int id, int owner, Obj_56D0* o);
}
static inline unsigned char IsNet_56D0(Obj_56D0* o)
{
    unsigned char ok = 0;
    Ctl_56D0* c = o->ctl;
    if (c && c->isNet()) ok = 1;
    return ok;
}
extern "C" void cHuman_InitNetwork(Obj_56D0* o)
{
    if (IsNet_56D0(o)) o->id10 = o->idC;
    else { int v = o->idC; if (v == -1) o->id10 = v; else { o->id10 = v; asm { .set reorder } /* barrier: keeps the identical arms from merging */ } }
    if (IsNet_56D0(o) || cNetObj_IsOwner(o->id10)) {
        int ok = o->b2D != 0;
        ok = ok ? o->b2C != 0 : ok;
        ok = ok ? (o->b2E != 0) ^ 1 : ok;
        if (ok) cNetHuman_CreateNetHuman(&o->idC, o->id10);
    }
    {
        int t = o->id10;
        cNetObj_AddSystem(t, NetLocalId(), o);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001856D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001856D0 */

/* merge_units: begin func_00185840 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
int cNetObj_GetDelayedMsgs(int* a, unsigned char* flag, void** p);
void netCreatePlayer_HandleNetPlayerCreate(void* p, int a);
void netCreateNPC_HandleNetNPCCreate(void* p, int a);
}
extern "C" void cHuman_LoadNetworkData(void)
{
    unsigned char flag;
    void* p;
    int a;
    while (cNetObj_GetDelayedMsgs(&a, &flag, &p)) {
        if (flag) netCreatePlayer_HandleNetPlayerCreate(p, a);
        else netCreateNPC_HandleNetNPCCreate(p, a);
        {
            void* q = p;
            AllocGuard guard;
            cMemMan_Deallocate(0, q, "human.cc", REGION_KSEL(REGION_SEL(0x447D, 0x44bd), 0x4505));
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185840 */

/* merge_units: begin func_00185940 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void cHuman_SetNetworkID(int a0, int a1) {
    int v1;
    int cond;

    v1 = 0 + -1;
    cond = a1 != v1;
    if (cond) goto L00185958;
    v1 = *(int*)((char*)a0 + 12);
    *(int*)((char*)a0 + 16) = v1;
    goto L00185960;
L00185958:;
    *(int*)((char*)a0 + 16) = a1;
L00185960:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185940 */

/* merge_units: begin func_00185970 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
class C_185970 { public: VPAD32(a) virtual unsigned char Mode(); char pad4[0x40]; void* t44; void* t48; char pad4C[0x1E0 - 0x4C]; void* t1E0; void* t1E4; };
struct R_185970 { char pad[0x10]; char* target; };
struct O_185970 { char pad[0x58]; C_185970* ctl; char pad5C[0x3584 - 0x5C]; char* target; };
extern "C" void cHuman_SetupNetworkFields(O_185970* o, R_185970* r)
{
    if (r->target) {
        o->target = r->target;
        if (o->ctl->Mode() == 2) {
            o->ctl->t1E0 = r->target;
            { char* x = r->target; if (x) x += 0x1C; o->ctl->t1E4 = x; }
        } else {
            o->ctl->t44 = r->target;
            { char* x = r->target; if (x) x += 0x1C; o->ctl->t48 = x; }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185970 */

/* merge_units: begin func_00185A30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma push
class V58_5A { public: VPAD16(p) VPAD2(q) virtual void v18(); virtual int v19(); };
class T_5A { public: VPAD16(p) VPAD2(q) virtual void v18(); virtual void v19(); virtual void v20();
    char pad4[0xC]; char sub10[0x40]; unsigned char b50; };
typedef struct Slot_5A { char pad0[8]; int id; char padC[4]; } Slot_5A;
typedef struct Weap_5A { Slot_5A slots[8]; char pad80[4]; unsigned char cur; } Weap_5A;
typedef struct Ids_5A { short ids[4]; int f; } Ids_5A;
typedef struct Sub_5A { char pad0[0x40]; char m40[0x40]; } Sub_5A;
typedef struct O_5A {
    char pad0[0xC]; int iC; int i10; char pad14[0x18];
    unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x11];
    float f40; char pad44[0xC]; T_5A* p50; char pad54[4]; V58_5A* o58; char pad5C[4];
    Sub_5A sub60; char padE0[0x3318 - 0xE0]; char m3318[0x3524 - 0x3318]; Weap_5A* weapons;
    char pad3528[0x3590 - 0x3528]; unsigned char b3590;
} O_5A;
static const Ids_5A D_0048A2F8 = { { -1, -1, -1, -1 }, -1 };
static inline bool Ready_5A(O_5A* o) { return o->b2D && o->b2C && !o->b2E; }
extern "C" void netCreatePlayer_SendCreated(int a, int b, int c, void* d, void* e, Ids_5A* ids, int f);
extern "C" void netCreateNPC_SendCreated(int a, int b, int c, void* d, void* e, Ids_5A* ids, unsigned char r, unsigned char g, int f);
extern "C" int cHuman_SendCreated(O_5A* o, int a)
{
    if (Ready_5A(o)) {
        Ids_5A ids = D_0048A2F8;
        if (o->weapons) {
            int i;
            short* p;
            short first;
            Weap_5A* w = o->weapons;
            first = ids.ids[0] = (w->cur != 6) ? w->slots[w->cur].id : -1;
            i = 0;
            p = &ids.ids[1];
            for (; i < 6; i++) {
                int v = o->weapons->slots[(unsigned char)i].id;
                if (v != -1 && first != v) *p++ = v;
            }
        }
        bool ok = false;
        if (o->o58 && o->o58->v19()) ok = true;
        if (ok) {
            T_5A* t = o->p50;
            int b = o->i10;
            int c = o->iC;
            Sub_5A* s = &o->sub60;
            int f = (int)o->f40;
            if (t->b50) t->v20();
            netCreatePlayer_SendCreated(a, b, c, t->sub10, s->m40, &ids, f);
        } else {
            int b;
            int c;
            unsigned char r;
            T_5A* t;
            char* e;
            int v = o->b2D;
            b = o->i10;
            c = o->iC;
            t = o->p50;
            e = o->m3318;
            if (v) v = o->b2C;
            r = v;
            if (v) r = !o->b2E;
            int f = (int)o->f40;
            if (t->b50) t->v20();
            netCreateNPC_SendCreated(a, b, c, t->sub10, e, &ids, r, o->b3590, f);
        }
    }
    return 1;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185A30 */

/* merge_units: begin func_00185C70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
class C_185C70 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct O_185C70 { char pad[0xC]; unsigned int id; char pad10[0x48]; C_185C70* ctl; };
extern "C" {
extern char gGameSystem[];
void* cGameSystem_GetAgentData(void* list, int idx);
}
static inline unsigned char Has_185C70(O_185C70* o)
{
    unsigned char r = 0;
    if (o->ctl && o->ctl->IsLocal()) r = 1;
    return r;
}
extern "C" void* cHuman_GetAgentData(O_185C70* o)
{
    int idx;
    if (cDME_m_bIsMultiplayer) {
        if (Has_185C70(o)) idx = ((o->id & 0x7F000000) >> 24) - 1;
        else idx = -1;
    } else {
        idx = 0;
    }
    if (Has_185C70(o)) return cGameSystem_GetAgentData(gGameSystem, idx);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185C70 */

/* merge_units: begin func_00185D40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct SoundRequest_5D40 {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest_5D40;
typedef struct EffectMsg_5D40 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
    int tail[1];
} EffectMsg_5D40;
class Obj_5D40 {
public:
    VPAD16(a) VPAD4(b) VPAD1(d)
    virtual void v5C(int on);
    virtual void v60(int on);
    char pad4[0x8];
    int serial;
};
struct H_5D40 { Obj_5D40* obj; int serial; bool V() const { return !obj || obj->serial == serial; } Obj_5D40* G() const { return V() ? obj : 0; } };
struct Actor_5D40 {
    char pad0[0x326A];
    unsigned char b326A;
    char pad326B[0x34E0 - 0x326B];
    Obj_5D40* fire;
    char pad34E4[0x354C - 0x34E4];
    H_5D40 h[2];
};
extern "C" {
extern char D_0049D8D0[];
extern char D_0049D8E0[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern int D_0048A2D8[];
extern int D_0048A2E8[];
extern float D_0048A1E0;
extern float D_0048A1D8;
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
Obj_5D40* cHumanParticleGroup_ctor(void* p, Actor_5D40* self, int a, int b, float f);
Obj_5D40* cFireObj_ctor_cGOBJP_float_float(void* p, Actor_5D40* self, float r, float t);
void nGobjManager_AddGOBJ(Obj_5D40* o);
void nGobjManager_RemoveGOBJ(Obj_5D40* o);
void cSystem_ActualScheduleDelete(Obj_5D40* o, float t);
#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest_5D40* req, int kind, char* name, void* a, int b);
#endif /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(void*, int, char*, void*, int); /* merge_units */
namespace mu_func_00185D40 { extern "C" void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest_5D40* req, int kind, char* name, void* a, int b); } /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int mu_func_00185D40::cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */




#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(EffectMsg_5D40* msg, SoundRequest_5D40* req, Actor_5D40* self);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(void*, void*, void*); /* merge_units */
namespace mu_func_00185D40 { extern "C" void cStopSoundMsg_ctor_cSndFxR_cGOBJP(EffectMsg_5D40* msg, SoundRequest_5D40* req, Actor_5D40* self); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP mu_func_00185D40::cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(EffectMsg_5D40* msg, void* target, int flags);
#endif /* merge_units */
namespace mu_func_00185D40 { extern "C" void QueueMessage_cMessageR_cSystemP_int(EffectMsg_5D40* msg, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00185D40::QueueMessage_cMessageR_cSystemP_int /* merge_units */





void* cFileMan_dtor(void* part, short flags);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
namespace mu_func_00185D40 { extern "C" void* cMessage_dtor(void* msg, short flags); } /* merge_units */
#define cMessage_dtor mu_func_00185D40::cMessage_dtor /* merge_units */





}
static inline bool V_5D40(H_5D40* h) { return !h->obj || h->obj->serial == h->serial; }
static inline Obj_5D40* G_5D40(H_5D40* h) { return V_5D40(h) ? h->obj : 0; }
static inline const int& IdOf_5D40(Obj_5D40* p) { if (p) return p->serial; int m = -1; return m; }
static inline void SetH_5D40(H_5D40* h, Obj_5D40* p) { h->obj = p; h->serial = IdOf_5D40(p); }
static inline void* Alloc_5D40(unsigned int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_0049D8D0, line);
}
extern "C" void cHuman_SetParticleEffect(Actor_5D40* self, int idx, int on, float f)
{
    if (on) {
        if (!self->h[(unsigned char)idx].G()) {
            Obj_5D40* p = (Obj_5D40*)Alloc_5D40(0x88, REGION_KSEL(REGION_SEL(0x43CD, 0x440d), 0x4455));
            if (p) p = cHumanParticleGroup_ctor(p, self, D_0048A2D8[(unsigned char)idx], D_0048A2E8[(unsigned char)idx], f);
            SetH_5D40(&self->h[(unsigned char)idx], p);
            if ((unsigned char)idx == 0) {
                Obj_5D40* q = (Obj_5D40*)Alloc_5D40(0xA0, REGION_KSEL(REGION_SEL(0x43D1, 0x4411), 0x4459));
                if (q) q = cFireObj_ctor_cGOBJP_float_float(q, self, D_0048A1E0, D_0048A1D8);
                self->fire = q;
            }
            nGobjManager_AddGOBJ(self->h[(unsigned char)idx].G());
            self->h[(unsigned char)idx].G()->v5C(1);
        }
    } else {
        if (self->h[(unsigned char)idx].G()) {
            self->h[(unsigned char)idx].G()->v60(1);
            nGobjManager_RemoveGOBJ(self->h[(unsigned char)idx].G());
            cSystem_ActualScheduleDelete(self->h[(unsigned char)idx].G(), 0.1f);
            SetH_5D40(&self->h[(unsigned char)idx], 0);
        }
        if ((unsigned char)idx == 0) {
            self->b326A = 0;
            SoundRequest_5D40 req;
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, D_0049D8E0, 0, 0);
            EffectMsg_5D40 msg;
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&msg, &req, self);
            msg.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
            if (self->fire) {
                nGobjManager_RemoveGOBJ(self->fire);
                cSystem_ActualScheduleDelete(self->fire, 0.1f);
                self->fire = 0;
            }
            msg.vtbl = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(msg.partB, -1);
            cFileMan_dtor(msg.partA, -1);
            cMessage_dtor(&msg, 0);
            cFileMan_dtor(req.partB, -1);
            cFileMan_dtor(req.partA, -1);
        }
    }
}
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00185D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185D40 */

/* merge_units: begin func_001861F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ctl_61F0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_61F0 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_61F0* ctl; };
extern "C" {
void* cGameSystem_GetAgentData(void*, int);


int cAgentData_HasSpecialBonus(void*, int);
extern float D_0048A2D0;
}
static inline unsigned char IsPlayer_61F0(Hum_61F0* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int IsPlayerB_61F0(Hum_61F0* h) { int b = h->ctl != 0; if (b) b = h->ctl->IsPlayer(); return b; }
static inline int LocalId_61F0(Hum_61F0* h) { int id; if (cDME_m_bIsMultiplayer) { if (IsPlayer_61F0(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline void* Agent_61F0(Hum_61F0* h) { return IsPlayerB_61F0(h) ? cGameSystem_GetAgentData(gGameSystem, LocalId_61F0(h)) : 0; }
/* clips granted to an actor: the player's count is scaled when the agent has perk 5 */
#pragma push
#pragma opt_propagation off
extern "C" int cHuman_AdjustMaxClips(Hum_61F0* h, int n)
{
    int r = n;
    if (IsPlayer_61F0(h)) {
        int id = LocalId_61F0(h); void* ag = IsPlayerB_61F0(h) ? cGameSystem_GetAgentData(gGameSystem, id) : 0;
        if (cAgentData_HasSpecialBonus(ag, 5)) {
            r = (int)(n * D_0048A2D0);
            if (r == n) r++;
        }
    }
    return r;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001861F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001861F0 */

/* merge_units: begin func_00186360 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct Str_00186360 { char d[0x9C]; } Str_00186360;
struct Req_00186360 { char pad0[0x48]; Str_00186360 s48; Str_00186360 sE4; char pad180[0x10]; };
struct Snd_00186360 {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00186360 s78;
    Str_00186360 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16)));
struct Snd2_00186360 {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00186360 s78;
    Str_00186360 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16)));
struct Msg_00186360 { void* vt; char pad4[0x18]; int f1C; unsigned char b20; char pad21[3]; int kind; unsigned char b28; char pad29[3]; int id; int on; };
struct Obj_00186360 { char pad[0xC]; int id; };
struct Npc_00186360 {
    char pad0[0x31F4]; float f31F4; char pad31F8[0x326A - 0x31F8]; unsigned char b326A;
    char pad326B[0x33A4 - 0x326B]; unsigned char b33A4; char pad33A5[0x33B8 - 0x33A5]; unsigned char b33B8;
    char pad33B9[0x3480 - 0x33B9]; Obj_00186360* p3480; int id3484; unsigned char b3488;
};
extern "C" {
extern char D_004DAE30[];
extern char nMSGLIB_cCharActionMsg_mName[];
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cCharActionMsg_ObjectId_Int_dtor_2();
#endif /* merge_units */
void* cCharActionMsg_ObjectId_Int_dtor_2(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00186360 { extern "C" void cCharActionMsg_ObjectId_Int_dtor_2(); } /* merge_units */
#define cCharActionMsg_ObjectId_Int_dtor_2 mu_func_00186360::cCharActionMsg_ObjectId_Int_dtor_2 /* merge_units */



extern "C" void cCharActionMsg_ObjectId_Int_Pack();
extern "C" void cCharActionMsg_ObjectId_Int_Clone();
void * const D_004E0180[8] = { (void*)0x0, (void*)0x0, (void*)cCharActionMsg_ObjectId_Int_dtor_2, (void*)cCharActionMsg_ObjectId_Int_Clone, (void*)cCharActionMsg_ObjectId_Int_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char nMSGLIB_cCharActionMsg_vtable[];
#if 0 /* merge_units */
void cHuman_SetParticleEffect(Npc_00186360* self, int a, int b, float f);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void cHuman_SetParticleEffect(Npc_00186360* self, int a, int b, float f); } /* merge_units */
#define cHuman_SetParticleEffect mu_func_00186360::cHuman_SetParticleEffect /* merge_units */




#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(Req_00186360* r, int a, char* name, int b, int c);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void cSndFx_ctor_int_charP_cGOBJP_int(Req_00186360* r, int a, char* name, int b, int c); } /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int mu_func_00186360::cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */




void cPlaySoundMsg_ctor_cSndFxR(Snd_00186360* e, Req_00186360* r, void* owner);
#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00186360* e, Req_00186360* r, void* owner);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00186360* e, Req_00186360* r, void* owner); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP mu_func_00186360::cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */




#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00186360::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00186360::QueueMessage_cMessageR_cSystemP_int /* merge_units */



#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
namespace mu_func_00186360 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#define cMessage_dtor mu_func_00186360::cMessage_dtor /* merge_units */




void* cFileMan_dtor(void* s, short flag);


}
static inline int GetId_00186360(Obj_00186360* o, int& t)
{
    int* p;
    if (o) {
        p = &o->id;
    } else {
        t = -1;
        p = &t;
    }
    return *p;
}
extern "C" void Actor_Ignite(Npc_00186360* self, unsigned char on, Obj_00186360* obj, unsigned char a3, int quiet, float f)
{
    int t2;
    int t1;
    unsigned char old = self->b326A;
    if (self->b33B8 || self->b33A4)
        self->b326A = 0;
    else
        self->b326A = on;
    if (!old && self->b326A) {
        cHuman_SetParticleEffect(self, 0, 1, 0.4f);
        cHuman_SetParticleEffect(self, 1, 1, 0.4f);
        self->f31F4 = f;
        self->p3480 = obj;
        self->id3484 = GetId_00186360(obj, t1);
        self->b3488 = a3;
        {
            Req_00186360 req;
            Snd_00186360 ev;
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, D_0049D8E0, 0, 0);
            cPlaySoundMsg_ctor_cSndFxR(&ev, &req, self);
            ev.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
            ev.vt = D_004DAE30;
            cFileMan_dtor(&ev.s114, -1);
            cFileMan_dtor(&ev.s78, -1);
            cMessage_dtor(&ev, 0);
            cFileMan_dtor(&req.sE4, -1);
            cFileMan_dtor(&req.s48, -1);
        }
    } else if (!self->b326A) {
        cHuman_SetParticleEffect(self, 0, 0, 1.0f);
        cHuman_SetParticleEffect(self, 1, 0, 1.0f);
        {
            Req_00186360 req;
            Snd2_00186360 ev;
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, D_0049D8E0, 0, 0);
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev, &req, self);
            ev.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
            ev.vt = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&ev.s114, -1);
            cFileMan_dtor(&ev.s78, -1);
            cMessage_dtor(&ev, 0);
            cFileMan_dtor(&req.sE4, -1);
            cFileMan_dtor(&req.s48, -1);
        }
    }
    if (cDME_m_bIsMultiplayer && !quiet) {
        int id = GetId_00186360(obj, t2);
        int st = self->b326A;
        Msg_00186360 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.kind = 0x44;
        m.b28 = 6;
        m.id = id;
        m.on = st;
        m.vt = ((char*)D_004E0180);
        m.b20 = 4;
        m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cCharActionMsg_ObjectId_Int_dtor_2 /* merge_units */
#undef cHuman_SetParticleEffect /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00186360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186360 */

/* merge_units: begin func_00186670 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cCharActionMsg_ObjectId_Int_dtor_2, D_004E0180, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00186670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186670 */

/* merge_units: begin func_001866E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC001866E0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(...); };
extern "C" {
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(...);
#endif /* merge_units */
namespace mu_func_001866E0 { extern "C" int cMessage_ctor_cMessageNameR(...); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001866E0::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(...);
#endif /* merge_units */
namespace mu_func_001866E0 { extern "C" int QueueMessage_cMessageR_cSystemP_int(...); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001866E0::QueueMessage_cMessageR_cSystemP_int /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_001866E0 { extern "C" void* cMessage_dtor(void* self, short deleteFlag); } /* merge_units */
#define cMessage_dtor mu_func_001866E0::cMessage_dtor /* merge_units */



#if 0 /* merge_units */
extern "C" void cCharActionMsg_Scalar_dtor();
#endif /* merge_units */
void* cCharActionMsg_Scalar_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001866E0 { extern "C" void cCharActionMsg_Scalar_dtor(); } /* merge_units */
#define cCharActionMsg_Scalar_dtor mu_func_001866E0::cCharActionMsg_Scalar_dtor /* merge_units */



extern "C" void cCharActionMsg_Scalar_Pack();
extern "C" void cCharActionMsg_Scalar_Clone();
void * const nMSGLIB_cCharActionMsg_Scalar_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cCharActionMsg_Scalar_dtor, (void*)cCharActionMsg_Scalar_Clone, (void*)cCharActionMsg_Scalar_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable;
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char*)&nMSGLIB_cCharActionMsg_vtable) /* merge_units */





#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_mName;
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_mName (*(char*)&nMSGLIB_cCharActionMsg_mName) /* merge_units */



/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34], gap at: 0x8. */
}
extern "C" void cHuman_SetDeaf(char * arg0, int arg1, float farg0) {
    struct { char * f40[7]; int f5C; signed char f60[4]; int f64; signed char f68[4]; float f6C; } sl;
    void **temp_a0;

    F_(arg0, 0x33AC, float) = farg0;
    if (F_(arg0, 0x14, unsigned char) != 0) {
        temp_a0 = (void **)(F_(arg0, 0x58, int));
        if (temp_a0 != NULL) {
            ((VC001866E0 *)(temp_a0))->v19();
        }
    }
    if ((cDME_m_bIsMultiplayer != 0) && (arg1 == 0)) {
        cMessage_ctor_cMessageNameR(sl.f40, &nMSGLIB_cCharActionMsg_mName);
        sl.f64 = 0x46;
        sl.f68[0] = 3;
        sl.f40[0] = &(*(char*)nMSGLIB_cCharActionMsg_Scalar_vtable);
        sl.f60[0] = 4;
        sl.f5C = 0x40;
        sl.f6C = farg0;
        QueueMessage_cMessageR_cSystemP_int(sl.f40, arg0, 0);
        sl.f40[0] = &nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(sl.f40, 0);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cCharActionMsg_Scalar_dtor /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_mName /* merge_units */
static inline void merge_flush_func_001866E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001866E0 */

/* merge_units: begin func_001867C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cCharActionMsg_Scalar_dtor, nMSGLIB_cCharActionMsg_Scalar_vtable, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001867C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001867C0 */

/* merge_units: begin func_00186830 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ctl_6830 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); };
struct Hum_6830 { char pad[0x14]; unsigned char alive; char pad15[0x43]; Ctl_6830* ctl; char pad5c[0x33A8 - 0x5C]; float blind; };
struct Msg_6830 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[3]; int id; unsigned char sub; char pad29[3]; float v; };
extern "C" {
void ScreenFx_Start(void*, int, float, float, float, float);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_6830*, void*);
#endif /* merge_units */
namespace mu_func_00186830 { extern "C" void cMessage_ctor_cMessageNameR(Msg_6830*, void*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00186830::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_6830*, void*, int);
#endif /* merge_units */
namespace mu_func_00186830 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_6830*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00186830::QueueMessage_cMessageR_cSystemP_int /* merge_units */




extern void* g_VisionFxMan;
extern float D_0048A2C8;
extern void* const nMSGLIB_cCharActionMsg_Scalar_vtable[];
}
static inline unsigned char IsPlayer_6830(Hum_6830* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
/* blind an actor: store the amount, flash the screen for the player, broadcast */
#pragma push
#pragma opt_propagation off
extern "C" void cHuman_SetBlinded(Hum_6830* h, int silent, float v)
{
    h->blind = v;
    if (h->alive && IsPlayer_6830(h)) ScreenFx_Start(g_VisionFxMan, 1, 0.0f, D_0048A2C8, v, v);
    if (cDME_m_bIsMultiplayer && !silent) {
        Msg_6830 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.id = 0x45;
        m.sub = 3;
        m.vt = ((char*)nMSGLIB_cCharActionMsg_Scalar_vtable);
        m.kind = 4;
        m.v = v;
        QueueMessage_cMessageR_cSystemP_int(&m, h, 0);
        m.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00186830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186830 */

/* merge_units: begin func_00186950 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cHuman::HandleBlast: work out where a blast came from relative to the body; a blast from
   behind keeps the given death type, one from the front bumps it to the next type and turns the
   target heading towards the blast. */
/* lq/sq quadword copies: 128-bit moves have no C equivalent */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cMatrix { cVector r[4]; cMatrix() {} };
struct cEulerAngle_T { float x, y, z; cEulerAngle_T() { x = 0.0f; y = 0.0f; z = 0.0f; } };
struct cTargetZRotationStackSlot { int id; float angle; };
struct cHuman {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual cVector GetTargetPosition(int sub) const;
    VPAD8(e) VPAD4(f) virtual cMatrix GetMatrix() const;
    char pad4[0x3030 - 4];
    char motionParams[0x58];        /* 0x3030 */
    char zRotationStack[0x14];      /* 0x3088 */
};
extern "C" {
int GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(const cMatrix& m, const cVector& p, cEulerAngle_T* out);
float Libc_Atan2f(float y, float x);
double SoftFloat_FloatToDouble(float f);
#if 0 /* merge_units */
cTargetZRotationStackSlot* cArray_cTargetZRotationStackSlot_opIndex(void* a, int i);
#endif /* merge_units */
char* cArray_cTargetZRotationStackSlot_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_00186950 { extern "C" cTargetZRotationStackSlot* cArray_cTargetZRotationStackSlot_opIndex(void* a, int i); } /* merge_units */
#define cArray_cTargetZRotationStackSlot_opIndex mu_func_00186950::cArray_cTargetZRotationStackSlot_opIndex /* merge_units */


#if 0 /* merge_units */
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(void* p, float d);
#endif /* merge_units */
struct Pt1HkHeading; /* merge_units */
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(Pt1HkHeading* h, float duration); /* merge_units */
namespace mu_func_00186950 { extern "C" void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(void* p, float d); } /* merge_units */
#define cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration mu_func_00186950::cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration /* merge_units */


unsigned char cHuman_HandleBlast(cHuman* self, const cVector* blastOrigin, unsigned char deathTypeFromBehind);
}
/* abs.s: no C equivalent */
static inline float AbsZ(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float Atan2(float a, float b) { return Libc_Atan2f(a, b); }
static inline float ZAngle(const cMatrix& m)
{
    cVector x = m.r[0];
    cVector y = m.r[1];
    float yz = y.z;
    if (x.z < yz)
        return Atan2(x.y, x.x);
    return Libc_Atan2f(-y.x, y.y);
}

unsigned char cHuman_HandleBlast(cHuman* self, const cVector* blastOrigin, unsigned char deathTypeFromBehind)
{
    cEulerAngle_T result;
    if (blastOrigin) {
        cMatrix mat = self->GetMatrix();
        mat.r[3] = self->GetTargetPosition(-1);
        GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(mat, *blastOrigin, &result);
    }
    /* fabsf(z) > 1.57 in double; the float-to-double helper is named explicitly (MW calls it fptodp) */
    if (SoftFloat_FloatToDouble(AbsZ(result.z)) > 1.57) {
        if (result.z > 0.0f)
            result.z -= 3.14f;
        else
            result.z += 3.14f;
    } else {
        deathTypeFromBehind = deathTypeFromBehind + 1;
    }
    if (AbsZ(result.z) > 0.3f) {
        float baseZAngle = ZAngle(self->GetMatrix()); baseZAngle += result.z;
        cArray_cTargetZRotationStackSlot_opIndex(self->zRotationStack, *(int*)(self->zRotationStack + 16))->angle = baseZAngle;
        cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(self->motionParams, 0.5f);
    }
    return deathTypeFromBehind;
}
#undef cArray_cTargetZRotationStackSlot_opIndex /* merge_units */
#undef cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration /* merge_units */
static inline void merge_flush_func_00186950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186950 */

/* merge_units: begin func_00186B50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration: retarget to the last key and rescale the blend rates for a new duration */
typedef struct Pt1HkKey { float t; float value; } Pt1HkKey;
typedef struct Pt1HkSrc { char pad[0x10]; float value; } Pt1HkSrc;
typedef struct Pt1HkHeading {
    char pad0[0x30];
    float target;
    char pad34[0x3C - 0x34];
    float rateA;
    char pad40[4];
    float rateB;
    float duration;
    float invDuration;
    Pt1HkSrc* src;
    float srcValue;
    char pad58[4];
    int count;
    Pt1HkKey* keys;
} Pt1HkHeading;
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(Pt1HkHeading* h, float duration)
{
    float k;
    float inv;
    h->target = ((Pt1HkKey*)((char*)h->keys + (h->count << 3)))[-1].value;
    if (duration < 0.0f)
        return;
    k = duration * h->invDuration;
    h->rateA = h->rateA * k;
    h->rateB = h->rateB * k;
    h->duration = duration;
    h->invDuration = duration != 0.0f ? 1.0f / duration : 0.0f;
    h->srcValue = h->src->value;
}
static inline void merge_flush_func_00186B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186B50 */

/* merge_units: begin func_00186BE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Address of the 8-byte entry i. */
char* cArray_cTargetZRotationStackSlot_opIndex(PtrVec* v, int i) {
    return (char*)v->data + (i << 3);
}
static inline void merge_flush_func_00186BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186BE0 */

/* merge_units: begin func_00186BF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "v4_asm_copy.h"

#pragma cplusplus on
struct V4_00186BF0 { __int128 q; V4_00186BF0() {} };
struct Att_00186BF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual V4_00186BF0 GetPos();
};
struct Ctl_00186BF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsPlayer(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual unsigned char FilterAnim(unsigned char a);
    char pad[0x1D6 - 4]; unsigned char b1D6;
};
struct Msg_00186BF0 { void* vt; char pad4[0x18]; int f1C; char pad20[4]; int kind; unsigned char b28; char pad29[3]; int anim; };
typedef struct Str_00186BF0 { char d[0x9C]; } Str_00186BF0;
struct Snd_00186BF0 {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00186BF0 s78;
    Str_00186BF0 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16)));
struct Npc_00186BF0 {
    char pad0[0x14]; unsigned char b14; char pad15[0x58 - 0x15]; Ctl_00186BF0* ctl; char pad5C[4]; char f60[0x3260 - 0x60];
    unsigned char b3260; char pad3261[0x3398 - 0x3261]; int f3398; char pad339C[0x33A4 - 0x339C]; unsigned char b33A4; unsigned char b33A5;
    char pad33A6[0x3524 - 0x33A6]; int f3524;
};
extern "C" {
extern char D_004E01E0[];
extern char D_004F0430[];
extern char D_004F00F0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
namespace mu_func_00186BF0 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00186BF0::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_00186BF0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00186BF0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
namespace mu_func_00186BF0 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#define cMessage_dtor mu_func_00186BF0::cMessage_dtor /* merge_units */


#if 0 /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(Snd_00186BF0* e, void* preset, void* owner);
#endif /* merge_units */
namespace mu_func_00186BF0 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(Snd_00186BF0* e, void* preset, void* owner); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_00186BF0::cPlaySoundMsg_ctor_cSndFxR /* merge_units */


#if 0 /* merge_units */
void cGOBJ_SetHitpoints(Npc_00186BF0* self, int a, int b);
#endif /* merge_units */
void cGOBJ_SetHitpoints(void*, int, int); /* merge_units */
namespace mu_func_00186BF0 { extern "C" void cGOBJ_SetHitpoints(Npc_00186BF0* self, int a, int b); } /* merge_units */
#define cGOBJ_SetHitpoints mu_func_00186BF0::cGOBJ_SetHitpoints /* merge_units */

void cMan_UnDead(void* p);
void cWeapon_RetractTaser(int a);
#if 0 /* merge_units */
int cHuman_HandleBlast(Npc_00186BF0* self, V4_00186BF0* dir, int n);
#endif /* merge_units */
namespace mu_func_00186BF0 { extern "C" int cHuman_HandleBlast(Npc_00186BF0* self, V4_00186BF0* dir, int n); } /* merge_units */
#define cHuman_HandleBlast mu_func_00186BF0::cHuman_HandleBlast /* merge_units */


void cGOBJ_Die(Npc_00186BF0* self, int a1, Att_00186BF0* att, int a3, int type, V4_00186BF0* pos);
}
static inline Msg_00186BF0* Ctor_00186BF0(Msg_00186BF0* p)
{
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    p->kind = 0x42;
    p->b28 = 2;
    return p;
}
static inline void Send_00186BF0(Msg_00186BF0* p, int anim, Npc_00186BF0* self)
{
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    p->kind = 0x42;
    p->b28 = 2;
    p->vt = D_004E01E0;
    p->anim = anim;
    p->f1C = 0x40;
    QueueMessage_cMessageR_cSystemP_int(p, self, 1);
}
#pragma opt_propagation off
extern "C" void cHuman_Die(Npc_00186BF0* self, int a1, Att_00186BF0* att, int a3, int type, V4_00186BF0* pos)
{
    if (self->b33A4) {
        cGOBJ_SetHitpoints(self, self->f3398, 0);
        cMan_UnDead(self->f60);
    } else if (self->b14) {
        int anim;
        char* snd;
        cWeapon_RetractTaser(self->f3524);
        anim = 0;
        if (self->b3260 == 1)
            snd = D_004F0430;
        else
            snd = D_004F00F0;
        if ((unsigned char)type == 0xB) {
            anim = 8;
            snd = 0;
        } else if ((unsigned char)type == 0xC) {
            anim = 9;
        } else if ((unsigned char)type == 0xE) {
            anim = 0xA;
        } else if ((unsigned char)type == 0xF) {
            anim = 0xB;
        } else {
            V4_00186BF0 dir = att->GetPos();
            if (pos)
                V4Copy(&dir, pos);
            {
            int t = (unsigned char)type;
            if (t == 2 || t == 0xD) {
                anim = cHuman_HandleBlast(self, &dir, 4);
            } else if (t == 1) {
                anim = cHuman_HandleBlast(self, &dir, 6);
            } else if (a3 == 2) {
                anim = 1;
                snd = 0;
            }
            }
        }
        if (self->ctl) {
            anim = self->ctl->FilterAnim(anim);
            if (anim == 2 && a3 != 2) {
                unsigned char r = 0;
                Ctl_00186BF0* c = self->ctl;
                if (c && c->IsPlayer())
                    r = 1;
                if (r) {
                    Ctl_00186BF0* c2 = self->ctl;
                    c2->b1D6 = 1;
                }
            }
        }
        Msg_00186BF0 msg;
        int a = (unsigned char)anim;
        Msg_00186BF0* p = &msg;
        cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
        p->vt = nMSGLIB_cCharActionMsg_vtable;
        p->kind = 0x42;
        p->b28 = 2;
        p->vt = D_004E01E0;
        p->anim = a;
        msg.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(p, self, 1);
        if (snd) {
            Snd_00186BF0 s;
            cPlaySoundMsg_ctor_cSndFxR(&s, snd, self);
            s.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&s, gGameSystem, 0);
            s.vt = D_004DAE30;
            cFileMan_dtor(&s.s114, -1);
            cFileMan_dtor(&s.s78, -1);
            cMessage_dtor(&s, 0);
        }
        cGOBJ_Die(self, a1, att, a3, type, pos);
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    self->b33A5 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cGOBJ_SetHitpoints /* merge_units */
#undef cHuman_HandleBlast /* merge_units */
static inline void merge_flush_func_00186BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186BF0 */

/* merge_units: begin func_00186F30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00186F30 { extern "C" int cMessage_ctor_cMessageNameR(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00186F30::cMessage_ctor_cMessageNameR /* merge_units */
#pragma cplusplus on
struct Ctl_00186F30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer();
};
struct Act_00186F30 { char pad0[0xC]; unsigned int fC; int f10; unsigned char b14; char pad15[0x58 - 0x15]; Ctl_00186F30* ctl; };
struct Npc_00186F30 { char pad0[0xC]; int fC; char pad10[0x3488 - 0x10]; unsigned char b3488; };
struct Msg_00186F30 { void* vt; char pad4[0x18]; int f1C; unsigned char b20; char pad21[3]; Act_00186F30* att; unsigned char type; unsigned char sub; char pad2A[6]; };
extern "C" {
extern char D_004EF008[];
#if 0 /* merge_units */
extern "C" void cNetUpdateStatsMsg_dtor();
#endif /* merge_units */
void* cNetUpdateStatsMsg_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00186F30 { extern "C" void cNetUpdateStatsMsg_dtor(); } /* merge_units */
#define cNetUpdateStatsMsg_dtor mu_func_00186F30::cNetUpdateStatsMsg_dtor /* merge_units */


extern "C" void cNetUpdateStatsMsg_Clone_void();
extern "C" void cNetUpdateStatsMsg_Pack();
extern "C" void cNetUpdateStatsMsg_v05();
extern "C" void cNetMsg_Pack();
void * const cNetUpdateStatsMsg___vt[8] = { (void*)0x0, (void*)0x0, (void*)cNetUpdateStatsMsg_dtor, (void*)cNetUpdateStatsMsg_Clone_void, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetUpdateStatsMsg_Pack, (void*)cNetUpdateStatsMsg_v05 };
void* cGameSystem_GetAgentData(void* a, int b);
void cAgentData_AddScore(void* ag, int a, int b);
int cGOBJ_Enemy(Act_00186F30* att, Npc_00186F30* self);
int cAgentData_GetStat(void* ag, int stat);
void cHuman_PlayQuip(Act_00186F30* att, int k);
void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* m, int b, int c);
}
#pragma opt_propagation off
extern "C" void cHuman_UpdateStats(Npc_00186F30* self, Act_00186F30* att, unsigned char type, int sub)
{
    if (att && *(Ctl_00186F30* volatile*)&att->ctl) {
        unsigned char r = 0;
        Ctl_00186F30* c = att->ctl;
        if (c && c->IsPlayer())
            r = 1;
        if (r) {
            if (att->b14) {
                void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
                cAgentData_AddScore(ag, 0, 1);
                if (!cGOBJ_Enemy(att, self)) {
                    int k;
                    int st;
                    cAgentData_AddScore(ag, 7, 1);
                    st = cAgentData_GetStat(ag, 0x19);
                    k = 0x10;
                    switch (st) {
                    case 1: k = 0xC; break;
                    case 2: k = 0xE; break;
                    case 3: k = 0xF; break;
                    case 4: k = 0x11; break;
                    }
                    cHuman_PlayQuip(att, k);
                }
                if (type == 9) {
                    cAgentData_AddScore(ag, 1, 1);
                } else if (type == 4) {
                    if (self->b3488)
                        cAgentData_AddScore(ag, 4, 1);
                } else if (type == 2) {
                    cAgentData_AddScore(ag, 4, 1);
                } else if (type == 10) {
                    cAgentData_AddScore(ag, 3, 1);
                } else if (type != 5 && type != 9 && sub == 2) {
                    cAgentData_AddScore(ag, 2, 1);
                }
            } else {
                Msg_00186F30 m;
                cMessage_ctor_cMessageNameR(&m, D_004EF008);
                m.type = type;
                m.vt = ((char*)cNetUpdateStatsMsg___vt);
                m.sub = sub;
                m.f1C = 0x40;
                m.b20 = 4;
                m.att = att;
                cNetObj_SendMessage_int_cMessageR_int_int(self->fC, &m, -1, ((att->fC & 0x7F000000) >> 24) - 1);
                m.vt = cNetMsg_vtable;
                cMessage_dtor(&m, 0);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetUpdateStatsMsg_dtor /* merge_units */
static inline void merge_flush_func_00186F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186F30 */

/* merge_units: begin func_001871C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetUpdateStatsMsg_dtor, cNetUpdateStatsMsg___vt, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001871C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001871C0 */

/* merge_units: begin func_00187230 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg_187230 { void* vtable; char base[0x20]; int id; unsigned char a; signed char b; char pad2A[6]; } Msg_187230;
extern void* const cNetUpdateStatsMsg___vt[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_187230* msg, void* name);
#endif /* merge_units */





#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */



extern void cNetMsg_GetGOBJ(int* out);
#if 0 /* merge_units */
extern void cHuman_UpdateStats(void* self, int id, int a, int b);
#endif /* merge_units */


static inline void ReadU8_187230(unsigned char* out) { signed char v = *cNetMsg_sBuffPtr; cNetMsg_sBuffPtr++; *out = v; }
static inline void ReadS8_187230(signed char* out) { signed char v = *cNetMsg_sBuffPtr; cNetMsg_sBuffPtr++; *out = v; }
void cNetUpdateStatsMsg_NetReceive(void* self)
{ extern void cMessage_ctor_cMessageNameR(Msg_187230* msg, void* name); extern void* cMessage_dtor(void* msg, short flags); extern void cHuman_UpdateStats(void* self, int id, int a, int b); /* merge_units */
    Msg_187230 msg;
    cMessage_ctor_cMessageNameR(&msg, D_004EF008);
    msg.vtable = ((char*)cNetUpdateStatsMsg___vt);
    cNetMsg_GetGOBJ(&msg.id);
    ReadU8_187230(&msg.a);
    ReadS8_187230(&msg.b);
    cHuman_UpdateStats(self, msg.id, msg.a, msg.b);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00187230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00187230 */

/* merge_units: begin func_001872F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct S_1872F0 {
    char p0[0x40];
    float f40;
    char p44[0x320C - 0x44];
    int state;
    char p3210[0x33A5 - 0x3210];
    unsigned char b33A5;
} S_1872F0;
int cHuman_GetHealthState(S_1872F0* p) {
    if (p->b33A5 || p->state == 0x1F)
        return 3;
    if (p->state == 0x1B)
        return 2;
    return (int)p->f40 ? 0 : 3;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001872F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001872F0 */

/* merge_units: begin func_00187360 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(const V& o) { V* d = this; Q16(d, &o); } V& operator=(const V& o) { V* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
static inline void VSub(V* r, V* a, V* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline V Diff(const V& a, const V& b) { V t; VSub(&t, (V*)&a, (V*)&b); return t; }

struct Ctrl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsHuman(); virtual int IsB(); virtual int IsA(); };
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; char pad30[0x10]; unsigned char b40; char pad41; unsigned char b42; char pad43[0x1D]; int i60; int i64; char pad68[0x18];
    /* empty walk over v[] mirrors the retail V[3] array-ctor loop on the materialized sub-object pointer */
    HitSub* Init() { HitSub* t = this; VP* q = t->v; do { q++; } while (q != t->v + 3); t->b40 = 0; t->b42 = 0; t->i60 = 0; t->i64 = 0; return t; } };
struct HitInfo { unsigned char hit; char pad1[0x1F]; HitSub s; HitSub* Init() { HitInfo* t = this; return t->s.Init(); } } __attribute__((aligned(16)));
struct Actor;
struct Hdl { Actor* obj; int serial;
    int IsValid();
    Actor* Get() { return IsValid() ? obj : 0; } };
struct Actor {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V Pos(int); VPAD8(e) virtual V AimFrom(HitSub*); VPAD8(f) virtual unsigned char Stance();
    char pad4[8];
    int serial;             /* 0xC */
    char pad10[4];
    unsigned char alive;    /* 0x14 */
    char pad15[0x2B];
    float health;           /* 0x40 */
    char pad44[0x14];
    Ctrl* ctrl;             /* 0x58 */
    char pad5C[0x3260 - 0x5C];
    unsigned char team;     /* 0x3260 */
    char pad3261[9];
    unsigned char burning;  /* 0x326A */
    char pad326B[0x33A0 - 0x326B];
    int armorHP;            /* 0x33A0 */
    unsigned char dead;     /* 0x33A4 */
    unsigned char b33A5;    /* 0x33A5 */
    char pad33A6[0xA];
    int fire;               /* 0x33B0 */
    char pad33B4[4];
    unsigned char b33B8;    /* 0x33B8 */
    char pad33B9[0x3480 - 0x33B9];
    Hdl h3480;              /* 0x3480 */
};
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
inline int Hdl::IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
struct Svc { VPAD1(a) virtual void Post(void*); };

extern "C" {
extern int ArmorPenetrationResistance;
extern int BodyPenetrationResistance;
extern int HeadPenetrationResistance;
extern int FireDmgToIgnite;
extern int D_0048A2C0;
extern int g_Hud;
extern char D_0049D8F0[];
#if REGION_PAL || REGION_KOR
extern char D_pal_004A4A90[];
char* nGlobalization_GetString_charP(char*);
#endif
extern char cLosRequestMessage_vtable[], D_004DAE30[], nMSGGAME_cAIUnconsciousMsg_vtable[], nMSGGAME_cAIGOBJMsg_vtable[], D_004E01E0[], nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cDamageMsg_vtable[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[], D_004EF0B0[], D_004EF250[], D_004EF730[], D_004EFF50[], D_004F0290[], D_004F05D0[], D_004F0910[];
extern char nMSGGAME_cAIUnconsciousMsg_name[], gGameSystem[], cLosRequestMessage_mName[], nMSGLIB_cCharActionMsg_mName[];
extern int nMSGLIB_cDamageMsg_m_Name;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*);
#endif /* merge_units */
namespace mu_func_00187360 { extern "C" void cMessage_ctor_cMessageNameR(void*, void*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00187360::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#endif /* merge_units */
namespace mu_func_00187360 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00187360::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
namespace mu_func_00187360 { extern "C" void* cMessage_dtor(void*, short); } /* merge_units */
#define cMessage_dtor mu_func_00187360::cMessage_dtor /* merge_units */






Svc* cSystemContainer_GetSystem(void*, void*);
#if 0 /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(void*, void*, Actor*);
#endif /* merge_units */
namespace mu_func_00187360 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(void*, void*, Actor*); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_00187360::cPlaySoundMsg_ctor_cSndFxR /* merge_units */


void* cFileMan_dtor(void*, short);
void cHud_SetCallout(float, int, const int*, void*, int, float, int, int);
#if 0 /* merge_units */
void Actor_Ignite(Actor*, float, int, int, int, int);
#endif /* merge_units */
namespace mu_func_00187360 { extern "C" void Actor_Ignite(Actor*, float, int, int, int, int); } /* merge_units */
#define Actor_Ignite mu_func_00187360::Actor_Ignite /* merge_units */


void cGOBJ_ReceiveDamage(Actor*, float, Actor*, unsigned char, unsigned char, int*, unsigned char, V*);
int Libc_Rand(void);
void nRumbleManager_Start(float, int, int, int, int);
int cHuman_ReceiveDamage(Actor* self, float dmg, Actor* src, unsigned char loc, unsigned char type, int* armor, unsigned char flag, V* hitPos);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    MsgB() {}
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    void SendF(void* to) { flags = 0x40; QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    void SendK(void* to, unsigned char k) { kind = k; QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct MsgRay : MsgB {
    int a24; int a28; HitInfo* info; V pos; V dir; Actor* src; Actor* tgt; int n; unsigned char b5C;
    MsgRay(HitInfo* i, const V& p, V d, Actor* s, Actor* t) : MsgB(cLosRequestMessage_mName) {
        vtable = cLosRequestMessage_vtable; a24 = 0; a28 = 0; info = i; V* dp = &pos; Q16(dp, &p); dir = d; src = s; tgt = t; n = 0x10; b5C = 0; pos.w = 1.0f; dir.w = 0.0f; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgRay() { vtable = cLosRequestMessage_vtable; }
} __attribute__((aligned(16)));
struct MsgDmg : MsgB {
    int amount; Actor* src; unsigned char type; unsigned char loc; unsigned char b2E; char pad2F;
    MsgDmg(float a, Actor* s, unsigned char t, unsigned char l) : MsgB(&nMSGLIB_cDamageMsg_m_Name) {
        vtable = nMSGLIB_cDamageMsg_vtable; amount = (int)a; src = s; type = t; loc = l; b2E = 1; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgDmg() { vtable = nMSGLIB_cDamageMsg_vtable; }
};
struct MsgI : MsgB {
    int id; unsigned char sub; char pad29[3];
    MsgI(int i, unsigned char s) : MsgB(nMSGLIB_cCharActionMsg_mName) { vtable = nMSGLIB_cCharActionMsg_vtable; id = i; sub = s; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgI() { vtable = nMSGLIB_cCharActionMsg_vtable; }
};
struct MsgVal : MsgI {
    int val;
    MsgVal(const int& v) : MsgI(0x42, 2) { vtable = D_004E01E0; val = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgVal() {}
};
struct MsgWho : MsgB {
    Actor* who; int pad28[2];
    MsgWho(Actor* w) : MsgB(nMSGGAME_cAIUnconsciousMsg_name) { vtable = nMSGGAME_cAIGOBJMsg_vtable; who = w; kind = 2; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgWho() { vtable = nMSGGAME_cAIGOBJMsg_vtable; }
};
struct MsgWho2 : MsgWho {
    MsgWho2(Actor* w) : MsgWho(w) { vtable = nMSGGAME_cAIUnconsciousMsg_vtable; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgWho2() {}
};
struct SStr { char d[0x9C]; };
struct SEv {
    void* vtable; char pad4[0x1C]; unsigned char kind; char pad21[0x57]; SStr s78; SStr s114; char pad1B0[0x10];
} __attribute__((aligned(16)));

static inline bool IsHuman(Actor* a) { bool r = 0; if (a->ctrl && a->ctrl->IsHuman()) r = 1; return r; }
static inline bool IsA(Actor* a) { bool r = 0; if (a->ctrl && a->ctrl->IsA()) r = 1; return r; }
static inline bool IsB(Actor* a) { bool r = 0; if (a->ctrl && a->ctrl->IsB()) r = 1; return r; }
static inline bool Dying(Actor* a) { bool r; unsigned char s = a->Stance(); r = 1; if (s != 3 && s != 2) r = 0; return r; }

int cHuman_ReceiveDamage(Actor* self, float dmg, Actor* src, unsigned char loc, unsigned char type, int* armor, unsigned char flag, V* hitPos)
{
    int arm;
    if (type == 4 && self->h3480.Get()) {
        if (!src || !IsHuman(src))
            src = self->h3480.Get();
    }
    if (!src || self->dead || (type == 4 && self->b33B8))
        return 0;
#if REGION_KOR
    /* Korean: damage dealt by a player to a non-player is scaled by a tunable */
    { extern float KOR_004968E0; /* 2.0 */
    if (IsHuman(src) && !IsHuman(self))
        dmg *= KOR_004968E0;
    }
#endif
    if (type == 2) {
        HitInfo info;
        V from = src->AimFrom(info.Init());
        if (hitPos) from = *hitPos;
        V to = self->Pos(0);
        MsgRay m(&info, from, Diff(to, from), src, self);
        cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName)->Post(&m);
        if (info.hit)
            return 0;
    }
    float pen = 0.0f;
    arm = armor ? *armor : 0;
    if (type == 4)
        pen = 1.0f;
    else if (arm > ArmorPenetrationResistance)
        pen = (float)(arm - ArmorPenetrationResistance) / (float)arm;
    float armorDmg = (1.0f - pen) * dmg;
    float bodyDmg = dmg - armorDmg;
    char* snd1 = 0;
    char* snd2;
    if (IsHuman(self)) snd2 = D_004EF0B0; else snd2 = D_004EF250;
    if (loc == 2) {
        if (type == 7) type = 0;
        if (!((IsA(src) || IsB(src)) && (IsA(self) || IsB(self))))
            bodyDmg = 100000.0f;
        else
            bodyDmg = dmg;
        arm -= HeadPenetrationResistance;
    } else if (loc == 3) {
        if (type == 7 && self->armorHP > 0) {
            bodyDmg = 0.0f;
            type = 0;
            armorDmg = 0.0f;
        }
        if (self->armorHP == 0 || !(armorDmg <= (float)self->armorHP)) {
            if (armorDmg)
                arm = (int)((float)arm - (float)ArmorPenetrationResistance * ((float)self->armorHP / armorDmg));
            bodyDmg += armorDmg - (float)self->armorHP;
            if (type != 9) self->armorHP = 0;
        } else {
            arm -= ArmorPenetrationResistance;
            if (type != 9) self->armorHP = (int)((float)self->armorHP - armorDmg);
            snd2 = D_004EF730;
            if (IsHuman(src) && !IsHuman(self))
                {
#if REGION_PAL || REGION_KOR
                    int h = g_Hud; const int* sr = &self->serial;
                    cHud_SetCallout(5.0f, h, sr, nGlobalization_GetString_charP(D_pal_004A4A90), -1, 0.0f, 0, 0);
#else
                    cHud_SetCallout(5.0f, g_Hud, &self->serial, D_0049D8F0, -1, 0.0f, 0, 0);
#endif
                }
        }
        arm -= BodyPenetrationResistance;
    } else {
        bodyDmg = dmg;
        arm -= BodyPenetrationResistance;
    }
    if (type == 4) {
        self->fire = (int)((float)self->fire + bodyDmg);
        if (self->fire > FireDmgToIgnite && !self->burning && self->alive)
            Actor_Ignite(self, -1.0f, 1, 0, 0, 0);
        snd2 = 0;
    } else if (type == 11 || type == 10 || type == 5) {
        snd2 = 0;
    }
    unsigned char dying = Dying(self);
    cGOBJ_ReceiveDamage(self, bodyDmg, src, loc, type, &arm, flag, hitPos);
    if (!self->alive && !flag) {
        MsgDmg m(dmg, src, type, loc);
        m.kind = 8;
        m.b2E = 0;
        if (!Dying(self) && (int)self->health <= dmg)
            m.flags = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
    }
    if (type == 7 && !self->dead) {
        self->b33A5 = 1;
        MsgVal(D_0048A2C0).SendF(self);
        if (self->alive) {
            MsgWho2 m(src);
            m.SendK(self, 2);
        }
    }
    if (!dying) {
        if (self->ctrl && type != 4 && type != 11) {
            if (Dying(self) && type == 7)
                self->b33A5 = 1;
            if (self->ctrl->IsHuman()) {
                snd1 = self->team == 1 ? D_004F0910 : D_004F05D0;
                if (self->alive) {
                    int vol;
                    if (dmg < 50.0f) vol = 0x7F; else vol = 0xE1;
                    float m = 2147483648.0f;
                    int r = (int)(5.0f * ((float)Libc_Rand() / (1.0f + m)));
                    int r2 = r + 5;
                    nRumbleManager_Start(0.033333335f * (float)r, 0, 1, 0, 1);
                    nRumbleManager_Start(0.033333335f * (float)r2, 0, 0, vol, 1);
                }
            } else if (!self->ctrl->IsHuman()) {
                snd1 = self->team == 1 ? D_004F0290 : D_004EFF50;
            }
        }
    }
    if (type == 9 && loc == 2) {
        snd1 = 0;
        snd2 = 0;
    }
    if (snd1 && type != 10) {
        SEv e;
        cPlaySoundMsg_ctor_cSndFxR(&e, snd1, self);
        e.kind = 1;
        QueueMessage_cMessageR_cSystemP_int(&e, gGameSystem, 1);
        e.vtable = D_004DAE30;
        cFileMan_dtor(&e.s114, -1);
        cFileMan_dtor(&e.s78, -1);
        cMessage_dtor(&e, 0);
    }
    if (snd2) {
        SEv e;
        cPlaySoundMsg_ctor_cSndFxR(&e, snd2, self);
        e.kind = 1;
        QueueMessage_cMessageR_cSystemP_int(&e, gGameSystem, 1);
        e.vtable = D_004DAE30;
        cFileMan_dtor(&e.s114, -1);
        cFileMan_dtor(&e.s78, -1);
        cMessage_dtor(&e, 0);
    }
    if (armor) *armor = arm;
    return self->Stance() == 3;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef Actor_Ignite /* merge_units */
static inline void merge_flush_func_00187360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00187360 */

/* merge_units: begin func_00188070 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAIUnconsciousMsg_dtor, nMSGGAME_cAIUnconsciousMsg_vtable, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00188070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188070 */

/* merge_units: begin func_001880E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cDamageMsg_dtor, nMSGLIB_cDamageMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001880E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001880E0 */

/* merge_units: begin func_00188140 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void RQn(void* d, const void* s) { __int128 t; __asm__("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void RQ4(void* d, const void* s) { __int128 a, b; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void RQ4X(void* d, const void* s) { __int128 b, a; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
struct V_00188140 {
    float x, y, z, w;
    V_00188140() {}
    V_00188140(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00188140(const V_00188140& o) { V_00188140* d = this; RQn(d, &o); }
    V_00188140& operator=(const V_00188140& o) { V_00188140* d = this; RQ(d, &o); return *this; }
    inline V_00188140(const V_00188140& a, const V_00188140& b, int);
    V_00188140(const V_00188140& v, long) { V_00188140* d = this; RQ(d, &v); }
    V_00188140(const V_00188140& v, short) { V_00188140* d = this; RQ(d, &v); }
    V_00188140& SetW(float f) { w = f; return *this; }
    V_00188140& NormalizeN() {
        __asm__("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
    V_00188140& Normalize() {
        __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
    V_00188140 operator-() const { V_00188140 r; __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(this) : "memory"); return r; }
} __attribute__((aligned(16)));
static inline void CrossTo(V_00188140& r, const V_00188140& a, const V_00188140& b) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
}
static inline V_00188140 Cross1(const V_00188140& a, const V_00188140& b) { V_00188140 r; CrossTo(r, a, b); return r; }
static inline V_00188140 Cross(const V_00188140& a, const V_00188140& b) { return Cross1(a, b); }
static inline const V_00188140* CrossP(const V_00188140& a, const V_00188140& b) { V_00188140 r; CrossTo(r, a, b); return &r; }
static inline const V_00188140* CrossP2(const V_00188140& a, const V_00188140& b) { return CrossP(a, b); }
inline V_00188140::V_00188140(const V_00188140& a, const V_00188140& b, int) { const V_00188140* r = CrossP2(a, b); V_00188140* d = this; RQn(d, r); }
struct Mtx {
    float r[4][4];
    Mtx() {}
    Mtx(const Mtx& o) { Mtx* d = this; RQ4(d, &o); } Mtx(const Mtx* o, char) { Mtx* d = this; RQ4X(d, o); }
    inline Mtx(const Mtx& m, int);
} __attribute__((aligned(16)));
static inline void Mul(void* d, void* a, void* b) {
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%2)\n"
        "lqc2 $vf5, 0x10(%2)\n"
        "lqc2 $vf6, 0x20(%2)\n"
        "lqc2 $vf7, 0x30(%2)\n"
        "lqc2 $vf8, 0x0(%1)\n"
        "lqc2 $vf9, 0x10(%1)\n"
        "lqc2 $vf10, 0x20(%1)\n"
        "lqc2 $vf11, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x\n"
        "vmadday.xyzw $ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x\n"
        "vmadday.xyzw $ACC, $vf5, $vf9y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf9z\n"
        "vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x\n"
        "vmadday.xyzw $ACC, $vf5, $vf10y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf10z\n"
        "vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x\n"
        "vmadday.xyzw $ACC, $vf5, $vf11y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf11z\n"
        "vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0)\n"
        "sqc2 $vf13, 0x10(%0)\n"
        "sqc2 $vf14, 0x20(%0)\n"
        "sqc2 $vf15, 0x30(%0)\n"
        : : "r"(d), "r"(b), "r"(a) : "memory");
}
static inline void Xform(V_00188140* d, const Mtx* m, const V_00188140* v) {
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x\n"
        "vmadday.xyzw $ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw $ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "sqc2 $vf12, 0x0(%0)\n"
        : : "r"(d), "r"(m), "r"(v) : "memory");
}
struct Hit {
    char pad[0x2D92];
    unsigned char b2D92;
    void Spawn(int kind, const V_00188140& d, const V_00188140& p);
};
extern "C" {
extern int bloodEffect[];
void SfxParticleEffect_int_cVectorR_cVectorR(int kind, V_00188140* p, const V_00188140* d);
int cMan_GetBloodEffect(int);
Mtx* cMatrix_ctor_cMatrixR(Mtx* d, const Mtx* s);
Mtx* cMatrix_InvertRotTrans(Mtx* m);
void cMatrix_SetAxes(Mtx* m, V_00188140* a, V_00188140* b, V_00188140* c);
void cMatrix_SetTranslation(Mtx* m, V_00188140* t);
}
inline void Hit::Spawn(int kind, const V_00188140& d, const V_00188140& p) { void* xx = this; SfxParticleEffect_int_cVectorR_cVectorR(kind, (V_00188140*)&p, &d); }
struct HNode {
    VPAD16(a) VPAD4(b)
    virtual void Refresh(); /* +0x58 */
    int pad4[3];
    Mtx m10;
    unsigned char b50;
};
struct HVQ { char pad[0x24]; float f24; int i28; char pad2C[0xC]; float f38; int i3C; };
struct NodeMats { int x; };
class Actor_00188140 {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V_00188140 GetPos();
    VPAD4(f) VPAD2(h)
    virtual void Hurt();
    VPAD1(g)
    virtual unsigned char State(); /* +0x108 */
    char pad04[0x5C];
    Hit hit;                 /* 0x60 */
    char pad2DF3[0x2E50 - 0x2DF3];
    NodeMats nm;             /* 0x2E50 */
    char pad2E54[0x2E78 - 0x2E54];
    HNode* HNode;              /* 0x2E78 */
};
extern "C" {
void cSkeleton_GetMeshToSkeletonSpaceMatrices(NodeMats* nm, void* spr, const Mtx& m);
void cMan_BloodUpdate(Hit* h);
int cMan_BloodHit(Hit* h, HVQ* e, int d);
}
static inline Mtx* InvCopy(Mtx* b, Mtx* m) { Mtx a; return cMatrix_ctor_cMatrixR(b, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&a, m))); }
static inline Mtx* InvCopy3(Mtx* b, Mtx* m) { return InvCopy(b, m); }
static inline Mtx* InvCopy2(Mtx* b, Mtx* m) { return InvCopy3(b, m); }
inline Mtx::Mtx(const Mtx& m, int) { InvCopy2(this, (Mtx*)&m); }

static inline V_00188140 Normalized(const V_00188140& v) { V_00188140 r(v); r.Normalize(); return r; }
static inline V_00188140 Normalized2(const V_00188140& v) { V_00188140 r(v, 0L); V_00188140* n = &r; n->Normalize(); return *n; }
static inline const Mtx& Refd(HNode* n) { if (n->b50) n->Refresh(); return n->m10; }
static inline const Mtx* RefdP(HNode* n) { if (n->b50) n->Refresh(); return &n->m10; }
static inline Mtx MulBy(Mtx t, const Mtx& inv) { Mtx* p = &t; Mul(p, (Mtx*)&inv, p); return *p; }
static inline Mtx MulByP(const Mtx* s, const Mtx& inv) { Mtx t(s, (char)0); Mtx* p = &t; Mul(p, (Mtx*)&inv, p); return *p; }
static inline Mtx MulByR(const Mtx& s, const Mtx& inv) { Mtx t(&s, (char)0); Mtx* p = &t; Mul(p, (Mtx*)&inv, p); return *p; }
static inline void NM(NodeMats* nm, void* spr, HNode* n, const Mtx& m) { cSkeleton_GetMeshToSkeletonSpaceMatrices(nm, spr, MulBy(Refd(n), Mtx(m, 0))); }
static inline void NMi(NodeMats* nm, void* spr, HNode* n, const Mtx& inv) { cSkeleton_GetMeshToSkeletonSpaceMatrices(nm, spr, MulBy(Refd(n), inv)); }
static inline Mtx RefdV(HNode* n) { if (n->b50) n->Refresh(); return n->m10; }
static inline Mtx MulByI(HNode* n, const Mtx& inv) { return MulBy(Refd(n), inv); }
static inline Mtx World(HNode* n, const Mtx& inv) { if (n->b50) n->Refresh(); Mtx* s = &n->m10; Mtx t(s, (char)0); Mtx* p = &t; Mul(p, (Mtx*)&inv, p); return *p; }
static inline bool Downed(Actor_00188140* a) { bool r; unsigned char s = a->State(); r = true; if (s != 3 && s != 2) r = false; return r; }
extern "C" int cHuman_BulletBlood(Actor_00188140* a, V_00188140* pos, V_00188140* dir, int d, HVQ* e)
{
    void* spr = (void*)0x70000000;
    Mtx m;
    V_00188140 fwd(Normalized2(*dir));
    V_00188140 side;
    V_00188140 up;
    if (fwd.z < 0.707f) {
        V_00188140 zv(0.0f, 0.0f, 1.0f, 0.0f);
        side = V_00188140(fwd, zv, 0).Normalize();
        up = Cross(side, fwd);
    } else {
        V_00188140 xv(1.0f, 0.0f, 0.0f, 0.0f);
        up = V_00188140(xv, fwd, 0).Normalize();
        side = Cross(fwd, up);
    }
    const V_00188140& p = V_00188140(*pos).SetW(1.0f);
    cMatrix_SetAxes(&m, &side, &fwd, &up);
    cMatrix_SetTranslation(&m, (V_00188140*)&p);
    NodeMats* nm = &a->nm;
    cSkeleton_GetMeshToSkeletonSpaceMatrices(nm, spr, MulByI(a->HNode, Mtx(m, 0)));
    cMan_BloodUpdate(&a->hit);
    if (cMan_BloodHit(&a->hit, e, d)) {
        int flags = 0x100;
        int idx = 1;
        if (e->i28 == 0xC) { idx = 2; flags |= 0x80; }
        if (e->i28 == 0x10) { idx = 3; flags |= 0x40; }
        if (e->i28 == 4) flags |= 0x40;
        if (e->i28 == 0x14) flags |= 0x20;
        if (d > 0) {
            V_00188140 lp(0.0f, e->f24, 0.0f, 1.0f);
            V_00188140 at;
            Xform(&lp, &m, &lp);
            Hit* h = &a->hit;
            at = lp;
            h->Spawn(bloodEffect[idx], -fwd, at);
            if (d == 2 || (e->i3C < 0xC && e->i28 < 0xC)) {
                V_00188140 lp2(0.0f, e->f38, 0.0f, 1.0f);
                Xform(&lp2, &m, &lp2);
                Hit* h2 = &a->hit;
                at = lp2;
                h2->Spawn(((int (*)(int))cMan_GetBloodEffect)(0), fwd, at);
                if (!Downed(a)) {
                    Hit* h = &a->hit;
                    if (!((unsigned char*)a)[0x2DF2]) h->b2D92 = 1;
                }
            }
        }
        return flags;
    }
    return 0;
}
static inline void merge_flush_func_00188140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188140 */

/* merge_units: begin func_00188760 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Return entry `index` of a global int table. */
int cMan_GetBloodEffect(int index)
{
    return bloodEffect[index];
}
static inline void merge_flush_func_00188760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188760 */

/* merge_units: begin func_00188780 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
/* cHuman_CheckBullet: resolve a bullet hit on this actor - which body region it struck (hit volumes,
   or the aimed part for a player's own target), friendly-fire/miss chance, kill stats, then the
   combat event; records the region and node code back into the hit record. */
struct V_188780 { float x, y, z, w; } __attribute__((aligned(16)));
struct Ray_188780 { char pad0[0x10]; V_188780 dir; char pad20[0x10]; V_188780 from; };
struct HV_188780 { char pad0[0x24]; float f24; char pad28[0x18]; signed char ids[8]; signed char count; char pad49[3]; float f4C; } __attribute__((aligned(16)));
struct Ctrl_188780 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsHuman_00188780(); };
struct Wpn_188780 { char pad0[0xBC]; signed char type; };
struct Actor_188780;
struct Hit_188780 {
    Actor_188780* src;      /* 0x0 */
    Ray_188780* ray;        /* 0x4 */
    Actor_188780* tgt;      /* 0x8 */
    char padC;
    unsigned char b0D;      /* 0xD */
    char padE[2];
    int part;               /* 0x10 */
    char pad14[4];
    Wpn_188780* wpn;        /* 0x18 */
    char pad1C[4];
    unsigned char b20;      /* 0x20 */
    char pad21[3];
    int armor;              /* 0x24 */
    float f28;              /* 0x28 */
    unsigned char b2C;      /* 0x2C */
    char pad2D[3];
    int loc;                /* 0x30 */
    float f34;              /* 0x34 */
    Actor_188780* victim;   /* 0x38 */
    int node;               /* 0x3C */
    float dmg;              /* 0x40 */
};
struct Actor_188780 {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual int HandleCombatEvent(float dmg, Actor_188780* src, int loc, int type, int* armor, int flag, V_188780* hitPos);
    VPAD1(f)
    virtual unsigned char Stance();
    char pad4[0x10];
    unsigned char alive;    /* 0x14 */
    char pad15[0x58 - 0x15];
    Ctrl_188780* ctrl;      /* 0x58 */
    char pad5C[0x33A0 - 0x5C];
    int armorHP;            /* 0x33A0 */
    unsigned char dead;     /* 0x33A4 */
};
extern "C" {
extern float D_0048A2B8[];
extern signed char cHuman_boneIdLookupTable[];
Actor_188780* cGobjController_GetTarget(Ctrl_188780* c);
void cAgentData_AddScore(void* a, int b, int c);
#if 0 /* merge_units */
int cHuman_BulletBlood(Actor_188780* a, V_188780* from, V_188780* dir, int mode, HV_188780* out);
#endif /* merge_units */
namespace mu_func_00188780 { extern "C" int cHuman_BulletBlood(Actor_188780* a, V_188780* from, V_188780* dir, int mode, HV_188780* out); } /* merge_units */
#define cHuman_BulletBlood mu_func_00188780::cHuman_BulletBlood /* merge_units */







int cHuman_CheckBullet(Actor_188780* self, Hit_188780* h);
}

static inline bool IsHuman_00188780(Actor_188780* a) { bool r = 0; if (a->ctrl && a->ctrl->IsHuman_00188780()) r = 1; return r; }
static inline bool Dying_00188780(Actor_188780* a) { bool r; unsigned char s = a->Stance(); r = 1; if ((unsigned int)(s - 2) > 1) r = 0; return r; }
static inline int IsNullNV_00188780(int x) { return (x != 0) ^ 1; }
static inline void SetNode(Hit_188780* h, int id) { int j; for (j = 0; j < 21; j++) { if (cHuman_boneIdLookupTable[j] == id) { h->node = j; break; } } }
/* damage types that count toward the shooter's hit stats: 0, 1, 7, 9, 10, 13 */
static inline bool Counts(unsigned char t)
{
    bool r = 0;
    if ((unsigned int)t < 14 && ((1 << t) & 0x2683))
        r = 1;
    return r;
}

int cHuman_CheckBullet(Actor_188780* self, Hit_188780* h)
{
    HV_188780 hv;
    bool miss;
    int part;
    bool a;
    /* loc/type/mode are int (tested as unsigned char) - the retail code assigns them with li and
       passes them to the int parameters below without re-masking */
    /* declaration order chosen for the retail register assignment */
    int type;
    int flags;
    unsigned char own;
    bool both;
    Ray_188780* ray;
    unsigned char aimed;
    int loc;
    Actor_188780* src;
    int mode;
    Ctrl_188780* sc;
    int dmg;
    int ne;
    ne = self != h->tgt;
    own = IsNullNV_00188780(ne);
    if (own)
        part = h->part;
    else
        part = -1;
    if (h->wpn)
        type = h->wpn->type;
    else
        type = 8;
    dmg = (int)h->dmg;
    ray = h->ray;
    sc = h->src ? h->src->ctrl : 0;
    mode = (unsigned char)ne;
    both = 0;
    a = 0;
    if (IsHuman_00188780(self) && sc)
        a = 1;
    if (a && sc->IsHuman_00188780())
        both = 1;
    if (!(unsigned short)dmg || self->dead || both || (unsigned char)type == 7)
        mode = 0;
    else if (self->armorHP <= 0)
        mode = 2;
    /* an NPC shooting at something other than its aim target misses by chance (HitInnocentNpcChance) */
    miss = 0;
    if (sc && !sc->IsHuman_00188780() && cGobjController_GetTarget(sc) != self) {
        if ((float)Libc_Rand() / 2147483648.0f > D_0048A2B8[0])
            miss = 1;
    }
    hv.f4C = h->f28;
    if (miss)
        flags = 0;
    else
        flags = cHuman_BulletBlood(self, &ray->from, &ray->dir, mode, &hv);
    loc = 0;
    if (flags & 0x40)
        loc = 2;
    else if (flags & 0x20)
        loc = 4;
    else if (flags & 0x80)
        loc = 3;
    else if (flags)
        loc = 1;
    aimed = sc && cGobjController_GetTarget(sc) == self && own;
    if (aimed) {
        int k = part & 3;
        if (k == 0)
            loc = 2;
        else if (k == 3)
            loc = 3;
        else
            loc = 1;
    }
    src = h->src;
    if ((unsigned char)loc && src && src->alive && !h->b20) {
        if (IsHuman_00188780(self)) {
            if (both) {
                dmg = 0;
                if ((unsigned char)type == 7)
                    type = 0;
            }
            if (!aimed)
                loc = 3;
        }
        {
            int t = (unsigned char)type;
            bool cnt = Counts(t);
            if (!Dying_00188780(self) && cnt) {
                if (IsHuman_00188780(src) && src->alive && !both && h->b2C) {
                    cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 10, 1);
                    if (h->b0D)
                        cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 12, 1);
                    if (t == 7 && (unsigned char)loc != 2)
                        cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 6, 1);
                }
            }
        }
        self->HandleCombatEvent((float)dmg, src, loc, type, &h->armor, 0, 0);
    }
    if (flags && h->armor <= 0) {
        int i;
        h->node = -1;
        h->f34 = hv.f24;
        h->loc = (unsigned char)loc;
        h->victim = self;
        for (i = hv.count - 1; i >= 0; i--) {
            if (hv.ids[i] >= 0) {
                SetNode(h, hv.ids[i]);
                break;
            }
        }
    }
    return loc;
}
#undef cHuman_BulletBlood /* merge_units */
static inline void merge_flush_func_00188780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188780 */

/* merge_units: begin func_00188D30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
const float D_0048A2A8[2] = { 0.3f, 0.0f };
const float D_0048A2B0[2] = { 0.5f, 0.0f };
float cHuman_GetSubTargetAimAdjust(void* self, int n)
{
    int k = n & 3;
    if (k == 0) return (*(float*)D_0048A2A8);
    if (k == 1 || k == 2) return (*(float*)D_0048A2B0);
    return 1.0f;
}
static inline void merge_flush_func_00188D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188D30 */

/* merge_units: begin func_00188D80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

typedef __int128 Q128;

class cXform {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad04[0x40 - 0x04];
    Q128 translation;
    unsigned char needsUpdate;
    const Q128& GetTranslation() { if (needsUpdate) Update(); return translation; }
};

typedef signed char eBone;

class cHuman_00188D80 {
public:
    char pad00[0x2C];
    unsigned char mEnabled;
    unsigned char mActiveFlag;
    unsigned char mStreamingFlag;
    unsigned char mIsRenderable;
    char pad30[0x50 - 0x30];
    cXform* mXform;
    bool IsActive() const { return mActiveFlag && mEnabled; }
    bool IsStreaming() const { return mStreamingFlag; }
    bool NotStreaming() const { return !mStreamingFlag; } bool IsTargetable() const { bool r = false; if (IsActive() && NotStreaming()) r = true; return r; }
};

extern "C" {
extern eBone D_0048A2A0[4];
void* cSKM_GOBJ_GetSkeleton_void(const cHuman_00188D80* h);
void cSkeleton_GetBoneToWorldTranslation(Q128* out, void* skel, int node);
}

/* 16-byte qword copy (lq/sq) */
static inline void V4Copy_00188D80(void* d, const void* s) { __int128 t; asm { .set noreorder
 lq t, 0(s)
 .set reorder
 sq t, 0(d) } }
#pragma opt_propagation off
#pragma opt_rebuildlogicals off
/* cVector returned by value; the work happens in an inlined constructor so the hidden
   return pointer is `this` (kept in a volatile stack slot, re-read at each use). */
struct RV { float x, y, z, w; RV() {} inline RV(const cHuman_00188D80* self, int subTarget); } __attribute__((aligned(16)));
inline RV::RV(const cHuman_00188D80* self, int subTarget)
{
    Q128* volatile out = (Q128*)this;
    if (self->IsTargetable()) {
        eBone targetBone = D_0048A2A0[subTarget & 3];
        void* skel = cSKM_GOBJ_GetSkeleton_void(self); int node = cHuman_boneIdLookupTable[(unsigned char)targetBone]; cSkeleton_GetBoneToWorldTranslation(out, skel, node);
        return;
    }
    { const Q128* s = &self->mXform->GetTranslation(); V4Copy_00188D80(out, s); (void)out; }
}
extern "C" RV cHuman_GetTargetPosition(const cHuman_00188D80* self, int subTarget)
{
    return RV(self, subTarget);
}
static inline void merge_flush_func_00188D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188D80 */

/* merge_units: begin func_00188E60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct O_188E60 { char pad[0x3204]; int flags; } O_188E60;
int cHuman_GetMovementState(O_188E60* o)
{
    int f = o->flags;
    if ((f >> 5) & 1) return 2;
    if (((f >> 1) & 1) || ((f >> 7) & 1) || ((f >> 6) & 1)) return 1;
    if ((((f >> 3) & 1) || ((f >> 4) & 1)) && (f & 1)) return 4;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00188E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188E60 */

/* merge_units: begin func_00188F00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E4Str { char d[0x9C]; } E4Str;
typedef struct {
    char pad0[0x48];
    E4Str s48;
    E4Str sE4;
    char pad180[0x10];
} __attribute__((aligned(16))) E4Req;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    E4Str s78;
    E4Str s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) E4Ev;
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(E4Req* r, int a, char* b, int c, int d);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(E4Ev* e, E4Req* r, int preset);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E4Ev* e, char* tgt, int n);
#endif /* merge_units */




extern void* cFileMan_dtor(void* s, short flag);


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short flag);
#endif /* merge_units */




void cHuman_HandleLadderStepEvent(int preset)
{ extern void cSndFx_ctor_int_charP_cGOBJP_int(E4Req* r, int a, char* b, int c, int d); extern void cPlaySoundMsg_ctor_cSndFxR(E4Ev* e, E4Req* r, int preset); extern void QueueMessage_cMessageR_cSystemP_int(E4Ev* e, char* tgt, int n); extern void* cMessage_dtor(void* e, short flag); /* merge_units */
    E4Req req;
    E4Ev ev;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, "F_LADDER_M", 0, 0);
    cPlaySoundMsg_ctor_cSndFxR(&ev, &req, preset);
    ev.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
    ev.vt = D_004DAE30;
    cFileMan_dtor(&ev.s114, -1);
    cFileMan_dtor(&ev.s78, -1);
    cMessage_dtor(&ev, 0);
    cFileMan_dtor(&req.sE4, -1);
    cFileMan_dtor(&req.s48, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00188F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188F00 */

/* merge_units: begin func_00188FB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q8FB0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_00188FB0 {
    float x, y, z, w;
    V_00188FB0() {}
    V_00188FB0(int) { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    V_00188FB0(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00188FB0(const V_00188FB0& o) { V_00188FB0* d = this; Q8FB0(d, &o); }
    V_00188FB0& operator=(const V_00188FB0& o) { Q8FB0(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Q4 { float f[4]; } __attribute__((aligned(16)));
struct M { Q4 r[3]; V_00188FB0 t; };
typedef struct SStr_00188FB0 { char d[0x9C]; } SStr_00188FB0;
struct SReq {
    char pad0[0x48];
    SStr_00188FB0 s48;
    SStr_00188FB0 sE4;
    char pad180[0x10];
} __attribute__((aligned(16)));
struct SEv_00188FB0 {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    SStr_00188FB0 s78;
    SStr_00188FB0 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16)));
struct MatSub { char pad0[0x18]; int fx; int snd; char name[0x18]; };
struct Mat { MatSub e[5]; };
struct GB { char p[0x40]; char ref[0x310 - 0x140]; };
struct Ground {
    char pad0[0xE4]; float fE4;
    char padE8[0x100 - 0xE8]; GB b;
    V_00188FB0 n;
};
struct Actor_00188FB0 {
    char pad0[0x3204]; int flags; char pad3208[4]; int state;
    char pad3210[0x3310 - 0x3210]; Ground* g;
};
extern "C" {
extern signed char D_004E1D88;
extern V_00188FB0 D_004E1D90;
extern char D_0049D920[];
extern char D_0049D928[];
extern char D_0049D938[];
extern char D_0049D950[];
extern char D_0049D960[];
extern float cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
extern float D_0049CF40;
extern float D_0049CF38;
float cHumanCollisionRoutine_GetWaterDepth(Ground* g);
void cHumanCollisionRoutine_GetFloorContactPoint(V_00188FB0* hit, Ground* g, unsigned char* ok, int n, float r);
#if 0 /* merge_units */
Mat* cCollisionModel_FaceProperties_GetMaterialProperties(void* ref);
#endif /* merge_units */
struct Entry124; /* merge_units */
struct EntryRef; /* merge_units */
Entry124* cCollisionModel_FaceProperties_GetMaterialProperties(EntryRef* ref); /* merge_units */
namespace mu_func_00188FB0 { extern "C" Mat* cCollisionModel_FaceProperties_GetMaterialProperties(void* ref); } /* merge_units */
#define cCollisionModel_FaceProperties_GetMaterialProperties mu_func_00188FB0::cCollisionModel_FaceProperties_GetMaterialProperties /* merge_units */



#if 0 /* merge_units */
char* cString_CStr(void* p);
#endif /* merge_units */
struct ShortStrData; /* merge_units */
char* cString_CStr(ShortStrData* s); /* merge_units */
namespace mu_func_00188FB0 { extern "C" char* cString_CStr(void* p); } /* merge_units */
#define cString_CStr mu_func_00188FB0::cString_CStr /* merge_units */



#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(SReq* r, int a, char* b, int c, int d);
#endif /* merge_units */
namespace mu_func_00188FB0 { extern "C" void cSndFx_ctor_int_charP_cGOBJP_int(SReq* r, int a, char* b, int c, int d); } /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int mu_func_00188FB0::cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */





void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(SEv_00188FB0* e, SReq* r, V_00188FB0* pos);
#if 0 /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(SEv_00188FB0* e, SReq* r, Actor_00188FB0* a);
#endif /* merge_units */
namespace mu_func_00188FB0 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(SEv_00188FB0* e, SReq* r, Actor_00188FB0* a); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_00188FB0::cPlaySoundMsg_ctor_cSndFxR /* merge_units */





#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(SEv_00188FB0* e, char* tgt, int n);
#endif /* merge_units */
namespace mu_func_00188FB0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(SEv_00188FB0* e, char* tgt, int n); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00188FB0::QueueMessage_cMessageR_cSystemP_int /* merge_units */





#if 0 /* merge_units */
void* cMessage_dtor(void* e, short flag);
#endif /* merge_units */
namespace mu_func_00188FB0 { extern "C" void* cMessage_dtor(void* e, short flag); } /* merge_units */
#define cMessage_dtor mu_func_00188FB0::cMessage_dtor /* merge_units */





void cVector_Cross(V_00188FB0* out, const V_00188FB0* a, const V_00188FB0* b);
int cVector_IsZeroXYZ(const V_00188FB0* v);
void cVector_GetNormalized_void(V_00188FB0* out, const V_00188FB0* v);
V_00188FB0* cVector_Normalize_void(V_00188FB0* v);
void cVector_ctor_cVectorR(V_00188FB0* d, const V_00188FB0* s);
V_00188FB0* cVector_ctor_float_float_float_float(V_00188FB0* out, float x, float y, float z, float w);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M* m, V_00188FB0* a, V_00188FB0* b, V_00188FB0* c, V_00188FB0* t);
void cMatrix_MakeLookAtMatrix_cVectorR(M* m, V_00188FB0* v);
void cMatrix_SetUnit(M* m);
void SfxParticleEffect_int_cMatrixR(int id, M* m);
}
static inline GB* GetB(Ground* g) { return (GB*)((char*)g + 0x100); }
static inline MatSub* Sub(Mat* m, unsigned char i) { return &m->e[i]; }
static inline bool Crouched(Actor_00188FB0* a) { return (a->flags >> 4) & 1; }
static inline void FrameFromNormal(M* m, V_00188FB0* n)
{
    V_00188FB0 up(0.0f, 0.0f, 1.0f, 0.0f);
    V_00188FB0 c;
    cVector_Cross(&c, n, &up);
    if (!cVector_IsZeroXYZ(&c)) {
        V_00188FB0 b;
        V_00188FB0 a;
        V_00188FB0 d;
        V_00188FB0 t;
        cVector_GetNormalized_void(&b, n);
        cVector_ctor_cVectorR(&a, cVector_Normalize_void(&c));
        cVector_Cross(&d, &a, &b);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &a, &b, &d, cVector_ctor_float_float_float_float(&t, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(n)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, n);
    } else {
        cMatrix_SetUnit(m);
    }
}
extern "C" void cHuman_HandleFootstepEvent(Actor_00188FB0* a, unsigned char mode, int force)
{
    if (a->g == 0)
        return;
    unsigned char water = a->g->fE4 != cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
    float depth = cHumanCollisionRoutine_GetWaterDepth(a->g);
    if (!water) {
        V_00188FB0 hit;
        unsigned char ok;
        int n;
        if (mode == 1)
            n = 1;
        else
            n = 2;
        cHumanCollisionRoutine_GetFloorContactPoint(&hit, a->g, &ok, n, 2.25f);
        if (ok) {
            Mat* mat = cCollisionModel_FaceProperties_GetMaterialProperties(GetB(a->g)->ref);
            int idx = Crouched(a) ? 4 : 1;
            int snd = mat->e[(unsigned char)idx].snd;
            if (snd != -1) {
                if (snd != -2) {
                int f = a->flags;
                char* nm;
                if (((f >> 2) & 1) || ((f >> 1) & 1) || ((f >> 4) & 1) || a->state == 0x15 || force) {
                    nm = cString_CStr(Sub(mat, idx)->name);
                } else {
                    snd = 1;
                    nm = D_0049D920;
                }
                SReq req;
                SEv_00188FB0 ev;
                cSndFx_ctor_int_charP_cGOBJP_int(&req, snd, nm, 0, 0);
                cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&ev, &req, &hit);
                ev.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
                ev.vt = D_004DAE30;
                cFileMan_dtor(&ev.s114, -1);
                cFileMan_dtor(&ev.s78, -1);
                cMessage_dtor(&ev, 0);
                cFileMan_dtor(&req.sE4, -1);
                cFileMan_dtor(&req.s48, -1);
                }
            } else {
                int f = a->flags;
                int k;
                char* nm;
                if (((f >> 2) & 1) || ((f >> 1) & 1) || a->state == 0x15 || force) {
                    k = 0;
                    nm = D_0049D928;
                } else {
                    k = 1;
                    nm = D_0049D920;
                }
                SReq req;
                SEv_00188FB0 ev;
                cSndFx_ctor_int_charP_cGOBJP_int(&req, k, nm, 0, 0);
                cPlaySoundMsg_ctor_cSndFxR(&ev, &req, a);
                ev.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
                ev.vt = D_004DAE30;
                cFileMan_dtor(&ev.s114, -1);
                cFileMan_dtor(&ev.s78, -1);
                cMessage_dtor(&ev, 0);
                cFileMan_dtor(&req.sE4, -1);
                cFileMan_dtor(&req.s48, -1);
            }
            int fx = mat->e[(unsigned char)idx].fx;
            if (fx != -1 && fx != -2) {
                V_00188FB0* src;
                if (a->g) {
                    src = &a->g->n;
                } else {
                    if (!D_004E1D88) {
                        D_004E1D90.x = 0.0f;
                        D_004E1D90.y = 0.0f;
                        D_004E1D90.z = 0.0f;
                        D_004E1D90.w = 0.0f;
                        D_004E1D88 = 1;
                    }
                    src = &D_004E1D90;
                }
                V_00188FB0 nrm = *src;
                M m;
                FrameFromNormal(&m, &nrm);
                m.t = hit;
                SfxParticleEffect_int_cMatrixR(fx, &m);
            }
        }
    }
    if (water) {
        char* nm;
        if (!(depth <= D_0049CF40))
            nm = D_0049D938;
        else if (!(depth <= D_0049CF38))
            nm = D_0049D950;
        else
            nm = D_0049D960;
        SReq req;
        SEv_00188FB0 ev;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, nm, 0, 0);
        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, a);
        ev.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
        ev.vt = D_004DAE30;
        cFileMan_dtor(&ev.s114, -1);
        cFileMan_dtor(&ev.s78, -1);
        cMessage_dtor(&ev, 0);
        cFileMan_dtor(&req.sE4, -1);
        cFileMan_dtor(&req.s48, -1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cCollisionModel_FaceProperties_GetMaterialProperties /* merge_units */
#undef cString_CStr /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00188FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00188FB0 */

/* merge_units: begin func_00189540 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "short_string_data.h"

/* String character data. */
DEFINE_SHORT_STRING_DATA(cString_CStr)
static inline void merge_flush_func_00189540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189540 */

/* merge_units: begin func_00189560 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Entry124 { char data[0x124]; } Entry124;
typedef struct EntryTable { char pad[8]; Entry124* entries; } EntryTable;
typedef struct EntryRef { char unk0; unsigned char index; } EntryRef;
extern EntryTable* D_0053BB94;

/* Returns the 0x124-byte table entry selected by ref->index. */
Entry124* cCollisionModel_FaceProperties_GetMaterialProperties(EntryRef* ref)
{
    return &D_0053BB94->entries[ref->index];
}
static inline void merge_flush_func_00189560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189560 */

/* merge_units: begin func_00189590 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Bits_189740 { int pad0; int cur[2]; int dirty[2]; } Bits_189740;
typedef struct E7PSet { int top; int bits[1]; } E7PSet;
void AnimPriority_Helper0(Bits_189740* b, int bit, unsigned char on);
void AnimPriority_Helper1(E7PSet* s);
void AnimPriority_Helper2(unsigned int* bits, int idx, int set);
int AnimPriority_Helper3(int* bits, int index);

extern float D_004A03E0;
typedef struct Sub3310 {
    char pad[0x374];
    float f374;
    char pad378[0x9C0 - 0x378];
    unsigned char b9C0;
} Sub3310;
typedef struct Act {
    char pad[0x320C];
    char prio[0x3310 - 0x320C];
    Sub3310* s3310;
} Act;
static inline void Prio_(char* p, signed char k) { extern void AnimPriority_Helper0(void* p, int index, unsigned char on); /* merge_units */
    unsigned char on;
    char* q = p;
    on = (unsigned char)AnimPriority_Helper3((int*)(q + 0xC), k);
    AnimPriority_Helper2((unsigned int*)(q + 4), k, 0);
    AnimPriority_Helper1((E7PSet*)q);
    AnimPriority_Helper0((Bits_189740*)q, k, on);
}
void Actor_ClearAction(Act* a, signed char k) {
    switch (k) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5:
        Prio_(a->prio, 5);
        if (a->s3310) {
            a->s3310->b9C0 = 0;
            a->s3310->f374 = D_004A03E0;
        }
        break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 20:
    case 21:
    case 22:
    case 27:
    case 28:
        break;
    case 29:
    case 30:
        Prio_(a->prio, k);
        break;
    case 31:
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00189590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189590 */

/* merge_units: begin func_00189740 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline int Get_189740(int* a, int bit) { return (a[bit/32] >> (bit&31)) & 1; }
static inline void Set_189740(int* a, int bit) { a[bit/32] |= 1 << (bit&31); }
void AnimPriority_Helper0(Bits_189740* b, int bit, unsigned char on) { if (on != (Get_189740(b->cur, bit) != 0)) Set_189740(b->dirty, bit); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00189740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189740 */

/* merge_units: begin func_001897A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline unsigned char E7Has(E7PSet* s, int n) { return ((s->bits[n / 32] >> (n & 31)) & 1) != 0; }
void AnimPriority_Helper1(E7PSet* s) {
    int i;
    for (i = 31; i >= 0 && !E7Has(s, i); i--) {
    }
    if (!E7Has(s, i)) {
        s->top = -1;
    } else {
        s->top = i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001897A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001897A0 */

/* merge_units: begin func_00189840 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void AnimPriority_Helper2(unsigned int* bits, int idx, int set) {
    if (set) {
        bits[idx / 32] |= 1 << (idx & 31);
    } else {
        bits[idx / 32] &= ~(1 << (idx & 31));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00189840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00189840 */

/*
 * SFOGame/Source/human: 2 files, 001898C0-001898F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001898C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Test bit `index` of an int bit array. */
int AnimPriority_Helper3(int* bits, int index)
{
    return ((bits[index / 32] >> (index & 0x1F)) & 1) != 0;
}
static inline void merge_flush_func_001898C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001898C0 */

/* merge_units: begin func_001898F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define cMessage_ctor_cMessageNameR cMessage_ctor_cMessageNameR__mu_func_001898F0 /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int QueueMessage_cMessageR_cSystemP_int__mu_func_001898F0 /* merge_units */
#include "cmessage.h"
#undef cMessage_ctor_cMessageNameR /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((a0), (a1))) /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */

struct Ctl_898F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer();
};
struct Vec4_898F0 { float x, y, z, w; };
struct Anim_898F0 { void* model; char pad4; unsigned char b5; char pad6[2]; Vec4_898F0 v; };
struct Sub3310_898F0 { char pad0[0x11]; unsigned char b11; char pad12[0x374 - 0x12]; float f374; char pad378[0x9C0 - 0x378]; unsigned char b9C0; };
struct Sub3584_898F0 { char pad0[0x34]; unsigned char b34; };
struct Act_898F0 {
    char pad0[0x14]; unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_898F0* ctl; char pad5C[4];
    char f60[0x2EF4 - 0x60];
    Anim_898F0 anim; char pad2F0C[0x30AC - 0x2F0C];
    unsigned char b30AC; char pad30AD[0x320C - 0x30AD];
    char prio[0x3248 - 0x320C];
    char f3248[0x3269 - 0x3248];
    unsigned char b3269; char pad326A[2];
    int f326C; char pad3270[0x3310 - 0x3270];
    Sub3310_898F0* s3310; char pad3314[0x3398 - 0x3314];
    int f3398; int f339C; int f33A0; unsigned char b33A4; unsigned char b33A5; char pad33A6[2];
    int f33A8; int f33AC; int f33B0; char pad33B4[0x33F0 - 0x33B4];
    char f33F0[0x3524 - 0x33F0];
    int f3524; char pad3528[0x3584 - 0x3528];
    Sub3584_898F0* s3584;
};
struct X_898F0 { unsigned char kind; char pad[3]; char pairs[0x38]; char tail[0x10]; };
struct Sel_898F0 { unsigned char mode; char pad1[0xF]; char sub[0x34]; int f44; unsigned char f48; char pad49[3]; X_898F0 x; float f98; int f9C; };
struct Msg1_898F0 { CMSG_HEADER; int f24; unsigned char b28; char pad29[7]; };
struct Msg3_898F0 { CMSG_HEADER; char pad24[0xC]; };
struct Msg4_898F0 { CMSG_HEADER; int f24; int f28; int f2C; };
struct Ev_898F0 { char pad[0x40]; };
struct Y_898F0 { int a, b; };
struct Obj_898F0 { int f0; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; Act_898F0* fC; unsigned char b10; };

extern "C" {
extern char cNotifyCheckpointMsg_mName[]; extern char cNotifyCheckpointMsg_vtable[];
extern char nMSGLIB_cCharEventMsg_mName[]; extern char D_004DA950[];
extern char cCBData_vtable[]; extern char D_004DA970[];
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cString16N_3_ctor_void(void* p);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s);
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_898F0* sel, int* out, Y_898F0* y, void* model);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
Vec4_898F0* cSkaCrossFadeDuration_ctor_float(Vec4_898F0* p, float f);
Vec4_898F0* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(Vec4_898F0* d, Vec4_898F0* s);
void cSkaAnimEndedMessage_ctor_void(Ev_898F0* e);
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_898F0* s);
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_898F0* s);
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_898F0* s);
float GetFloat9C_18A2C0(Sel_898F0* s);
void cSkaRequestStream_AddRequest(void* ctl, int id, signed char mode, Vec4_898F0* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* self, short deleteFlag);
void cHuman_ResetAnimationSliderValuesToDefaults(Act_898F0* a);
#if 0 /* merge_units */
unsigned char AnimPriority_Helper3(void* bits, int index);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" unsigned char AnimPriority_Helper3(void* bits, int index); } /* merge_units */
#define AnimPriority_Helper3 mu_func_001898F0::AnimPriority_Helper3 /* merge_units */


#if 0 /* merge_units */
void AnimPriority_Helper2(void* p, int index, int v);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void AnimPriority_Helper2(void* p, int index, int v); } /* merge_units */
#define AnimPriority_Helper2 mu_func_001898F0::AnimPriority_Helper2 /* merge_units */

#if 0 /* merge_units */
void AnimPriority_Helper1(void* p);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void AnimPriority_Helper1(void* p); } /* merge_units */
#define AnimPriority_Helper1 mu_func_001898F0::AnimPriority_Helper1 /* merge_units */

#if 0 /* merge_units */
void AnimPriority_Helper0(void* p, int index, unsigned char on);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void AnimPriority_Helper0(void* p, int index, unsigned char on); } /* merge_units */
#define AnimPriority_Helper0 mu_func_001898F0::AnimPriority_Helper0 /* merge_units */

void Actor_EnterDeadState(Act_898F0* a);
void ActionPriority_Reset(void* p, int v);
void ActionFlags_Clear(void* p);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001898F0::cMemMan_Allocate /* merge_units */

void nCallback_SetCallback(void* p);
#if REGION_PAL || REGION_KOR
extern void* D_pal_004F1BFC;
void func_pal_0012EF90(void* t, unsigned char on, int ms);
#endif
void* cGOBJ_GetXform_void_2(void* p);
void* cXform_GetMatrix(void* p);
void cHuman_TeleportAndResetPhysics(Act_898F0* a, void* t);
#if 0 /* merge_units */
void Actor_Ignite(float f, Act_898F0* a, int b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void Actor_Ignite(float f, Act_898F0* a, int b, int c, int d, int e); } /* merge_units */
#define Actor_Ignite mu_func_001898F0::Actor_Ignite /* merge_units */

#if 0 /* merge_units */
void cGOBJ_SetHitpoints(Act_898F0* a, int h, int f);
#endif /* merge_units */
namespace mu_func_001898F0 { extern "C" void cGOBJ_SetHitpoints(Act_898F0* a, int h, int f); } /* merge_units */
#define cGOBJ_SetHitpoints mu_func_001898F0::cGOBJ_SetHitpoints /* merge_units */

void cWeapon_SetAmmoPlayerDeath(int p);
}

static inline void D3_898F0(void* p) { if (p) std_vector_deleter_cTimedEvent_dtor(p, 0); }
static inline void D2_898F0(void* p) { if (p) D3_898F0(p); }
static inline void D1_898F0(void* p) { if (p) D2_898F0(p); }
static inline void PD_898F0(void* p) { if (p) __destroy_array(p, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline void XInit_898F0(X_898F0* x) { x->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(x->pairs); cArray_cTimedEvent_ctor_void(x->tail); }
static inline void XDtor_898F0(X_898F0* p) {
    if (p) {
        void* t = p->tail;
        if (t) { if (t) { if (t) std_vector_deleter_cTimedEvent_dtor(t, 0); } }
        if (p->pairs) __destroy_array(p->pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
    }
}
static inline void SelInit_898F0(Sel_898F0* s, int v, X_898F0* x) {
    s->mode = 2;
    cString16N_3_ctor_void(s->sub);
    s->f44 = v;
    s->f48 = 3;
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&s->x, x);
    s->f98 = -1.0f;
    s->f9C = 0;
}
static inline void Prio_898F0(char* p, signed char k) {
    unsigned char on;
    char* q = p;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, 0);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}

extern "C" void Actor_Revive(Act_898F0* self)
{
    int out __attribute__((aligned(8))); /* retail slot is 0x2A8, not the top word 0x2AC */
    Y_898F0 y;
    Msg3_898F0 m3;
    Msg1_898F0 m1;
    X_898F0 x;
    Sel_898F0 sel;
    Msg4_898F0 m4;
    Vec4_898F0 vec;
    Vec4_898F0 rate;
    Ev_898F0 e1;
    Ev_898F0 e2;
    Anim_898F0* an;

    cMessage_ctor_cMessageNameR(&m1, nMSGLIB_cCharActionMsg_mName);
    m1.vtable = nMSGLIB_cCharActionMsg_vtable;
    m1.kind = 1;
    m1.f24 = 0xA;
    m1.b28 = 0;
    QueueMessage_cMessageR_cSystemP_int(&m1, self, 1);
    m1.vtable = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(&m1, 0);

    XInit_898F0(&x);
    SelInit_898F0(&sel, self->f326C, &x);
    an = &self->anim;
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(&sel, &out, &y, an->model);
    if (out) {
        Vec4_898F0* r;
        if (an->b5)
            r = &an->v;
        else
            r = cSkaCrossFadeDuration_ctor_float(&rate, cSkaAnimationSet_DefaultCrossFadeDuration(an->model));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&vec, r);
        an->b5 = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(&sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(&sel), cSkaRequestStream_AnimationPacket_GetDuration(&sel), GetFloat9C_18A2C0(&sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    /* spelled differently from &sel.x so the address is not kept in a saved register */
    XDtor_898F0((X_898F0*)((char*)&sel + 0x4C));
    D1_898F0(x.tail);
    PD_898F0(x.pairs);

    cHuman_ResetAnimationSliderValuesToDefaults(self);
    if (self->s3310) self->s3310->b11 = 1;
    if (self->s3310) self->s3310->b9C0 = 0;
    Prio_898F0(self->prio, 0x1A);
    Actor_EnterDeadState(self);
    Prio_898F0(self->prio, 0x1F);
    ActionPriority_Reset(self->prio, 0);
    ActionFlags_Clear(self->f3248);
    if (self->s3310) self->s3310->f374 = D_004A03E0;
    cMan_UnDead(self->f60);
    {
        unsigned char r = 0;
        Ctl_898F0* c = self->ctl;
        if (c && c->IsPlayer())
            r = 1;
        if (r && self->b14) {
            Obj_898F0* o;
            self->b33A4 = 1;
            if (cDME_m_bIsMultiplayer && self->b14 && self->s3584)
                self->s3584->b34 = 1;
            {
                AllocGuard guard;
                o = (Obj_898F0*)cMemMan_Allocate(0, 0x14, D_0049D8D0, REGION_KSEL(REGION_SEL(0x3E38, 0x3E77), 0x3E8D));
            }
            if (o) {
                o->vt = cCBData_vtable;
                o->b4 = 1;
                o->f0 = 0x3E8;
                o->b5 = 0;
                o->vt = D_004DA970;
                o->fC = self;
                o->b10 = 0;
            }
            nCallback_SetCallback(o);
#if REGION_PAL || REGION_KOR
            func_pal_0012EF90(D_pal_004F1BFC, 1, 1000);
#endif
            self->b3269 = 1;
        }
    }
    cHuman_TeleportAndResetPhysics(self, cXform_GetMatrix(cGOBJ_GetXform_void_2(self->f33F0)));
    self->b30AC = 0;
    self->f33B0 = 0;
    Actor_Ignite(-1.0f, self, 0, 0, 0, 0);
    cGOBJ_SetHitpoints(self, self->f3398, 1);
    self->f33A0 = self->f339C;
    cWeapon_SetAmmoPlayerDeath(self->f3524);
    self->f33A8 = 0;
    self->f33AC = 0;
    self->b33A5 = 0;
    cMessage_ctor_cMessageNameR(&m3, cNotifyCheckpointMsg_mName);
    m3.vtable = cNotifyCheckpointMsg_vtable;
    QueueMessage_cMessageR_cSystemP_int(&m3, self->ctl, 0);
    cMessage_ctor_cMessageNameR(&m4, nMSGLIB_cCharEventMsg_mName);
    m4.vtable = D_004DA950;
    m4.f2C = 0;
    m4.f24 = 0x11;
    m4.f28 = -1;
    QueueMessage_cMessageR_cSystemP_int(&m4, self->ctl, 0);
    m4.vtable = D_004DA950;
    cMessage_dtor(&m4, 0);
    m3.vtable = cNotifyCheckpointMsg_vtable;
    cMessage_dtor(&m3, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef AnimPriority_Helper3 /* merge_units */
#undef AnimPriority_Helper2 /* merge_units */
#undef AnimPriority_Helper1 /* merge_units */
#undef AnimPriority_Helper0 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef Actor_Ignite /* merge_units */
#undef cGOBJ_SetHitpoints /* merge_units */
static inline void merge_flush_func_001898F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001898F0 */
