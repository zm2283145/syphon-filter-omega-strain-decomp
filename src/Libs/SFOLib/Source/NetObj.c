/*
 * Libs/SFOLib/Source/NetObj: 14 files, 003FA8B0-003FB4B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FA8B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_tree_pair_int_value_compare_begin_void_2(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
#pragma pop /* merge_units */
/* merge_units: end func_003FA8B0 */

/* merge_units: begin func_003FA8C0 */
#pragma push /* merge_units */
typedef struct MapEntry { int key; int handler; int context; unsigned char flag; char pad2[3]; int b; } MapEntry;

extern char cNetObj_m_MapOfNetObjs[];
extern MapEntry* std_tree_pair_int_value_compare_find_or_insert(void* map, int* key);

/* Looks up key in the global map and stores a, b and flag in the entry. */
void cNetObj_AddHumanToQueue(int a, int key, int b, unsigned char flag)
{
    std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, &key)->context = a;
    std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, &key)->b = b;
    std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, &key)->flag = flag;
}
#pragma pop /* merge_units */
/* merge_units: end func_003FA8C0 */

/* merge_units: begin func_003FA940 */
#pragma push /* merge_units */
#pragma cplusplus on
class Peer_A940 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Notify(int id);
    char pad4[8];
    int h;
    char pad10[4];
    unsigned char active;
};
typedef struct Node_A940 { char pad[0x10]; Peer_A940* peer; } Node_A940;
typedef struct Iter_A940 { Node_A940* p; } Iter_A940;
struct IterW_A940 { Iter_A940 i; };
extern "C" {
extern unsigned char cNetObj_m_nRemoteClients[];
extern unsigned char cDME_m_bPlayGame;
extern void cDME_SendPlayGame(void);
extern Peer_A940* nGobjManager_GetPlayer(void);
extern void std_map_int_netSystemField_begin(Iter* out, Tree* map);
extern void std_map_int_netSystemField_end(Iter_A940* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(Iter_A940* out, Iter_A940* in);
extern void std_red_black_tree_1_increment(Iter_A940* it);
extern void cNetObj_Update(unsigned char* flag);
void cNetObj_SendLocalSystems(int id);
}
static inline int Eq_A940(Iter_A940* a, Iter_A940* b) { return a->p == b->p; }
#pragma push
#pragma opt_propagation off
void cNetObj_SendLocalSystems(int id)
{
    Peer_A940* self;
    Iter_A940 it;
    Iter_A940 b2;
    Iter_A940 end;
    Iter_A940 b1;
    Iter_A940 e1;
    cNetObj_m_nRemoteClients[id] = 2;
    if (cDME_m_bPlayGame) {
        cDME_SendPlayGame();
    }
    self = nGobjManager_GetPlayer();
    self->Notify(id);
    std_map_int_netSystemField_begin((Iter*)&b1, (Tree*)cNetObj_m_MapOfNetObjs);
    cAssocArray_int_netSystemField_Iterator_ctor(&b2, &b1);
    *(IterW_A940*)&it = *(IterW_A940*)&b2;
    for (std_map_int_netSystemField_end(&e1, cNetObj_m_MapOfNetObjs), cAssocArray_int_netSystemField_Iterator_ctor(&end, &e1); Eq_A940(&it, &end) ^ 1; std_map_int_netSystemField_end(&e1, cNetObj_m_MapOfNetObjs), cAssocArray_int_netSystemField_Iterator_ctor(&end, &e1)) {
        Peer_A940* p = it.p->peer;
        if (p && p->active && p->h != self->h) {
            p->Notify(id);
        }
        cNetObj_Update(0);
        std_red_black_tree_1_increment(&it);
    }
}
#pragma pop
#pragma pop /* merge_units */
/* merge_units: end func_003FA940 */

#include "region.h"
/* merge_units: begin func_003FAAA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_map_int_netSystemField_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_func_003FAAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FAAA0 */

/* merge_units: begin func_003FAAB0 */
#pragma push /* merge_units */
#include "net_local_id.h"
typedef struct Join_AAB0 { int busy; int addr; int slot; } Join_AAB0;
extern char D_00493A10[];
extern char D_00572418[];
extern char D_0055C7C0[];
extern char D_0055C7D0[];
extern char D_0055C7D4[];
extern unsigned char cDME_m_CurrState;
#if 0 /* merge_units */
void printf(void* fmt, int a, int b);
#endif /* merge_units */
void printf(char* fmt, ...); /* merge_units */


int NetGetClientIpAddress(void* slot, int addr, int idx);
void cNetObj_RemoteClientJoinCallback(Join_AAB0* j)
{
    if (j->busy == 0) {
        int s;
        int off;
        printf("\n\n\n\tRemote client joined the game: %d[%d]\n", j->addr, j->slot);
        {
            int ok = 1;
            if (cDME_m_bIsMultiplayer) ok = cDME_m_bIsHost;
            if (ok) cDME_m_CurrState = 10; else if (cDME_m_CurrState == 9) cDME_m_CurrState = 10; else cDME_m_CurrState = 9;
        }
        D_00493A10[j->slot] = 0;
        s = j->slot;
        s = s < NetLocalId() ? s : s - 1;
        D_00572418[j->slot] = 0;
        off = s * 0x98;
        if (NetGetClientIpAddress(D_0055C7C0 + off, j->addr, j->slot) == 0) {
            *(unsigned char*)(D_0055C7D4 + off) = 1;
            *(int*)(D_0055C7D0 + off) = j->slot;
        }
    }
}
static inline void merge_flush_func_003FAAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FAAB0 */

/* merge_units: begin func_003FAC40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern unsigned char D_00493A10[];
#endif /* merge_units */
#define D_00493A10 ((unsigned char*)&D_00493A10) /* merge_units */



extern unsigned char cNetObj_m_nRemoteClients[];
extern unsigned int D_0055C990;
extern unsigned char cDME_m_bNetSync;
extern unsigned int cDME_GetTime(int);
extern void cNetObj_SendLocalSystems(int i);

void cNetObj_Update(unsigned char* flag)
{
    unsigned char f = flag ? *flag : 0;
    unsigned int t = D_0055C990;
    int i;
    if (t > cDME_GetTime(1)) return;
    D_0055C990 = cDME_GetTime(1) + 100;
    for (i = 0; i != 4; i++) {
        unsigned char s = D_00493A10[i];
        if (s == 0 || (f && s == 1)) {
            if (cDME_m_bNetSync) {
                D_00493A10[i] = 1;
                cNetObj_SendLocalSystems(i);
                if (flag) *flag = 0;
                break;
            }
            if (!flag) cNetObj_m_nRemoteClients[i] = 1;
        }
    }
}
#undef D_00493A10 /* merge_units */
static inline void merge_flush_func_003FAC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FAC40 */

/* merge_units: begin func_003FAD50 */
#pragma push /* merge_units */
extern int NetSendMessage(char type, int session, int target, int flags, int a, int b, void *c);
extern void printf(char* fmt, ...);
extern int DME_Update(void);
#if 0 /* merge_units */
extern int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) ((int)cDME_GetTime((a0))) /* merge_units */


extern char *strncpy(char *d, const char *s, unsigned int n);
extern unsigned char D_0055C9E0;
extern int D_0055C9D8;
extern int D_0055C9A0;
extern int D_0055C9A4[4];
extern int D_0055C9A8;
extern int D_0055C9AC;
extern int D_0055C9B0;
extern int cDME_m_nConnectionIndex;
extern char D_005723B0;
extern char cDME_m_bQuit;
extern char cDME_m_ErrStr[];
extern char cDME_m_ErrMsg;
extern char D_004BE2B0[];
extern char D_004BE2E0[];
extern char D_004BE320[];
extern char D_004BE330[];
#if REGION_PAL || REGION_KOR
extern char D_pal_004C7DA0[];
extern char D_pal_004C7DB0[]; /* "MC_ALERT" (US D_004BE320 "NET_ERROR") */
extern unsigned char D_pal_0057D440;
extern char* nGlobalization_GetString_charP(const char*);
#define NETOBJ_QUIT_MSG() \
    { \
        char* msg = nGlobalization_GetString_charP(D_pal_004C7DA0); \
        if (!D_pal_0057D440) { \
            D_005723B0 = 0; \
            cDME_m_bQuit = 1; \
            strncpy(cDME_m_ErrStr, D_pal_004C7DB0, 0x10); \
            if (msg) strncpy(&cDME_m_ErrMsg, msg, 0x80); \
            else cDME_m_ErrMsg = 0; \
            D_pal_0057D440 = 1; \
        } \
    }
#else
#define NETOBJ_QUIT_MSG() \
    { \
        D_005723B0 = 0; \
        cDME_m_bQuit = 1; \
        strncpy(cDME_m_ErrStr, D_004BE320, 0x10); \
        cDME_m_ErrMsg = 0; \
    }
#endif

unsigned char cNetObj_SendMessage_int_int_ucharP_int_etc(int a, int b, void *c, int target, int type)
{
    unsigned char ok;
    int r;
    int r2;
    unsigned char st;

    ok = 0;
    if (cDME_m_bNetSync) {
        if (D_0055C9E0 || D_0055C9D8 + 1000 < cDME_GetTime(1)) {
            D_0055C9D8 = cDME_GetTime(1);
#if REGION_KOR
            /* Korean: the five counters are cleared from the last one down */
            D_0055C9B0 = 0;
            D_0055C9AC = 0;
            D_0055C9A8 = 0;
            D_0055C9A4[0] = 0;
            D_0055C9A0 = 0;
#else
            D_0055C9A0 = 0;
            D_0055C9A4[0] = 0;
            D_0055C9A8 = 0;
            D_0055C9AC = 0;
            D_0055C9B0 = 0;
#endif
            D_0055C9E0 = 0;
        }
        if (target > -1) {
            st = cNetObj_m_nRemoteClients[target];
            if (st != 1 && st != 2) {
                return 0;
            }
        }
        r = NetSendMessage(type, cDME_m_nConnectionIndex, target == -1 ? -1 : target, 2, a, b, c);
        if (r == 0) {
            ok = 1;
        } else {
            if (!DME_Update() && type != 0x40) {
                r2 = NetSendMessage(type, cDME_m_nConnectionIndex, target == -1 ? -1 : target, 2, a, b, c);
                if (r2 == 0) {
                    ok = 1;
                } else {
                    printf(D_004BE2B0, r2);
                }
            }
            if (r == 0x25 || r == 0x23) {
                if (target == -1) {
                    D_0055C9A0++;
                    if (D_0055C9A0 > 25) {
                        printf(D_004BE2E0);
                        NETOBJ_QUIT_MSG()
                    }
                } else {
                    D_0055C9A4[target]++;
                    if (D_0055C9A4[target] > 25) {
                        printf(D_004BE330);
                        NETOBJ_QUIT_MSG()
                    }
                }
            }
        }
    }
    return ok;
}
#undef cDME_GetTime /* merge_units */
static inline void merge_flush_func_003FAD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FAD50 */

/* merge_units: begin func_003FB020 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Event3FB020 {
    virtual int Dummy0();
    virtual int Dummy1();
    virtual int Serialize(int target, int* handle, int time, int a4, int size, char* buf);
    char pad04[0x18];
    int f1C;
    unsigned char flags;
    char pad21[3];
    int kind;
    unsigned char sub;
};

extern "C" {
extern int cNetObj_m_nTimeToBeExecuted;
extern int nMSGLIB_cCharActionMsg_mName;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) ((int)cDME_GetTime((a0))) /* merge_units */


int* cMessage_Name(Event3FB020*);
unsigned char cNetObj_SendMessage_int_int_ucharP_int_etc(int a, int b, void* c, int target, int type);
#if 0 /* merge_units */
void NetGetPeerToPeerHostClientIndex(int, int*);
#endif /* merge_units */
#define NetGetPeerToPeerHostClientIndex(a0, a1) ((void)NetGetPeerToPeerHostClientIndex((a0), (a1))) /* merge_units */


}

extern "C" int cNetObj_SendMessage_int_cMessageR_int_int(int target, Event3FB020* e, int a2, int a3)
{
    char buf[0x400];
    int handle;
    int peer;
    int r;
    unsigned char send;

    r = e->Serialize(target, &handle, cDME_GetTime(0), cNetObj_m_nTimeToBeExecuted, 0x400, buf);
    if (cDME_m_bNetSync && target > -1 && r > -1) {
        send = 1;
        int* ty = cMessage_Name(e);
        if (*ty == nMSGLIB_cCharActionMsg_mName) {
            if (e->sub == 1 || e->sub == 0xC || e->kind == 1 || e->kind == 2 || e->kind == 0x43 ||
                e->kind == 0x3E || e->kind == 0x3F || e->kind == 0x39 || e->kind == 0x3A || e->kind == 0xD)
                send = 0;
        }
        if (send && e->flags != 1) {
            if ((e->flags & 0x15) || (e->flags & 5) || (e->flags & 4)) {
                if (!cNetObj_SendMessage_int_int_ucharP_int_etc(handle, r, buf, a3, e->f1C))
                    r = -1;
            }
            if (e->flags & 8) {
                if (!cNetObj_SendMessage_int_int_ucharP_int_etc(handle, r, buf, a2, e->f1C))
                    r = -1;
            }
            if (e->flags & 2) {
                if (!(cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
                    int type = e->f1C;
                    NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &peer);
                    if (!cNetObj_SendMessage_int_int_ucharP_int_etc(handle, r, buf, peer, type))
                        r = -1;
                }
            }
        }
    }
    return r != 0;
}
#undef cDME_GetTime /* merge_units */
#undef NetGetPeerToPeerHostClientIndex /* merge_units */
static inline void merge_flush_func_003FB020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB020 */

/* merge_units: begin func_003FB250 */
#pragma push /* merge_units */
#define cDME_GetTime(a0) ((int)cDME_GetTime((a0))) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern int cCharActionMsg_InteractParams_InitNet(void);
extern int cCharActionMsg_DestinationParams_InitNet(void);
extern int cCharActionMsg_MotionParams_InitNet(void);
extern int cCharActionMsg_ObjectId_Int_Scalar_Bool_InitNet(void);
extern int cCharActionMsg_ObjectId_Int_InitNet(void);
extern int cCharActionMsg_ObjectId_InitNet(void);
extern int cCharActionMsg_Vector_InitNet(void);
extern int cCharActionMsg_Scalar_InitNet(void);
extern int cCharActionMsg_Int_InitNet(void);
extern int cCharActionMsg_InitNet(void);
extern int cDisableMsg_InitNet(void);
extern int cEnableMsg_InitNet(void);
extern int cDamageMsg_InitNet(void);
extern int cActivateMsg_InitNet(void);
extern int cDeactivateMsg_InitNet(void);
extern int cNetActivateAndControlMsg_InitNet(void);
extern int cNetPlayGameMsg_InitNet(void);
extern int cNetSetGobjMsg_InitNet(void);
extern int cNetTerrainActivation_InitNet(void);
extern int cNetTransferMsg_InitNet(void);
extern int cNPCInfoObject_InitNet(void);
extern int HeadsetSemaphore_InitNet(void);
extern int cGenInfoObject_InitNet(void);
extern int cNetTransferRecvMsg_NetRegister(void);
extern int cNetMsg_InitNet(void);

/*
 * Runs the per-class registration functions of the message/event types (each
 * callee registers one class), then stores cDME_GetTime(0) in cNetObj_m_nTimeToBeExecuted.
 */
void cNetObj_NetInit(void) {
    cCharActionMsg_InitNet();
    cCharActionMsg_Scalar_InitNet();
    cCharActionMsg_Int_InitNet();
    cCharActionMsg_Vector_InitNet();
    cCharActionMsg_ObjectId_InitNet();
    cCharActionMsg_ObjectId_Int_InitNet();
    cCharActionMsg_ObjectId_Int_Scalar_Bool_InitNet();
    cCharActionMsg_MotionParams_InitNet();
    cCharActionMsg_DestinationParams_InitNet();
    cCharActionMsg_InteractParams_InitNet();
    cNetActivateAndControlMsg_InitNet();
    cNetPlayGameMsg_InitNet();
    cNetSetGobjMsg_InitNet();
    cNetTransferMsg_InitNet();
    cNetTerrainActivation_InitNet();
    cDamageMsg_InitNet();
    cDeactivateMsg_InitNet();
    cActivateMsg_InitNet();
    cDisableMsg_InitNet();
    cEnableMsg_InitNet();
    cNetTransferRecvMsg_NetRegister();
    HeadsetSemaphore_InitNet();
    cNPCInfoObject_InitNet();
    cGenInfoObject_InitNet();
    cNetMsg_InitNet();
    cNetObj_m_nTimeToBeExecuted = cDME_GetTime(0);
}
#undef cDME_GetTime /* merge_units */
static inline void merge_flush_func_003FB250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB250 */

/* merge_units: begin func_003FB340 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct Ctrl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual unsigned char GetState();
};
struct NObj { char pad[0x49]; unsigned char type; char pad4A[0xE]; Ctrl* ctrl; };
struct NMap { NObj* obj; int index; };

extern "C" {
#if 0 /* merge_units */
NMap* cNetObj_GetNetSystem(int id);
#endif /* merge_units */
void* cNetObj_GetNetSystem(...); /* merge_units */
#define cNetObj_GetNetSystem(a0) ((NMap *)cNetObj_GetNetSystem((int)(a0))) /* merge_units */

void* cMemMan_Allocate(int, int, char*, int);
void* cNPCInfoObject_ctor(void* p);
int cNPCInfoObject_GetOwner_uint(void* mgr, int id);
extern void* D_0055C988;
extern char D_004BE228[];
int cNetObj_GetOwner(int id);
}

extern "C" int cNetObj_GetOwner(int id) {
    NMap* m = cNetObj_GetNetSystem(id);
    int r = -1;
    if (m) {
        NObj* o = m->obj;
        if (o->ctrl && o->type == 2) {
            if (o->ctrl->GetState() == 2 || o->ctrl->GetState() == 1) {
                if (!D_0055C988) {
                    void* p;
                    {
                        AllocGuard g;
                        p = cMemMan_Allocate(0, 1, D_004BE228, 0x22F);
                    }
                    if (p) p = cNPCInfoObject_ctor(p);
                    D_0055C988 = p;
                }
                r = cNPCInfoObject_GetOwner_uint(D_0055C988, id);
            } else {
                r = m->index;
            }
        } else {
            r = m->index;
        }
    }
    return r;
}
#undef cNetObj_GetNetSystem /* merge_units */
static inline void merge_flush_func_003FB340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB340 */

/* merge_units: begin func_003FB4B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

struct NMap_003FB4B0 { int unk0; int unk4; };

extern "C" {
#if 0 /* merge_units */
NMap_003FB4B0* cNetObj_GetNetSystem(void);
#endif /* merge_units */
#define cNetObj_GetNetSystem() ((NMap_003FB4B0 *)cNetObj_GetNetSystem()) /* merge_units */

NObj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void cNPCInfoObject_SetOwner_uint_int(void* mgr, int id, int val);
}

extern "C" void cNetObj_SetOwner(int id, int val) {
    NMap_003FB4B0* m = cNetObj_GetNetSystem();
    int key = id;
    NObj* o = nGobjManager_LookupGOBJ_cObjectIdR(&key);
    if (m) {
        if (o && o->ctrl && o->type == 2) {
            if (o->ctrl->GetState() == 2 || o->ctrl->GetState() == 1) {
            if (!D_0055C988) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 1, D_004BE228, 0x20C);
                }
                if (p) p = cNPCInfoObject_ctor(p);
                D_0055C988 = p;
            }
            cNPCInfoObject_SetOwner_uint_int(D_0055C988, id, val);
            } else {
                m->unk4 = val;
            }
        } else {
            m->unk4 = val;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetNetSystem /* merge_units */
static inline void merge_flush_func_003FB4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB4B0 */

/* merge_units: begin func_003FB650 */
#pragma push /* merge_units */
extern char cNetObj_m_MapOfNetObjs[];
extern signed char D_0055C9B8;
extern int D_0055C9C0;
extern int D_0055C9C4;
extern unsigned char D_0055C9C8;
extern int D_0055C9CC;
extern int D_0055C9D0;

/* Binds a receiver to a net id; offline returns a static dummy slot. */
int* cNetObj_AddSystem(int id, int context, int handler)
{
    int key[1];
    key[0] = id;
    if (cDME_m_bIsMultiplayer) {
        std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, key)->handler = handler;
        std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, key)->context = context;
        return &std_tree_pair_int_value_compare_find_or_insert(cNetObj_m_MapOfNetObjs, key)->handler;
    }
    if (D_0055C9B8 == 0) {
        D_0055C9C0 = 0;
        D_0055C9C4 = -1;
        D_0055C9C8 = 0;
        D_0055C9CC = 0;
        D_0055C9D0 = 0;
        D_0055C9B8 = 1;
    }
    return &D_0055C9C0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FB650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB650 */

/* merge_units: begin func_003FB720 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "NetObj_types.h"

extern int cNetObj_RemovePlayer_int(int index);

/* Takes the 7-bit field in bits 24..30 of word +0x0C, converts it to a zero-based
 * index (clamped at 0) and forwards it to cNetObj_RemovePlayer_int. */
int cNetObj_RemovePlayer_cGOBJP(NetObjFlags* obj) {
    int index = ((obj->flags & 0x7f000000) >> 24) - 1;
    if (index < 0) {
        index = 0;
    }
    return cNetObj_RemovePlayer_int(index);
}
static inline void merge_flush_func_003FB720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB720 */

/* merge_units: begin func_003FB750 */
#pragma push /* merge_units */
#pragma cplusplus on
class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool Busy();
};
struct PsObj { char pad[0xC]; int serial; char pad10[0x48]; VObj* v;
    bool IsBusy() { bool r = false; if (v) { if (v->Busy()) r = true; } return r; } };
struct PsRef {
    PsObj* obj;
    int serial;
    PsObj* Get()
    {
        PsObj* o = obj;
        return (o == 0 || o->serial == serial) ? o : 0;
    }
};
struct PsNode { char pad[0x10]; PsRef ref; };
struct PsIt { PsNode* p; };
extern "C" {
extern char cNetObj_aPlayers[];
void std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2(PsIt*, void*, int*);
void std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(PsIt*, void*);
PsIt* cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(PsIt*, PsIt*);
void std_tree_pair_int_value_compare_cAllocator_pair_erase(void* map, PsIt* it);
}
extern "C" int cNetObj_RemovePlayer_int(int key)
{
    if (key < 4 && key >= 0) {
        PsIt e2;
        PsIt it;
        PsIt er;
        PsIt e;
        PsNode* n;
        bool isnull;
        unsigned char valid;
        PsObj* o;
        PsRef* r;
        PsObj* got;
        std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2(&it, cNetObj_aPlayers, &key);
        n = it.p;
        std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(&e, cNetObj_aPlayers);
        cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(&e2, &e);
        if ((n == e2.p) ^ 1) {
            o = n->ref.obj;
            r = &n->ref;
            valid = 1;
            isnull = !o;
            if (!isnull && o->serial != r->serial) valid = 0;
            got = valid ? o : 0;
            if (got) {
                if (!((o == 0 || o->serial == r->serial) ? o : 0)->IsBusy()) return 0;
            }
            er.p = n;
            std_tree_pair_int_value_compare_cAllocator_pair_erase(cNetObj_aPlayers, &er);
            return 1;
        }
    }
    return 0;
}
static inline void merge_flush_func_003FB750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB750 */
