/*
 * SFOGame/Source/GameGOBJ: 5 files, 00212220-002128A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00212220 */
#pragma push /* merge_units */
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
extern unsigned char D_005721D0;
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

int func_00211DA0(void);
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
    if (g_IsMultiplayer)
        ok = D_005721C0;
    else
        ok = 1;
    if (!ok || !D_005721D0) {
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
                NetFreeObject(func_00211DA0());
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
extern char D_004F5450[];
extern void* const D_004DAE90[];
extern int D_004F5488;
extern unsigned char D_005723C8;
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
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
struct Guard_212540 { Guard_212540() { if (!D_005723C8) D_005723C8 = 1; } __declspec(weak) __declspec(GUARD_212540_DTOR) ~Guard_212540() { D_005723C8 = 0; } };
extern "C" void cPathedGOBJ_PathedGobjUpdateCallback(void* a0, void* a1, int type)
{
    Guard_212540 g;
    Notice_00212540 n;
    Notice_00212540 m;
    Src_00212540* src;
    int id;
    if (D_004F5488 == type) {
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
                            cMessage_ctor_cMessageNameR(&m, D_004F5450); m.vtable = ((char*)D_004DAE90); m.kind = 1; m.arg = idx;
                            QueueMessage_cMessageR_cSystemP_int(&m, o, 0); m.vtable = ((char*)D_004DAE90); cMessage_dtor(&m, 0); }
                    }
                    { o->bDC = 0;
                        cMessage_ctor_cMessageNameR(&n, D_004F5450);
                        n.vtable = ((char*)D_004DAE90);
                        n.kind = 1;
                        n.arg = 0;
                        QueueMessage_cMessageR_cSystemP_int(&n, o, 0);
                        n.vtable = ((char*)D_004DAE90);
                        cMessage_dtor(&n, 0);
                    }
                }
            }
        }
    }
}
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
int func_00211DA0();
#endif /* merge_units */
#define func_00211DA0() (func_00211DA0()) /* merge_units */
                                
#if 0 /* merge_units */
int NetGetObject(void **, int);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */
                    
int NetFreeObject(int);                               
#if 0 /* merge_units */
extern char D_004A4550;
#endif /* merge_units */
#define D_004A4550 (*(char*)&D_004A4550) /* merge_units */

extern unsigned char g_ProfileLockEnabled;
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

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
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
                        NetFreeObject(func_00211DA0());
                    } else {
                        if (g_ProfileLockEnabled != 0) {
                            Alloc_Lock(9);
                        }
                        g_ProfileLockDepth += 1;
                        cMemMan_Deallocate(0, temp_s3, &D_004A4550, REGION_KSEL(REGION_SEL(0xB83, 0xb87), 0xb87));
                        if (g_ProfileLockEnabled != 0) {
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
    D_005723C8 = 0;
}
#pragma pop
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef func_00211DA0 /* merge_units */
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

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
    }
    if (NetGetObject(sl.f18) == 0) {
        temp_v0 = F_(sl.f18[0], 0x1C, int);
        sl.f14 = F_(temp_v0, 0x10, unsigned short) | (F_(temp_v0, 0xE, unsigned short) << 0x10);
        temp_v0_2 = nGobjManager_LookupGOBJ_cObjectIdR(&sl.f14);
        if (temp_v0_2 != NULL) {
            (void)*(volatile int*)((char*)temp_v0_2 + 0xD0); F_(temp_v0_2, 0xD0, int) = 0;
        }
    }
    D_005723C8 = 0;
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
extern int cPathedGOBJ_RegisterPathedGobj(NetInit* init);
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
#undef cPathedGOBJ_PathedGobjCreationCallback /* merge_units */
#undef cPathedGOBJ_PathedGobjUpdateCallback /* merge_units */
#undef cPathedGOBJ_PathedGobjDeleteCallback /* merge_units */
static inline void merge_flush_func_00212920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212920 */
