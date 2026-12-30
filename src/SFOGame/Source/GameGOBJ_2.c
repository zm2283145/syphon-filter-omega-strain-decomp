/*
 * SFOGame/Source/GameGOBJ: 13 files, 002115E0-00211980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002115E0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "net_recv_guard.h"
#pragma pop
#include "message_pack.h"
#include "vslot_pad.h"

#pragma cplusplus on
typedef struct Pk2115E0 { int kind; int id; int floor; unsigned char lock; } Pk2115E0;
extern "C" {
extern unsigned char cDME_m_bNetSync;
void** cNetObj_GetNetSystem(int);
void cElevatorGOBJ_LockFloor(void*, int, int);
void cElevatorGOBJ_UnlockFloor(void*, int, int);
}
#pragma push
#pragma opt_propagation off
extern "C" int cNetLockElevatorMsg_NetLockElevatorMsgCallback(int a0, int a1, int a2, Pk2115E0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Pk2115E0* p = arg;
        void** obj = cNetObj_GetNetSystem(p->id);
        if (obj) {
            if (p->lock) cElevatorGOBJ_LockFloor(*obj, p->floor, 1);
            else cElevatorGOBJ_UnlockFloor(*obj, p->floor, 1);
        }
    }
    return 0x10;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002115E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002115E0 */

/* merge_units: begin func_00211680 */
#pragma push /* merge_units */
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x24); MP_U(b, 0xC) = MP_U(e, 0x28);

DEFINE_MESSAGE_PACK_NOTYPE(cNetLockElevatorMsg_Pack, 16, cNetLockElevatorMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_00211680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211680 */

/* merge_units: begin func_00211700 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pk211700 { int kind; int id; unsigned short h8; short pA; int fC; int f10; int f14; } Pk211700;
typedef struct Msg211700 { void* vt; char p4[0x14]; int f18; char p1C[8]; int f24; int f28; int f2C; int f30; char p34[4]; } Msg211700;
struct Obj211700 { VPAD8(a) VPAD2(b) virtual int Accept(Msg211700* m); };
extern "C" {
extern char cGOBJTriggerEventMsg_mName[], cGOBJTriggerEventMsg_vtable[];
void cMessage_ctor_cMessageNameR_messagebaseR(Msg211700*, void*, Pk211700*);
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
void QueueMessage_cMessageR_cSystemP_int_int(Msg211700*, void*, int, int);
void* cMessage_dtor(void*, short);
}
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" int cGOBJTriggerEventMsg_NetGOBJTriggerEventCallback(int a0, int a1, int a2, Pk211700* arg) {
    NetRecvGuard g;
    Pk211700* p;
    p = arg;
    if (cDME_m_bNetSync) {
        Msg211700 msg;
        void** obj;
        cMessage_ctor_cMessageNameR_messagebaseR(&msg, cGOBJTriggerEventMsg_mName, p);
        msg.vt = cGOBJTriggerEventMsg_vtable;
        msg.f24 = p->h8;
        msg.f28 = p->fC;
        msg.f2C = p->f14;
        msg.f30 = p->f10;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) {
            int id = msg.f2C;
            Obj211700* o = (Obj211700*)nGobjManager_LookupGOBJ_cObjectIdR(&id);
            if (o == 0 || (o != 0 && o->Accept(&msg))) QueueMessage_cMessageR_cSystemP_int_int(&msg, *obj, msg.f18, 0);
        }
        msg.vt = cGOBJTriggerEventMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    return 0x18;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00211700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211700 */

/* merge_units: begin func_00211820 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_00211820 { short a; int b; int c; } Proto_00211820;
#if 0 /* merge_units */
extern char cGOBJTriggerEventMsg_m_uiMsgID[];
#endif /* merge_units */
extern int cGOBJTriggerEventMsg_m_uiMsgID; /* merge_units */
#define cGOBJTriggerEventMsg_m_uiMsgID (*(char (*)[])&cGOBJTriggerEventMsg_m_uiMsgID) /* merge_units */


#if 0 /* merge_units */
extern void cGOBJTriggerEventMsg_NetGOBJTriggerEventCallback(void);
#endif /* merge_units */



NETREG_BEGIN(cGOBJTriggerEventMsg_InitNet, Proto_00211820)
NETREG_FIELD(a, 2, 1)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(c, 4, 1)
NETREG_END(cGOBJTriggerEventMsg_m_uiMsgID, cGOBJTriggerEventMsg_NetGOBJTriggerEventCallback)
#undef cGOBJTriggerEventMsg_m_uiMsgID /* merge_units */
static inline void merge_flush_func_00211820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211820 */

/* merge_units: begin func_002118D0 */
#pragma push /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_H(b, 8) = MP_I(e, 0x24); MP_I(b, 0xC) = MP_I(e, 0x28); MP_I(b, 0x10) = MP_I(e, 0x30); MP_I(b, 0x14) = MP_I(e, 0x2C); MP_I(e, 0x1C) = 0x40;

DEFINE_MESSAGE_PACK_NOTYPE(cGOBJTriggerEventMsg_Pack, 24, cGOBJTriggerEventMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_002118D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002118D0 */

/* merge_units: begin func_00211970 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

#if 0 /* merge_units */
extern int cElevatorGOBJ_CreateElevatorInfo(cElevatorGOBJ* lift);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self_00211980; /* merge_units */
#pragma pop /* merge_units */
void cElevatorGOBJ_CreateElevatorInfo(struct Self_00211980* self); /* merge_units */


int cElevatorGOBJ_InitNetwork(cElevatorGOBJ* lift) { extern int cElevatorGOBJ_CreateElevatorInfo(cElevatorGOBJ* lift); /* merge_units */
    return cElevatorGOBJ_CreateElevatorInfo(lift);
}
static inline void merge_flush_func_00211970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211970 */

/* merge_units: begin func_00211980 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
}
struct Shm_00211980 { int f0; int f4; int f8; unsigned char bC; char padD; unsigned short hE; unsigned short h10; char pad12[2]; int f14; int f18; int f1C; int f20; int f24; int f28; int f2C; };
struct Seg_00211980 { char pad[0x1C]; Shm_00211980* p1C; };
struct Self_00211980 { char pad0[0xC]; unsigned int fC; int f10; char pad14[0xD0 - 0x14]; Shm_00211980* pD0; char padD4[0x128 - 0xD4]; Shm_00211980* p128; };
extern "C" {
extern int D_004F5478;
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(int heap, void* p, char* file, int line); /* merge_units */


int NetCreateObject(int* h, int a, int b, int c, int d, int e, int f, void* buf, char* name, int size);
#if 0 /* merge_units */
int NetGetObject(Seg_00211980** o, int h);
#endif /* merge_units */
int NetGetObject(...); /* merge_units */
namespace mu_func_00211980 { extern "C" int NetGetObject(Seg_00211980** o, int h); } /* merge_units */
#define NetGetObject mu_func_00211980::NetGetObject /* merge_units */



int GameGOBJ_GetNetGlobal_211DA0(void);
void NetFreeObject(int a);
int cNetObj_GetNetID(void);
void cNetObj_AddSystem(int a, int b, void* c);
}
static inline int IsHost_00211980(void)
{
    return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
}
static inline void* New_00211980(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, "GameGOBJ.cc", line);
}
static inline void ReleaseD0_00211980(Self_00211980* self)
{
    Shm_00211980* p = self->pD0;
    if (p) {
        if (p->bC) {
            NetFreeObject(GameGOBJ_GetNetGlobal_211DA0());
        } else {
            AllocGuard g;
            cMemMan_Deallocate(0, p, "GameGOBJ.cc", REGION_KSEL(REGION_SEL(0xB83, 0xB87), 0xB87));
        }
        self->pD0 = 0;
    }
}
extern "C" void cElevatorGOBJ_CreateElevatorInfo(Self_00211980* self)
{
    int h;
    Seg_00211980* seg;
    if (!IsHost_00211980() && self->p128)
        return;
    if (!self->p128 && (!IsHost_00211980() || !cDME_m_bNetSync)) {
        Shm_00211980* p = (Shm_00211980*)New_00211980(0x30, REGION_KSEL(REGION_SEL(0xC64, 0xc68), 0xc68));
        if (p) {
            p->f0 = 0;
            p->f4 = 0;
            p->bC = 0;
            p->f20 = 0;
            p->f24 = 0;
            p->f28 = 0;
            p->f2C = 0;
        }
        self->p128 = p;
        return;
    }
    if (NetCreateObject(&h, 1, 3, 0, 0, 0, 0, self->p128, "ElevatorInfoObject", D_004F5478))
        return;
    {
        Shm_00211980* p = self->p128;
        if (p) {
            if (p->bC) {
                NetFreeObject(p->f1C);
            } else {
                AllocGuard g;
                cMemMan_Deallocate(0, p, "GameGOBJ.cc", REGION_KSEL(REGION_SEL(0xCAD, 0xcb1), 0xcb1));
            }
            self->p128 = 0;
        }
    }
    if (NetGetObject(&seg, h))
        return;
    self->p128 = seg->p1C;
    self->p128->bC = 1;
    self->p128->hE = (self->fC & 0xFF0000) >> 16;
    self->p128->h10 = self->fC;
    self->p128->f1C = h;
    self->p128->f14 = NetLocalId();
    self->p128->f18 = cNetObj_GetNetID();
    self->f10 = self->p128->f18;
    cNetObj_AddSystem(self->p128->f18, NetLocalId(), self);
    {
        Shm_00211980* p = self->p128;
        if (self->pD0 && p) {
            p->f4 = self->pD0->f4;
            p->f0 = self->pD0->f0;
            ReleaseD0_00211980(self);
        }
        self->pD0 = p;
    }
}
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_00211980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211980 */

/* merge_units: begin func_00211DA0 */
#pragma push /* merge_units */
extern int D_004F5480;

int GameGOBJ_GetNetGlobal_211DA0(void) {
    return D_004F5480;
}
static inline void merge_flush_func_00211DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211DA0 */

/* merge_units: begin func_00211DB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#if 0 /* merge_units */
extern char cDME_m_bInCallback[];
#endif /* merge_units */
#define cDME_m_bInCallback (*(char (*)[])&cDME_m_bInCallback) /* merge_units */


void cElevatorGOBJ_ElevatorUpdateCallback(void) {
    int v1;
    int cond;

    v1 = *(unsigned char*)(char*)cDME_m_bInCallback;
    cond = v1 != 0;
    v1 = 0 + 1;
    if (cond) goto L00211DC8;
    *(char*)(char*)cDME_m_bInCallback = v1;
L00211DC8:;
    *(char*)(char*)cDME_m_bInCallback = 0;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_00211DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211DB0 */

/* merge_units: begin func_00211DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Shm_00211DE0 { int f0; int f4; int f8; unsigned char bC; char padD; unsigned short hE; unsigned short h10; char pad12[2]; int f14; int f18; int f1C; int f20; };
struct Seg_00211DE0 { char pad[0x1C]; Shm_00211DE0* p1C; };
struct Self_00211DE0 { char pad0[0x10]; int f10; unsigned char b14; char pad15[0xD0 - 0x15]; Shm_00211DE0* pD0; char padD4[0x128 - 0xD4]; Shm_00211DE0* p128; };
extern "C" {
#if 0 /* merge_units */
extern unsigned char cDME_m_bInCallback;
#endif /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */




extern char D_004A4550[];
#if 0 /* merge_units */
int NetGetObject(Seg_00211DE0** o, int h);
#endif /* merge_units */
namespace mu_func_00211DE0 { extern "C" int NetGetObject(Seg_00211DE0** o, int h); } /* merge_units */
#define NetGetObject mu_func_00211DE0::NetGetObject /* merge_units */



#if 0 /* merge_units */
Self_00211DE0* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00211DE0 { extern "C" Self_00211DE0* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00211DE0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


void cPathedGOBJ_TeleportToPathPoint(Self_00211DE0* o, int v);
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct Busy_00211DE0 {
    Busy_00211DE0() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    __declspec(weak) __declspec(DROPDTOR) ~Busy_00211DE0() { cDME_m_bInCallback = 0; }
};
static inline void ReleaseD0_00211DE0(Self_00211DE0* self)
{
    Shm_00211DE0* p = self->pD0;
    if (p) {
        if (p->bC) {
            NetFreeObject(GameGOBJ_GetNetGlobal_211DA0());
        } else {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004A4550, REGION_KSEL(REGION_SEL(0xB83, 0xB87), 0xB87));
        }
        self->pD0 = 0;
    }
}
extern "C" void cElevatorGOBJ_ElevatorCreationCallback(void* unused, int h)
{
    Busy_00211DE0 busy;
    Seg_00211DE0* seg;
    int id[1];
    Shm_00211DE0* p;
    Self_00211DE0* o;
    if (!NetGetObject(&seg, h)) {
        p = seg->p1C;
        id[0] = p->h10 | (p->hE << 16);
        o = nGobjManager_LookupGOBJ_cObjectIdR(id);
        if (o) {
            {
                Shm_00211DE0* old = o->p128;
                if (old && p) {
                    AllocGuard g;
                    cMemMan_Deallocate(0, old, REGION_KSEL(REGION_SEL("gamegobj.hh", "GameGOBJ.hh"), "GameGOBJ.hh"), 0x247);
                }
            }
            o->p128 = p;
            if (o->pD0 && p) {
                p->f4 = o->pD0->f4;
                p->f0 = o->pD0->f0;
                ReleaseD0_00211DE0(o);
            }
            o->pD0 = p;
            if (p->f20 != o->pD0->f0)
                cPathedGOBJ_TeleportToPathPoint(o, p->f20);
            o->p128->f1C = h;
            o->p128->bC = 1;
            o->b14 = 0;
            o->f10 = p->f18;
            cNetObj_AddSystem(p->f18, p->f14, o);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bInCallback /* merge_units */
#undef NetGetObject /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_00211DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211DE0 */

/* merge_units: begin cElevatorGOBJ_ElevatorDeleteCallback */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(int *);
#endif /* merge_units */

#if 0 /* merge_units */
int NetGetObject(void **);
#endif /* merge_units */


#if 0 /* merge_units */
extern unsigned char cDME_m_bInCallback;
#endif /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */


#define CLR_(b, o) { (void)*(volatile int*)((char*)(b) + (o)); F_(b, o, int) = 0; }
#pragma push
#pragma opt_common_subs off
void cElevatorGOBJ_ElevatorDeleteCallback(void) { extern int nGobjManager_LookupGOBJ_cObjectIdR(int *); extern int NetGetObject(void **); /* merge_units */
    struct { char pad[0x14]; int id[1]; int buf[2]; } sl;
    int temp_v0;
    int temp_v0_2;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject((void**)sl.buf) == 0) {
        temp_v0 = F_(sl.buf[0], 0x1C, int);
        sl.id[0] = F_(temp_v0, 0x10, unsigned short) | (F_(temp_v0, 0xE, unsigned short) << 0x10);
        temp_v0_2 = nGobjManager_LookupGOBJ_cObjectIdR(sl.id);
        if (temp_v0_2 != 0) {
            CLR_(temp_v0_2, 0xD0);
            CLR_(temp_v0_2, 0x128);
        }
    }
    cDME_m_bInCallback = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00212040(void) {}
#undef cDME_m_bInCallback /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cElevatorGOBJ_ElevatorDeleteCallback */

/* merge_units: begin func_002120D0 */
#pragma push /* merge_units */
typedef struct Prm_002120D0 { int priority; int count; int flags; unsigned char attr; } Prm_002120D0;
typedef struct Rec_002120D0 { int x0; int x4; char pad8[4]; unsigned char xC; char padD[0x20 - 0xD]; int x20; int x24; int x28; int x2C; } Rec_002120D0;
extern char D_004A4580[];
extern int NetRegisterObjectStart(void);
extern int NetObjectField(int* out, int off, int size, int count, int type, Prm_002120D0* prm);
extern int NetRegisterStructure(int* out, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int handle, void* f1, void* f2, void* f3);
extern unsigned char cPathedGOBJ_RegisterPathedGobj(Rec_002120D0* r);
#if 0 /* merge_units */
extern void cElevatorGOBJ_ElevatorCreationCallback(void);
#endif /* merge_units */


extern void cElevatorGOBJ_ElevatorUpdateCallback(void);
extern void cElevatorGOBJ_ElevatorDeleteCallback(void);
void cElevatorGOBJ_InitNet(void)
{ extern void cElevatorGOBJ_ElevatorCreationCallback(void); /* merge_units */
    int db;
    int handle;
    Prm_002120D0 prm;
    Rec_002120D0 rec;
    Rec_002120D0* r;
    int* p24 = &rec.x24;
    int* p2C = &rec.x2C;
    rec.x0 = 0;
    rec.x4 = 0;
    rec.xC = 0;
    rec.x20 = 0;
    *p24 = 0;
    rec.x28 = 0;
    *p2C = 0;
    prm.priority = 500;
    prm.count = 1;
    prm.attr = 0x40;
    prm.flags = 0;
    if (NetRegisterObjectStart() == 0 &&
        cPathedGOBJ_RegisterPathedGobj(&rec) &&
        (r = &rec, NetObjectField(&db, (char*)&rec.x20 - (char*)r, 4, 4, 1, &prm) == 0) &&
        NetObjectField(&db, (char*)p24 - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetObjectField(&db, (char*)p2C - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetRegisterStructure(&handle, D_004A4580, 0x30) == 0) {
        D_004F5478 = handle;
        NetRegisterRemoteObjectCallback(handle, cElevatorGOBJ_ElevatorCreationCallback, cElevatorGOBJ_ElevatorUpdateCallback, cElevatorGOBJ_ElevatorDeleteCallback);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002120D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002120D0 */

/* merge_units: begin func_00212210 */
#pragma push /* merge_units */
extern int cPathedGOBJ_CreatePathedGobjInfo(Mover* obj);

int cPathedGOBJ_InitNetwork(Mover* obj) {
    return cPathedGOBJ_CreatePathedGobjInfo(obj);
}
static inline void merge_flush_func_00212210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212210 */
