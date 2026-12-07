/*
 * Libs/SFOLib/Source/ska: 25 files, 003AC450-003ACF60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003AC450 */
#pragma push /* merge_units */
#include "types.h"
#include "ska_types.h"

typedef struct BlockRing {
    unsigned int count;  /* +0x0 number of blocks */
    int unk4;
    unsigned int first;  /* +0x8 first block index */
    char** blocks;       /* +0xC */
    unsigned int pos;    /* +0x10 element position */
} BlockRing;

/* Returns the address of element pos: 8 elements of 0xF8 bytes per block, blocks in a ring. */
char* std_deque_deleter_common_cSkaSystem_Request_front(BlockRing* r)
{
    unsigned int pos = r->pos;
    unsigned int block = (r->first + (pos >> 3)) % r->count;
    return r->blocks[block] + (pos & 7) * 0xF8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AC450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC450 */

/* merge_units: begin func_003AC4A0 */
#pragma push /* merge_units */
typedef struct Ring {
    unsigned int size;  /* 0x00 */
    int unk04;
    unsigned int head;  /* 0x08 */
    int* items;         /* 0x0C */
} Ring;
#if 0 /* merge_units */
int* cdeque_cSkaSystem_RequestPtr_opIndex(Ring* ring, unsigned int offset); /* gsynth: defined below */
#endif /* merge_units */
int * cdeque_cSkaSystem_RequestPtr_opIndex(); /* merge_units */

/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


#if 0 /* merge_units */
extern char** cdeque_cSkaSystem_RequestPtr_opIndex(void* blocks, unsigned int block);
#endif /* merge_units */
int * cdeque_cSkaSystem_RequestPtr_opIndex(); /* merge_units */
#define cdeque_cSkaSystem_RequestPtr_opIndex(...) ((char * *)cdeque_cSkaSystem_RequestPtr_opIndex(__VA_ARGS__)) /* merge_units */



extern void* std_deque_deleter_common_cSkaSystem_Request_buf(void* self);

/* Address of entry (first + index) in a block array of 248-byte entries, eight per block. */
char* std_deque_cSkaSystem_Request_opIndex(SkaBlockArray* self, int index) {
    int i = index + self->first;
    return *cdeque_cSkaSystem_RequestPtr_opIndex(std_deque_deleter_common_cSkaSystem_Request_buf(self), (unsigned int)i >> 3) + (i & 7) * 248;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cdeque_cSkaSystem_RequestPtr_opIndex /* merge_units */
static inline void merge_flush_func_003AC4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC4A0 */

/* merge_units: begin func_003AC4F0 */
#pragma push /* merge_units */
/* Returns the address of the slot `offset` past the ring head. */
int* cdeque_cSkaSystem_RequestPtr_opIndex(Ring* ring, unsigned int offset) {
    return &ring->items[(ring->head + offset) % ring->size];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AC4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC4F0 */

/* merge_units: begin func_003AC520 */
#pragma push /* merge_units */
void* std_deque_deleter_common_cSkaSystem_Request_buf(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AC520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC520 */

/* merge_units: begin func_003AC530 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
extern "C" float AnimGroup_IsReady(void* list, int id); /* gsynth: defined below */
#pragma pop
typedef struct S3AC530 { char pad[0xE0]; float start; float cur; char grp[4]; } S3AC530;
typedef struct R3AC530 { float a; float b; } R3AC530;
#if 0 /* merge_units */
extern int cSkaSystem_Request_PlaybackGroupId(void);
#endif /* merge_units */
void* cSkaSystem_Request_PlaybackGroupId(char* self); /* merge_units */

extern float AnimGroup_IsReady(void* grp, int x);


int IsReadyForNextAnim(S3AC530* p, R3AC530* r)
{ extern int cSkaSystem_Request_PlaybackGroupId(void); /* merge_units */
    float d;
    if (p->start != -1.0f) {
        d = p->start - p->cur;
    } else {
        d = AnimGroup_IsReady(p->grp, cSkaSystem_Request_PlaybackGroupId());
    }
    return d <= 0.5f * (r->a + r->b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AC530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC530 */

/* merge_units: begin func_003AC5C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C4Anim3AC { char pad[0x1C]; float x1C; char p20[4]; float x24; char p28[9]; unsigned char complete; };
struct C4It3AC { void* p; C4It3AC() {} C4It3AC(const C4It3AC& o) : p(o.p) {} };
extern "C" {
C4It3AC cArray_cString_REnd(void* list);
C4It3AC std_list_cSkaPlaybackGroupPtr_end_void(void* list);
bool opNe_cConstLListIteratorR_cConstLListIteratorR(C4It3AC* a, C4It3AC* b);
#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it);
#endif /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(void*); /* merge_units */
namespace mu_func_003AC5C0 { extern "C" void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opInc mu_func_003AC5C0::cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */

#if 0 /* merge_units */
C4Anim3AC** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it);
#endif /* merge_units */
void* cConstLListIterator_cSkaPlaybackGroupPtr_opMul(void*); /* merge_units */
namespace mu_func_003AC5C0 { extern "C" C4Anim3AC** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opMul mu_func_003AC5C0::cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */

bool cSkaPlaybackGroup_CheckId(C4Anim3AC* a, int id);
}
inline float Ready(C4Anim3AC* a) { if (a->complete) return 0.0f; return a->x1C * (1.0f - a->x24); }
extern "C" float AnimGroup_IsReady(void* list, int id) {
    C4Anim3AC* found = 0;
    C4It3AC it = cArray_cString_REnd(list);
    C4It3AC end = std_list_cSkaPlaybackGroupPtr_end_void(list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), id)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
        cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it);
    }
    return found ? Ready(found) : 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */
static inline void merge_flush_func_003AC5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC5C0 */

/* merge_units: begin func_003AC6D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* cSkaSystem_Request_PlaybackGroupId(char* self) {
    return self + 28;
}
static inline void merge_flush_func_003AC6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC6D0 */

/* merge_units: begin func_003AC6E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void cSkaPlaybackGroupList_SetAllFlag33(void* list, int flag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on

struct Slot;
typedef struct NMsg { void* vtable; char pad[0x20]; int value; char pad2[8]; } NMsg;
typedef struct NLink { int id; int target; } NLink;
typedef struct NNotify { unsigned char active; char pad[3]; NLink links[6]; } NNotify;
typedef struct AMsg { char pad[0x28]; unsigned char kind; char pad29[3]; int target; unsigned char sent; char pad31[3]; float value; } AMsg;
struct Slot {
    unsigned char active; unsigned char done; char pad2[0x1A]; unsigned char IsActive() const { return active; } unsigned char IsDone() const { return done; } int x1C[2];
    AMsg msg; AMsg msg2; NNotify notify; char padC8[0x18]; float cur; float end; int grp;
    char padEC[0xC];
};
struct DqIt {
    Slot** cur; Slot** begin; Slot** x8; Slot** end; Slot* elem; Slot* bend;
    DqIt() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~DqIt() {}
    DqIt& operator=(const DqIt& o) {
        cur = o.cur; begin = o.begin; x8 = o.x8; end = o.end; elem = o.elem; bend = o.bend;
        return *this;
    }
    Slot& operator*() const { return *elem; }
    DqIt& operator--() {
        if (bend - elem == 8) {
            if (cur == begin) cur = end;
            --cur;
            elem = bend = *cur + 8;
        }
        --elem;
        return *this;
    }
};

struct Dq {
    DqIt fin;
    Slot& back() { DqIt tmp; tmp = fin; --tmp; return *tmp; }
    void pop_back() { --fin; }
};

extern "C" {
extern char D_00542B68[];
extern void* const D_004DFBD0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(NMsg* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" void cMessage_ctor_cMessageNameR(NMsg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_003AC6E0::cMessage_ctor_cMessageNameR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, int target, int immediate);
void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
int cDequeue_cSkaSystem_Request_ReverseIterator_opEq(void* a, void* b);
#endif /* merge_units */
int cDequeue_cSkaSystem_Request_ReverseIterator_opEq(SkaTransitionReq* a, SkaTransitionReq* b); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" int cDequeue_cSkaSystem_Request_ReverseIterator_opEq(void* a, void* b); } /* merge_units */
#define cDequeue_cSkaSystem_Request_ReverseIterator_opEq mu_func_003AC6E0::cDequeue_cSkaSystem_Request_ReverseIterator_opEq /* merge_units */

void cSkaSystem_Request_Process(float w, Slot* s, unsigned char* a, float* nw, unsigned char* b, void* p, unsigned char* f, float t);
#if 0 /* merge_units */
int cSkaAnimCheckpoints_HasScheduledEvents(NNotify* n);
#endif /* merge_units */
struct Obj40; /* merge_units */
int cSkaAnimCheckpoints_HasScheduledEvents(Obj40* o); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" int cSkaAnimCheckpoints_HasScheduledEvents(NNotify* n); } /* merge_units */
#define cSkaAnimCheckpoints_HasScheduledEvents mu_func_003AC6E0::cSkaAnimCheckpoints_HasScheduledEvents /* merge_units */

#if 0 /* merge_units */
int cSkaPlaybackGroupId_IsValid(int* p);
#endif /* merge_units */
struct HandlePair; /* merge_units */
int cSkaPlaybackGroupId_IsValid(HandlePair* p); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" int cSkaPlaybackGroupId_IsValid(int* p); } /* merge_units */
#define cSkaPlaybackGroupId_IsValid mu_func_003AC6E0::cSkaPlaybackGroupId_IsValid /* merge_units */

#if 0 /* merge_units */
int cSkaPlaybackGroupList_FindCheckpointsById(int* g, int* p);
#endif /* merge_units */
struct Info_3AD1E0; /* merge_units */
Info_3AD1E0* cSkaPlaybackGroupList_FindCheckpointsById(void* map, void* key); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" int cSkaPlaybackGroupList_FindCheckpointsById(int* g, int* p); } /* merge_units */
#define cSkaPlaybackGroupList_FindCheckpointsById mu_func_003AC6E0::cSkaPlaybackGroupList_FindCheckpointsById /* merge_units */

#if 0 /* merge_units */
void cSkaAnimCheckpoints_TriggerScheduledEvents(NNotify* n, int x);
#endif /* merge_units */
struct Obj_3ACEA0; /* merge_units */
void cSkaAnimCheckpoints_TriggerScheduledEvents(Obj_3ACEA0* o, void* phase); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" void cSkaAnimCheckpoints_TriggerScheduledEvents(NNotify* n, int x); } /* merge_units */
#define cSkaAnimCheckpoints_TriggerScheduledEvents mu_func_003AC6E0::cSkaAnimCheckpoints_TriggerScheduledEvents /* merge_units */

#if 0 /* merge_units */
int cSkaSystem_Request_PlaybackGroupId(Slot* s);
#endif /* merge_units */
namespace mu_func_003AC6E0 { extern "C" int cSkaSystem_Request_PlaybackGroupId(Slot* s); } /* merge_units */
#define cSkaSystem_Request_PlaybackGroupId mu_func_003AC6E0::cSkaSystem_Request_PlaybackGroupId /* merge_units */


#if 0 /* merge_units */
bool AnimGroup_IsComplete(int* g, int x);
#endif /* merge_units */
unsigned char AnimGroup_IsComplete(void* list, int id); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" bool AnimGroup_IsComplete(int* g, int x); } /* merge_units */
#define AnimGroup_IsComplete mu_func_003AC6E0::AnimGroup_IsComplete /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackGroupList_SetAllFlag33(int* g, unsigned char f);
#endif /* merge_units */
void cSkaPlaybackGroupList_SetAllFlag33(void* list, int flag); /* merge_units */
namespace mu_func_003AC6E0 { extern "C" void cSkaPlaybackGroupList_SetAllFlag33(int* g, unsigned char f); } /* merge_units */
#define cSkaPlaybackGroupList_SetAllFlag33 mu_func_003AC6E0::cSkaPlaybackGroupList_SetAllFlag33 /* merge_units */



}

static inline void MsgSend(AMsg* m, unsigned char kind, float value)
{
    if (m->target && !m->sent) {
        m->kind = kind;
        m->value = value;
        QueueMessage_cMessageR_cSystemP_int(m, m->target, 1);
    }
    if (kind == 4 || kind == 5) {
        m->sent = 1;
    }
}
static inline bool LinkValid(NLink* p) { return p->target != 0 && ~p->id != 0; }
static inline void NotifySend(NNotify* h, int idx, unsigned char clear)
{
    NLink* p;
    if (h->active) {
        p = &h->links[(signed char)idx];
        if (LinkValid(p)) {
            NMsg msg;
            int tok = p->id;
            cMessage_ctor_cMessageNameR(&msg, D_00542B68);
            msg.value = tok;
            msg.vtable = ((char*)D_004DFBD0);
            QueueMessage_cMessageR_cSystemP_int(&msg, p->target, 1);
            msg.vtable = ((char*)D_004DFBD0);
            cMessage_dtor(&msg, 0);
            if ((signed char)idx >= 5) h->active = 0;
            if (clear) { p->id = -1; p->target = 0; }
        }
    }
}
static inline bool Differs(void* q, void* r) { return !cDequeue_cSkaSystem_Request_ReverseIterator_opEq(q, r); }
static inline bool Slot_Done(Slot* s)
{
    if (s->cur != -1.0f) return s->cur == s->end;
    return AnimGroup_IsComplete(&s->grp, cSkaSystem_Request_PlaybackGroupId(s));
}

extern "C" void cSkaRequestStream_ProcessCurrentlyPlayingItems(void* a0, void* a1, Dq* q, void* req, unsigned char flag, float w, float t)
{
    if (!(w <= 0.0f) && Differs(q, req)) {
        Slot* s;
        unsigned char started;
        unsigned char wasDone;
        unsigned char nflag;
        float nw;
        unsigned char ended;
        s = &q->back();
        q->pop_back();
        started = s->IsActive();
        wasDone = s->IsDone();
        cSkaSystem_Request_Process(w, s, &nflag, &nw, &ended, a1, &flag, t);
        s->active = 0;
        s->done = 0;
        cSkaRequestStream_ProcessCurrentlyPlayingItems(a0, a1, q, req, nflag, nw, t);
        if (cSkaAnimCheckpoints_HasScheduledEvents(&s->notify) && cSkaPlaybackGroupId_IsValid(s->x1C)) {
            cSkaAnimCheckpoints_TriggerScheduledEvents(&s->notify, cSkaPlaybackGroupList_FindCheckpointsById(&s->grp, s->x1C));
        }
        if (started) {
            MsgSend(&s->msg, 1, t);
            MsgSend(&s->msg2, 1, t);
            NotifySend(&s->notify, 0, 0);
        }
        if (ended) {
            MsgSend(&s->msg, 2, t);
            MsgSend(&s->msg2, 4, t);
            NotifySend(&s->notify, 1, 0);
        }
        if (wasDone) {
            MsgSend(&s->msg, 3, t);
            NotifySend(&s->notify, 3, 0);
        }
        if (Slot_Done(s)) {
            MsgSend(&s->msg, 4, t);
            NotifySend(&s->notify, 4, 1);
        }
        cSkaPlaybackGroupList_SetAllFlag33(&s->grp, flag);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cDequeue_cSkaSystem_Request_ReverseIterator_opEq /* merge_units */
#undef cSkaAnimCheckpoints_HasScheduledEvents /* merge_units */
#undef cSkaPlaybackGroupId_IsValid /* merge_units */
#undef cSkaPlaybackGroupList_FindCheckpointsById /* merge_units */
#undef cSkaAnimCheckpoints_TriggerScheduledEvents /* merge_units */
#undef cSkaSystem_Request_PlaybackGroupId /* merge_units */
#undef AnimGroup_IsComplete /* merge_units */
#undef cSkaPlaybackGroupList_SetAllFlag33 /* merge_units */
static inline void merge_flush_func_003AC6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AC6E0 */

/* merge_units: begin cSkaPlaybackGroupList_SetAllFlag33 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Set the flag byte of every node's target in a list. */
typedef struct Tgt_3ACD30 { unsigned char pad[0x33]; unsigned char flag; } Tgt_3ACD30;
typedef struct Node_3ACD30 { int pad0; struct Node_3ACD30* next; Tgt_3ACD30* target; } Node_3ACD30;
typedef struct It_3ACD30 { Node_3ACD30* p; } It_3ACD30;
typedef struct Raw_3ACD30 { int w[1]; } Raw_3ACD30;

extern "C" {
#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(Raw_3ACD30* out, void* list);
#endif /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(Iter* out, PtrVec* v); /* merge_units */
namespace mu_cSkaPlaybackGroupList_SetAllFlag33 { extern "C" void cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(Raw_3ACD30* out, void* list); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR mu_cSkaPlaybackGroupList_SetAllFlag33::cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR /* merge_units */

void cLListIterator_cSkaPlaybackGroupPtr_ctor(It_3ACD30* out, Raw_3ACD30* raw);
void std_list_cSkaPlaybackGroupPtr_end(Raw_3ACD30* out, void* list);
}

extern "C" void cSkaPlaybackGroupList_SetAllFlag33(void* list, int flag)
{
    It_3ACD30 first;
    It_3ACD30 last;
    Raw_3ACD30 rawFirst;
    Raw_3ACD30 rawLast;
    Node_3ACD30* n;
    Node_3ACD30* end;
    cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(&rawFirst, list);
    cLListIterator_cSkaPlaybackGroupPtr_ctor(&first, &rawFirst);
    n = first.p;
    std_list_cSkaPlaybackGroupPtr_end(&rawLast, list);
    cLListIterator_cSkaPlaybackGroupPtr_ctor(&last, &rawLast);
    end = last.p;
    unsigned char f = flag;
    for (; n != end; n = n->next)
        n->target->flag = f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003ACD30(void) {}
#undef cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_SetAllFlag33 */

/* merge_units: begin cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR */
#pragma push /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cConstLListIterator_cSkaPlaybackGroupPtr_ctor_cLListIteratorR */

/* merge_units: begin func_003ACDD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C4Anim3AC_003ACDD0 { char pad[0x31]; unsigned char complete; };
extern "C" {
#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it);
#endif /* merge_units */
namespace mu_func_003ACDD0 { extern "C" void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opInc mu_func_003ACDD0::cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */

#if 0 /* merge_units */
C4Anim3AC_003ACDD0** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it);
#endif /* merge_units */
namespace mu_func_003ACDD0 { extern "C" C4Anim3AC_003ACDD0** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opMul mu_func_003ACDD0::cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */

#if 0 /* merge_units */
bool cSkaPlaybackGroup_CheckId(C4Anim3AC_003ACDD0* a, int id);
#endif /* merge_units */
namespace mu_func_003ACDD0 { extern "C" bool cSkaPlaybackGroup_CheckId(C4Anim3AC_003ACDD0* a, int id); } /* merge_units */
#define cSkaPlaybackGroup_CheckId mu_func_003ACDD0::cSkaPlaybackGroup_CheckId /* merge_units */

}
extern "C" unsigned char AnimGroup_IsComplete(void* list, int id) {
    C4Anim3AC_003ACDD0* found = 0;
    C4It3AC it = cArray_cString_REnd(list);
    C4It3AC end = std_list_cSkaPlaybackGroupPtr_end_void(list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), id)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
        cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it);
    }
    if (found) return found->complete;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */
#undef cSkaPlaybackGroup_CheckId /* merge_units */
static inline void merge_flush_func_003ACDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACDD0 */

/* merge_units: begin func_003ACEA0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* For every phase overlapping the given one, run its handler. */
typedef struct Phase_3ACEA0 { unsigned char pad[0xC]; unsigned char sub[8]; } Phase_3ACEA0;
typedef struct Vec_3ACEA0 { int pad0; int count; } Vec_3ACEA0;
typedef struct Obj_3ACEA0 { unsigned char enabled; unsigned char pad[0x3B]; Vec_3ACEA0 phases; } Obj_3ACEA0;

extern "C" {
#if 0 /* merge_units */
Phase_3ACEA0** cSkaPlaybackGroup_PlaybackPosWithHistory(Vec_3ACEA0* v);
#endif /* merge_units */
void* cSkaPlaybackGroup_PlaybackPosWithHistory(char* self); /* merge_units */
namespace mu_func_003ACEA0 { extern "C" Phase_3ACEA0** cSkaPlaybackGroup_PlaybackPosWithHistory(Vec_3ACEA0* v); } /* merge_units */
#define cSkaPlaybackGroup_PlaybackPosWithHistory mu_func_003ACEA0::cSkaPlaybackGroup_PlaybackPosWithHistory /* merge_units */

#if 0 /* merge_units */
int cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(void* a, Phase_3ACEA0* b);
#endif /* merge_units */
struct Phase; /* merge_units */
int cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(const Phase* a, const Phase* b); /* merge_units */
namespace mu_func_003ACEA0 { extern "C" int cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(void* a, Phase_3ACEA0* b); } /* merge_units */
#define cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent mu_func_003ACEA0::cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent /* merge_units */

#if 0 /* merge_units */
void cSkaAnimEvent_Trigger(void* p);
#endif /* merge_units */
struct S; /* merge_units */
void cSkaAnimEvent_Trigger(S* s); /* merge_units */
namespace mu_func_003ACEA0 { extern "C" void cSkaAnimEvent_Trigger(void* p); } /* merge_units */
#define cSkaAnimEvent_Trigger mu_func_003ACEA0::cSkaAnimEvent_Trigger /* merge_units */

}

static inline bool Ne_3ACEA0(Phase_3ACEA0* a, Phase_3ACEA0* b) { return !(a == b); }

extern "C" void cSkaAnimCheckpoints_TriggerScheduledEvents(Obj_3ACEA0* o, void* phase)
{
    if (o->enabled) {
        Phase_3ACEA0* it;
        Phase_3ACEA0* end;
        it = *cSkaPlaybackGroup_PlaybackPosWithHistory(&o->phases);
        end = *cSkaPlaybackGroup_PlaybackPosWithHistory(&o->phases) + o->phases.count;
        for (; Ne_3ACEA0(it, end); it++) {
            if (cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(phase, it))
                cSkaAnimEvent_Trigger(it->sub);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaPlaybackGroup_PlaybackPosWithHistory /* merge_units */
#undef cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent /* merge_units */
#undef cSkaAnimEvent_Trigger /* merge_units */
static inline void merge_flush_func_003ACEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACEA0 */

/* merge_units: begin func_003ACF60 */
#pragma push /* merge_units */
typedef struct Msg { void* vtable; char pad[0x20]; int value; char pad2[8]; } Msg;
typedef struct S { int value; void* target; } S;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
/* Sends an immediate message carrying s->value to s->target. */
void cSkaAnimEvent_Trigger(S* s)
{ extern void cMessage_ctor_cMessageNameR(Msg* m, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate); /* merge_units */
    Msg msg;
    int value = s->value;
    cMessage_ctor_cMessageNameR(&msg, D_00542B68);
    msg.value = value;
    msg.vtable = ((char*)D_004DFBD0);
    QueueMessage_cMessageR_cSystemP_int(&msg, s->target, 1);
    msg.vtable = ((char*)D_004DFBD0);
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_func_003ACF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACF60 */

/* merge_units: begin func_003ACFE0 */
#pragma push /* merge_units */
typedef struct Phase {
    float lo;
    float hi;
} Phase;

int cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(const Phase* a, const Phase* b) {
    float alo = a->lo;
    float ahi = a->hi;
    if (!(ahi < alo) && !(b->hi < b->lo)) {
        return alo <= b->hi && ahi > b->lo;
    }
    if (ahi < alo && !(b->hi < b->lo)) {
        float bhi = b->hi;
        float blo = b->lo;
        return (alo - 1.0f <= bhi && ahi > blo) || (alo <= bhi && 1.0f + ahi > blo);
    }
    if (!(ahi < alo) && b->hi < b->lo) {
        float bhi = b->hi;
        float blo = b->lo;
        return (alo <= bhi && ahi > blo - 1.0f) || (alo <= 1.0f + bhi && ahi > blo);
    }
    return alo <= 1.0f + b->hi && 1.0f + ahi > b->lo;
}
static inline void merge_flush_func_003ACFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACFE0 */

/* merge_units: begin func_003AD1D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* cSkaPlaybackGroup_PlaybackPosWithHistory(char* self) {
    return self + 8;
}
static inline void merge_flush_func_003AD1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD1D0 */

/* merge_units: begin cSkaPlaybackGroupList_FindCheckpointsById */
#pragma push /* merge_units */
#pragma cplusplus on

/* Look up the entry matching key and return its info block (or a blank one). */
typedef struct It_3AD1E0 { int w[1]; } It_3AD1E0;
typedef struct Info_3AD1E0 { int a; int b; unsigned char c; } Info_3AD1E0;
typedef struct Ent_3AD1E0 { unsigned char pad[0x20]; Info_3AD1E0 info; } Ent_3AD1E0;

extern "C" {
#if 0 /* merge_units */
void cArray_cString_REnd(It_3AD1E0* out, void* map);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" void cArray_cString_REnd(It_3AD1E0* out, void* map); } /* merge_units */
#define cArray_cString_REnd mu_cSkaPlaybackGroupList_FindCheckpointsById::cArray_cString_REnd /* merge_units */

#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_end_void(It_3AD1E0* out, void* map);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" void std_list_cSkaPlaybackGroupPtr_end_void(It_3AD1E0* out, void* map); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_end_void mu_cSkaPlaybackGroupList_FindCheckpointsById::std_list_cSkaPlaybackGroupPtr_end_void /* merge_units */

#if 0 /* merge_units */
bool opNe_cConstLListIteratorR_cConstLListIteratorR(It_3AD1E0* a, It_3AD1E0* b);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" bool opNe_cConstLListIteratorR_cConstLListIteratorR(It_3AD1E0* a, It_3AD1E0* b); } /* merge_units */
#define opNe_cConstLListIteratorR_cConstLListIteratorR mu_cSkaPlaybackGroupList_FindCheckpointsById::opNe_cConstLListIteratorR_cConstLListIteratorR /* merge_units */

#if 0 /* merge_units */
Ent_3AD1E0** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(It_3AD1E0* it);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" Ent_3AD1E0** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(It_3AD1E0* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opMul mu_cSkaPlaybackGroupList_FindCheckpointsById::cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */

#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(It_3AD1E0* it);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(It_3AD1E0* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opInc mu_cSkaPlaybackGroupList_FindCheckpointsById::cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */

#if 0 /* merge_units */
int cSkaPlaybackGroup_CheckId(Ent_3AD1E0* e, void* key);
#endif /* merge_units */
namespace mu_cSkaPlaybackGroupList_FindCheckpointsById { extern "C" int cSkaPlaybackGroup_CheckId(Ent_3AD1E0* e, void* key); } /* merge_units */
#define cSkaPlaybackGroup_CheckId mu_cSkaPlaybackGroupList_FindCheckpointsById::cSkaPlaybackGroup_CheckId /* merge_units */

}

extern "C" Info_3AD1E0* cSkaPlaybackGroupList_FindCheckpointsById(void* map, void* key)
{
    Ent_3AD1E0* found = 0;
    It_3AD1E0 it;
    It_3AD1E0 end;
    Info_3AD1E0 blank;
    cArray_cString_REnd(&it, map);
    std_list_cSkaPlaybackGroupPtr_end_void(&end, map);
    for (; opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end); cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), key)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
    }
    if (found)
        return &found->info;
    blank.a = 0;
    blank.b = 0;
    blank.c = 0;
    return &blank;
}
#undef cArray_cString_REnd /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_end_void /* merge_units */
#undef opNe_cConstLListIteratorR_cConstLListIteratorR /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cSkaPlaybackGroup_CheckId /* merge_units */
static inline void merge_flush_cSkaPlaybackGroupList_FindCheckpointsById(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_FindCheckpointsById */

/* merge_units: begin func_003AD2C0 */
#pragma push /* merge_units */
typedef struct HandlePair {
    int first;
    int second;
} HandlePair;

/* True when first is non-zero or second is not -1. */
int cSkaPlaybackGroupId_IsValid(HandlePair* p) {
    return p->first != 0 || ~p->second != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD2C0 */

/* merge_units: begin func_003AD2F0 */
#pragma push /* merge_units */
typedef struct Obj40 { char pad[0x40]; int v; } Obj40;
/* Returns whether the field at +0x40 is set. */
int cSkaAnimCheckpoints_HasScheduledEvents(Obj40* o) { return !(o->v == 0); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD2F0 */

/* merge_units: begin func_003AD310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


extern SkaTransitionReq* std_list_deleter_voidPtr_ctor_void(SkaTransitionReq* self);

/* True when both requests carry the same key. */
int cDequeue_cSkaSystem_Request_ReverseIterator_opEq(SkaTransitionReq* a, SkaTransitionReq* b) {
    return a->key == b->key;
}

SkaTransitionReq* TransitionReq_Construct(SkaTransitionReq* self, float time) {
    std_list_deleter_voidPtr_ctor_void(self);
    self->unk0C = time;
    return self;
}

/* Reset: zero words, both limits to FLT_MAX. */
SkaTransitionReq* cSkaSystem_Transition_ctor_void(SkaTransitionReq* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 3.4028235e38f;
    self->unk0C = 3.4028235e38f;
    self->key = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD310 */

/* merge_units: begin func_003AD3A0 */
#pragma push /* merge_units */
typedef struct DequeItem { char data[0xF8]; } DequeItem;
typedef struct Deque { unsigned int mapSize; int unk4; unsigned int start; DequeItem** map; unsigned int first; unsigned int count; } Deque;

/* Returns a pointer to the last element of a block-based deque (8 items per block). */
DequeItem* std_deque_deleter_common_cSkaSystem_Request_back_void_2(Deque* self)
{
    unsigned int index = self->first + self->count - 1;
    return &self->map[(self->start + (index >> 3)) % self->mapSize][index & 7];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD3A0 */

/* merge_units: begin func_003AD3F0 */
#pragma push /* merge_units */
typedef struct F6Sel {
    unsigned char b0;
    unsigned char b1;
    char pad2[2];
    int i4;
    char req[0x14];
    char x1C[8];
    char ev1[0x38];
    char ev2[0x38];
    char x94[0x4C];
    float fE0;
    int iE4;
    char trans[0x10];
} F6Sel;
typedef struct F6Ctl { char pad[0x18]; char a18[0x14]; int n2C; char a30[0x14]; int n44; } F6Ctl;
#if 0 /* merge_units */
extern F6Sel* std_deque_deleter_common_cSkaSystem_Request_back_void_2(void* arr);
#endif /* merge_units */



extern signed char D_00542B70;
extern char D_00542B78[];
extern F6Sel D_00542B90;
#if 0 /* merge_units */
extern void cSkaSystem_Transition_ctor_void(void*);
#endif /* merge_units */



extern void cSkaPlaybackGroupId_ctor_int(void*, int);
extern void cSkaAnimEndedMessage_ctor_void(void*);
extern void cSkaAnimCheckpoints_ctor_void(void*);
#if 0 /* merge_units */
extern void TransitionReq_Construct(void*, float);
#endif /* merge_units */



extern void __register_global_object(void*, void*, void*);
extern void* cSkaSystem_Request_dtor(void* self, short deleteFlag);
#pragma opt_propagation off
F6Sel* cSkaRequestStream_GetLatestRequest(F6Ctl* c)
{ extern F6Sel* std_deque_deleter_common_cSkaSystem_Request_back_void_2(void* arr); extern void cSkaSystem_Transition_ctor_void(void*); extern void TransitionReq_Construct(void*, float); /* merge_units */
    if (c->n44) {
        return std_deque_deleter_common_cSkaSystem_Request_back_void_2(c->a30);
    }
    if (c->n2C) {
        return std_deque_deleter_common_cSkaSystem_Request_back_void_2(c->a18);
    }
    if (!D_00542B70) {
        F6Sel* s = &D_00542B90;
        D_00542B90.b0 = 0;
        D_00542B90.b1 = 0;
        D_00542B90.i4 = 0;
        cSkaSystem_Transition_ctor_void(D_00542B90.req);
        cSkaPlaybackGroupId_ctor_int(D_00542B90.x1C, -1);
        cSkaAnimEndedMessage_ctor_void(D_00542B90.ev1);
        cSkaAnimEndedMessage_ctor_void(D_00542B90.ev2);
        cSkaAnimCheckpoints_ctor_void(s->x94);
        s->fE0 = -1.0f;
        s->iE4 = 0;
        TransitionReq_Construct(s->trans, 0.0f);
        __register_global_object(s, cSkaSystem_Request_dtor, D_00542B78);
        D_00542B70 = 1;
    }
    return &D_00542B90;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD3F0 */

/* merge_units: begin func_003AD500 */
#pragma push /* merge_units */
typedef struct D5F5 { float v[5]; } D5F5;
typedef struct D5F4 { float v[4]; } D5F4;
typedef struct D5Sel {
    unsigned char b0;
    unsigned char b1;
    char pad2[2];
    int i4;
    D5F5 req;
    char x1C[8];
    char ev1[0x38];
    char ev2[0x38];
    char x94[0x4C];
    float fE0;
    int iE4;
    char trans[0x10];
} D5Sel;
#if 0 /* merge_units */
extern D5F5* cSkaSystem_Transition_ctor_cSkaSystemTransitionR(D5F5* dst, D5F5* src);
#endif /* merge_units */
SkaFloat5 * cSkaSystem_Transition_ctor_cSkaSystemTransitionR(); /* merge_units */
#define cSkaSystem_Transition_ctor_cSkaSystemTransitionR(...) ((D5F5 *)cSkaSystem_Transition_ctor_cSkaSystemTransitionR(__VA_ARGS__)) /* merge_units */


extern void cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(void* dst, void* src);
extern void cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(void* dst, void* src);
extern void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* dst, void* src);
#if 0 /* merge_units */
extern void TransitionReq_Construct(void* self, float t);
#endif /* merge_units */




#if 0 /* merge_units */
extern void AnimCtl_Install(void* c, D5Sel* r, unsigned char mode);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct F6Ctl2; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct F6Req; /* merge_units */
#pragma pop /* merge_units */
void AnimCtl_Install(struct F6Ctl2* c, struct F6Req* r, unsigned char mode); /* merge_units */


extern void cSkaPlaybackGroupList_dtor(void* p, int f);
extern void cSkaAnimCheckpoints_dtor(void* p, int f);
extern void cSkaAnimEndedMessage_dtor(void* p, int f);
#pragma opt_propagation off
void cSkaRequestStream_AddRequest(void* ctl, int id, unsigned char mode, D5F4* range, void* pair, void* m1, void* m2, void* x, float f0, float f1)
{ extern void TransitionReq_Construct(void* self, float t); extern void AnimCtl_Install(void* c, D5Sel* r, unsigned char mode); /* merge_units */
    D5Sel s;
    D5F5 t;
    D5Sel* p = &s;
    t.v[0] = range->v[0];
    t.v[1] = range->v[1];
    t.v[2] = range->v[2];
    t.v[3] = range->v[3];
    t.v[4] = 0;
    s.b0 = 0;
    s.b1 = 0;
    s.i4 = id;
    cSkaSystem_Transition_ctor_cSkaSystemTransitionR(&s.req, &t);
    cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(s.x1C, pair);
    cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(s.ev1, m1);
    cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(s.ev2, m2);
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p->x94, x);
    p->fE0 = f0;
    p->iE4 = 0;
    TransitionReq_Construct(p->trans, f1);
    AnimCtl_Install(ctl, &s, mode);
    cSkaPlaybackGroupList_dtor(s.trans, -1);
    cSkaAnimCheckpoints_dtor(s.x94, -1);
    cSkaAnimEndedMessage_dtor(s.ev2, -1);
    cSkaAnimEndedMessage_dtor(s.ev1, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaSystem_Transition_ctor_cSkaSystemTransitionR /* merge_units */
static inline void merge_flush_func_003AD500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD500 */

/* merge_units: begin func_003AD650 */
#pragma push /* merge_units */
/* Five-float copy assignment. */
SkaFloat5* cSkaSystem_Transition_ctor_cSkaSystemTransitionR(SkaFloat5* dst, SkaFloat5* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    return dst;
}
static inline void merge_flush_func_003AD650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD650 */

/* merge_units: begin func_003AD680 */
#pragma push /* merge_units */
typedef struct F6Req { int i0; int id; } F6Req;
typedef struct F6Ctl2 { char pad[4]; unsigned char busy; char pad2[0x2B]; char a30[0x14]; } F6Ctl2;
extern void std_deque_deleter_cSkaSystem_Request_push_back(void* arr, void* item);
extern void cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(F6Ctl2*);
extern void cSkaRequestStream_ClearQueue(F6Ctl2*);
extern void cSkaRequestStream_StartPlayingItem(float w, F6Ctl2* c, F6Req* r, int stop);
#if 0 /* merge_units */
extern F6Req* cSkaRequestStream_GetLatestRequest(F6Ctl2*);
#endif /* merge_units */


extern void cSkaRequestStream_ClearCurrentlyPlayingItems(F6Ctl2*);
void AnimCtl_Install(F6Ctl2* c, F6Req* r, unsigned char mode)
{ extern F6Req* cSkaRequestStream_GetLatestRequest(F6Ctl2*); /* merge_units */
    if (c->busy) {
        return;
    }
    switch (mode) {
    case 0:
        std_deque_deleter_cSkaSystem_Request_push_back(c->a30, r);
        break;
    case 1:
        cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(c);
        cSkaRequestStream_ClearQueue(c);
        cSkaRequestStream_StartPlayingItem(0.0f, c, r, 1);
        break;
    case 2:
        {
        F6Req* sel = cSkaRequestStream_GetLatestRequest(c);
        if (r->id != sel->id) {
            cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(c);
            cSkaRequestStream_ClearQueue(c);
            cSkaRequestStream_StartPlayingItem(0.0f, c, r, 1);
        }
        }
        break;
    case 3:
        cSkaRequestStream_ClearCurrentlyPlayingItems(c);
        cSkaRequestStream_ClearQueue(c);
        cSkaRequestStream_StartPlayingItem(1.0f, c, r, 1);
        break;
    }
}
static inline void merge_flush_func_003AD680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD680 */

/* merge_units: begin func_003AD7A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* AnimCtl_Update: updates every motion group of the controller's deque, evaluates the transition
 * chain between begin and end, runs the transitions, then advances every group. Iterator idiom of
 * src/main/ska/ska_3ABB10.c (cSkaRequestStream_ClearCurrentlyPlayingItems). */
struct Ring_003AD7A0 { int** cur; int** begin; int** x8; int** end; };
struct DqIt_003AD7A0 {
    Ring_003AD7A0 ring; char* elem; char* bend;
    DqIt_003AD7A0() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~DqIt_003AD7A0() {}
    DqIt_003AD7A0& operator=(const DqIt_003AD7A0& o) {
        ring.cur = o.ring.cur; ring.begin = o.ring.begin; ring.x8 = o.ring.x8; ring.end = o.ring.end;
        elem = o.elem; bend = o.bend;
        return *this;
    }
    bool Ne(char* p) const { return !(elem == p); }
    DqIt_003AD7A0& operator++() {
        if ((elem += 0xF8) == bend) {
            if (++ring.cur == ring.end) ring.cur = ring.begin;
            elem = (char*)*ring.cur;
            bend = elem + 0x7C0;
        }
        return *this;
    }
};
struct BlockArray { int cap; int size; int start; int** data; int first; int count; };
struct SkaWords6_003AD7A0 { int w[6]; };
struct AnimGroup;
struct AnimCtx;
extern "C" void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx);
struct AnimCtl { char pad0[4]; unsigned char busy; char pad5[0x13]; BlockArray arr; };
extern "C" {
void std_deque_deleter_common_cSkaSystem_Request_make_iterator(DqIt_003AD7A0* out, BlockArray* a, int n);
void cSkaPlaybackList_StartOfFrameUpdate(void* g);
void std_deque_cSkaSystem_Request_rend(SkaWords6_003AD7A0* self, BlockArray* a);
SkaWords6_003AD7A0* cDequeue_cSkaSystem_Request_ReverseIterator_ctor(SkaWords6_003AD7A0* dst, SkaWords6_003AD7A0* src);
void std_deque_cSkaSystem_Request_rbegin(SkaWords6_003AD7A0* self, BlockArray* a);
#if 0 /* merge_units */
void cSkaRequestStream_ProcessCurrentlyPlayingItems(void* a0, void* a1, SkaWords6_003AD7A0* q, SkaWords6_003AD7A0* req, unsigned char flag, float w, float t);
#endif /* merge_units */
namespace mu_func_003AD7A0 { extern "C" void cSkaRequestStream_ProcessCurrentlyPlayingItems(void* a0, void* a1, SkaWords6_003AD7A0* q, SkaWords6_003AD7A0* req, unsigned char flag, float w, float t); } /* merge_units */
#define cSkaRequestStream_ProcessCurrentlyPlayingItems mu_func_003AD7A0::cSkaRequestStream_ProcessCurrentlyPlayingItems /* merge_units */

void cSkaRequestStream_ReorderLists(AnimCtl* c, float t);
void AnimCtl_Update(AnimCtl* c, void* m, float dt);
}

extern "C" void AnimCtl_Update(AnimCtl* c, void* m, float dt)
{
    DqIt_003AD7A0 it;
    SkaWords6_003AD7A0 fin;
    SkaWords6_003AD7A0 beg;
    DqIt_003AD7A0 it2;
    DqIt_003AD7A0 b;
    DqIt_003AD7A0 r;
    DqIt_003AD7A0 b2;
    DqIt_003AD7A0 r2;
    SkaWords6_003AD7A0 t1;
    SkaWords6_003AD7A0 t2;
    char* e;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&b, &c->arr, 0);
    it = b;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&r, &c->arr, c->arr.count);
    e = r.elem;
    while (it.Ne(e)) {
        cSkaPlaybackList_StartOfFrameUpdate(it.elem + 0xE8);
        ++it;
    }
    c->busy = 1;
    std_deque_cSkaSystem_Request_rbegin(&t1, &c->arr);
    cDequeue_cSkaSystem_Request_ReverseIterator_ctor(&fin, &t1);
    std_deque_cSkaSystem_Request_rend(&t2, &c->arr);
    cDequeue_cSkaSystem_Request_ReverseIterator_ctor(&beg, &t2);
    cSkaRequestStream_ProcessCurrentlyPlayingItems(c, m, &fin, &beg, 0, 1.0f, dt);
    cSkaRequestStream_ReorderLists(c, dt);
    c->busy = 0;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&b2, &c->arr, 0);
    it2 = b2;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&r2, &c->arr, c->arr.count);
    e = r2.elem;
    while (it2.Ne(e)) {
        cSkaPlaybackList_NextFrame((AnimGroup*)(it2.elem + 0xE8), (AnimCtx*)m);
        ++it2;
    }
}

/* cSkaPlaybackList_NextFrame: pushes the group's time scale, then advances the phase of every active
 * contribution (wrapping or clamping at 1) and samples each of its clips. */
typedef struct Clip { int w; } Clip;
typedef struct IntVec { int cap; int count; int* data; } IntVec;
typedef struct VIt { int* p; } VIt;
typedef struct Raw { int w; } Raw;
typedef struct Contrib {
    int id;
    IntVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    float f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    unsigned char f33;
} Contrib;
typedef struct LNode { struct LNode* prev; struct LNode* next; Contrib* c; } LNode;
typedef struct LIt { LNode* p; } LIt;
struct AnimGroup { int pad[3]; float unkC; };
struct AnimCtx { int count; float vals[4]; int pad14[2]; float scale; };
/* quadword copy: lq/sq has no C spelling */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
} __attribute__((aligned(16)));
extern "C" {
Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g);
void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt* out, const Raw& r);
#if 0 /* merge_units */
Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g);
#endif /* merge_units */
namespace mu_func_003AD7A0 { extern "C" Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_end mu_func_003AD7A0::std_list_cSkaPlaybackGroupPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r);
#endif /* merge_units */
namespace mu_func_003AD7A0 { extern "C" void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r); } /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_ctor mu_func_003AD7A0::cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */

float cSkaPlaybackItem_GetSummedWeight(int c);
void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v);
void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v);
int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b);
int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a);
void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a);
int cSkaPlaybackItem_GetAnimation(int c);
V cSkaPlaybackItem_GetSummedAndNormalizedOffsetRootRotation(int o);
void cSkaParams_PushTimeStep(AnimCtx* s, float t);
void cSkaPlaybackGroup_Rewind(Contrib* c);
float cSkaPlaybackGroup_cPlaybackPosWithHistory_Curr(int* p);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetPrev(int* p, float v);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetCurr(int* p, float t);
float cSkaParams_TimeStep(AnimCtx* s);
void cSkaParams_PopTimeStep(AnimCtx* s);
void cSkaAnim_ProcessAnimData(int clip, Contrib* c, float w, const V& q, AnimCtx* ctx);
void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx);
}

static inline void LBegin(LIt* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
static inline void LEnd0(LIt* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline void LEnd(LIt* o, AnimGroup* g) { LEnd0(o, g); }
/* cSkaParams_TimeStep; the volatile read keeps this count load separate from Push's (retail loads
 * the count twice: once for the top value, once for the push test and index). */
static inline float Top(AnimCtx* s) { float* p = &s->vals[*(volatile int*)&s->count - 1]; return *p; }
/* cSkaParams_PushTimeStep, inlined. */
static inline void Push(AnimCtx* s, float t)
{
    if ((unsigned int)s->count < 4) {
        s->vals[s->count] = t;
        s->count = s->count + 1;
    }
}

static inline void SampleClips(Contrib* c, AnimCtx* ctx)
{
    VIt vi;
    VIt ve;
    cArray_cSkaPlaybackItem_Begin(&vi, &c->vec);
    cArray_cSkaPlaybackItem_End(&ve, &c->vec);
    while (cArray_cSkaPlaybackItem_Iterator_opNe(&vi, &ve)) {
        int clip = cSkaPlaybackItem_GetAnimation(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi));
        float w = cSkaPlaybackItem_GetSummedWeight(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi));
        cSkaAnim_ProcessAnimData(clip, c, w, cSkaPlaybackItem_GetSummedAndNormalizedOffsetRootRotation(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi)), ctx);
        cArray_cSkaPlaybackItem_Iterator_opInc(&vi);
    }
}

/* the inline returns leave retail's padding nops and jump to the join (see Wrap) */
static inline float Rate(Contrib* c) { if (c->sum != 0.0f) return c->wsum / c->sum; return 0.0f; }
static inline float Wrap(Contrib* c, float next, float cur, float* d)
{
    if (!(next < 1.0f)) {
        if (c->f32) {
            do {
                next -= 1.0f;
            } while (next >= 1.0f);
        } else {
            *d = 1.0f - cur;
            c->f30 = 1;
            next = 1.0f;
        }
        c->f31 = 1;
        return next;
    }
    return next;
}
extern "C" void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx)
{
    Contrib* c;
    LNode* n;
    LIt end;
    LIt it;
    { float v = Top(ctx); Push(ctx, v * ctx->scale); }
    LBegin(&it, g);
    for (n = it.p; LEnd(&end, g), n != end.p; n = n->next) {
        c = n->c;
        if (c->f33) cSkaParams_PushTimeStep(ctx, 0.0f);
        if (!c->active) {
            cSkaPlaybackGroup_Rewind(c);
        } else {
            float cur = cSkaPlaybackGroup_cPlaybackPosWithHistory_Curr(c->f20);
            float r;
            float d;
            float next;
            cSkaPlaybackGroup_cPlaybackPosWithHistory_SetPrev(c->f20, cur);
            r = Rate(c);
            if (r != 0.0f) d = cSkaParams_TimeStep(ctx) / r;
            else d = c->f32 ? 0.0f : 1.0f;
            next = Wrap(c, cur + d, cur, &d);
            c->f2C = d;
            cSkaPlaybackGroup_cPlaybackPosWithHistory_SetCurr(c->f20, next);
            SampleClips(c, ctx);
        }
        if (c->f33) cSkaParams_PopTimeStep(ctx);
    }
    g->unkC = 0;
    if (ctx->count) ctx->count--;
}
#undef cSkaRequestStream_ProcessCurrentlyPlayingItems /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_end /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */
static inline void merge_flush_func_003AD7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD7A0 */
