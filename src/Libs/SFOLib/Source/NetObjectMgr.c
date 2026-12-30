/*
 * Libs/SFOLib/Source/NetObjectMgr: 45 files, 0042CF30-0042F2C0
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



#if 0 /* merge_units */
void std_red_black_tree_1_increment(TransferTimerIterator* position);
#endif /* merge_units */
void std_red_black_tree_1_increment(void* iterator); /* merge_units */
namespace mu_func_0042CF30 { extern "C" void std_red_black_tree_1_increment(TransferTimerIterator* position); } /* merge_units */
#define std_red_black_tree_1_increment mu_func_0042CF30::std_red_black_tree_1_increment /* merge_units */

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
#undef std_red_black_tree_1_increment /* merge_units */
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
#if 0 /* merge_units */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(InsertResult* out, void* map, Pair* p);
#endif /* merge_units */
struct PendingTransferInsertResult; /* merge_units */
struct PendingTransferValue; /* merge_units */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(PendingTransferInsertResult* result, RbTree* tree, const PendingTransferValue* value); /* merge_units */
namespace mu_func_0042D310 { extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(InsertResult* out, void* map, Pair* p); } /* merge_units */
#define std_tree_pair_int_value_compare_insert_one_pairR_5 mu_func_0042D310::std_tree_pair_int_value_compare_insert_one_pairR_5 /* merge_units */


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
#undef std_tree_pair_int_value_compare_insert_one_pairR_5 /* merge_units */
static inline void merge_flush_func_0042D310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D310 */

/* merge_units: begin func_0042D360 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "transfer_cleanup_types.h"
#include "alloc_guard.h"

extern "C" {
#if 0 /* merge_units */
extern RbTree D_005826E0;
#endif /* merge_units */
extern char D_005826E0 []; /* merge_units */
#define D_005826E0 (*(RbTree*)&D_005826E0) /* merge_units */

extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
void std_tree_pair_int_value_compare_find_uintR(PendingTransferIterator* result, RbTree* tree, const GobjId* id);
#if 0 /* merge_units */
PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree);
#endif /* merge_units */
void std_map_int_cMessagePtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042D360 { extern "C" PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_cMessagePtr_end mu_func_0042D360::std_map_int_cMessagePtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source);
#endif /* merge_units */
Word* cAssocArray_int_cMessagePtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042D360 { extern "C" void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source); } /* merge_units */
#define cAssocArray_int_cMessagePtr_Iterator_ctor mu_func_0042D360::cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, const PendingTransferIterator& position);
#endif /* merge_units */
void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, PendingTransferIterator* position); /* merge_units */
namespace mu_func_0042D360 { extern "C" void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, const PendingTransferIterator& position); } /* merge_units */
#define std_tree_pair_int_value_compare_erase_tree_6 mu_func_0042D360::std_tree_pair_int_value_compare_erase_tree_6 /* merge_units */

#if 0 /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, TransferMessage* message, int flags, short peer);
#endif /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, const void* notice, int flags, int peer); /* merge_units */
namespace mu_func_0042D360 { extern "C" int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, TransferMessage* message, int flags, short peer); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0042D360::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */


void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void cNetObjectMgr_TerrainActivation(cGOBJ* object);
}

static inline PendingTransferController* controller(cGOBJ* object)
{
    return (PendingTransferController*)object->attached;
}

static inline void release_message(TransferMessage* message, int line)
{
    message->~TransferMessage();
    cMemMan_Deallocate(0, message, "NetObjectMgr.cc", line);
}

static inline bool needs_transfer_update(cGOBJ* object)
{
    return object->unk2D != 0 && object->unk2C != 0 && !(object->unk2E != 0);
}

static inline int is_host(void)
{
    return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
}

static inline void assign_end(PendingTransferIterator* result, RbTree* tree)
{
    cAssocArray_int_cMessagePtr_Iterator_ctor(result, std_map_int_cMessagePtr_end(tree));
}

static inline void pending_end(PendingTransferIterator* result)
{
    assign_end(result, &D_005826E0);
}

static inline void erase_pending(PendingTransferNode* node)
{
    PendingTransferIterator position;
    position.node = node;
    std_tree_pair_int_value_compare_erase_tree_6(&D_005826E0, position);
}

/* Send queued or newly created transfer state, then update the object's transfer status. */
extern "C" void cNetObjectMgr_TransferRequest(const GobjId* id, int peer)
{
    int shared;
    GobjId key;
    PendingTransferIterator end;
    PendingTransferIterator found;
    cGOBJ* object = nGobjManager_LookupGOBJ_cObjectIdR(id);
    if (object && object->attached && controller(object)->is_ready()) {
        key.word = id->word;
        std_tree_pair_int_value_compare_find_uintR(&found, &D_005826E0, &key);
        PendingTransferNode* node = found.node;
        pending_end(&end);
        if ((node == end.node) ^ 1) {
            TransferMessage* message = node->message;
            cNetObj_SendMessage_int_cMessageR_int_int(id->word, message, 0, (short)peer);
            {
                AllocGuard guard;
                release_message(message, 0x202);
            }
            erase_pending(node);
        } else if (object && controller(object)->is_ready() &&
                   controller(object)->can_create_message()) {
            TransferMessage* message = controller(object)->create_message();
            if (message)
                cNetObj_SendMessage_int_cMessageR_int_int(id->word, message, 0, (short)peer);
            {
                AllocGuard guard;
                release_message(message, 0x211);
            }
        }
        if (needs_transfer_update(object)) {
            controller(object)->set_transferring(1);
            ((TransferObjectMethods*)object)->set_state(0);
            cNetObjectMgr_TerrainActivation(object);
        }
    } else {
        cNPCInfoObject_ctor(&shared);
        if (is_host()) {
            TransferMessage* message = controller(object)->create_message();
            if (message) {
                if (!(short)peer)
                    controller(object)->apply_message(message);
                else
                    cNetObj_SendMessage_int_cMessageR_int_int(id->word, message, 0, (short)peer);
            }
            {
                AllocGuard guard;
                release_message(message, 0x22F);
            }
        }
        cNPCInfoObject_dtor(&shared, -1);
    }
}
#undef D_005826E0 /* merge_units */
#undef std_map_int_cMessagePtr_end /* merge_units */
#undef cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */
#undef std_tree_pair_int_value_compare_erase_tree_6 /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_0042D360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D360 */

/* merge_units: begin func_0042D770 */
#pragma push /* merge_units */
/* Iterator copy-assignment. */
Word* cAssocArray_int_cMessagePtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_map_int_cMessagePtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0042D770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D770 */

/* merge_units: begin func_0042D790 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern RbTree D_00582700;
extern char D_00582730[];
extern char D_004BFB00[];
extern char D_004D9300[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void std_tree_pair_int_value_compare_insert_one_pairR_3(TransferReferenceInsertResult* result, RbTree* tree,
                   const TransferReferenceValue* value);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(TransferNotice* event, const void* descriptor);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* notice, void* descriptor); /* merge_units */
namespace mu_func_0042D790 { extern "C" void cMessage_ctor_cMessageNameR(TransferNotice* event, const void* descriptor); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0042D790::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(TransferNotice* event, cGOBJ* object, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
namespace mu_func_0042D790 { extern "C" void QueueMessage_cMessageR_cSystemP_int(TransferNotice* event, cGOBJ* object, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0042D790::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void* cMessage_dtor(void* event, short flags);
void std_tree_pair_int_value_compare_find_uintR_2(TransferReferenceIterator* result, RbTree* tree, const GobjId* id);
#if 0 /* merge_units */
TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree);
#endif /* merge_units */
void std_map_int_tNetActivateTerrainObjectPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042D790 { extern "C" TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_tNetActivateTerrainObjectPtr_end mu_func_0042D790::std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source);
#endif /* merge_units */
Word* cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042D790 { extern "C" void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source); } /* merge_units */
#define cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor mu_func_0042D790::cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */


void std_tree_pair_int_value_compare_erase_tree_4(RbTree* tree, TransferReferenceIterator* position);
}

static inline const GobjId& reference_id(cGOBJ* object, GobjId& invalid)
{
    if (object)
        return ((GobjEntry*)object)->id;
    invalid.word = -1;
    return invalid;
}

/* Register an object reference and send its notice unless the controller handles it. */
extern "C" void cNetObjectMgr_TerrainActivation(cGOBJ* object)
{
    TransferReferenceInsertResult result;
    TransferReferenceValue value;
    TransferNotice notice;
    if (!((TransferObjectMethods*)object)->is_registered()) {
        TransferReference* reference;
        {
            AllocGuard guard;
            reference = (TransferReference*)cMemMan_Allocate(0, sizeof(TransferReference), D_004BFB00, 0x1BA);
        }
        GobjId invalid;
        if (reference) {
            reference->id.word = -1;
            reference->object = object;
            reference->id.word = reference_id(object, invalid).word;
        }
        value.id.word = ((GobjEntry*)object)->id.word;
        value.reference = reference;
        std_tree_pair_int_value_compare_insert_one_pairR_3(&result, &D_00582700, &value);
        bool handled = false;
        if (object->attached && ((TransferController*)object->attached)->manages_transfer())
            handled = true;
        if (!handled) {
            cMessage_ctor_cMessageNameR(&notice, D_00582730);
            notice.vtable = D_004D9300;
            notice.enabled = 1;
            notice.action = 2;
            QueueMessage_cMessageR_cSystemP_int(&notice, object, 1);
            notice.vtable = D_004D9300;
            cMessage_dtor(&notice, 0);
        }
    }
}

/* Release a registered object reference and erase its map entry. */
extern "C" void cNetObjectMgr_RemoveFromTerrainActivation(cGOBJ* object)
{
    GobjId key;
    TransferReferenceIterator end;
    TransferReferenceIterator found;
    key.word = ((GobjEntry*)object)->id.word;
    std_tree_pair_int_value_compare_find_uintR_2(&found, &D_00582700, &key);
    TransferReferenceNode* node = found.node;
    cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(&end, std_map_int_tNetActivateTerrainObjectPtr_end(&D_00582700));
    if ((node == end.node) ^ 1) {
        TransferReference* reference = node->reference;
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, reference, D_004BFB00, 0x1A7);
        }
        TransferReferenceIterator position;
        position.node = node;
        std_tree_pair_int_value_compare_erase_tree_4(&D_00582700, &position);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0042D790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D790 */

/* merge_units: begin func_0042DA10 */
#pragma push /* merge_units */
/* Iterator copy-assignment. */
Word* cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_map_int_tNetActivateTerrainObjectPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0042DA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042DA10 */

/* merge_units: begin func_0042DA30 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Retail recomputes member addresses rather than keeping one across callbacks. */
#pragma opt_common_subs off

#include "transfer_ownership_types.h"

extern "C" {
extern RbTree D_005826A0;
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
extern char D_00582770[];
extern char cDeactivateMsg_mName[];
extern "C" void cMessage_getSOBJClassId();
extern "C" void cNetTransferMsg_Clone();
extern "C" void cNetTransferMsg_Pack();
extern void * const D_004E0F20[];
extern char cDeactivateMsg_vtable[];
void std_tree_pair_int_value_compare_find_intR_3(TransferObjectIterator* result, RbTree* tree, const GobjId* id);
#if 0 /* merge_units */
void std_map_int_tNetObjectPtr_end(TransferObjectIterator* result, RbTree* tree);
#endif /* merge_units */
void std_map_int_tNetObjectPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042DA30 { extern "C" void std_map_int_tNetObjectPtr_end(TransferObjectIterator* result, RbTree* tree); } /* merge_units */
#define std_map_int_tNetObjectPtr_end mu_func_0042DA30::std_map_int_tNetObjectPtr_end /* merge_units */



#if 0 /* merge_units */
TransferObjectIterator* cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result,
                                    const TransferObjectIterator* source);
#endif /* merge_units */
Word* cAssocArray_int_tNetObjectPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042DA30 { extern "C" TransferObjectIterator* cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator* source); } /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042DA30::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */


int cNPCInfoObject_GetOwner_cObjectIdR(int* shared, const GobjId* id);
int cNPCInfoObject_GetPrevOwner(int* shared, const GobjId* id);
int NetGetMyClientIndex(int* id, int session);
int cNetObj_GetPlayer(int peer);
void cMessage_ctor_cMessageNameR(void* notice, void* descriptor);
void* cMessage_dtor(void* notice, short flags);
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, const void* notice, int flags, int peer);
void NetObjectMgr_AddTransferTimer(const GobjId* id);
void cNetObjectMgr_TransferRequest(const GobjId* id, int peer);
void cDeactivateMsg_SendDeactivated(TransferReleaseNotice* notice, unsigned int id, int peer);
void cNetObjectMgr_RemoveFromTerrainActivation(cGOBJ* object);
void operator_delete(void* allocation);
}

static inline const GobjId* object_id(cGOBJ* object)
{
    return &((GobjEntry*)object)->id;
}

static inline int current_peer(void)
{
    int session = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}

static inline void request_transfer(cGOBJ* object, int peer, int owner)
{
    TransferRequestNotice notice;
    cMessage_ctor_cMessageNameR(&notice, D_00582770);
    notice.vtable = ((char*)D_004E0F20);
    notice.id.word = object_id(object)->word;
    notice.peer = peer;
    notice.flags = 0x40;
    cNetObj_SendMessage_int_cMessageR_int_int(object_id(object)->word, &notice, 0, owner);
    NetObjectMgr_AddTransferTimer(object_id(object));
    notice.vtable = ((char*)D_004E0F20);
    cMessage_dtor(&notice, 0);
}

static inline void request_release(cGOBJ* object, int peer)
{
    TransferReleaseNotice notice;
    cMessage_ctor_cMessageNameR(&notice, cDeactivateMsg_mName);
    notice.vtable = cDeactivateMsg_vtable;
    cDeactivateMsg_SendDeactivated(&notice, object_id(object)->word, peer);
    notice.vtable = cDeactivateMsg_vtable;
    cMessage_dtor(&notice, 0);
}

/* Route ownership changes through the current peer or the object's local callbacks. */
extern "C" void cNetObjectMgr_AddDeactivate(cGOBJ* object, int previousPeer, int nextPeer)
{
    int shared;
    GobjId key;
    TransferObjectIterator end;
    TransferObjectIterator found;
    TransferObjectIterator rawEnd;
    key.word = object_id(object)->word;
    std_tree_pair_int_value_compare_find_intR_3(&found, &D_005826A0, &key);
    TransferObjectNode* node = found.node;
    cNPCInfoObject_ctor(&shared);
    std_map_int_tNetObjectPtr_end(&rawEnd, &D_005826A0);
    cAssocArray_int_tNetObjectPtr_Iterator_ctor(&end, &rawEnd);
    if ((node == end.node) ^ 1) {
        int owner = cNPCInfoObject_GetOwner_cObjectIdR(&shared, object_id(object));
        int previousOwner = cNPCInfoObject_GetPrevOwner(&shared, object_id(object));
        if (previousPeer == owner) {
            if (nextPeer >= 0) {
                if (is_host()) {
                    cNPCInfoObject_SetOwner_cObjectIdR_int(&shared, object_id(object), nextPeer);
                    if (owner != current_peer())
                        request_transfer(object, nextPeer, owner);
                    else
                        cNetObjectMgr_TransferRequest(object_id(object), (short)nextPeer);
                }
            } else {
                if (object->attached) {
                    if (previousPeer != current_peer())
                        request_release(object, previousPeer);
                    else
                        ((TransferOwnerControllerMethods*)object->attached)->release_transfer();
                }
                cNetObjectMgr_RemoveFromTerrainActivation(object);
            }
        } else if (owner < 0) {
            if (previousOwner >= 0 && cNetObj_GetPlayer(previousOwner)) {
                cNPCInfoObject_SetOwner_cObjectIdR_int(&shared, object_id(object), nextPeer);
                if (previousOwner != current_peer())
                    request_transfer(object, nextPeer, previousOwner);
                else
                    cNetObjectMgr_TransferRequest(object_id(object), (short)nextPeer);
            } else {
                cNetObjectMgr_TransferRequest(object_id(object), (short)nextPeer);
            }
        } else {
            if (previousPeer != current_peer())
                request_release(object, previousPeer);
            else
                ((TransferOwnerObjectMethods*)object)->release_transfer();
        }
    }
    cNPCInfoObject_dtor(&shared, -1);
}

#pragma opt_common_subs on

/* Destroy a transfer request and optionally release its allocation. */
extern "C" TransferRequestNotice* cNetTransferMsg_dtor(TransferRequestNotice* notice, int flags)
{
    if (notice) {
        notice->vtable = ((char*)D_004E0F20);
        cMessage_dtor(notice, 0);
        if ((short)flags > 0)
            operator_delete(notice);
    }
    return notice;
}
void * const D_004E0F20[8] = { (void*)0x0, (void*)0x0, (void*)cNetTransferMsg_dtor, (void*)cNetTransferMsg_Clone, (void*)cNetTransferMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef std_map_int_tNetObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0042DA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042DA30 */

/* merge_units: begin func_0042DF00 */
#pragma push /* merge_units */
/* Iterator copy-assignment. */
Word* cAssocArray_int_tNetObjectPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_map_int_tNetObjectPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0042DF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042DF00 */

/* merge_units: begin func_0042DF20 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
TransferObjectIterator std_map_int_tNetObjectPtr_end(RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042DF20 { extern "C" TransferObjectIterator std_map_int_tNetObjectPtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_tNetObjectPtr_end mu_func_0042DF20::std_map_int_tNetObjectPtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator& source);
#endif /* merge_units */
namespace mu_func_0042DF20 { extern "C" void cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator& source); } /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042DF20::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */


void std_tree_pair_int_value_compare_erase_tree_3(RbTree* tree, TransferObjectIterator* position);
#if 0 /* merge_units */
TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042DF20 { extern "C" TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_tNetActivateTerrainObjectPtr_end mu_func_0042DF20::std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source);
#endif /* merge_units */
namespace mu_func_0042DF20 { extern "C" void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source); } /* merge_units */
#define cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor mu_func_0042DF20::cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */


}

static inline void erase_object(TransferObjectNode* node)
{
    TransferObjectIterator position;
    position.node = node;
    std_tree_pair_int_value_compare_erase_tree_3(&D_005826A0, &position);
}

static inline void assign_end_0042DF20(TransferObjectIterator* result, RbTree* tree)
{
    cAssocArray_int_tNetObjectPtr_Iterator_ctor(result, std_map_int_tNetObjectPtr_end(tree));
}

static inline void assign_end_0042DF20(TransferReferenceIterator* result, RbTree* tree)
{
    cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(result, std_map_int_tNetActivateTerrainObjectPtr_end(tree));
}

static inline void object_end(TransferObjectIterator* result)
{
    assign_end_0042DF20(result, &D_005826A0);
}

static inline void reference_end(TransferReferenceIterator* result)
{
    assign_end_0042DF20(result, &D_00582700);
}

static inline void erase_reference(TransferReferenceNode* node)
{
    TransferReferenceIterator position;
    position.node = node;
    std_tree_pair_int_value_compare_erase_tree_4(&D_00582700, &position);
}

/* Remove the owned entry, then release its separately registered reference. */
extern "C" void cNetObjectMgr_Delete(const GobjId* id)
{
    GobjId key;
    TransferObjectIterator end;
    GobjId referenceKey;
    TransferReferenceIterator referenceEnd;
    TransferObjectIterator found;
    key.word = id->word;
    std_tree_pair_int_value_compare_find_intR_3(&found, &D_005826A0, &key);
    TransferObjectNode* node = found.node;
    object_end(&end);
    if ((node == end.node) ^ 1) {
        TransferObjectEntry* entry = node->entry;
        erase_object(node);
        TransferReference* reference = entry->reference;
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, reference, D_004BFB00, 0x119);
        }
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, entry, D_004BFB00, 0x11A);
        }
        TransferReferenceIterator referenceFound;
        referenceKey.word = id->word;
        std_tree_pair_int_value_compare_find_uintR_2(&referenceFound, &D_00582700, &referenceKey);
        TransferReferenceNode* referenceNode = referenceFound.node;
        reference_end(&referenceEnd);
        if ((referenceNode == referenceEnd.node) ^ 1) {
            TransferReference* registered = referenceNode->reference;
            {
                AllocGuard guard;
                cMemMan_Deallocate(0, registered, D_004BFB00, 0x121);
            }
            erase_reference(referenceNode);
        }
    }
}
#undef std_map_int_tNetObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#undef std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0042DF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042DF20 */

/* merge_units: begin func_0042E180 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E180 { extern "C" TransferObjectIterator std_map_int_tNetObjectPtr_end(RbTree* tree); } /* merge_units */
#pragma pop /* merge_units */
#define std_map_int_tNetObjectPtr_end mu_func_0042E180::std_map_int_tNetObjectPtr_end /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E180 { extern "C" void cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator& source); } /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042E180::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

struct ActivateNotice {
    void* vtable;
    int header[6];
    unsigned int flags;
    unsigned char state;
    char pad21[0xB];
    int target;
};

struct ActivateController {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual bool can_create_message(); /* +0x44 */
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual unsigned char mode(); /* +0x88 */
};

extern "C" {
extern char nMSGLIB_cNetActivateAndControlMsg_m_Name[];
extern char nMSGLIB_cNetActivateAndControlMsg_vtable[];
#if 0 /* merge_units */
void std_tree_pair_int_value_compare_insert_one_pairR_2(TransferReferenceInsertResult* result, RbTree* tree, const TransferReferenceValue* value);
#endif /* merge_units */
struct TransferObjectInsertResult; /* merge_units */
struct TransferObjectValue; /* merge_units */
void std_tree_pair_int_value_compare_insert_one_pairR_2(TransferObjectInsertResult* result, RbTree* tree, const TransferObjectValue* value); /* merge_units */
namespace mu_func_0042E180 { extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_2(TransferReferenceInsertResult* result, RbTree* tree, const TransferReferenceValue* value); } /* merge_units */
#define std_tree_pair_int_value_compare_insert_one_pairR_2 mu_func_0042E180::std_tree_pair_int_value_compare_insert_one_pairR_2 /* merge_units */


void cNetObj_SetOwner(int id, int peer);
int cNetObj_GetOwner(int id);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* notice, cGOBJ* object, int flags);
#endif /* merge_units */
namespace mu_func_0042E180 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* notice, cGOBJ* object, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0042E180::QueueMessage_cMessageR_cSystemP_int /* merge_units */


}

static inline const GobjId& reference_id_0042E180(cGOBJ* object, GobjId& invalid, int none)
{
    if (object)
        return ((GobjEntry*)object)->id;
    invalid.word = none;
    return invalid;
}

static inline bool is_alive(cGOBJ* a) { return a->unk2D && a->unk2C && !a->unk2E; }

static inline void request_transfer_0042E180(cGOBJ* object, int peer, int owner)
{
    TransferRequestNotice notice;
    cMessage_ctor_cMessageNameR(&notice, D_00582770);
    notice.vtable = ((char*)D_004E0F20);
    notice.id.word = object_id(object)->word;
    notice.peer = peer;
    notice.flags = 0x40;
    cNetObj_SendMessage_int_cMessageR_int_int(object_id(object)->word, &notice, 0, owner);
    NetObjectMgr_AddTransferTimer(&((GobjEntry*)object)->id);
    notice.vtable = ((char*)D_004E0F20);
    cMessage_dtor(&notice, 0);
}

static inline void request_activate(cGOBJ* object, int target, int peer)
{
    ActivateNotice notice;
    cMessage_ctor_cMessageNameR(&notice, nMSGLIB_cNetActivateAndControlMsg_m_Name);
    notice.vtable = nMSGLIB_cNetActivateAndControlMsg_vtable;
    notice.flags = 0x40;
    notice.target = target;
    if (peer != current_peer())
        notice.state = 8;
    else
        notice.state = 1;
    QueueMessage_cMessageR_cSystemP_int(&notice, object, 1);
    notice.vtable = nMSGLIB_cNetActivateAndControlMsg_vtable;
    cMessage_dtor(&notice, 0);
}

static inline void send_release(cGOBJ* object)
{
    TransferNotice notice;
    cMessage_ctor_cMessageNameR(&notice, D_00582730);
    notice.vtable = D_004D9300;
    notice.action = 2;
    notice.enabled = 1;
    QueueMessage_cMessageR_cSystemP_int(&notice, object, 0);
    notice.vtable = D_004D9300;
    cMessage_dtor(&notice, 0);
}

/* Activate network control of an object and notify its owner peer. */
extern "C" void cNetObjectMgr_AddActivate(cGOBJ* object, int peer)
{
    int shared;
    GobjId key;
    TransferObjectIterator end;
    TransferObjectIterator found;
    ActivateController* controller = (ActivateController*)object->attached;
    if (!controller || !controller->can_create_message())
        return;
    key.word = object_id(object)->word;
    std_tree_pair_int_value_compare_find_intR_3(&found, &D_005826A0, &key);
    TransferObjectNode* node = found.node;
    cNPCInfoObject_ctor(&shared);
    cAssocArray_int_tNetObjectPtr_Iterator_ctor(&end, std_map_int_tNetObjectPtr_end(&D_005826A0));
    if (node == end.node) {
        TransferObjectEntry* entry;
        {
            AllocGuard guard;
            entry = (TransferObjectEntry*)cMemMan_Allocate(0, sizeof(TransferObjectEntry), D_004BFB00, 0xA6);
        }
        if (entry)
            entry->reference = 0;
        TransferReference* reference;
        {
            AllocGuard guard;
            reference = (TransferReference*)cMemMan_Allocate(0, sizeof(TransferReference), D_004BFB00, 0xA8);
        }
        GobjId invalid;
        if (reference) {
            int none = -1;
            reference->id.word = none;
            reference->object = object;
            reference->id.word = reference_id_0042E180(object, invalid, none).word;
        }
        entry->reference = reference;
        TransferReferenceInsertResult result;
        TransferReferenceValue value;
        value.id.word = object_id(object)->word;
        value.reference = (TransferReference*)entry;
        std_tree_pair_int_value_compare_insert_one_pairR_2(&result, &D_005826A0, &value);
    }
    if (peer >= 0) {
        int owner = cNPCInfoObject_GetOwner_cObjectIdR(&shared, &((GobjEntry*)object)->id);
        if (owner < 0)
            owner = cNPCInfoObject_GetPrevOwner(&shared, &((GobjEntry*)object)->id);
        cNetObj_SetOwner(object->unk10, peer);
        if (owner != peer && owner >= 0) {
            if (owner != current_peer())
                request_transfer_0042E180(object, peer, owner);
            else
                cNetObjectMgr_TransferRequest(&((GobjEntry*)object)->id, (short)peer);
        } else {
            request_activate(object, object->unk10, peer);
        }
        if (peer != current_peer()) {
            unsigned int id = object_id(object)->word;
            if (cNetObj_GetOwner(id) != current_peer()) {
                if (!is_alive(object)) {
                    ActivateController* c2 = (ActivateController*)object->attached;
                    if (!c2 || c2->mode() != 2)
                        send_release(object);
                }
            }
        }
    }
    cNPCInfoObject_dtor(&shared, -1);
}
#undef std_map_int_tNetObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#undef std_tree_pair_int_value_compare_insert_one_pairR_2 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0042E180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042E180 */

/* merge_units: begin func_0042E6D0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E6D0 { extern "C" TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree); } /* merge_units */
#pragma pop /* merge_units */
#define std_map_int_tNetActivateTerrainObjectPtr_end mu_func_0042E6D0::std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source); } /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor mu_func_0042E6D0::cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E6D0 { extern "C" TransferObjectIterator std_map_int_tNetObjectPtr_end(RbTree* tree); } /* merge_units */
#pragma pop /* merge_units */
#define std_map_int_tNetObjectPtr_end mu_func_0042E6D0::std_map_int_tNetObjectPtr_end /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator& source); } /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042E6D0::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#define D_005826E0 (*(RbTree*)&D_005826E0) /* merge_units */
#pragma cplusplus on

extern "C" {
extern RbTree D_005826C0;
#if 0 /* merge_units */
void std_tree_pair_int_value_compare_begin_void_4(TransferObjectIterator* result, RbTree* tree);
#endif /* merge_units */
void std_tree_pair_int_value_compare_begin_void_4(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void std_tree_pair_int_value_compare_begin_void_4(TransferObjectIterator* result, RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_begin_void_4 mu_func_0042E6D0::std_tree_pair_int_value_compare_begin_void_4 /* merge_units */


#if 0 /* merge_units */
PendingTransferIterator std_map_int_cMessagePtr_begin(RbTree* tree);
#endif /* merge_units */
void std_map_int_cMessagePtr_begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042E6D0 { extern "C" PendingTransferIterator std_map_int_cMessagePtr_begin(RbTree* tree); } /* merge_units */
#define std_map_int_cMessagePtr_begin mu_func_0042E6D0::std_map_int_cMessagePtr_begin /* merge_units */


#if 0 /* merge_units */
PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042E6D0 { extern "C" PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_cMessagePtr_end mu_func_0042E6D0::std_map_int_cMessagePtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source);
#endif /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source); } /* merge_units */
#define cAssocArray_int_cMessagePtr_Iterator_ctor mu_func_0042E6D0::cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_tree_pair_int_value_compare_begin_void_3(TransferReferenceIterator* result, RbTree* tree);
#endif /* merge_units */
void std_tree_pair_int_value_compare_begin_void_3(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void std_tree_pair_int_value_compare_begin_void_3(TransferReferenceIterator* result, RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_begin_void_3 mu_func_0042E6D0::std_tree_pair_int_value_compare_begin_void_3 /* merge_units */


void std_red_black_tree_1_increment(void* iterator);
void std_tree_pair_int_value_compare_clear_void_2(RbTree* tree);
void std_tree_pair_short_value_compare_clear(RbTree* tree);
void std_tree_pair_int_value_compare_clear_void_3(RbTree* tree);
void std_tree_pair_int_value_compare_clear_void_6(RbTree* tree);
void std_tree_pair_int_value_compare_clear_void_5(RbTree* tree);
}

/* Release owned references and pending messages, then clear their transfer maps. */
extern "C" void cNetObjectMgr_Reset(void)
{
    TransferObjectIterator object;
    PendingTransferIterator pending;
    TransferReferenceIterator reference;
    TransferObjectIterator objectEnd;
    PendingTransferIterator pendingBegin;
    PendingTransferIterator pendingEnd;
    TransferReferenceIterator referenceEnd;
    TransferObjectIterator objectBegin;
    std_tree_pair_int_value_compare_begin_void_4(&objectBegin, &D_005826A0);
    object.node = objectBegin.node;
    while (cAssocArray_int_tNetObjectPtr_Iterator_ctor(&objectEnd, std_map_int_tNetObjectPtr_end(&D_005826A0)),
           (object.node == objectEnd.node) ^ 1) {
        TransferObjectEntry* entry = object.node->entry;
        TransferReference* owned = entry->reference;
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, owned, D_004BFB00, 0x61);
        }
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, entry, D_004BFB00, 0x62);
        }
        std_red_black_tree_1_increment(&object);
    }
    std_tree_pair_int_value_compare_clear_void_2(&D_005826A0);
    std_tree_pair_short_value_compare_clear(&D_005826C0);
    cAssocArray_int_cMessagePtr_Iterator_ctor(&pendingBegin, std_map_int_cMessagePtr_begin(&D_005826E0));
    pending = pendingBegin;
    while (cAssocArray_int_cMessagePtr_Iterator_ctor(&pendingEnd, std_map_int_cMessagePtr_end(&D_005826E0)),
           (pending.node == pendingEnd.node) ^ 1) {
        TransferMessage* message = pending.node->message;
        {
            AllocGuard guard;
            message->~TransferMessage();
            cMemMan_Deallocate(0, message, D_004BFB00, 0x6B);
        }
        std_red_black_tree_1_increment(&pending);
    }
    std_tree_pair_int_value_compare_clear_void_3(&D_005826E0);
    TransferReferenceIterator referenceBegin;
    std_tree_pair_int_value_compare_begin_void_3(&referenceBegin, &D_00582700);
    reference.node = referenceBegin.node;
    while (cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(&referenceEnd, std_map_int_tNetActivateTerrainObjectPtr_end(&D_00582700)),
           (reference.node == referenceEnd.node) ^ 1) {
        TransferReference* registered = reference.node->reference;
        {
            AllocGuard guard;
            cMemMan_Deallocate(0, registered, D_004BFB00, 0x75);
        }
        std_red_black_tree_1_increment(&reference);
    }
    std_tree_pair_int_value_compare_clear_void_6(&D_00582700);
    std_tree_pair_int_value_compare_clear_void_5(&D_00582720);
}
#undef std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
#undef std_map_int_tNetObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#undef D_005826E0 /* merge_units */
#undef std_tree_pair_int_value_compare_begin_void_4 /* merge_units */
#undef std_map_int_cMessagePtr_begin /* merge_units */
#undef std_map_int_cMessagePtr_end /* merge_units */
#undef cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */
#undef std_tree_pair_int_value_compare_begin_void_3 /* merge_units */
static inline void merge_flush_func_0042E6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042E6D0 */

/* merge_units: begin func_0042EAF0 */
#pragma push /* merge_units */
/* begin(): iterator at the leftmost node. */
void std_tree_pair_int_value_compare_begin_void_3(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

/* begin(): iterator at the leftmost node. */
void std_map_int_cMessagePtr_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

/* begin(): iterator at the leftmost node. */
void std_tree_pair_int_value_compare_begin_void_4(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_func_0042EAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042EAF0 */

/* merge_units: begin func_0042EB20 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Keep reference validity and iterator values distinct across callbacks. */
#pragma opt_propagation off

struct TransferUpdateController : TransferController {
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual unsigned char transfer_mode(); /* +0x88 */
    virtual void slot33();
    virtual void slot34();
    virtual bool ready_to_release(); /* +0x94 */
};

struct TransferUpdateObject {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void release_transfer(); /* +0x20 */
};

extern "C" {
#if 0 /* merge_units */
void std_tree_pair_int_value_compare_begin_void_3(TransferReferenceIterator* result, RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042EB20 { extern "C" void std_tree_pair_int_value_compare_begin_void_3(TransferReferenceIterator* result, RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_begin_void_3 mu_func_0042EB20::std_tree_pair_int_value_compare_begin_void_3 /* merge_units */




#if 0 /* merge_units */
TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree);
#endif /* merge_units */
namespace mu_func_0042EB20 { extern "C" TransferReferenceIterator std_map_int_tNetActivateTerrainObjectPtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_tNetActivateTerrainObjectPtr_end mu_func_0042EB20::std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */


#if 0 /* merge_units */
void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source);
#endif /* merge_units */
namespace mu_func_0042EB20 { extern "C" void cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(TransferReferenceIterator* result, const TransferReferenceIterator& source); } /* merge_units */
#define cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor mu_func_0042EB20::cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_red_black_tree_1_increment(TransferReferenceIterator* position);
#endif /* merge_units */
namespace mu_func_0042EB20 { extern "C" void std_red_black_tree_1_increment(TransferReferenceIterator* position); } /* merge_units */
#define std_red_black_tree_1_increment mu_func_0042EB20::std_red_black_tree_1_increment /* merge_units */


void cNetObjectMgr_ProcessTransferTimers(void);
}

static inline cGOBJ* referenced_object(const TransferReference* reference)
{
    cGOBJ* object = reference->object;
    int missing = (object != 0) ^ 1;
    bool valid = true;
    if (!missing && ((GobjEntry*)object)->id.word != reference->id.word)
        valid = false;
    return valid ? object : 0;
}

static inline bool transfer_active(cGOBJ* object)
{
    return object->unk2D != 0 && object->unk2C != 0 && !(object->unk2E != 0);
}

static inline TransferUpdateController* controller_0042EB20(cGOBJ* object)
{
    return (TransferUpdateController*)object->attached;
}

static inline bool release_transfer(cGOBJ* object)
{
    bool released = false;
    if (controller_0042EB20(object)->can_create_message()) {
        ((TransferUpdateObject*)object)->release_transfer();
        released = true;
    }
    return released;
}

static inline void erase_reference_0042EB20(TransferReferenceNode* node)
{
    TransferReferenceIterator erased;
    erased.node = node;
    std_tree_pair_int_value_compare_erase_tree_4(&D_00582700, &erased);
}

static inline void assign_end_0042EB20(TransferReferenceIterator* result, RbTree* tree)
{
    cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor(result, std_map_int_tNetActivateTerrainObjectPtr_end(tree));
}

static inline void reference_end_0042EB20(TransferReferenceIterator* result)
{
    assign_end_0042EB20(result, &D_00582700);
}

/* Release completed transfers and stale references, then process transfer timers. */
extern "C" void cNetObjectMgr_NextFrame(void)
{
    TransferReferenceIterator position;
    TransferReferenceIterator end;
    TransferReferenceIterator begin;
    cGOBJ* object;
    TransferReferenceNode* node;
    std_tree_pair_int_value_compare_begin_void_3(&begin, &D_00582700);
    position.node = begin.node;
    while (reference_end_0042EB20(&end),
           node = position.node, (node == end.node) ^ 1) {
        object = referenced_object(node->reference);
        std_red_black_tree_1_increment(&position);
        if (object) {
            if (!transfer_active(object) && object->attached &&
                controller_0042EB20(object)->transfer_mode() == 2 &&
                controller_0042EB20(object)->ready_to_release() && release_transfer(object)) {
                TransferReference* reference = node->reference;
                {
                    AllocGuard guard;
                    cMemMan_Deallocate(0, reference, D_004BFB00, 0x40);
                }
                erase_reference_0042EB20(node);
            }
        } else {
            TransferReference* reference = node->reference;
            {
                AllocGuard guard;
                cMemMan_Deallocate(0, reference, D_004BFB00, 0x4A);
            }
            erase_reference_0042EB20(node);
        }
    }
    cNetObjectMgr_ProcessTransferTimers();
}
#undef std_tree_pair_int_value_compare_begin_void_3 /* merge_units */
#undef std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
#undef std_red_black_tree_1_increment /* merge_units */
static inline void merge_flush_func_0042EB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042EB20 */

/* merge_units: begin func_0042EDF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* These maps use the registry's common unsigned-ID node header. */
template <class Node> static inline void find_id(Node** result, RbTree* tree,
                                                const GobjId* id)
{
    GobjMapNode* node = (GobjMapNode*)tree->root;
    GobjMapNode* candidate = (GobjMapNode*)&tree->root;
    while (node) {
        if (!(node->key < id->word)) {
            candidate = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (candidate == (GobjMapNode*)&tree->root || id->word < candidate->key)
        *result = (Node*)&tree->root;
    else
        *result = (Node*)candidate;
}

/* Find an exact object-map ID, returning the map's sentinel when absent. */
extern "C" void std_tree_pair_int_value_compare_find_intR_3(TransferObjectIterator* result, RbTree* tree, const GobjId* id)
{
    find_id(&result->node, tree, id);
}

/* Find an exact pending-message ID, returning the map's sentinel when absent. */
extern "C" void std_tree_pair_int_value_compare_find_uintR(PendingTransferIterator* result, RbTree* tree, const GobjId* id)
{
    find_id(&result->node, tree, id);
}

/* Find an exact registered-reference ID, returning the map's sentinel when absent. */
extern "C" void std_tree_pair_int_value_compare_find_uintR_2(TransferReferenceIterator* result, RbTree* tree, const GobjId* id)
{
    find_id(&result->node, tree, id);
}

/* Find an exact timer ID, returning the map's sentinel when absent. */
extern "C" void std_tree_pair_int_value_compare_find_uintR_3(TransferTimerIterator* result, RbTree* tree, const GobjId* id)
{
    find_id(&result->node, tree, id);
}
static inline void merge_flush_func_0042EDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042EDF0 */

/* merge_units: begin func_0042EFF0 */
#pragma push /* merge_units */
#include "NetObjectMgr_types.h"

#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, void* node);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TransferTreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, struct TransferTreeNode* node); /* merge_units */


/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_2(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_5(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_0042EFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042EFF0 */

/* merge_units: begin func_0042F030 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

#include "transfer_tree_mutations.h"

extern "C" {
char D_004BFBB8[] = "allocator.hh";
extern unsigned char D_00494210;
extern unsigned char D_00494218;
TransferObjectNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(RbTree* tree, TransferTreeNode* parent,
                                 bool left, bool leftmost, const TransferObjectValue* value);
}

/* Unlink an owned-object node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_3(RbTree* tree, TransferObjectIterator* position)
{
    transfer_tree_erase<D_004BFBB8>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert an owned-object ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_2(TransferObjectInsertResult* result, RbTree* tree,
                             const TransferObjectValue* value)
{
    TransferTreeInsert<TransferObjectNode, TransferObjectValue, TransferObjectInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3, &D_00494210, &D_00494218>::insert(result, tree, value);
}
static inline void merge_flush_func_0042F030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F030 */

/* merge_units: begin func_0042F240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, struct TransferTreeNode* node); /* merge_units */

#if 0 /* merge_units */
extern void std_tree_pair_short_value_compare_destroy(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_short_value_compare_destroy(); /* merge_units */


/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_short_value_compare_clear(RbTree* tree) {
    if (tree->root != 0) {
        std_tree_pair_short_value_compare_destroy(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}

/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_3(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_4(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_0042F240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F240 */

/* merge_units: begin std_tree_pair_int_value_compare_erase_tree_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

extern "C" {
char D_004BFBA8[] = "allocator.hh";
extern unsigned char D_00494200;
extern unsigned char D_00494208;
PendingTransferNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(RbTree* tree, TransferTreeNode* parent,
                                  bool left, bool leftmost, const PendingTransferValue* value);
}

/* Unlink a pending-message node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, PendingTransferIterator* position)
{
    transfer_tree_erase<D_004BFBA8>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a pending-message ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(PendingTransferInsertResult* result, RbTree* tree,
                             const PendingTransferValue* value)
{
    TransferTreeInsert<PendingTransferNode, PendingTransferValue, PendingTransferInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6, &D_00494200, &D_00494208>::insert(result, tree, value);
}
static inline void merge_flush_std_tree_pair_int_value_compare_erase_tree_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_erase_tree_6 */

/* merge_units: begin std_tree_pair_int_value_compare_clear_void_6 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, struct TransferTreeNode* node); /* merge_units */




/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_6(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_3(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_std_tree_pair_int_value_compare_clear_void_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_clear_void_6 */

/* merge_units: begin func_0042F510 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

extern "C" {
char D_004BFB98[] = "allocator.hh";
extern unsigned char D_004941F0;
extern unsigned char D_004941F8;
TransferReferenceNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(RbTree* tree, TransferTreeNode* parent,
                                    bool left, bool leftmost, const TransferReferenceValue* value);
}

/* Unlink a reference node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_4(RbTree* tree, TransferReferenceIterator* position)
{
    transfer_tree_erase<D_004BFB98>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a reference ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_3(TransferReferenceInsertResult* result, RbTree* tree,
                             const TransferReferenceValue* value)
{
    TransferTreeInsert<TransferReferenceNode, TransferReferenceValue, TransferReferenceInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4, &D_004941F0, &D_004941F8>::insert(result, tree, value);
}
static inline void merge_flush_func_0042F510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F510 */

/* merge_units: begin func_0042F720 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, struct TransferTreeNode* node); /* merge_units */




/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_5(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_7(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_0042F720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F720 */

/* merge_units: begin func_0042F760 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "transfer_tree_destroy.h"
#pragma pop

#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

extern "C" {
char D_004BFB88[] = "allocator.hh";
extern unsigned char D_004941E0;
extern unsigned char D_004941E8;
TransferTimerNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(RbTree* tree, TransferTreeNode* parent,
                                bool left, bool leftmost, const TransferTimerValue* value);
}

/* Unlink a timer node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_5(RbTree* tree, TransferTimerIterator* position)
{
    transfer_tree_erase<D_004BFB88>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a timer ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_4(TransferInsertResult* result, RbTree* tree,
                             const TransferTimerValue* value)
{
    TransferTreeInsert<TransferTimerNode, TransferTimerValue, TransferInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5, &D_004941E0, &D_004941E8>::insert(result, tree, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F760 */

/* merge_units: begin std_tree_pair_int_value_compare_destroy_nodeP_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
extern char D_004BFB88[];
void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, TransferTreeNode* node);
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_4(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_4(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_4(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_4 /* merge_units */


#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_6(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_6(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_6(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_6 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_6 /* merge_units */


#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_4(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_4 /* merge_units */


void cAllocator_node_deallocate_nodeP_uint_16(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_16(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFB98[];
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_3(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_3(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_3(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_3 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_3 /* merge_units */


#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_5(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_5(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_5(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_5 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_5 /* merge_units */


#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_3(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_3 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_3 /* merge_units */


void cAllocator_node_deallocate_nodeP_uint_15(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_15(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFBA8[];
#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_alloc(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_short_value_compare_alloc(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_short_value_compare_alloc(RbTree* tree); } /* merge_units */
#define std_tree_pair_short_value_compare_alloc mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_short_value_compare_alloc /* merge_units */


#if 0 /* merge_units */
void std_allocator_pair_short_destroy(void* allocator, GobjId* value);
#endif /* merge_units */
void std_allocator_pair_short_destroy(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void std_allocator_pair_short_destroy(void* allocator, GobjId* value); } /* merge_units */
#define std_allocator_pair_short_destroy mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_allocator_pair_short_destroy /* merge_units */


#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_short_value_compare_node_alloc(RbTree* tree); } /* merge_units */
#define std_tree_pair_short_value_compare_node_alloc mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_short_value_compare_node_alloc /* merge_units */


void cAllocator_node_deallocate_nodeP_uint_20(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_14(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFBB8[];
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_2(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_2(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_2(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_2 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_2 /* merge_units */


#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_4(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_4(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_4(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_4 /* merge_units */


#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_2(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_2(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_2(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_2 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_2 /* merge_units */


void cAllocator_node_deallocate_nodeP_uint_14(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_13(TransferTreeNode* node, int pool, int flags, char* file, int line);
}

/* Destroy timer-map nodes in postorder through the original allocator layers. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_7, std_tree_pair_int_value_compare_alloc_void_4, cAllocator_pair_int_destroy_pairP_6, std_tree_pair_int_value_compare_node_alloc_void_4,
                        cAllocator_node_deallocate_nodeP_uint_16, opDelete_nodeP_int_bool_charP_etc_16, D_004BFB88>::destroy(tree, node);
}

/* Destroy reference-map nodes without releasing the separately owned references. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_3, std_tree_pair_int_value_compare_alloc_void_3, cAllocator_pair_int_destroy_pairP_5, std_tree_pair_int_value_compare_node_alloc_void_3,
                        cAllocator_node_deallocate_nodeP_uint_15, opDelete_nodeP_int_bool_charP_etc_15, D_004BFB98>::destroy(tree, node);
}

/* Destroy pending-message map nodes after their messages have been released. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_4, std_tree_pair_short_value_compare_alloc, std_allocator_pair_short_destroy, std_tree_pair_short_value_compare_node_alloc,
                        cAllocator_node_deallocate_nodeP_uint_20, opDelete_nodeP_int_bool_charP_etc_14, D_004BFBA8>::destroy(tree, node);
}

/* Destroy owned-object map nodes after the entry allocations have been released. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_5, std_tree_pair_int_value_compare_alloc_void_2, cAllocator_pair_int_destroy_pairP_4, std_tree_pair_int_value_compare_node_alloc_void_2,
                        cAllocator_node_deallocate_nodeP_uint_14, opDelete_nodeP_int_bool_charP_etc_13, D_004BFBB8>::destroy(tree, node);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042F970(void) {}
#undef std_tree_pair_int_value_compare_alloc_void_4 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_6 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_4 /* merge_units */
#undef std_tree_pair_int_value_compare_alloc_void_3 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_5 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_3 /* merge_units */
#undef std_tree_pair_short_value_compare_alloc /* merge_units */
#undef std_allocator_pair_short_destroy /* merge_units */
#undef std_tree_pair_short_value_compare_node_alloc /* merge_units */
#undef std_tree_pair_int_value_compare_alloc_void_2 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_4 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_2 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_destroy_nodeP_7 */

/* merge_units: begin func_004304F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#include "transfer_tree_allocator.h"

extern "C" {
char D_004BFB78[] = "allocator.hh";
}

typedef TransferTreeAllocator<TransferObjectEntry*, D_004BFB78, D_004BFBB8> ObjectAllocator;

/* Allocate and link an owned-object map node. */
namespace mu_func_004304F0 { extern "C" /* merge_units */
ObjectAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(
    RbTree* tree, ObjectAllocator::Node* parent, int left, int first,
    const ObjectAllocator::Value* value)
{
    return ObjectAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3 mu_func_004304F0::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3 /* merge_units */


/* Release an owned-object node through the caller's allocator context. */
namespace mu_func_004304F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_13(
    ObjectAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ObjectAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_13 mu_func_004304F0::opDelete_nodeP_int_bool_charP_etc_13 /* merge_units */



/* Release one owned-object node using the map's allocation metadata. */
namespace mu_func_004304F0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_14(void* allocator, ObjectAllocator::Node* node, int count)
{
    ObjectAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_14 mu_func_004304F0::cAllocator_node_deallocate_nodeP_uint_14 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_13 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_14 /* merge_units */
static inline void merge_flush_func_004304F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004304F0 */

/* merge_units: begin func_004307B0 */
#pragma push /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_2(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_4(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_004307B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004307B0 */

/* merge_units: begin func_004307E0 */
#pragma push /* merge_units */
typedef struct Node_7E0 {
    struct Node_7E0* left;
    struct Node_7E0* right;
    int color;
    int val;
} Node_7E0;

#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_alloc_2(void* t);
#endif /* merge_units */
void * std_tree_pair_short_value_compare_alloc_2(); /* merge_units */




#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc_2(void* t);
#endif /* merge_units */
void * std_tree_pair_short_value_compare_node_alloc_2(); /* merge_units */




#if 0 /* merge_units */
void std_allocator_pair_short_destroy_2(void* a, int* v);
#endif /* merge_units */
void std_allocator_pair_short_destroy_2(); /* merge_units */




#if 0 /* merge_units */
void std_allocator_node_deallocate(void* a, Node_7E0* n, int count);
#endif /* merge_units */
void std_allocator_node_deallocate(); /* merge_units */




void operator_delete(void* p);
void std_tree_pair_short_value_compare_destroy(void* t, Node_7E0* n);

static inline void Leaf_7E0(void* t, Node_7E0* g)
{
    if (g->left)
        std_tree_pair_short_value_compare_destroy(t, g->left);
    if (g->right)
        std_tree_pair_short_value_compare_destroy(t, g->right);
    std_allocator_pair_short_destroy_2(std_tree_pair_short_value_compare_alloc_2(t), &g->val);
    std_allocator_node_deallocate(std_tree_pair_short_value_compare_node_alloc_2(t), g, 1);
}

static inline void Mid_7E0(void* t, Node_7E0* c)
{
    Node_7E0* g;
    if ((g = c->left) != 0)
        Leaf_7E0(t, g);
    if ((g = c->right) != 0)
        Leaf_7E0(t, g);
    std_tree_pair_short_value_compare_alloc_2(t);
    std_tree_pair_short_value_compare_node_alloc_2(t);
    operator_delete(c);
}

void std_tree_pair_short_value_compare_destroy(void* t, Node_7E0* n)
{
    Node_7E0* c;
    if ((c = n->left) != 0)
        Mid_7E0(t, c);
    if ((c = n->right) != 0)
        Mid_7E0(t, c);
    operator_delete(n);
}
static inline void merge_flush_func_004307E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004307E0 */

/* merge_units: begin func_00430A10 */
#pragma push /* merge_units */
extern void operator_delete(void* p);
void std_allocator_node_deallocate(int a, void* p) {
    operator_delete(p);
}
static inline void merge_flush_func_00430A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430A10 */

/* merge_units: begin std_tree_pair_short_value_compare_node_alloc_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_short_value_compare_node_alloc_2(char* self) {
    return self + 4;
}

void std_allocator_pair_short_destroy_2(void) {
}

void* std_tree_pair_short_value_compare_alloc_2(void* self) {
    return self;
}
static inline void merge_flush_std_tree_pair_short_value_compare_node_alloc_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_short_value_compare_node_alloc_2 */

/* merge_units: begin std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB68[] = "allocator.hh";
}

typedef TransferTreeAllocator<TransferMessage*, D_004BFB68, D_004BFBA8> MessageAllocator;

/* Allocate and link a pending-message map node. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
MessageAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(
    RbTree* tree, MessageAllocator::Node* parent, int left, int first,
    const MessageAllocator::Value* value)
{
    return MessageAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 /* merge_units */



/* Release a pending-message node through the caller's allocator context. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_14(
    MessageAllocator::Node* node, int pool, int flags, char* file, int line)
{
    MessageAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_14 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::opDelete_nodeP_int_bool_charP_etc_14 /* merge_units */



/* Release one pending-message node using the map's allocation metadata. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_20(void* allocator, MessageAllocator::Node* node, int count)
{
    MessageAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_20 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::cAllocator_node_deallocate_nodeP_uint_20 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_14 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_20 /* merge_units */
static inline void merge_flush_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */

/* merge_units: begin func_00430D10 */
#pragma push /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(char* self) {
    return self + 4;
}

void std_allocator_pair_short_destroy(void) {
}

void* std_tree_pair_short_value_compare_alloc(void* self) {
    return self;
}
static inline void merge_flush_func_00430D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D10 */

/* merge_units: begin func_00430D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB58[] = "allocator.hh";
}

typedef TransferTreeAllocator<TransferReference*, D_004BFB58, D_004BFB98> ReferenceAllocator;

/* Allocate and link a registered-reference map node. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
ReferenceAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(
    RbTree* tree, ReferenceAllocator::Node* parent, int left, int first,
    const ReferenceAllocator::Value* value)
{
    return ReferenceAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 mu_func_00430D40::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */



/* Release a reference node through the caller's allocator context. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_15(
    ReferenceAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ReferenceAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_15 mu_func_00430D40::opDelete_nodeP_int_bool_charP_etc_15 /* merge_units */



/* Release one reference node using the map's allocation metadata. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_15(void* allocator, ReferenceAllocator::Node* node, int count)
{
    ReferenceAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_15 mu_func_00430D40::cAllocator_node_deallocate_nodeP_uint_15 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_15 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_15 /* merge_units */
static inline void merge_flush_func_00430D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D40 */

/* merge_units: begin func_00431000 */
#pragma push /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_5(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_3(void* self) {
    return self;
}
static inline void merge_flush_func_00431000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431000 */

/* merge_units: begin func_00431030 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB48[] = "allocator.hh";
}

typedef TransferTreeAllocator<unsigned int, D_004BFB48, D_004BFB88> TimerAllocator;

/* Allocate and link a transfer-timer map node. */
namespace mu_func_00431030 { extern "C" /* merge_units */
TimerAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(
    RbTree* tree, TimerAllocator::Node* parent, int left, int first,
    const TimerAllocator::Value* value)
{
    return TimerAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 mu_func_00431030::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 /* merge_units */



/* Release a timer node through the caller's allocator context. */
namespace mu_func_00431030 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_16(
    TimerAllocator::Node* node, int pool, int flags, char* file, int line)
{
    TimerAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_16 mu_func_00431030::opDelete_nodeP_int_bool_charP_etc_16 /* merge_units */



/* Release one timer node using the map's allocation metadata. */
namespace mu_func_00431030 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_16(void* allocator, TimerAllocator::Node* node, int count)
{
    TimerAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_16 mu_func_00431030::cAllocator_node_deallocate_nodeP_uint_16 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_16 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_16 /* merge_units */
static inline void merge_flush_func_00431030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431030 */

/* merge_units: begin func_004312F0 */
#pragma push /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_6(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_4(void* self) {
    return self;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_431320(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_3(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_short_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_4(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_5(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_004312F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004312F0 */

/* merge_units: begin func_004313C0 */
#pragma push /* merge_units */
typedef struct R1Tree_313C0 { int m0; void* m4; } R1Tree_313C0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_7(R1Tree_313C0* t, void* n);
#endif /* merge_units */


R1Tree_313C0* std_tree_pair_int_value_compare_dtor_void_2(R1Tree_313C0* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_7(R1Tree_313C0* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_7(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004313C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004313C0 */

/* merge_units: begin func_00431420 */
#pragma push /* merge_units */
typedef struct R1Tree_00431420 { int m0; void* m4; } R1Tree_00431420;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_3(R1Tree_00431420* t, void* n);
#endif /* merge_units */


R1Tree_00431420* std_tree_pair_int_value_compare_dtor_void_3(R1Tree_00431420* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_3(R1Tree_00431420* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_3(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431420 */

/* merge_units: begin func_00431480 */
#pragma push /* merge_units */
typedef struct R1Tree_00431480 { int m0; void* m4; } R1Tree_00431480;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_4(R1Tree_00431480* t, void* n);
#endif /* merge_units */


R1Tree_00431480* std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431480* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_4(R1Tree_00431480* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_4(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431480 */

/* merge_units: begin func_004314E0 */
#pragma push /* merge_units */
typedef struct R1Tree_004314E0 { int m0; void* m4; } R1Tree_004314E0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_5(R1Tree_004314E0* t, void* n);
#endif /* merge_units */


R1Tree_004314E0* std_tree_pair_int_value_compare_dtor_void_5(R1Tree_004314E0* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_5(R1Tree_004314E0* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_5(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004314E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004314E0 */

/* merge_units: begin func_00431540 */
#pragma push /* merge_units */
typedef struct R1Tree_00431540 { int m0; void* m4; } R1Tree_00431540;
typedef struct R1Own_00431540 { R1Tree_00431540 tree; } R1Own_00431540;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_2(R1Tree_00431540* t, short del);
#endif /* merge_units */






R1Own_00431540* cAssocArray_int_netActivationList_dtor(R1Own_00431540* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_2(R1Tree_00431540* t, short del); /* merge_units */
    if (o) {
        R1Tree_00431540* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_2(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431540 */

/* merge_units: begin func_004315A0 */
#pragma push /* merge_units */
typedef struct R1Tree_004315A0 { int m0; void* m4; } R1Tree_004315A0;
typedef struct R1Own_004315A0 { R1Tree_004315A0 tree; } R1Own_004315A0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_3(R1Tree_004315A0* t, short del);
#endif /* merge_units */






R1Own_004315A0* cAssocArray_int_tNetActivateTerrainObjectPtr_dtor(R1Own_004315A0* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_3(R1Tree_004315A0* t, short del); /* merge_units */
    if (o) {
        R1Tree_004315A0* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_3(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004315A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004315A0 */

/* merge_units: begin func_00431600 */
#pragma push /* merge_units */
typedef struct R1Tree_00431600 { int m0; void* m4; } R1Tree_00431600;
typedef struct R1Own_00431600 { R1Tree_00431600 tree; } R1Own_00431600;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431600* t, short del);
#endif /* merge_units */






R1Own_00431600* cAssocArray_int_cMessagePtr_dtor(R1Own_00431600* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431600* t, short del); /* merge_units */
    if (o) {
        R1Tree_00431600* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_4(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431600 */

/* merge_units: begin func_00431660 */
#pragma push /* merge_units */
typedef struct R1Tree_31660 { void* root; } R1Tree_31660;
typedef struct R1Own_31660 { R1Tree_31660 tree; } R1Own_31660;
extern void** std_tree_pair_short_value_compare_root(R1Tree_31660* t);
#if 0 /* merge_units */
extern void std_tree_pair_short_value_compare_destroy(R1Tree_31660* t, void* n);
#endif /* merge_units */



static inline void R1TreeDtor_31660(R1Tree_31660* t)
{ extern void std_tree_pair_short_value_compare_destroy(R1Tree_31660* t, void* n); /* merge_units */
    if (*std_tree_pair_short_value_compare_root(t))
        std_tree_pair_short_value_compare_destroy(t, *std_tree_pair_short_value_compare_root(t));
}
R1Own_31660* std_multimap_short_tNetObjectPtr_dtor(R1Own_31660* o, short del)
{
    if (o) {
        R1Tree_31660* t = &o->tree;
        if (t)
            R1TreeDtor_31660(t);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431660 */
