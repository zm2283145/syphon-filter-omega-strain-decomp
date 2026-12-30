/*
 * Libs/SFOLib/Source/GobjMan: 23 files, 0040AD30-0040B410
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0040AD30 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* std_pair_cString_int_dtor(void* self, short flags);
void opDelete_nodeP_int_bool_charP_etc_9(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_9(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_cString_int_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0040AD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AD30 */

/* merge_units: begin func_0040AE10 */
#pragma push /* merge_units */
extern char D_004BEC68[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);


void cAllocator_node_deallocate_nodeP_uint_10(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BEC68, 100);
        cTimerDisable_dtor(g, -1);
    }
}
static inline void merge_flush_func_0040AE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AE10 */

/* merge_units: begin func_0040AE70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern void* String_Dtor_138350(void* obj, short flags);

void* std_tree_pair_cString_value_compare_node_alloc_void_2(char* self) {
    return self + 4;
}

/* Destroys obj (flags -1) when it is non-null. */
void cAllocator_pair_cString_destroy_pairP_2(void* self, void* obj) {
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}

void* std_tree_pair_cString_value_compare_alloc_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_0040AE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AE70 */

/* merge_units: begin func_0040AEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_00493C08[2] = { 0x1, 0x0 };
static const unsigned int dat_00493C10[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
#if 0 /* merge_units */
N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k);
#endif /* merge_units */
struct TONode; /* merge_units */
struct TOTree; /* merge_units */
TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(TOTree* tree, TONode* parent, int left, int first, const void* src); /* merge_units */
namespace mu_func_0040AEC0 { extern "C" N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); } /* merge_units */
#define std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 mu_func_0040AEC0::std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */

}
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_4(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_00493C08);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_00493C10);
    }
}
#undef std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */
static inline void merge_flush_func_0040AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AEC0 */

/* merge_units: begin func_0040AFE0 */
#pragma push /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_4(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0040AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AFE0 */

/* merge_units: begin func_0040B000 */
#pragma push /* merge_units */
typedef struct RB000 { char d[0x124]; } RB000;
typedef struct VB000 { int m0; unsigned int size; RB000* data; } VB000;
extern void cMaterialProperties_dtor(RB000* r, short del);
/* Destroys every record and sets the size to zero. */
void std_vector_deleter_cMaterialProperties_clear(VB000* v) {
    RB000* b = v->data;
    RB000* e = b + v->size;
    while (b < e) {
        --e;
        cMaterialProperties_dtor(e, -1);
    }
    v->size = 0;
}
static inline void merge_flush_func_0040B000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B000 */

/* merge_units: begin materialProperties_40B090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj.h"

extern "C" { char D_004BEBD0[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3, 0x1C, 0x10, D_004BEBD0, D_004BEC58, 0x5C, opNew_uint_voidP, std_pair_cString_char_ctor, std_red_black_tree_1_balance_insert)
static inline void merge_flush_materialProperties_40B090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40B090 */

/* merge_units: begin func_0040B200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct SB40B200 { ShortStr s; unsigned char c; };
namespace mu_func_0040B200 { extern "C" /* merge_units */
SB40B200* std_pair_cString_char_ctor(SB40B200* self, const SB40B200* src)
{
    if (!ShortStr_IsLong(&src->s)) {
        self->s = src->s;
    } else {
        self->s.u.l.word = 0;
        self->s.u.l.length = 0;
        self->s.u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(&self->s, src->s.u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(&self->s, 0, 0, src->s.u.l.data, src->s.u.l.data + src->s.u.l.length, tag);
    }
    self->c = src->c;
    return self;
}
} /* merge_units */
#define std_pair_cString_char_ctor mu_func_0040B200::std_pair_cString_char_ctor /* merge_units */
#undef std_pair_cString_char_ctor /* merge_units */
static inline void merge_flush_func_0040B200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B200 */

/* merge_units: begin func_0040B2A0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BEC48[] = "allocator.hh"; }
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4, 0x1C, 0x10, D_004BEBD0, D_004BEC48, 0x5C, opNew_uint_voidP, std_pair_cString_int_ctor, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_0040B2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B2A0 */

/* merge_units: begin materialProperties_40B410 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "string_int_pair_copy_ctor.h"

/* Copy constructor of a string/int pair. */
namespace mu_materialProperties_40B410 { /* merge_units */
DEFINE_STRING_INT_PAIR_COPY_CTOR(std_pair_cString_int_ctor)
} /* merge_units */
#define std_pair_cString_int_ctor mu_materialProperties_40B410::std_pair_cString_int_ctor /* merge_units */
#undef std_pair_cString_int_ctor /* merge_units */
static inline void merge_flush_materialProperties_40B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40B410 */

/* merge_units: begin func_0040B4B0 */
#pragma push /* merge_units */
typedef struct Vec40B4B0 { int pad; int count; void** data; } Vec40B4B0;
#if 0 /* merge_units */
extern Vec40B4B0* GetPurgeList(void);
#endif /* merge_units */
void* GetPurgeList(void); /* merge_units */


#if 0 /* merge_units */
extern void cBaseObjList_Purge(void* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GobjScope; /* merge_units */
#pragma pop /* merge_units */
void cBaseObjList_Purge(struct GobjScope* self); /* merge_units */


#pragma push
#pragma opt_strength_reduction off
void cBaseObjList_PurgeRemovals(void)
{ extern Vec40B4B0* GetPurgeList(void); extern void cBaseObjList_Purge(void* p); /* merge_units */
    Vec40B4B0* v = GetPurgeList();
    int i;
    for (i = v->count - 1; i >= 0; i--) cBaseObjList_Purge(v->data[i]);
}
#pragma pop
static inline void merge_flush_func_0040B4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B4B0 */

/* merge_units: begin func_0040B510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "GobjMan_types.h"
#pragma bool off
/* cBaseObjList_Purge: drop every object whose id is queued in the scope's id list (and unmap it in a root scope), then clear the list */
/* id-list cursor; a union so the whole-cursor copy is a block move like retail's */
union ItU_40B510 { int* p; };
struct It_40B510 { int* p; It_40B510() {} };
extern "C" {
#if 0 /* merge_units */
extern GobjMap cBaseObjList_sObjMap;
#endif /* merge_units */
extern char cBaseObjList_sObjMap []; /* merge_units */
#define cBaseObjList_sObjMap (*(GobjMap*)&cBaseObjList_sObjMap) /* merge_units */

extern GobjMapNode D_00571C14;
#if 0 /* merge_units */
int* std_vector_imp_cObjectId_begin(GobjVec* v);
#endif /* merge_units */
int* std_vector_imp_cObjectId_begin(PtrVec* v); /* merge_units */
namespace mu_func_0040B510 { extern "C" int* std_vector_imp_cObjectId_begin(GobjVec* v); } /* merge_units */
#define std_vector_imp_cObjectId_begin mu_func_0040B510::std_vector_imp_cObjectId_begin /* merge_units */




int* std_vector_imp_cObjectId_end(GobjVec* v);
struct It_40B510;
void std_vector_cObjectId_pointer2iterator(It_40B510* out, GobjVec* v, int* const& p);
void std_tree_pair_cObjectId_value_compare_find(GobjMapNode** result, GobjMap* map, const GobjId* id);
#if 0 /* merge_units */
void std_vector_pod_int_resize(GobjVec* v, int n, int* fill);
#endif /* merge_units */
void std_vector_pod_int_resize(void*, int, int*); /* merge_units */
namespace mu_func_0040B510 { extern "C" void std_vector_pod_int_resize(GobjVec* v, int n, int* fill); } /* merge_units */
#define std_vector_pod_int_resize mu_func_0040B510::std_vector_pod_int_resize /* merge_units */




void std_tree_pair_cObjectId_value_compare_erase(GobjMap* map, GobjMapNode** node);
void std_vector_deleter_cObjectId_clear(GobjVec* v);
void cBaseObjList_Purge(GobjScope* self);
}
static inline int Ne_40B510(int* a, int* b) { return !(a == b); }
#if REGION_KOR
static inline int*& GData_40B510(GobjVec* v) { return v->data; }
#define GDATA_40B510(v) GData_40B510(v)
#else

#undef GDATA_40B510 /* merge_units */
#define GDATA_40B510(v) ((v)->data)
#endif
static inline void Remove_40B510(GobjVec* v, int value, int* fill)
{
    int i;
    int last = v->count - 1;
#if REGION_KOR
    for (i = 0; i <= last; i++) {
#else
    for (i = 0; last >= i; i++) {
#endif
        int* e = &GDATA_40B510(v)[i];
        if (*e == value) {
            *e = GDATA_40B510(v)[last];
            last--;
        }
    }
    *fill = 0;
    std_vector_pod_int_resize(v, last + 1, fill);
}
#pragma push
#pragma opt_strength_reduction off
void cBaseObjList_Purge(GobjScope* self)
{
    ItU_40B510 it;
    GobjId id;
    ItU_40B510 cur;
    GobjMapNode* node;
    int fill;
    It_40B510 b;
    GobjMapNode* n;
    It_40B510 e;
    std_vector_cObjectId_pointer2iterator(&b, &self->ids, std_vector_imp_cObjectId_begin(&self->ids));
    cur.p = b.p;
    it = cur;
    while ((std_vector_cObjectId_pointer2iterator(&e, &self->ids, std_vector_imp_cObjectId_end(&self->ids)), Ne_40B510(it.p, e.p))) {
        GobjMapNode* nd;
        id.word = *it.p;
        std_tree_pair_cObjectId_value_compare_find(&node, &cBaseObjList_sObjMap, &id);
#if REGION_KOR
        if (Ne_40B510((int*)(nd = node), (int*)&D_00571C14)) {
#else
        nd = node;
        if (Ne_40B510((int*)nd, (int*)&D_00571C14)) {
#endif
            Remove_40B510(&self->objects, (int)nd->object, &fill);
            if (!self->parent) {
                n = nd;
                std_tree_pair_cObjectId_value_compare_erase(&cBaseObjList_sObjMap, &n);
            }
        }
        it.p++;
    }
    std_vector_deleter_cObjectId_clear(&self->ids);
}
#pragma pop
#undef cBaseObjList_sObjMap /* merge_units */
#undef std_vector_imp_cObjectId_begin /* merge_units */
#undef std_vector_pod_int_resize /* merge_units */
static inline void merge_flush_func_0040B510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B510 */

/* merge_units: begin func_0040B6C0 */
#pragma push /* merge_units */
int* std_vector_imp_cObjectId_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_0040B6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B6C0 */

/* merge_units: begin func_0040B6D0 */
#pragma push /* merge_units */
#define cBaseObjList_sObjMap (*(GobjMap*)&cBaseObjList_sObjMap) /* merge_units */
extern void std_tree_pair_cObjectId_value_compare_find(GobjMapNode** result, GobjMap* map, const GobjId* id);

/* Find the object associated with an ID in the global registry map. */
GobjEntry* cBaseObjList_LookupObj(GobjScope* unused, const GobjId* id)
{
    GobjMapNode* node;
    std_tree_pair_cObjectId_value_compare_find(&node, &cBaseObjList_sObjMap, id);
    if (node == &D_00571C14)
        return 0;
    return node->object;
}
#undef cBaseObjList_sObjMap /* merge_units */
static inline void merge_flush_func_0040B6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B6D0 */

/* merge_units: begin func_0040B720 */
#pragma push /* merge_units */
typedef struct RegNode { struct RegNode* parent; char pad[0x10]; int list; int index; int* items; } RegNode;
extern void std_vector_imp_cObjectId_insert(int* list, int* where, int n, void* item);

/* Inserts the item into this node's list and every ancestor's. */
void cBaseObjList_Remove(RegNode* self, char* item)
{
    if (item) {
        std_vector_imp_cObjectId_insert(&self->list, self->items + self->index, 1, item + 0xC);
        if (self->parent) {
            cBaseObjList_Remove(self->parent, item);
        }
    }
}
static inline void merge_flush_func_0040B720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B720 */

/* merge_units: begin func_0040B790 */
#pragma push /* merge_units */
typedef struct Obj40B790 { char pad[0xC]; int key; } Obj40B790;
typedef struct Node40B790 { struct Node40B790* parent; char list[4]; } Node40B790;
typedef struct Pair40B790 { int key; Obj40B790* val; } Pair40B790;
typedef struct Res40B790 { void* it; unsigned char ok; } Res40B790;
#if 0 /* merge_units */
extern void std_vector_cSystemPtr_push_back(void* list, Obj40B790** o);
#endif /* merge_units */
int std_vector_cSystemPtr_push_back(); /* merge_units */





extern void std_tree_pair_cObjectId_value_compare_insert_one(Res40B790* out, void* map, Pair40B790* p);
#if 0 /* merge_units */
extern char cBaseObjList_sObjMap[];
#endif /* merge_units */
#define cBaseObjList_sObjMap (*(char (*)[])&cBaseObjList_sObjMap) /* merge_units */







#pragma push
#pragma opt_propagation off
unsigned char cBaseObjList_Add(Node40B790* n, Obj40B790* o) {
    Res40B790 r;
Pair40B790 p;
    std_vector_cSystemPtr_push_back(n->list, &o);
    if (n->parent) return cBaseObjList_Add(n->parent, o);
    p.key = o->key;
    p.val = o;
    std_tree_pair_cObjectId_value_compare_insert_one(&r, cBaseObjList_sObjMap, &p);
    return r.ok;
}
#pragma pop
#undef cBaseObjList_sObjMap /* merge_units */
static inline void merge_flush_func_0040B790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B790 */

/* merge_units: begin func_0040B810 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int value);

/* Appends one object to the registry vector. */
int std_vector_cSystemPtr_push_back(PtrVec* v, int obj) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, obj);
}
static inline void merge_flush_func_0040B810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B810 */

/* merge_units: begin func_0040B830 */
#pragma push /* merge_units */
typedef struct Vec40B830 { int pad; int count; void** data; } Vec40B830;
typedef struct Obj40B830 { void* vt; char m4[0x10]; char m14[0xC]; } Obj40B830;
#if 0 /* merge_units */
extern Vec40B830* GetPurgeList(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_vector_pod_int_resize(Vec40B830* v, int n, int* fill);
#endif /* merge_units */




extern void* std_vector_deleter_cObjectId_dtor(void* p, short f);
#if 0 /* merge_units */
extern void std_vector_cSystemPtr_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_cSystemPtr_dtor(void* self, short deleteFlag); /* merge_units */



extern void operator_delete(void* p);
static inline void D1_40B830(void* p) { if (p) std_vector_deleter_cObjectId_dtor(p, 0); }
static inline void D2_40B830(void* p) { if (p) D1_40B830(p); }
static inline void D3_40B830(void* p) { if (p) D2_40B830(p); }
#pragma push
#pragma inline_depth(10)
#pragma opt_strength_reduction off
Obj40B830* cBaseObjList_dtor(Obj40B830* self, short del)
{ extern Vec40B830* GetPurgeList(void); extern void std_vector_pod_int_resize(Vec40B830* v, int n, int* fill); extern void std_vector_cSystemPtr_dtor(void* p, int f); /* merge_units */
    if (self) {
        Vec40B830* v = GetPurgeList();
        int i;
        int last = v->count - 1;
        int zero;
#if REGION_KOR
        for (i = 0; i <= last; i++) {
#else
        for (i = 0; !(last < i); i++) {
#endif
            if (v->data[i] == self) {
                v->data[i] = v->data[last];
                last--;
            }
        }
        zero = 0;
        std_vector_pod_int_resize(v, last + 1, &zero);
        D3_40B830(self->m14);
        if (self->m4) std_vector_cSystemPtr_dtor(self->m4, -1);
        if (del > 0) operator_delete(self);
    }
    return self;
}
#pragma pop
static inline void merge_flush_func_0040B830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B830 */

/* merge_units: begin func_0040B920 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSystemPtr_dtor)
static inline void merge_flush_func_0040B920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B920 */

/* merge_units: begin func_0040BA10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A40BA10 { char pad[0xC]; unsigned char flag; char pad2[3]; };
struct S40BA10 { int prio; A40BA10 a; A40BA10 b; };
struct V40BA10;
struct It40BA10 { S40BA10** p; };
extern "C" {
void std_vector_cSystemPtr_ctor(A40BA10* a);
int cArrayCapacity_Int(int* kind);
void std_vector_cSystemPtr_reserve(A40BA10* a, int v);
void std_vector_cObjectId_ctor_void(A40BA10* a);
#if 0 /* merge_units */
V40BA10* GetPurgeList(void);
#endif /* merge_units */
namespace mu_func_0040BA10 { extern "C" V40BA10* GetPurgeList(void); } /* merge_units */
#define GetPurgeList mu_func_0040BA10::GetPurgeList /* merge_units */



void std_vector_cBaseObjListPtr_push_back(V40BA10* v, S40BA10** e);
int cArray_cBaseObjListPtr_Size(V40BA10* v);
void cArray_cBaseObjListPtr_ResizeActual(V40BA10* v, int n, S40BA10* const& fill);
void cArray_cBaseObjListPtr_RBegin(It40BA10* out, V40BA10* v);
#if 0 /* merge_units */
void cArray_cBaseObjListPtr_ReverseIterator_ctor(It40BA10* out, It40BA10* src);
#endif /* merge_units */
Word* cArray_cBaseObjListPtr_ReverseIterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0040BA10 { extern "C" void cArray_cBaseObjListPtr_ReverseIterator_ctor(It40BA10* out, It40BA10* src); } /* merge_units */
#define cArray_cBaseObjListPtr_ReverseIterator_ctor mu_func_0040BA10::cArray_cBaseObjListPtr_ReverseIterator_ctor /* merge_units */




#if 0 /* merge_units */
void cArray_cBaseObjListPtr_REnd(It40BA10* out, V40BA10* v);
#endif /* merge_units */
struct HolderWord; /* merge_units */
void cArray_cBaseObjListPtr_REnd(Word* result, const HolderWord* source); /* merge_units */
namespace mu_func_0040BA10 { extern "C" void cArray_cBaseObjListPtr_REnd(It40BA10* out, V40BA10* v); } /* merge_units */
#define cArray_cBaseObjListPtr_REnd mu_func_0040BA10::cArray_cBaseObjListPtr_REnd /* merge_units */




#if 0 /* merge_units */
int cArray_cBaseObjListPtr_ReverseIterator_opNe(It40BA10* a, It40BA10* b);
#endif /* merge_units */
int cArray_cBaseObjListPtr_ReverseIterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_0040BA10 { extern "C" int cArray_cBaseObjListPtr_ReverseIterator_opNe(It40BA10* a, It40BA10* b); } /* merge_units */
#define cArray_cBaseObjListPtr_ReverseIterator_opNe mu_func_0040BA10::cArray_cBaseObjListPtr_ReverseIterator_opNe /* merge_units */




#if 0 /* merge_units */
void cArray_cBaseObjListPtr_ReverseIterator_opInc(It40BA10* it);
#endif /* merge_units */
Iter* cArray_cBaseObjListPtr_ReverseIterator_opInc(Iter* it); /* merge_units */
namespace mu_func_0040BA10 { extern "C" void cArray_cBaseObjListPtr_ReverseIterator_opInc(It40BA10* it); } /* merge_units */
#define cArray_cBaseObjListPtr_ReverseIterator_opInc mu_func_0040BA10::cArray_cBaseObjListPtr_ReverseIterator_opInc /* merge_units */




#if 0 /* merge_units */
S40BA10** cArray_cBaseObjListPtr_ReverseIterator_opMul(It40BA10* it);
#endif /* merge_units */
int* cArray_cBaseObjListPtr_ReverseIterator_opMul(Iter* it); /* merge_units */
namespace mu_func_0040BA10 { extern "C" S40BA10** cArray_cBaseObjListPtr_ReverseIterator_opMul(It40BA10* it); } /* merge_units */
#define cArray_cBaseObjListPtr_ReverseIterator_opMul mu_func_0040BA10::cArray_cBaseObjListPtr_ReverseIterator_opMul /* merge_units */




#if 0 /* merge_units */
S40BA10** cArray_cBaseObjListPtr_Front(V40BA10* v);
#endif /* merge_units */
int cArray_cBaseObjListPtr_Front(PtrVec* v); /* merge_units */
namespace mu_func_0040BA10 { extern "C" S40BA10** cArray_cBaseObjListPtr_Front(V40BA10* v); } /* merge_units */
#define cArray_cBaseObjListPtr_Front mu_func_0040BA10::cArray_cBaseObjListPtr_Front /* merge_units */




}
static inline void InitA40BA10(A40BA10* a, int* kind)
{
    std_vector_cSystemPtr_ctor(a);
    std_vector_cSystemPtr_reserve(a, cArrayCapacity_Int(kind));
    a->flag = 0;
}
static inline void InitB40BA10(A40BA10* b)
{
    std_vector_cObjectId_ctor_void(b);
    b->flag = 1;
}
static inline void PushFront40BA10(V40BA10* v, S40BA10** x)
{
    It40BA10 src;
    It40BA10 dst;
    It40BA10 end;
    cArray_cBaseObjListPtr_ResizeActual(v, cArray_cBaseObjListPtr_Size(v) + 1, 0);
    cArray_cBaseObjListPtr_RBegin(&src, v);
    cArray_cBaseObjListPtr_ReverseIterator_ctor(&dst, &src);
    cArray_cBaseObjListPtr_REnd(&end, v);
    if (cArray_cBaseObjListPtr_ReverseIterator_opNe(&src, &end))
        cArray_cBaseObjListPtr_ReverseIterator_opInc(&src);
    while (cArray_cBaseObjListPtr_ReverseIterator_opNe(&src, &end)) {
        *cArray_cBaseObjListPtr_ReverseIterator_opMul(&dst) = *cArray_cBaseObjListPtr_ReverseIterator_opMul(&src);
        cArray_cBaseObjListPtr_ReverseIterator_opInc(&src);
        cArray_cBaseObjListPtr_ReverseIterator_opInc(&dst);
    }
    *cArray_cBaseObjListPtr_Front(v) = *x;
}
extern "C" S40BA10* cBaseObjList_ctor(S40BA10* self, int kind, int prio)
{
    int k = kind;
    InitA40BA10(&self->a, &k);
    InitB40BA10(&self->b);
    self->prio = prio;
    if (prio)
        std_vector_cBaseObjListPtr_push_back(GetPurgeList(), &self);
    else
        PushFront40BA10(GetPurgeList(), &self);
    return self;
}
#undef GetPurgeList /* merge_units */
#undef cArray_cBaseObjListPtr_ReverseIterator_ctor /* merge_units */
#undef cArray_cBaseObjListPtr_REnd /* merge_units */
#undef cArray_cBaseObjListPtr_ReverseIterator_opNe /* merge_units */
#undef cArray_cBaseObjListPtr_ReverseIterator_opInc /* merge_units */
#undef cArray_cBaseObjListPtr_ReverseIterator_opMul /* merge_units */
#undef cArray_cBaseObjListPtr_Front /* merge_units */
static inline void merge_flush_func_0040BA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BA10 */

/* merge_units: begin func_0040BB70 */
#pragma push /* merge_units */
int cArray_cBaseObjListPtr_Front(PtrVec* v) {
    return (int)v->data;
}

/* Address of the previous word (reverse-iterator dereference). */
int* cArray_cBaseObjListPtr_ReverseIterator_opMul(Iter* it) {
    return it->p - 1;
}

/* Steps the pointer back one word. */
Iter* cArray_cBaseObjListPtr_ReverseIterator_opInc(Iter* it) {
    it->p = it->p - 1;
    return it;
}

int cArray_cBaseObjListPtr_ReverseIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}
static inline void merge_flush_func_0040BB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BB70 */

/* merge_units: begin func_0040BBD0 */
#pragma push /* merge_units */
typedef struct HolderWord {
    char pad00[8];
    int value;
} HolderWord;

/* Copy the holder's word through the two value-object temporaries. */
void cArray_cBaseObjListPtr_REnd(Word* result, const HolderWord* source)
{
    Word first;
    Word second;
    first.value = source->value;
    second = first;
    result->value = second.value;
}
static inline void merge_flush_func_0040BBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BBD0 */

/* merge_units: begin func_0040BC00 */
#pragma push /* merge_units */
Word* cArray_cBaseObjListPtr_ReverseIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0040BC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BC00 */
