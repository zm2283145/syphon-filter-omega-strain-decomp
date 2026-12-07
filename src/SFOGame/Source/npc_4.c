/*
 * SFOGame/Source/npc: 16 files, 0014D900-0014DE90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0014D900 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg_0014D900 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;
    char pad21[3];
    int value;
    unsigned char b28;
    char pad29[7];
} Msg_0014D900;
typedef struct Self_0014D900 {
    char pad[0x30]; void* target; char pad34[0x9C - 0x34]; int prio;
    char padA0[0x124 - 0xA0]; int flags; float f128;
} Self_0014D900;
extern char g_ActorActionMsgClass[];
extern char D_004E0840[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_0014D900* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_0014D900* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* msg, short flags);
#define SEND1(V) { Msg_0014D900 msg; cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass); msg.b28 = 0; msg.vtable = D_004E0840; msg.value = V; { void* t = self->target; msg.b20 = 1; QueueMessage_cMessageR_cSystemP_int(&msg, t, 0); } msg.vtable = D_004E0840; cMessage_dtor(&msg, 0); }
#define SEND0(V) { Msg_0014D900 msg; cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass); msg.b28 = 0; msg.vtable = D_004E0840; msg.value = V; QueueMessage_cMessageR_cSystemP_int(&msg, self->target, 0); msg.vtable = D_004E0840; cMessage_dtor(&msg, 0); }
void cNPC_DoAction(Self_0014D900* self, unsigned char type, int prio, float f)
{
    switch (type) {
    case 9:
        if (prio >= self->prio) {
            self->prio = prio;
            SEND1(2)
            self->flags &= ~1;
        }
        break;
    case 1:
        if (prio >= self->prio) {
            self->prio = prio;
            SEND1(1)
            self->flags |= 1;
        }
        break;
    case 2:
        SEND0(8)
        self->flags |= 2;
        break;
    case 10:
        SEND1(0xA)
        self->flags &= ~4;
        break;
    case 4:
        SEND1(9)
        self->flags |= 4;
        break;
    case 8:
        if (!(self->flags & 8))
            SEND0(0x40)
        self->flags |= 8;
        self->f128 = f;
        break;
    case 11:
        if (self->flags & 8) {
            SEND0(0x41)
            self->flags &= ~8;
        }
        break;
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0014D900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D900 */

/* merge_units: begin func_0014DCA0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct GObj {
    char pad[0x2C];
    unsigned char enabled; /* +0x2C */
    unsigned char active;  /* +0x2D */
    unsigned char paused;  /* +0x2E */
} GObj;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_24 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A();
    virtual void LookAround(int priority); /* +0x134 */
    virtual void v4C(); virtual void v4D(); virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual void StopMovement(float time, int priority); /* +0x154 */
    char pad04[0x30 - 4];
    GObj* owner; /* +0x30 */
    char pad34[0x13C - 0x34];
    char alert; /* +0x13C */
    char pad13D[0x168 - 0x13D];
    unsigned char resumeAlert; /* +0x168 */
};

static inline bool IsLive(GObj* o)
{
    return o->active && o->enabled && !o->paused;
}

/* While the owner is live: look around, stop moving for a long time, and remember to resume if it was alert. */
extern "C" void cNPC_StopAndLookAround(cNPC_24* self, int priority)
{
    if (IsLive(self->owner)) {
        int wasAlert = self->alert;
        self->LookAround(priority);
        self->StopMovement(10000.0f, priority);
        if ((unsigned char)wasAlert)
            self->resumeAlert = 1;
    }
}
static inline void merge_flush_func_0014DCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DCA0 */

/* merge_units: begin func_0014DD50 */
#pragma push /* merge_units */
typedef struct NpcSt_14DD50 { char pad[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; } NpcSt_14DD50;
typedef struct NpcAi_14DD50 { char pad[0x4C]; int x4C; char pad50[4]; int x54; char pad58[4]; int x5C; } NpcAi_14DD50;
typedef struct Npc_14DD50 {
    char pad0[0x30];
    NpcSt_14DD50* st;
    char pad34[0x13C - 0x34];
    unsigned char b13C;
    char pad13D[0x1B0 - 0x13D];
    NpcAi_14DD50* ai;
} Npc_14DD50;
extern void cNPC_NewLookAtList(Npc_14DD50* n, int a, int b, int c);
#if 0 /* merge_units */
extern void cNPC_AddLinkedNodesToLookAt(Npc_14DD50* n, int a, int b, int c, float f);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self14; /* merge_units */
#pragma pop /* merge_units */
void cNPC_AddLinkedNodesToLookAt(struct Self14* self, int kind, int path, int skip, float f); /* merge_units */
#define cNPC_AddLinkedNodesToLookAt(a0, a1, a2, a3, a4) (cNPC_AddLinkedNodesToLookAt((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


void cNPC_LookAround(Npc_14DD50* n, int a)
{
    NpcSt_14DD50* st = n->st;
    int id;
    int ok = st->b2D && st->b2C && !st->b2E;
    if (ok) {
        id = -1;
        cNPC_NewLookAtList(n, 0, 1, a);
        if (n->b13C == 1)
            id = n->ai->x54;
        if (n->ai->x4C >= 0)
            cNPC_AddLinkedNodesToLookAt(n, -1, n->ai->x4C, id, 1.0f);
        else
            cNPC_AddLinkedNodesToLookAt(n, n->ai->x5C, -1, id, 1.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPC_AddLinkedNodesToLookAt /* merge_units */
static inline void merge_flush_func_0014DD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DD50 */

/* merge_units: begin func_0014DE30 */
#pragma push /* merge_units */
typedef struct E_DE30 { int time; unsigned char active; char pad[0x14 - 5]; } E_DE30;
typedef struct S_DE30 { char pad[0x178]; E_DE30 e[3]; } S_DE30;
void cNPC_ResumeAILookAt(S_DE30* self, int t)
{
    int i = 0;
    S_DE30* p = self;
    do {
        if (p->e[0].active && p->e[0].time == t) {
            unsigned char k = i;
            E_DE30* e = &self->e[k]; S_DE30* q = (S_DE30*)((char*)self + k * 0x14); if (t >= q->e[0].time) { q->e[0].active = 0; e->time = 0;
            }
        }
        i++;
        p = (S_DE30*)((char*)p + 0x14);
    } while (i < 3);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014DE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DE30 */

/* merge_units: begin func_0014DE90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

/* vtable slot 0x4A (no-op). */
void cNPC_RequestLookAt_cVector_float_int(void) {
}
static inline void merge_flush_func_0014DE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DE90 */

/* merge_units: begin func_0014DEA0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
#define AND &&
struct Act_DEA0 { char pad[0xC]; int serial; };
struct Mode_DEA0 { int prio; unsigned char active; char pad[0xF]; };
struct Npc_DEA0 { VPAD32(a) VPAD8(b) virtual int CanLeave(signed char mode); char pad4[0x160]; unsigned char mode; char pad165[0x13]; Mode_DEA0 modes[1]; char pad18c[0x8]; Act_DEA0* target; int targetSerial; float x19C; int prio; unsigned char x1A4; unsigned char x1A5; };
#pragma push



extern "C" void cNPC_RequestFacial(Npc_DEA0* self, Act_DEA0* a, int prio, float f)
{
    if (prio >= self->prio AND prio >= self->modes[self->mode].prio) {
        if (self->CanLeave(*(signed char*)&self->mode)) {
            { int off;
Mode_DEA0* m;
char* b; off = self->mode * 20; b = (char*)(off + (int)self); m = (Mode_DEA0*)(b + 0x178); if (prio >= *(int*)(b + 0x178)) { b[0x17C] = 0; m->prio = 0; } }
        }
        self->mode = 2;
        self->target = a;
        { int none; self->targetSerial = *(a ? &a->serial : (none = -1, &none)); }
        self->x1A4 = 1;
        self->x1A5 = 1;
        self->x19C = f;
        self->prio = prio;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014DEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DEA0 */

/* merge_units: begin func_0014DFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Act_DFB0 { char pad[0xC]; int serial; };
struct Mode_DFB0 { int prio; unsigned char active; unsigned char b; char pad[0xE]; };
struct Npc_DFB0 { VPAD32(a) VPAD8(b) virtual int CanLeave(signed char mode); char pad4[0x7C]; int x80; char pad84[0xE0]; unsigned char mode; char pad165[7]; Act_DFB0* target; int serial; float f; Mode_DFB0 modes[1]; };
struct Rec_DFB0 { Act_DFB0* target; int serial; float f; int prio; unsigned char a; unsigned char b; };
#pragma push



#define R(s) ((Rec_DFB0*)((char*)(s) + 0x16C))
extern "C" void cNPC_RequestLookAt_cGOBJP_float_int(Npc_DFB0* self, Act_DFB0* a, int prio, float f)
{
    if (prio >= self->modes[0].prio) {
        if (prio >= self->modes[self->mode].prio) {
        if (self->CanLeave(*(signed char*)&self->mode)) {
            { int off;
Mode_DFB0* m;
char* b; off = self->mode * 20; b = (char*)(off + (int)self); m = (Mode_DFB0*)(b + 0x178); if (prio >= *(int*)(b + 0x178)) { b[0x17C] = 0; m->prio = 0; } }
        }
        self->mode = 0;
        self->target = a;
        { int none; self->serial = *(a ? &a->serial : (none = -1, &none)); }
        self->modes[0].active = 1;
        self->modes[0].b = 1;
        self->f = f;
        self->modes[0].prio = prio;
        }
        self->x80 = 0;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014DFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014DFB0 */

/* merge_units: begin func_0014E0C0 */
#pragma push /* merge_units */
/* cNPC_UpdateLookAt 0014E0C0 mw38 - matched by c150lg (slot-loop IsValid2 with SameNV2(Obj*,Hdl*) helper) */
#pragma cplusplus on

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(const V& o) { V* d = this; Q16(d, &o); } V& operator=(const V& o) { Q16(this, &o); return *this; } } __attribute__((aligned(16)));

struct Obj { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V GetPos(int); char pad4[8]; int serial; char pad10[0x1C]; unsigned char f2C, f2D, f2E; char pad2F[0x1D]; int f4C; };
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
struct Hdl; static inline int IsNullNV2(struct Obj* p);
static inline int SameNV2(struct Obj* o, struct Hdl* h);
struct Hdl { Obj* obj; int serial;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj* Get() { return IsValid() ? obj : 0; }
    int IsValid2() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV2(obj, this)) ok = 0; return ok; }
    Obj* Get2() { return IsValid2() ? obj : 0; } };
static inline int IsNullNV2(Obj* p) { return (p != 0) ^ 1; }
static inline int SameNV2(Obj* o, Hdl* h) { return (unsigned)(o->serial ^ h->serial) < 1; }
struct Dat { Hdl h; float dist; int cnt; unsigned char used; };
struct LNode { LNode* prev; LNode* next; Dat d; };
struct It { bool operator!=(It o) { return p != o.p; } LNode* p; It() {} It(LNode* n) : p(n) {} It(const It& o) : p(o.p) {} It& operator=(const It& o) { p = o.p; return *this; } };

struct Gun { char pad[0x415]; unsigned char b415; };
struct Owner : Obj { char padO[0x3314 - 0x50]; Gun* gun; };
struct Slot { Hdl h; float t; int prio; unsigned char on; unsigned char f17D; char pad[2]; };
struct Npc {
    VPAD32(a) VPAD8(b) virtual int SlotBusy(int);
    VPAD32(d) VPAD8(e) VPAD2(f) VPAD1(g) virtual void Lost();
    char pad4[0x2C];
    Owner* owner;           /* 0x30 */
    char pad34[0x4C];
    float f80;              /* 0x80 */
    char pad84[0xD8];
    float timer;            /* 0x15C */
    int prio;               /* 0x160 */
    signed char cur;        /* 0x164 */
    unsigned char closest;  /* 0x165 */
    unsigned char active;   /* 0x166 */
    unsigned char found;    /* 0x167 */
    unsigned char f168;     /* 0x168 */
    char pad169[3];
    Slot slots[3];          /* 0x16C */
    unsigned char f1A8;     /* 0x1A8 */
    char pad1A9[3];
    void* ai;               /* 0x1AC */
    char pad1B0[8];
    char* list;             /* 0x1B8 */
};

extern "C" {
extern char g_ActorActionMsgClass[], D_004E0840[], D_004E0140[], D_004E01A0[], D_004D9320[];
extern unsigned char g_IsMultiplayer;
extern unsigned char D_00489DE0, D_00489DE8;
extern int g_HumanActorClassKey, D_004EA770;
#if 0 /* merge_units */
LNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3(void*);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3(a0) ((LNode *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3((a0))) /* merge_units */



#if 0 /* merge_units */
LNode* std_list_deleter_cLookAtListItem_tail(void*);
#endif /* merge_units */
void* std_list_deleter_cLookAtListItem_tail(char* self); /* merge_units */
#define std_list_deleter_cLookAtListItem_tail(a0) ((LNode *)std_list_deleter_cLookAtListItem_tail((char *)(a0))) /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(It*, LNode*);
#endif /* merge_units */
Word* std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(Word* self, int value); /* merge_units */
#define std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(a0, a1) ((void)std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP((Word *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(It*, LNode*);
#endif /* merge_units */
Word* std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(Word* self, int value); /* merge_units */
#define std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(a0, a1) ((void)std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP((Word *)(a0), (int)(a1))) /* merge_units */



int cAITarget_TestPointInViewCone(void*, V*, int, int);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


void cNetNPCMsgs_SendMessage(void*, int, int, int, int, int, int);
void cNPC_UpdateLookAt(Npc* self, float dt);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct MsgB {
    void* vtable; void* type; int pad8[7]; int id; unsigned char kind; char pad29[3];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct Msg3D : MsgB {
    Msg3D(unsigned char k) : MsgB(g_ActorActionMsgClass) { vtable = D_004E0840; id = 0x3D; kind = k; }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg3D() { vtable = D_004E0840; }
};
struct PosMsg : Msg3D {
    int pad2C; V pos;
    PosMsg(const V& p) : Msg3D(4) { vtable = D_004E0140; pos = p; }
    __declspec(weak) __declspec(MSG_DTOR) ~PosMsg() {}
} __attribute__((aligned(16)));
struct SerMsg : Msg3D {
    int serial;
    SerMsg(int* s) : Msg3D(5) { vtable = D_004E01A0; serial = *s; }
    __declspec(weak) __declspec(MSG_DTOR) ~SerMsg() {}
};
struct ByteMsg : Msg3D {
    unsigned char b;
    ByteMsg(const unsigned char& v) : Msg3D(1) { vtable = D_004D9320; b = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~ByteMsg() {}
};

static inline void Send(const MsgB& m, Owner* o) { QueueMessage_cMessageR_cSystemP_int((void*)&m, o, 0); }
static inline void Sub(V* r, V* a, V* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline unsigned char IsZero3(V* v) {
    int k, f; int r = 0;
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
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline void Normalize(V* v, float* len) {
    int t;
    __asm__ volatile("lqc2 vf1, 0x0(%1); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; vdiv Q, vf0w, vf4x; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%1); qmfc2.ni %0, vf4; sw %0, 0x0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory");
}

static inline It First(char* l) { It t(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3(l + 4)); return t; }
static inline It Begin0(LNode* n) { It t; std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(&t, n); return t; }
static inline It Begin(char* l) { It t; std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(&t, std_list_deleter_cLookAtListItem_tail(l)->next); return t; }
static inline It End(char* l) { It t; std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(&t, std_list_deleter_cLookAtListItem_tail(l)); return t; }
static inline void SubEq(V* a, const V& b) { Sub(a, a, (V*)&b); }
static inline int Sight(void* ai, const V& p) { return cAITarget_TestPointInViewCone(ai, (V*)&p, 1, 0); }
static inline Slot* CurSlot(Npc* self) { unsigned char i = self->cur; Slot* r = 0; if (self->slots[i].on) r = &self->slots[i]; return r; }
static inline void ClearSlot(Npc* self, unsigned char i, int prio) {
    if (prio >= self->slots[i].prio) { self->slots[i].on = 0; self->slots[i].prio = 0; }
}
static inline int SerOf(Obj* o) { int tmp; return *(o ? &o->serial : (tmp = -1, &tmp)); }
static inline int* SerP(Obj* o, int* t) { return o ? &o->serial : (*t = -1, t); }
static inline int SerOf2(Obj* o) { int tmp; return *SerP(o, &tmp); }
static inline void SetLook(Npc* self, Obj* o, float t, signed char idx, int prio) {
    if (prio >= self->slots[*(unsigned char*)&self->cur].prio) {

        if (self->SlotBusy(self->cur)) ClearSlot(self, (unsigned char)self->cur, prio);
        self->cur = idx;
        self->slots[(unsigned char)idx].h.obj = o;
        self->slots[(unsigned char)idx].h.serial = SerOf(o);
        self->slots[(unsigned char)idx].on = 1;
        self->slots[(unsigned char)idx].f17D = 1;
        self->slots[(unsigned char)idx].t = t;
        self->slots[(unsigned char)idx].prio = prio;
    }
}
static inline int Key0(void) { int* p = &g_HumanActorClassKey; return *p; }
static inline int Key1(void) { int* p = &D_004EA770; return *p; }
static inline int Ld(int* p) { return *p; }
static inline bool IsKey(Obj* o, int* k) { return o->f4C == *k; }
static inline bool IsKey2(Obj* o, int* k) { int v = *k; return o->f4C == v; }
static inline unsigned char Alive(Obj* o) {
    unsigned char r = 0;
    unsigned char a = 0;
    if (o->f2D && o->f2C) a = 1;
    if (a && ((o->f2E != 0) ^ 1)) r = 1;
    return r;
}

void cNPC_UpdateLookAt(Npc* self, float dt)
{
    int i;
    self->found = 0;
    if (self->active) {
        if ((self->timer -= dt) <= 0.0f || !CurSlot(self) || self->slots[(unsigned char)self->cur].prio < self->prio) {
            Dat* best = 0;
            float bestD = 1000000.0f;
            It x = First(self->list);
            It it; for (it = Begin(self->list); it != End(self->list); it.p = it.p->next) {
                Dat* d = &it.p->d;
                if (!d->used) {
                    float len;
                    len = 0.0f;
                    V a = self->owner->GetPos(-1);
                    SubEq(&a, d->h.Get()->GetPos(-1));
                    if (!IsZero3(&a)) Normalize(&a, &len);
                    if (len > 3.0f && a.z < 0.9f) {
                        if (!Sight(self->ai, d->h.Get()->GetPos(-1))) {
                            if (self->closest) {
                                if (len < bestD) { bestD = len; best = d; }
                                continue;
                            }
                            best = d;
                            break;
                        }
                    }
                    d->used = 1;
                    if (best) best->cnt++;
                }
            }
            if (best) {
                SetLook(self, best->h.Get(), best->dist, self->cur, self->prio);
                best->used = 1;
                self->timer = best->dist;
                self->found = 1;
            } else if (self->prio >= self->slots[*(unsigned char*)&self->cur].prio) {
                ClearSlot(self, (unsigned char)self->cur, self->prio);
                self->active = 0;
                self->prio = 0;
                if (self->f168) self->Lost();
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (self->slots[i].on) {
            if (self->slots[i].t > 0.0f && self->slots[i].h.Get2() &&
                (self->slots[i].h.Get2()->f4C != Key0() || Alive(self->slots[i].h.Get2())))
                self->slots[i].t -= dt;
            else
                ClearSlot(self, (unsigned char)i, self->slots[i].prio);
        }
    }
    if (self->slots[0].on && self->slots[0].h.Get()) {
        if (self->slots[0].f17D) {
            int* k = &D_004EA770; if (self->slots[0].h.Get()->f4C == Ld(k)) {
                V p = self->slots[0].h.Get()->GetPos(-1);
                p.z += 4.5f;
                Send(PosMsg(p), self->owner);
                if (g_IsMultiplayer) cNetNPCMsgs_SendMessage(self->owner, 0xE, 4, *(int*)&p.x, *(int*)&p.y, *(int*)&p.z, 0);
            } else {
                Send(SerMsg(&self->slots[0].h.Get()->serial), self->owner);
                if (g_IsMultiplayer) cNetNPCMsgs_SendMessage(self->owner, 0xE, 4, self->slots[0].h.Get()->serial, 0, 0, 0);
            }
            self->f1A8 = 1;
            self->slots[0].f17D = 0;
        }
    } else if (self->f1A8) {
        Send(ByteMsg(D_00489DE0), self->owner);
        if (g_IsMultiplayer) cNetNPCMsgs_SendMessage(self->owner, 0xE, 4, 0, 0, 0, 0);
        self->f1A8 = 0;
    } else {
        unsigned char g = 0;
        Gun* gun = self->owner->gun;
        if (gun && gun->b415) g = 1;
        if (g) Send(ByteMsg(D_00489DE8), self->owner);
    }
    self->f80 += dt;
}
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3 /* merge_units */
#undef std_list_deleter_cLookAtListItem_tail /* merge_units */
#undef std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0014E0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014E0C0 */

/* merge_units: begin func_0014ED00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_Bool_dtor, D_004D9320, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_0014ED00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014ED00 */

/* merge_units: begin func_0014ED70 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_dtor, D_004E01A0, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_0014ED70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014ED70 */

/* merge_units: begin func_0014EDE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_Vector_dtor, D_004E0140, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_0014EDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014EDE0 */

/* merge_units: begin func_0014EE50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (container helpers instantiated for cNPC).
 */


Word* std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(Word* self, int value) {
    self->value = value;
    return self;
}

Word* std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(Word* self, int value) {
    self->value = value;
    return self;
}

void* std_list_deleter_cLookAtListItem_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_3(void* self) {
    return self;
}
static inline void merge_flush_func_0014EE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014EE50 */

/* merge_units: begin func_0014EE90 */
#pragma push /* merge_units */
typedef struct Tgt_EE90 { int pad[3]; int key; } Tgt_EE90;
typedef struct H_EE90 { Tgt_EE90* node; int key; } H_EE90;
typedef struct Dat_EE90 { H_EE90 h; int pad8; int prio; } Dat_EE90;
typedef struct N_EE90 { struct N_EE90* prev; struct N_EE90* next; Dat_EE90 d; } N_EE90;
typedef struct L_EE90 { N_EE90* prev; N_EE90* next; } L_EE90;
typedef struct NPC_EE90 { char pad[0x1B8]; void* list; } NPC_EE90;
#if 0 /* merge_units */
extern L_EE90* std_list_deleter_cLookAtListItem_tail(void* list);
#endif /* merge_units */
#define std_list_deleter_cLookAtListItem_tail(a0) ((L_EE90 *)std_list_deleter_cLookAtListItem_tail((char *)(a0))) /* merge_units */




#if 0 /* merge_units */
extern void std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(N_EE90** it, N_EE90* n);
#endif /* merge_units */
#define std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(a0, a1) ((void)std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP((void *)(a0), (int)(a1))) /* merge_units */




#if 0 /* merge_units */
extern void std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(N_EE90** it, L_EE90* l);
#endif /* merge_units */
#define std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(a0, a1) ((void)std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP((void *)(a0), (int)(a1))) /* merge_units */




static inline Tgt_EE90* H_Get(H_EE90* o)
{
    Tgt_EE90* n = o->node;
    unsigned char ok = 1;
    int z = (n != 0) ^ 1;
    if (!z && n->key != o->key) ok = 0;
    return ok ? n : 0;
}
Tgt_EE90* cNPC_GetMostDenseLookAtGobj(NPC_EE90* self)
{
    N_EE90* it;
    N_EE90* end;
    Tgt_EE90* best = 0;
    int bestPrio = 0;
    N_EE90* n;
    std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP(&it, std_list_deleter_cLookAtListItem_tail(self->list)->next);
    n = it;
    std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cLookAtListItem_tail(self->list));
    while (n != end) {
        
        Dat_EE90* d = &n->d;
        if (bestPrio < d->prio) {
            bestPrio = d->prio;
            best = H_Get(&d->h);
        }
        n = n->next;
        std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cLookAtListItem_tail(self->list));
    }
    return best;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_cLookAtListItem_tail /* merge_units */
#undef std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_deleter_cLookAtListItem_generic_iterator_ctor_nodebaseP /* merge_units */
static inline void merge_flush_func_0014EE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014EE90 */

/* merge_units: begin func_0014EF80 */
#pragma push /* merge_units */
typedef struct It8 { int* p; } It8;
typedef struct It4 { int* p; } It4;
typedef struct Raw4 { int* p; } Raw4;
typedef struct PNode { char pad[0x7C]; int kind; } PNode;
typedef struct Self14 { char pad[0x160]; int f160; } Self14;
typedef struct Grp { char pad[0x8]; char* arr; } Grp;
extern char* cAIPathData_GetNode(int id);
#if 0 /* merge_units */
extern int* std_vector_imp_tNodeLink_begin_void(void* c);
#endif /* merge_units */
int * std_vector_imp_tNodeLink_begin_void(); /* merge_units */


#if 0 /* merge_units */
extern int* std_vector_imp_tNodeLink_end_void(void* c);
#endif /* merge_units */
int * std_vector_imp_tNodeLink_end_void(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR(It8* out, void* c, int** raw);
#endif /* merge_units */
void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_int_begin(Raw4* out, void* c);
#endif /* merge_units */
void std_vector_int_begin(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_int_end_void(Raw4* out, void* c);
#endif /* merge_units */
void std_vector_int_end_void(); /* merge_units */


#if 0 /* merge_units */
extern void cArray_int_ConstIterator_ctor(It4* out, Raw4* raw);
#endif /* merge_units */
Word * cArray_int_ConstIterator_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void cNPC_AddLookAt(Self14* self, PNode* n, int x, float f);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_F240; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Who_F240; /* merge_units */
#pragma pop /* merge_units */
void cNPC_AddLookAt(struct S_F240* self, struct Who_F240* who, int t, float val); /* merge_units */
#define cNPC_AddLookAt(a0, a1, a2, a3) (cNPC_AddLookAt((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */


extern Grp* D_004FFBE8;
static inline unsigned char ne8(It8 a, It8 b) { return !(a.p == b.p); }
static inline unsigned char ne4(It4 a, It4 b) { return !(a.p == b.p); }
void cNPC_AddLinkedNodesToLookAt(Self14* self, int kind, int path, int skip, float f) {
    It8 it1;
    It4 it2;
    It8 t84;
    It4 t80;
    It4 end2;
    It8 b78;
    It8 end1;
    int* raw70;
    int* raw6C;
    Raw4 raw68;
    Raw4 raw64;
    if (path >= 0) {
        void* c = cAIPathData_GetNode(path) + 0x68;
        raw70 = std_vector_imp_tNodeLink_begin_void(c);
        std_vector_tNodeLink_pointer2iterator_tNodeLinkPR(&b78, c, &raw70);
        t84.p = b78.p;
        it1 = t84;
        while ((raw6C = std_vector_imp_tNodeLink_end_void(c), std_vector_tNodeLink_pointer2iterator_tNodeLinkPR(&end1, c, &raw6C), !(it1.p == end1.p))) {
            int id = *it1.p;
            if (id != skip) {
                PNode* n = (PNode*)cAIPathData_GetNode(id);
                if (kind < 0 || kind == n->kind) cNPC_AddLookAt(self, n, self->f160, f);
            }
            it1.p += 2;
        }
    } else if (kind >= 0) {
        void* c = D_004FFBE8->arr + kind * 16;
        std_vector_int_begin(&raw68, c);
        cArray_int_ConstIterator_ctor(&t80, &raw68);
        it2 = t80;
        while ((std_vector_int_end_void(&raw64, c), cArray_int_ConstIterator_ctor(&end2, &raw64), !(it2.p == end2.p))) {
            cNPC_AddLookAt(self, (PNode*)cAIPathData_GetNode(*it2.p), self->f160, f);
            it2.p += 1;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPC_AddLookAt /* merge_units */
static inline void merge_flush_func_0014EF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014EF80 */

/* merge_units: begin func_0014F1C0 */
#pragma push /* merge_units */
void std_vector_int_end_void(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* cArray_int_ConstIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_int_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

/* End pointer of a vector of 8-byte elements. */
int* std_vector_imp_tNodeLink_end_void(PtrVec* v) {
    return v->data + (v->count << 1);
}

void std_vector_tNodeLink_pointer2iterator_tNodeLinkPR(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_tNodeLink_begin_void(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_0014F1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F1C0 */

/* merge_units: begin func_0014F240 */
#pragma push /* merge_units */
typedef struct Who_F240 { char pad[0xC]; int id; } Who_F240;
typedef struct Ev_F240 { Who_F240* who; int id; float val; int z; unsigned char b; } Ev_F240;
typedef struct S_F240 { char pad[0x160]; int limit; char pad164[2]; unsigned char flag; char pad167[0x1B8 - 0x167]; char* list; } S_F240;
void std_list_deleter_cLookAtListItem_insert(void* out, void* list, void* pos, Ev_F240* e);
void cNPC_AddLookAt(S_F240* self, Who_F240* who, int t, float val)
{
    if (t >= self->limit) {
        int m1;
        char out[4];
        void* pos;
        Ev_F240 e;
        int* p;
        char* list;
        *(&e.id) = -2;
        e.who = who;
        if (who) p = &who->id; else { m1 = -1; p = &m1; }
        e.id = *p;
        e.val = val;
        e.b = 0;
        e.z = 0;
        list = self->list;
        if (list) {
            pos = list + 4;
            std_list_deleter_cLookAtListItem_insert(out, list, &pos, &e);
        }
        self->flag = 1;
    }
}
static inline void merge_flush_func_0014F240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F240 */
