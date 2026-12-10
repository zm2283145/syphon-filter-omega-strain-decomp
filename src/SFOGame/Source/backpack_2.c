/*
 * SFOGame/Source/backpack: 11 files, 002539B0-00253DD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002539B0 */
#pragma push /* merge_units */
#include "types.h"
extern unsigned char* D_005061D0;
static inline void W8_002539B0(int v) { *D_005061D0++ = v; }
static inline void W16_002539B0(int v) { short s = v; *D_005061D0++ = s; *D_005061D0++ = s >> 8; }
typedef struct Sub_002539B0 { int a[4]; int b[4]; int x; int n; } Sub_002539B0;
typedef struct Ent_002539B0 { unsigned char id; char pad[3]; Sub_002539B0 s[5]; int count; unsigned char flag; char pad2[3]; } Ent_002539B0;
typedef struct S_002539B0 { char pad[0x64]; Ent_002539B0 e[3]; int count; int b; int c; int d; char pad2f0; unsigned char f; } S_002539B0;
void cBackpack_Pack(S_002539B0* p) {
    int i; Ent_002539B0* e; int j; Sub_002539B0* s; int k;
    W8_002539B0(p->count);
    W8_002539B0(p->b);
    W16_002539B0(p->c);
    W16_002539B0(p->d);
    W8_002539B0(p->f);
    for (i = 0; i < p->count; i++) {
        e = &p->e[i];
        W8_002539B0(e->id);
        W8_002539B0(e->count);
        W8_002539B0(e->flag);
        for (j = 0; j < e->count; j++) {
            s = &e->s[j];
            W8_002539B0(s->x);
            W8_002539B0(s->n);
            for (k = 0; k < s->n; k++) {
                W16_002539B0(s->a[k]);
                W8_002539B0(s->b[k]);
            }
        }
    }
}
static inline void merge_flush_func_002539B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002539B0 */

/* merge_units: begin func_00253C60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cBackpack script natives and script type registration.
 */

#include "backpack_types.h"

extern int D_004F7EB8;
extern int D_004F7EF8;
extern int D_004F7F78;
extern int D_004F7F80;
extern char D_00555070[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
#if 0 /* merge_units */
extern int cBackpack_StealPlayerWeapons(cBackpack* backpack, int a1, int a2, int a3);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct BP_253DD0; /* merge_units */
#pragma pop /* merge_units */
int cBackpack_StealPlayerWeapons(struct BP_253DD0* bp, unsigned char a, unsigned char b, unsigned char c); /* merge_units */

extern int Backpack_RemoveAll_Thunk(void);
extern int cBackpack_RemoveAll(void);
extern int* cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int msgType);
extern void cScriptBase_declareParent(int type, int baseType);

int Script_RemoveAllBackpacks(void) {
    Backpack_RemoveAll_Thunk();
    return 0;
}

int Backpack_RemoveAll_Thunk(void) {
    return cBackpack_RemoveAll();
}

/* Overloads with 3, 2 and 1 explicit arguments; missing ones default to 8. */
int Script_cBackpack_StealPlayerWeapons_3(BackpackScriptArg* args) { extern int cBackpack_StealPlayerWeapons(cBackpack* backpack, int a1, int a2, int a3); /* merge_units */
    cBackpack_StealPlayerWeapons(args[0].p, args[1].u8, args[2].u8, args[3].u8);
    return 0;
}

int Script_cBackpack_StealPlayerWeapons_2(BackpackScriptArg* args) { extern int cBackpack_StealPlayerWeapons(cBackpack* backpack, int a1, int a2, int a3); /* merge_units */
    cBackpack_StealPlayerWeapons(args[0].p, args[1].u8, args[2].u8, 8);
    return 0;
}

int Script_cBackpack_StealPlayerWeapons(BackpackScriptArg* args) { extern int cBackpack_StealPlayerWeapons(cBackpack* backpack, int a1, int a2, int a3); /* merge_units */
    cBackpack_StealPlayerWeapons(args[0].p, args[1].u8, 8, 8);
    return 0;
}

int Script_cBackpack_SetAutoPickup(BackpackScriptArg* args) {
    ((cBackpack*)args[0].p)->autoPickup = (unsigned int)args[1].i != 0;
    return 0;
}

/* Registers cBackpack under its base type and the two message types it handles. */
int cBackpack_SOBJ_init(void) {
    int* base = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7F80, *base);
    cScriptBase_declareMsgUse(D_004F7F80, D_004F7EB8);
    return cScriptBase_declareMsgUse(D_004F7F80, D_004F7EF8);
}

int cBackpack_getSOBJClassId(void) {
    return D_004F7F78;
}

int cBackpack_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}
static inline void merge_flush_func_00253C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253C60 */

/* merge_units: begin func_00253DD0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
struct InvSlot_253DD0 { int a; int b; int item; int c; };
struct Inv_253DD0 { InvSlot_253DD0 s[8]; };
struct Tables_253DD0 { char pad[0x3524]; Inv_253DD0* inv; };
struct World_253DD0 { char pad[0x30]; Tables_253DD0* t; };
struct BP_253DD0 { char pad0[0x2F0]; unsigned char b2F0; char pad2F1[2]; unsigned char b2F3; };
extern "C" {
extern World_253DD0* g_LocalPlayer;
void cBackpack_Clear(BP_253DD0* bp, int a);
int cWeapon_GetAmmo(Inv_253DD0* inv, unsigned char slot);
int cWeapon_GetClipAmmo(Inv_253DD0* inv, unsigned char slot);
void cWeapon_RemoveWeapon(Inv_253DD0* inv, unsigned char slot, int a, int b, int c);
void cBackpack_AddWeapon(BP_253DD0* bp, int item, int spare, int clip, int e);
#if 0 /* merge_units */
void cBackpack_CheckForRemoval(BP_253DD0* bp);
#endif /* merge_units */
struct BP; /* merge_units */
void cBackpack_CheckForRemoval(BP* bp); /* merge_units */
namespace mu_func_00253DD0 { extern "C" void cBackpack_CheckForRemoval(BP_253DD0* bp); } /* merge_units */
#define cBackpack_CheckForRemoval mu_func_00253DD0::cBackpack_CheckForRemoval /* merge_units */


}
static inline void Steal(BP_253DD0* bp, Inv_253DD0* inv, unsigned char slot)
{
    if (slot != 8) {
        int spare;
        int item = inv->s[slot].item;
        if (item > -1) {
            spare = cWeapon_GetAmmo(inv, slot);
            cBackpack_AddWeapon(bp, item, spare, cWeapon_GetClipAmmo(inv, slot), 0);
            cWeapon_RemoveWeapon(inv, slot, 0, 0, 0);
        }
    }
}
extern "C" int cBackpack_StealPlayerWeapons(BP_253DD0* bp, unsigned char a, unsigned char b, unsigned char c)
{
    Inv_253DD0* inv = g_LocalPlayer->t->inv;
    cBackpack_Clear(bp, 1);
    bp->b2F3 = 1;
    bp->b2F0 = 0;
    Steal(bp, inv, a);
    Steal(bp, inv, b);
    Steal(bp, inv, c);
    cBackpack_CheckForRemoval(bp);
}
#undef cBackpack_CheckForRemoval /* merge_units */
static inline void merge_flush_func_00253DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253DD0 */

/* merge_units: begin func_00253FB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cBackpack virtual slot.
 */


#if 0 /* merge_units */
extern BackpackWorld* g_WeaponDatabase;
#endif /* merge_units */
extern char g_WeaponDatabase []; /* merge_units */
#define g_WeaponDatabase (*(BackpackWorld **)&g_WeaponDatabase) /* merge_units */

extern char D_005716C0[];

char* cBackpack_GetBBox(void) {
    char* p = g_WeaponDatabase->unkB8;
    if (p != 0) {
        return p + 0x3E0;
    }
    return D_005716C0;
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00253FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253FB0 */

/* merge_units: begin func_00253FE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cBackpack_Render (draw): while the backpack is free (no ready holder, no
 * contents) it fades by its age, tracks the shared drop-marker position and
 * draws its model. Helpers follow cBackpack_v10 (backpack_2542E0.c) and
 * cGrenade_Render (grenade/cGrenade_Render.c). */
#pragma always_inline on
#pragma inline_depth(8)
struct V_3FE0 { float x, y, z, w; V_3FE0() {} } __attribute__((aligned(16)));
struct Sub_3FE0 {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0x4C];
    unsigned char f50;
};
struct Tgt_3FE0 { char pad[0xC]; int id; char pad10[0x1C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; };
struct Hnd_3FE0 { Tgt_3FE0* p; int id; };
struct Item_3FE0 { char pad0[0xD0]; int obj; };
struct Bp_3FE0 {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d)
    virtual V_3FE0 GetPos();
    char pad4[0x34];
    int x38;
    char pad3C[0x14];
    Sub_3FE0* sub;
    char pad54[0x60 - 0x54];
    Item_3FE0 items[3];
    char pad2DC[0x2E4 - 0x2DC];
    int hasItems;
    int nItems;
    char pad2EC[0x2F8 - 0x2EC];
    Tgt_3FE0* t2F8;
    int pad2FC;
    Hnd_3FE0 h;
    char pad308[0x314 - 0x308];
    float age;
};
struct Model_3FE0 { char pad[0x416]; signed char alpha; };
struct WeaponDb_3FE0 { char pad[0xB8]; Model_3FE0* backpack; };
extern "C" {
#if 0 /* merge_units */
extern WeaponDb_3FE0* g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(WeaponDb_3FE0 **)&g_WeaponDatabase) /* merge_units */



extern float D_0048AF18;
extern V_3FE0 D_00535D40;
extern unsigned char D_00535D60;
extern unsigned char D_00535D61;
void gunList_GunRender(void* a, int b, void* c, int d);
}
static inline bool IdEq(Tgt_3FE0* p, Hnd_3FE0* h) { return p->id == h->id; }
static inline Tgt_3FE0* HGet(Hnd_3FE0* h) {
    bool ok = !h->p || IdEq(h->p, h);
    return ok ? h->p : 0;
}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(Tgt_3FE0* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
static inline unsigned char eq4_(V_3FE0* a, V_3FE0* b) {
    int k, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
/* cvt.w.s+mfc1: a C (int) cast compiles to trunc.w.s */
static inline int F2I(float f) { int r; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }

extern "C" void cBackpack_Render(Bp_3FE0* self)
{
    Tgt_3FE0* t = self->t2F8;
    if (t && Ready(t)) {
        if (!HGet(&self->h) || !Ready(HGet(&self->h))) {
            int n = self->hasItems ? self->nItems : 0;
            int empty = n <= 0;
            int i;
            for (i = 0; empty && i < 3; i++) {
                if (self->items[i].obj)
                    empty = 0;
            }
            if (!empty) {
                WeaponDb_3FE0* w = g_WeaponDatabase;
                Model_3FE0* m = w->backpack;
                int a = -1;
                if (!(self->age <= 0.0f))
                    a = F2I(127.0f * ((D_0048AF18 - self->age) / D_0048AF18));
                m->alpha = a;
                {
                    V_3FE0 p = self->GetPos();
                    if ((eq4_(&D_00535D40, &p) != 0) ^ 1) {
                        /* 16-byte copy (lq/sq copy idiom); volatile asm, as the sibling cBackpack_v10 has, keeps MW from turning the Ready() flag tests into sltu forms */
                        { const V_3FE0* s = &p; V_3FE0* d = &D_00535D40; __int128 q; asm volatile { .set reorder; lq q, 0(s) } asm volatile { sq q, 0(d) } }
                        D_00535D60 = 1; D_00535D61 = 1;
                    }
                }
                {
                    Sub_3FE0* r = self->sub;
                    if (r->f50) r->Sync();
                    gunList_GunRender(m, self->x38, (void*)((int)r + 0x10), 0);
                }
            }
        }
    }
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00253FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253FE0 */

/* merge_units: begin func_002542E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V operator-(const V& b) const { V r; const V* tp = this; V* rp = &r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(&b) : "memory"); return r; }
} __attribute__((aligned(16)));
struct Mtx { V r0, r1, r2, t; };
struct Sub {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0xC];
    Mtx m;
    unsigned char f50;
};
static inline const V& SubPos(Sub* o) { if (o->f50) o->Sync(); return o->m.t; }
struct Tgt { char pad[0xC]; int id; char pad10[0x1C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; };
struct Hnd { Tgt* p; int id; };
struct Svc { virtual void v0(); virtual void Send(void* m); };
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; char pad30[0x10]; unsigned char b40; char b41; unsigned char b42; char pad43[0x1D]; int f60; int f64; void Init() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; } };
struct HitRes { unsigned char hit; char pad1[0xF]; VP pos; HitSub s; char pad88[0x10]; HitRes() { HitRes* p = this; p->s.Init(); } };
struct Bp;
struct RayMsg { void* vt; char base[0x20]; int f24; int f28; HitRes* res; V start; V end; Bp* pl; void* cl; int f58; unsigned char b5C; };
struct Bp {
    VPAD32(a) VPAD8(b)
    virtual void OnHit(const V& d);
    char pad4[0x4C];
    Sub* sub;
    char pad54[0x2F4 - 0x54];
    unsigned char b2F4;
    Tgt* t2F8;
    int pad2FC;
    Hnd h;
};
extern "C" {
extern char g_Game[];
extern char g_LosCheckService[];
extern char g_LosRequestMsgClass[];
extern char D_004D9180[];
Svc* cSystemContainer_GetSystem(void* a, void* b);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void* cMessage_dtor(void* m, short flags);
}
static inline bool IdEq_002542E0(Tgt* p, Hnd* h) { return p->id == h->id; }
static inline Tgt* HGet_002542E0(Hnd* h) {
    bool ok = !h->p || IdEq_002542E0(h->p, h);
    return ok ? h->p : 0;
}
static inline bool Ready_002542E0(Tgt* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
extern "C" void cBackpack_v10(Bp* self)
{
    if (self->b2F4) {
        Tgt* t = self->t2F8;
        if (t && Ready_002542E0(t)) {
            if (!HGet_002542E0(&self->h) || !Ready_002542E0(HGet_002542E0(&self->h))) {
                HitRes res;
                V start = SubPos(self->sub);
                V dir(0.0f, 0.0f, -5.0f, 1.0f);
                RayMsg msg;
                RayMsg* m = &msg;
                cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass);
                m->vt = D_004D9180;
                m->f24 = 0;
                m->f28 = 0;
                m->res = &res;
                m->start = start;
                m->end = dir;
                m->pl = self;
                m->cl = 0;
                m->f58 = 0;
                m->b5C = 0;
                m->start.w = 1.0f;
                m->end.w = 0.0f;
                cSystemContainer_GetSystem(g_Game, g_LosCheckService)->Send(&msg);
                if (res.hit) {
                    V d = *(V*)&res.pos - start;
                    self->OnHit(d);
                }
                self->b2F4 = 0;
                msg.vt = D_004D9180;
                cMessage_dtor(&msg, 0);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002542E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002542E0 */

/* merge_units: begin func_00254600 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_00254600 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int IsActive();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual int GetId();
};
struct CtlObj_00254600 { char pad[0x14]; unsigned char b14; };
struct Obj_00254600 { char pad0[0x58]; Ctl_00254600* ctl; };
struct Ev_00254600 { char pad[0x30]; int id; };
struct Msg_00254600 { void* vtable; char pad4[0x1C]; signed char b20; char pad21[3]; signed char b24; char pad25[3]; void* bp; int id; };
struct Bp_00254600 { char pad0[0xC]; int net; char pad10[0x2F3 - 0x10]; unsigned char b2F3; char pad2F4[0x308 - 0x2F4]; int owner; char pad30C[8]; float f314; };
extern "C" {
extern unsigned char g_IsMultiplayer;
extern int g_TriggerMsgKey;
extern char D_005061B0[];
extern char D_004DCEF0[];
extern char D_004DCF10[];
int* cMessage_Name(void* ev);
Obj_00254600* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void cNetObj_SendMessage_int_cMessageR_int_int(int target, Msg_00254600* msg, int a, int b);
void cPlayer_BeginPickup(Ctl_00254600* c, Bp_00254600* b);
int cGOBJ_HandleMessage(Bp_00254600* b, Ev_00254600* ev);
}
extern "C" int cBackpack_HandleMessage(Bp_00254600* bp, Ev_00254600* ev)
{
    int t = *cMessage_Name(ev);
    if (t == g_TriggerMsgKey) {
        int id = ev->id;
        Ctl_00254600* c = nGobjManager_LookupGOBJ_cObjectIdR(&id)->ctl;
        if (c && c->IsActive() && ((CtlObj_00254600*)c)->b14) {
            int who = c->GetId();
            if (bp->b2F3 || bp->owner == who) {
                if (bp->f314 < 0.0f) {
                    cPlayer_BeginPickup(c, bp);
                }
            } else {
                if (g_IsMultiplayer) {
                    Msg_00254600 m;
                    cMessage_ctor_cMessageNameR(&m, D_005061B0);
                    m.id = who;
                    m.vtable = D_004DCEF0;
                    m.bp = bp;
                    m.b24 = 2;
                    m.b20 = 4;
                    cNetObj_SendMessage_int_cMessageR_int_int(bp->net, &m, -1, bp->owner);
                    m.vtable = D_004DCF10;
                    cMessage_dtor(&m, 0);
                }
            }
        }
        return 1;
    }
    return cGOBJ_HandleMessage(bp, ev);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00254600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00254600 */

/* merge_units: begin func_00254770 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt_00254770 { char pad[0xC]; int id; char pad10[0x3464 - 0x10]; int f3464; };
struct Hnd_00254770 { Tgt_00254770* p; int id; };
struct Vec { int cap; int count; void** items; };
struct Msg { void* vt; char pad4[0x1C]; signed char b20; char pad21[3]; signed char b24; char pad25[3]; void* bp; int id; };
struct Bp_00254770 { char pad0[0x2F3]; unsigned char b2F3; char pad2F4[0x2FC - 0x2F4]; void* fx; Hnd_00254770 h; int owner; };
extern "C" {
extern int D_00494178;
extern int D_005721A8;
#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
extern char g_HotboxTracker []; /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */

extern Vec* g_BackpackList;
int NetGetMyClientIndex(int*, int);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* src, int f);
void cHotboxMan_RemoveHotbox(void*, void*);
#if 0 /* merge_units */
void nGobjManager_RemoveGOBJ(void*);
#endif /* merge_units */
int nGobjManager_RemoveGOBJ(void*); /* merge_units */
namespace mu_func_00254770 { extern "C" void nGobjManager_RemoveGOBJ(void*); } /* merge_units */
#define nGobjManager_RemoveGOBJ mu_func_00254770::nGobjManager_RemoveGOBJ /* merge_units */


#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(void*, float);
#endif /* merge_units */
int cSystem_ActualScheduleDelete(void*, float); /* merge_units */
namespace mu_func_00254770 { extern "C" void cSystem_ActualScheduleDelete(void*, float); } /* merge_units */
#define cSystem_ActualScheduleDelete mu_func_00254770::cSystem_ActualScheduleDelete /* merge_units */


void std_vector_pod_int_resize(Vec* v, int n, int* fill);
}
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
static inline int LocalId() { int r;int a=D_005721A8;if(g_IsMultiplayer) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { r=0; }return r; }
#pragma pop
static inline bool IdEq_00254770(Tgt_00254770* p, Hnd_00254770* h) { return p->id == h->id; }
static inline Tgt_00254770* HGet_00254770(Hnd_00254770* h) {
    bool ok = !h->p || IdEq_00254770(h->p, h);
    return ok ? h->p : 0;
}
#pragma opt_strength_reduction off
extern "C" void cBackpack_Remove(Bp_00254770* self)
{
    if (HGet_00254770(&self->h)) HGet_00254770(&self->h)->f3464 = 0;
    if (!self->b2F3 && g_IsMultiplayer) {
        if (self->owner == LocalId()) {
            Msg m;
            cMessage_ctor_cMessageNameR(&m, D_005061B0);
            m.vt = D_004DCEF0;
            m.bp = self;
            m.b24 = 1;
            m.id = -1;
            m.b20 = 4;
            QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
            m.vt = D_004DCF10;
            cMessage_dtor(&m, 0);
        }
    }
    if (self->fx) {
        cHotboxMan_RemoveHotbox(g_HotboxTracker, self->fx);
        nGobjManager_RemoveGOBJ(self->fx);
        cSystem_ActualScheduleDelete(self->fx, 0.1f);
        self->fx = 0;
    }
    nGobjManager_RemoveGOBJ(self);
    {
        Vec* v = g_BackpackList;
        int i;
        int last = v->count - 1;
        int fill;
#if REGION_KOR
        for (i = 0; i <= last; i++) {
#else
        for (i = 0; last >= i; i++) {
#endif
            void** e = &v->items[i];
            if (*e == self) {
                *e = v->items[last];
                last--;
            }
        }
        fill = 0;
        std_vector_pod_int_resize(v, last + 1, &fill);
    }
    cSystem_ActualScheduleDelete(self, 0.1f);
}
#undef g_HotboxTracker /* merge_units */
#undef nGobjManager_RemoveGOBJ /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
static inline void merge_flush_func_00254770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00254770 */

/* merge_units: begin func_00254990 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Entry {
    int amount[4];
    int extra[4];
    int item;
    int n;
};

struct Slot {
    unsigned char kind;
    Entry e[5];
    int count;
    unsigned char flag;
};

struct Owner_00254990 { char pad0[0xC]; int id; };

struct BP {
    char pad00[0x60];
    unsigned char b60;
    char pad61[3];
    Slot slots[3];
    char pad2E0[4];
    int x2E4;
    char pad2E8[0x2F1 - 0x2E8];
    unsigned char b2F1;
    char pad2F2[0x2FC - 0x2F2];
    void* fx;
    Owner_00254990* holder;
    int holderId;
    bool Free() { return !x2E4; }
    bool NoHolder() { return !Holder(); }
    Owner_00254990* Holder() { bool n = !holder; return (n || holder->id == holderId) ? holder : 0; }
};

extern "C" {
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */


#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */


int cWeapon_GetWeaponSlot(int id);
void* cWeaponDB_GetEntry(int db, int item);
int cHuman_CanPackBeDeleted(Owner_00254990* o);
#if 0 /* merge_units */
void cHotboxMan_RemoveHotbox(int, void*);
#endif /* merge_units */
namespace mu_func_00254990 { extern "C" void cHotboxMan_RemoveHotbox(int, void*); } /* merge_units */
#define cHotboxMan_RemoveHotbox mu_func_00254990::cHotboxMan_RemoveHotbox /* merge_units */


int nGobjManager_RemoveGOBJ(void*);
int cSystem_ActualScheduleDelete(void*, float);
#if 0 /* merge_units */
void cBackpack_Remove(BP* bp);
#endif /* merge_units */
namespace mu_func_00254990 { extern "C" void cBackpack_Remove(BP* bp); } /* merge_units */
#define cBackpack_Remove mu_func_00254990::cBackpack_Remove /* merge_units */


}

static inline bool HolderReady(BP* bp) {
    bool r = true;
    if (!bp->NoHolder() && !cHuman_CanPackBeDeleted(bp->Holder())) r = false;
    return r;
}

extern "C" void cBackpack_CheckForRemoval(BP* bp) {
    Slot* s;
    int i;
    bool ok;
    bool all;
    for (i = 0, s = bp->slots; i < 3; i++, s++) {
        Entry* e = s->e;
        int j;
        for (j = 0; j < s->count; j++, e++) {
            if ((unsigned char)cWeapon_GetWeaponSlot(e->item) == 4 && (e->n == 0 || e->amount[e->n - 1] == 0)) {
                j--;
                *e-- = s->e[--s->count];
            }
        }
    }
    ok = false;
    if (bp->Free()) {
        if (HolderReady(bp)) ok = true;
    }
    all = ok;
    if (ok) {
        int i2;
        Entry* e;
        Slot* s2;
        for (s2 = bp->slots, i2 = 0; all && i2 < 3; i2++, s2++) {
            if (s2->flag && !bp->b2F1) {
                all = false;
            } else if (s2->count) {
                int j;
                e = s2->e;
                cWeaponDB_GetEntry(g_WeaponDatabase, s2->e[0].item);
                for (j = 0; all && j < s2->count; j++, e++) {
                    if (e->n) all = false;
                }
            }
        }
    }
    if (all) {
        if (bp->b60 == 1) {
            if (bp->fx) {
                cHotboxMan_RemoveHotbox(g_HotboxTracker, bp->fx);
                nGobjManager_RemoveGOBJ(bp->fx);
                cSystem_ActualScheduleDelete(bp->fx, 0.1f);
                bp->fx = 0;
            }
        } else {
            cBackpack_Remove(bp);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_RemoveHotbox /* merge_units */
#undef cBackpack_Remove /* merge_units */
static inline void merge_flush_func_00254990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00254990 */

/* merge_units: begin func_00254CA0 */
#pragma push /* merge_units */
typedef struct Ent_4CA0 { char pad[0x24]; int id; } Ent_4CA0;
typedef struct Slot_4CA0 { union { unsigned char type; Ent_4CA0 ents[5]; } u; int pad; int count; unsigned char flag; char pad2[3]; } Slot_4CA0;
typedef struct Pack_4CA0 { char pad[0x64]; Slot_4CA0 slots[3]; } Pack_4CA0;
extern int cWeapon_GetWeaponSlot(int key);



#pragma opt_rotateloops off

int cBackpack_GetNextWeapon(Pack_4CA0* s, int id, int back)
{
    Slot_4CA0* p; int i;
    int t;
     t = cWeapon_GetWeaponSlot(id); p = s->slots;
    i = 0;
    for (; i < 3; i++, p++) {
        if (p->u.type == (unsigned char)t) {
            int j = 0;
            if (j < p->count) {
                do {
                    if ((void*)p->u.ents[j].id == (void*)id) {
                        j += back ? -1 : 1;
                        if (j < 0) j = p->count - 1;
                        else if (j >= p->count) j = 0;
                        return p->u.ents[j].id;
                    }
                    j++;
                } while (j < p->count);
            }
        }
    }
    return id;
}
#pragma opt_rotateloops reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00254CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00254CA0 */

/* merge_units: begin func_00254DA0 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */
#pragma cplusplus on
/* cBackpack_AutoPickup: hand the backpack's weapons (with their clips/spares, possibly as a dual
   pair), its ammo and its held item to the player, with a pickup sound and HUD notices. */
struct V4_254DA0 {
    float x, y, z, w;
    V4_254DA0() {}
    V4_254DA0(const V4_254DA0& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
} __attribute__((aligned(16)));
struct Str_254DA0 { char d[0x9C]; };
struct Str2_254DA0 { char d[0xAC]; };
extern "C" void* cFileMan_dtor(void* s, short flags);
extern "C" void* cMessage_dtor(void* msg, short flags);

extern "C" char D_004DAE30[];
#pragma define_section DTOR_DROP_254DA0 ".dtors_drop" far_absolute RX
struct Req_254DA0 {
    char pad0[0x48]; Str_254DA0 a; Str2_254DA0 b;
};
struct MsgBase_254DA0 {
    void* vtbl; char pad4[0x1C]; unsigned char flag; char pad21[0xF];
    __declspec(weak) __declspec(DTOR_DROP_254DA0) ~MsgBase_254DA0() { cMessage_dtor(this, 0); }
};
struct SndMsgP_254DA0 { void* vtbl; char pad4[0x1C]; unsigned char flag; char pad21[0xF]; char req[0x190]; };
struct SndMsg_254DA0 : MsgBase_254DA0 {
    Req_254DA0 req;
    __declspec(weak) __declspec(DTOR_DROP_254DA0) ~SndMsg_254DA0() { vtbl = D_004DAE30; if (&req) { /* the request part's teardown tests its address */ cFileMan_dtor(&req.b, -1); cFileMan_dtor(&req.a, -1); } }
};
struct Slot_254DA0 { int a; int b; int id; int c; };
struct Inv_254DA0 { Slot_254DA0 slots[1]; char pad10[0x18 - 0x10]; int dual; };
struct Player_254DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual V4_254DA0 GetPos(int node);
    char pad4[0x339C - 0x4];
    int heldType;   /* 0x339C */
    int heldCount;  /* 0x33A0 */
    char pad33A4[0x3524 - 0x33A4];
    Inv_254DA0* inv; /* 0x3524 */
};
struct Hot_254DA0 { char pad[0x94]; int id; };
struct Bp_254DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void SetActive(int on);
    char pad4[0xC - 0x4];
    int id;            /* 0xC */
    char pad10[0x2E4 - 0x10];
    int stack;         /* 0x2E4 */
    int stackCount;    /* 0x2E8 */
    int stackType;     /* 0x2EC */
    unsigned char open;   /* 0x2F0 */
    unsigned char keep;   /* 0x2F1 */
    char pad2F2[0x2FC - 0x2F2];
    Hot_254DA0* hot;   /* 0x2FC */
};
extern "C" {
extern int g_Hud;
extern char D_004A7B18[];
extern char D_004A7B20[];
extern char D_004A7B30[];
extern char D_004F1AF0[];
extern char D_004F17B0[];
extern char D_004F1C90[];
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 (*(char (*)[])&D_004DAE30) /* merge_units */



int cBackpack_GetWeaponDbs(Bp_254DA0* p, int* ids, Inv_254DA0* inv, int max);
unsigned char cBackpack_TakeWeapon(Bp_254DA0* p, int id, int remove);
void* cGameSystem_GetAgentData(char* game, int i);
int cAgentData_HasSpecialBonus(void* agent, int what);
void cBackpack_GetAmmoCounts(Bp_254DA0* p, int id, int* a, int* b, int* c);
#if 0 /* merge_units */
char* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
namespace mu_func_00254DA0 { extern "C" char* cWeaponDB_GetEntry(int db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00254DA0::cWeaponDB_GetEntry /* merge_units */



char* nGlobalization_GetString_charP(char* key);
void cWeapon_Add(Inv_254DA0* inv, int id, int a, int b, int c, int d);
void cWeapon_PickupClip(Inv_254DA0* inv, int slot, int n, int z);
void cWeapon_PickupAmmo_eWpnSlot_int_bool(Inv_254DA0* inv, int slot, int n, int z);
int sprintf(char* buf, const char* fmt, ...);
void cHud_Message(int hud, char* text);
void cWeapon_EqualizeDualWieldAmmo(Inv_254DA0* inv);
void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(void* m, char* req, V4_254DA0* pos);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);

void* cFileMan_dtor(void* s, short flags);

void* cMessage_dtor(void* msg, short flags);


unsigned char cBackpack_AutoTakeAmmo(Bp_254DA0* p, Inv_254DA0* inv);
void nGobjManager_AddGOBJ(Bp_254DA0* p);
Hot_254DA0* cHotboxMan_CreateInteractBox(int mgr, Bp_254DA0* p, int a, int b);
void cBackpack_Unlock(Bp_254DA0* p);
void cBackpack_AutoPickup(Bp_254DA0* self, Player_254DA0* pl);
}


static inline bool IsPrimary_254DA0(unsigned char s) { return s == 0; }
static inline int ItemAt_254DA0(Inv_254DA0* inv, unsigned char s) { return inv->slots[s].id; }
static inline bool HasDual_254DA0(Inv_254DA0* inv) { return inv->dual >= 0; }
void cBackpack_AutoPickup(Bp_254DA0* self, Player_254DA0* pl)
{
    if (self->open) {
        int spare;
        int clip;
        int extra;
        int ids[10];
        char buf[0x80];
        Inv_254DA0* inv = pl->inv;
        int n = cBackpack_GetWeaponDbs(self, ids, inv, 10);
        int db = g_WeaponDatabase;
        bool played = false;
        V4_254DA0 pos = pl->GetPos(-1);
        int i;
        for (i = 0; i < n; i++) {
            if (cBackpack_TakeWeapon(self, ids[i], 1)) {
                int slot = cWeapon_GetWeaponSlot(ids[i]);
                bool dualOk;
                bool same;
                int have;
                bool first;
                have = ItemAt_254DA0(inv, slot);
                first = IsPrimary_254DA0(slot);
                same = have == ids[i];
                dualOk = HasDual_254DA0(inv);
                unsigned char hasDual = first && dualOk;
                bool dual = first && !hasDual && same && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(g_Game, -1), 1);
                char* name;
                cBackpack_GetAmmoCounts(self, ids[i], &spare, &clip, &extra);
                name = nGlobalization_GetString_charP(cWeaponDB_GetEntry(db, ids[i]) + 0x80);
                if (dual)
                    slot = 1;
                if (have < 0 || dual) {
                    cWeapon_Add(inv, ids[i], 0, 0, 0, 0);
                    cWeapon_PickupClip(inv, slot, clip, 0);
                    cWeapon_PickupAmmo_eWpnSlot_int_bool(inv, slot, spare, 0);
                    cBackpack_TakeWeapon(self, ids[i], 0);
                    sprintf(buf, D_004A7B18, name, nGlobalization_GetString_charP(D_004A7B20));
                    cHud_Message(g_Hud, buf);
                    cWeapon_EqualizeDualWieldAmmo(inv);
                    if (!played) {
                        SndMsg_254DA0 m1;
                        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&m1, D_004F1AF0, &pos);
                        m1.flag = 1;
                        QueueMessage_cMessageR_cSystemP_int(&m1, g_Game, 0);
                        played = true;
                    }
                }
            }
        }
        if (cBackpack_AutoTakeAmmo(self, inv)) {
            cWeapon_EqualizeDualWieldAmmo(inv);
            if (!played) {
                SndMsgP_254DA0 m2;
                cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&m2, D_004F17B0, &pos);
                m2.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&m2, g_Game, 0);
                m2.vtbl = D_004DAE30;
                played = true;
                cFileMan_dtor(&m2.req[0xE4], -1);
                cFileMan_dtor(&m2.req[0x48], -1);
                cMessage_dtor(&m2, 0);
            }
        }
        {
            int cnt = self->stack ? self->stackCount : 0;
            if (pl->heldCount < cnt) {
                int oldCount = pl->heldCount;
                int oldType = pl->heldType;
                int c, t;
                if (self->stack) {
                    self->stack--;
                    c = self->stackCount;
                    t = self->stackType;
                } else {
                    c = 0;
                    t = 0;
                }
                /* retail stores the type into the count slot before the count itself */
                pl->heldType = t;
                pl->heldCount = t;
                pl->heldCount = c;
                if (oldCount) {
                    if (self->stack++ == 0) {
                        self->stackCount = oldCount;
                        self->stackType = oldType;
                    }
                    if (!self->hot) {
                        self->SetActive(1);
                        nGobjManager_AddGOBJ(self);
                        if (!self->hot) {
                            self->hot = cHotboxMan_CreateInteractBox(g_HotboxTracker, self, 0, 1);
                            self->hot->id = self->id;
                        }
                    }
                }
                if (!played) {
                    SndMsgP_254DA0 m3;
                    cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&m3, D_004F1C90, &pos);
                    m3.flag = 1;
                    QueueMessage_cMessageR_cSystemP_int(&m3, g_Game, 0);
                    m3.vtbl = D_004DAE30;
                    cFileMan_dtor(&m3.req[0xE4], -1);
                    cFileMan_dtor(&m3.req[0x48], -1);
                    cMessage_dtor(&m3, 0);
                }
                { int hud = g_Hud; cHud_Message(hud, nGlobalization_GetString_charP(D_004A7B30)); }
            }
        }
    }
    if (!self->keep)
        cBackpack_Unlock(self);
}
#undef g_WeaponDatabase /* merge_units */
#undef g_HotboxTracker /* merge_units */
#undef D_004DAE30 /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_00254DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00254DA0 */
