/*
 * SFOGame/Source/GameGOBJ: 8 files, 00213A60-00213D60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00213A60 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cElevatorNotice_dtor, D_004DAED0, cMessage_dtor)
static inline void merge_flush_func_00213A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213A60 */

/* merge_units: begin func_00213AC0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct Link { int head; } Link;

/* Virtual-call view of Target: only the slots used here are named (vtable offset in comments). */
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F();
    virtual int Method88(); /* +0x88 */
    char pad04[0x68 - 4];
    Link* link; /* +0x68 */
    bool HasItems() { return link->head != 0; }
};

typedef struct Holder {
    char pad[0x60];
    unsigned char enabled; /* +0x60 */
    char pad61[3];
    Target* target; /* +0x64 */
} Holder;

static inline bool IsReady(Holder* self)
{
    return self->enabled && self->target->HasItems();
}

/* Returns the target's virtual +0x88 result when enabled and its link is non-empty, else 0. */
#pragma optimization_level 3
extern "C" int cGameGOBJ_GetBBox(Holder* self)
{
    if (!IsReady(self))
        return 0;
    return self->target->Method88();
}
#pragma optimization_level reset
static inline void merge_flush_func_00213AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213AC0 */

/* merge_units: begin func_00213B20 */
#pragma push /* merge_units */
typedef struct LdStr_00213B20 { char d[0x9C]; } LdStr_00213B20;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    LdStr_00213B20 s78;
    LdStr_00213B20 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) LdSnd_00213B20;
typedef struct LdSnd2_00213B20 {
    void* vt;
    char pad4[0x74];
    LdStr_00213B20 s78;
    LdStr_00213B20 s114;
    char pad1B0[0x20];
} LdSnd2_00213B20;
typedef struct LdMsg_00213B20 { void* vtable; char base[0x20]; int kind; int arg; } LdMsg_00213B20;
typedef struct Lift_00213B20 { char pad[0x150]; char preset[0x2E0 - 0x150]; char action[1]; } Lift_00213B20;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern char D_004F5448[];
extern char D_004DAED0[];
extern char g_Game[];
extern char D_004DAE30[];
extern char D_004DADF0[];
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(LdSnd2_00213B20* e, void* action, Lift_00213B20* l);
extern void cElevatorGOBJ_EnableCallboxes(Lift_00213B20* l);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(LdMsg_00213B20* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);

#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(LdSnd_00213B20* e, void* preset, Lift_00213B20* l);
#endif /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(void*, void*, void*); /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((void *)(a0), (a1), (void *)(a2))) /* merge_units */

extern void* cFileMan_dtor(void* s, short flag);
void cElevatorGOBJ_DoorlessArrive(Lift_00213B20* l)
{
    LdSnd_00213B20 ev;
    LdSnd2_00213B20 ev1;
    LdMsg_00213B20 msg;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev1, l->action, l);
    QueueMessage_cMessageR_cSystemP_int(&ev1, g_Game, 1);
    ev1.vt = D_004DADF0;
    cFileMan_dtor(&ev1.s114, -1);
    cFileMan_dtor(&ev1.s78, -1);
    cMessage_dtor(&ev1, 0);
    cPlaySoundMsg_ctor_cSndFxR(&ev, l->preset, l);
    ev.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
    if (!g_IsMultiplayer || (g_IsMultiplayer ? D_005721C0 : 1)) {
        cMessage_ctor_cMessageNameR(&msg, D_004F5448);
        msg.vtable = D_004DAED0;
        msg.kind = 0;
        msg.arg = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, l, 0);
        msg.vtable = D_004DAED0;
        cMessage_dtor(&msg, 0);
    }
    cElevatorGOBJ_EnableCallboxes(l);
    ev.vt = D_004DAE30;
    cFileMan_dtor(&ev.s114, -1);
    cFileMan_dtor(&ev.s78, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_00213B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213B20 */

/* merge_units: begin func_00213C70 */
#pragma push /* merge_units */
typedef struct LiftMsg_f4 { void* vt; char base[0x1C]; unsigned char action; char pad21[3]; int floor; unsigned char locked; char pad29[3]; } LiftMsg_f4;
typedef struct Lift_f4 { char pad[0x10]; int transport; char pad14[0xF8]; int nfloors; int* locks; } Lift_f4;
extern char D_004F54C8[];
extern void cMessage_getSOBJClassId();
extern void cNetLockElevatorMsg_Pack();
#if 0 /* merge_units */
extern void cNetLockElevatorMsg_dtor();
#endif /* merge_units */
void* cNetLockElevatorMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cNetLockElevatorMsg_Clone();
void * const D_004DAEF0[8] = { (void*)0x0, (void*)0x0, (void*)cNetLockElevatorMsg_dtor, (void*)cNetLockElevatorMsg_Clone, (void*)cNetLockElevatorMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(LiftMsg_f4*, void*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



extern void cNetObj_SendMessage_int_cMessageR_int_int(int, LiftMsg_f4*, int, int);
#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



#pragma opt_strength_reduction off
int cElevatorGOBJ_SendCreated(Lift_f4* self, void* dest)
{
    LiftMsg_f4 msg;
    int i;
#if REGION_KOR
    i = 0;
    if (self->nfloors != 0) {
    int** pp = &self->locks;
    do {
        if ((*pp)[i] != 0) {
#else
    for (i = 0; i != self->nfloors; i++) {
        if (self->locks[i] != 0) {
#endif
            cMessage_ctor_cMessageNameR(&msg, D_004F54C8);
            msg.vt = ((char*)D_004DAEF0);
            msg.floor = i;
            msg.locked = 1;
            msg.action = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->transport, &msg, 0, (int)(void*)dest);
            msg.vt = ((char*)D_004DAEF0);
            cMessage_dtor(&msg, 0);
        }
#if REGION_KOR
        i++;
    } while (i != self->nfloors);
    }
#else
    }
#endif
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00213C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213C70 */

/* merge_units: begin func_00213D60 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cNetLockElevatorMsg_dtor, D_004DAEF0, cMessage_dtor)
static inline void merge_flush_func_00213D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213D60 */

/* merge_units: begin func_00213DC0 */
#pragma push /* merge_units */
typedef struct LdStr_f3 { char d[0x9C]; } LdStr_f3;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    LdStr_f3 s78;
    LdStr_f3 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) LdSnd_f3;
typedef struct LdMsg_f3 { void* vtable; char base[0x20]; int kind; int arg; } LdMsg_f3;
typedef struct Lift_f3 { char pad[0x150]; char preset[1]; } Lift_f3;
extern int cElevatorGOBJ_InsideDoorsAreClosed(Lift_f3* l);
#if 0 /* merge_units */
extern int cElevatorGOBJ_ToggleInsideDoors(Lift_f3* l);
#endif /* merge_units */
unsigned char cElevatorGOBJ_ToggleInsideDoors(void* lift); /* merge_units */
#define cElevatorGOBJ_ToggleInsideDoors(a0) ((int)cElevatorGOBJ_ToggleInsideDoors((void *)(a0))) /* merge_units */


extern int cElevatorGOBJ_OutsideDoorsAreClosed(Lift_f3* l);
#if 0 /* merge_units */
extern void cElevatorGOBJ_ToggleOutsideDoors(Lift_f3* l);
#endif /* merge_units */
void cElevatorGOBJ_ToggleOutsideDoors(void* lift); /* merge_units */
#define cElevatorGOBJ_ToggleOutsideDoors(a0) (cElevatorGOBJ_ToggleOutsideDoors((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(LdMsg_f3* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(LdSnd_f3* e, void* preset, Lift_f3* l);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((void *)(a0), (a1), (void *)(a2))) /* merge_units */

unsigned char cElevatorGOBJ_OpenDoors(Lift_f3* l)
{
    LdSnd_f3 ev;
    LdMsg_f3 msg;
    unsigned char r;
    if (cElevatorGOBJ_InsideDoorsAreClosed(l)) {
        r = cElevatorGOBJ_ToggleInsideDoors(l);
        if (r) {
            cMessage_ctor_cMessageNameR(&msg, D_004F5448);
            msg.vtable = D_004DAED0;
            msg.kind = 2;
            msg.arg = 0;
            QueueMessage_cMessageR_cSystemP_int(&msg, l, 0);
            msg.vtable = D_004DAED0;
            cMessage_dtor(&msg, 0);
        }
        cPlaySoundMsg_ctor_cSndFxR(&ev, l->preset, l);
        ev.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
        ev.vt = D_004DAE30;
        cFileMan_dtor(&ev.s114, -1);
        cFileMan_dtor(&ev.s78, -1);
        cMessage_dtor(&ev, 0);
    } else {
        r = 1;
    }
    if (cElevatorGOBJ_OutsideDoorsAreClosed(l)) {
        cElevatorGOBJ_ToggleOutsideDoors(l);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cElevatorGOBJ_ToggleInsideDoors /* merge_units */
#undef cElevatorGOBJ_ToggleOutsideDoors /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_00213DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213DC0 */

/* merge_units: begin func_00213EE0 */
#pragma push /* merge_units */
typedef struct MsgLC {
    void* vtable;
    char base[0x20];
    int f24;
    int f28;
    char pad[4];
} MsgLC;
extern int cElevatorGOBJ_InsideDoorsAreOpen(void* lift);
extern unsigned char cElevatorGOBJ_ToggleInsideDoors(void* lift);


extern int cElevatorGOBJ_OutsideDoorsAreOpen(void* lift);
extern void cElevatorGOBJ_ToggleOutsideDoors(void* lift);


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(MsgLC* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(MsgLC* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




unsigned char cElevatorGOBJ_CloseDoors(void* lift)
{
    unsigned char r = 1;
    if (cElevatorGOBJ_InsideDoorsAreOpen(lift)) {
        r = cElevatorGOBJ_ToggleInsideDoors(lift);
        if (r) {
            MsgLC msg;
            cMessage_ctor_cMessageNameR(&msg, D_004F5448);
            msg.vtable = D_004DAED0;
            msg.f24 = 3;
            msg.f28 = 0;
            QueueMessage_cMessageR_cSystemP_int(&msg, lift, 0);
            msg.vtable = D_004DAED0;
            cMessage_dtor(&msg, 0);
        }
    }
    if (cElevatorGOBJ_OutsideDoorsAreOpen(lift)) {
        cElevatorGOBJ_ToggleOutsideDoors(lift);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00213EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213EE0 */

/* merge_units: begin func_00213FA0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

#if 0 /* merge_units */
extern int cElevatorGOBJ_OutsideDoorsAreOpen(cElevatorGOBJ* lift);
#endif /* merge_units */
#define cElevatorGOBJ_OutsideDoorsAreOpen(a0) (cElevatorGOBJ_OutsideDoorsAreOpen((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int cElevatorGOBJ_InsideDoorsAreOpen(cElevatorGOBJ* lift);
#endif /* merge_units */
#define cElevatorGOBJ_InsideDoorsAreOpen(a0) (cElevatorGOBJ_InsideDoorsAreOpen((void *)(a0))) /* merge_units */




/* Lift door predicate: cElevatorGOBJ_InsideDoorsAreOpen OR cElevatorGOBJ_OutsideDoorsAreOpen. */
int cElevatorGOBJ_DoorsAreOpen(cElevatorGOBJ* lift) {
    return cElevatorGOBJ_InsideDoorsAreOpen(lift) != 0 || cElevatorGOBJ_OutsideDoorsAreOpen(lift) != 0;
}
#undef cElevatorGOBJ_OutsideDoorsAreOpen /* merge_units */
#undef cElevatorGOBJ_InsideDoorsAreOpen /* merge_units */
static inline void merge_flush_func_00213FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213FA0 */
