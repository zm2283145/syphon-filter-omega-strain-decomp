/*
 * SFOGame/Source/NetMsgThrottle: 8 files, 00471F90-00472410
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00471F90 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cNetMsgThrottle_sMsgTypeInfo_dtor, std_list_sMsgInfoPtr_dtor)
static inline void merge_flush_func_00471F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471F90 */

/* merge_units: begin func_00471FF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy the member at +4, then delete. */
extern "C" void operator_delete(void* allocation);
extern "C" void* cLList_sMsgInfoPtr_dtor(void* self, short deleteFlag);

typedef struct Obj_3A6240 { int pad0; int member; } Obj_3A6240;

extern "C" Obj_3A6240* std_pair_int_sMsgTypeInfo_dtor(Obj_3A6240* self, short deleteFlag)
{
    if (self) {
        void* m = &self->member;
        if (m)
            cLList_sMsgInfoPtr_dtor(m, -1);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00471FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471FF0 */

/* merge_units: begin cLListIterator_sMsgInfoPtr_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Iterator copy-assignment. */
Word* cLListIterator_sMsgInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_list_sMsgInfoPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* begin(): iterator at the leftmost node. */
void std_tree_pair_int_value_compare_begin_void_5(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_cLListIterator_sMsgInfoPtr_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cLListIterator_sMsgInfoPtr_ctor */

/* merge_units: begin func_00472080 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct ThrMsg {
    virtual ~ThrMsg();
};

struct ThrEntry {
    ThrMsg* msg;
    void* target;
    int flags;
};

struct ThrListNode {
    ThrListNode* next;
    ThrListNode* prev;
    ThrEntry* entry;
};

struct ThrList {
    char pad0[8];
    ThrListNode* head;
    char padC[4];
    float rate;
    int count;
};

struct ThrNode {
    char links[0xC];
    int key;
    ThrList list;
};

struct ThrIt { ThrNode* node; };
struct ThrLIt {
    ThrListNode* node;
    ThrLIt() {}
    ThrLIt(ThrListNode* n) : node(n) {}
};

extern "C" {
extern char D_00588020[];
extern int D_00588030;
extern char D_004C3430[];
extern char D_004C3410[];
#if 0 /* merge_units */
void std_tree_pair_int_value_compare_begin_void_5(ThrIt* r, void* map);
#endif /* merge_units */
#define std_tree_pair_int_value_compare_begin_void_5(a0, a1) (std_tree_pair_int_value_compare_begin_void_5((Iter *)(a0), (Tree *)(a1))) /* merge_units */



ThrIt std_map_int_sMsgTypeInfo_end(void* map);
void cAssocArray_int_sMsgTypeInfo_Iterator_ctor(ThrIt* r, const ThrIt& s);
/* ThrLIt has constructors, so these return it through a hidden pointer:
   ThrLIt std_list_sMsgInfoPtr_begin(ThrList *) / ThrLIt std_list_sMsgInfoPtr_end(ThrList *). */
void std_list_sMsgInfoPtr_begin(Iter* out, PtrVec* v);
#if 0 /* merge_units */
void cLListIterator_sMsgInfoPtr_ctor(ThrLIt* r, const ThrLIt& s);
#endif /* merge_units */



ThrLIt std_list_deleter_voidPtr_erase_listdeleter(ThrList* l, const ThrLIt& pos);
int cDME_GetTime(int);
void printf(char* fmt, ...);
void QueueMessage_cMessageR_cSystemP_int(ThrMsg* msg, void* target, int flags);
void std_red_black_tree_1_increment(void* it);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}

static inline void LGet(ThrList* l, ThrLIt* b, ThrLIt* e)
{
    ThrLIt t;
    ThrLIt u;

    std_list_sMsgInfoPtr_begin((Iter*)&t, (PtrVec*)l);
    cLListIterator_sMsgInfoPtr_ctor((Word*)b, (Word*)&t);
    std_list_sMsgInfoPtr_end((Iter*)&u, (Tree*)l);
    cLListIterator_sMsgInfoPtr_ctor((Word*)e, (Word*)&u);
}

#if REGION_KOR
/* Korean: the list's front accessor reads the head pointer through a reference; its address is hoisted out of the loop. */
struct ThrL { int n; ThrListNode* head; ThrListNode*& Head() { return head; } };
#define THR_HEAD(l) (((ThrL*)&(l)->pad0[4])->Head())
#else
#define THR_HEAD(l) ((l)->head)
#endif
static inline int MapNe(ThrIt* it, ThrIt* end)
{
    cAssocArray_int_sMsgTypeInfo_Iterator_ctor(end, std_map_int_sMsgTypeInfo_end(D_00588020));
    return (it->node == end->node) ^ 1;
}

extern "C" void cNetMsgThrottle_NextFrame(void)
{
    ThrIt it;
    ThrLIt e;
    ThrLIt b;
    ThrIt end;
    ThrIt begin;
    int now;

    std_tree_pair_int_value_compare_begin_void_5(&begin, D_00588020);
    it.node = begin.node;
    now = cDME_GetTime(1);
    while (MapNe(&it, &end)) {
        ThrList* l = &it.node->list;
        float f = (float)l->count * l->rate;
        if (f >= 1.0f) {
            int n = (int)f;
            int i;
            l->count = 1;
            for (i = 0; i <= n; i++) {
                ThrEntry* ent;
                ThrMsg* msg;
                LGet(l, &b, &e);
                if (e.node == b.node) break;
                ent = THR_HEAD(l)->entry;
                std_list_deleter_voidPtr_erase_listdeleter(l, ThrLIt(THR_HEAD(l)));
                printf(D_004C3430, now, ++D_00588030, it.node->key);
                QueueMessage_cMessageR_cSystemP_int(ent->msg, ent->target, ent->flags);
                msg = ent->msg;
                {
                    AllocGuard guard;
                    msg->~ThrMsg();
                    cMemMan_Deallocate(0, msg, D_004C3410, 0x32);
                }
                {
                    AllocGuard guard;
                    cMemMan_Deallocate(0, ent, D_004C3410, 0x33);
                }
            }
        } else {
            l->count++;
        }
        std_red_black_tree_1_increment(&it);
    }
}
#undef std_tree_pair_int_value_compare_begin_void_5 /* merge_units */
static inline void merge_flush_func_00472080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00472080 */

/* merge_units: begin std_list_sMsgInfoPtr_begin */
#pragma push /* merge_units */
/* begin(): iterator at the first element. */
void std_list_sMsgInfoPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_std_list_sMsgInfoPtr_begin(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_sMsgInfoPtr_begin */

/* merge_units: begin func_00472380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after NetMsgThrottle.cc (ends 0x00472370).
 */


Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_6(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_00472380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00472380 */

/* merge_units: begin func_004723A0 */
#pragma push /* merge_units */
typedef struct TB5C0 { int m0; void* m4; } TB5C0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_6(TB5C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode_func_00472410; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_6(void* t, struct TENode_func_00472410* x); /* merge_units */
#define std_tree_pair_int_value_compare_destroy_nodeP_6(a0, a1) (std_tree_pair_int_value_compare_destroy_nodeP_6((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


TB5C0* cAssocArray_int_sMsgTypeInfo_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_destroy_nodeP_6(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_int_value_compare_destroy_nodeP_6 /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_004723A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004723A0 */

/* merge_units: begin NetMsgThrottle_472410 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
struct TENode_func_00472410 { TENode_func_00472410* left; TENode_func_00472410* right; int parentColor; };
extern "C" {
void* std_tree_pair_int_value_compare_alloc_void_5(void* t);
void* std_tree_pair_int_value_compare_node_alloc_void_5(void* t);
void cAllocator_pair_int_destroy_pairP_7(void* a, void* v);
void cAllocator_node_deallocate_nodeP_uint_19(void* a, TENode_func_00472410* n, int count);
void opDelete_nodeP_int_bool_charP_etc_19(TENode_func_00472410* n, int a, int b, char* file, int ln);
#if 0 /* merge_units */
void std_pair_int_sMsgTypeInfo_dtor(void* v, int flags);
#endif /* merge_units */
#define std_pair_int_sMsgTypeInfo_dtor(a0, a1) ((void)std_pair_int_sMsgTypeInfo_dtor((Obj_3A6240 *)(a0), (short)(a1))) /* merge_units */

void cLList_voidPtr_dtor(void* v, int flags);
void std_tree_pair_int_value_compare_destroy_nodeP_6(void* t, TENode_func_00472410* x);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

}
static inline void L2_func_00472410(void* t, TENode_func_00472410* g)
{
    if (g->left)
        std_tree_pair_int_value_compare_destroy_nodeP_6(t, g->left);
    if (g->right)
        std_tree_pair_int_value_compare_destroy_nodeP_6(t, g->right);
    cAllocator_pair_int_destroy_pairP_7(std_tree_pair_int_value_compare_alloc_void_5(t), (char*)g + 0xC);
    cAllocator_node_deallocate_nodeP_uint_19(std_tree_pair_int_value_compare_node_alloc_void_5(t), g, 1);
}
static inline void L1_func_00472410(void* t, TENode_func_00472410* c)
{
    TENode_func_00472410* g;
    if ((g = c->left) != 0)
        L2_func_00472410(t, g);
    if ((g = c->right) != 0)
        L2_func_00472410(t, g);
    std_tree_pair_int_value_compare_alloc_void_5(t);
    std_pair_int_sMsgTypeInfo_dtor((char*)c + 0xC, -1);
    std_tree_pair_int_value_compare_node_alloc_void_5(t);
    if (c)
        opDelete_nodeP_int_bool_charP_etc_19(c, 0, 0, "allocator.hh", 0x64);
}
static inline void D3_func_00472410(void* p) { if (p) { if (p) cLList_voidPtr_dtor(p, 0); } }
static inline void D2_func_00472410(void* p) { if (p) D3_func_00472410(p); }
static inline void D1_func_00472410(char* v) { if (v) D2_func_00472410(v + 4); }
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_6(void* t, TENode_func_00472410* x)
{
    TENode_func_00472410* c;
    if ((c = x->left) != 0)
        L1_func_00472410(t, c);
    if ((c = x->right) != 0)
        L1_func_00472410(t, c);
    D1_func_00472410((char*)x + 0xC);
    if (x)
        TStr_Free((char*)x, "allocator.hh", 0x64);
}
#undef std_pair_int_sMsgTypeInfo_dtor /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_NetMsgThrottle_472410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_472410 */
