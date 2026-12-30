/*
 * SFOGame/Source/GameGOBJ: 20 files, 00212220-00213A60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00212220 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
}
struct Shm_00212220 { int f0; int f4; int f8; unsigned char bC; char padD; unsigned short hE; unsigned short h10; char pad12[2]; int f14; int f18; int f1C; };
struct Seg_00212220 { char pad[0x1C]; Shm_00212220* p1C; };
struct Self_00212220 { char pad0[0xC]; unsigned int fC; int f10; char pad14[0xCC - 0x14]; int fCC; Shm_00212220* pD0; char padD4[8]; unsigned char bDC; };
extern "C" {
extern unsigned char cDME_m_bNetSync;
extern char D_004A4550[];
extern int D_004F5480;
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(int, char*, char*, int); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (char *)(a1), (a2), (a3))) /* merge_units */


int NetCreateObject(int* h, int a, int b, int c, int d, int e, int f, void* buf, char* name, int size);
#if 0 /* merge_units */
int NetGetObject(Seg_00212220** o, int h);
#endif /* merge_units */
int NetGetObject(...); /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((Seg_00212220 * *)(a0), (int)(a1))) /* merge_units */


int GameGOBJ_GetNetGlobal_211DA0(void);
#if 0 /* merge_units */
void NetFreeObject(int a);
#endif /* merge_units */
int NetFreeObject(int); /* merge_units */
#define NetFreeObject(a0) ((void)NetFreeObject((a0))) /* merge_units */


int cNetObj_GetNetID(void);
void cNetObj_AddSystem(int a, int b, void* c);
}
static inline void* New_00212220(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004A4550, line);
}
extern "C" void cPathedGOBJ_CreatePathedGobjInfo(Self_00212220* self)
{
    int ok;
    if (cDME_m_bIsMultiplayer)
        ok = cDME_m_bIsHost;
    else
        ok = 1;
    if (!ok || !cDME_m_bNetSync) {
        if (!self->pD0) {
            Shm_00212220* p = (Shm_00212220*)New_00212220(0x20, REGION_KSEL(REGION_SEL(0xB37, 0xb3b), 0xb3b));
            if (p) {
                p->f0 = 0;
                p->f4 = 0;
                p->bC = 0;
            }
            self->pD0 = p;
        }
    } else {
        int h;
        Seg_00212220* seg;
        Shm_00212220* p;
        if (NetCreateObject(&h, 1, 3, 0, 0, 0, 0, self->pD0, "PathedGobjInfoObject", D_004F5480))
            return;
        p = self->pD0;
        if (p) {
            if (p->bC) {
                NetFreeObject(GameGOBJ_GetNetGlobal_211DA0());
            } else {
                AllocGuard g;
                cMemMan_Deallocate(0, p, D_004A4550, REGION_KSEL(REGION_SEL(0xB83, 0xb87), 0xb87));
            }
            self->pD0 = 0;
        }
        if (NetGetObject(&seg, h))
            return;
        self->pD0 = seg->p1C;
        self->pD0->bC = 1;
        self->pD0->hE = (self->fC & 0xFF0000) >> 16;
        self->pD0->h10 = self->fC;
        self->pD0->f1C = h;
        if (self->fCC != self->pD0->f8) {
            self->fCC = self->pD0->f8;
            self->bDC = 0;
        }
        self->pD0->f14 = NetLocalId();
        self->pD0->f18 = cNetObj_GetNetID();
        {
            int r = self->f10;
            cNetObj_AddSystem(r, NetLocalId(), self);
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef NetGetObject /* merge_units */
#undef NetFreeObject /* merge_units */
static inline void merge_flush_func_00212220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212220 */

/* merge_units: begin func_00212540 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Notice_00212540 { void* vtable; char base[0x20]; int kind; int arg; char pad2C[4]; } Notice_00212540;
typedef struct Lift_00212540 { int cur; int dir; int target; } Lift_00212540;
typedef struct Obj_00212540 {
    char pad0[0x98]; int count; char pad9C[0xCC - 0x9C]; int fCC; Lift_00212540* lift;
    char padD4[0xDC - 0xD4]; unsigned char bDC; char padDD[3]; int fE0;
} Obj_00212540;
typedef struct Req_00212540 { char pad[8]; int idx; char padC[2]; unsigned short hi; unsigned short lo; } Req_00212540;
typedef struct Src_00212540 { char pad[0x1C]; Req_00212540* req; } Src_00212540;
extern "C" {
extern char cPathedNotice_mName[];
extern void* const cPathedNotice_vtable[];
extern int _pathedGobjInfo_mStopAtFieldIndex;
extern unsigned char cDME_m_bInCallback;
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern Obj_00212540* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
char* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj_00212540 *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */


#if 0 /* merge_units */
extern int NetGetObject(Src_00212540** out);
#endif /* merge_units */
#define NetGetObject(a0) (NetGetObject((Src_00212540 * *)(a0))) /* merge_units */


}
#pragma define_section GUARD_212540_DTOR ".dtors_drop" far_absolute RX
/* scoped busy flag; out-of-line dtor copy is weak and discarded like AllocGuard's */
struct Guard_212540 { Guard_212540() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; } __declspec(weak) __declspec(GUARD_212540_DTOR) ~Guard_212540() { cDME_m_bInCallback = 0; } };
extern "C" void cPathedGOBJ_PathedGobjUpdateCallback(void* a0, void* a1, int type)
{
    Guard_212540 g;
    Notice_00212540 n;
    Notice_00212540 m;
    Src_00212540* src;
    int id;
    if (_pathedGobjInfo_mStopAtFieldIndex == type) {
        if (NetGetObject(&src) == 0) {
            Req_00212540* r = src->req;
            if (r->idx > -1) {
                id = r->lo | (r->hi << 16);
                Obj_00212540* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                if (o) {
                    int idx = r->idx;
                    if (idx >= 0 && idx <= o->count - 1 && o->lift->cur != idx) {
                        o->fE0 = 0;
                        if (o->lift->cur < idx) {
                            o->lift->dir = 1;
                        } else {
                            o->lift->dir = -1;
                        }
                        o->lift->target = idx;
                        o->fCC = idx;
                        { o->bDC = 0;
                            cMessage_ctor_cMessageNameR(&m, cPathedNotice_mName); m.vtable = ((char*)cPathedNotice_vtable); m.kind = 1; m.arg = idx;
                            QueueMessage_cMessageR_cSystemP_int(&m, o, 0); m.vtable = ((char*)cPathedNotice_vtable); cMessage_dtor(&m, 0); }
                    }
                    { o->bDC = 0;
                        cMessage_ctor_cMessageNameR(&n, cPathedNotice_mName);
                        n.vtable = ((char*)cPathedNotice_vtable);
                        n.kind = 1;
                        n.arg = 0;
                        QueueMessage_cMessageR_cSystemP_int(&n, o, 0);
                        n.vtable = ((char*)cPathedNotice_vtable);
                        cMessage_dtor(&n, 0);
                    }
                }
            }
        }
    }
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_00212540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212540 */

/* merge_units: begin func_00212700 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

                                  
int cMemMan_Deallocate(int, char * , char *, int);                      
char * nGobjManager_LookupGOBJ_cObjectIdR(int *);                     
#if 0 /* merge_units */
int GameGOBJ_GetNetGlobal_211DA0();
#endif /* merge_units */
#define GameGOBJ_GetNetGlobal_211DA0() (GameGOBJ_GetNetGlobal_211DA0()) /* merge_units */

                                
#if 0 /* merge_units */
int NetGetObject(void **, int);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */

                    
int NetFreeObject(int);                               
#if 0 /* merge_units */
extern char D_004A4550;
#endif /* merge_units */
extern char D_004A4550 []; /* merge_units */
#define D_004A4550 (*(char*)&D_004A4550) /* merge_units */


extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void cPathedGOBJ_PathedGobjCreationCallback(int d0, int arg1) {
    struct { char pad50[4]; int f54; char * f58[2]; } sl;
    char * temp_s1;
    char * temp_s3;
    char * temp_v0;
    char * temp_v1;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject(sl.f58, arg1) == 0) {
        temp_s1 = (char *)(F_(sl.f58[0], 0x1C, int));
        sl.f54 = F_(temp_s1, 0x10, unsigned short) | (F_(temp_s1, 0xE, unsigned short) << 0x10);
        temp_v0 = (char *)(nGobjManager_LookupGOBJ_cObjectIdR(&sl.f54));
        if (temp_v0 != NULL) {
            temp_v1 = (char *)(F_(temp_v0, 0xD0, int));
            if ((temp_v1 != NULL) && (temp_s1 != NULL)) {
                F_(temp_s1, 0x4, int) = F_(temp_v1, 0x4, int);
                F_(temp_s1, 0x0, int) = F_(F_(temp_v0, 0xD0, int), 0x0, int);
                temp_s3 = (char *)(F_(temp_v0, 0xD0, int));
                if (temp_s3 != NULL) {
                    if (F_(temp_s3, 0xC, unsigned char) != 0) {
                        NetFreeObject(GameGOBJ_GetNetGlobal_211DA0());
                    } else {
                        if (cTimerDisable_m_bEnable != 0) {
                            Alloc_Lock(9);
                        }
                        g_ProfileLockDepth += 1;
                        cMemMan_Deallocate(0, temp_s3, &D_004A4550, REGION_KSEL(REGION_SEL(0xB83, 0xb87), 0xb87));
                        if (cTimerDisable_m_bEnable != 0) {
                            EnableIntc(9);
                        }
                        g_ProfileLockDepth -= 1;
                    }
                    F_(temp_v0, 0xD0, int) = NULL;
                }
            }
            F_(temp_v0, 0xD0, int) = (int)(temp_s1);
            { int one = 1; F_(temp_s1, 0x4, int) = one;
            F_(F_(temp_v0, 0xD0, int), 0x1C, int) = arg1;
            F_(temp_v0, 0x14, signed char) = 0;
            F_(temp_s1, 0xC, unsigned char) = one; }
        }
    }
    cDME_m_bInCallback = 0;
}
#pragma pop
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef GameGOBJ_GetNetGlobal_211DA0 /* merge_units */
#undef NetGetObject /* merge_units */
#undef D_004A4550 /* merge_units */
static inline void merge_flush_func_00212700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212700 */

/* merge_units: begin cPathedGOBJ_PathedGobjDeleteCallback */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(int *);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((int)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */

                     
#if 0 /* merge_units */
int NetGetObject(void **);
#endif /* merge_units */
#define NetGetObject(a0) (NetGetObject((void * *)(a0))) /* merge_units */



#pragma push
#pragma opt_common_subs off
void cPathedGOBJ_PathedGobjDeleteCallback(void) {
    struct { char pad10[4]; int f14; int f18[2]; } sl;
    int temp_v0;
    int temp_v0_2;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject(sl.f18) == 0) {
        temp_v0 = F_(sl.f18[0], 0x1C, int);
        sl.f14 = F_(temp_v0, 0x10, unsigned short) | (F_(temp_v0, 0xE, unsigned short) << 0x10);
        temp_v0_2 = nGobjManager_LookupGOBJ_cObjectIdR(&sl.f14);
        if (temp_v0_2 != NULL) {
            (void)*(volatile int*)((char*)temp_v0_2 + 0xD0); F_(temp_v0_2, 0xD0, int) = 0;
        }
    }
    cDME_m_bInCallback = 0;
}
#pragma pop
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_cPathedGOBJ_PathedGobjDeleteCallback(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPathedGOBJ_PathedGobjDeleteCallback */

/* merge_units: begin func_00212920 */
#pragma push /* merge_units */
typedef struct NetInit { int unk0; int unk4; char pad[4]; unsigned char unkC; char pad2[0x1F]; } NetInit;
extern int NetRegisterObjectStart(void);
#if 0 /* merge_units */
extern int cPathedGOBJ_RegisterPathedGobj(NetInit* init);
#endif /* merge_units */
unsigned char cPathedGOBJ_RegisterPathedGobj(); /* merge_units */
#define cPathedGOBJ_RegisterPathedGobj(...) ((int)cPathedGOBJ_RegisterPathedGobj(__VA_ARGS__)) /* merge_units */

extern int NetRegisterStructure(int* handle, char* name, int n);
extern void NetRegisterRemoteObjectCallback(int handle, void (*a)(), void (*b)(), void (*c)());
#if 0 /* merge_units */
extern void cPathedGOBJ_PathedGobjCreationCallback();
#endif /* merge_units */
#define cPathedGOBJ_PathedGobjCreationCallback(a0, a1) (cPathedGOBJ_PathedGobjCreationCallback((int)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cPathedGOBJ_PathedGobjUpdateCallback();
#endif /* merge_units */
#define cPathedGOBJ_PathedGobjUpdateCallback(a0, a1, a2) (cPathedGOBJ_PathedGobjUpdateCallback((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void cPathedGOBJ_PathedGobjDeleteCallback();
#endif /* merge_units */
#define cPathedGOBJ_PathedGobjDeleteCallback() (cPathedGOBJ_PathedGobjDeleteCallback()) /* merge_units */



/* Initializes the network service, opens the named handle and registers its callbacks. */
void cPathedGOBJ_InitNet(void)
{
    NetInit init;
    int handle;
    init.unk0 = 0;
    init.unk4 = 0;
    init.unkC = 0;
    if (NetRegisterObjectStart())
        return;
    if (!cPathedGOBJ_RegisterPathedGobj(&init))
        return;
    if (NetRegisterStructure(&handle, "NetPathedGobj", 0x20))
        return;
    D_004F5480 = handle;
    NetRegisterRemoteObjectCallback(handle, cPathedGOBJ_PathedGobjCreationCallback, cPathedGOBJ_PathedGobjUpdateCallback, cPathedGOBJ_PathedGobjDeleteCallback);
}
#undef cPathedGOBJ_RegisterPathedGobj /* merge_units */
#undef cPathedGOBJ_PathedGobjCreationCallback /* merge_units */
#undef cPathedGOBJ_PathedGobjUpdateCallback /* merge_units */
#undef cPathedGOBJ_PathedGobjDeleteCallback /* merge_units */
static inline void merge_flush_func_00212920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212920 */

/* merge_units: begin func_002129A0 */
#pragma push /* merge_units */
typedef struct Prm_002129A0 { int priority; int count; int flags; unsigned char attr; } Prm_002129A0;
typedef struct Rec_002129A0 { char pad0[0x8]; int x8; char padC[2]; short xE; short x10; char pad12[2]; int x14; int x18; } Rec_002129A0;
extern int NetObjectField(int* out, int off, int size, int count, int type, Prm_002129A0* prm);
unsigned char cPathedGOBJ_RegisterPathedGobj(Rec_002129A0* r)
{
    Prm_002129A0 prm;
    int db;
    unsigned char ok;
    int e;
    prm.priority = 500;
    ok = 0;
    prm.count = 1;
    prm.attr = 0x40;
    prm.flags = 0;
    if (NetObjectField(&db, (char*)&r->x14 - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetObjectField(&db, (char*)&r->x18 - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetObjectField(&db, (char*)&r->xE - (char*)r, 2, 3, 1, &prm) == 0 &&
        (e = NetObjectField(&db, (char*)&r->x10 - (char*)r, 2, 3, 1, &prm)) == 0) {
        if (!e) {
            e = NetObjectField(&db, (char*)&r->x8 - (char*)r, 4, 4, 1, &prm);
            _pathedGobjInfo_mStopAtFieldIndex = db;
            if (!e)
                ok = 1;
        }
    }
    return ok;
}
static inline void merge_flush_func_002129A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002129A0 */

/* merge_units: begin func_00212AD0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void cSoundGOBJ_NextFrame(void) {
}
static inline void merge_flush_func_00212AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212AD0 */

/* merge_units: begin func_00212AE0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "vslot_pad.h"

typedef struct Str_00212AE0 { char d[0x9C]; } Str_00212AE0;
typedef struct {
    void* vt;
    char pad4[0x74];
    Str_00212AE0 s78;
    Str_00212AE0 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_00212AE0;
typedef struct SndObj_00212AE0 {
    char pad0[0x60]; char preset[0x1F0 - 0x60]; unsigned char playing; unsigned char active; unsigned char local;
} SndObj_00212AE0;
extern int g_LocalPlayer;
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern int QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00212AE0* e, void* preset, void* owner);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(void*, void*, void*); /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cFileMan_dtor(void* s, short flag);
extern void cGOBJ_Deactivate(SndObj_00212AE0* self, int arg);
void cSoundGOBJ_Deactivate(SndObj_00212AE0* self, int arg)
{
    Snd2_00212AE0 c;
    if (self->active) {
        SndObj_00212AE0* owner;
        if (self->local)
            owner = self;
        else if (g_LocalPlayer)
            owner = 0;
        else
            owner = self;
        cStopSoundMsg_ctor_cSndFxR_cGOBJP(&c, self->preset, owner);
        QueueMessage_cMessageR_cSystemP_int(&c, gGameSystem, 1);
        c.vt = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(&c.s114, -1);
        cFileMan_dtor(&c.s78, -1);
        cMessage_dtor(&c, 0);
        self->playing = 0;
    }
    cGOBJ_Deactivate(self, arg);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
static inline void merge_flush_func_00212AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212AE0 */

/* merge_units: begin func_00212BB0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char **, char *, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */


                         
int cGOBJ_Activate(char * , int);                       
int cPlaySoundMsg_ctor_cSndFxR(char **, char * , char * );  
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


                           
#if 0 /* merge_units */
void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


                            
#if 0 /* merge_units */
extern char D_004DAE30;
#endif /* merge_units */
extern char D_004DAE30 []; /* merge_units */
#define D_004DAE30 (*(char*)&D_004DAE30) /* merge_units */

#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



void gameSound_MultiplayerFlag_1C6700(); /* gsynth: address taken */

#pragma opt_common_subs off
void cSoundGOBJ_Activate(char * arg0, int arg1) {
    struct { char * f30[8]; signed char f50[88]; int fA8[39]; int f144[43]; } sl;
    char * var_a2;

    if (F_(arg0, 0x1F1, unsigned char) != 0) {
        var_a2 = NULL;
        if (F_(arg0, 0x1F2, unsigned char) != 0) {
            var_a2 = arg0;
        }
        if (F_(arg0, 0x1F0, unsigned char) == 0) {
            F_(arg0, 0x1F0, unsigned char) = 1U;
            cPlaySoundMsg_ctor_cSndFxR(sl.f30, arg0 + 0x60, var_a2);
            if (&gameSound_MultiplayerFlag_1C6700 == NULL) {
                sl.f50[0] = 1;
            }
            QueueMessage_cMessageR_cSystemP_int(sl.f30, &gGameSystem, 1);
            sl.f30[0] = &D_004DAE30;
            cFileMan_dtor(sl.f144, -1);
            cFileMan_dtor(sl.fA8, -1);
            cMessage_dtor(sl.f30, 0);
        }
    }
    cGOBJ_Activate(arg0, arg1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef D_004DAE30 /* merge_units */
#undef gGameSystem /* merge_units */
static inline void merge_flush_func_00212BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212BB0 */

/* merge_units: begin func_00212C80 */
#pragma push /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
typedef struct Str_00212C80 { char d[0x9C]; } Str_00212C80;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00212C80 s78;
    Str_00212C80 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_00212C80;
typedef struct {
    void* vt;
    char pad4[0x74];
    Str_00212C80 s78;
    Str_00212C80 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_00212C80;
typedef struct SndObj_00212C80 {
    char pad0[0x60]; char preset[0x1F0 - 0x60]; unsigned char playing; char pad1F1; unsigned char local;
} SndObj_00212C80;
extern int cGOBJTriggerEventMsg_mName;
extern int nMSGLIB_cEnableMsg_mName;
extern int nMSGLIB_cDisableMsg_mName;
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 (*(char (*)[])&D_004DAE30) /* merge_units */



extern int* cMessage_Name(void* ev);
#if 0 /* merge_units */
extern int cPlaySoundMsg_ctor_cSndFxR(Snd_00212C80* e, void* preset, void* owner);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */



#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00212C80* e, void* preset, void* owner);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((void *)(a0), (a1), (a2))) /* merge_units */



extern void gameSound_MultiplayerFlag_1C6700();
extern int cGOBJ_HandleMessage(SndObj_00212C80* self, void* ev);
static inline SndObj_00212C80* Owner_00212C80(SndObj_00212C80* o) { return o->local ? o : 0; }
static inline void Play_00212C80(SndObj_00212C80* self, Snd_00212C80* s)
{
    SndObj_00212C80* owner = Owner_00212C80(self);
    if (!self->playing) {
        self->playing = 1;
        cPlaySoundMsg_ctor_cSndFxR(s, self->preset, owner);
        if (!gameSound_MultiplayerFlag_1C6700)
            s->flag = 1;
        QueueMessage_cMessageR_cSystemP_int(s, gGameSystem, 1);
        s->vt = D_004DAE30;
        cFileMan_dtor(&s->s114, -1);
        cFileMan_dtor(&s->s78, -1);
        cMessage_dtor(s, 0);
    }
}
int cSoundGOBJ_HandleMessage(SndObj_00212C80* self, void* ev)
{
    Snd_00212C80 a;
    Snd_00212C80 b;
    Snd2_00212C80 c;
    int t = *cMessage_Name(ev);
    if (t == cGOBJTriggerEventMsg_mName) {
        Play_00212C80(self, &a);
        return 1;
    }
    t = *cMessage_Name(ev);
    if (t == nMSGLIB_cEnableMsg_mName) {
        if (!self->local) {
            Play_00212C80(self, &b);
            return 1;
        }
    } else {
        t = *cMessage_Name(ev);
        if (t == nMSGLIB_cDisableMsg_mName && !self->local) {
            SndObj_00212C80* owner;
            if (self->local)
                owner = self;
            else if (g_LocalPlayer)
                owner = 0;
            else
                owner = self;
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&c, self->preset, owner);
            QueueMessage_cMessageR_cSystemP_int(&c, gGameSystem, 1);
            c.vt = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&c.s114, -1);
            cFileMan_dtor(&c.s78, -1);
            cMessage_dtor(&c, 0);
            self->playing = 0;
            return 1;
        }
    }
    return cGOBJ_HandleMessage(self, ev);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef D_004DAE30 /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
static inline void merge_flush_func_00212C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212C80 */

/* merge_units: begin func_00212EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
/* undocumented mwcc pragma: keeps the temp handle copy as addiu+lw 0(reg) like retail */
#pragma opt_prelinearize off
struct V4 { float x, y, z, w; };
struct Mtx { V4 r[4]; };
struct H_212EE0 { int v; };
struct HT_212EE0 { int v; HT_212EE0() { v = -1; } };
struct Act_212EE0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_212EE0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
    char pad187[9];
};
struct Node_212EE0 { int a; int b; int c; };
struct Reader { int version; int a, b; char* cur; };
struct SoundGOBJ {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void Enable(int); VPAD8(d) VPAD2(e) VPAD1(f) virtual void SetMatrix(Mtx*, int);
    char p4[8]; int id; char p10[8]; Node_212EE0* node; char p1c[0x60 - 0x1C];
    Act_212EE0 snd;
    unsigned char b1F0; unsigned char type; unsigned char b1F2;
};
extern "C" {
extern char D_004F54B8[], D_004DAF30[], D_0049C088[];
void cGOBJ_ctor(SoundGOBJ*, int*, int, void*);
void cFileMan_ctor_void(void* m);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

void cScriptVars_initScriptlet(Node_212EE0* n, char* name);
void cMatrix_SetAxes(Mtx* m, V4* a, V4* b, V4* c);
void cMatrix_SetTranslation(Mtx* m, V4* t);
void cSndFx_SetSndFx(void* action, int kind, char* name, void* a, int b);
void cGOBJ_DestroyXform(SoundGOBJ*);
int nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(int, SoundGOBJ*, int, int);
}
static inline int Read(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(Reader* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF(Reader* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void Align(Reader* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline void ReadV(Reader* r, V4* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x; v->y = y; v->z = z; v->w = w;
}
#pragma push
//#pragma opt_propagation off
extern "C" SoundGOBJ* cSoundGOBJ_ctor(SoundGOBJ* obj, Reader* r, unsigned char type)
{
    int regions[0x100];
    int ids[0x100];
    V4 r0, r1, r2, pos;
    Mtx m;
    int hi, lo, n, i, ver;
    char* name;
    char* tag;
    Act_212EE0* p;
    int gid = -1;
    cGOBJ_ctor(obj, &gid, 0xB, D_004F54B8);
    *(void**)obj = D_004DAF30;
    p = &obj->snd;
    obj->snd.h24.v = -2;
    obj->snd.w20 = 0;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    p->h24 = *(H_212EE0*)&HT_212EE0();
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    ReadInt(r, &hi);
    ReadInt(r, &lo);
    name = r->cur;
    while (*r->cur++) ;
    Align(r);
    tag = r->cur;
    while (*r->cur++) ;
    if (tag) {
        if (!obj->node) {
            Node_212EE0* nd;
            {
                AllocGuard g;
                nd = (Node_212EE0*)cMemMan_Allocate(0, 12, D_0049C088, 0x49);
            }
            if (nd) { nd->a = 0; nd->b = 0; nd->c = -1; }
            obj->node = nd;
        }
        cScriptVars_initScriptlet(obj->node, tag);
    }
    Align(r);
    ReadV(r, &pos, 1.0f);
    ReadV(r, &r0, 0.0f);
    ReadV(r, &r1, 0.0f);
    ReadV(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &pos);
    obj->id = lo | (hi << 16);
    n = Read(r);
    for (i = 0; i < n; i++) {
        ReadInt(r, &regions[i]);
        ReadInt(r, &ids[i]);
    }
    obj->type = type;
    obj->b1F2 = *(unsigned char*)r->cur;
    r->cur++;
    Align(r);
    ver = 0;
    if (r->version > 0x34) ver = Read(r);
    cSndFx_SetSndFx(&obj->snd, ver, name, obj, 0);
    cGOBJ_DestroyXform(obj);
    obj->SetMatrix(&m, 0);
    obj->Enable(1);
    for (i = 0; i < n; i++) {
        if (regions[i] != -1 && ids[i] != -1) {
            int c = nGobjManager_LookupGOBJ_int_int(regions[i], ids[i]);
            if (c) cTerrain_AddActivation(c, obj, 1, c);
        }
    }
    obj->b1F0 = 0;
    return obj;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00212EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212EE0 */

/* merge_units: begin func_002135C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct LuStr { char d[0x9C]; } LuStr;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    LuStr s78;
    LuStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) LuSnd;
typedef struct LuMsg { void* vtable; char base[0x20]; int kind; int arg; } LuMsg;
struct LuShm { int f0; int f4; };
struct LuSeg { char pad[0x1C]; LuShm* p1C; };
struct LuCtl { int f0; char pad4[0x1C]; int f20; char pad24[4]; int f28; };
struct LuQ { __int128 q; LuQ() {} LuQ(const LuQ& o) { const LuQ* s = &o; LuQ* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); } };
struct LuSub {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0x40 - 4];
    LuQ pos;
    unsigned char f50;
};
struct LuIt { void** p; };
struct LuVec;
struct Lift {
    VPAD32(a)
    virtual void Refresh();
    char pad4[8];
    int fC;
    char pad10[0x50 - 0x10];
    LuSub* sub;
    char pad54[0x70 - 0x54];
    int f70;
    char pad74[0xDC - 0x74];
    unsigned char fDC;
    char padDD[3];
    int fE0;
    char padE4[0x128 - 0xE4];
    LuCtl* ctl;
    int floors[5];
    int nFloors;
    char pad144[0x2E0 - 0x144];
    char preset2[0x470 - 0x2E0];
    char preset1[0x790 - 0x470];
    LuShm* shm;
};
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern int D_004F54A0;
extern int D_0048AAE8;
extern char D_004A44D0[];
extern char D_004A44F0[];
extern char cElevatorNotice_mName[];
extern char cElevatorNotice_vtable[];
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 (*(char (*)[])&D_004DAE30) /* merge_units */



int cDME_GetTime(int a);
#if 0 /* merge_units */
int NetGetObject(LuSeg** o, int h);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((LuSeg * *)(a0), (int)(a1))) /* merge_units */

void printf(char* s, int h, int n);
void NetReleaseObjectPrivateOwnership(int h);
void* nGobjManager_GetGOBJList(void);
LuVec* cObjList_cGOBJPtr_GetList(void* arr);
void cArray_cGOBJPtr_End(LuIt* out, LuVec* v);
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(LuIt* out, LuIt* in);
void cPathedGOBJ_NextFrame(Lift* l, float dt);
#if 0 /* merge_units */
int cElevatorGOBJ_DoorsAreOpen(Lift* l);
#endif /* merge_units */
int cElevatorGOBJ_DoorsAreOpen(cElevatorGOBJ* lift); /* merge_units */
#define cElevatorGOBJ_DoorsAreOpen(a0) (cElevatorGOBJ_DoorsAreOpen((cElevatorGOBJ *)(a0))) /* merge_units */

int cElevatorGOBJ_DoorsAreClosed(Lift* l);
#if 0 /* merge_units */
void cElevatorGOBJ_CloseDoors(Lift* l);
#endif /* merge_units */
unsigned char cElevatorGOBJ_CloseDoors(void* lift); /* merge_units */
#define cElevatorGOBJ_CloseDoors(a0) ((void)cElevatorGOBJ_CloseDoors((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cElevatorGOBJ_OpenDoors(Lift* l);
#endif /* merge_units */
struct Lift_f3; /* merge_units */
unsigned char cElevatorGOBJ_OpenDoors(Lift_f3* l); /* merge_units */
#define cElevatorGOBJ_OpenDoors(a0) ((void)cElevatorGOBJ_OpenDoors((Lift_f3 *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cElevatorGOBJ_DoorlessArrive(Lift* l);
#endif /* merge_units */
struct Lift_00213B20; /* merge_units */
void cElevatorGOBJ_DoorlessArrive(Lift_00213B20* l); /* merge_units */
#define cElevatorGOBJ_DoorlessArrive(a0) (cElevatorGOBJ_DoorlessArrive((Lift_00213B20 *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cElevatorGOBJ_EnableCallboxes(Lift* l);
#endif /* merge_units */
void cElevatorGOBJ_EnableCallboxes(void*); /* merge_units */
#define cElevatorGOBJ_EnableCallboxes(a0) (cElevatorGOBJ_EnableCallboxes((void *)(a0))) /* merge_units */

void cElevatorGOBJ_SeekFloor(Lift* l, int floor, int a2, int a3);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(LuMsg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

int QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
int cPlaySoundMsg_ctor_cSndFxR(LuSnd* e, void* preset, Lift* l);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */



void* cFileMan_dtor(void* s, short flag);


}
static inline bool LuIsHost(void) { unsigned char r; if (cDME_m_bIsMultiplayer) r = cDME_m_bIsHost; else r = true; return r; }
static inline LuShm* LuCreate(void)
{
    int h;
    LuSeg* seg;
    LuShm* r = 0;
    if (!LuIsHost() || !cDME_m_bNetSync) return 0;
    {
        if (!NetCreateObject(&h, 2, 3, 0, 0, 0, 0, 0, D_004A44D0, D_0048AAE8)) {
            if (!NetGetObject(&seg, h)) {
                r = seg->p1C;
                r->f4 = h;
                printf(D_004A44F0, h, 8);
            }
        }
    }
    return r;
}
static inline void LuGetEnd(LuIt* o, LuVec* v) { LuIt te; cArray_cGOBJPtr_End(&te, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &te); }
extern "C" void cElevatorGOBJ_NextFrame(Lift* l, float dt)
{
    LuIt it;
    if (cDME_m_bIsMultiplayer && LuIsHost()) {
        if (!l->shm && D_004F54A0 < cDME_GetTime(1)) {
            l->shm = LuCreate();
            if (l->shm) {
                int id = l->fC;
                l->shm->f0 = id;
                NetReleaseObjectPrivateOwnership(l->shm->f4);
            }
            D_004F54A0 = cDME_GetTime(1) + 500;
        }
    }
    LuGetEnd(&it, cObjList_cGOBJPtr_GetList(nGobjManager_GetGOBJList()));
    LuSub* s = l->sub;
    if (s->f50) s->Sync();
    LuQ p = s->pos;
    l->Refresh();
    cPathedGOBJ_NextFrame(l, dt);
    LuCtl* c = l->ctl;
    switch (c->f28) {
    case 0:
        if (c->f20 != c->f0) c->f28 = 1;
        break;
    case 1:
        if (!l->fDC) break;
        if (c->f20 != c->f0) {
            if (l->f70 > 0 && cElevatorGOBJ_DoorsAreOpen(l)) {
                cElevatorGOBJ_CloseDoors(l);
                break;
            }
            if (!cElevatorGOBJ_DoorsAreClosed(l) && l->f70 > 0) break;
            {
                LuSnd ev1;
                LuSnd ev2;
                cPlaySoundMsg_ctor_cSndFxR(&ev1, l->preset1, l);
                ev1.flag = 1;
                cPlaySoundMsg_ctor_cSndFxR(&ev2, l->preset2, l);
                ev2.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&ev1, gGameSystem, 1);
                QueueMessage_cMessageR_cSystemP_int(&ev2, gGameSystem, 1);
                l->fDC = 0;
                l->fE0 = 0;
                ev2.vt = D_004DAE30;
                cFileMan_dtor(&ev2.s114, -1);
                cFileMan_dtor(&ev2.s78, -1);
                cMessage_dtor(&ev2, 0);
                ev1.vt = D_004DAE30;
                cFileMan_dtor(&ev1.s114, -1);
                cFileMan_dtor(&ev1.s78, -1);
                cMessage_dtor(&ev1, 0);
            }
            break;
        }
        if (l->f70 <= 0) cElevatorGOBJ_DoorlessArrive(l);
        if (l->f70 > 0 && cElevatorGOBJ_DoorsAreClosed(l)) {
            if (!cDME_m_bIsMultiplayer || LuIsHost()) {
                LuMsg msg;
                LuMsg* m = &msg;
                cMessage_ctor_cMessageNameR(m, cElevatorNotice_mName);
                m->vtable = cElevatorNotice_vtable;
                m->kind = 0;
                m->arg = 0;
                QueueMessage_cMessageR_cSystemP_int(m, l, 0);
                msg.vtable = cElevatorNotice_vtable;
                cMessage_dtor(m, 0);
            }
            cElevatorGOBJ_OpenDoors(l);
            break;
        }
        if (!cElevatorGOBJ_DoorsAreOpen(l) && l->f70 > 0) break;
        l->ctl->f28 = 0;
        cElevatorGOBJ_EnableCallboxes(l);
        {
            int f = -1;
            if (l->nFloors) {
                l->nFloors--;
                f = l->floors[l->nFloors];
            }
            if (f != -1) cElevatorGOBJ_SeekFloor(l, f, 1, 0);
        }
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DAE30 /* merge_units */
#undef NetGetObject /* merge_units */
#undef cElevatorGOBJ_DoorsAreOpen /* merge_units */
#undef cElevatorGOBJ_CloseDoors /* merge_units */
#undef cElevatorGOBJ_OpenDoors /* merge_units */
#undef cElevatorGOBJ_DoorlessArrive /* merge_units */
#undef cElevatorGOBJ_EnableCallboxes /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_002135C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002135C0 */

/* merge_units: begin func_00213A60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cElevatorNotice_dtor, cElevatorNotice_vtable, cMessage_dtor)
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
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 (*(char (*)[])&D_004DAE30) /* merge_units */

#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(LdSnd2_00213B20* e, void* action, Lift_00213B20* l);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((void *)(a0), (a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void cElevatorGOBJ_EnableCallboxes(Lift_00213B20* l);
#endif /* merge_units */
#define cElevatorGOBJ_EnableCallboxes(a0) (cElevatorGOBJ_EnableCallboxes((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(LdMsg_00213B20* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(LdSnd_00213B20* e, void* preset, Lift_00213B20* l);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) ((void)cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */

void cElevatorGOBJ_DoorlessArrive(Lift_00213B20* l)
{
    LdSnd_00213B20 ev;
    LdSnd2_00213B20 ev1;
    LdMsg_00213B20 msg;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev1, l->action, l);
    QueueMessage_cMessageR_cSystemP_int(&ev1, gGameSystem, 1);
    ev1.vt = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&ev1.s114, -1);
    cFileMan_dtor(&ev1.s78, -1);
    cMessage_dtor(&ev1, 0);
    cPlaySoundMsg_ctor_cSndFxR(&ev, l->preset, l);
    ev.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
    if (!cDME_m_bIsMultiplayer || (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        cMessage_ctor_cMessageNameR(&msg, cElevatorNotice_mName);
        msg.vtable = cElevatorNotice_vtable;
        msg.kind = 0;
        msg.arg = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, l, 0);
        msg.vtable = cElevatorNotice_vtable;
        cMessage_dtor(&msg, 0);
    }
    cElevatorGOBJ_EnableCallboxes(l);
    ev.vt = D_004DAE30;
    cFileMan_dtor(&ev.s114, -1);
    cFileMan_dtor(&ev.s78, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DAE30 /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef cElevatorGOBJ_EnableCallboxes /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_00213B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213B20 */

/* merge_units: begin func_00213C70 */
#pragma push /* merge_units */
typedef struct LiftMsg_f4 { void* vt; char base[0x1C]; unsigned char action; char pad21[3]; int floor; unsigned char locked; char pad29[3]; } LiftMsg_f4;
typedef struct Lift_f4 { char pad[0x10]; int transport; char pad14[0xF8]; int nfloors; int* locks; } Lift_f4;
extern char cNetLockElevatorMsg_mName[];
extern void cMessage_getSOBJClassId();
extern void cNetLockElevatorMsg_Pack();
#if 0 /* merge_units */
extern void cNetLockElevatorMsg_dtor();
#endif /* merge_units */
void* cNetLockElevatorMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cNetLockElevatorMsg_Clone();
void * const cNetLockElevatorMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetLockElevatorMsg_dtor, (void*)cNetLockElevatorMsg_Clone, (void*)cNetLockElevatorMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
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
            cMessage_ctor_cMessageNameR(&msg, cNetLockElevatorMsg_mName);
            msg.vt = ((char*)cNetLockElevatorMsg_vtable);
            msg.floor = i;
            msg.locked = 1;
            msg.action = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->transport, &msg, 0, (int)(void*)dest);
            msg.vt = ((char*)cNetLockElevatorMsg_vtable);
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

DEFINE_VTABLE_BASE_DTOR_PV(cNetLockElevatorMsg_dtor, cNetLockElevatorMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00213D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213D60 */

/* merge_units: begin func_00213DC0 */
#pragma push /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define D_004DAE30 (*(char (*)[])&D_004DAE30) /* merge_units */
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
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) ((void)cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */


unsigned char cElevatorGOBJ_OpenDoors(Lift_f3* l)
{
    LdSnd_f3 ev;
    LdMsg_f3 msg;
    unsigned char r;
    if (cElevatorGOBJ_InsideDoorsAreClosed(l)) {
        r = cElevatorGOBJ_ToggleInsideDoors(l);
        if (r) {
            cMessage_ctor_cMessageNameR(&msg, cElevatorNotice_mName);
            msg.vtable = cElevatorNotice_vtable;
            msg.kind = 2;
            msg.arg = 0;
            QueueMessage_cMessageR_cSystemP_int(&msg, l, 0);
            msg.vtable = cElevatorNotice_vtable;
            cMessage_dtor(&msg, 0);
        }
        cPlaySoundMsg_ctor_cSndFxR(&ev, l->preset, l);
        ev.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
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
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef D_004DAE30 /* merge_units */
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
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */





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
            cMessage_ctor_cMessageNameR(&msg, cElevatorNotice_mName);
            msg.vtable = cElevatorNotice_vtable;
            msg.f24 = 3;
            msg.f28 = 0;
            QueueMessage_cMessageR_cSystemP_int(&msg, lift, 0);
            msg.vtable = cElevatorNotice_vtable;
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
