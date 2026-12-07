/*
 * SFOGame/Source/npc: 21 files, 0015A3A0-0015B220
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0015A3A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "types.h"
#include "vc_copy.h"

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cHotboxMsg_dtor, D_004D9940, cMessage_dtor)
static inline void merge_flush_func_0015A3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015A3A0 */

/* merge_units: begin func_0015A400 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_;
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
V4_ cVector_Copy_WSet0(const V4_* v) {
    V4_ t;
    float zf = 0.0f;
    V4_* d = &t;
    VCopyF(d, v);
    {
        V4_* e = &t;
        e->w = zf;
        return *e;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015A400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015A400 */

/* merge_units: begin func_0015A430 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

/* True when the message's mode byte is 3. */
int cMoveMsg_Template_1_HasDeltaPosition(NpcAiMsg* msg) {
    return (unsigned int)(msg->aiMode ^ 3) < 1U;
}
static inline void merge_flush_func_0015A430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015A430 */

/* merge_units: begin func_0015A440 */
#pragma push /* merge_units */
/* cNPC_CriticalNextFrame: compiled as C++ (virtual calls through $t9; vtable slot = (offset-8)/4).
 * bool fields + bool local give the sltu/xori chain without andi.
 * List-walk helpers are nested inlines: MW gives inline locals stack slots by inline depth,
 * which reproduces retail's end/begin/raw slot order. */
#pragma cplusplus on

struct Npc_A440;
struct NpcObj_A440 {
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int V5C(int);
    virtual int V60(int);
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual int V7C();
    char pad4[0x8];
    int id;
    char pad10[4];
    unsigned char b14;
    char pad15[0x17];
    bool b2C;
    bool b2D;
    bool b2E;
    char pad2F[0x29];
    struct Npc_A440* npc58;
};
typedef struct Flags_A440 { unsigned char rest : 7; unsigned char top : 1; } Flags_A440;
struct Npc_A440 {
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual int V90();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
    virtual void VC0();
    virtual void v31();
    virtual void VC8(int);
    char pad4[0x2C];
    NpcObj_A440* obj;
    char pad34[0x64];
    float range;
    char pad9C[0xA5];
    Flags_A440 f141;
    char pad142[0x27];
    unsigned char b169;
    char pad16A[0x6A];
    unsigned char b1D4;
    unsigned char b1D5;
};
typedef struct Rec_A440 { int id; unsigned int mask; float t; } Rec_A440;
typedef struct Node_A440 { struct Node_A440* prev; struct Node_A440* next; Rec_A440* rec; } Node_A440;
typedef struct Msg_A440 { void* vtable; char pad[0x20]; unsigned char kind; char pad2[0xB]; } Msg_A440;
typedef struct Big_A440 { char a[0xF0]; char b[0x20]; char c[0x30]; char d[0x70]; char e[0x20]; char f[0x10]; char g[4][0x40]; } Big_A440;
typedef struct Lock_A440 { int v; } Lock_A440;
typedef struct Raw_A440 { int p; } Raw_A440;

extern "C" {

extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern int g_VideoFrameCounter;
extern float g_LevelFarDistance;
extern int D_004EA380;
extern int D_00494178;
extern int D_005721A8;
extern char D_004EA1B0[];
extern char D_00582730[];
extern char D_004D9300[];
extern char D_0049B6D0[];
extern char D_0049B730[];
extern char D_0049B780[];

void cNPCInfoObject_ctor(Lock_A440*);
void* cNPCInfoObject_dtor(void*, short);
int cNPCInfoObject_IsActiveOnRemote(Lock_A440*, int*);
int cNPCInfoObject_GetOwner_cObjectIdR(Lock_A440*, int*);
int cNPCInfoObject_GetPrevOwner(Lock_A440*, int*);
int cNPCInfoObject_IsActive(Lock_A440*, int*, int);
int cNPCInfoObject_IsInActiveTerrain(Lock_A440*, int*, int);
void cNPCInfoObject_DisconnectOwner(Lock_A440*, int*, int);
NpcObj_A440* cGOBJ_GetClosestPlayer(NpcObj_A440*, float*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(Raw_A440*, void*);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(void*, void*); /* merge_units */
namespace mu_func_0015A440 { extern "C" void std_list_deleter_voidPtr_begin_void(Raw_A440*, void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0015A440::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_generic_iterator_ctor(Node_A440**, Raw_A440*);
#endif /* merge_units */
Word* std_list_cEnabledListItemPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0015A440 { extern "C" void std_list_cEnabledListItemPtr_generic_iterator_ctor(Node_A440**, Raw_A440*); } /* merge_units */
#define std_list_cEnabledListItemPtr_generic_iterator_ctor mu_func_0015A440::std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_end(Raw_A440*, void*);
#endif /* merge_units */
void std_list_cEnabledListItemPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0015A440 { extern "C" void std_list_cEnabledListItemPtr_end(Raw_A440*, void*); } /* merge_units */
#define std_list_cEnabledListItemPtr_end mu_func_0015A440::std_list_cEnabledListItemPtr_end /* merge_units */


#if 0 /* merge_units */
void cLListIterator_cEnabledListItemPtr_ctor(Node_A440**, Raw_A440*);
#endif /* merge_units */
Word* cLListIterator_cEnabledListItemPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cLListIterator_cEnabledListItemPtr_ctor(Node_A440**, Raw_A440*); } /* merge_units */
#define cLListIterator_cEnabledListItemPtr_ctor mu_func_0015A440::cLListIterator_cEnabledListItemPtr_ctor /* merge_units */


#if 0 /* merge_units */
void cNpcTransfer_ctor(void*);
#endif /* merge_units */
int cNpcTransfer_ctor(int a0); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cNpcTransfer_ctor(void*); } /* merge_units */
#define cNpcTransfer_ctor mu_func_0015A440::cNpcTransfer_ctor /* merge_units */


#if 0 /* merge_units */
void cAiTransfer_ctor(void*);
#endif /* merge_units */
struct NpcTriple; /* merge_units */
NpcTriple* cAiTransfer_ctor(NpcTriple* self); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cAiTransfer_ctor(void*); } /* merge_units */
#define cAiTransfer_ctor mu_func_0015A440::cAiTransfer_ctor /* merge_units */


#if 0 /* merge_units */
void cAiTargetTransfer_ctor(void*);
#endif /* merge_units */
void* cAiTargetTransfer_ctor(void* self); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cAiTargetTransfer_ctor(void*); } /* merge_units */
#define cAiTargetTransfer_ctor mu_func_0015A440::cAiTargetTransfer_ctor /* merge_units */


#if 0 /* merge_units */
void cPathNavigatorTransfer_ctor(void*);
#endif /* merge_units */
void* cPathNavigatorTransfer_ctor(void* self); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cPathNavigatorTransfer_ctor(void*); } /* merge_units */
#define cPathNavigatorTransfer_ctor mu_func_0015A440::cPathNavigatorTransfer_ctor /* merge_units */


#if 0 /* merge_units */
void cPathTransfer_ctor(void*);
#endif /* merge_units */
void* cPathTransfer_ctor(void* self); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cPathTransfer_ctor(void*); } /* merge_units */
#define cPathTransfer_ctor mu_func_0015A440::cPathTransfer_ctor /* merge_units */


#if 0 /* merge_units */
void cObjectId_ctor_uint(void*, int);
#endif /* merge_units */
Word* cObjectId_ctor_uint(Word* self, int value); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cObjectId_ctor_uint(void*, int); } /* merge_units */
#define cObjectId_ctor_uint mu_func_0015A440::cObjectId_ctor_uint /* merge_units */


#if 0 /* merge_units */
void cTargetAwareness_ctor(void*);
#endif /* merge_units */
struct NpcTriple; /* merge_units */
NpcTriple* cTargetAwareness_ctor(NpcTriple* self); /* merge_units */
namespace mu_func_0015A440 { extern "C" void cTargetAwareness_ctor(void*); } /* merge_units */
#define cTargetAwareness_ctor mu_func_0015A440::cTargetAwareness_ctor /* merge_units */


void cNetworkTransferNpc_Get(void*, Npc_A440*);
void cNPC_Restore_cNetworkTransferNpcR(Npc_A440*, void*);
void cMessage_ctor_cMessageNameR(Msg_A440*, void*);
void QueueMessage_cMessageR_cSystemP_int(Msg_A440*, NpcObj_A440*, int);
void* cMessage_dtor(void*, short);

void printf(char*, ...);
int cNetObj_GetPlayer(int);
int cDME_GetTime(int);
void cNetObjectMgr_AddCopyMsg(int*, int);
void cNetObjectMgr_AddDeactivate(NpcObj_A440*, int, int);
void NetGetMyClientIndex(int*, int);

}

static inline void MkBegin(Node_A440** t)
{
    Raw_A440 b;
    std_list_deleter_voidPtr_begin_void(&b, D_004EA1B0);
    std_list_cEnabledListItemPtr_generic_iterator_ctor(t, &b);
}
static inline Node_A440* Begin()
{
    Node_A440* t;
    MkBegin(&t);
    return t;
}
static inline void MkEnd(Node_A440** en)
{
    Raw_A440 e;
    std_list_cEnabledListItemPtr_end(&e, D_004EA1B0);
    cLListIterator_cEnabledListItemPtr_ctor(en, &e);
}
static inline void MkEnd1(Node_A440** en)
{
    MkEnd(en);
}

static inline int LocalSlot(int a)
{
    if (g_IsMultiplayer) {
        if (D_00494178 == -1)
            NetGetMyClientIndex(&D_00494178, a);
        return D_00494178;
    }
    return 0;
}

extern "C" void cNPC_CriticalNextFrame(Npc_A440* self, float dt)
{
    int id;
    int act;
    unsigned char on;

    if (g_IsMultiplayer)
        on = D_005721C0;
    else
        on = 1;
    if (!on)
        return;
    if (!self->obj)
        return;
    id = self->obj->id;
    act = -1;
    if (self->f141.top && self->obj->V7C() == 0 && !(((unsigned short)id + g_VideoFrameCounter) & 7)) {
        Lock_A440 lk;
        bool busy;
        NpcObj_A440* o;
        cNPCInfoObject_ctor(&lk);
        o = self->obj;
        busy = o->b2D && o->b2C && !o->b2E;
        if (!busy && !cNPCInfoObject_IsActiveOnRemote(&lk, &id)) {
            if (!self->b1D5) {
                float d;
                NpcObj_A440* pl = cGOBJ_GetClosestPlayer(self->obj, &d);
                if (pl) {
                    float r = self->range;
                    r = (r < 0.00001f) ? g_LevelFarDistance * g_LevelFarDistance : r;
                    if (d < r) {
                        if (g_IsMultiplayer)
                            act = (((unsigned int)pl->id & 0x7F000000) >> 24) - 1;
                        else
                            self->obj->V5C(1);
                        self->b1D5 = 1;
                    }
                }
            }
            self->b1D4 = 0;
        } else if (!self->b1D4) {
            float d;
            float r;
            cGOBJ_GetClosestPlayer(self->obj, &d);
            r = self->range;
            r = (r < 0.00001f) ? g_LevelFarDistance * g_LevelFarDistance : r;
            if (!(d <= 625.0f + r)) {
                if (g_IsMultiplayer)
                    self->VC0();
                else
                    self->obj->V60(1);
                self->b1D4 = 1;
            }
            self->b1D5 = 0;
        }
        cNPCInfoObject_dtor(&lk, -1);
    }
    if (g_IsMultiplayer && self->obj->V7C() == 0) {
        Lock_A440 lk2;
        int slot;
        int alt;
        cNPCInfoObject_ctor(&lk2);
        slot = cNPCInfoObject_GetOwner_cObjectIdR(&lk2, &id);
        alt = cNPCInfoObject_GetPrevOwner(&lk2, &id);
        if (slot >= 0) {
            Rec_A440* rec = 0;
            Node_A440* it;
            Node_A440* en;
            for (it = Begin(); MkEnd1(&en), it != en; it = it->next) {
                if (it->rec->id == self->obj->id) {
                    rec = it->rec;
                    break;
                }
            }
            if (rec) {
                if (self->b169) {
                    if (slot == 0) {
                        if (!self->obj->b14) {
                            Big_A440 big;
                            Msg_A440 msg;
                            NpcObj_A440* o;
                            Npc_A440* n;
                            char* q = (char*)&big;
                            char* p;
                            cNpcTransfer_ctor(q);
                            cAiTransfer_ctor(big.b);
                            cAiTargetTransfer_ctor(q + 0x110);
                            cPathNavigatorTransfer_ctor(q + 0x140);
                            cPathTransfer_ctor(q + 0x1B0);
                            cObjectId_ctor_uint(q + 0x1D0, -1);
                            p = q + 0x1E0;
                            do {
                                cTargetAwareness_ctor(p);
                                p += 0x40;
                            } while (p != q + 0x2E0);
                            cNetworkTransferNpc_Get(&big, self);
                            o = self->obj;
                            cMessage_ctor_cMessageNameR(&msg, D_00582730);
                            msg.vtable = D_004D9300;
                            msg.kind = 1;
                            QueueMessage_cMessageR_cSystemP_int(&msg, o, 1);
                            msg.vtable = D_004D9300;
                            cMessage_dtor(&msg, 0);
                            n = o->npc58;
                            n->obj->b14 = 1;
                            cNPC_Restore_cNetworkTransferNpcR(n, &big);
                            n->b169 = 1;
                            printf(D_0049B6D0, id);
                        } else {
                            int who = 0;
                            int i;
                            for (i = 0; i < 4; i++) {
                                if (cNetObj_GetPlayer(i) && (rec->mask & (1 << i))) {
                                    who = i;
                                    if (cNPCInfoObject_IsActive(&lk2, &self->obj->id, i) && cNPCInfoObject_IsInActiveTerrain(&lk2, &self->obj->id, i))
                                        break;
                                }
                            }
                            if (who == 0 || D_004EA380 < cDME_GetTime(1)) {
                                self->b169 = 0;
                                rec->t = 0.0f;
                                if (who > 0) {
                                    int* pid = &self->obj->id;
                                    cNetObjectMgr_AddCopyMsg(pid, self->V90());
                                    cNetObjectMgr_AddDeactivate(self->obj, 0, who);
                                    printf(D_0049B730);
                                    D_004EA380 = cDME_GetTime(1) + 0xFA;
                                }
                            }
                        }
                    }
                } else if (!cNetObj_GetPlayer(slot) || (slot == -1 && !cNetObj_GetPlayer(alt))) {
                    printf(D_0049B780, slot, id);
                    cNPCInfoObject_DisconnectOwner(&lk2, &id, 0);
                    self->b169 = 1;
                    rec->mask &= ~(1 << slot);
                } else {
                    if (cNPCInfoObject_IsActive(&lk2, &id, slot) && !cNPCInfoObject_IsInActiveTerrain(&lk2, &id, slot))
                        rec->t += dt;
                    else
                        rec->t = 0.0f;
                    if (!(rec->t <= 2.0f)) {
                        int to;
                        int j;
                        int me;
                        rec->t = 0.0f;
                        to = -1;
                        for (j = 0; j < 4; j++) {
                            if (j != slot && cNetObj_GetPlayer(j) && cNPCInfoObject_IsActive(&lk2, &self->obj->id, j) && cNPCInfoObject_IsInActiveTerrain(&lk2, &self->obj->id, j)) {
                                to = j;
                                if (rec->mask & (1 << j))
                                    break;
                            }
                        }
                        if (to >= 0) {
                            me = LocalSlot(D_005721A8);
                            if (slot == me) {
                                int* pid = &self->obj->id;
                                cNetObjectMgr_AddCopyMsg(pid, self->V90());
                            }
                            cNetObjectMgr_AddDeactivate(self->obj, slot, to);
                        }
                    }
                }
            }
        }
        cNPCInfoObject_dtor(&lk2, -1);
    }
    if (act >= 0)
        self->VC8(act);
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cEnabledListItemPtr_end /* merge_units */
#undef cLListIterator_cEnabledListItemPtr_ctor /* merge_units */
#undef cNpcTransfer_ctor /* merge_units */
#undef cAiTransfer_ctor /* merge_units */
#undef cAiTargetTransfer_ctor /* merge_units */
#undef cPathNavigatorTransfer_ctor /* merge_units */
#undef cPathTransfer_ctor /* merge_units */
#undef cObjectId_ctor_uint /* merge_units */
#undef cTargetAwareness_ctor /* merge_units */
static inline void merge_flush_func_0015A440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015A440 */

/* merge_units: begin func_0015AC10 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cSwitchControllersMsg_dtor, D_004D9300, cMessage_dtor)
static inline void merge_flush_func_0015AC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AC10 */

/* merge_units: begin func_0015AC70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (container helpers instantiated for cNPC).
 */


extern int cStateMachine_ChangeState(void* obj, int a1, int a2);

/* Three-word record, initialised to {0, -2, -1}. */
typedef struct NpcTriple {
    int unk0;
    int unk4;
    int unk8;
} NpcTriple;

NpcTriple* cTargetAwareness_ctor(NpcTriple* self) {
    self->unk4 = -2;
    self->unk0 = 0;
    self->unk8 = -1;
    return self;
}

Word* cObjectId_ctor_uint(Word* self, int value) {
    self->value = value;
    return self;
}

void* cPathTransfer_ctor(void* self) {
    return self;
}

void* cPathNavigatorTransfer_ctor(void* self) {
    return self;
}

void* cAiTargetTransfer_ctor(void* self) {
    return self;
}

NpcTriple* cAiTransfer_ctor(NpcTriple* self) {
    self->unk0 = 0;
    self->unk8 = 0;
    cStateMachine_ChangeState(self, 0, 0);
    return self;
}
static inline void merge_flush_func_0015AC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AC70 */

/* merge_units: begin func_0015AD10 */
#pragma push /* merge_units */
int cNpcTransfer_ctor(int a0) {
    int a1, v0, v1;
    int cond;

    a1 = 0;
    v1 = a0;
L0015AD18:;
    *(int*)((char*)v1 + 92) = 0;
    *(int*)((char*)v1 + 96) = 0;
    a1 = a1 + 3;
    *(int*)((char*)v1 + 100) = 0;
    v0 = a1 < 9;
    cond = v0 != 0;
    v1 = v1 + 12;
    if (cond) goto L0015AD18;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_0015AD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AD10 */

/* merge_units: begin cLListIterator_cEnabledListItemPtr_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc.
 */


Word* cLListIterator_cEnabledListItemPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cEnabledListItemPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cEnabledListItemPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_cLListIterator_cEnabledListItemPtr_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cLListIterator_cEnabledListItemPtr_ctor */

/* merge_units: begin func_0015AD70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct Obj_AD70 { char pad[0xC]; int serial; };
struct Handle_AD70 { Obj_AD70* obj; int serial; };
struct Node_AD70 { int f0; Node_AD70* next; Handle_AD70* handle; };
struct In_AD70 { Node_AD70* n; In_AD70() {} };
union It_AD70 { Node_AD70* n; };
struct Raw_AD70 { Node_AD70* n; };
struct R_AD70 { int a; R_AD70() {} };
struct Q_AD70 { int a; Q_AD70() {} };
struct E_AD70 { int a; E_AD70() {} };
extern "C" {
extern char g_NpcThinkList[];
extern char D_0049B670[];
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void std_list_deleter_voidPtr_begin_void(void*, void*);
void std_list_cActiveListItemPtr_generic_iterator_ctor(void*, void*);
void std_list_cActiveListItemPtr_end_void(void*, void*);
void cLListIterator_cActiveListItemPtr_ctor(void*, void*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*);
#endif /* merge_units */
Word* std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(Word* dst, Word* src); /* merge_units */
namespace mu_func_0015AD70 { extern "C" void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*); } /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR mu_func_0015AD70::std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */


#if 0 /* merge_units */
void std_list_cActiveListItemPtr_generic_iterator_opCast(void*, void*);
#endif /* merge_units */
void std_list_cActiveListItemPtr_generic_iterator_opCast(Word* dst, Word* src); /* merge_units */
namespace mu_func_0015AD70 { extern "C" void std_list_cActiveListItemPtr_generic_iterator_opCast(void*, void*); } /* merge_units */
#define std_list_cActiveListItemPtr_generic_iterator_opCast mu_func_0015AD70::std_list_cActiveListItemPtr_generic_iterator_opCast /* merge_units */


void std_list_deleter_voidPtr_erase_listdeleter(void*, void*, void*);
}
static inline int NonNull_AD70(Obj_AD70* p) { return p != 0; }
static inline Obj_AD70* Get_AD70(Handle_AD70* h) {
    bool ok = true;
    if ((NonNull_AD70(h->obj) ^ 1) == 0 && h->obj->serial != h->serial) ok = false;
    return ok ? h->obj : 0;
}
static inline void Er2(void* a, Raw_AD70* t) { char y[4], x[4]; std_list_cActiveListItemPtr_generic_iterator_opCast(x, a); std_list_deleter_voidPtr_erase_listdeleter(y, g_NpcThinkList, x); std_list_cActiveListItemPtr_generic_iterator_ctor(t, y); }
static inline void Er1(It_AD70* it, It_AD70* r) { Raw_AD70 t; char a[4]; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(a, it); Er2(a, &t); r->n = t.n; }
static inline void Bg2(It_AD70* b) { void* s; std_list_deleter_voidPtr_begin_void(&s, g_NpcThinkList); std_list_cActiveListItemPtr_generic_iterator_ctor(b, &s); }
static inline void Bg1(It_AD70* b) { Bg2(b); }
static inline void En2(It_AD70* e) { void* s; std_list_cActiveListItemPtr_end_void(&s, g_NpcThinkList); cLListIterator_cActiveListItemPtr_ctor(e, &s); }
static inline void En1(It_AD70* e) { En2(e); }
extern "C" void cNPC_RemoveFromActiveList(Obj_AD70* actor)
{
    It_AD70 it, r1, e, b;
    Bg1(&b);
    for (it.n = b.n; En1(&e), it.n != e.n; ) {
        Handle_AD70* h = it.n->handle;
        if (Get_AD70(h) == actor) {
            {
                AllocGuard g;
                cMemMan_Deallocate(0, h, D_0049B670, 0x128);
            }
            Er1(&it, &r1);
            it = r1;
        } else {
            it.n = it.n->next;
        }
    }
}
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef std_list_cActiveListItemPtr_generic_iterator_opCast /* merge_units */
static inline void merge_flush_func_0015AD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AD70 */

/* merge_units: begin func_0015AF30 */
#pragma push /* merge_units */
void std_list_cActiveListItemPtr_generic_iterator_opCast(Word* dst, Word* src) {
    dst->value = src->value;
}

Word* std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0015AF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AF30 */

/* merge_units: begin func_0015AF50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Npc_f4 { char pad[0xC]; int id; };
struct Think_f4 { Npc_f4* npc; int id; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_0015AF50 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0015AF50::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void std_list_cActiveListItemPtr_push_back(void*, Think_f4**);
#endif /* merge_units */
Iter* std_list_cActiveListItemPtr_push_back(Tree* t, int value); /* merge_units */
namespace mu_func_0015AF50 { extern "C" void std_list_cActiveListItemPtr_push_back(void*, Think_f4**); } /* merge_units */
#define std_list_cActiveListItemPtr_push_back mu_func_0015AF50::std_list_cActiveListItemPtr_push_back /* merge_units */

}
extern "C" void cNPC_AddToActiveList(Npc_f4* npc)
{
    Think_f4* t[1];
    Think_f4* p;
    {
        AllocGuard g;
        p = (Think_f4*)cMemMan_Allocate(0, 8, D_0049B670, 0x116);
    }
    if (p) {
        int* src;
        p->id = -1;
        p->npc = npc;
        if (npc) {
            src = &npc->id;
        } else {
            int def[1];
            def[0] = -1;
            src = def;
        }
        p->id = *src;
    }
    t[0] = p;
    std_list_cActiveListItemPtr_push_back(g_NpcThinkList, t);
}
#undef cMemMan_Allocate /* merge_units */
#undef std_list_cActiveListItemPtr_push_back /* merge_units */
static inline void merge_flush_func_0015AF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015AF50 */

/* merge_units: begin func_0015B030 */
#pragma push /* merge_units */
extern Iter* std_list_deleter_voidPtr_insert(Iter* out, Tree* t, Iter* hint, int value);

/* map insert(value): inserts with an end() hint, result iterator in out[1]. */
Iter* std_list_cActiveListItemPtr_push_back(Tree* t, int value) {
    Iter it[2];

    it[0].p = &t->header;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}
static inline void merge_flush_func_0015B030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B030 */

/* merge_units: begin func_0015B060 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Ent_B060 { int key; int val; int x8; } Ent_B060;
typedef struct N_B060 { struct N_B060* prev; struct N_B060* next; Ent_B060* e; } N_B060;
typedef struct It2_B060 { int a; int b; } It2_B060;
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_0015B060 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0015B060::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(N_B060** out, void* list);
#endif /* merge_units */
namespace mu_func_0015B060 { extern "C" void std_list_deleter_voidPtr_begin_void(N_B060** out, void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0015B060::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_generic_iterator_ctor(N_B060** out, N_B060** in);
#endif /* merge_units */
namespace mu_func_0015B060 { extern "C" void std_list_cEnabledListItemPtr_generic_iterator_ctor(N_B060** out, N_B060** in); } /* merge_units */
#define std_list_cEnabledListItemPtr_generic_iterator_ctor mu_func_0015B060::std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_end(N_B060** out, void* list);
#endif /* merge_units */
namespace mu_func_0015B060 { extern "C" void std_list_cEnabledListItemPtr_end(N_B060** out, void* list); } /* merge_units */
#define std_list_cEnabledListItemPtr_end mu_func_0015B060::std_list_cEnabledListItemPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cEnabledListItemPtr_ctor(N_B060** out, N_B060** in);
#endif /* merge_units */
namespace mu_func_0015B060 { extern "C" void cLListIterator_cEnabledListItemPtr_ctor(N_B060** out, N_B060** in); } /* merge_units */
#define cLListIterator_cEnabledListItemPtr_ctor mu_func_0015B060::cLListIterator_cEnabledListItemPtr_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_push_back(void* list, Ent_B060** e);
#endif /* merge_units */
Iter* std_list_cEnabledListItemPtr_push_back(Tree* t, int value); /* merge_units */
namespace mu_func_0015B060 { extern "C" void std_list_cEnabledListItemPtr_push_back(void* list, Ent_B060** e); } /* merge_units */
#define std_list_cEnabledListItemPtr_push_back mu_func_0015B060::std_list_cEnabledListItemPtr_push_back /* merge_units */

}
typedef struct Ctl_B060 { char pad[0xC]; int id; } Ctl_B060;
typedef struct NPC_B060 { char pad[0x30]; Ctl_B060* ctl; } NPC_B060;
static inline void Begin_0015B060(N_B060** out) { N_B060* t; std_list_deleter_voidPtr_begin_void(&t, D_004EA1B0); std_list_cEnabledListItemPtr_generic_iterator_ctor(out, &t); }
static inline N_B060* End(N_B060** out) { N_B060* t; std_list_cEnabledListItemPtr_end(&t, D_004EA1B0); cLListIterator_cEnabledListItemPtr_ctor(out, &t); return *out; }
static inline void Ent_Init(Ent_B060* p, Ctl_B060* c) { p->key = -1; p->key = c->id; p->val = 0; p->x8 = 0; }
extern "C" int cNPC_GetEnabled(NPC_B060* self)
{
    Ent_B060* found = 0;
    N_B060* end;
    N_B060* it;
    N_B060* n;
    Begin_0015B060(&it);
    n = it;
    for (; n != End(&end); n = n->next) {
        if (n->e->key == self->ctl->id) {
            found = n->e;
            break;
        }
        }
    if (!found) {
        Ent_B060* p;
        {
            AllocGuard g;
            p = (Ent_B060*)cMemMan_Allocate(0, 0xC, D_0049B670, 0xFF);
        }
        if (p)
            Ent_Init(p, self->ctl);
        found = p;
        std_list_cEnabledListItemPtr_push_back(D_004EA1B0, &found);
    }
    return found->val;
}
#undef cMemMan_Allocate /* merge_units */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cEnabledListItemPtr_end /* merge_units */
#undef cLListIterator_cEnabledListItemPtr_ctor /* merge_units */
#undef std_list_cEnabledListItemPtr_push_back /* merge_units */
static inline void merge_flush_func_0015B060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B060 */

/* merge_units: begin func_0015B1F0 */
#pragma push /* merge_units */
/* map insert(value): inserts with an end() hint, result iterator in out[1]. */
Iter* std_list_cEnabledListItemPtr_push_back(Tree* t, int value) {
    Iter it[2];

    it[0].p = &t->header;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}
static inline void merge_flush_func_0015B1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B1F0 */

/* merge_units: begin func_0015B220 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(N_B060** out, void* list);
#endif /* merge_units */
namespace mu_func_0015B220 { extern "C" void std_list_deleter_voidPtr_begin_void(N_B060** out, void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0015B220::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_generic_iterator_ctor(N_B060** out, N_B060** in);
#endif /* merge_units */
namespace mu_func_0015B220 { extern "C" void std_list_cEnabledListItemPtr_generic_iterator_ctor(N_B060** out, N_B060** in); } /* merge_units */
#define std_list_cEnabledListItemPtr_generic_iterator_ctor mu_func_0015B220::std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_end(N_B060** out, void* list);
#endif /* merge_units */
namespace mu_func_0015B220 { extern "C" void std_list_cEnabledListItemPtr_end(N_B060** out, void* list); } /* merge_units */
#define std_list_cEnabledListItemPtr_end mu_func_0015B220::std_list_cEnabledListItemPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cEnabledListItemPtr_ctor(N_B060** out, N_B060** in);
#endif /* merge_units */
namespace mu_func_0015B220 { extern "C" void cLListIterator_cEnabledListItemPtr_ctor(N_B060** out, N_B060** in); } /* merge_units */
#define cLListIterator_cEnabledListItemPtr_ctor mu_func_0015B220::cLListIterator_cEnabledListItemPtr_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cEnabledListItemPtr_push_back(void* list, Ent_B060** e);
#endif /* merge_units */
namespace mu_func_0015B220 { extern "C" void std_list_cEnabledListItemPtr_push_back(void* list, Ent_B060** e); } /* merge_units */
#define std_list_cEnabledListItemPtr_push_back mu_func_0015B220::std_list_cEnabledListItemPtr_push_back /* merge_units */

}
static inline void Begin_0015B220(N_B060** out) { N_B060* t; std_list_deleter_voidPtr_begin_void(&t, D_004EA1B0); std_list_cEnabledListItemPtr_generic_iterator_ctor(out, &t); }
extern "C" void cNPC_SetEnabled(NPC_B060* self, int bit, int set)
{
    Ent_B060* found = 0;
    N_B060* end;
    N_B060* it;
    N_B060* n;
    Begin_0015B220(&it);
    n = it;
    for (; n != End(&end); n = n->next) {
        if (n->e->key == self->ctl->id) {
            found = n->e;
            break;
        }
    }
    if (!found) {
        Ent_B060* p;
        {
            AllocGuard g;
            p = (Ent_B060*)cMemMan_Allocate(0, 0xC, D_0049B670, 0xD7);
        }
        if (p)
            Ent_Init(p, self->ctl);
        found = p;
        std_list_cEnabledListItemPtr_push_back(D_004EA1B0, &found);
    }
    if (set) {
        if (bit >= 0)
            found->val |= 1 << bit;
        else
            found->val = 0xFF;
    } else {
        if (bit >= 0)
            found->val &= ~(1 << bit);
        else
            found->val = 0;
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cEnabledListItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cEnabledListItemPtr_end /* merge_units */
#undef cLListIterator_cEnabledListItemPtr_ctor /* merge_units */
#undef std_list_cEnabledListItemPtr_push_back /* merge_units */
static inline void merge_flush_func_0015B220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B220 */

/* merge_units: begin func_0015B430 */
#pragma push /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);

/* Script: LosCam(a, b); resolves both handles, result unused. */
int Script_LosCam(NpcScriptArgs* args) {
    cGOBJ_SOBJ_convert(args->arg1);
    cGOBJ_SOBJ_convert((int)args->npc);
    return 0;
}
static inline void merge_flush_func_0015B430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B430 */

/* merge_units: begin func_0015B470 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "msg_clone.h"
#pragma pop

#pragma cplusplus on


#if 0 /* merge_units */
extern "C" char D_004D9300[];
#endif /* merge_units */
#define D_004D9300 ((char*)&D_004D9300) /* merge_units */


struct Msg_0023FF50 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = D_004D9300; p->b24 = s->b24;

extern "C" {
char D_0049C050[] = "NetObjectMgr.hh";
}
DEFINE_MESSAGE_CLONE(cSwitchControllersMsg_Clone, Msg_0023FF50, 0x28, D_0049C050, 0xE, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
#undef D_004D9300 /* merge_units */
static inline void merge_flush_func_0015B470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B470 */

/* merge_units: begin func_0015B570 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" char D_004D9320[];
extern "C" char D_004DFD80[];
extern "C" char D_004E0840[];
MSG_CLONE_BEGIN(cCharActionMsg_Bool_Clone, 0x30, "character.hh", 0x1C5)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004D9320;
    F(unsigned char, 0x2C) = S(unsigned char, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_0015B570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B570 */

/* merge_units: begin func_0015B690 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
extern "C" void* const D_004D9340[];
MSG_CLONE_BEGIN(cAIMessage_Clone, 0x30, "ai.hh", 0x191)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)D_004D9340);
    F(char, 0x24) = S(char, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_0015B690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B690 */

/* merge_units: begin func_0015B7A0 */
#pragma push /* merge_units */
typedef struct Tgt_B7A0 { int pad[3]; int key; } Tgt_B7A0;
typedef struct Ai_B7A0 { char pad[0x40]; Tgt_B7A0* node; int key; } Ai_B7A0;
typedef struct NPC_B7A0 { char pad[0x1AC]; Ai_B7A0* ai; } NPC_B7A0;
Tgt_B7A0* cNPC_GetTargetGobj(NPC_B7A0* self)
{
    Ai_B7A0* o = self->ai;
    Tgt_B7A0* n = o->node;
    unsigned char ok = 1;
    int z = (n != 0) ^ 1;
    if (!z && n->key != o->key) ok = 0;
    return ok ? n : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015B7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B7A0 */

/* merge_units: begin func_0015B7E0 */
#pragma push /* merge_units */
/* vtable slot 0x14. */
int cNPC_IsNPC(void) {
    return 1;
}

/* vtable slot 0x47. */
void cNPC_ResumeAIFiring(cNPC* self) {
    self->unk13E = 1;
    self->unk118 = 0;
}
static inline void merge_flush_func_0015B7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015B7E0 */
