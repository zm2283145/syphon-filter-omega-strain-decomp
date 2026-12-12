/*
 * Libs/SFOLib/Source/GenInfoObject: 14 files, 0043A810-0043B6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043A810 */
#pragma push /* merge_units */
#include "NetObjectMgr_types.h"

extern void* D_00497578;
extern unsigned char D_00583890;
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
extern int D_00494178;
extern int NetGetObject(NetSessionEntry** entry, void* key);
extern int NetGetMyClientIndex(int* id, int session);
extern int NetReleaseObjectPrivateOwnership(void* key);

/* Process a pending session request only when its peer ID matches. */
void cGenInfoObject_ReleasePrivate(void)
{
    NetSessionEntry* entry;
    NetGetObject(&entry, D_00497578);
    if (D_00583890) {
        int session = D_005721A8;
        int peer;
        if (g_IsMultiplayer) {
            if (D_00494178 == -1)
                NetGetMyClientIndex(&D_00494178, session);
            peer = D_00494178;
        } else {
            peer = 0;
        }
        if (entry->id == peer)
            NetReleaseObjectPrivateOwnership(D_00497578);
    }
    D_00583890 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043A810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043A810 */

/* merge_units: begin cGenInfoObject_CheckForScheduledRequest */
#pragma push /* merge_units */
extern unsigned int D_00583910;
extern int D_005838B8;
extern int D_005838D8;
extern int D_00583900;
extern unsigned char D_005838A0[4];

extern unsigned int cDME_GetTime(int synchronized);
extern int NetRequestObjectPrivateOwnership(void* key);
extern void cGenInfoObject_GenInfoUpdateCallback(int peer, void* key, int event);

static inline int current_peer(void)
{
    int session = D_005721A8;
    if (g_IsMultiplayer) {
        if (D_00494178 == -1)
            NetGetMyClientIndex(&D_00494178, session);
        return D_00494178;
    }
    return 0;
}

/* Poll pending session changes at 500-tick intervals. */
void cGenInfoObject_CheckForScheduledRequest(void)
{
    if (D_00583910 < cDME_GetTime(1)) {
        if (D_005838B8 || D_005838D8 || D_00583900 ||
            D_005838A0[0] || D_005838A0[1] ||
            D_005838A0[2] || D_005838A0[3]) {
            NetSessionEntry* entry;
            int peer;
            NetGetObject(&entry, D_00497578);
            peer = current_peer();
            if (entry->id != peer) {
                NetRequestObjectPrivateOwnership(D_00497578);
            } else {
                peer = current_peer();
                cGenInfoObject_GenInfoUpdateCallback(peer, D_00497578, -2);
            }
        }
        D_00583910 = cDME_GetTime(1) + 500;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043A8B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_CheckForScheduledRequest */

/* merge_units: begin cGenInfoObject_NextFrame */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern void cGenInfoObject_CheckForScheduledRequest(void);

void cGenInfoObject_NextFrame(void) {
    cGenInfoObject_CheckForScheduledRequest();
}
static inline void merge_flush_cGenInfoObject_NextFrame(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_NextFrame */

/* merge_units: begin func_0043AA40 */
#pragma push /* merge_units */
#ifndef E43AA40_DEFINED
#define E43AA40_DEFINED
typedef struct E43AA40 { int id; unsigned char flags; char pad[3]; } E43AA40;
extern E43AA40 *D_00583888;
#endif
int NetGetMyClientIndex(int *, int);
static inline int Get43AA40(int a) {
    if (g_IsMultiplayer != 0) {
        if (D_00494178 == -1) {
            NetGetMyClientIndex(&D_00494178, a);
        }
        return D_00494178;
    }
    return 0;
}
int cGenInfoObject_IsOwner(int d0, int *arg1) {
    E43AA40 *e;
    E43AA40 *t = D_00583888;
    int key = *arg1;
    int v;
    if (t != 0) {
        int i = 0;
        E43AA40 *p = t;
        do {
            if (key == p->id) { e = &t[i]; goto found; }
            i++;
            p++;
        } while (i != 0x37);
    }
    e = 0;
found:
    if (e != 0) {
        v = Get43AA40(D_005721A8);
        return (e->flags & 0xF) == v;
    }
    return 0;
}
static inline void merge_flush_func_0043AA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043AA40 */

/* merge_units: begin func_0043AB20 */
#pragma push /* merge_units */
#ifndef E43AA40_DEFINED

#endif
typedef E43AA40 E43AB20;
int cGenInfoObject_HasOwner(int d0, int *arg1) {
    E43AB20 *e;
    E43AB20 *t = D_00583888;
    int key = *arg1;
    if (t != 0) {
        int i = 0;
        E43AB20 *p = t;
        do {
            if (key == p->id) { e = &t[i]; goto found; }
            i++;
            p++;
        } while (i != 0x37);
    }
    e = 0;
found:
    if (e != 0) {
        return (e->flags & 0xF) != 0xF;
    }
    return 0;
}
static inline void merge_flush_func_0043AB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043AB20 */

/* merge_units: begin func_0043ABA0 */
#pragma push /* merge_units */
#include "types.h"
#include "net_local_id.h"
typedef E43AA40 Ent_ABA0;
typedef struct OwnerBits { int id; unsigned char lo : 4; unsigned char hi : 4; char pad[3]; } OwnerBits;
static inline Ent_ABA0* Find_ABA0(int k)
{
    Ent_ABA0* t = D_00583888;
    if (t) {
        int i;
        for (i = 0; i != 0x37; i++)
            if (k == t[i].id) return &t[i];
    }
    return 0;
}
#pragma inline_depth(10)
static inline int Resolve_ABA0(int i)
{
    if (i == -1) return NetLocalId();
    return i;
}
int cGenInfoObject_IsActive(void* self, int* key, int idx)
{
    Ent_ABA0* e;
    if (idx > 4) return 0;
    e = Find_ABA0(*key);
    if (e) {
        idx = Resolve_ABA0(idx);
        return (((OwnerBits*)e)->hi & (1 << idx)) != 0;
    }
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0043ABA0 */

/* merge_units: begin cGenInfoObject_SetDirty */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int D_00583888;
#endif /* merge_units */
#define D_00583888 (*(int*)&D_00583888) /* merge_units */

extern unsigned char D_005838A0[];
/* Mark slot `index` as set while the feature flag is enabled. */
void cGenInfoObject_SetDirty(int unused, int index)
{
    if (D_00583888) {
        D_005838A0[index] = 1;
    }
}
#undef D_00583888 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_SetDirty */

/* merge_units: begin func_0043ACE0 */
#pragma push /* merge_units */
/* cGenInfoObject_Clear: GenInfoObject teardown (free buffer, free+erase 2 lists, free tree values, std_tree_pair_tGenInfoPtr_value_compare_clear).
 * mw38 MATCH. Slot layout keys: b1/tb declared just before their loops (guards then interleave),
 * erase triples as a level-1 inline, begin/end calls as level-2 inlines (temps allocated breadth-first
 * after main locals), loop-2 iterator "LIt2 it2 __attribute__((aligned(8)))" (pushed to the lowest slot).
 * UNDEF __dl__FPv from the LIt dtor is the usual benign one. */
#pragma cplusplus on
#include "alloc_guard.h"

struct LNode { LNode* prev; LNode* next; void* data; };
struct LIt { LNode* p; __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~LIt() {} };
struct LIt2 { LNode* p; };
struct TNode { char pad[0xC]; void* data; };
struct TIt { TNode* node; TIt() {} };

extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, void* list, LNode** first, LNode** last);
LIt std_list_deleter_voidPtr_begin_void(void* list);
namespace mu_func_0043ACE0 { extern "C" LIt std_list_tGenInfoPtr_begin(void* list); } /* merge_units */
LIt std_list_tGenInfoPtr_end(void* list);
void std_list_tGenInfoPtr_generic_iterator_ctor(LIt* out, const LIt& in);
void cLListIterator_tGenInfoPtr_ctor(LIt* out, const LIt& in);
void std_tree_pair_tGenInfoPtr_value_compare_begin(TIt* out, void* tree);
TIt std_map_tGenInfoPtr_bool_end(void* tree);
void cAssocArray_tGenInfoPtr_bool_Iterator_ctor(TIt* out, const TIt& in);
void std_red_black_tree_1_increment(TIt* it);
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* tree);
extern char D_004BFD60[];
#if 0 /* merge_units */
extern void* D_00583888;
#endif /* merge_units */
#define D_00583888 (*(void **)&D_00583888) /* merge_units */

extern unsigned char D_00583880;
extern unsigned char D_00583890;
extern int D_00583898;
#define D_005838B8 ((char*)&D_005838B8) /* merge_units */
extern char D_005838BC[];
extern LNode* D_005838C0;
#define D_005838D8 ((char*)&D_005838D8) /* merge_units */
extern char D_005838DC[];
extern LNode* D_005838E0;
#define D_00583900 ((char*)&D_00583900) /* merge_units */
#if 0 /* merge_units */
extern unsigned char D_005838A0;
#endif /* merge_units */
#define D_005838A0 (*(unsigned char*)&D_005838A0) /* merge_units */

extern unsigned char D_005838A1;
extern unsigned char D_005838A2;
extern unsigned char D_005838A3;
}

static inline void LB1(LIt* o, void* L) { std_list_tGenInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(L)); }
static inline void LB2(LIt* o, void* L) { cLListIterator_tGenInfoPtr_ctor(o, mu_func_0043ACE0::std_list_tGenInfoPtr_begin(L)); }
static inline void LE(LIt* o, void* L) { cLListIterator_tGenInfoPtr_ctor(o, std_list_tGenInfoPtr_end(L)); }
static inline void TE(TIt* o, void* T) { cAssocArray_tGenInfoPtr_bool_Iterator_ctor(o, std_map_tGenInfoPtr_bool_end(T)); }
static inline void LB1x(LIt* o, void* L) { LB1(o, L); }
static inline void LB2x(LIt* o, void* L) { LB2(o, L); }
static inline void LEx(LIt* o, void* L) { LE(o, L); }
static inline void TEx(TIt* o, void* T) { TE(o, T); }
static inline void Erase(void* L, void* LH, LNode* LF) { int res; LNode* first; LNode* last; last = (LNode*)LH; first = LF; std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, L, &first, &last); }
static inline unsigned char Ne(TIt* a, TIt* b) { return !(a->node == b->node); }

extern "C" void cGenInfoObject_Clear(void* self)
{
    LIt it1;
    TIt it;
    LIt end1;
    LIt2 b2, end2;
    TIt tend;

    if (D_00583888 && !D_00583880) {
        void* p = D_00583888;
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004BFD60, 0x2B);
    }
    D_00583880 = 0;
    D_00583888 = 0;
    D_00497578 = (void*)-1;
    D_00583890 = 0;
    D_00583898 = 0;
    D_00583910 = 0;
    LIt b1;
    LB1x(&b1, D_005838B8);
    it1 = b1;
    while (LEx(&end1, D_005838B8), it1.p != end1.p) {
        void* e = (*(LNode* volatile*)&it1.p)->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFD60, 0x38);
        }
        it1.p = it1.p->next;
    }
    Erase(D_005838B8, D_005838BC, D_005838C0);
    LB2x((LIt*)&b2, D_005838D8);
    {
        LIt2 it2 __attribute__((aligned(8))) = b2;
        while (LEx((LIt*)&end2, D_005838D8), it2.p != end2.p) {
            void* e = it2.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFD60, 0x41);
            }
            it2.p = it2.p->next;
        }
    }
    Erase(D_005838D8, D_005838DC, D_005838E0);
    TIt tb;
    std_tree_pair_tGenInfoPtr_value_compare_begin(&tb, D_00583900);
    it = tb;
    while (TEx(&tend, D_00583900), Ne(&it, &tend)) {
        void* e = it.node->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFD60, 0x4C);
        }
        std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_tGenInfoPtr_value_compare_clear(D_00583900);
    D_005838A0 = 0;
    D_005838A1 = 0;
    D_005838A2 = 0;
    D_005838A3 = 0;
}
#undef D_00583888 /* merge_units */
#undef D_005838A0 /* merge_units */
#pragma pop /* merge_units */
#undef D_005838B8 /* merge_units */
#undef D_005838D8 /* merge_units */
#undef D_00583900 /* merge_units */
/* merge_units: end func_0043ACE0 */

/* merge_units: begin func_0043B180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int cGenInfoObject_Setup(void);
#if 0 /* merge_units */
extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node);     /* frees a subtree */
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_tGenInfoPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */



void std_list_tGenInfoPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

int cGenInfoObject_ctor(int a0) {
    cGenInfoObject_Setup();
    return a0;
}

/* clear(): frees all nodes and resets the map to empty. */
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* tree) {
    Map* m = (Map*)tree;
    extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node); /* merge_units */
    int root = m->head;

    if (root != 0) {
        std_tree_pair_tGenInfoPtr_value_compare_destroy(m, root);
        m->count = 0;
        m->head = 0;
        m->hp = &m->head;
    }
}
static inline void merge_flush_func_0043B180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B180 */

/* merge_units: begin func_0043B200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BFDB0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_tGenInfoPtr_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B200 */

/* merge_units: begin func_0043B340 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_unique_u32.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_erase3.h"
#pragma pop

#pragma cplusplus on

extern "C" {
static const unsigned int dat_00497590[2] = { 0x1, 0x0 };
static const unsigned int dat_00497598[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
#endif /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node; /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree; /* merge_units */
struct TIValueIB; /* merge_units */
std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree* tree, std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* parent, int left, int first, const TIValueIB* src); /* merge_units */
namespace mu_func_0043B340 { extern "C" TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v); } /* merge_units */
#define std_tree_pair_tGenInfoPtr_value_compare_insert_node_at mu_func_0043B340::std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */

}
extern "C" void std_tree_pair_tGenInfoPtr_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
{
    bool left = true;
    bool first = left;
    TUNode* y = 0;
    TUNode* parent = (TUNode*)&t->root;
    TUNode* x = t->root;
    while (x) {
        parent = x;
        if (*v < x->key) {
            x = x->left;
            left = true;
        } else {
            y = x;
            x = x->right;
            left = false;
            first = false;
        }
    }
    if (!y || y->key < *v) {
        ret->it = std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00497590);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00497598);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_0043B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B340 */

/* merge_units: begin func_0043B410 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_tGenInfoPtr_value_compare_destroy, 0xC, std_tree_pair_tGenInfoPtr_value_compare_alloc, std_tree_pair_tGenInfoPtr_value_compare_node_alloc, cAllocator_pair_tGenInfoPtr_destroy, cAllocator_node_deallocate_nodeP_uint_18, opDelete_nodeP_int_bool_charP_etc_18, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B410 */

/* merge_units: begin func_0043B6F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_v8.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "guarded_release.h"
#pragma pop

#pragma cplusplus on

struct TIValueIB { int a; unsigned char b; };

extern "C" {
char D_004BFD80[] = "tree::insert length error\n";
}
extern "C" {
char D_004BFDA0[] = "allocator.hh";
}
DEFINE_TREE_INSERT_V8(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at, TIValueIB, D_004BFD80, D_004BFDA0, 0x5C, std_red_black_tree_1_balance_insert)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043B6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B6F0 */

/* merge_units: begin func_0043B860 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
struct TENode;
namespace mu_func_0043B860 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_18(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_18 mu_func_0043B860::opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
static inline void merge_flush_func_0043B860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B860 */
