/*
 * SFOGame/Source/npc: 29 files, 0014F380-00151D30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0014F380 */
#pragma push /* merge_units */
#include "types.h"
#include "vslot_pad.h"

#pragma cplusplus on
typedef struct M_F380 { __int128 q[4]; } M_F380;
typedef struct N_F380 { char pad[0x30]; char* p30; } N_F380;
extern "C" void cMan_GetGunBarrelMatrix(M_F380* out, void* p, unsigned char f);
extern "C" int cNPC_GetBulletDir(N_F380* self, M_F380* out, int flag)
{
    M_F380 tmp; int r;
    __int128 qa; __int128 qb; M_F380* s;
    /* asm { .set reorder } is an empty barrier that keeps the branchy bool (known trick) */
    { char* p = self->p30; unsigned short f; if (flag) { f = 1; asm { .set reorder } } else f = 0; { char* q = p + 0x60; cMan_GetGunBarrelMatrix(&tmp, q, f); } }
    s = &tmp; r = 1;
    asm {
        .set noreorder
        lq qa, 0x0(s)
        lq qb, 0x10(s)
        sq qa, 0x0(out)
        lq qa, 0x20(s)
        sq qb, 0x10(out)
        lq qb, 0x30(s)
        sq qa, 0x20(out)
        sq qb, 0x30(out)
        .set reorder
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014F380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F380 */

/* merge_units: begin func_0014F3F0 */
#pragma push /* merge_units */
typedef struct Ai_F3F0 { char pad[0x4C]; int id; } Ai_F3F0;
typedef struct Obj_F3F0 { char pad[0x78]; int x78; } Obj_F3F0;
typedef struct NPC_F3F0 { char pad[0x1B0]; Ai_F3F0* ai; } NPC_F3F0;
extern Obj_F3F0* cAIPathData_GetNodeLinkType(int id, int kind);
extern int cPathNavigator_FallToNode(Ai_F3F0* ai, int v);
int cNPC_DetermineDeathType(NPC_F3F0* self, int r)
{
    int id = self->ai->id;
    if (id >= 0) {
        Obj_F3F0* o = cAIPathData_GetNodeLinkType(id, 7);
        if (o && cPathNavigator_FallToNode(self->ai, o->x78))
            r = 2;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014F3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F3F0 */

/* merge_units: begin func_0014F460 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNPC_WeaponFired: count shots, notify listeners of weapon fire, tick burst timers */
typedef struct Pt1FnMsg { void* vtable; char body[0x3C]; } Pt1FnMsg;
typedef struct Pt1FnFire { char pad[0xC]; int shots; int lastTime; } Pt1FnFire;
typedef struct Pt1FnOwner { char pad0[0xC]; unsigned int flags; char pad10[0x3524 - 0x10]; int weaponId; } Pt1FnOwner;
typedef struct Pt1FnSelf Pt1FnSelf;

struct Pt1FnSelf {
    VPAD32(a) VPAD32(b) VPAD32(c) VPAD8(d) VPAD1(e) virtual void Release(int id);
    char pad4[0x30 - 0x4];
    Pt1FnOwner* owner;
    char pad34[0x84 - 0x34];
    float burstDelay;
    float timer;
    float timerReset;
    char pad90[0xA8 - 0x90];
    int burstCount;
    char padAC[0x12C - 0xAC];
    int pending;
    int holdFrames;
    int holdTime;
    char pad138[0x1B8 - 0x138];
    Pt1FnFire* fire;
};
extern unsigned int g_VideoFrameCounter; /* frame clock */
static inline int Pt1Fn_Diff(int a, int b) { int d = a - b; return d > 0 ? d : -d; }
extern "C" void cAIGOBJMsg_dtor();
extern "C" void cAIGOBJMsg_getSOBJClassId();
extern "C" void cAIGOBJMsg_Pack();
void * const nMSGGAME_cAIGOBJMsg_vtable[6] = { (void*)0x0, (void*)0x0, (void*)cAIGOBJMsg_dtor, (void*)0x0, (void*)cAIGOBJMsg_Pack, (void*)cAIGOBJMsg_getSOBJClassId };
extern "C" void cAIWeaponFiredMsg_ctor(Pt1FnMsg* msg, int unused, int weapon, int shots);
#if 0 /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(Pt1FnMsg* msg, void* target, int flags);
#endif /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
namespace mu_func_0014F460 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Pt1FnMsg* msg, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0014F460::QueueMessage_cMessageR_cSystemP_int /* merge_units */



extern "C" void* cMessage_dtor(void* msg, short flags);


extern "C" void cNPC_WeaponFired(Pt1FnSelf* self, int unused, int quiet)
{
    if (!quiet) {
        self->fire->shots++;
        if (Pt1Fn_Diff(g_VideoFrameCounter, self->fire->lastTime) > 0x5A) {
            Pt1FnMsg msg;
            cAIWeaponFiredMsg_ctor(&msg, unused, self->owner->weaponId, self->fire->shots);
            QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
            msg.vtable = ((char*)((char*)nMSGGAME_cAIGOBJMsg_vtable));
            cMessage_dtor(&msg, 0);
            self->fire->shots = 0;
            self->fire->lastTime = g_VideoFrameCounter;
        }
    }
    if (self->holdFrames > 0) {
        self->holdFrames--;
        self->timer = (float)self->holdTime;
        if (self->holdFrames <= 0 && self->pending >= 0) {
            self->Release(self->pending);
            self->pending = -1;
        }
    } else {
        self->burstCount--;
        if (self->burstCount == 0)
            self->burstDelay = 4.0f * (0.2f + 0.01f * (float)(self->owner->flags & 0xF));
        self->timer = self->timerReset;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0014F460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F460 */

/* merge_units: begin func_0014F610 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void cAIWeaponFiredMsg_Clone();
extern "C" void cAIWeaponFiredMsg_getSOBJClassId();
extern void * const nMSGGAME_cAIWeaponFiredMsg_vtable[];
extern void* const nMSGGAME_cAIGOBJMsg_vtable[];


void* cMessage_dtor(void* self, short deleteFlag);

}
extern "C" Vtable2Object* cAIWeaponFiredMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)nMSGGAME_cAIWeaponFiredMsg_vtable);
        if (self) {
            self->vtable = ((char*)nMSGGAME_cAIGOBJMsg_vtable);
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const nMSGGAME_cAIWeaponFiredMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAIWeaponFiredMsg_dtor, (void*)cAIWeaponFiredMsg_Clone, (void*)cAIGOBJMsg_Pack, (void*)cAIWeaponFiredMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014F610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F610 */

/* merge_units: begin func_0014F680 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VNpc_14F680 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100(int, int, float);
};
extern "C" {

typedef struct Msg_14F680 {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad21[3];
    int killer;
    char how;
} Msg_14F680;

typedef struct Bits_14F680 {
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
} Bits_14F680;

typedef struct Perc_14F680 { char pad[0x20]; Bits_14F680 bits; } Perc_14F680;
typedef struct WTab_14F680 { char pad[0x4C]; unsigned char ok; char pad4D[3]; } WTab_14F680;
typedef struct Wpn_14F680 { char pad[0x310]; unsigned char a; unsigned char b; } Wpn_14F680;

typedef struct Actor_14F680 {
    char pad0[0x2C];
    unsigned char f2C;
    unsigned char f2D;
    unsigned char f2E;
    char pad2F[0x3314 - 0x2F];
    Wpn_14F680* weapon;
    char pad3318[0x3468 - 0x3318];
    unsigned char f3468;
    char pad3469[0x3524 - 0x3469];
    int inv;
} Actor_14F680;

typedef struct Npc_14F680 {
    void** vtable;
    char pad4[0x2C];
    Actor_14F680* actor;
    char pad34[0x50];
    float t84;
    char pad88[0x20];
    int hp;
    char padAC[0x100];
    Perc_14F680* perc;
} Npc_14F680;


extern char gGameSystem[];
extern char cPathSystem_name[];
extern char nMSGGAME_cAIDeadMsg_name[];
extern char nMSGGAME_cAIDeadMsg_vtable[];
extern char cNPC_deadActiveNpcs[];
#if 0 /* merge_units */
extern WTab_14F680 nHumanIk_cHumanIkRoutine_modeList[];
#endif /* merge_units */
extern char nHumanIk_cHumanIkRoutine_modeList []; /* merge_units */
#define nHumanIk_cHumanIkRoutine_modeList ((WTab_14F680*)&nHumanIk_cHumanIkRoutine_modeList) /* merge_units */

extern void* cSystemContainer_GetSystem(void* a, void* b);
extern void cPathSystem_ClearRequests(void* mgr, Actor_14F680* a);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_14F680* m, void* key);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
namespace mu_func_0014F680 { extern "C" void cMessage_ctor_cMessageNameR(Msg_14F680* m, void* key); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0014F680::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_14F680* m, void* target, int flags);
#endif /* merge_units */
namespace mu_func_0014F680 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_14F680* m, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0014F680::QueueMessage_cMessageR_cSystemP_int /* merge_units */




extern void* cMessage_dtor(void* m, short flags);





extern void cHuman_UpdateStats(Actor_14F680* a, int killer, char how, int x);
extern int cWeapon_IsFullyAutomatic(int inv);
extern void cWeapon_SetAmmoNpcDeath(int inv);
extern void cAITarget_dtor(Perc_14F680* p);
extern void cNPC_RemoveFromActiveList(Actor_14F680* a);
extern void std_list_cNPCPtr_push_back(void* list, Npc_14F680** npc);

}

static inline WTab_14F680* WT_14F680(int i) { return &nHumanIk_cHumanIkRoutine_modeList[i]; }
static inline bool Can_14F680(Wpn_14F680* w) { if (!w) return false; return WT_14F680(w->a)->ok && WT_14F680(w->b)->ok; }
extern "C" void cNPC_NoticeDeath(Npc_14F680* self, int unused, int killer, int x, char how)
{
    Actor_14F680* a = self->actor;
    if (a) {
        Msg_14F680 msg;
        bool ok;
        {
            void* mgr = cSystemContainer_GetSystem(gGameSystem, cPathSystem_name);
            cPathSystem_ClearRequests(mgr, self->actor);
        }
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cAIDeadMsg_name);
        msg.vtable = nMSGGAME_cAIDeadMsg_vtable;
        msg.killer = killer;
        msg.how = how;
        {
            unsigned char* k = &msg.kind;
            *k = 2;
            *k = 2;
        }
        QueueMessage_cMessageR_cSystemP_int(&msg, self->actor, 0);
        cHuman_UpdateStats(a, killer, how, x);
        if (self->hp > 0 && self->t84 <= 0.0f) {
            Bits_14F680* b = &self->perc->bits;
            ok = b->b0 && b->b2;
            if (ok && cWeapon_IsFullyAutomatic(a->inv)) {
                ok = Can_14F680(a->weapon);
                if (ok) ((VNpc_14F680*)self)->s100(self->hp, -1, 0.0f);
            }
        }
        cWeapon_SetAmmoNpcDeath(a->inv);
        cAITarget_dtor(self->perc);
        ok = a->f2D && a->f2C && !a->f2E && a->f3468;
        if (!ok) {
            Actor_14F680* b;
            cNPC_RemoveFromActiveList(self->actor);
            b = self->actor;
            ok = b->f2D && b->f2C && !b->f2E;
            if (ok) std_list_cNPCPtr_push_back(cNPC_deadActiveNpcs, &self);
        }
        msg.vtable = nMSGGAME_cAIDeadMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef nHumanIk_cHumanIkRoutine_modeList /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0014F680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F680 */

/* merge_units: begin func_0014F910 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cAIDeadMsg_dtor, nMSGGAME_cAIDeadMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0014F910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F910 */

/* merge_units: begin func_0014F970 */
#pragma push /* merge_units */
/* NPC message object (vtable, base data, parameters). */
typedef struct NpcMsg {
    void* vtable;
    char base[0x20];
    unsigned char mode;
    char pad[3];
    int target;
    char pad2[4];
} NpcMsg;

typedef struct cNPC {
    char pad[0x1AC];
    int ai;
} cNPC;

extern void cAITarget_AddAwareness(int ai, int arg, int mode, float value);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NpcMsg* msg, void* name);
#endif /* merge_units */





#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NpcMsg* msg, cNPC* target, int flags);
#endif /* merge_units */





extern void* cMessage_dtor(void* msg, short flags);






extern char nMSGGAME_cAIMessage_name[];
extern void* const nMSGGAME_cAIMessage_vtable[]; /* AI mode message vtable */

/* cNPC vtable slot 0x1C: switches the AI to mode 8 and notifies itself. */
void cNPC_NoticeDamage(cNPC* self, int arg) { extern void cMessage_ctor_cMessageNameR(NpcMsg* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(NpcMsg* msg, cNPC* target, int flags); /* merge_units */
    NpcMsg msg;
    cAITarget_AddAwareness(self->ai, arg, 8, 0.0f);
    cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cAIMessage_name);
    msg.vtable = ((char*)nMSGGAME_cAIMessage_vtable);
    msg.mode = 8;
    msg.target = -1;
    QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
    msg.vtable = ((char*)nMSGGAME_cAIMessage_vtable);
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_func_0014F970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F970 */

/* merge_units: begin func_0014FA00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off

struct HObj4FA {
    char pad[0xC];
    int id;
};

struct Handle4FA {
    HObj4FA* obj;
    int id;
};

struct Node4FA {
    int unk0;
    Node4FA* next;
    Handle4FA* h;
};

class Ctl4FA {
public:
    VPAD32(p) VPAD32(q)
    virtual unsigned char GetMode();
};

struct Inner4FA {
    char pad[0x58];
    int owner;
};

class Npc4FA {
public:
    VPAD32(p)
    virtual unsigned char GetState();
    char pad[0x2C];
    Ctl4FA* ctl;
    char pad34[0xE0 - 0x34];
    int resA;
    int resB;
    char padE8[0x1B0 - 0xE8];
    Inner4FA* inner;
};

struct Obj4FA {
    char pad[0x58];
    Npc4FA* npc;
};

extern "C" {
extern Tree cNPC_activeList;
#if 0 /* merge_units */
extern void std_list_cActiveListItemPtr_begin_void(Iter* out, Tree* t);
#endif /* merge_units */
void std_list_cActiveListItemPtr_begin_void(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0014FA00 { extern "C" void std_list_cActiveListItemPtr_begin_void(Iter* out, Tree* t); } /* merge_units */
#define std_list_cActiveListItemPtr_begin_void mu_func_0014FA00::std_list_cActiveListItemPtr_begin_void /* merge_units */




extern Word* cLListIterator_cActiveListItemPtr_ctor(Word* dst, Word* src);
extern void std_list_cActiveListItemPtr_end_void(Iter* out, Tree* t);
}

static inline void FCopy4FA(float* d, float* s) { float* ss = s; float* dd = d; *dd = *ss; }

extern "C" Ctl4FA* cNPC_IsNodeOccupied(int node)
{
    Node4FA* it;
    int tmp;
    Word w;
    Word w2;
    Iter b;
    Iter end;
    Ctl4FA* result = 0;

    std_list_cActiveListItemPtr_begin_void(&b, &cNPC_activeList);
    cLListIterator_cActiveListItemPtr_ctor(&w, (Word*)&b);
    { int v = w.value; tmp = v; }
    FCopy4FA((float*)&it, (float*)&tmp);
    std_list_cActiveListItemPtr_end_void(&end, &cNPC_activeList);
    cLListIterator_cActiveListItemPtr_ctor(&w2, (Word*)&end);
    while (*(int*)&it != w2.value) {
        unsigned char valid;
        Handle4FA* h;
        HObj4FA* o;
        int isnull;
        h = it->h;
        o = h->obj;
        isnull = (o != 0) ^ 1;
        valid = 1;
        if (!isnull && o->id != h->id) {
            valid = 0;
        }
        if (valid ? o : 0) {
            if (o && o->id != h->id) {
                o = 0;
            }
            if (((Obj4FA*)o)->npc->GetState() == 1) {
                Npc4FA* npc;
                unsigned char v3;
                Handle4FA* h3;
                HObj4FA* o3;
                int n3;
                h3 = it->h;
                o3 = h3->obj;
                n3 = (o3 != 0) ^ 1;
                v3 = 1;
                if (!n3 && o3->id != h3->id) {
                    v3 = 0;
                }
                npc = ((Obj4FA*)(v3 ? o3 : 0))->npc;
                if (npc->ctl->GetMode() != 3) {
                    if (node == npc->resB || node == npc->resA || node == npc->inner->owner) {
                        result = npc->ctl;
                        break;
                    }
                }
            }
        }
        it = it->next;
        std_list_cActiveListItemPtr_end_void(&end, &cNPC_activeList);
        cLListIterator_cActiveListItemPtr_ctor(&w2, (Word*)&end);
    }
    return result;
}
#undef std_list_cActiveListItemPtr_begin_void /* merge_units */
static inline void merge_flush_func_0014FA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FA00 */

/* merge_units: begin func_0014FC00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc.
 */


int cGobjController_DetermineDeathType_int(void) {
    return 0;
}

void std_list_cActiveListItemPtr_begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014FC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FC00 */

/* merge_units: begin func_0014FC20 */
#pragma push /* merge_units */
typedef struct Obj120 { char pad[0x120]; int priority; char pad124[0x13D - 0x124]; char kind; } Obj120;

/* Records a new kind/priority pair unless the current priority is higher. */
void cNPC_SetAimMode_eAimMode_int(Obj120* self, char kind, int priority)
{
    if (priority < self->priority)
        return;
    self->kind = kind;
    self->priority = priority;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014FC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FC20 */

/* merge_units: begin func_0014FC40 */
#pragma push /* merge_units */
#pragma cplusplus on
struct CxNpcThunk { VPAD32(a) VPAD8(b) VPAD4(c) VPAD1(d)
virtual void Target(int,int);
};
extern "C" { static inline void CxNpcThunk_Call(CxNpcThunk* self,int arg) { self->Target(arg,100); } }
#pragma cplusplus off
void cNPC_SetAimMode_eAimMode(struct CxNpcThunk* self,int arg) { CxNpcThunk_Call(self,arg); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014FC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FC40 */

/* merge_units: begin cNPC_ResetBurstCount */
#pragma push /* merge_units */
typedef struct CxBurstActor { char pad0[0xC]; int serial; char pad10[0x3524-0x10]; void* weapons; } CxBurstActor;
typedef struct CxBurstNpc { char pad0[0x30]; CxBurstActor* actor; char pad34[0xA4-0x34]; int burst; int shots; } CxBurstNpc;
extern int cHuman_IsHoldingGun(CxBurstActor*);
extern int Libc_Rand(void);
extern int cWeapon_GetClipSize(void*,int);
void cNPC_ResetBurstCount(CxBurstNpc* self) {
    CxBurstActor* actor=self->actor;
    if(cHuman_IsHoldingGun(actor)) {
        void* weapons=actor->weapons;
        self->burst=(self->actor->serial&7)+3;
        if(Libc_Rand()&1)self->burst++;
        if(self->burst>cWeapon_GetClipSize(weapons,6)) {
            int n=cWeapon_GetClipSize(weapons,6)/2;
            if(n<=0)n=1;
            self->burst=n;
        }
    } else self->burst=0;
    self->shots=0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_cNPC_ResetBurstCount(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNPC_ResetBurstCount */

/* merge_units: begin func_0014FD30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
struct V4 {
    __int128 q;
    V4() {}
};
struct Mat { V4 r[4]; Mat() {} };
class GObj {
public:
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
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual Mat GetMatrix();
};
struct PNode { char pad[0x7C]; int f7C; };
#if 0 /* merge_units */
extern "C" PNode* cAIPathData_GetNode(int);
#endif /* merge_units */
extern "C" void* cAIPathData_GetNode(int); /* merge_units */
namespace mu_func_0014FD30 { extern "C" PNode* cAIPathData_GetNode(int); } /* merge_units */
#define cAIPathData_GetNode mu_func_0014FD30::cAIPathData_GetNode /* merge_units */


struct Self_S {
    char pad0[0x30]; GObj* obj; char pad34[0x3C]; float f70; float f74; char pad78[0x44];
    int bitsBC[8]; char padDC[4]; int fE0; char padE4[0x5B]; unsigned char f13F; char pad140; unsigned char u141;
    char pad142[0x6A]; V4* target; int f1B0;
};
extern "C" {
void* cSystemContainer_GetSystem(void* a, void* b);
#if 0 /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id);
#endif /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void*, void*); /* merge_units */
namespace mu_func_0014FD30 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id); } /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_0014FD30::cPathSystem_IsRequestBeingProcessed /* merge_units */

void cPathNavigator_Request_int(int r, int node);
int cPathNavigator_GetGroupIndexForPatrolPath(int r);
unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m);
void cNodePickerParameters_ctor_float_float_bool(float a, float b, void* out, int k);
}

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" unsigned char cNPC_MoveToAttackNode(Self_S* self) {
    char e0[0x10];
    V4 pos;
    V4 tgt;
    unsigned char r = 0;
    if (!cPathSystem_IsRequestBeingProcessed(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), self->obj)) {
        void* svc;
        float dist;
        GObj* o;
        cNodePickerParameters_ctor_float_float_bool(self->f70, self->f74, e0, 0);
        { Mat m = self->obj->GetMatrix(); V4* d = &pos; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } *(__int128*)d = x; } { V4* d = &tgt; *(__int128*)d = *(__int128*)self->target; }
        svc = cSystemContainer_GetSystem(gGameSystem, cPathSystem_name);
        {
            V4 d;
            V4 rr;
            {
                V4* pr = &rr; V4* pa = &tgt; V4* pb = &pos;
                asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
            }
            {
                V4* dd; V4* ss; int t; __int128 x; V4* pv;
                ss = &rr; pv = &d; asm { mtc1 $zero, dist } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
                asm {
                    lqc2 vf1, 0(pv)
                    vmul.xyz vf2, vf1, vf1
                    vmulax.w ACC, vf0, vf2x
                    vmadday.w ACC, vf0, vf2y
                    vmaddz.w vf3, vf0, vf2z
                    vsqrt Q, vf3w
                    vwaitq
                    vaddq.x vf4, vf0, Q
                    qmfc2.ni t, vf4
                    mtc1 t, dist
                }
            }
        }
        { float lim = self->f74; if (dist < lim) dist = lim; }
        o = self->obj;
        r = cPathSystem_RequestNodeIndexFromGroup(15.0f + dist, svc, o, e0, &pos, &tgt, cPathNavigator_GetGroupIndexForPatrolPath(self->f1B0), 0x80, 1, -1);
        self->f13F = 4;
    }
    return r;
}
#undef cAIPathData_GetNode /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
static inline void merge_flush_func_0014FD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FD30 */

/* merge_units: begin func_0014FEC0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0014FEC0 { extern "C" PNode* cAIPathData_GetNode(int); } /* merge_units */
#pragma pop /* merge_units */
#define cAIPathData_GetNode mu_func_0014FEC0::cAIPathData_GetNode /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0014FEC0 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id); } /* merge_units */
#pragma pop /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_0014FEC0::cPathSystem_IsRequestBeingProcessed /* merge_units */
#pragma cplusplus on

extern "C" {
}

static inline bool Visited(Self_S* self, int i)
{
    bool r = 1;
    if (i >= 0)
        { int b = cAIPathData_GetNode(i)->f7C; r = (self->bitsBC[b / 32] >> (b & 31)) & 1; }
    return r;
}

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" unsigned char cNPC_MoveToAttackFromCoverNode(Self_S* self) {
    char e0[0x10];
    V4 pos;
    V4 tgt;
    unsigned char r = 0;
    int node = self->fE0;
    if (node >= 0 && Visited(self, node)) {
        int n = self->fE0;
        if (!cPathSystem_IsRequestBeingProcessed(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), self->obj)) {
            if (Visited(self, n)) cPathNavigator_Request_int(self->f1B0, n);
        }
        r = 1; self->u141 = (self->u141 & ~1) | r;
        self->f13F = 3;
    } else if (!cPathSystem_IsRequestBeingProcessed(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), self->obj)) {
        void* svc;
        float dist;
        GObj* o;
        cNodePickerParameters_ctor_float_float_bool(self->f70, self->f74, e0, 1);
        { Mat m = self->obj->GetMatrix(); V4* d = &pos; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } *(__int128*)d = x; } { V4* d = &tgt; *(__int128*)d = *(__int128*)self->target; }
        svc = cSystemContainer_GetSystem(gGameSystem, cPathSystem_name);
        {
            V4 d;
            V4 rr;
            {
                V4* pr = &rr; V4* pa = &tgt; V4* pb = &pos;
                asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
            }
            {
                V4* dd; V4* ss; int t; __int128 x; V4* pv;
                ss = &rr; pv = &d; asm { mtc1 $zero, dist } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
                asm {
                    lqc2 vf1, 0(pv)
                    vmul.xyz vf2, vf1, vf1
                    vmulax.w ACC, vf0, vf2x
                    vmadday.w ACC, vf0, vf2y
                    vmaddz.w vf3, vf0, vf2z
                    vsqrt Q, vf3w
                    vwaitq
                    vaddq.x vf4, vf0, Q
                    qmfc2.ni t, vf4
                    mtc1 t, dist
                }
            }
        }
        { float lim = self->f74; if (dist < lim) dist = lim; }
        o = self->obj;
        r = cPathSystem_RequestNodeIndexFromGroup(15.0f + dist, svc, o, e0, &pos, &tgt, cPathNavigator_GetGroupIndexForPatrolPath(self->f1B0), 0x40, 1, -1);
        self->f13F = 3;
    }
    return r;
}
#undef cAIPathData_GetNode /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
static inline void merge_flush_func_0014FEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014FEC0 */

/* merge_units: begin func_00150150 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00150150 { extern "C" PNode* cAIPathData_GetNode(int); } /* merge_units */
#pragma pop /* merge_units */
#define cAIPathData_GetNode mu_func_00150150::cAIPathData_GetNode /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00150150 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id); } /* merge_units */
#pragma pop /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_00150150::cPathSystem_IsRequestBeingProcessed /* merge_units */
#pragma cplusplus on

struct Self_S_00150150 {
    char pad0[0x30]; GObj* obj; char pad34[0x3C]; float f70; float f74; char pad78[0x44];
    int bitsBC[8]; char padDC[4]; int fE0; int fE4; char padE8[0x57]; unsigned char f13F; char pad140; unsigned char u141;
    char pad142[0x6A]; V4* target; int f1B0;
};
extern "C" {
#if 0 /* merge_units */
void cNPC_CheckLOSDestinationFromTarget(Self_S_00150150* s);
#endif /* merge_units */
struct Npc_1790; /* merge_units */
unsigned char cNPC_CheckLOSDestinationFromTarget(Npc_1790* n); /* merge_units */
namespace mu_func_00150150 { extern "C" void cNPC_CheckLOSDestinationFromTarget(Self_S_00150150* s); } /* merge_units */
#define cNPC_CheckLOSDestinationFromTarget mu_func_00150150::cNPC_CheckLOSDestinationFromTarget /* merge_units */


}

static inline bool Visited_00150150(Self_S_00150150* self, int i)
{
    bool r = 1;
    if (i >= 0)
        { int b = cAIPathData_GetNode(i)->f7C; r = (self->bitsBC[b / 32] >> (b & 31)) & 1; }
    return r;
}


#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" unsigned char cNPC_MoveToCoverNode(Self_S_00150150* self) {
    char e0[0x10];
    V4 pos;
    V4 tgt;
    unsigned char r = 0;
    int node = self->fE4;
    if (node >= 0 && Visited_00150150(self, node)) {
        cNPC_CheckLOSDestinationFromTarget(self);
        r = 1;
        self->f13F = 10;
    } else {
        void* svc = cSystemContainer_GetSystem(gGameSystem, cPathSystem_name);
        if (!cPathSystem_IsRequestBeingProcessed(svc, self->obj)) {
        float dist;
        GObj* o;
        cNodePickerParameters_ctor_float_float_bool(self->f70, self->f74, e0, 1);
        { Mat m = self->obj->GetMatrix(); V4* d = &pos; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } *(__int128*)d = x; } { V4* d = &tgt; V4* s = self->target; __int128 x; asm { lq x, 0(s) } *(__int128*)d = x; }
        {
            V4 d;
            V4 rr;
            {
                V4* pr = &rr; V4* pa = &tgt; V4* pb = &pos;
                asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
            }
            {
                V4* dd; V4* ss; int t; __int128 x; V4* pv;
                ss = &rr; pv = &d; asm { mtc1 $zero, dist } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
                asm {
                    lqc2 vf1, 0(pv)
                    vmul.xyz vf2, vf1, vf1
                    vmulax.w ACC, vf0, vf2x
                    vmadday.w ACC, vf0, vf2y
                    vmaddz.w vf3, vf0, vf2z
                    vsqrt Q, vf3w
                    vwaitq
                    vaddq.x vf4, vf0, Q
                    qmfc2.ni t, vf4
                    mtc1 t, dist
                }
            }
        }
        { float lim = self->f74; if (dist < lim) dist = lim; }
        o = self->obj;
        r = cPathSystem_RequestNodeIndexFromGroup(15.0f + dist, svc, o, e0, &pos, &tgt, cPathNavigator_GetGroupIndexForPatrolPath(self->f1B0), 6, 2, -1);
        self->f13F = 2;
        }
    }
    return r;
}
#undef cAIPathData_GetNode /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
#undef cNPC_CheckLOSDestinationFromTarget /* merge_units */
static inline void merge_flush_func_00150150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00150150 */

/* merge_units: begin func_00150340 */
#pragma push /* merge_units */
#pragma cplusplus on

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  V(const V& o) { V* d = this; Q16(d, &o); } V& operator=(const V& o) { Q16(this, &o); return *this; } } __attribute__((aligned(16)));
struct M { V r[4]; V& T() { return r[3]; } } __attribute__((aligned(16)));

struct Obj { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual struct M GetMtx(); char pad4[8]; int serial; };
struct Sub58 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char Big(); };
struct Sub58Holder { char pad[0x58]; Sub58* s; };
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
struct Hdl { Obj* obj; int serial;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj* Get() { return IsValid() ? obj : 0; } };
struct Ai { char pad0[0x20]; unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; char pad21[0x1F]; Obj* obj; int serial;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj* Get() { return IsValid() ? obj : 0; } };
struct Cnt { char pad[0xC]; int n; };
struct Gun { char pad[0x310]; unsigned char a, b; };
struct Owner {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual M GetMtx(); VPAD4(f) virtual unsigned char Cls();
    char pad4[0x3208];
    int mode;               /* 0x320C */
    char pad3210[0x104];
    Gun* gun;               /* 0x3314 */
    char pad3318[0xCC];
    unsigned char busy;     /* 0x33E4 */
    char pad33E5[0x13F];
    void* inv;              /* 0x3524 */
    char pad3528[0x5C];
    char* stats;            /* 0x3584 */
};
struct Npc {
    VPAD32(a) VPAD8(b) virtual int Busy(int);
    char pad4[0x1C];
    float reach;            /* 0x20 */
    char pad24[0xC];
    Owner* owner;           /* 0x30 */
    char pad34[0x44];
    float range;            /* 0x78 */
    char pad7C[8];
    float cool;             /* 0x84 */
    float cool2;            /* 0x88 */
    char pad8C[4];
    float spread;           /* 0x90 */
    float rate;             /* 0x94 */
    char pad98[0xC];
    int burstMax;           /* 0xA4 */
    int burst;              /* 0xA8 */
    char padAC[0x70];
    int team;               /* 0x11C */
    char pad120[0x10];
    int forced;             /* 0x130 */
    char pad134[0xA];
    unsigned char fireMode; /* 0x13E */
    char pad13F[2];
    unsigned char : 4;
    unsigned char lead : 1; /* 0x141 */
    char pad142[0x6A];
    Ai* ai;                 /* 0x1AC */
    char pad1B0[8];
    Cnt* cnt;               /* 0x1B8 */
    char pad1BC[0xC];
    Hdl h2;                 /* 0x1C8 */
};



typedef unsigned char (*VFnB)(void*);
typedef int (*VFnI)(void*, int);
typedef M (*VFnM)(void*);
#define VF(o, off, T) (*(T*)((char*)((Obj*)(o))->vt + (off)))

extern "C" {
extern float WorthShootingThreshold;
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
extern char nMSGLIB_cCharActionMsg_mName[], nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_TargetInfo_vtable[];
extern unsigned char cDME_m_bIsMultiplayer;
struct GunDef { char pad[0x4C]; unsigned char ok; char pad4D[3]; unsigned char Ok() { return ok; } };
#if 0 /* merge_units */
extern GunDef nHumanIk_cHumanIkRoutine_modeList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_modeList ((GunDef*)&nHumanIk_cHumanIkRoutine_modeList) /* merge_units */




#if 0 /* merge_units */
Obj* cSafePtr_cGOBJ_opCast_cGOBJPtr(Hdl*);
#endif /* merge_units */
struct C6Obj_150C60; /* merge_units */
struct C6Ref_150C60; /* merge_units */
C6Obj_150C60* cSafePtr_cGOBJ_opCast_cGOBJPtr(C6Ref_150C60* ref); /* merge_units */
namespace mu_func_00150340 { extern "C" Obj* cSafePtr_cGOBJ_opCast_cGOBJPtr(Hdl*); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_00150340::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */




#if 0 /* merge_units */
int cWeapon_IsFullyAutomatic(void*);
#endif /* merge_units */
namespace mu_func_00150340 { extern "C" int cWeapon_IsFullyAutomatic(void*); } /* merge_units */
#define cWeapon_IsFullyAutomatic mu_func_00150340::cWeapon_IsFullyAutomatic /* merge_units */




unsigned char cWeapon_GetEquipmentType(void*);
int cWeapon_ReadyToFire(void*, int);
int cWeapon_Ready(void*);
void cWeapon_FireIfReady(void*, int, int, int, int);
int Libc_Rand(void);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);



void cNPC_HandleWeaponFiring(Npc* self, float dt);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct MsgB {
    void* vtable; void* type; int pad8[6]; unsigned char kind; char pad21[3];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct Msg3B : MsgB {
    int id; unsigned char sub; char pad29[7];
    Msg3B() : MsgB(nMSGLIB_cCharActionMsg_mName) { vtable = nMSGLIB_cCharActionMsg_vtable; id = 0x3B; sub = 0xB; }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg3B() { vtable = nMSGLIB_cCharActionMsg_vtable; }
};
struct FireMsg : Msg3B {
    int serial; int team; unsigned char f38; char pad39[7];
    V pos; float yaw;
    FireMsg(Obj* tgt, int tm, V p, float y);
    __declspec(weak) __declspec(MSG_DTOR) ~FireMsg() {}
} __attribute__((aligned(16)));
static inline bool NotNull(void* p) { return p != 0; }
static inline bool Eq(int a, int b) { return a == b; }
static inline Obj* RefGet(Hdl* h) {
    unsigned char ok = 1;
    if (!(!NotNull(h->obj) || Eq(h->obj->serial, h->serial))) ok = 0;
    return ok ? h->obj : 0;
}
static inline float RandF() { return (float)Libc_Rand() / 2147483648.0f; }
static inline void Scale(V* v, float k) {
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(v), "f"(k) : "memory");
}
static inline void Scale2(V* r, V* a, float k) { int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(r), "r"(a), "f"(k) : "memory"); }
static inline float Rad(float d) { return d * 0.017453292f; }
static inline void Sub(V* r, V* a, V* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void Add(V* r, V* a, V* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline unsigned char GunReady(Gun* g) {
    unsigned char ok = 0;
    if (nHumanIk_cHumanIkRoutine_modeList[g->a].Ok() && nHumanIk_cHumanIkRoutine_modeList[g->b].Ok()) ok = 1;
    return ok;
}
static inline unsigned char HasGun(Owner* o) {
    if (o->gun) return GunReady(o->gun);
    return 0;
}
inline FireMsg::FireMsg(Obj* tgt, int tm, V p, float y) {
    vtable = nMSGLIB_cCharActionMsg_TargetInfo_vtable;
    serial = *(tgt ? &tgt->serial : &nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId);
    team = tm;
    f38 = 0;
    pos = p;
    yaw = y;
}
static inline float Range(Npc* self) {
    float r = self->range;
    if (r < 0.0f) r = WorthShootingThreshold;
    return r;
}
static inline unsigned char InReach(Npc* self, void* inv) {
    if (cWeapon_GetEquipmentType(inv) == 1) return 1;
    float r = Range(self);
    if (self->ai->Get()) {
        Sub58* o = ((Sub58Holder*)cSafePtr_cGOBJ_opCast_cGOBJPtr((Hdl*)&self->ai->obj))->s;
        unsigned char big = 0;
        if (o && o->Big()) big = 1;
        if (!big) r *= 0.5f;
    }
    if (self->reach < r) return 0;
    return 1;
}

void cNPC_HandleWeaponFiring(Npc* self, float dt)
{
    Owner* own = self->owner;
    void* inv = own->inv;
    Obj* tgt = self->ai->Get();
    unsigned char fire = 0;

    if (self->burst <= 0 && self->cool <= 0.0f && self->owner->mode != 0x1A)
        self->burst = self->burstMax;

    if (self->forced > 0) {
        fire = 1;
    } else if (self->fireMode && self->burst > 0) {
        bool down;
        unsigned char c;
        c = self->owner->Cls();
        down = true;
        if (c != 3 && c != 2) down = false;
        if (!down) {
            if (self->fireMode == 2) {
                fire = 1;
            } else if (self->cnt->n > 0 && self->owner->mode == 0x1A && cWeapon_IsFullyAutomatic(inv)) {
                fire = 1;
            } else if (!self->Busy(1)) {
                Ai* ai = self->ai;
                unsigned char f = 0;
                if (ai->b0) { unsigned char b = ai->b2; if (b) f = 1; }
                if (f || (Range(self) < 0.01f && tgt)) {
                    if (cWeapon_GetEquipmentType(inv) != 1) {
                        float r = Range(self);
                        if (self->ai->Get()) {
                            Sub58* o = ((Sub58Holder*)cSafePtr_cGOBJ_opCast_cGOBJPtr((Hdl*)&self->ai->obj))->s;
                            unsigned char big = 0;
                            if (o && o->Big()) big = 1;
                            if (!big) r *= 0.5f;
                        }
                        if (!(self->reach < r)) fire = 1;
                    } else {
                        fire = 1;
                    }
                }
            }
        }
    }

    if (fire && cWeapon_Ready(inv) && self->cool2 <= 0.0f) {
        if (cWeapon_GetEquipmentType(inv) != 1) {
            if (cWeapon_ReadyToFire(inv, 0)) {
            if (HasGun(own)) {
                    FireMsg m(tgt, self->team, V(0.0f, 0.0f, 0.0f, 0.0f), 0.0f);
                    m.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&m, self->owner, 0);
                } else {
                    cWeapon_FireIfReady(inv, 0, -1, 0, 0);
                }
            }
        } else {
            if (!own->busy) {
                if (self->h2.Get()) tgt = self->h2.Get();
                if (tgt) {
                    Obj* t = tgt;
                    float ry = RandF();
                    V off(RandF(), ry, 0.0f, 0.0f);
                    Scale(&off, self->spread);
                    V pos = t->GetMtx().T();
                    if (self->lead) {
                        Sub(&pos, &pos, &self->owner->GetMtx().T());
                        __int128 z = 0;
                        Scale2(&pos, &pos, 0.8f);
                        { V* b = &self->owner->GetMtx().T(); Add(&pos, &pos, b); }
                    }
                    Add(&pos, &pos, &off);
                    FireMsg m(0, self->team, pos, Rad(self->rate));
                    m.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&m, self->owner, 0);
                }
            }
        }
    }

    if (cWeapon_Ready(inv)) {
        if (!(self->cool2 <= 0.0f)) self->cool2 -= dt;
        if (!(self->cool <= 0.0f)) self->cool -= dt;
    }

    if (cDME_m_bIsMultiplayer) {
        char* s = self->owner->stats;
        if (s) s += 0x1C;
        unsigned short* p = (unsigned short*)s;
        if (p && fire) (*p)++;
    }
}
#undef nHumanIk_cHumanIkRoutine_modeList /* merge_units */
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef cWeapon_IsFullyAutomatic /* merge_units */
static inline void merge_flush_func_00150340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00150340 */

/* merge_units: begin func_00150BF0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_TargetInfo_dtor, nMSGLIB_cCharActionMsg_TargetInfo_vtable, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00150BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00150BF0 */

/* merge_units: begin func_00150C60 */
#pragma push /* merge_units */
#pragma bool off
typedef struct C6Obj_150C60 { int pad[3]; int serial; } C6Obj_150C60;
typedef struct C6Ref_150C60 { C6Obj_150C60* obj; int serial; } C6Ref_150C60;
static inline int C6Valid(void* p) { return p != 0; }
C6Obj_150C60* cSafePtr_cGOBJ_opCast_cGOBJPtr(C6Ref_150C60* ref) {
    C6Obj_150C60* o = ref->obj;
    unsigned char ok = 1;
    if (!C6Valid(o) == 0) {
        if (o->serial != ref->serial) ok = 0;
    }
    return ok ? o : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00150C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00150C60 */

/* merge_units: begin func_00150CA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_00150CA0 { float x, y, z, w; V_00150CA0() {} V_00150CA0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  V_00150CA0(const V_00150CA0& o) { V_00150CA0* d = this; Q16(d, &o); } V_00150CA0& operator=(const V_00150CA0& o) { V_00150CA0* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
struct M_00150CA0 { V_00150CA0 r[4]; V_00150CA0& T() { return r[3]; } V_00150CA0& R(int i) { return r[i]; } } __attribute__((aligned(16)));

struct Obj_00150CA0 { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V_00150CA0 Pos(int); VPAD8(e) VPAD1(f) virtual M_00150CA0 Mtx(); VPAD2(g) virtual M_00150CA0 Mtx2();
    char pad4[8]; int serial; char pad10[0x3C]; int cls; const int& Ser() { return serial; } };
struct Hdl_00150CA0 { Obj_00150CA0* obj; int serial;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj_00150CA0* Get() { return IsValid() ? obj : 0; } };
struct Ai_00150CA0 { V_00150CA0 pos; char pad10[0x10]; unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; char pad21[0x1F]; Obj_00150CA0* obj; int serial;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj_00150CA0* Get() { return IsValid() ? obj : 0; } };
struct Inv { char pad[0x84]; unsigned char state; };
struct Owner_00150CA0 {
    VPAD32(a) VPAD16(b) VPAD8(c) virtual M_00150CA0 Mtx(); VPAD2(d) virtual M_00150CA0 Mtx2();
    char pad4[0x3520];
    Inv* inv;               /* 0x3524 */
    char pad3528[0x5C];
    char* stats;            /* 0x3584 */
};
struct Npc_00150CA0 {
    VPAD32(a) VPAD8(b) virtual int Busy(int); VPAD2(c) virtual unsigned char Stance();
    char pad4[0x2C];
    Owner_00150CA0* owner;           /* 0x30 */
    char pad34[0x44];
    float range;            /* 0x78 */
    char pad7C[0x98];
    int state;              /* 0x114 */
    char pad118[4];
    int team;               /* 0x11C */
    char pad120[0x10];
    int forced;             /* 0x130 */
    char pad134[8];
    unsigned char alert;    /* 0x13C */
    unsigned char mode;     /* 0x13D */
    char pad13E[0x42];
    Hdl_00150CA0 h180;               /* 0x180 */
    char pad188[8];
    unsigned char hasH;     /* 0x190 */
    char pad191[0x1B];
    Ai_00150CA0* ai;                 /* 0x1AC */
};

struct SRec { char pad[0x24]; float dist; };

extern "C" {
extern int cHuman_mSubclassId;
extern int cNode_mSubclassId;
extern char nMSGLIB_cCharActionMsg_mName[], nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_Vector_vtable[], nMSGLIB_cCharActionMsg_ObjectId_vtable[];
#if 0 /* merge_units */
SRec* cAITarget_GetAwareness(Ai_00150CA0*, Obj_00150CA0*);
#endif /* merge_units */
void* cAITarget_GetAwareness(void*, void*); /* merge_units */
namespace mu_func_00150CA0 { extern "C" SRec* cAITarget_GetAwareness(Ai_00150CA0*, Obj_00150CA0*); } /* merge_units */
#define cAITarget_GetAwareness mu_func_00150CA0::cAITarget_GetAwareness /* merge_units */

#if 0 /* merge_units */
V_00150CA0* cMatrix_GetAxis(M_00150CA0*, int);
#endif /* merge_units */
char* cMatrix_GetAxis(char* base, int i); /* merge_units */
namespace mu_func_00150CA0 { extern "C" V_00150CA0* cMatrix_GetAxis(M_00150CA0*, int); } /* merge_units */
#define cMatrix_GetAxis mu_func_00150CA0::cMatrix_GetAxis /* merge_units */




unsigned char cNPC_HandleWeaponAiming(Npc_00150CA0* self);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct MsgB_00150CA0 {
    void* vtable; void* type; int pad8[6]; unsigned char kind; char pad21[3];
    MsgB_00150CA0(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    void Send(void* to, int f) { kind = 1; QueueMessage_cMessageR_cSystemP_int(this, to, f); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB_00150CA0() { cMessage_dtor(this, 0); }
};
struct MsgI : MsgB_00150CA0 {
    int id; unsigned char sub; char pad29[3];
    MsgI(int i, unsigned char s) : MsgB_00150CA0(nMSGLIB_cCharActionMsg_mName) { vtable = nMSGLIB_cCharActionMsg_vtable; id = i; sub = s; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgI() { vtable = nMSGLIB_cCharActionMsg_vtable; }
};
struct MsgPos : MsgI {
    V_00150CA0 pos;
    MsgPos(const V_00150CA0& p) : MsgI(0x39, 4) { vtable = nMSGLIB_cCharActionMsg_Vector_vtable; V_00150CA0* d = &pos; Q16(d, &p); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgPos() {}
} __attribute__((aligned(16)));
struct MsgSer : MsgI {
    int ser;
    MsgSer(const int& s) : MsgI(0x3E, 5) { vtable = nMSGLIB_cCharActionMsg_ObjectId_vtable; ser = s; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgSer() {}
};

static inline int Ld(int* p) { return *p; }
static inline int Ld2(const int& p) { return p; }
static inline int Key0() { int* p = &cHuman_mSubclassId; return *p; }
static inline int Key1() { int* p = &cNode_mSubclassId; return *p; }
static inline float Range_00150CA0(Npc_00150CA0* self) {
    float r = self->range;
    if (r < 0.0f) r = WorthShootingThreshold;
    return r;
}
static inline unsigned char Engaged(Ai_00150CA0* ai) { unsigned char f = 0; if (ai->b0) { unsigned char b = ai->b2; if (b) f = 1; } return f; }
static inline Hdl_00150CA0* H180(Npc_00150CA0* self) { return self->hasH ? &self->h180 : 0; }
static inline void Sub_00150CA0(V_00150CA0* r, V_00150CA0* a, V_00150CA0* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void Add_00150CA0(V_00150CA0* r, V_00150CA0* a, V_00150CA0* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void Scale2_00150CA0(V_00150CA0* r, V_00150CA0* a, float k) { int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(r), "r"(a), "f"(k) : "memory"); }
static inline float Len(V_00150CA0* a) { float r = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline float Len2(const V_00150CA0& v) { float r = 0.0f; int t; const V_00150CA0* a = &v; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline void AddTo(V_00150CA0& d, const V_00150CA0& b) { Add_00150CA0(&d, &d, (V_00150CA0*)&b); }
/* Diff's return copy uses its own 16-byte copy (this/&o operands directly) to get retail's register choice. */
struct VD : V_00150CA0 { VD() {} VD(const VD& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VD Diff(const V_00150CA0& a, const V_00150CA0& b) { VD t; Sub_00150CA0(&t, (V_00150CA0*)&a, (V_00150CA0*)&b); return t; }
static inline V_00150CA0 Scaled(const V_00150CA0& a, float k) { V_00150CA0 t; Scale2_00150CA0(&t, (V_00150CA0*)&a, k); return t; }
static inline V_00150CA0 Sum(const V_00150CA0& a, const V_00150CA0& b) { V_00150CA0 t; Add_00150CA0(&t, (V_00150CA0*)&a, (V_00150CA0*)&b); return t; }

unsigned char cNPC_HandleWeaponAiming(Npc_00150CA0* p)
{
    Obj_00150CA0* tgt;
    Npc_00150CA0* self = p;
    unsigned char ok = 1;
    unsigned char idle = 1;
    unsigned char aim = 1;
    Inv* inv = self->owner->inv;
    tgt = self->ai->Get();
    V_00150CA0 pos;

    if (self->mode) {
        if (inv->state == 6 || (self->alert && (self->state == 4 || self->state == 11 || self->state == 3 || self->state == 9))) {
            ok = 0;
        } else if (self->forced > 0) {
            ok = 1;
        } else if (self->mode == 1) {
            if (!self->ai->b3 && !self->ai->b2) {
                ok = 0;
            } else {
                if (!Engaged(self->ai)) {
                    if (!self->ai->b3 || !self->ai->b1) {
                        if (!(Range_00150CA0(self) < 0.01f)) {
                            SRec* r = cAITarget_GetAwareness(self->ai, tgt);
                            if (!r || !(r->dist < 5.0f)) ok = 0;
                        }
                    }
                }
            }
        }
        if (self->Busy(1)) {
            { Hdl_00150CA0* h = 0; if (self->hasH) h = &self->h180; pos = h->Get()->Pos(-1); }
            { int* k = &cNode_mSubclassId; Hdl_00150CA0* h = 0; if (self->hasH) h = &self->h180; if (h->Get()->cls == Ld(k)) pos.z += 4.5f; }
            MsgPos(pos).Send(self->owner, 0);
            MsgI(0x3F, 0).Send(self->owner, 0);
            idle = 0;
        } else if (ok) {
            idle = 0;
            if (tgt && Engaged(self->ai)) {
                MsgPos(tgt->Pos(self->team)).Send(self->owner, 0);
                MsgSer(tgt->Ser()).Send(self->owner, 0);
                aim = 0;
            } else if (self->ai->b4) {
                pos = self->ai->pos;
                if (!(Len2(Diff(pos, self->owner->Mtx().T())) <= 3.0f)) {
                    if (tgt) { int c = tgt->cls; if (c == Key0() || c == Key1()) pos.z += 4.5f; }
                } else {
                    AddTo(pos, Scaled(self->owner->Mtx2().R(1), 20.0f));
                }
                if (!idle) {
                    MsgPos(pos).Send(self->owner, 0);
                    MsgI(0x3F, 0).Send(self->owner, 0);
                }
            } else {
                pos = Sum(self->owner->Mtx2().T(), Scaled(*cMatrix_GetAxis(&self->owner->Mtx2(), 1), 20.0f));


                pos.z += 4.5f;
                MsgPos(pos).Send(self->owner, 0);
                MsgI(0x3F, 0).Send(self->owner, 0);
            }
        }
    }
    if (idle) {
        MsgI(0x3A, 0).Send(self->owner, 0);
        MsgI(0x3F, 0).Send(self->owner, 0);
    }
    if (cDME_m_bIsMultiplayer) {
        unsigned char st = self->Stance();
        char* s = self->owner->stats;
        if (s) s += 0x1C;
        if (s) { s[5] = !idle; s[4] = st; }
        char* q = self->owner->stats;
        if (q) {
            q[0] = aim;
            *(float*)(q + 0x10) = pos.x;
            *(float*)(q + 0x14) = pos.y;
            *(float*)(q + 0x18) = pos.z;
        }
    }
    return ok;
}
#undef cAITarget_GetAwareness /* merge_units */
#undef cMatrix_GetAxis /* merge_units */
static inline void merge_flush_func_00150CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00150CA0 */

/* merge_units: begin func_00151780 */
#pragma push /* merge_units */
char* cMatrix_GetAxis(char* base, int i) {
    return base + i * 16;
}
static inline void merge_flush_func_00151780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00151780 */

/* merge_units: begin func_00151790 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNPC_CheckLOSDestinationFromTarget: line-of-sight request from the route destination back to the NPC */

struct V_00151790 { float x, y, z, w; V_00151790() {} V_00151790(const V_00151790& o) { V_00151790* d = this; Q16(d, &o); } V_00151790& operator=(const V_00151790& o) { V_00151790* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
static inline void VSub(V_00151790* r, V_00151790* a, V_00151790* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
struct Svc { VPAD1(a) virtual bool Post(void*); };
struct PathNode_1790 { char pad[0x64]; unsigned int flags; };
struct Route_1790 { char pad0[0x58]; int node; char pad5C[0x74 - 0x5C]; V_00151790* dest; };
struct Npc_1790 { char pad0[0x68]; unsigned int flags; char pad6C[0x1AC - 0x6C]; V_00151790* pos; Route_1790* route; };
extern "C" {
extern char cLosRequestMessage_vtable[], gGameSystem[], cLosRequestMessage_mName[], cLosManager_cCollisionModelList_Game_mSystemName[];

#if 0 /* merge_units */
Svc* cSystemContainer_GetSystem(void*, void*);
#endif /* merge_units */
namespace mu_func_00151790 { extern "C" Svc* cSystemContainer_GetSystem(void*, void*); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_00151790::cSystemContainer_GetSystem /* merge_units */


#if 0 /* merge_units */
PathNode_1790* cAIPathData_GetNode(int i);
#endif /* merge_units */
namespace mu_func_00151790 { extern "C" PathNode_1790* cAIPathData_GetNode(int i); } /* merge_units */
#define cAIPathData_GetNode mu_func_00151790::cAIPathData_GetNode /* merge_units */


unsigned char cNPC_CheckLOSDestinationFromTarget(Npc_1790* n);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB_00151790 {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    MsgB_00151790() {}
    MsgB_00151790(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB_00151790() { cMessage_dtor(this, 0); }
};
struct MsgLos : MsgB_00151790 {
    void* a24; void* a28; int a2C; V_00151790 pos; V_00151790 dir; int a50; int a54; int n; unsigned char b5C;
    MsgLos(void* s, void* u, const V_00151790& p, const V_00151790& d) : MsgB_00151790(cLosRequestMessage_mName) {
        vtable = cLosRequestMessage_vtable; a24 = s; a28 = u; a2C = 0; V_00151790* dp = &pos; Q16(dp, &p); dir = d; a50 = 0; a54 = 0; n = 4; b5C = 2; pos.w = 1.0f; dir.w = 0.0f; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgLos() { vtable = cLosRequestMessage_vtable; }
} __attribute__((aligned(16)));
static inline int IsZeroXYZ(const V_00151790* v)
{
    int k, fl;
    unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline void Q16b(void* d, const void* s) { __int128 q; asm volatile { lq q, 0(s); sq q, 0(d) } }
static inline V_00151790* DestOf(Route_1790* r) { return r->dest ? r->dest : 0; }
unsigned char cNPC_CheckLOSDestinationFromTarget(Npc_1790* n)
{
    unsigned char ok = 0;
    V_00151790 from = *n->pos;
    V_00151790 d;
    Q16b(&d, DestOf(n->route));
    VSub(&d, &d, &from);
    from.z += 4.5f;
    if (n->route->node >= 0 && (cAIPathData_GetNode(n->route->node)->flags & 4)) d.z -= 3.0f;
    if (!IsZeroXYZ(&d)) {
        Svc* svc = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
        {
            MsgLos m(n, 0, from, d);
            ok = svc->Post(&m);
        }
        if (ok) n->flags |= 1;
    }
    return ok;
}
#undef cSystemContainer_GetSystem /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
static inline void merge_flush_func_00151790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00151790 */

/* merge_units: begin func_001519A0 */
#pragma push /* merge_units */
typedef struct S1519A0 { char pad[0x44]; int state; } S1519A0;
extern int cNPC_Patrol(S1519A0*, int);
extern int cNPC_EnemySeen(S1519A0*, int);
extern int cNPC_TakeCover(S1519A0*, int);
extern int cNPC_AttackFromCover(S1519A0*, int);
extern int cNPC_Attack(S1519A0*, int);
extern int cNPC_SearchLook(S1519A0*, int);
extern int cNPC_Flee(S1519A0*, int);
extern int cNPC_ScriptControl(S1519A0*, int);
extern int cNPC_CarryBody(S1519A0*, int);
extern int cNPC_Follow_cMessageR(S1519A0*, int);
extern int cNPC_AvoidGrenade(S1519A0*, int);
unsigned char cNPC_Update(S1519A0* p, int a) {
    unsigned char r;
    switch (p->state) {
    case 0: r = cNPC_Patrol(p, a); break;
    case 1: r = cNPC_EnemySeen(p, a); break;
    case 2: r = cNPC_TakeCover(p, a); break;
    case 3: r = cNPC_AttackFromCover(p, a); break;
    case 4: r = cNPC_Attack(p, a); break;
    case 5: r = cNPC_SearchLook(p, a); break;
    case 6: r = cNPC_Flee(p, a); break;
    case 7: r = cNPC_ScriptControl(p, a); break;
    case 8: r = cNPC_CarryBody(p, a); break;
    case 9: r = cNPC_Follow_cMessageR(p, a); break;
    case 10: r = cNPC_AvoidGrenade(p, a); break;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001519A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001519A0 */

/* merge_units: begin func_00151A90 */
#pragma push /* merge_units */
typedef struct Msg_00151A90 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;
    char pad21[3];
    int value;
    unsigned char b28;
    char pad29[7];
} Msg_00151A90;
typedef struct Tgt_00151A90 { char pad[0x320C]; int state; } Tgt_00151A90;
typedef struct Self_00151A90 { char pad[0x30]; Tgt_00151A90* target; char pad34[0x114 - 0x34]; int mode; } Self_00151A90;
typedef struct Ev_00151A90 { char pad[0x24]; int type; } Ev_00151A90;
extern char nMSGLIB_cCharActionMsg_mName[];
extern char nMSGLIB_cCharActionMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_00151A90* msg, void* name);
#endif /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_00151A90* msg, void* target, int flags);
#endif /* merge_units */



int cNPC_HandleCASEvent(Self_00151A90* self, Ev_00151A90* ev)
{ extern void cMessage_ctor_cMessageNameR(Msg_00151A90* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_00151A90* msg, void* target, int flags); /* merge_units */
    switch (ev->type) {
    case 6: {
        int v = self->mode == 4 ? 0x11 : 0x13;
        Msg_00151A90 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
        msg.value = v;
        msg.b28 = 0;
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        { Tgt_00151A90* t = self->target;
        msg.b20 = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, t, 0); }
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
        break;
    }
    case 9:
        if (self->mode == 4) {
            Msg_00151A90 msg;
            cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
            msg.b28 = 0;
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            msg.value = 0x11;
            { Tgt_00151A90* t = self->target;
            msg.b20 = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, t, 0); }
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
        break;
    case 8:
        {
        int m = self->mode;
        if (m == 4) {
            Msg_00151A90 msg;
            cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
            msg.b28 = 0;
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            msg.value = 0xF;
            { Tgt_00151A90* t = self->target;
            msg.b20 = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, t, 0); }
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&msg, 0);
        } else if (m == 11) {
            Msg_00151A90 msg;
            cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
            msg.b28 = 0;
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            msg.value = 0x10;
            { Tgt_00151A90* t = self->target;
            msg.b20 = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, t, 0); }
            msg.vtable = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&msg, 0);
        } else if (m == 3) {
            if (self->target->state != 0x10) {
                Msg_00151A90 msg;
                cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
                msg.b28 = 0;
                msg.vtable = nMSGLIB_cCharActionMsg_vtable;
                msg.value = 0x1A;
                QueueMessage_cMessageR_cSystemP_int(&msg, self->target, 0);
                msg.vtable = nMSGLIB_cCharActionMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
        }
        }
        break;
    default:
        return 0;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00151A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00151A90 */

/* merge_units: begin func_00151D30 */
#pragma push /* merge_units */
/* 00151D30 cNPC::HandleMessage(const cMessage&) (npc.cc), rebuilt from the prototype DWARF/.line data.
 * Message temporaries are C++ classes with weak inline destructors (kept in .dtors_drop). */
#pragma cplusplus on
#pragma enumsalwaysint off

enum eMode { MODE_PATROL = 0, MODE_TAKECOVER = 2, MODE_LOSCHECK = 10, MODE_MAX = 0x7F };
enum ePathID { PID_NEG = -1, PID_0 = 0, PID_MAX = 0x7F };
enum eAIID { AID_NEG = -1, AID_0 = 0, AID_MAX = 0x7F };
enum eMoveMode { MM_0 = 0, MM_MAX = 0x7F };
enum eCause { CAUSE_0 = 0, CAUSE_MAX = 0x7F };

struct cMessageName { int id; bool operator==(const cMessageName& o) const { return id == o.id; } };
struct cVector { float x, y, z, w; } __attribute__((aligned(16)));
struct cSystem;
struct cGOBJ {
    virtual void gv0();
    virtual void gv1();
    virtual void gv2();
    virtual void gv3();
    virtual void gv4();
    virtual void gv5();
    virtual void gv6();
    virtual void gv7();
    virtual void gv8();
    virtual void gv9();
    virtual void gv10();
    virtual void gv11();
    virtual void gv12();
    virtual void gv13();
    virtual void gv14();
    virtual void gv15();
    virtual void gv16();
    virtual void gv17();
    virtual void gv18();
    virtual void gv19();
    virtual void gv20();
    virtual void gv21();
    virtual void gv22();
    virtual void gv23();
    virtual void gv24();
    virtual void gv25();
    virtual void gv26();
    virtual void gv27();
    virtual void gv28();
    virtual void gv29();
    virtual void gv30();
    virtual void gv31();
    virtual void gv32();
    virtual void gv33();
    virtual void gv34();
    virtual void gv35();
    virtual void gv36();
    virtual void gv37();
    virtual void gv38();
    virtual void gv39();
    virtual void gv40();
    virtual void gv41();
    virtual void gv42();
    virtual void gv43();
    virtual void gv44();
    virtual void gv45();
    virtual void gv46();
    virtual void gv47();
    virtual void gv48();
    virtual void gv49();
    virtual void gv50();
    virtual void gv51();
    virtual void gv52();
    virtual void gv53();
    virtual void gv54();
    virtual void gv55();
    virtual void gv56();
    virtual void gv57();
    virtual void gv58();
    virtual void gv59();
    virtual void gv60();
    virtual void gv61();
    virtual void gv62();
    virtual void gv63();
    virtual unsigned char State();
    char pad04[0x2C - 4];
    unsigned char mEnabled;
    unsigned char mActiveFlag;
    unsigned char mStreamingFlag;
    bool IsActiveAndNotStreaming() { return mActiveFlag && mEnabled && !mStreamingFlag; }
};
struct cNode { char pad[0x78]; int nodeListIndex; int groupIndex; };
struct cPathNavigator {
    cVector nextDestination;
    cVector pathDelta;
    char pad20[0x4C - 0x20];
    int nodeIndex;
    int nextNodeIndex;
    char pad54[0x60 - 0x54];
    unsigned char onPatrolPath : 1;
    unsigned char onPath : 1;
};
struct cMessage {
    void* vt;
    char pad04[0x20 - 4];
    unsigned char mDestinationType;
};
struct cAIMessage : cMessage { eAIID id; int data; int data2; };
struct cPathMessage : cMessage { ePathID id; int data; int companionData; };
struct cLosResultReadyMessage : cMessage { char pad24[0x30 - 0x24]; unsigned char mIsLosBlocked; };

struct cNPC_00151D30;
extern "C" {
extern char nMSGGAME_cAIMessage_name[], nMSGGAME_cPathMessage_name[], D_004EA3E8[];
extern char g_ScriptAIWaypointReachedMsgKey[], g_ScriptAIDestinationReachedMsgKey[];
extern char nMSGLIB_cCharActionMsg_mName[], cLosResultReadyMessage_mName[], nMSGLIB_cCharEventMsg_mName[];
extern void* const nMSGGAME_cAIModeChangeMsg_vtable[]; extern char nMSGGAME_cAINodeMsg_vtable[]; extern char nMSGGAME_cAIWaypointReachedMsg_vtable[]; extern char nMSGGAME_cAIDestinationReachedMsg_vtable[]; extern char nMSGLIB_cCharActionMsg_Vector_vtable[]; 
extern char gGameSystem[], cPathSystem_name[];
#if 0 /* merge_units */
unsigned char cNPC_Update(cNPC_00151D30*, const cMessage&);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" unsigned char cNPC_Update(cNPC_00151D30*, const cMessage&); } /* merge_units */
#define cNPC_Update mu_func_00151D30::cNPC_Update /* merge_units */

cMessageName& cMessage_Name(const cMessage*);
cGOBJ* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#if 0 /* merge_units */
void cNPC_SoundHeard(cNPC_00151D30*, eCause, cGOBJ*);
#endif /* merge_units */
struct Pt1HrNpc; /* merge_units */
struct Pt1HrActor; /* merge_units */
void cNPC_SoundHeard(Pt1HrNpc* self, unsigned char kind, Pt1HrActor* src); /* merge_units */
namespace mu_func_00151D30 { extern "C" void cNPC_SoundHeard(cNPC_00151D30*, eCause, cGOBJ*); } /* merge_units */
#define cNPC_SoundHeard mu_func_00151D30::cNPC_SoundHeard /* merge_units */


void cStateMachine_ExitStateMessageReceived(void*);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00151D30::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
cNode* cAIPathData_GetNode(int);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" cNode* cAIPathData_GetNode(int); } /* merge_units */
#define cAIPathData_GetNode mu_func_00151D30::cAIPathData_GetNode /* merge_units */

void cNetNPCMsgs_SendMessage(cGOBJ*, int, int, unsigned int, unsigned int, unsigned int, int);
int cPathNavigator_NewPath(cPathNavigator*);
void cNPC_SetMoveMode(cNPC_00151D30*, int, int);
#if 0 /* merge_units */
void cNPC_DoAction(cNPC_00151D30*, int, int, float);
#endif /* merge_units */
void cNPC_DoAction(void*, int, int, float); /* merge_units */
namespace mu_func_00151D30 { extern "C" void cNPC_DoAction(cNPC_00151D30*, int, int, float); } /* merge_units */
#define cNPC_DoAction mu_func_00151D30::cNPC_DoAction /* merge_units */


float Libc_Atan2f(float, float);
void* cSystemContainer_GetSystem(void*, void*);
#if 0 /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void*, cGOBJ*);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" int cPathSystem_IsRequestBeingProcessed(void*, cGOBJ*); } /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_00151D30::cPathSystem_IsRequestBeingProcessed /* merge_units */

#if 0 /* merge_units */
void cPathNavigator_Request_int(cPathNavigator*, int);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" void cPathNavigator_Request_int(cPathNavigator*, int); } /* merge_units */
#define cPathNavigator_Request_int mu_func_00151D30::cPathNavigator_Request_int /* merge_units */

#if 0 /* merge_units */
void cNPC_MoveToCoverNode(cNPC_00151D30*);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" void cNPC_MoveToCoverNode(cNPC_00151D30*); } /* merge_units */
#define cNPC_MoveToCoverNode mu_func_00151D30::cNPC_MoveToCoverNode /* merge_units */

#if 0 /* merge_units */
unsigned char cNPC_HandleCASEvent(cNPC_00151D30*, const cMessage&);
#endif /* merge_units */
namespace mu_func_00151D30 { extern "C" unsigned char cNPC_HandleCASEvent(cNPC_00151D30*, const cMessage&); } /* merge_units */
#define cNPC_HandleCASEvent mu_func_00151D30::cNPC_HandleCASEvent /* merge_units */

unsigned char cSystem_HandleMessage(cNPC_00151D30*, const cMessage&);
}

/* 128-bit cVector copy: lq/sq have no C equivalent in MW (a struct copy is split into words). */
static inline void CopyV(cVector* d, const cVector* s)
{
    cVector* dp = d; const cVector* sp = s;
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(sp));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(dp) : "memory");
}
struct cCharActionMsg;
static inline void QueueAction(const cCharActionMsg& m, cGOBJ* g);
static inline float Heading(const cVector& d) { return Libc_Atan2f(-d.x, d.y); }
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB_00151D30 : cMessage {
    MsgB_00151D30(void* n) { cMessage_ctor_cMessageNameR(this, n); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB_00151D30() { cMessage_dtor(this, 0); }
};
struct cAIModeChangeMsg : MsgB_00151D30 {
    eMode aiMode;
    cAIModeChangeMsg(eMode m) : MsgB_00151D30(D_004EA3E8) { vt = ((char*)nMSGGAME_cAIModeChangeMsg_vtable); aiMode = m; }
    __declspec(weak) __declspec(MSG_DTOR) ~cAIModeChangeMsg() { vt = ((char*)nMSGGAME_cAIModeChangeMsg_vtable); }
};
struct cAINodeMsg : MsgB_00151D30 {
    cNode* node; cNode* nextNode;
    cAINodeMsg(void* n, cNode* a, cNode* b) : MsgB_00151D30(n) { vt = nMSGGAME_cAINodeMsg_vtable; node = a; nextNode = b; mDestinationType = 2; }
    __declspec(weak) __declspec(MSG_DTOR) ~cAINodeMsg() { vt = nMSGGAME_cAINodeMsg_vtable; }
};
struct cAIWaypointReachedMsg : cAINodeMsg {
    cAIWaypointReachedMsg(cNode* a, cNode* b) : cAINodeMsg(g_ScriptAIWaypointReachedMsgKey, a, b) { vt = nMSGGAME_cAIWaypointReachedMsg_vtable; }
    __declspec(weak) __declspec(MSG_DTOR) ~cAIWaypointReachedMsg() { vt = nMSGGAME_cAIWaypointReachedMsg_vtable; }
};
struct cAIDestinationReachedMsg : cAINodeMsg {
    cAIDestinationReachedMsg(cNode* a, cNode* b) : cAINodeMsg(g_ScriptAIDestinationReachedMsgKey, a, b) { vt = nMSGGAME_cAIDestinationReachedMsg_vtable; }
    __declspec(weak) __declspec(MSG_DTOR) ~cAIDestinationReachedMsg() { vt = nMSGGAME_cAIDestinationReachedMsg_vtable; }
};
struct cCharActionMsg : MsgB_00151D30 {
    int mAction; unsigned char mParamType;
    cCharActionMsg(int a, unsigned char t) : MsgB_00151D30(nMSGLIB_cCharActionMsg_mName) { vt = nMSGLIB_cCharActionMsg_vtable; mAction = a; mParamType = t; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg() { vt = nMSGLIB_cCharActionMsg_vtable; }
};
struct cCharActionMsg_Vector : cCharActionMsg {
    char pad2C[4];
    cVector mVector;
    cCharActionMsg_Vector(int a, const cVector& v) : cCharActionMsg(a, 4) { vt = nMSGLIB_cCharActionMsg_Vector_vtable; CopyV(&mVector, &v); }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg_Vector() { vt = nMSGLIB_cCharActionMsg_Vector_vtable; }
};
struct cAIMsg : MsgB_00151D30 {
    eAIID id; int data;
    cAIMsg(eAIID i, int d) : MsgB_00151D30(nMSGGAME_cAIMessage_name) { vt = ((char*)nMSGGAME_cAIMessage_vtable); id = i; data = d; }
    __declspec(weak) __declspec(MSG_DTOR) ~cAIMsg() { vt = ((char*)nMSGGAME_cAIMessage_vtable); }
};

static inline void QueueAction(const cCharActionMsg& m, cGOBJ* g)
{
    ((cCharActionMsg&)m).mDestinationType = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
}
struct cCurrentLookAt { char pad[0xC]; int priority; unsigned char use; char pad11[3]; };

struct cNPC_00151D30 {
    virtual void nv0();
    virtual void nv1();
    virtual void nv2();
    virtual void nv3();
    virtual void nv4();
    virtual void nv5();
    virtual void nv6();
    virtual void nv7();
    virtual void nv8();
    virtual void nv9();
    virtual void nv10();
    virtual void nv11();
    virtual void nv12();
    virtual void nv13();
    virtual void nv14();
    virtual void nv15();
    virtual void nv16();
    virtual void nv17();
    virtual void nv18();
    virtual void nv19();
    virtual void nv20();
    virtual void nv21();
    virtual void nv22();
    virtual void nv23();
    virtual void nv24();
    virtual void nv25();
    virtual void nv26();
    virtual void nv27();
    virtual void nv28();
    virtual void nv29();
    virtual void nv30();
    virtual void nv31();
    virtual unsigned char IsLocalControlled();
    virtual void nv33();
    virtual void nv34();
    virtual void nv35();
    virtual void nv36();
    virtual void nv37();
    virtual void nv38();
    virtual eMoveMode GetMoveMode();
    virtual void nv40();
    virtual void nv41();
    virtual void nv42();
    virtual void nv43();
    virtual void nv44();
    virtual void nv45();
    virtual void nv46();
    virtual void nv47();
    virtual void nv48();
    virtual void nv49();
    virtual void nv50();
    virtual void SelectTravelMode(int m, int p);
    virtual void nv52();
    virtual void nv53();
    virtual void nv54();
    virtual void nv55();
    virtual void nv56();
    virtual void nv57();
    virtual void nv58();
    virtual void nv59();
    virtual void nv60();
    virtual void nv61();
    virtual void nv62();
    virtual void nv63();
    virtual void nv64();
    virtual void nv65();
    virtual void nv66();
    virtual void nv67();
    virtual void nv68();
    virtual void nv69();
    virtual void nv70();
    virtual void nv71();
    virtual void nv72();
    virtual void nv73();
    virtual void nv74();
    virtual void nv75();
    virtual void nv76();
    virtual void nv77();
    virtual void nv78();
    virtual void nv79();
    virtual float GetTravelSpeed(int s);
    virtual void nv81();
    virtual void nv82();
    virtual void nv83();
    virtual void ResumeMovement();
    char pad04[0x30 - 4];
    cGOBJ* mGobj;
    char pad34[0x44 - 0x34];
    int currentState;               /* 0x44 stateMachine */
    char pad48[0x60 - 0x48];
    float travelSpeed;              /* 0x60 */
    int travelSpeedPriority;        /* 0x64 */
    int losCheckFlag;               /* 0x68 */
    char pad6C[0x9C - 0x6C];
    int crouchPriority;             /* 0x9C */
    char padA0[0xBC - 0xA0];
    int chunks[1];                  /* 0xBC pathRegionGroupList */
    char padC0[0xE0 - 0xC0];
    int attackFromCoverNodeIndex;   /* 0xE0 */
    int coverNodeIndex;             /* 0xE4 */
    char padE8[0x114 - 0xE8];
    int pathLinkType;               /* 0x114 */
    char pad118[0x124 - 0x118];
    int actionFlags;                /* 0x124 */
    char pad128[0x13F - 0x128];
    eMode nodeRequestMode;          /* 0x13F */
    eMode nodeMode;                 /* 0x140 */
    unsigned char targetLOSToDestinationNode : 1;
    unsigned char lookAroundFlag : 1;
    unsigned char deactivateDead : 1;
    unsigned char inHotbox : 1;
    unsigned char grenadeStopOnTarget : 1;
    unsigned char firstActivation : 1;
    unsigned char usingPathTravelSpeed : 1;
    unsigned char useActivationRadius : 1;
    char pad142[0x160 - 0x142];
    int lookAtPriority;             /* 0x160 */
    unsigned char lookWith;         /* 0x164 */
    unsigned char sortLookAtList;
    unsigned char newLookAtListData;
    unsigned char newLookAtAvailable;
    unsigned char stopForLookAt;    /* 0x168 */
    char pad169[3];
    cCurrentLookAt currentLookAt[3];/* 0x16C */
    char pad1A8[0x1B0 - 0x1A8];
    cPathNavigator* pathNavigator;  /* 0x1B0 */
    char pad1B4[0x1C0 - 0x1B4];
    float closestDistanceReachedToPathNode;     /* 0x1C0 */
    float closestDistanceReachedToPathNodeTime; /* 0x1C4 */

    void SetTravelSpeed(float speed, int priority)
    {
        if (travelSpeedPriority <= priority) {
            travelSpeed = speed;
            travelSpeedPriority = priority;
            usingPathTravelSpeed = 1;
        }
    }
    bool IsLink(int t) { return pathLinkType == t; }
    void StopLookAt(int priority)
    {
        int i = lookWith;
        if (currentLookAt[i].priority <= priority) {
            if (currentLookAt[i].priority <= priority) {
                currentLookAt[i].use = 0;
                currentLookAt[i].priority = 0;
            }
            newLookAtListData = 0;
            lookAtPriority = 0;
            if (stopForLookAt) ResumeMovement();
        }
    }
    bool InPathRegion(int nodeIndex)
    {
        bool r = true;
        if (nodeIndex >= 0) {
            int g = cAIPathData_GetNode(nodeIndex)->groupIndex;
            r = ((chunks[g / 32] >> (g & 31)) & 1) != 0;
        }
        return r;
    }
    void RequestPath(int nodeIndex)
    {
        if (!cPathSystem_IsRequestBeingProcessed(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), mGobj) && InPathRegion(nodeIndex))
            cPathNavigator_Request_int(pathNavigator, nodeIndex);
    }
};

extern "C" unsigned char cNPC_HandleMessage(cNPC_00151D30* self, const cMessage& message)
{
    unsigned char res;
    cGOBJ& human = *self->mGobj;
    if (human.IsActiveAndNotStreaming()) {
        unsigned char messageHandledByAIState = cNPC_Update(self, message);
        if (self->mGobj->State() != 3 && cMessage_Name(&message) == *(cMessageName*)nMSGGAME_cAIMessage_name) {
            const cAIMessage& msg = (const cAIMessage&)message;
            if ((unsigned char)msg.id == 7) {
                int objectID = msg.data;
                cGOBJ* gobj = nGobjManager_LookupGOBJ_cObjectIdR(&objectID);
                if (gobj) {
                    eCause type = (eCause)msg.data2;
                    if (type == 2 || type == 3 || type == 4 || type == 7)
                        cNPC_SoundHeard(self, type, gobj);
                }
            } else if ((unsigned char)msg.id == 4) {
                self->StopLookAt(50);
            } else if ((unsigned char)msg.id == 1) {
                cStateMachine_ExitStateMessageReceived(&self->currentState);
                QueueMessage_cMessageR_cSystemP_int(&cAIModeChangeMsg((eMode)self->currentState), self, 0);
            }
        } else if (cMessage_Name(&message) == *(cMessageName*)nMSGGAME_cPathMessage_name) {
            const cPathMessage& msg = (const cPathMessage&)message;
            if ((unsigned char)msg.id == 5) {
                cNode* node = cAIPathData_GetNode(msg.data);
                cNode* nextNode = 0;
                if (self->pathNavigator->nextNodeIndex >= 0)
                    nextNode = cAIPathData_GetNode(self->pathNavigator->nextNodeIndex);
                if (self->GetMoveMode() == 0) {
                    cPathNavigator* pn = self->pathNavigator;
                    pn->nodeIndex = msg.data;
                }
                if (cDME_m_bIsMultiplayer) {
                    if (self->IsLocalControlled() == 1) {
                        QueueMessage_cMessageR_cSystemP_int(&cAIWaypointReachedMsg(node, nextNode), self->mGobj, 0);
                        cNetNPCMsgs_SendMessage(self->mGobj, 45, 4, node->nodeListIndex, 0, 0, 0);
                        self->closestDistanceReachedToPathNode = 999999.0f;
                        self->closestDistanceReachedToPathNodeTime = 0.0f;
                    }
                } else {
                    QueueMessage_cMessageR_cSystemP_int(&cAIWaypointReachedMsg(node, nextNode), self->mGobj, 0);
                    self->closestDistanceReachedToPathNode = 999999.0f;
                    self->closestDistanceReachedToPathNodeTime = 0.0f;
                }
            } else if ((unsigned char)msg.id == 2) {
                if (!messageHandledByAIState) {
                    self->nodeMode = self->nodeRequestMode;
                    self->nodeRequestMode = MODE_PATROL;
                    if (cPathNavigator_NewPath(self->pathNavigator)) {
                        cNPC_SetMoveMode(self, 1, 20);
                        self->SelectTravelMode(self->nodeMode, 10);
                    }
                }
            } else if ((unsigned char)msg.id == 7) {
                if (!messageHandledByAIState) {
                    if (self->travelSpeedPriority == 20)
                        self->travelSpeedPriority = 0;
                    self->actionFlags &= ~2;
                    if (!self->IsLink(msg.data)) {
                        if (self->pathLinkType == 6) {
                            cNPC_DoAction(self, 9, 10, 0.0f);
                            if (self->crouchPriority <= 10)
                                self->crouchPriority = 0;
                        } else if (self->pathLinkType == 8) {
                            cNPC_DoAction(self, 10, 0, 0.0f);
                        } else if (self->pathLinkType == 3) {
                            QueueAction(cCharActionMsg(30, 0), self->mGobj);
                        }
                        self->pathLinkType = msg.data;
                    }
                    if (self->pathLinkType == 6) {
                        cNPC_DoAction(self, 1, 10, 0.0f);
                    } else if (self->pathLinkType == 8) {
                        cNPC_DoAction(self, 4, 0, 0.0f);
                        self->SetTravelSpeed(self->GetTravelSpeed(3), 20);
                    } else if (self->pathLinkType == 5) {
                        QueueAction(cCharActionMsg_Vector(21, self->pathNavigator->nextDestination), self->mGobj);
                    } else if (self->pathLinkType == 12) {
                        cVector destination;
                        CopyV(&destination, &self->pathNavigator->nextDestination);
                        destination.w = Heading(self->pathNavigator->pathDelta);
                        QueueAction(cCharActionMsg_Vector(22, destination), self->mGobj);
                    } else if (self->pathLinkType == 13) {
                        QueueAction(cCharActionMsg_Vector(21, self->pathNavigator->nextDestination), self->mGobj);
                    } else if (self->pathLinkType == 4 || self->pathLinkType == 11 || self->pathLinkType == 3) {
                        cNPC_SetMoveMode(self, 2, 20);
                    } else if (self->pathNavigator->onPatrolPath) {
                        if (self->pathLinkType == 2) {
                            self->SetTravelSpeed(self->GetTravelSpeed(3), 20);
                        } else if (self->pathLinkType == 1) {
                            self->SetTravelSpeed(self->GetTravelSpeed(1), 20);
                        }
                    }
                }
            } else if ((unsigned char)msg.id == 6) {
                cNode* node = 0;
                int nodeIndex = msg.data;
                cNPC_SetMoveMode(self, 0, 20);
                self->pathLinkType = 0;
                if (self->travelSpeedPriority <= 50)
                    self->travelSpeedPriority = 0;
                if (nodeIndex >= 0) {
                    self->pathNavigator->nodeIndex = nodeIndex;
                    node = cAIPathData_GetNode(msg.data);
                }
                if (cDME_m_bIsMultiplayer) {
                    if (self->IsLocalControlled() == 1) {
                        QueueMessage_cMessageR_cSystemP_int(&cAIDestinationReachedMsg(node, 0), self->mGobj, 0);
                        if (nodeIndex >= 0)
                            cNetNPCMsgs_SendMessage(self->mGobj, 45, 4, nodeIndex, 0, 0, 0);
                    }
                } else {
                    QueueMessage_cMessageR_cSystemP_int(&cAIDestinationReachedMsg(node, 0), self->mGobj, 0);
                }
            } else if ((unsigned char)msg.id == 0) {
                if (!messageHandledByAIState) {
                    if (msg.data >= 0) {
                        if (self->nodeRequestMode == MODE_TAKECOVER) {
                            self->coverNodeIndex = msg.data;
                            self->attackFromCoverNodeIndex = msg.companionData;
                        } else {
                            self->attackFromCoverNodeIndex = msg.data;
                            self->coverNodeIndex = msg.companionData;
                        }
                        self->RequestPath(msg.data);
                        self->targetLOSToDestinationNode = 0;
                    }
                }
            } else if ((unsigned char)msg.id == 4) {
                if (!messageHandledByAIState)
                    cNPC_SetMoveMode(self, 2, 20);
            }
        } else if (self->mGobj->State() != 3 && cMessage_Name(&message) == *(cMessageName*)cLosResultReadyMessage_mName) {
            const cLosResultReadyMessage& msg = (const cLosResultReadyMessage&)message;
            if (self->nodeRequestMode == MODE_LOSCHECK) {
                if (msg.mIsLosBlocked && self->coverNodeIndex >= 0) {
                    self->RequestPath(self->coverNodeIndex);
                    self->targetLOSToDestinationNode = 0;
                    self->nodeRequestMode = MODE_TAKECOVER;
                } else {
                    self->coverNodeIndex = -1;
                    cNPC_MoveToCoverNode(self);
                }
            } else if (self->targetLOSToDestinationNode != (unsigned char)!msg.mIsLosBlocked) {
                self->targetLOSToDestinationNode = !msg.mIsLosBlocked;
                QueueMessage_cMessageR_cSystemP_int(&cAIMsg((eAIID)6, (unsigned char)!msg.mIsLosBlocked), self, 0);
            }
            self->losCheckFlag &= ~1;
        } else if (self->mGobj->State() != 3 && cMessage_Name(&message) == *(cMessageName*)nMSGLIB_cCharEventMsg_mName) {
            return cNPC_HandleCASEvent(self, message);
        } else {
            res = cSystem_HandleMessage(self, message);
        }
    }
    return res;
}
#undef cNPC_Update /* merge_units */
#undef cNPC_SoundHeard /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNPC_DoAction /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
#undef cPathNavigator_Request_int /* merge_units */
#undef cNPC_MoveToCoverNode /* merge_units */
#undef cNPC_HandleCASEvent /* merge_units */
static inline void merge_flush_func_00151D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00151D30 */

/* merge_units: begin func_00152B10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAIDestinationReachedMsg_dtor, nMSGGAME_cAIDestinationReachedMsg_vtable, nMSGGAME_cAINodeMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00152B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00152B10 */

/* merge_units: begin func_00152B80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAIWaypointReachedMsg_dtor, nMSGGAME_cAIWaypointReachedMsg_vtable, nMSGGAME_cAINodeMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00152B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00152B80 */

/* merge_units: begin func_00152BF0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cAINodeMsg_dtor, nMSGGAME_cAINodeMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00152BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00152BF0 */

/* merge_units: begin func_00152C50 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNPC_SoundHeard: react to a heard event (raise awareness of the source, start an investigate slot) */
struct Pt1HrActor;
struct Pt1HrPerc;
struct Pt1HrCtrl {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsPlayerControlled();
    virtual int IsAiControlled();
};
struct Pt1HrHandle { Pt1HrActor* target; int serial; };
struct Pt1HrPerc {
    char pad0[0x1C];
    int alertLevel;
    unsigned char bit0 : 1;
    unsigned char bit1 : 1;
    unsigned char bit2 : 1;
    char pad21[0x40 - 0x21];
    Pt1HrHandle focus;
};
struct Pt1HrActor {
    char pad0[0xC];
    int serial;
    char pad10[0x58 - 0x10];
    Pt1HrCtrl* ctrl;
};
struct Pt1HrCtrlData { char pad0[0x1AC]; Pt1HrPerc* perc; };
struct Pt1HrSlot {
    Pt1HrActor* target;
    int serial;
    float weight;
    int prio;
    unsigned char active;
    unsigned char fresh;
    char pad12[2];
};
struct Pt1HrReaction { char pad0[0x39]; unsigned char investigate; };
struct Pt1HrNpc {
    VPAD16(a) VPAD8(b) VPAD2(c)
    virtual int CanSee(Pt1HrActor* a);
    VPAD8(d) VPAD4(e) VPAD1(f)
    virtual int ReleaseSlot(int slot);
    VPAD16(g) VPAD8(h) VPAD4(k) VPAD2(i) VPAD1(j)
    virtual void Investigate(Pt1HrActor* a, int prio, float weight);
    char pad4[0x30 - 4];
    Pt1HrActor* actor;
    char pad34[0x80 - 0x34];
    float hearing;
    char pad84[0x164 - 0x84];
    unsigned char curSlot;
    char pad165[0x16C - 0x165];
    Pt1HrSlot slots[2];
    char pad194[0x1AC - 0x194];
    Pt1HrPerc* perc;
};
extern "C" {
extern void* g_LocalPlayer;
Pt1HrActor* cGobjController_GetTarget(void* players);
#if 0 /* merge_units */
void cAITarget_AddAwareness(Pt1HrPerc* p, Pt1HrActor* a, int kind, float amount);
#endif /* merge_units */
namespace mu_func_00152C50 { extern "C" void cAITarget_AddAwareness(Pt1HrPerc* p, Pt1HrActor* a, int kind, float amount); } /* merge_units */
#define cAITarget_AddAwareness mu_func_00152C50::cAITarget_AddAwareness /* merge_units */


float cAITarget_GetAwarenessThreat(Pt1HrPerc* p, Pt1HrActor* a);
#if 0 /* merge_units */
Pt1HrReaction* cAITarget_GetAwareness(Pt1HrPerc* p, Pt1HrActor* a);
#endif /* merge_units */
namespace mu_func_00152C50 { extern "C" Pt1HrReaction* cAITarget_GetAwareness(Pt1HrPerc* p, Pt1HrActor* a); } /* merge_units */
#define cAITarget_GetAwareness mu_func_00152C50::cAITarget_GetAwareness /* merge_units */

}
static inline Pt1HrActor* Pt1Hr_GetB(Pt1HrPerc* p)
{
    Pt1HrActor* t = p->focus.target;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != p->focus.serial)
            ok = false;
    return ok ? t : 0;
}

static inline Pt1HrActor* Pt1Hr_GetC(Pt1HrPerc* p)
{
    Pt1HrActor* t = p->focus.target;
    if (t && t->serial != p->focus.serial)
        t = 0;
    return t;
}
extern "C" void cNPC_SoundHeard(Pt1HrNpc* self, unsigned char kind, Pt1HrActor* src)
{
    Pt1HrActor* who;
    Pt1HrActor* tgt;
    Pt1HrPerc* p;
    int none;
    if (!src)
        return;
    who = 0;
    if (kind == 4 && src->ctrl) {
        if (src->ctrl->IsPlayerControlled()) {
            who = cGobjController_GetTarget(g_LocalPlayer);
            if (who && who != self->actor)
                cAITarget_AddAwareness(self->perc, who, 2, 0.0f);
        } else if (src->ctrl->IsAiControlled()) {
            who = Pt1Hr_GetB(((Pt1HrCtrlData*)src->ctrl)->perc);
            if (who && who != self->actor)
                cAITarget_AddAwareness(self->perc, who, 2, 0.0f);
        }
    }
    p = self->perc;
    if (!(p->alertLevel < 0x32 && (!Pt1Hr_GetB(p) || cAITarget_GetAwarenessThreat(p, Pt1Hr_GetC(p)) <= 0.1f)) && kind != 7)
        return;
    tgt = 0;
    if (self->CanSee(src))
        tgt = src;
    else if (who && self->CanSee(who))
        tgt = who;
    if (!tgt)
        return;
    p = self->perc;
    {
        bool busy = p->bit0 && p->bit2;
        if (busy)
            return;
    }
    if (!(self->hearing > 5.0f))
        return;
    {
        Pt1HrReaction* r = cAITarget_GetAwareness(p, tgt);
        if (r && r->investigate) {
            if (self->slots[self->curSlot].prio < 0x15) {
                if (self->ReleaseSlot(*(signed char*)&self->curSlot)) {
                    int* pp;
                    int off = self->curSlot * (int)sizeof(Pt1HrSlot);
                    char* b = (char*)(off + (int)self);
                    pp = (int*)(b + 0x178);
                    if (*pp < 0x15) {
                        b[0x17C] = 0;
                        *pp = 0;
                    }
                }
                self->curSlot = 1;
                self->slots[1].target = tgt;
                self->slots[1].serial = *(tgt ? &tgt->serial : (none = -1, &none));
                self->slots[1].active = 1;
                self->slots[1].fresh = 1;
                self->slots[1].weight = 1.0f;
                self->slots[1].prio = 0x14;
            }
        } else {
            self->Investigate(tgt, 0x14, 1.0f);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAITarget_AddAwareness /* merge_units */
#undef cAITarget_GetAwareness /* merge_units */
static inline void merge_flush_func_00152C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00152C50 */

/* merge_units: begin func_00152FD0 */
#pragma push /* merge_units */
typedef struct Tgt_52FD0 { char pad[0xC]; int serial; char pad10[0x1C]; unsigned char f2C; unsigned char f2D; unsigned char f2E; } Tgt_52FD0;
typedef struct Src_52FD0 { char pad[0xC]; int id; char pad10[0x114]; Tgt_52FD0* target; int serial; } Src_52FD0;
typedef struct Npc_52FD0 { char pad[0x30]; Tgt_52FD0* f30; char pad34[0x10]; int mode; char pad48[0xAC]; int fF4; char padF8[0xB4]; void* perc; } Npc_52FD0;
#if 0 /* merge_units */
extern void cAITarget_AddAwareness(void* p, void* src, int kind, float amt);
#endif /* merge_units */


extern unsigned char cGrenade_GetDamageType(Src_52FD0* s);
#if 0 /* merge_units */
extern void cNPC_DoAction(Npc_52FD0* n, int a, int b, float t);
#endif /* merge_units */


extern unsigned char cStateMachine_ChangeState(int* p, int v, int pri);
static inline void Notice_52FD0(Npc_52FD0* self, Src_52FD0* src)
{ extern void cAITarget_AddAwareness(void* p, void* src, int kind, float amt); /* merge_units */
    Tgt_52FD0* t;
    unsigned char ok;
    unsigned char isNull;
    Tgt_52FD0* p;
    t = src->target;
    isNull = !t;
    ok = 1;
    if (!isNull)
        if (t->serial != src->serial)
            ok = 0;
    p = ok ? t : 0;
    if (p) {
        int v = p->f2D && p->f2C && !p->f2E;
        if (v) {
            if ((isNull || t->serial == src->serial ? t : 0) != self->f30)
                cAITarget_AddAwareness(self->perc, p, 2, 0.0f);
        }
    }
}
void cNPC_Sound(Npc_52FD0* self, int kind, Src_52FD0* src, float amt)
{ extern void cAITarget_AddAwareness(void* p, void* src, int kind, float amt); extern void cNPC_DoAction(Npc_52FD0* n, int a, int b, float t); /* merge_units */
    if (!src)
        return;
    if ((unsigned char)kind == 5) {
        if (self->mode != 10) {
            Notice_52FD0(self, src);
            if (cGrenade_GetDamageType(src) == 3) {
                cNPC_DoAction(self, 8, 0, 5.0f);
                return;
            }
            if (cStateMachine_ChangeState(&self->mode, 10, 50))
                self->fF4 = src->id;
        }
    } else {
        cAITarget_AddAwareness(self->perc, src, kind, amt);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00152FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00152FD0 */
