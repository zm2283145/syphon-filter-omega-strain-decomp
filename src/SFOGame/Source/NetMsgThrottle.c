/*
 * SFOGame/Source/NetMsgThrottle: 15 files, 00471AA0-00471BF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00471AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

DEFINE_NESTED_NULL_DTOR2(cArray_tRecord_dtor, std_vector_imp_tRecord_dtor)
static inline void merge_flush_func_00471AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471AA0 */

/* merge_units: begin func_00471B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

namespace mu_func_00471B00 { /* merge_units */
DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_tRecord_dtor, D_004C33E0)
} /* merge_units */
#define std_vector_imp_tRecord_dtor mu_func_00471B00::std_vector_imp_tRecord_dtor /* merge_units */
#undef std_vector_imp_tRecord_dtor /* merge_units */
static inline void merge_flush_func_00471B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471B00 */

/* merge_units: begin std_vector_tRecord_reserve */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after inventory.cc (ends 0x004719B0),
 * before NetMsgThrottle.cc (starts 0x00472050).
 */

#include "types.h"

#if 0 /* merge_units */
extern int std_vector_imp_tRecord_reserve(int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_471C20; /* merge_units */
#pragma pop /* merge_units */
int std_vector_imp_tRecord_reserve(struct Vec_471C20* v0, unsigned int n0); /* merge_units */




int std_vector_tRecord_reserve(int a0, int a1) { extern int std_vector_imp_tRecord_reserve(int, int); /* merge_units */
    return std_vector_imp_tRecord_reserve(a0, a1);
}

Rel* std_vector_tRecord_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tRecord_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRecord_reserve */

/* merge_units: begin func_00471C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct V4_471C20 { float x, y, z, w; V4_471C20(const V4_471C20& o) { float a = o.x, b = o.y, c = o.z, d = o.w; x = a; y = b; z = c; w = d; } };
struct V3_471C20 { float x, y, z; V3_471C20(const V3_471C20& o) { float a = o.x, b = o.y, c = o.z; x = a; y = b; z = c; } };
struct E_471C20 { V4_471C20 a; V4_471C20 b; V3_471C20 c; };
struct Vec_471C20 { unsigned int cap; unsigned int count; E_471C20* data; };
#include "tstr_types.h"
extern "C" {
extern char D_004C33E0[];
extern char D_004C33F0[];
void std_swap_vectordeleterR_vectordeleterR_54(Vec_471C20* a, Vec_471C20* b);
}

static inline E_471C20* Alloc_471C20(unsigned int n) { AllocGuard g; return (E_471C20*)cMemMan_Allocate(0, n * sizeof(E_471C20), D_004C33F0, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" int std_vector_imp_tRecord_reserve(Vec_471C20* v0, unsigned int n0)
{
    Vec_471C20* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x22E8BA) {
            Libc_Fprintf(_impure_ptr->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        {
            E_471C20* d; E_471C20* s; E_471C20* e; Vec_471C20 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_471C20(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_471C20(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_54(&tmp, v);
            tmp.count = 0;
            {
                E_471C20* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004C33E0, 0x64); } }
            }
        }
    }
}
#pragma pop
static inline void merge_flush_func_00471C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471C20 */

/* merge_units: begin NetMsgThrottle_471E90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after inventory.cc (ends 0x004719B0),
 * before NetMsgThrottle.cc (starts 0x00472050).
 */


Word* cAssocArray_int_sMsgTypeInfo_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_int_sMsgTypeInfo_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_NetMsgThrottle_471E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_471E90 */

/* merge_units: begin func_00471EB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_sMsgInfoPtr_dtor)
static inline void merge_flush_func_00471EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471EB0 */

/* merge_units: begin func_00471F30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_sMsgInfoPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_00471F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471F30 */

/* merge_units: begin func_00471F90 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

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
#if 0 /* merge_units */
extern "C" void* cLList_sMsgInfoPtr_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_00471FF0 { extern "C" void* cLList_sMsgInfoPtr_dtor(void* self, short deleteFlag); } /* merge_units */
#define cLList_sMsgInfoPtr_dtor mu_func_00471FF0::cLList_sMsgInfoPtr_dtor /* merge_units */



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
#undef cLList_sMsgInfoPtr_dtor /* merge_units */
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
namespace mu_func_00472080 { extern "C" void std_tree_pair_int_value_compare_begin_void_5(ThrIt* r, void* map); } /* merge_units */
#define std_tree_pair_int_value_compare_begin_void_5 mu_func_00472080::std_tree_pair_int_value_compare_begin_void_5 /* merge_units */





#if 0 /* merge_units */
ThrIt std_map_int_sMsgTypeInfo_end(void* map);
#endif /* merge_units */
namespace mu_func_00472080 { extern "C" ThrIt std_map_int_sMsgTypeInfo_end(void* map); } /* merge_units */
#define std_map_int_sMsgTypeInfo_end mu_func_00472080::std_map_int_sMsgTypeInfo_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_sMsgTypeInfo_Iterator_ctor(ThrIt* r, const ThrIt& s);
#endif /* merge_units */
namespace mu_func_00472080 { extern "C" void cAssocArray_int_sMsgTypeInfo_Iterator_ctor(ThrIt* r, const ThrIt& s); } /* merge_units */
#define cAssocArray_int_sMsgTypeInfo_Iterator_ctor mu_func_00472080::cAssocArray_int_sMsgTypeInfo_Iterator_ctor /* merge_units */


/* ThrLIt has constructors, so these return it through a hidden pointer:
   ThrLIt std_list_sMsgInfoPtr_begin(ThrList *) / ThrLIt std_list_sMsgInfoPtr_end(ThrList *). */
void std_list_sMsgInfoPtr_begin(Iter* out, PtrVec* v);
Word* cLListIterator_sMsgInfoPtr_ctor(Word* dst, Word* src);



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

#undef THR_HEAD /* merge_units */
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
#undef std_map_int_sMsgTypeInfo_end /* merge_units */
#undef cAssocArray_int_sMsgTypeInfo_Iterator_ctor /* merge_units */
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



extern void operator_delete(void* p);


TB5C0* cAssocArray_int_sMsgTypeInfo_dtor(TB5C0* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_6(TB5C0* t, void* n); /* merge_units */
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
static inline void merge_flush_func_004723A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004723A0 */

/* merge_units: begin NetMsgThrottle_472410 */
#pragma push /* merge_units */
#pragma cplusplus on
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
namespace mu_NetMsgThrottle_472410 { extern "C" void std_pair_int_sMsgTypeInfo_dtor(void* v, int flags); } /* merge_units */
#define std_pair_int_sMsgTypeInfo_dtor mu_NetMsgThrottle_472410::std_pair_int_sMsgTypeInfo_dtor /* merge_units */



#if 0 /* merge_units */
void cLList_voidPtr_dtor(void* v, int flags);
#endif /* merge_units */
namespace mu_NetMsgThrottle_472410 { extern "C" void cLList_voidPtr_dtor(void* v, int flags); } /* merge_units */
#define cLList_voidPtr_dtor mu_NetMsgThrottle_472410::cLList_voidPtr_dtor /* merge_units */


void std_tree_pair_int_value_compare_destroy_nodeP_6(void* t, TENode_func_00472410* x);
void operator_delete(void* p);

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
#undef cLList_voidPtr_dtor /* merge_units */
static inline void merge_flush_NetMsgThrottle_472410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_472410 */
