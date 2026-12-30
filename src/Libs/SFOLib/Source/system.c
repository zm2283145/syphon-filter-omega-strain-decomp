/*
 * Libs/SFOLib/Source/system: 23 files, 003CA530-003CB910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin message_3CA530 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tstr_types.h"
struct TENode_func_003CA530 { TENode_func_003CA530* left; TENode_func_003CA530* right; int parentColor; };
extern "C" {
void* std_tree_pair_int_value_compare_cAllocator_pair_alloc_void(void* t);
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(void* t);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(char* self); /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(a0) (std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP(void* a, void* v);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP(void* self, char* obj); /* merge_units */
#define cAllocator_pair_int_destroy_pairP(a0, a1) (cAllocator_pair_int_destroy_pairP((a0), (char *)(a1))) /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_4(void* self, void* p, unsigned int count);
#if 0 /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_3(TENode_func_003CA530* n, int a, int b, char* file, int ln);
#endif /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_3(void* allocation, int pool, int destroy, char* file, int line); /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_3(a0, a1, a2, a3, a4) (opDelete_nodeP_int_bool_charP_etc_3((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
void std_pair_int_cLList_tQueuedMessage_dtor(void* v, int flags);
#endif /* merge_units */
void* std_pair_int_cLList_tQueuedMessage_dtor(void* self, short del); /* merge_units */
#define std_pair_int_cLList_tQueuedMessage_dtor(a0, a1) ((void)std_pair_int_cLList_tQueuedMessage_dtor((a0), (short)(a1))) /* merge_units */

void std_list_deleter_tQueuedMessage_dtor(void* v, int flags);
void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(void* t, TENode_func_003CA530* x);
void operator_delete(void* p);
}
static inline void L2_func_003CA530(void* t, TENode_func_003CA530* g)
{
    if (g->left)
        std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(t, g->left);
    if (g->right)
        std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(t, g->right);
    cAllocator_pair_int_destroy_pairP(std_tree_pair_int_value_compare_cAllocator_pair_alloc_void(t), (char*)g + 0xC);
    cAllocator_node_deallocate_nodeP_uint_4(std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(t), (void*)g, 1);
}
static inline void L1_func_003CA530(void* t, TENode_func_003CA530* c)
{
    TENode_func_003CA530* g;
    if ((g = c->left) != 0)
        L2_func_003CA530(t, g);
    if ((g = c->right) != 0)
        L2_func_003CA530(t, g);
    std_tree_pair_int_value_compare_cAllocator_pair_alloc_void(t);
    std_pair_int_cLList_tQueuedMessage_dtor((char*)c + 0xC, -1);
    std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(t);
    if (c)
        opDelete_nodeP_int_bool_charP_etc_3(c, 0, 0, "allocator.hh", 0x64);
}
static inline void D3_func_003CA530(void* p) { if (p) { if (p) std_list_deleter_tQueuedMessage_dtor(p, 0); } }
static inline void D2_func_003CA530(void* p) { if (p) D3_func_003CA530(p); }
static inline void D1_func_003CA530(char* v) { if (v) D2_func_003CA530(v + 4); }
extern "C" void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(void* t, TENode_func_003CA530* x)
{
    TENode_func_003CA530* c;
    if ((c = x->left) != 0)
        L1_func_003CA530(t, c);
    if ((c = x->right) != 0)
        L1_func_003CA530(t, c);
    D1_func_003CA530((char*)x + 0xC);
    if (x)
        TStr_Free((char*)x, "allocator.hh", 0x64);
}
#undef std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void /* merge_units */
#undef cAllocator_pair_int_destroy_pairP /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_3 /* merge_units */
#undef std_pair_int_cLList_tQueuedMessage_dtor /* merge_units */
static inline void merge_flush_message_3CA530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_3CA530 */

/* merge_units: begin func_003CA860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void* std_pair_int_cLList_tQueuedMessage_dtor(void* self, short flags);
#endif /* merge_units */
#define std_pair_int_cLList_tQueuedMessage_dtor(a0, a1) (std_pair_int_cLList_tQueuedMessage_dtor((a0), (a1))) /* merge_units */

void opDelete_nodeP_int_bool_charP_etc_3(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_3(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_int_cLList_tQueuedMessage_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
#undef cMemMan_Deallocate /* merge_units */
#undef std_pair_int_cLList_tQueuedMessage_dtor /* merge_units */
static inline void merge_flush_func_003CA860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA860 */

/* merge_units: begin func_003CA940 */
#pragma push /* merge_units */
extern void std_list_tQueuedMessage_dtor(void* self, short del);
extern void operator_delete(void* p);
void* std_pair_int_cLList_tQueuedMessage_dtor(void* self, short del)
{
    if (self) {
        void* m = (char*)self + 4;
        if (m)
            std_list_tQueuedMessage_dtor(m, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003CA940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA940 */

/* merge_units: begin func_003CA9A0 */
#pragma push /* merge_units */
extern char D_004BD178[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
#if 0 /* merge_units */
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */



void cAllocator_node_deallocate_nodeP_uint_4(void* self, void* p, unsigned int count)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BD178, 100);
        cTimerDisable_dtor(g, -1);
    }
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003CA9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA9A0 */

/* merge_units: begin func_003CAA00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern int cLList_tQueuedMessage_dtor(void* obj, int flags);

void* std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void(char* self) {
    return self + 4;
}

/* Destroys the object embedded 4 bytes into obj (flags -1) when obj is non-null. */
void cAllocator_pair_int_destroy_pairP(void* self, char* obj) {
    if (obj != 0) {
        cLList_tQueuedMessage_dtor(obj + 4, -1);
    }
}

void* std_tree_pair_int_value_compare_cAllocator_pair_alloc_void(void* self) {
    return self;
}
static inline void merge_flush_func_003CAA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAA00 */

/* merge_units: begin func_003CAA50 */
#pragma push /* merge_units */
#pragma opt_common_subs off
typedef struct Svc_c7 { char pad[8]; int* key; } Svc_c7;
typedef struct SvcNode_c7 { struct SvcNode_c7* prev; struct SvcNode_c7* next; Svc_c7* svc; } SvcNode_c7;
typedef struct SvcIt_c7 { SvcNode_c7* p; } SvcIt_c7;
typedef struct SvcMgr_c7 { char pad[0x20]; int list; } SvcMgr_c7;
#if 0 /* merge_units */
extern void std_list_deleter_voidPtr_end_void(SvcIt_c7* out, void* list);
#endif /* merge_units */
void std_list_deleter_voidPtr_end_void(void*, void*); /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern SvcIt_c7* std_list_cSystemPtr_generic_iterator_ctor(SvcIt_c7* dst, SvcIt_c7* src);
#endif /* merge_units */
Word * std_list_cSystemPtr_generic_iterator_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void std_list_cSystemPtr_begin(SvcIt_c7* out, void* list);
#endif /* merge_units */
void std_list_cSystemPtr_begin(); /* merge_units */


#if 0 /* merge_units */
extern SvcIt_c7* cLListIterator_cSystemPtr_ctor(SvcIt_c7* dst, SvcIt_c7* src);
#endif /* merge_units */
Word * cLListIterator_cSystemPtr_ctor(); /* merge_units */


Svc_c7* cSystemContainer_GetSystem(SvcMgr_c7* self, int* id) {
    SvcIt_c7 it;
    SvcIt_c7 beg;
    SvcIt_c7 end;
    SvcIt_c7 e0;
    SvcIt_c7 b0;
    SvcNode_c7* last;
    std_list_deleter_voidPtr_end_void(&e0, &self->list);
    std_list_cSystemPtr_generic_iterator_ctor(&end, &e0);
    last = end.p;
    std_list_cSystemPtr_begin(&b0, &self->list);
    cLListIterator_cSystemPtr_ctor(&beg, &b0);
    for (it = beg; it.p != last; it.p = it.p->next) {
        Svc_c7* s = it.p->svc; if (*s->key == *id) return s;
    }
    return 0;
}
#undef std_list_deleter_voidPtr_end_void /* merge_units */
static inline void merge_flush_func_003CAA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAA50 */

/* merge_units: begin func_003CAB20 */
#pragma push /* merge_units */
Word* cLListIterator_cSystemPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSystemPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

Word* std_list_cSystemPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003CAB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAB20 */

/* merge_units: begin func_003CAB50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
typedef struct Svc_ab50 { char pad[8]; int* key; } Svc_ab50;
typedef struct SvcNode_ab50 { struct SvcNode_ab50* prev; struct SvcNode_ab50* next; Svc_ab50* svc; } SvcNode_ab50;
typedef struct SvcIt_ab50 { SvcNode_ab50* p; } SvcIt_ab50;
typedef struct SvcMgr_ab50 { char pad[0x20]; int list; } SvcMgr_ab50;
struct Empty_ab50 { char c; };
struct Pred_ab50 {
    Empty_ab50 e;
    Svc_ab50** svc;
    Pred_ab50(const Empty_ab50& c, Svc_ab50** s) : e(c), svc(s) {}
};
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(SvcIt_ab50* out, void* list);
#endif /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
SvcIt_ab50* std_list_cSystemPtr_generic_iterator_ctor(SvcIt_ab50* dst, SvcIt_ab50* src);
#endif /* merge_units */
#define std_list_cSystemPtr_generic_iterator_ctor(a0, a1) ((SvcIt_ab50 *)std_list_cSystemPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */




#if 0 /* merge_units */
void std_list_cSystemPtr_begin(SvcIt_ab50* out, void* list);
#endif /* merge_units */
#define std_list_cSystemPtr_begin(a0, a1) (std_list_cSystemPtr_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */




#if 0 /* merge_units */
SvcIt_ab50* cLListIterator_cSystemPtr_ctor(SvcIt_ab50* dst, SvcIt_ab50* src);
#endif /* merge_units */
#define cLListIterator_cSystemPtr_ctor(a0, a1) ((SvcIt_ab50 *)cLListIterator_cSystemPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */




void std_list_imp_voidPtr_remove_if(void* v, Pred_ab50 p);
}
struct KeyPred_ab50 { int* k; KeyPred_ab50(int* kk) : k(kk) {} bool operator()(Svc_ab50* s) const { return *s->key == *k; } };
inline Svc_ab50* Erase_ab50(SvcMgr_ab50* self, Svc_ab50*& svc, SvcIt_ab50 it, SvcNode_ab50* last, Empty_ab50& e) {
    for (; it.p != last; it.p = it.p->next) {
        if (KeyPred_ab50(svc->key)(it.p->svc)) {
            std_list_imp_voidPtr_remove_if(&self->list, Pred_ab50(e, &svc));
            return svc;
        }
    }
    return 0;
}
struct ItW_ab50 { SvcIt_ab50 i; };
extern "C" Svc_ab50* cSystemContainer_RemoveSystem(SvcMgr_ab50* self, Svc_ab50* svc) {
    ItW_ab50 uit;
    SvcIt_ab50 beg;
    SvcIt_ab50 end;
    Empty_ab50 e;
    SvcIt_ab50 e0;
    SvcIt_ab50 b0;
    SvcNode_ab50* last;
    std_list_deleter_voidPtr_end_void(&e0, &self->list);
    std_list_cSystemPtr_generic_iterator_ctor(&end, &e0);
    last = end.p;
    std_list_cSystemPtr_begin(&b0, &self->list);
    cLListIterator_cSystemPtr_ctor(&beg, &b0);
    for (uit = *(ItW_ab50*)&beg; uit.i.p != last; uit.i.p = uit.i.p->next) {
        if (KeyPred_ab50(svc->key)(uit.i.p->svc)) {
            std_list_imp_voidPtr_remove_if(&self->list, Pred_ab50(e, &svc));
            return svc;
        }
    }
    return 0;
}
#undef std_list_deleter_voidPtr_end_void /* merge_units */
#undef std_list_cSystemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cSystemPtr_begin /* merge_units */
#undef cLListIterator_cSystemPtr_ctor /* merge_units */
static inline void merge_flush_func_003CAB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAB50 */

/* merge_units: begin func_003CAC40 */
#pragma push /* merge_units */
extern L4Iter* std_list_deleter_voidPtr_insert(L4Iter* out, void* list, L4Iter* pos, int* value);
L4Iter* std_list_cSystemPtr_push_back(void* list, int* value);

/* Appends value to the list at +0x20; always returns 1. */
int cSystemContainer_AddSystem(Unk3CAC40* self, int value) {
    int loc[1];

    loc[0] = value;
    std_list_cSystemPtr_push_back(self->unk20, loc);
    return 1;
}

/* push_back on a list whose sentinel node is at +4. */
L4Iter* std_list_cSystemPtr_push_back(void* list, int* value) {
    L4Iter it[2];

    it[0].node = (L4Node*)((char*)list + 4);
    return std_list_deleter_voidPtr_insert(&it[1], list, &it[0], value);
}
static inline void merge_flush_func_003CAC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CAC40 */

/* merge_units: begin system_3CACA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj_ca0 { virtual void v0(); virtual bool v1(int m); };
typedef struct LNode_ca0 { struct LNode_ca0* prev; struct LNode_ca0* next; VObj_ca0* obj; } LNode_ca0;
typedef union LIt_ca0 { LNode_ca0* p; } LIt_ca0;
typedef struct Obj_ca0 { char pad[0x20]; int list; } Obj_ca0;
#if 0 /* merge_units */
extern "C" void std_list_deleter_voidPtr_end_void(LIt_ca0* out, void* list);
#endif /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" LIt_ca0* std_list_cSystemPtr_generic_iterator_ctor(LIt_ca0* dst, LIt_ca0* src);
#endif /* merge_units */
#define std_list_cSystemPtr_generic_iterator_ctor(a0, a1) ((LIt_ca0 *)std_list_cSystemPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void std_list_cSystemPtr_begin(LIt_ca0* out, void* list);
#endif /* merge_units */
#define std_list_cSystemPtr_begin(a0, a1) (std_list_cSystemPtr_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" LIt_ca0* cLListIterator_cSystemPtr_ctor(LIt_ca0* dst, LIt_ca0* src);
#endif /* merge_units */
#define cLListIterator_cSystemPtr_ctor(a0, a1) ((LIt_ca0 *)cLListIterator_cSystemPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



extern "C" bool cSystemContainer_HandleMessage(Obj_ca0* self, int msg) {
    bool r = false;
    LIt_ca0 it;
    LIt_ca0 beg;
    LIt_ca0 end;
    LIt_ca0 e0;
    LIt_ca0 b0;
    LNode_ca0* last;
    std_list_deleter_voidPtr_end_void(&e0, &self->list);
    std_list_cSystemPtr_generic_iterator_ctor(&end, &e0);
    last = end.p;
    std_list_cSystemPtr_begin(&b0, &self->list);
    cLListIterator_cSystemPtr_ctor(&beg, &b0);
    for (it = beg; it.p != last; it.p = it.p->next) {
        VObj_ca0* o = it.p->obj;
        r |= o->v1(msg);
    }
    return r;
}
#undef std_list_deleter_voidPtr_end_void /* merge_units */
#undef std_list_cSystemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cSystemPtr_begin /* merge_units */
#undef cLListIterator_cSystemPtr_ctor /* merge_units */
static inline void merge_flush_system_3CACA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end system_3CACA0 */

/* merge_units: begin func_003CAD70 */
#pragma push /* merge_units */
/*
 * ListReceiver destructor: deletes every object held in the list, destroys
 * the list, then runs the Receiver base destructor (inlined).
 */
#pragma cplusplus on
#include "system_types.h"
#pragma inline_depth(10)

struct ListItem { virtual void dtor(int f); };
typedef struct ListNode { struct ListNode* prev; struct ListNode* next; ListItem* val; } ListNode;
struct ListIter { ListNode* n; };
extern "C" {
extern char D_004BD1A8[];                   /* "system.cc" */
extern char cSystemContainer_vtable[];                   /* ListReceiver vtable */
extern char cSystem_vtable[];                   /* Receiver vtable */
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(ListIter* out, void* l);            /* list end */
#endif /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */

Word* cLListIterator_cSystemPtr_ctor(Word* dst, Word* src);
#if 0 /* merge_units */
void std_list_cSystemPtr_begin(ListIter* out, void* l);            /* list begin */
#endif /* merge_units */
#define std_list_cSystemPtr_begin(a0, a1) (std_list_cSystemPtr_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */

Word* std_list_cSystemPtr_generic_iterator_ctor(Word* dst, Word* src);
#if 0 /* merge_units */
void std_list_cSystemPtr_dtor(void* p, int f);         /* object list dtor */
#endif /* merge_units */
void* std_list_cSystemPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_list_cSystemPtr_dtor(a0, a1) ((void)std_list_cSystemPtr_dtor((a0), (short)(a1))) /* merge_units */

}
struct EndIter : ListIter { EndIter(const ListIter& t) { std_list_cSystemPtr_generic_iterator_ctor((Word*)this, (Word*)&t); } };
struct BeginIter : ListIter { BeginIter(const ListIter& t) { cLListIterator_cSystemPtr_ctor((Word*)this, (Word*)&t); } };
static inline EndIter ListEnd0(void* l) { ListIter t; std_list_deleter_voidPtr_end_void(&t, l); return EndIter(t); }
static inline BeginIter ListBegin0(void* l) { ListIter t; std_list_cSystemPtr_begin(&t, l); return BeginIter(t); }
static inline BeginIter ListBegin1(void* l) { return ListBegin0(l); }
static inline BeginIter ListBegin(void* l) { return ListBegin1(l); }
static inline EndIter ListEnd(void* l) { return ListEnd0(l); }

static inline void FreeItem(ListItem* o, int line) { AllocGuard g; o->dtor(-1); cMemMan_Deallocate(0, o, D_004BD1A8, line); }
static inline void ReceiverBuf_Dtor(ReceiverBuf* s) { if (s) { void* b = s->data; if (b) { AllocGuard g; cMemMan_Deallocate(0, b, "system.hh", 0x34); } } }
static inline void Receiver_DtorInline(Receiver* self)
{
    if (self) {
        self->vtable = cSystem_vtable;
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
        self->base.vtable = cSystemContainer_vtable;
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
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_voidPtr_end_void /* merge_units */
#undef std_list_cSystemPtr_begin /* merge_units */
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
 * Receiver subclass (vtable cSystemContainer_vtable) with an inline scalar collection,
 * plus its type-identity helpers.
 */


extern int cSystem_SOBJ_classId;      /* class type id */
extern char cSystemContainer_m_name[];   /* owner/type descriptor */
extern char gScriptInterpreter[];
extern int std_list_deleter_voidPtr_ctor_void(void* list);
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);

/* Constructor taking the initial unk0C value by reference. */
ListReceiver* cSystemContainer_ctor_cObjectIdR(ListReceiver* self, int* id) {
    self->base.vtable = cSystem_vtable;
    self->base.magic = RECEIVER_MAGIC;
    self->base.owner = cSystemContainer_m_name;
    self->base.id = *id;
    self->base.unk10 = -1;
    self->base.enabled = 1;
    self->base.buf = 0;
    self->base.vtable = cSystemContainer_vtable;
    std_list_deleter_voidPtr_ctor_void(self->list);
    return self;
}

/* Default constructor. */
ListReceiver* cSystemContainer_ctor_void(ListReceiver* self) {
    self->base.vtable = cSystem_vtable;
    self->base.magic = RECEIVER_MAGIC;
    self->base.owner = cSystemContainer_m_name;
    self->base.id = -1;
    self->base.unk10 = -1;
    self->base.enabled = 1;
    self->base.buf = 0;
    self->base.vtable = cSystemContainer_vtable;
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
    return &cSystem_SOBJ_classId;
}

/* Receiver virtual: script type key (cSystem). */
int cSystem_getSOBJClassId(void) {
    return cSystem_SOBJ_classId;
}

/* Receiver virtual: forward a script call to the shared filter. */
int cSystem_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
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
extern char cCBData_vtable[];                   /* base timed-event vtable */
#if 0 /* merge_units */
extern "C" void cDeleteCallback_Call();
#endif /* merge_units */
void cDeleteCallback_Call(Unk3CB4F0* self); /* merge_units */
#define cDeleteCallback_Call(a0) (cDeleteCallback_Call((Unk3CB4F0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cDeleteCallback_dtor();
#endif /* merge_units */
struct Vt8Object; /* merge_units */
Vt8Object* cDeleteCallback_dtor(Vt8Object* self, short deleteFlag); /* merge_units */

#if 0 /* merge_units */
extern "C" void cDeleteCallback_IsReferencing();
#endif /* merge_units */
int cDeleteCallback_IsReferencing(Unk3CB590* self, int value); /* merge_units */
#define cDeleteCallback_IsReferencing(a0, a1) ((void)cDeleteCallback_IsReferencing((Unk3CB590 *)(a0), (int)(a1))) /* merge_units */

/* DeleteLaterEvent vtable. */
void * const D_004DFE20[8] = { (void*)0x0, (void*)0x0, (void*)cDeleteCallback_dtor, (void*)cDeleteCallback_IsReferencing, (void*)cDeleteCallback_Call, (void*)0x0, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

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
        e->vtable = cCBData_vtable;
        e->b4 = 1;
        e->timeMs = 1000.0f * secs;
        e->b5 = 1;
        e->vtable = ((char*)D_004DFE20);
        e->target = target;
    }
    nCallback_SetCallback(e);
}
#undef cDeleteCallback_Call /* merge_units */
#undef cDeleteCallback_IsReferencing /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003CB230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB230 */

/* merge_units: begin func_003CB330 */
#pragma push /* merge_units */
#pragma cplusplus on
#define NULL 0
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */





extern char D_004BD1E8;                     /* "system.hh" */


extern unsigned char cTimerDisable_m_bEnable;
}
/* Receiver destructor: frees the owned buffer; deletes self when (short)flags > 0. */
extern "C" Receiver * cSystem_dtor(Receiver * self, long long flags) {
    ReceiverBuf *buf;
    void *data;

    if (self != NULL) {
        self->vtable = cSystem_vtable;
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
            cMemMan_Deallocate(0, buf, D_004BD1A8, 0x54);
            }
        }
        if (((long long) (flags << 0x30) >> 0x30) > 0) {
            operator_delete(self);
        }
    }
    return self;
}
#undef cMemMan_Deallocate /* merge_units */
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
    self->vtable = cSystem_vtable;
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

/* merge_units: begin func_003CB4F0 */
#pragma push /* merge_units */
extern int nGobjManager_DeleteNow(L4Tagged*);   /* first function of GobjMan.cc */

/* Calls nGobjManager_DeleteNow on the record at +0xC if its tag is 0xBEBAAFDE. */
void cDeleteCallback_Call(Unk3CB4F0* self) {
    unsigned int magic = 0xBEBAAFDE;
    L4Tagged* rec = self->unk0C;

    if (rec->tag == magic) {
        nGobjManager_DeleteNow(rec);
    }
}
static inline void merge_flush_func_003CB4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB4F0 */

/* merge_units: begin func_003CB530 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vt8_chain_dtor.h"
/* DEFINE_VT8_CHAIN_DTOR(cDeleteCallback_dtor, D_004DFE20, cCBData_vtable), with the vtable declared as defined in system_3 */
extern "C" {
extern void* const D_004DFE20[8];
}
extern "C" Vt8Object* cDeleteCallback_dtor(Vt8Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = (void*)D_004DFE20;
        if (self)
            self->vtable = cCBData_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003CB530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB530 */

/* merge_units: begin func_003CB590 */
#pragma push /* merge_units */
int cDeleteCallback_IsReferencing(Unk3CB590* self, int value) {
    return value == self->unk0C;
}

Map* std_tree_pair_cSystemPtr_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003CB590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB590 */

/* merge_units: begin func_003CB5C0 */
#pragma push /* merge_units */
typedef struct TB5C0 { int m0; void* m4; } TB5C0;
#if 0 /* merge_units */
extern void std_tree_pair_cSystemPtr_value_compare_destroy(TB5C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cSystemPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */
#define std_tree_pair_cSystemPtr_value_compare_destroy(a0, a1) (std_tree_pair_cSystemPtr_value_compare_destroy((void *)(a0), (void *)(a1))) /* merge_units */


TB5C0* cAssocArray_cSystemPtr_int_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_cSystemPtr_value_compare_destroy(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_cSystemPtr_value_compare_destroy /* merge_units */
static inline void merge_flush_func_003CB5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB5C0 */

/* merge_units: begin GobjMan_3CB630 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_004BD1D8[] = "allocator.hh"; }
DEFINE_TREE_ERASE3(std_tree_pair_cSystemPtr_value_compare_destroy, 0xC, std_tree_pair_cSystemPtr_value_compare_alloc, std_tree_pair_cSystemPtr_value_compare_node_alloc, cAllocator_pair_cSystemPtr_destroy, cAllocator_node_deallocate_nodeP_uint_5, opDelete_nodeP_int_bool_charP_etc_4, D_004BD1D8, 0x64)
static inline void merge_flush_GobjMan_3CB630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GobjMan_3CB630 */

/* merge_units: begin func_003CB910 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TENode;
#if 0 /* merge_units */
extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */


/* Free an allocation under the allocator guard (DEFINE_GUARDED_RELEASE, typed as tree_erase3.h's freeFn). */
extern "C" void opDelete_nodeP_int_bool_charP_etc_4(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003CB910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB910 */

/* merge_units: begin func_003CB9C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_004BD1D8[]; 
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */
}
extern "C" void cAllocator_node_deallocate_nodeP_uint_5(void* tree, TENode* node, int count)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BD1D8, 0x64);
    }
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003CB9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB9C0 */
