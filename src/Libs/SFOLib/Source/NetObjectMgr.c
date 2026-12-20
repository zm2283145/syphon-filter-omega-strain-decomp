/*
 * Libs/SFOLib/Source/NetObjectMgr: 5 files, 0042CF30-0042D300
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0042CF30 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Preserve the single clock sample and recomputed object-ID addresses. */
#pragma opt_common_subs off
#pragma opt_propagation off

#include "net_transfer_types.h"
#include "network_admission.h"

extern "C" {
extern RbTree D_00582720;
#if 0 /* merge_units */
void std_map_cString_cConsCommandPtr_begin(TransferTimerIterator* result, RbTree* tree);
#endif /* merge_units */
void std_map_cString_cConsCommandPtr_begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042CF30 { extern "C" void std_map_cString_cConsCommandPtr_begin(TransferTimerIterator* result, RbTree* tree); } /* merge_units */
#define std_map_cString_cConsCommandPtr_begin mu_func_0042CF30::std_map_cString_cConsCommandPtr_begin /* merge_units */


#if 0 /* merge_units */
TransferTimerIterator std_map_cString_cConsCommandPtr_end_void_2(RbTree* tree);
#endif /* merge_units */
void std_map_cString_cConsCommandPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042CF30 { extern "C" TransferTimerIterator std_map_cString_cConsCommandPtr_end_void_2(RbTree* tree); } /* merge_units */
#define std_map_cString_cConsCommandPtr_end_void_2 mu_func_0042CF30::std_map_cString_cConsCommandPtr_end_void_2 /* merge_units */


#if 0 /* merge_units */
void cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(TransferTimerIterator* result, const TransferTimerIterator& source);
#endif /* merge_units */
Word* cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042CF30 { extern "C" void cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(TransferTimerIterator* result, const TransferTimerIterator& source); } /* merge_units */
#define cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor mu_func_0042CF30::cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor /* merge_units */


void std_red_black_tree_1_increment(TransferTimerIterator* position);
void cNPCInfoObject_ctor(int* shared);
void* cNPCInfoObject_dtor(void* shared, short flags);
cGOBJ* nGobjManager_LookupGOBJ_cObjectIdR(const GobjId* id);
int cNPCInfoObject_GetOwner_uint(int* shared, unsigned int id);
void cNPCInfoObject_SetOwner_cObjectIdR_int(int* shared, const GobjId* id, int peer);
void cNPCInfoObject_SetOwnerState(int* shared, const GobjId* id, int peer);
void cNetObjectMgr_AddDeactivate(cGOBJ* object, int previousPeer, int nextPeer);
void std_tree_pair_int_value_compare_erase_tree_5(RbTree* tree, TransferTimerIterator* position);
}

/* Expire transfer timers and retry ownership through the saved owner. */
extern "C" void cNetObjectMgr_ProcessTransferTimers(void)
{
    TransferTimerIterator position;
    int shared;
    GobjId key;
    TransferTimerIterator end;
    TransferTimerIterator begin;
    std_map_cString_cConsCommandPtr_begin(&begin, &D_00582720);
    position.node = begin.node;
    unsigned int now = retry_threshold();
    cNPCInfoObject_ctor(&shared);
    TransferTimerNode* node;
    while (cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(&end, std_map_cString_cConsCommandPtr_end_void_2(&D_00582720)),
           node = position.node, (node == end.node) ^ 1) {
        std_red_black_tree_1_increment(&position);
        if (node->deadline < now) {
            key.word = node->id.word;
            cGOBJ* object = nGobjManager_LookupGOBJ_cObjectIdR(&key);
            if (object) {
                int peer = cNPCInfoObject_GetOwner_uint(&shared, node->id.word);
                cNPCInfoObject_SetOwner_cObjectIdR_int(&shared, &((GobjEntry*)object)->id, -1);
                cNPCInfoObject_SetOwnerState(&shared, &((GobjEntry*)object)->id, 0);
                if (peer >= 0)
                    cNetObjectMgr_AddDeactivate(object, 0, peer);
            }
            TransferTimerIterator erased;
            erased.node = node;
            std_tree_pair_int_value_compare_erase_tree_5(&D_00582720, &erased);
        }
    }
    cNPCInfoObject_dtor(&shared, -1);
}
#undef std_map_cString_cConsCommandPtr_begin /* merge_units */
#undef std_map_cString_cConsCommandPtr_end_void_2 /* merge_units */
#undef cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor /* merge_units */
static inline void merge_flush_func_0042CF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CF30 */

/* merge_units: begin cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

/* Iterator copy-assignment. */
Word* cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_map_cString_cConsCommandPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* begin(): iterator at the leftmost node. */
void std_map_cString_cConsCommandPtr_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor */

/* merge_units: begin func_0042D110 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void std_tree_pair_int_value_compare_find_uintR_3(TransferTimerIterator* result, RbTree* tree, const GobjId* id);
#if 0 /* merge_units */
void std_map_cString_cConsCommandPtr_end_void_2(TransferTimerIterator* result, RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042D110 { extern "C" void std_map_cString_cConsCommandPtr_end_void_2(TransferTimerIterator* result, RbTree* tree); } /* merge_units */
#define std_map_cString_cConsCommandPtr_end_void_2 mu_func_0042D110::std_map_cString_cConsCommandPtr_end_void_2 /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(TransferTimerIterator* result, const TransferTimerIterator* source);
#endif /* merge_units */
namespace mu_func_0042D110 { extern "C" void cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(TransferTimerIterator* result, const TransferTimerIterator* source); } /* merge_units */
#define cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor mu_func_0042D110::cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor /* merge_units */


void std_tree_pair_int_value_compare_insert_one_pairR_4(TransferInsertResult* result, RbTree* tree, const TransferTimerValue* value);
void printf(char* format, ...);
}

/* Remove an existing transfer timer after logging its object ID. */
extern "C" int NetObjectMgr_RemoveTransferTimer(const GobjId* id)
{
    GobjId key;
    TransferTimerIterator end;
    TransferTimerIterator found;
    TransferTimerIterator position;
    TransferTimerIterator rawEnd;
    key.word = id->word;
    std_tree_pair_int_value_compare_find_uintR_3(&found, &D_00582720, &key);
    TransferTimerNode* node = found.node;
    printf("RemoveTransferTimer timer for %.8X\n", id->word);
    std_map_cString_cConsCommandPtr_end_void_2(&rawEnd, &D_00582720);
    cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(&end, &rawEnd);
    if ((node == end.node) ^ 1) {
        position.node = node;
        std_tree_pair_int_value_compare_erase_tree_5(&D_00582720, &position);
    }
}

/* Insert or refresh the object's timer using the same software-clock conversion. */
extern "C" void NetObjectMgr_AddTransferTimer(const GobjId* id)
{
    GobjId key;
    TransferTimerIterator end;
    TransferTimerIterator found;
    TransferTimerIterator rawEnd;
    TransferInsertResult result;
    TransferTimerValue value;
    key.word = id->word;
    std_tree_pair_int_value_compare_find_uintR_3(&found, &D_00582720, &key);
    TransferTimerNode* node = found.node;
    printf("Adding transfer timer for %.8X\n", id->word);
    std_map_cString_cConsCommandPtr_end_void_2(&rawEnd, &D_00582720);
    cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor(&end, &rawEnd);
    if (node == end.node) {
        value.id.word = id->word;
        value.deadline = retry_threshold() + 45000;
        std_tree_pair_int_value_compare_insert_one_pairR_4(&result, &D_00582720, &value);
    } else {
        node->deadline = retry_threshold() + 45000;
    }
}
#undef std_map_cString_cConsCommandPtr_end_void_2 /* merge_units */
#undef cAssocArray_cString_cConsCommandPtr_ConstIterator_ctor /* merge_units */
static inline void merge_flush_func_0042D110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D110 */

/* merge_units: begin NetObjectMgr_RemoveTransferTimer_42D300 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int NetObjectMgr_RemoveTransferTimer(int);
#endif /* merge_units */


int NetObjectMgr_RemoveTransferTimer_42D300(int a0) { extern int NetObjectMgr_RemoveTransferTimer(int); /* merge_units */
    return NetObjectMgr_RemoveTransferTimer(a0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042D300(void) {}
#pragma pop /* merge_units */
/* merge_units: end NetObjectMgr_RemoveTransferTimer_42D300 */

/* merge_units: begin func_0042D310 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Obj {
    virtual void v00();
    virtual int GetValue(); /* +0xC */
};

typedef struct Pair { int key; int value; } Pair;

typedef struct InsertResult { void* it; unsigned char inserted; } InsertResult;

extern char D_005826E0[];
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(InsertResult* out, void* map, Pair* p);

/* Inserts the pair (self key, value from obj virtual +0xC) into the D_005826E0 map. */
extern "C" void cNetObjectMgr_AddCopyMsg(int* self, Obj* obj)
{
    InsertResult result;
    Pair p;
    int value = obj->GetValue();
    p.key = *self;
    p.value = value;
    std_tree_pair_int_value_compare_insert_one_pairR_5(&result, D_005826E0, &p);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042D310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D310 */
