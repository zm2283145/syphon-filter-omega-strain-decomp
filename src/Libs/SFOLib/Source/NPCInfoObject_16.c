/*
 * Libs/SFOLib/Source/NPCInfoObject: 11 files, 004361C0-004372F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004361C0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct NpcInfoRec { int key; unsigned char b4; unsigned char state; unsigned char a6[4]; unsigned char aA[4]; } NpcInfoRec;
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo1;
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo2;
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo3;
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo4;
extern NpcInfoRec* cNPCInfoObject_m_NpcInfo5;
extern int cNPCInfoObject_DMEInstanceID1;
extern int cNPCInfoObject_DMEInstanceID2;
extern int cNPCInfoObject_DMEInstanceID3;
extern int cNPCInfoObject_DMEInstanceID4;
extern int cNPCInfoObject_DMEInstanceID5;

static inline int Eq_61C0(int* a, int* b) { return *a == *b; }
NpcInfoRec* cNPCInfoObject_Find(int* key, int* out)
{
    int i;
    for (i = 0; i != 29; i++) {
        if (cNPCInfoObject_m_NpcInfo1 && Eq_61C0(&cNPCInfoObject_m_NpcInfo1[i].key, key)) {
            if (out) *out = cNPCInfoObject_DMEInstanceID1;
            return &cNPCInfoObject_m_NpcInfo1[i];
        }
        if (cNPCInfoObject_m_NpcInfo2 && Eq_61C0(&cNPCInfoObject_m_NpcInfo2[i].key, key)) {
            if (out) *out = cNPCInfoObject_DMEInstanceID2;
            return &cNPCInfoObject_m_NpcInfo2[i];
        }
        if (cNPCInfoObject_m_NpcInfo3 && Eq_61C0(&cNPCInfoObject_m_NpcInfo3[i].key, key)) {
            if (out) *out = cNPCInfoObject_DMEInstanceID3;
            return &cNPCInfoObject_m_NpcInfo3[i];
        }
        if (cNPCInfoObject_m_NpcInfo4 && Eq_61C0(&cNPCInfoObject_m_NpcInfo4[i].key, key)) {
            if (out) *out = cNPCInfoObject_DMEInstanceID4;
            return &cNPCInfoObject_m_NpcInfo4[i];
        }
        if (cNPCInfoObject_m_NpcInfo5 && Eq_61C0(&cNPCInfoObject_m_NpcInfo5[i].key, key)) {
            if (out) *out = cNPCInfoObject_DMEInstanceID5;
            return &cNPCInfoObject_m_NpcInfo5[i];
        }
    }
    if (out) *out = -1;
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_004361C0 */

/* merge_units: begin func_00436380 */
#pragma push /* merge_units */
/* cNPCInfoObject_Clear: teardown of five object lists and one tree (free every element, erase/clear),
 * then reset of the module globals. Shape follows the matched cGenInfoObject_Clear (GenInfoObject). */
#pragma cplusplus on
#include "alloc_guard.h"

struct LNode { LNode* prev; LNode* next; void* data; };
struct LIt { LNode* p; LIt() {} explicit LIt(LNode* n) : p(n) {} __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~LIt() {} };
struct LIt2 { LNode* p; };
/* One list iterator shared by all five list loops. As a union its copies are block moves, so it stays in
 * memory; MW splits it into one live range per loop and gives loops 2-5 their own slots at the frame bottom. */
union LItU { LNode* p; };
struct TNode { char pad[0xC]; void* data; };
struct TIt { TNode* node; TIt() {} };

extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, void* list, LNode** first, LNode** last);
LIt std_list_deleter_voidPtr_begin_void(void* list);
void std_list_tNPCInfoPtr_generic_iterator_ctor(LIt* out, const LIt& in);
LIt std_list_tNPCInfoPtr_end(void* list);
void cLListIterator_tNPCInfoPtr_ctor(LIt* out, const LIt& in);
LIt std_list_tNPCInfoPtr_begin(void* list);
void std_tree_pair_tNPCInfoPtr_value_compare_begin(TIt* out, void* tree);
TIt std_map_tNPCInfoPtr_bool_end(void* tree);
void cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(TIt* out, const TIt& in);
void std_red_black_tree_1_increment(TIt* it);
void std_tree_pair_tNPCInfoPtr_value_compare_clear(void* tree);
void cNPCInfoObject_DestroyNPCInfoStruct(void* self);
extern char D_004BFCA0[];
extern char D_00582AB0[];
extern char D_00582AB4[];
extern LNode* D_00582AB8;
extern char D_00582AD0[];
extern char D_00582AD4[];
extern LNode* D_00582AD8;
extern char D_00582AF0[];
extern char D_00582AF4[];
extern LNode* D_00582AF8;
extern char D_00582B10[];
extern char D_00582B14[];
extern LNode* D_00582B18;
extern char D_00582B30[];
extern char D_00582B34[];
extern LNode* D_00582B38;
extern char D_00582B50[];
extern unsigned char cNPCInfoObject_m_bCreated;
extern unsigned char cNPCInfoObject_m_bCreateNetVersion;
extern unsigned char D_00582788;
extern unsigned char D_00582790;
extern unsigned char D_00582798;
#if 0 /* merge_units */
extern int cNPCInfoObject_m_NpcInfo1;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo1 (*(int*)&cNPCInfoObject_m_NpcInfo1) /* merge_units */

#if 0 /* merge_units */
extern int cNPCInfoObject_m_NpcInfo2;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo2 (*(int*)&cNPCInfoObject_m_NpcInfo2) /* merge_units */

#if 0 /* merge_units */
extern int cNPCInfoObject_m_NpcInfo3;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo3 (*(int*)&cNPCInfoObject_m_NpcInfo3) /* merge_units */

#if 0 /* merge_units */
extern int cNPCInfoObject_m_NpcInfo4;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo4 (*(int*)&cNPCInfoObject_m_NpcInfo4) /* merge_units */

#if 0 /* merge_units */
extern int cNPCInfoObject_m_NpcInfo5;
#endif /* merge_units */
#define cNPCInfoObject_m_NpcInfo5 (*(int*)&cNPCInfoObject_m_NpcInfo5) /* merge_units */

extern int D_00582B60;
extern int D_00582B68;
extern int D_00582B70;
extern int D_00582B78;
extern int D_00582B80;
}

static inline void LB1(LIt* o, void* L) { std_list_tNPCInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(L)); }
static inline void LB2(LIt* o, void* L) { cLListIterator_tNPCInfoPtr_ctor(o, std_list_tNPCInfoPtr_begin(L)); }
static inline void LE(LIt* o, void* L) { cLListIterator_tNPCInfoPtr_ctor(o, std_list_tNPCInfoPtr_end(L)); }
static inline void TE(TIt* o, void* T) { cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(o, std_map_tNPCInfoPtr_bool_end(T)); }
static inline void LB1x(LIt* o, void* L) { LB1(o, L); }
static inline void LB2x(LIt* o, void* L) { LB2(o, L); }
static inline void LEx(LIt* o, void* L) { LE(o, L); }
static inline void TEx(TIt* o, void* T) { TE(o, T); }
static inline void Erase(void* L, void* LH, LNode* LF) { int res; LNode* first; LNode* last; last = (LNode*)LH; first = LF; std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, L, &first, &last); }
static inline unsigned char Ne(TIt* a, TIt* b) { return !(a->node == b->node); }

extern "C" void cNPCInfoObject_Clear(void* self)
{
    LItU itx;
    TIt it;
    LIt end1;
    LIt2 bB, endB, bC, endC;
    TIt tend;
    LIt2 bE, endE, bF, endF;

    LIt b1;
    LB1x(&b1, D_00582AB0);
    itx.p = b1.p;
    while (LEx(&end1, D_00582AB0), itx.p != end1.p) {
        void* e = itx.p->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFCA0, 0x7B);
        }
        itx.p = itx.p->next;
    }
    Erase(D_00582AB0, D_00582AB4, D_00582AB8);
    LB2x((LIt*)&bB, D_00582AD0);
    {
        itx = *(LItU*)&bB;
        while (LEx((LIt*)&endB, D_00582AD0), itx.p != endB.p) {
            void* e = itx.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFCA0, 0x86);
            }
            itx.p = itx.p->next;
        }
    }
    Erase(D_00582AD0, D_00582AD4, D_00582AD8);
    LB2x((LIt*)&bC, D_00582AF0);
    {
        itx = *(LItU*)&bC;
        while (LEx((LIt*)&endC, D_00582AF0), itx.p != endC.p) {
            void* e = itx.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFCA0, 0x91);
            }
            itx.p = itx.p->next;
        }
    }
    Erase(D_00582AF0, D_00582AF4, D_00582AF8);
    TIt tb;
    std_tree_pair_tNPCInfoPtr_value_compare_begin(&tb, D_00582B50);
    it = tb;
    while (TEx(&tend, D_00582B50), Ne(&it, &tend)) {
        void* e = it.node->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFCA0, 0x9C);
        }
        std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_tNPCInfoPtr_value_compare_clear(D_00582B50);
    LB2x((LIt*)&bE, D_00582B30);
    {
        itx = *(LItU*)&bE;
        while (LEx((LIt*)&endE, D_00582B30), itx.p != endE.p) {
            void* e = itx.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFCA0, 0xA7);
            }
            itx.p = itx.p->next;
        }
    }
    Erase(D_00582B30, D_00582B34, D_00582B38);
    LB2x((LIt*)&bF, D_00582B10);
    {
        itx = *(LItU*)&bF;
        while (LEx((LIt*)&endF, D_00582B10), itx.p != endF.p) {
            void* e = itx.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFCA0, 0xB1);
            }
            itx.p = itx.p->next;
        }
    }
    Erase(D_00582B10, D_00582B14, D_00582B18);
    if (cNPCInfoObject_m_bCreateNetVersion) {
        cNPCInfoObject_m_NpcInfo1 = 0;
        cNPCInfoObject_m_NpcInfo2 = 0;
        cNPCInfoObject_m_NpcInfo3 = 0;
        cNPCInfoObject_m_NpcInfo4 = 0;
        cNPCInfoObject_m_NpcInfo5 = 0;
    } else {
        cNPCInfoObject_DestroyNPCInfoStruct(self);
    }
    cNPCInfoObject_m_bCreated = 0;
    cNPCInfoObject_m_bCreateNetVersion = 0;
    D_00582788 = 0;
    D_00582790 = 0;
    D_00582798 = 0;
    D_00582B60 = 0;
    D_00582B68 = 0;
    D_00582B70 = 0;
    D_00582B78 = 0;
    D_00582B80 = 0;
}
#undef cNPCInfoObject_m_NpcInfo1 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo2 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo3 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo4 /* merge_units */
#undef cNPCInfoObject_m_NpcInfo5 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436380 */

/* merge_units: begin func_00436B90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "types.h"

#pragma cplusplus on
extern "C" LIt std_list_tNPCInfoPtr_begin(void* list) {
    return LIt((LNode*)((PtrVec*)list)->data);
}
static inline void merge_flush_func_00436B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436B90 */

/* merge_units: begin func_00436BA0 */
#pragma push /* merge_units */
extern int cNPCInfoObject_m_nRefCount;
extern void operator_delete(void* allocation);

/* Release a shared NPC node and optionally destroy it. */
int* cNPCInfoObject_dtor(int* node, short deleteFlag)
{
    if (node) {
        cNPCInfoObject_m_nRefCount--;
        if (deleteFlag > 0)
            operator_delete(node);
    }
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00436BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436BA0 */

/* merge_units: begin func_00436C00 */
#pragma push /* merge_units */
typedef struct NPCInfoObject NPCInfoObject;

extern unsigned char cNPCInfoObject_m_bCreated;
extern void cNPCInfoObject_Setup(NPCInfoObject* self);

/* Ensure shared NPC information is initialized and increment its user count. */
NPCInfoObject* cNPCInfoObject_ctor(NPCInfoObject* self) {
    if (cNPCInfoObject_m_bCreated == 0) {
        cNPCInfoObject_Setup(self);
    }
    cNPCInfoObject_m_nRefCount++;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00436C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C00 */

/* merge_units: begin func_00436C50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "npc_types.h"

#if 0 /* merge_units */
extern void std_tree_pair_tNPCInfoPtr_value_compare_destroy(Tree* t, int root);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_tNPCInfoPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */



/* Tree clear: frees the nodes under the root and resets to empty. */
void std_tree_pair_tNPCInfoPtr_value_compare_clear(void* tree) { extern void std_tree_pair_tNPCInfoPtr_value_compare_destroy(Tree* t, int root); /* merge_units */
    Tree* t = (Tree*)tree;
    if (t->header != 0) {
        std_tree_pair_tNPCInfoPtr_value_compare_destroy(t, t->header);
        t->unk0 = 0;
        t->header = 0;
        t->leftmost = &t->header;
    }
}
static inline void merge_flush_func_00436C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C50 */

/* merge_units: begin func_00436C90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BFD10[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_tNPCInfoPtr_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BFD10, 0x64)
static inline void merge_flush_func_00436C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C90 */

/* merge_units: begin func_00436DD0 */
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
static const unsigned int dat_00494220[2] = { 0x1, 0x0 };
static const unsigned int dat_00494228[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
TUNode* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
#endif /* merge_units */
struct std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node; /* merge_units */
struct std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Tree; /* merge_units */
struct TIValueIB; /* merge_units */
std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Tree* tree, std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node* parent, int left, int first, const TIValueIB* src); /* merge_units */
namespace mu_func_00436DD0 { extern "C" TUNode* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v); } /* merge_units */
#define std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at mu_func_00436DD0::std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at /* merge_units */

}
extern "C" void std_tree_pair_tNPCInfoPtr_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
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
        ret->it = std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00494220);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00494228);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_00436DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436DD0 */

/* merge_units: begin func_00436EA0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_tNPCInfoPtr_value_compare_destroy, 0xC, std_tree_pair_tNPCInfoPtr_value_compare_alloc, std_tree_pair_tNPCInfoPtr_value_compare_node_alloc, cAllocator_pair_tNPCInfoPtr_destroy, cAllocator_node_deallocate_nodeP_uint_17, opDelete_nodeP_int_bool_charP_etc_17, D_004BFD10, 0x64)
static inline void merge_flush_func_00436EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436EA0 */

/* merge_units: begin func_00437180 */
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
char D_004BFCE0[] = "tree::insert length error\n";
}
extern "C" {
char D_004BFD00[] = "allocator.hh";
}
DEFINE_TREE_INSERT_V8(std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at, TIValueIB, D_004BFCE0, D_004BFD00, 0x5C, std_red_black_tree_1_balance_insert)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00437180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437180 */

/* merge_units: begin func_004372F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
struct TENode;
namespace mu_func_004372F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_17(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_17 mu_func_004372F0::opDelete_nodeP_int_bool_charP_etc_17 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_17 /* merge_units */
static inline void merge_flush_func_004372F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004372F0 */
