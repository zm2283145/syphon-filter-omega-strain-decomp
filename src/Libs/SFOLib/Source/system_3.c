/*
 * Libs/SFOLib/Source/system: 6 files, 003CAD70-003CB010
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003CAD70 */
#pragma push /* merge_units */
/*
 * ListReceiver destructor: deletes every object held in the list, destroys
 * the list, then runs the Receiver base destructor (inlined).
 */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#include "system_types.h"
#pragma inline_depth(10)

struct ListItem { virtual void dtor(int f); };
typedef struct ListNode { struct ListNode* prev; struct ListNode* next; ListItem* val; } ListNode;
struct ListIter { ListNode* n; };
extern "C" {
extern char D_004BD1A8[];                   /* "system.cc" */
extern char D_004DFDA0[];                   /* ListReceiver vtable */
extern char D_004DFDE0[];                   /* Receiver vtable */
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(...); /* merge_units */

ListIter std_list_deleter_voidPtr_end_void(void* l);            /* list end */
void cLListIterator_cSystemPtr_ctor(ListIter* out, const ListIter& in);
ListIter std_list_cSystemPtr_begin(void* l);            /* list begin */
void std_list_cSystemPtr_generic_iterator_ctor(ListIter* out, const ListIter& in);
#if 0 /* merge_units */
void std_list_cSystemPtr_dtor(void* p, int f);         /* object list dtor */
#endif /* merge_units */
void* std_list_cSystemPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_list_cSystemPtr_dtor(a0, a1) ((void)std_list_cSystemPtr_dtor((a0), (short)(a1))) /* merge_units */

void operator_delete(void* p);
}
struct EndIter : ListIter { EndIter(const ListIter& t) { std_list_cSystemPtr_generic_iterator_ctor(this, t); } };
struct BeginIter : ListIter { BeginIter(const ListIter& t) { cLListIterator_cSystemPtr_ctor(this, t); } };
static inline EndIter ListEnd0(void* l) { return EndIter(std_list_deleter_voidPtr_end_void(l)); }
static inline BeginIter ListBegin0(void* l) { return BeginIter(std_list_cSystemPtr_begin(l)); }
static inline BeginIter ListBegin1(void* l) { return ListBegin0(l); }
static inline BeginIter ListBegin(void* l) { return ListBegin1(l); }
static inline EndIter ListEnd(void* l) { return ListEnd0(l); }

static inline void FreeItem(ListItem* o, int line) { AllocGuard g; o->dtor(-1); cMemMan_Deallocate(0, o, D_004BD1A8, line); }
static inline void ReceiverBuf_Dtor(ReceiverBuf* s) { if (s) { void* b = s->data; if (b) { AllocGuard g; cMemMan_Deallocate(0, b, "system.hh", 0x34); } } }
static inline void Receiver_DtorInline(Receiver* self)
{
    if (self) {
        self->vtable = D_004DFDE0;
        self->magic = 0;
        self->id = RECEIVER_DEAD_ID;
        ReceiverBuf* p = self->buf;
        if (p) { AllocGuard g; ReceiverBuf_Dtor(p); cMemMan_Deallocate(0, p, D_004BD1A8, 0x54); }
    }
}

static inline ListNode* ListEndNode(void* l) { return ListEnd(l).n; }
extern "C" ListReceiver* cSystemContainer_dtor(ListReceiver* self, short f)
{
    if (self) {
        self->base.vtable = D_004DFDA0;
        {
            ListItem* o;
            ListNode* e = ListEndNode(self->list);
            ListIter it = ListBegin(self->list);
            while (it.n != e) {
                o = it.n->val; FreeItem(o, 0x9E);
                it.n = it.n->next;
            }
        }
        if (self->list) std_list_cSystemPtr_dtor(self->list, 0);
        Receiver_DtorInline(&self->base);
        if (f > 0) operator_delete(self);
    }
    return self;
}
#undef std_list_cSystemPtr_dtor /* merge_units */
static inline void merge_flush_func_003CAD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAD70 */

/* merge_units: begin func_003CB010 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cSystemPtr_dtor)
static inline void merge_flush_func_003CB010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB010 */

/* merge_units: begin func_003CB090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Receiver subclass (vtable D_004DFDA0) with an inline scalar collection,
 * plus its type-identity helpers.
 */


extern int g_cSystemScriptTypeKey;      /* class type id */
extern char D_00543650[];   /* owner/type descriptor */
extern char D_00555070[];
extern int std_list_deleter_voidPtr_ctor_void(void* list);
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);

/* Constructor taking the initial unk0C value by reference. */
ListReceiver* cSystemContainer_ctor_cObjectIdR(ListReceiver* self, int* id) {
    self->base.vtable = D_004DFDE0;
    self->base.magic = RECEIVER_MAGIC;
    self->base.owner = D_00543650;
    self->base.id = *id;
    self->base.unk10 = -1;
    self->base.enabled = 1;
    self->base.buf = 0;
    self->base.vtable = D_004DFDA0;
    std_list_deleter_voidPtr_ctor_void(self->list);
    return self;
}

/* Default constructor. */
ListReceiver* cSystemContainer_ctor_void(ListReceiver* self) {
    self->base.vtable = D_004DFDE0;
    self->base.magic = RECEIVER_MAGIC;
    self->base.owner = D_00543650;
    self->base.id = -1;
    self->base.unk10 = -1;
    self->base.enabled = 1;
    self->base.buf = 0;
    self->base.vtable = D_004DFDA0;
    std_list_deleter_voidPtr_ctor_void(self->list);
    return self;
}

/* Script type factory passed when registering "cSystem" (no-op). */
void cSystem_SOBJ_init(void) {
}

/* Object -> script value (identity); volatile mirrors the original stack temporary. */
int cSystem_SOBJ_toInt(int obj) {
    volatile int tmp = obj;
    return tmp;
}

/* Script value -> object (identity). */
void* cSystem_SOBJ_convert(void* self) {
    return self;
}

/* Address of the cSystem script type key. */
int* cSystem_SOBJ_getClassId(void) {
    return &g_cSystemScriptTypeKey;
}

/* Receiver virtual: script type key (cSystem). */
int cSystem_getSOBJClassId(void) {
    return g_cSystemScriptTypeKey;
}

/* Receiver virtual: forward a script call to the shared filter. */
int cSystem_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}

int cSystem_HandleMessage(void) {
    return 0;
}

/* Receiver virtual: owner/type descriptor. */
void* cSystem_GetName(Receiver* self) {
    return self->owner;
}
static inline void merge_flush_func_003CB090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB090 */

/* merge_units: begin func_003CB230 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004D9DE0[];                   /* base timed-event vtable */
extern "C" void cDeleteCallback_Call();
extern "C" void cDeleteCallback_dtor();
extern "C" void cDeleteCallback_IsReferencing();
/* DeleteLaterEvent vtable. */
void * const D_004DFE20[8] = { (void*)0x0, (void*)0x0, (void*)cDeleteCallback_dtor, (void*)cDeleteCallback_IsReferencing, (void*)cDeleteCallback_Call, (void*)0x0, (void*)0x0, (void*)0x0 };
void* cMemMan_Allocate(int, int, char*, int);
void nCallback_SetCallback(DeleteLaterEvent*);
}
/* Queue a DeleteLaterEvent that deletes target after secs seconds. */
extern "C" void cSystem_ActualScheduleDelete(void* target, float secs) {
    DeleteLaterEvent* e;
    {
        AllocGuard g;
        e = (DeleteLaterEvent*)cMemMan_Allocate(0, sizeof(DeleteLaterEvent), D_004BD1A8, 0x6C);
    }
    if (e) {
        e->vtable = D_004D9DE0;
        e->b4 = 1;
        e->timeMs = 1000.0f * secs;
        e->b5 = 1;
        e->vtable = ((char*)D_004DFE20);
        e->target = target;
    }
    nCallback_SetCallback(e);
}
static inline void merge_flush_func_003CB230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB230 */

/* merge_units: begin func_003CB330 */
#pragma push /* merge_units */
#pragma cplusplus on
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(...);
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */


#if 0 /* merge_units */
extern char D_004BD1A8;                     /* "system.cc" */
#endif /* merge_units */
#define D_004BD1A8 (*(char*)&D_004BD1A8) /* merge_units */


extern char D_004BD1E8;                     /* "system.hh" */
#if 0 /* merge_units */
extern char D_004DFDE0;                     /* Receiver vtable */
#endif /* merge_units */
#define D_004DFDE0 (*(char*)&D_004DFDE0) /* merge_units */


extern unsigned char g_ProfileLockEnabled;
}
/* Receiver destructor: frees the owned buffer; deletes self when (short)flags > 0. */
extern "C" Receiver * cSystem_dtor(Receiver * self, long long flags) {
    ReceiverBuf *buf;
    void *data;

    if (self != NULL) {
        self->vtable = &D_004DFDE0;
        self->magic = 0;
        self->id = RECEIVER_DEAD_ID;
        buf = self->buf;
        if (buf != NULL) {
            {
                AllocGuard g;
            if (buf != NULL) {
                data = buf->data;
                if (data != NULL) {
                    {
                        AllocGuard g;
                    cMemMan_Deallocate(0, data, &D_004BD1E8, 0x34);
                    }
                }
            }
            cMemMan_Deallocate(0, buf, &D_004BD1A8, 0x54);
            }
        }
        if (((long long) (flags << 0x30) >> 0x30) > 0) {
            operator_delete(self);
        }
    }
    return self;
}
#undef D_004BD1A8 /* merge_units */
#undef D_004DFDE0 /* merge_units */
static inline void merge_flush_func_003CB330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB330 */

/* merge_units: begin func_003CB4B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Receiver base-class constructor.
 */




/* Initializes the Receiver base fields; owner is stored at +8. */
Receiver* cSystem_ctor(Receiver* self, void* owner) {
    self->vtable = D_004DFDE0;
    self->magic = RECEIVER_MAGIC;
    self->owner = owner;
    self->id = -1;
    self->unk10 = -1;
    self->enabled = 1;
    self->buf = 0;
    return self;
}
static inline void merge_flush_func_003CB4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB4B0 */
