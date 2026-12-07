/*
 * SFOGame/Source/ai: 15 files, 0016DAB0-0016ECC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016DAB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAINewAwarenessMsg_dtor, D_004DCC90, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_0016DAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DAB0 */

/* merge_units: begin func_0016DB20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copies.
 */


Word* std_list_cTargetAwarenessPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cTargetAwarenessPtr_generic_iterator_opCast(Word* dst, Word* src) {
    dst->value = src->value;
}
static inline void merge_flush_func_0016DB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DB20 */

/* merge_units: begin func_0016DB40 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

typedef struct Tgt_DB40 { char pad[0xC]; int serial; } Tgt_DB40;
typedef struct Rec_DB40 { Tgt_DB40* target; int serial; } Rec_DB40;
typedef struct Node_DB40 { int pad0; struct Node_DB40* next; Rec_DB40* val; } Node_DB40;
typedef struct It_DB40 { Node_DB40* n; } It_DB40;
typedef struct E_DB40 { int a; } E_DB40;
extern void std_list_deleter_voidPtr_end_void(E_DB40* out);
#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_generic_iterator_ctor(It_DB40* out, E_DB40* in);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(E_DB40* out, void* map);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_begin(E_DB40* out, void* map);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_begin(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(It_DB40* out, E_DB40* in);
#endif /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*); /* merge_units */


void cAITarget_cAwareList_Find(It_DB40* out, void* map, Tgt_DB40* key)
{ extern void std_list_cTargetAwarenessPtr_generic_iterator_ctor(It_DB40* out, E_DB40* in); extern void std_list_cTargetAwarenessPtr_end_void(E_DB40* out, void* map); extern void std_list_cTargetAwarenessPtr_begin(E_DB40* out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(It_DB40* out, E_DB40* in); /* merge_units */
    It_DB40 it;
    It_DB40 b;
    It_DB40 end;
    It_DB40 a;
    E_DB40 t0;
    E_DB40 t1;
    E_DB40 t2;
    std_list_deleter_voidPtr_end_void(&t0);
    std_list_cTargetAwarenessPtr_generic_iterator_ctor(&a, &t0);
    it.n = a.n;
    if (key) {
        std_list_cTargetAwarenessPtr_begin(&t1, map);
        cLListIterator_cTargetAwarenessPtr_ctor(&b, &t1);
        it = b;
        while (std_list_cTargetAwarenessPtr_end_void(&t2, map), cLListIterator_cTargetAwarenessPtr_ctor(&end, &t2), it.n != end.n) {
            unsigned char ok;
            int isNull;
            Tgt_DB40* c;
            Rec_DB40* h;
            h = it.n->val;
            c = h->target;
            isNull = !c;
            ok = 1;
            if (!isNull)
                if (c->serial != h->serial)
                    ok = 0;
            if ((ok ? c : 0) == key)
                break;
            it.n = it.n->next;
        }
    }
    out->n = it.n;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016DB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DB40 */

/* merge_units: begin func_0016DC60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Node_DC60 { int pad0; Node_DC60* next; void* val; };
struct It_DC60 { Node_DC60* n; };
struct E_DC60 { int a; };
struct Perc_DC60 { char pad[0x30]; char map[4]; char hdr[4]; char* first; };
extern "C" {
extern char D_0049C650[];
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(E_DC60* out, void* map);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void std_list_cTargetAwarenessPtr_end_void(E_DC60* out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016DC60::std_list_cTargetAwarenessPtr_end_void /* merge_units */




#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_begin(E_DC60* out, void* map);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void std_list_cTargetAwarenessPtr_begin(E_DC60* out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_begin mu_func_0016DC60::std_list_cTargetAwarenessPtr_begin /* merge_units */




#if 0 /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(It_DC60* out, E_DC60* in);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(It_DC60* out, E_DC60* in); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016DC60::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */




void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, void* map, char** first, char** last);
}
static inline void Free_DC60(void* v)
{
    AllocGuard g;
    cMemMan_Deallocate(0, v, D_0049C650, 0x235);
}
static inline void Begin0_DC60(It_DC60* out, void* map) { E_DC60 t; std_list_cTargetAwarenessPtr_begin(&t, map); cLListIterator_cTargetAwarenessPtr_ctor(out, &t); }
static inline void End0_DC60(It_DC60* out, void* map) { E_DC60 t; std_list_cTargetAwarenessPtr_end_void(&t, map); cLListIterator_cTargetAwarenessPtr_ctor(out, &t); }
static inline void Begin_DC60(It_DC60* out, void* map) { Begin0_DC60(out, map); }
static inline void End_DC60(It_DC60* out, void* map) { End0_DC60(out, map); }
static inline void Erase_DC60(Perc_DC60* self)
{
    int res;
    char* first;
    char* last;
    last = self->hdr;
    first = self->first;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, self->map, &first, &last);
}
typedef struct It_DC60 It_DC60;
typedef struct E_DC60 E_DC60;
typedef struct Perc_DC60 Perc_DC60;
#pragma cplusplus off
void cAITarget_dtor(Perc_DC60* self)
{
    It_DC60 it;
    It_DC60 b;
    It_DC60 end;
    Begin_DC60(&b, self->map);
    it = b;
    while (End_DC60(&end, self->map), it.n != end.n) {
        Free_DC60(it.n->val);
        it.n = it.n->next;
    }
    Erase_DC60(self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef std_list_cTargetAwarenessPtr_begin /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
static inline void merge_flush_func_0016DC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DC60 */

/* merge_units: begin func_0016DDB0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Tgt_DDB0 { char pad[0xC]; int serial; char pad10[0x48]; int f58; } Tgt_DDB0;
typedef struct Rec_DDB0 { char pad[0x10]; char pos[0x2A]; unsigned char b3A; } Rec_DDB0;
typedef struct Node_DDB0 { char pad[8]; Rec_DDB0* val; } Node_DDB0;
typedef struct Flags_DDB0 {
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
} Flags_DDB0;
typedef struct Perc_DDB0 {
    char pad[0x1C];
    int prio;
    Flags_DDB0 flags;
    char pad21[0xF];
    char map[0x10];
    Tgt_DDB0* target;
    int serial;
} Perc_DDB0;
extern "C" char g_TargetVisMgr[];
#if 0 /* merge_units */
extern "C" void cAITarget_cAwareList_Find(Node_DDB0** out, void* map, Tgt_DDB0* key);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cAITarget_cAwareList_Find(Node_DDB0** out, void* map, Tgt_DDB0* key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016DDB0::cAITarget_cAwareList_Find /* merge_units */




#if 0 /* merge_units */
extern "C" void std_list_cTargetAwarenessPtr_end_void(Node_DDB0** out, void* map);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void std_list_cTargetAwarenessPtr_end_void(Node_DDB0** out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016DDB0::std_list_cTargetAwarenessPtr_end_void /* merge_units */




#if 0 /* merge_units */
extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(Node_DDB0** out, Node_DDB0** in);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(Node_DDB0** out, Node_DDB0** in); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016DDB0::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */




extern "C" void cAITarget_SetTargetPositionLastSeen(Perc_DDB0* self, Tgt_DDB0* t, void* pos, int f);
#if 0 /* merge_units */
extern "C" void cTargetManager_AddGobj(void* mgr, Tgt_DDB0* t);
#endif /* merge_units */
extern "C" void cTargetManager_AddGobj(void*, void*); /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cTargetManager_AddGobj(void* mgr, Tgt_DDB0* t); } /* merge_units */
#define cTargetManager_AddGobj mu_func_0016DDB0::cTargetManager_AddGobj /* merge_units */


extern "C" void cAITarget_SetTarget(Perc_DDB0* self, Tgt_DDB0* t, int prio)
{
    Node_DDB0* it;
    Node_DDB0* end;
    int def;
    Node_DDB0* tmp;
    Tgt_DDB0* cur;
    {
        bool isNull;
        bool ok;
        Tgt_DDB0* c;
        c = self->target;
        isNull = !c;
        ok = true;
        if (!isNull) if (c->serial != self->serial) ok = false;
        cur = ok ? c : 0;
    }
    if (t == cur && t)
        return;
    if (prio < self->prio)
        return;
    self->target = t;
    self->serial = *(t ? &t->serial : (def = -1, &def));
    self->prio = prio;
    int v = 0;
    self->flags.b3 = v;
    self->flags.b4 = v;
    self->flags.b0 = v;
    self->flags.b1 = v;
    self->flags.b2 = v;
    self->flags.b2 = v;
    self->flags.b6 = v;
    if (t) {
        cAITarget_cAwareList_Find(&it, self->map, t);
        std_list_cTargetAwarenessPtr_end_void(&tmp, self->map);
        cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
        if (it != end) {
            self->flags.b3 = it->val->b3A;
            cAITarget_SetTargetPositionLastSeen(self, t, it->val->pos, 0);
        }
        if (t->f58 == 0)
            cTargetManager_AddGobj(g_TargetVisMgr, t);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef cTargetManager_AddGobj /* merge_units */
static inline void merge_flush_func_0016DDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DDB0 */

/* merge_units: begin func_0016DFA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Initializes a few fields of an AI state record.
 */


extern char g_LevelFarDistance[]; /* float */
extern char g_VideoFrameCounter[]; /* pointer */

typedef struct AIStateInit {
    char pad00[0x10];
    float unk10;  /* 0x10 */
    int unk14;    /* 0x14: written as the bit pattern of pi/4 */
    char pad18[0x38];
    int unk50;    /* 0x50 */
} AIStateInit;

void cAITarget_Activate(AIStateInit* self) {
    self->unk14 = 0x3F490FDB; /* 0.7853982f */
    self->unk10 = *(float*)g_LevelFarDistance;
    self->unk50 = *(int*)g_VideoFrameCounter + 20;
}
static inline void merge_flush_func_0016DFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DFA0 */

/* merge_units: begin cAITarget_dtor_16DFD0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAITarget_dtor(void* self);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLList_cTargetAwarenessPtr_dtor(void* p, int flag);
#endif /* merge_units */
void* cLList_cTargetAwarenessPtr_dtor(void* self, short deleteFlag); /* merge_units */


extern void operator_delete(void* p);


void* cAITarget_dtor_16DFD0(char* self, short flag)
{ extern void cAITarget_dtor(void* self); extern void cLList_cTargetAwarenessPtr_dtor(void* p, int flag); /* merge_units */
    if (self) {
        void* m;
        cAITarget_dtor(self);
        m = self + 0x30;
        if (m)
            cLList_cTargetAwarenessPtr_dtor(m, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_cAITarget_dtor_16DFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAITarget_dtor_16DFD0 */

/* merge_units: begin func_0016E040 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cTargetAwarenessPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0016E040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E040 */

/* merge_units: begin func_0016E0A0 */
#pragma push /* merge_units */
typedef struct Obj {
    char pad[0x18];
    int unk18;
    int unk1C;
    unsigned char lo : 4;
    unsigned char f4 : 1;
    unsigned char f5 : 1;
    unsigned char hi : 2;
    unsigned char f0 : 1;
    unsigned char rest : 7;
    char pad22[0xE];
    char coll[0xC];
    int owner;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
} Obj;
extern void std_list_deleter_voidPtr_ctor_void(void* coll);
#if 0 /* merge_units */
extern void cAITarget_SetTarget(Obj* self, int a, int b);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cAITarget_dtor(Obj* self);
#endif /* merge_units */



/* Constructor: initialises the collection, ids and flag bits, then resets state. */
Obj* cAITarget_ctor(Obj* self, int owner)
{ extern void cAITarget_SetTarget(Obj* self, int a, int b); extern void cAITarget_dtor(Obj* self); /* merge_units */
    unsigned char off = 0;
    std_list_deleter_voidPtr_ctor_void(self->coll);
    self->owner = owner;
    self->unk44 = -2;
    self->unk40 = 0;
    self->unk4C = -2;
    self->unk48 = 0;
    self->unk1C = -1;
    cAITarget_SetTarget(self, 0, 0);
    self->f4 = off;
    self->f5 = off;
    self->f0 = off;
    self->unk18 = -1;
    cAITarget_dtor(self);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E0A0 */

/* merge_units: begin func_0016E160 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Copies the second word of a pair over the first.
 */


typedef struct WordPair {
    int first;
    int second;
} WordPair;

void cStateMachine_ExitStateMessageReceived(WordPair* p) {
    p->first = p->second;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E160 */

/* merge_units: begin func_0016E170 */
#pragma push /* merge_units */
#include "sfo_ai_types.h"
#include "sfo_actor_types.h"
#include "hotbox_types.h"
#include "vslot_pad.h"

typedef struct Req16E170 { int x0; int x4; int x8; unsigned char xC; } Req16E170;
unsigned char cStateMachine_ChangeState(Req16E170* p, int v, int pri) {
    unsigned char r = 0;
    if (pri >= p->x8) {
        p->x4 = v;
        p->xC = 1;
        r = 1;
        p->x8 = pri;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E170 */

/* merge_units: begin func_0016E1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
union NextIter {HotboxListNode* p;};
struct ObjectV { VPAD32(a) VPAD32(b) virtual int Life(); };
struct ControllerV { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(SfGameObject*); VPAD4(f) VPAD1(g) virtual int Kind(); };
extern "C" {
    SfAwarenessRecord* cAITarget_GetAwareness(SfAiPerception*,SfGameObject*);
    SfGameObject* cNetObj_GetPlayer(int);
    void std_list_cActiveListItemPtr_end_void_2(void*,void*);
    void cConstLListIterator_cActiveListItemPtr_ctor(void*,void*);
    void std_list_cActiveListItemPtr_begin_void_2(void*,void*);
    
#if 0 /* merge_units */
void std_list_cActiveListItemPtr_generic_iterator_1_ctor(void*,int);
#endif /* merge_units */
Word* std_list_cActiveListItemPtr_generic_iterator_1_ctor(Word* self, int value); /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_cActiveListItemPtr_generic_iterator_1_ctor(void*,int); } /* merge_units */
#define std_list_cActiveListItemPtr_generic_iterator_1_ctor mu_func_0016E1A0::std_list_cActiveListItemPtr_generic_iterator_1_ctor /* merge_units */



    
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void_2(void*,void*);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_deleter_voidPtr_begin_void_2(void*,void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void_2 mu_func_0016E1A0::std_list_deleter_voidPtr_begin_void_2 /* merge_units */



    extern void* g_HumanActorClassKey;
    extern char g_NpcThinkList[];
    extern SfAiComponent* g_LocalPlayer;
    extern unsigned char g_IsMultiplayer;
}
#pragma push
#pragma bool off
static inline int Active(SfGameObject* p) { return p->activated && p->enabled && !p->removed; }
#pragma pop
#pragma push
#pragma opt_common_subs off
extern "C" SfGameObject* cAITarget_GetNextNpcToTest(SfAiPerception* arg0, SfGameObject* arg1) {
    NextIter spCC;
    HotboxListNode* spC8;
    HotboxListNode* spC4;
    NextIter spC0;
    HotboxListNode* spBC;
    HotboxListNode* spB8;
    NextIter spB4;
    HotboxListNode* spB0;
    HotboxListNode* spAC;
    int spA8;
    void* spA4;
    void* spA0;
    void* sp9C;
    void* sp98;
    void* sp94;
    void* sp90;
    void* sp8C;
    NextIter sp88;
    bool var_a0_2;
    bool var_a0_3;
    bool var_a2;
    int var_s6;
    int var_v0_2;
    int var_v0_3;
    ControllerV* temp_a0;
    ControllerV* temp_a0_2;
    ControllerV* temp_a0_3;
    ControllerV* temp_a0_4;
    ControllerV* temp_a0_5;
    ControllerV* temp_a0_6;
    ControllerV* temp_a0_7;
    ControllerV* temp_a0_8;
    SfWeakHandle* temp_a1;
    SfGameObject* var_s3;
    void* container;
    bool var_s1;
    int var_s1_2;
    SfGameObject* temp_s0;
    SfGameObject* temp_s0_2;
    SfGameObject* temp_s0_3;
    SfGameObject* temp_s0_4;
    SfGameObject* temp_v0;
    SfAwarenessRecord* temp_v0_2;
    SfGameObject* temp_v0_3;
    SfAwarenessRecord* temp_v0_4;
    SfWeakHandle* temp_v1;
    SfWeakHandle* temp_v1_2;
    SfGameObject* var_a0;
    SfGameObject* var_v0;

    container = g_NpcThinkList;
    var_s3 = 0;
    std_list_deleter_voidPtr_begin_void_2(&spA8, container);
    std_list_cActiveListItemPtr_generic_iterator_1_ctor(&spAC, spA8);
    spCC.p = spAC;
    if (arg1 != 0) {
        temp_a0 = (ControllerV*)arg1->controller;
        if (temp_a0 != 0) {
            if ((temp_a0->Kind() & 255) == 1 || (((ControllerV*)arg1->controller)->Kind() & 255) == 2) {
                goto candidate_test;
            candidate_body:
                temp_a1 = (SfWeakHandle*)spCC.p->value;
                var_a0 = (SfGameObject*)temp_a1->object;
                { bool nil = !var_a0; var_a2 = true;
                    if(!nil) if(var_a0->id != temp_a1->id) var_a2=false; }
                var_v0 = var_a2 ? var_a0 : 0;
                if (var_v0 != 0) {
                    if (var_a0 && var_a0->id != temp_a1->id) var_a0=0;
                    if (var_a0 == arg1) goto candidate_found;
                }
                spCC.p = spCC.p->next;
            candidate_test:
                std_list_cActiveListItemPtr_end_void_2(&spA4, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spC8, &spA4);
                if (spCC.p != spC8) goto candidate_body;
            candidate_found:
                std_list_cActiveListItemPtr_end_void_2(&spA0, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spC4, &spA0);
                if (spCC.p == spC4) {
                    std_list_cActiveListItemPtr_begin_void_2(&sp9C, container);
                    cConstLListIterator_cActiveListItemPtr_ctor(&spC0, &sp9C);
                    spCC = spC0;
                } else {
                    spCC.p = spCC.p->next;
                }
            } else if (g_IsMultiplayer) {
                temp_a0_3=(ControllerV*)arg1->controller;
                if(temp_a0_3->IsPlayer()) {
                    var_s1=0;var_s6=0;
                    do {
                        temp_v0=cNetObj_GetPlayer(var_s6);
                        if(temp_v0) {
                            if(temp_v0->id == arg1->id) var_s1=1;
                            else if(var_s1 && ((ControllerV*)arg0->component)->Enemy(temp_v0)) {
                                var_s3=temp_v0;break;
                            }
                        }
                        var_s6++;
                    } while(var_s6<4);
                }
            }
        }
    }
    if (var_s3 == 0) {
        std_list_cActiveListItemPtr_end_void_2(&sp98, container);
        cConstLListIterator_cActiveListItemPtr_ctor(&spBC, &sp98);
        if (spCC.p != spBC) {
        loop_37:
            temp_v1 = (SfWeakHandle*)spCC.p->value;
            temp_s0 = (SfGameObject*)temp_v1->object;
            var_a0_2 = 1;
            bool null_temp_s0 = !temp_s0;
            if (!null_temp_s0 && (temp_s0->id != temp_v1->id)) {
                var_a0_2 = 0;
            }
            temp_s0_2 = var_a0_2 ? temp_s0 : 0;
            if ((temp_s0_2 != 0) && (((SfAiComponent*)arg0->component)->actor != temp_s0_2)) {
                if ((((ObjectV*)temp_s0_2)->Life() & 0xFF) != 3) {
                    temp_a0_5 = (ControllerV*)arg0->component;
                    if (temp_a0_5->Enemy(temp_s0_2) != 0) {
                        var_s3 = temp_s0_2;
                    } else {
                        goto block_56;
                    }
                } else if (temp_s0_2->classWord == g_HumanActorClassKey) {
                    var_v0_2 = Active(temp_s0_2);
                    if (var_v0_2 != 0) {
                        var_v0_2 = ((SfActor*)temp_s0_2)->pickupable != 0;
                    }
                    if ((var_v0_2 != 0) && ((temp_v0_2 = cAITarget_GetAwareness(arg0, temp_s0_2), (temp_v0_2 == 0)) || (temp_v0_2->deadBodyNoticeSent == 0))) {
                        var_s3 = temp_s0_2;
                    } else {
                        goto block_56;
                    }
                } else {
                    goto block_56;
                }
            } else {
            block_56:
                spCC.p = spCC.p->next;
                std_list_cActiveListItemPtr_end_void_2(&sp98, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spBC, &sp98);
                if (spCC.p == spBC) {

                } else {
                    goto loop_37;
                }
            }
        }
        std_list_cActiveListItemPtr_end_void_2(&sp94, container);
        cConstLListIterator_cActiveListItemPtr_ctor(&spB8, &sp94);
        if ((spCC.p == spB8) && (var_s3 == 0)) {
            if (g_IsMultiplayer != 0) {
                var_s1_2 = 0;
            loop_62:
                temp_v0_3 = cNetObj_GetPlayer(var_s1_2);
                if ((temp_v0_3 != 0) && ((temp_a0_6 = (ControllerV*)arg0->component, (temp_a0_6->Enemy(temp_v0_3) != 0)) || (arg0->flags2 & 1))) {
                    var_s3 = temp_v0_3;
                } else {
                    var_s1_2 += 1;
                    if (var_s1_2 >= 4) {

                    } else {
                        goto loop_62;
                    }
                }
            } else {
                temp_a0_7 = (ControllerV*)arg0->component;
                if (temp_a0_7->Enemy((SfGameObject*)g_LocalPlayer->actor) == 0) {
                    if (arg0->flags2 & 1) {
                        goto block_71;
                    }
                } else {
                block_71:
                    var_s3 = (SfGameObject*)g_LocalPlayer->actor;
                }
            }
            if (var_s3 == 0) {
                std_list_cActiveListItemPtr_begin_void_2(&sp90, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spB4, &sp90);
                sp88 = spB4;
                std_list_cActiveListItemPtr_end_void_2(&sp8C, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spB0, &sp8C);
                if (sp88.p != spB0) {
                loop_74:
                    temp_v1_2 = (SfWeakHandle*)sp88.p->value;
                    temp_s0_3 = (SfGameObject*)temp_v1_2->object;
                    var_a0_3 = 1;
                    bool null_temp_s0_3 = !temp_s0_3;
                    if (!null_temp_s0_3 && (temp_s0_3->id != temp_v1_2->id)) {
                        var_a0_3 = 0;
                    }
                    temp_s0_4 = var_a0_3 ? temp_s0_3 : 0;
                    if ((temp_s0_4 != 0) && (((SfAiComponent*)arg0->component)->actor != temp_s0_4)) {
                        if ((((ObjectV*)temp_s0_4)->Life() & 0xFF) != 3) {
                            temp_a0_8 = (ControllerV*)arg0->component;
                            if (temp_a0_8->Enemy(temp_s0_4) != 0) {
                                var_s3 = temp_s0_4;
                            } else {
                                goto block_93;
                            }
                        } else if (temp_s0_4->classWord == g_HumanActorClassKey) {
                            var_v0_3 = Active(temp_s0_4);
                            if (var_v0_3 != 0) {
                                var_v0_3 = ((SfActor*)temp_s0_4)->pickupable != 0;
                            }
                            if ((var_v0_3 != 0) && ((temp_v0_4 = cAITarget_GetAwareness(arg0, temp_s0_4), (temp_v0_4 == 0)) || (temp_v0_4->deadBodyNoticeSent == 0))) {
                                var_s3 = temp_s0_4;
                            } else {
                                goto block_93;
                            }
                        } else {
                            goto block_93;
                        }
                    } else {
                    block_93:
                        sp88.p = sp88.p->next;
                        std_list_cActiveListItemPtr_end_void_2(&sp8C, container);
                        cConstLListIterator_cActiveListItemPtr_ctor(&spB0, &sp8C);
                        if (sp88.p == spB0) {

                        } else {
                            goto loop_74;
                        }
                    }
                }
            }
        }
        if (var_s3 == 0) {
            var_s3 = arg1;
        }
    }
    return var_s3;
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cActiveListItemPtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_deleter_voidPtr_begin_void_2 /* merge_units */
static inline void merge_flush_func_0016E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E1A0 */

/* merge_units: begin func_0016E860 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator constructors.
 */


/* volatile mirrors the original stack temporary. */
Word* std_list_cActiveListItemPtr_generic_iterator_1_ctor(Word* self, int value) {
    volatile int tmp = value;
    self->value = tmp;
    return self;
}

void std_list_deleter_voidPtr_begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0016E860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E860 */

/* merge_units: begin func_0016E890 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cAiTargetTransfer_Put: load an AI record: copy its 48-byte header in, resolve the
 * target handle (registering it for visibility when it has no controller),
 * and re-create up to four queued entries whose objects still exist. */
struct V {
    float x, y, z, w;
    V() {}
    /* lq/sq: 128-bit quadword move has no C equivalent (asm). */
    V& operator=(const V& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct IdV { int v; };
struct Obj_0016E890;
struct Handle { Obj_0016E890* object; int id; };
struct SRec {
    Handle h;
    IdV id;
    V v10;
    signed char b20;
    float f24, f28, f2C, f30, f34;
    unsigned char b38, b39, b3A, b3B, b3C;
};
struct Obj_0016E890 { char p0[0xC]; int id; char p10[0x58 - 0x10]; void* ctrl; };
struct SNode { int pad; SNode* next; SRec* value; };
struct It { SNode* p; It() {} It(const It& o) { p = o.p; } It& operator=(const It& o) { p = o.p; return *this; } };
struct SWord { int v; };
struct AiRec { char p0[0x30]; char list[0x10]; Handle h; };
extern "C" {
#if 0 /* merge_units */
Obj_0016E890* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle* h);
#endif /* merge_units */
void* cSafePtr_cGOBJ_opCast_cGOBJPtr(void*); /* merge_units */
namespace mu_func_0016E890 { extern "C" Obj_0016E890* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle* h); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016E890::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */

Obj_0016E890* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#if 0 /* merge_units */
void cTargetManager_AddGobj(void* mgr, Obj_0016E890* o);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" void cTargetManager_AddGobj(void* mgr, Obj_0016E890* o); } /* merge_units */
#define cTargetManager_AddGobj mu_func_0016E890::cTargetManager_AddGobj /* merge_units */


void Alloc_Lock(int);

void EnableIntc(int);

void* cMemMan_Allocate(int, int, void*, int);
void std_list_cTargetAwarenessPtr_push_front(void* list, SRec* const* v);
#if 0 /* merge_units */
extern char g_TargetVisMgr[];
#endif /* merge_units */
#define g_TargetVisMgr ((char*)&g_TargetVisMgr) /* merge_units */


extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void cAiTargetTransfer_Put(void* src, AiRec* dst, int* hid, SRec* recs);
}
/* quadword/byte block copy macro (asm: lq/sq and the alignment test) */
static inline void QCopy(void* dst0, void* src0, int n0)
{
    int n = n0; int t; int m; void* src = src0; void* dst = dst0;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
static inline const int& IdOf(Obj_0016E890* p) { if (p) return p->id; int m = -1; return m; }
static inline void Set(Handle* h, Obj_0016E890* o) { h->object = o; h->id = IdOf(o); }
static inline SRec* NewRec() {
    void* m;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    m = cMemMan_Allocate(0, 0x40, D_0049C650, 0xF6);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    if (m) { SRec* r = (SRec*)m; r->h.id = -2; r->h.object = 0; r->id.v = -1; }
    return (SRec*)m;
}
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int EqNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
static inline Obj_0016E890* WGet(Handle* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }

void cAiTargetTransfer_Put(void* src, AiRec* dst, int* hid, SRec* recs)
{
    QCopy(dst, src, 0x30);
    if (*hid != -1) {
        Obj_0016E890* o = nGobjManager_LookupGOBJ_cObjectIdR(hid);
        Set(&dst->h, o);
        if (WGet(&dst->h) && !WGet(&dst->h)->ctrl)
            cTargetManager_AddGobj(g_TargetVisMgr, WGet(&dst->h));
    } else {
        Set(&dst->h, 0);
    }
    SRec* e;
    /* dead address-taken local: retail reserves an unused slot below e */
    int u;
    int* pu = &u;
    for (int i = 0; i < 4; i++) {
        if (recs[i].id.v != -1) {
            Obj_0016E890* o = nGobjManager_LookupGOBJ_cObjectIdR(&recs[i].id.v);
            if (o) {
                e = NewRec();
                *e = recs[i];
                Set(&e->h, o);
                std_list_cTargetAwarenessPtr_push_front(dst->list, &e);
            }
        }
    }
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef cTargetManager_AddGobj /* merge_units */
#undef g_TargetVisMgr /* merge_units */
static inline void merge_flush_func_0016E890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E890 */

/* merge_units: begin func_0016ECC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cAiTargetTransfer_Get: save an AI record: copy its 48-byte header out, the target
 * id, and up to four queued entries (missing ones get the invalid id). */

struct XY { float x, y; };
struct SRec_0016ECC0 {
    XY xy;
    IdV id;
    V v10;
    signed char b20;
    float f24, f28, f2C, f30, f34;
    unsigned char b38, b39, b3A, b3B, b3C;
};
struct Obj_0016ECC0 { char p0[0xC]; int id; };
struct Handle_0016ECC0 { Obj_0016ECC0* object; int id; };
struct SNode_0016ECC0 { int pad; SNode_0016ECC0* next; SRec_0016ECC0* value; };
struct It_0016ECC0 { SNode_0016ECC0* p; It_0016ECC0() {} It_0016ECC0(const It_0016ECC0& o) { p = o.p; } It_0016ECC0& operator=(const It_0016ECC0& o) { p = o.p; return *this; } };
struct AiRec_0016ECC0 { char p0[0x30]; char list[0x10]; Handle_0016ECC0 h; };
extern "C" {
#if 0 /* merge_units */
Obj_0016ECC0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016ECC0* h);
#endif /* merge_units */
namespace mu_func_0016ECC0 { extern "C" Obj_0016ECC0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016ECC0* h); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016ECC0::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */

#if 0 /* merge_units */
SWord std_list_deleter_voidPtr_begin_void_2(void* list);
#endif /* merge_units */
namespace mu_func_0016ECC0 { extern "C" SWord std_list_deleter_voidPtr_begin_void_2(void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void_2 mu_func_0016ECC0::std_list_deleter_voidPtr_begin_void_2 /* merge_units */

It_0016ECC0 std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(int v);
SWord std_list_cTargetAwarenessPtr_end_void_2(void* list);
It_0016ECC0 cConstLListIterator_cTargetAwarenessPtr_ctor(const SWord& w);
void cAiTargetTransfer_Get(void* dst, AiRec_0016ECC0* src, int* id, SRec_0016ECC0* recs);
/* function-local static "invalid id" (-1) and its first-use guard; the
 * storage lives in retail .data/.bss, so the guarded init is spelled out. */
extern int D_0049C588;
extern signed char D_004EE558;
}
static inline Obj_0016ECC0* WGet_0016ECC0(Handle_0016ECC0* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }

void cAiTargetTransfer_Get(void* dst, AiRec_0016ECC0* src, int* id, SRec_0016ECC0* recs)
{
    It_0016ECC0 it;
    QCopy(dst, src, 0x30);
    if (WGet_0016ECC0(&src->h)) *id = cSafePtr_cGOBJ_opCast_cGOBJPtr(&src->h)->id; else { volatile int t = -1; *id = t; }
    it = std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(std_list_deleter_voidPtr_begin_void_2(src->list).v);
    if (!D_004EE558) {
        D_0049C588 = -1;
        D_004EE558 = 1;
    }
    for (int i = 0; i < 4; i++) {
        It_0016ECC0 end = cConstLListIterator_cTargetAwarenessPtr_ctor(std_list_cTargetAwarenessPtr_end_void_2(src->list));
        if (it.p != end.p) {
            recs[i] = *it.p->value;
            it.p = it.p->next;
        } else {
            recs[i].id.v = D_0049C588;
        }
    }
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef std_list_deleter_voidPtr_begin_void_2 /* merge_units */
static inline void merge_flush_func_0016ECC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016ECC0 */
