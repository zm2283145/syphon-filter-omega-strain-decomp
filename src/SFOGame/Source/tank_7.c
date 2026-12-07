/*
 * SFOGame/Source/tank: 12 files, 00285710-002863E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00285710 */
#pragma push /* merge_units */
#include "types.h"
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct Gun285710 { VPAD32(a) VPAD16(b) VPAD16(c) VPAD2(d) VPAD1(e) virtual void Fire(); virtual void Arm(int on); };
struct Sub285710 { Gun285710* gun; };
struct Tank285710 { char p[0x60]; Gun285710* turret; char p64[8]; Sub285710* sub; };
struct Msg285710 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[3]; int f28; float f2C; };
extern "C" {
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern char D_00506260[];
extern char D_004DCF50[];
extern char D_004DCF10[];
void cNIEventBase_SetSpeed(Gun285710*);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
static inline int IsAuth285710(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" void cTank_Move(Tank285710* self, float v) {
    Gun285710* t = self->turret;
    cNIEventBase_SetSpeed(t);
    t->Fire();
    if (self->sub) self->sub->gun->Arm(1);
    if (g_IsMultiplayer && IsAuth285710()) {
        Msg285710 m;
        cMessage_ctor_cMessageNameR(&m, D_00506260);
        m.vtable = D_004DCF50;
        m.f28 = 0;
m.b24 = 1;
m.f2C = v;
m.b20 = 4;
m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        m.vtable = D_004DCF10;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285710 */

/* merge_units: begin func_00285810 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {

typedef struct Tgt_285810 { char pad[0x14]; float x; float y; } Tgt_285810;
typedef struct Elem_285810 { Tgt_285810* obj; float x; float y; } Elem_285810;
typedef struct Clock_285810 { char pad[0x144]; float t; } Clock_285810;
typedef struct Part_285810 {
    int pad0;
    Clock_285810* clock;
    Elem_285810 e[2];
    int count;
    float last;
} Part_285810;
typedef struct Target_285810 { char pad[0xC]; int id; } Target_285810;
typedef struct Aux_285810 { char pad[0xA4]; float f; } Aux_285810;
typedef struct Turret_285810 {
    char pad0[0x10];
    float cooldown;
    char pad14[0x40];
    unsigned char busy;
    char pad55[7];
    Target_285810* target;
    int targetId;
    char pad64[4];
    Aux_285810* aux;
} Turret_285810;
typedef struct Tank_285810 {
    char pad0[0x64];
    Part_285810* a;
    Part_285810* b;
    Turret_285810* turret;
    unsigned char armed;
    char pad71[3];
    float timer;
} Tank_285810;

extern float D_0048B3D0;
extern float D_0048B3D8;
#if 0 /* merge_units */
extern unsigned char cTurret_Aim(Turret_285810* t, float dt);
#endif /* merge_units */
unsigned char cTurret_Aim(void*, float); /* merge_units */
#define cTurret_Aim(a0, a1) (cTurret_Aim((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cTurret_Fire(Turret_285810* t, Target_285810* tgt, unsigned char valid, unsigned char r);
#endif /* merge_units */
void cTurret_Fire(void*, void*, unsigned char, unsigned char); /* merge_units */
#define cTurret_Fire(a0, a1, a2, a3) (cTurret_Fire((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

extern int cTurret_GetClosestEnemy(Turret_285810* t);
extern void cTank_AimAt(Tank_285810* self, int v);
extern int cTread_ctor(Part_285810* p);

}
static inline bool Null_285810(void* p) { return !p; }
static inline bool NotNull_285810(void* p) { return p != 0; }
static inline int Flag_285810(void) { return g_IsMultiplayer ? D_005721C0 : 1; }

static inline int Valid_285810(Target_285810* tgt, Turret_285810* t) { if (tgt == 0) return 1; if (tgt->id == t->targetId) return 1; return 0; }
static inline void Part_Update_285810(Part_285810* p)
{
    if (p && cTread_ctor(p)) {
        int i;
        float d;
        float v;
        v = p->clock->t;
        d = v - p->last;
        p->last = v;
        d *= D_0048B3D0;
        for (i = 0; i < p->count; i++) {
            Tgt_285810* o = p->e[i].obj;
            float x = d * p->e[i].x;
            float y = d * p->e[i].y;
            o->x = x;
            o->y = y;
        }
    }
}

extern "C" void cTank_NextFrame(Tank_285810* self, float dt)
{
    Turret_285810* t = self->turret;
    if (t) {
        Target_285810* tgt;
        unsigned char r;
        unsigned char valid;
        if (!(t->cooldown <= 0.0f)) t->cooldown -= dt;
        r = cTurret_Aim(t, dt);
        tgt = t->target;
        valid = 1;
        if (!Null_285810(tgt) && tgt->id != t->targetId) valid = 0;
        tgt = valid ? tgt : 0;
        if (tgt && !t->busy && r && t->cooldown <= 0.0f) {
            if (!g_IsMultiplayer || Flag_285810() || !(t->aux->f <= 1.0f))
                cTurret_Fire(t, tgt, valid, r);
        }
        if (!(self->timer <= 0.0f)) {
            self->timer -= dt;
        } else if (self->armed) {
            self->timer = D_0048B3D8;
            cTank_AimAt(self, cTurret_GetClosestEnemy(self->turret));
            self->armed = 1;
        }
    }
    Part_Update_285810(self->a);
    Part_Update_285810(self->b);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTurret_Aim /* merge_units */
#undef cTurret_Fire /* merge_units */
static inline void merge_flush_func_00285810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285810 */

/* merge_units: begin func_00285AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
char * cMemMan_Allocate(...);                      
extern char D_004A93D0;
extern unsigned char g_ProfileLockEnabled;
}
typedef struct PS0_00285AA0 { char p0[104]; int f68; } PS0_00285AA0;
extern "C" void cTank_SetRightTread(PS0_00285AA0 *arg0, int arg1, char * arg2) {
    char * temp_s0;
    char * temp_s0_2;

    temp_s0 = (char *)(arg0->f68);
    if (temp_s0 != NULL) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0, &D_004A93D0, 0x1F9);
        }
    }
    {
        AllocGuard g;
    temp_s0_2 = cMemMan_Allocate(0, 0x2C, &D_004A93D0, 0x1FB);
    }
    if (temp_s0_2 != NULL) {
        F_(temp_s0_2, 0x4, int) = (int)(arg2);
        F_(temp_s0_2, 0x0, int) = arg1;
        F_(temp_s0_2, 0x24, float) = F_(F_(temp_s0_2, 0x4, char *), 0x144, float);
        F_(temp_s0_2, 0x28, signed char) = 0;
    }
    arg0->f68 = (int)(temp_s0_2);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285AA0 */

/* merge_units: begin func_00285C00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
}
typedef struct PS0_00285C00 { char p0[100]; int f64; } PS0_00285C00;
extern "C" void cTank_SetLeftTread(PS0_00285C00 *arg0, int arg1, char * arg2) {
    char * temp_s0;
    char * temp_s0_2;

    temp_s0 = (char *)(arg0->f64);
    if (temp_s0 != NULL) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s0, &D_004A93D0, 0x1F1);
        }
    }
    {
        AllocGuard g;
    temp_s0_2 = cMemMan_Allocate(0, 0x2C, &D_004A93D0, 0x1F3);
    }
    if (temp_s0_2 != NULL) {
        F_(temp_s0_2, 0x4, int) = (int)(arg2);
        F_(temp_s0_2, 0x0, int) = arg1;
        F_(temp_s0_2, 0x24, float) = F_(F_(temp_s0_2, 0x4, char *), 0x144, float);
        F_(temp_s0_2, 0x28, signed char) = 0;
    }
    arg0->f64 = (int)(temp_s0_2);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00285C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285C00 */

/* merge_units: begin func_00285D60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "net_local_id.h"


#pragma cplusplus on
struct Tank00285D60 { char p[0x6C]; void* turret; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */


void* cTurret_ctor(void* t, void* a, void* b, void* c, void* d, void* owner);
#if 0 /* merge_units */
extern char D_004A93D0[];
#endif /* merge_units */
#define D_004A93D0 ((char*)&D_004A93D0) /* merge_units */


}
extern "C" void cTank_SetTurret_2(Tank00285D60* self, void* a, void* b, void* c, void* d) {
    void* old;
    void* t;
    old = self->turret;
    if (old) { AllocGuard g; cMemMan_Deallocate(0, old, D_004A93D0, 0x1E8); }
    { AllocGuard g; t = cMemMan_Allocate(0, 0x70, D_004A93D0, 0x1EA); }
    if (t) t = cTurret_ctor(t, a, b, c, d, self);
    self->turret = t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285D60 */

/* merge_units: begin func_00285EE0 */
#pragma push /* merge_units */
#define D_004A93D0 ((char*)&D_004A93D0) /* merge_units */
#pragma cplusplus on
struct T285EE0 { void* vt; char pad[0x5C]; int x60; void* p64; void* p68; void* p6C; };
extern "C" {
extern void* const cTank_vtable[];
extern char g_TargetVisMgr[];
void cTargetManager_RemoveGobj(void* mgr, int id);
void* cGOBJ_dtor(void* p, short f);
void operator_delete(void* p);
}
static inline void Rel285EE0(void* p, int line)
{
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004A93D0, line);
    }
}
extern "C" T285EE0* cTank_dtor(T285EE0* self, short del)
{
    if (self) {
        self->vt = (void*)cTank_vtable;
        Rel285EE0(self->p64, 0x1DA);
        Rel285EE0(self->p68, 0x1DD);
        Rel285EE0(self->p6C, 0x1E0);
        cTargetManager_RemoveGobj(g_TargetVisMgr, self->x60);
        cGOBJ_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A93D0 /* merge_units */
static inline void merge_flush_func_00285EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00285EE0 */

/* merge_units: begin func_002860F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Tank_60F0 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void cTargetManager_AddGobj(void* list, int arg);
#endif /* merge_units */
void cTargetManager_AddGobj(...); /* merge_units */
#define cTargetManager_AddGobj(a0, a1) (cTargetManager_AddGobj((void *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Tank_60F0* o);
#endif /* merge_units */
void nGobjManager_AddGOBJ(void*); /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Tank_60F0* o);
#endif /* merge_units */
int cNetObj_AddSystem(int, int, void*); /* merge_units */
#define cNetObj_AddSystem(a0, a1, a2) (cNetObj_AddSystem((a0), (a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
void cGOBJ_ctor(Tank_60F0* o, void* id, int a, int* b);
#endif /* merge_units */
void cGOBJ_ctor(void*, void*, int, int*); /* merge_units */
#define cGOBJ_ctor(a0, a1, a2, a3) (cGOBJ_ctor((void *)(a0), (a1), (a2), (a3))) /* merge_units */


void nGobjManager_GetNextId(void* out, int kind);
}
static inline int NetHostOk_60F0(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" Tank_60F0* cTank_ctor_cNIEventOBJP(Tank_60F0* o, int arg1)
{
    char id[4];
    int z[1];
    z[0] = 0;
    nGobjManager_GetNextId(id, 0xF9);
    cGOBJ_ctor(o, id, 0, z);
    *(void* const**)o = cTank_vtable;
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(g_TargetVisMgr, arg1);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (g_IsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_60F0()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_002860F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002860F0 */

/* merge_units: begin func_00286270 */
#pragma push /* merge_units */
#define cTargetManager_AddGobj(a0, a1) (cTargetManager_AddGobj((void *)(a0), (int)(a1))) /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Tank_6270 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Tank_6270* o);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Tank_6270* o);
#endif /* merge_units */
#define cNetObj_AddSystem(a0, a1, a2) (cNetObj_AddSystem((a0), (a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
void cGOBJ_ctor(Tank_6270* o, void* id, int a, int* b);
#endif /* merge_units */
#define cGOBJ_ctor(a0, a1, a2, a3) (cGOBJ_ctor((void *)(a0), (a1), (a2), (a3))) /* merge_units */



}
static inline int NetHostOk_6270(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" Tank_6270* cTank_ctor_cNIEventOBJP_cObjectIdR(Tank_6270* o, int arg1, void* id)
{
    int z[1];
    z[0] = 0;
    cGOBJ_ctor(o, id, 0, z);
    *(void* const**)o = cTank_vtable;
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(g_TargetVisMgr, arg1);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (g_IsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_6270()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_00286270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286270 */

/* merge_units: begin func_002863E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Obj_63E0 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void activate(int on);
    char pad4[8]; int idC; int id10; unsigned char b14; char pad15[0x4B]; int f60; int f64; int f68; int f6C; unsigned char b70; char pad71[3]; int f74;
};
extern "C" {
#if 0 /* merge_units */
void cTargetManager_AddGobj(void* list);
#endif /* merge_units */
#define cTargetManager_AddGobj(a0) (cTargetManager_AddGobj((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Obj_63E0* o);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cNetObj_AddSystem(int id, int owner, Obj_63E0* o);
#endif /* merge_units */
#define cNetObj_AddSystem(a0, a1, a2) (cNetObj_AddSystem((a0), (a1), (void *)(a2))) /* merge_units */

}
static inline int NetHostOk_63E0(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" void cTank_init(Obj_63E0* o, int arg1)
{
    o->f60 = arg1;
    o->f6C = 0;
    o->f68 = 0;
    o->f64 = 0;
    o->b70 = 1;
    cTargetManager_AddGobj(g_TargetVisMgr);
    nGobjManager_AddGOBJ(o);
    o->activate(1);
    o->f74 = 0;
    if (g_IsMultiplayer) {
        o->id10 = o->idC;
        if (!NetHostOk_63E0()) o->b14 = 0;
        {
            int t = o->id10;
            cNetObj_AddSystem(t, NetObjId(), o);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_AddGobj /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
static inline void merge_flush_func_002863E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002863E0 */

/* merge_units: begin func_00286520 */
#pragma push /* merge_units */
void cTurret_SetEnemy(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)((char*)a0 + 92) = a1;
    if (cond) goto L00286538;
    v1 = a1 + 12;
    goto L00286548;
L00286538:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L00286548:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 96) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00286520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286520 */

/* merge_units: begin func_00286560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTank script class: script natives, type registration and turret helpers.
 */

#include "tank_types.h"

void cTurret_Reset(cTankTurret* self) {
    self->unk64 = 0;
}
static inline void merge_flush_func_00286560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286560 */

/* merge_units: begin func_00286570 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
extern "C" {
typedef struct Target_286570 { char pad[0xC]; int id; } Target_286570;
typedef struct Aux_286570 { char pad[0xA4]; float f; } Aux_286570;
typedef struct Turret_286570 {
    char pad0[0x10];
    float cooldown;
    char pad14[0x40];
    unsigned char busy;
    char pad55[7];
    Target_286570* target;
    int targetId;
    char pad64[4];
    Aux_286570* aux;
} Turret_286570;
#if 0 /* merge_units */
extern unsigned char cTurret_Aim(Turret_286570* t, float dt);
#endif /* merge_units */
#define cTurret_Aim(a0, a1) (cTurret_Aim((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cTurret_Fire(Turret_286570* t, Target_286570* tgt, unsigned char valid, unsigned char r);
#endif /* merge_units */
#define cTurret_Fire(a0, a1, a2, a3) (cTurret_Fire((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

}
struct Obj_286570 {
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
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67();
    virtual int Set(int on);
};
struct Own_286570 { Obj_286570* obj; };
static inline bool Null_286570(void* p) { return !p; }
static inline int Flag_286570(void) { return g_IsMultiplayer ? D_005721C0 : 1; }

extern "C" int cTurret_Stop(Own_286570* self)
{
    return self->obj->Set(1);
}

extern "C" void cTurret_NextFrame(Turret_286570* t, float dt)
{
    Target_286570* tgt;
    unsigned char r;
    unsigned char valid;
    if (!(t->cooldown <= 0.0f)) t->cooldown -= dt;
    r = cTurret_Aim(t, dt);
    tgt = t->target;
    valid = 1;
    if (!Null_286570(tgt) && tgt->id != t->targetId) valid = 0;
    tgt = valid ? tgt : 0;
    if (tgt && !t->busy && r && t->cooldown <= 0.0f) {
        if (!g_IsMultiplayer || Flag_286570() || !(t->aux->f <= 1.0f))
            cTurret_Fire(t, tgt, valid, r);
    }
}
#undef cTurret_Aim /* merge_units */
#undef cTurret_Fire /* merge_units */
static inline void merge_flush_func_00286570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00286570 */
