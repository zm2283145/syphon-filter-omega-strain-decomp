/*
 * SFOGame/Source/human: 22 files, 00185210-001867C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00185210 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_Int_dtor_void_2, D_004DA9D0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_00185210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185210 */

/* merge_units: begin func_00185280 */
#pragma push /* merge_units */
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
#define cGOBJ_SOBJ_convert(a0) ((B7_GObj *)cGOBJ_SOBJ_convert((a0))) /* merge_units */




extern "C" int g_HumanActorClassKey;
extern "C" void cHuman_Shock(B7_Human* o, float a, float b, int c, int d);
extern "C" int Script_ShockToDeath(int* args)
{
    B7_GObj* o = cGOBJ_SOBJ_convert(args[0]);
    if (o && o->type == g_HumanActorClassKey) {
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
typedef struct Msg_5410 { void* vtable; char base[0x18]; int size; unsigned char kind; char pad[0xF]; } Msg_5410;
typedef struct Hum_5410 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; int holster; } Hum_5410;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_5410*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(...); /* merge_units */




#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_5410*, void*, int);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(...); /* merge_units */



#if 0 /* merge_units */
Hum_5410* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((Hum_5410 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */




int cWeapon_ForceHolster(int);
void* cMessage_dtor(void*, short);



#if 0 /* merge_units */
extern int g_HumanActorClassKey;
#endif /* merge_units */
#define g_HumanActorClassKey (*(int*)&g_HumanActorClassKey) /* merge_units */




extern char D_004DA9B0[];
extern char D_004DCF10[];
extern char D_004EF030[];
extern unsigned char D_005721C0;
extern unsigned char g_IsMultiplayer;
static inline unsigned char IsLocal_5410(void) { unsigned char v; if (g_IsMultiplayer) v = D_005721C0; else v = 1; return v; }
static inline void Holster_5410(Hum_5410* selfp) {
    Msg_5410 msg;
    Hum_5410* self = selfp;
    cWeapon_ForceHolster(self->holster);
    if (g_IsMultiplayer) {
        if (IsLocal_5410()) {
            cMessage_ctor_cMessageNameR(&msg, D_004EF030);
            msg.vtable = D_004DA9B0;
            msg.size = 0x40;
            msg.kind = 8;
            QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
            msg.vtable = D_004DCF10;
            cMessage_dtor(&msg, 0);
        }
    }
}
/* script: force the target human to holster; notify when networked and local */
#pragma push
#pragma opt_propagation off
int Script_ForceHolster(int* args)
{
    Hum_5410* g = cGOBJ_SOBJ_convert(args[0]);
    if (g && g->classKey == g_HumanActorClassKey) Holster_5410(g);
    return 0;
}
#pragma pop
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef g_HumanActorClassKey /* merge_units */
static inline void merge_flush_func_00185410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185410 */

/* merge_units: begin func_001854E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetForceHolsterMsg_dtor, D_004DA9B0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_001854E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001854E0 */

/* merge_units: begin func_00185550 */
#pragma push /* merge_units */
typedef struct G_185550 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; void* weapons; } G_185550;
typedef union A_185550 { int i; unsigned char b; } A_185550;
#if 0 /* merge_units */
extern int g_HumanActorClassKey;
#endif /* merge_units */
#define g_HumanActorClassKey (*(int*)&g_HumanActorClassKey) /* merge_units */




#if 0 /* merge_units */
extern G_185550* cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((G_185550 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */




extern void cWeapon_SetHardpointVisibility(void* w, unsigned char hp, unsigned char vis);
int Script_SetHardpointVis(A_185550* args)
{
    unsigned char vis = args[2].i != 0;
    unsigned char hp = args[1].b;
    G_185550* g = cGOBJ_SOBJ_convert(args[0].i);
    if (g && g->classKey == g_HumanActorClassKey) cWeapon_SetHardpointVisibility(g->weapons, hp, vis);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HumanActorClassKey /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00185550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185550 */

/* merge_units: begin func_001855C0 */
#pragma push /* merge_units */
typedef struct Slot_1855C0 { int pad0; int pad4; int id; int padC; } Slot_1855C0;
typedef struct W_1855C0 { Slot_1855C0 s[8]; char pad80[4]; unsigned char cur; } W_1855C0;
typedef struct G_1855C0 { char pad[0x4C]; int classKey; char pad50[0x3524 - 0x50]; W_1855C0* weapons; } G_1855C0;
#if 0 /* merge_units */
extern G_1855C0* cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((G_1855C0 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */





int Script_GetActiveWeapon(int* args)
{
    volatile int r;
    G_1855C0* g = cGOBJ_SOBJ_convert(args[0]);
    int v = -1;
    if (g && g->classKey == g_HumanActorClassKey) {
        W_1855C0* w = g->weapons;
        v = (w->cur != 6) ? w->s[w->cur].id : -1;
    }
    r = v;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_001855C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001855C0 */

/* merge_units: begin func_00185630 */
#pragma push /* merge_units */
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
extern int g_HumanActorClassKey;
#endif /* merge_units */
#define g_HumanActorClassKey (*(int*)&g_HumanActorClassKey) /* merge_units */




extern signed char* D_005061D0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_185630* msg, void* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cWeapon_ForceHolster(void* w);
#endif /* merge_units */
#define cWeapon_ForceHolster(a0) ((void)cWeapon_ForceHolster((int)(a0))) /* merge_units */




void cNetForceHolsterMsg_NetReceive(G_185630* g)
{
    Msg_185630 msg;
    cMessage_ctor_cMessageNameR(&msg, D_004EF030);
    msg.vtable = D_004DA9B0;
    msg.size = 0x40;
    msg.holster = *D_005061D0++ != 0;
    if (g && g->classKey == g_HumanActorClassKey) cWeapon_ForceHolster(g->weapons);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HumanActorClassKey /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cWeapon_ForceHolster /* merge_units */
static inline void merge_flush_func_00185630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185630 */

/* merge_units: begin func_001856D0 */
#pragma push /* merge_units */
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
#pragma cplusplus on
class C_185C70 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct O_185C70 { char pad[0xC]; unsigned int id; char pad10[0x48]; C_185C70* ctl; };
extern "C" {
extern char g_Game[];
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
    if (g_IsMultiplayer) {
        if (Has_185C70(o)) idx = ((o->id & 0x7F000000) >> 24) - 1;
        else idx = -1;
    } else {
        idx = 0;
    }
    if (Has_185C70(o)) return cGameSystem_GetAgentData(g_Game, idx);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185C70 */

/* merge_units: begin func_00185D40 */
#pragma push /* merge_units */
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
extern char D_004DADF0[];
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
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) (cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(EffectMsg_5D40* msg, SoundRequest_5D40* req, Actor_5D40* self);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(void*, void*, void*); /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(EffectMsg_5D40* msg, void* target, int flags);
#endif /* merge_units */



void* cFileMan_dtor(void* part, short flags);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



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
            QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
            if (self->fire) {
                nGobjManager_RemoveGOBJ(self->fire);
                cSystem_ActualScheduleDelete(self->fire, 0.1f);
                self->fire = 0;
            }
            msg.vtbl = D_004DADF0;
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
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00185D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185D40 */

/* merge_units: begin func_001861F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_61F0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_61F0 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_61F0* ctl; };
extern "C" {
#if 0 /* merge_units */
void* cGameSystem_GetAgentData(void*, int);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) (cGameSystem_GetAgentData((a0), (a1))) /* merge_units */


int cAgentData_HasSpecialBonus(void*, int);
extern float D_0048A2D0;
}
static inline unsigned char IsPlayer_61F0(Hum_61F0* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int IsPlayerB_61F0(Hum_61F0* h) { int b = h->ctl != 0; if (b) b = h->ctl->IsPlayer(); return b; }
static inline int LocalId_61F0(Hum_61F0* h) { int id; if (g_IsMultiplayer) { if (IsPlayer_61F0(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline void* Agent_61F0(Hum_61F0* h) { return IsPlayerB_61F0(h) ? cGameSystem_GetAgentData(g_Game, LocalId_61F0(h)) : 0; }
/* clips granted to an actor: the player's count is scaled when the agent has perk 5 */
#pragma push
#pragma opt_propagation off
extern "C" int cHuman_AdjustMaxClips(Hum_61F0* h, int n)
{
    int r = n;
    if (IsPlayer_61F0(h)) {
        int id = LocalId_61F0(h); void* ag = IsPlayerB_61F0(h) ? cGameSystem_GetAgentData(g_Game, id) : 0;
        if (cAgentData_HasSpecialBonus(ag, 5)) {
            r = (int)(n * D_0048A2D0);
            if (r == n) r++;
        }
    }
    return r;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_001861F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001861F0 */

/* merge_units: begin func_00186360 */
#pragma push /* merge_units */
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
extern char g_ActorActionMsgClass[];
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cCharActionMsg_ObjectId_Int_dtor_2();
#endif /* merge_units */
void* cCharActionMsg_ObjectId_Int_dtor_2(void* self, short deleteFlag); /* merge_units */

extern "C" void cCharActionMsg_ObjectId_Int_Pack();
extern "C" void cCharActionMsg_ObjectId_Int_Clone();
void * const D_004E0180[8] = { (void*)0x0, (void*)0x0, (void*)cCharActionMsg_ObjectId_Int_dtor_2, (void*)cCharActionMsg_ObjectId_Int_Clone, (void*)cCharActionMsg_ObjectId_Int_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char D_004E0840[];
#if 0 /* merge_units */
void cHuman_SetParticleEffect(Npc_00186360* self, int a, int b, float f);
#endif /* merge_units */
#define cHuman_SetParticleEffect(a0, a1, a2, a3) (cHuman_SetParticleEffect((Actor_5D40 *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(Req_00186360* r, int a, char* name, int b, int c);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) (cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (a2), (void *)(a3), (a4))) /* merge_units */


void cPlaySoundMsg_ctor_cSndFxR(Snd_00186360* e, Req_00186360* r, void* owner);
#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00186360* e, Req_00186360* r, void* owner);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((void *)(a0), (void *)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void* cFileMan_dtor(void* s, short flag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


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
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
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
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
            ev.vt = D_004DADF0;
            cFileMan_dtor(&ev.s114, -1);
            cFileMan_dtor(&ev.s78, -1);
            cMessage_dtor(&ev, 0);
            cFileMan_dtor(&req.sE4, -1);
            cFileMan_dtor(&req.s48, -1);
        }
    }
    if (g_IsMultiplayer && !quiet) {
        int id = GetId_00186360(obj, t2);
        int st = self->b326A;
        Msg_00186360 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.kind = 0x44;
        m.b28 = 6;
        m.id = id;
        m.on = st;
        m.vt = ((char*)D_004E0180);
        m.b20 = 4;
        m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vt = D_004E0840;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHuman_SetParticleEffect /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_00186360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186360 */

/* merge_units: begin func_00186670 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cCharActionMsg_ObjectId_Int_dtor_2, D_004E0180, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_00186670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186670 */

/* merge_units: begin func_001866E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC001866E0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(...); };
extern "C" {
int cMessage_ctor_cMessageNameR(...);                       
int QueueMessage_cMessageR_cSystemP_int(...);                      
#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cCharActionMsg_Scalar_dtor();
#endif /* merge_units */
void* cCharActionMsg_Scalar_dtor(void* self, short deleteFlag); /* merge_units */

extern "C" void cCharActionMsg_Scalar_Pack();
extern "C" void cCharActionMsg_Scalar_Clone();
void * const D_004E01C0[8] = { (void*)0x0, (void*)0x0, (void*)cCharActionMsg_Scalar_dtor, (void*)cCharActionMsg_Scalar_Clone, (void*)cCharActionMsg_Scalar_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern char D_004E0840;
#endif /* merge_units */
#define D_004E0840 (*(char*)&D_004E0840) /* merge_units */



#if 0 /* merge_units */
extern char g_ActorActionMsgClass;
#endif /* merge_units */
#define g_ActorActionMsgClass (*(char*)&g_ActorActionMsgClass) /* merge_units */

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
    if ((g_IsMultiplayer != 0) && (arg1 == 0)) {
        cMessage_ctor_cMessageNameR(sl.f40, &g_ActorActionMsgClass);
        sl.f64 = 0x46;
        sl.f68[0] = 3;
        sl.f40[0] = &(*(char*)D_004E01C0);
        sl.f60[0] = 4;
        sl.f5C = 0x40;
        sl.f6C = farg0;
        QueueMessage_cMessageR_cSystemP_int(sl.f40, arg0, 0);
        sl.f40[0] = &D_004E0840;
        cMessage_dtor(sl.f40, 0);
    }
}
#undef cMessage_dtor /* merge_units */
#undef D_004E0840 /* merge_units */
#undef g_ActorActionMsgClass /* merge_units */
static inline void merge_flush_func_001866E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001866E0 */

/* merge_units: begin func_001867C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cCharActionMsg_Scalar_dtor, D_004E01C0, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_001867C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001867C0 */

/* merge_units: begin func_00186830 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_6830 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); };
struct Hum_6830 { char pad[0x14]; unsigned char alive; char pad15[0x43]; Ctl_6830* ctl; char pad5c[0x33A8 - 0x5C]; float blind; };
struct Msg_6830 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[3]; int id; unsigned char sub; char pad29[3]; float v; };
extern "C" {
void ScreenFx_Start(void*, int, float, float, float, float);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_6830*, void*);
#endif /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_6830*, void*, int);
#endif /* merge_units */


extern void* g_VisionFxMan;
extern float D_0048A2C8;
extern void* const D_004E01C0[];
}
static inline unsigned char IsPlayer_6830(Hum_6830* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
/* blind an actor: store the amount, flash the screen for the player, broadcast */
#pragma push
#pragma opt_propagation off
extern "C" void cHuman_SetBlinded(Hum_6830* h, int silent, float v)
{
    h->blind = v;
    if (h->alive && IsPlayer_6830(h)) ScreenFx_Start(g_VisionFxMan, 1, 0.0f, D_0048A2C8, v, v);
    if (g_IsMultiplayer && !silent) {
        Msg_6830 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.id = 0x45;
        m.sub = 3;
        m.vt = ((char*)D_004E01C0);
        m.kind = 4;
        m.v = v;
        QueueMessage_cMessageR_cSystemP_int(&m, h, 0);
        m.vt = D_004E0840;
        cMessage_dtor(&m, 0);
    }
}
#pragma pop
static inline void merge_flush_func_00186830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186830 */

/* merge_units: begin func_00186950 */
#pragma push /* merge_units */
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
cTargetZRotationStackSlot* cArray_cTargetZRotationStackSlot_opIndex(void* a, int i);
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(void* p, float d);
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
static inline void merge_flush_func_00186950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00186950 */
