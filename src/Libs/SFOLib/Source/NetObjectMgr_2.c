/*
 * Libs/SFOLib/Source/NetObjectMgr: 15 files, 0042D360-0042EAF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0042D360 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "transfer_cleanup_types.h"
#include "alloc_guard.h"

extern "C" {
extern RbTree D_005826E0;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
cGOBJ* nGobjManager_LookupGOBJ_cObjectIdR(const GobjId* id);
void std_tree_pair_int_value_compare_find_uintR(PendingTransferIterator* result, RbTree* tree, const GobjId* id);
#if 0 /* merge_units */
PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree);
#endif /* merge_units */
struct Iter; /* merge_units */
struct Tree; /* merge_units */
void std_map_int_cMessagePtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0042D360 { extern "C" PendingTransferIterator std_map_int_cMessagePtr_end(RbTree* tree); } /* merge_units */
#define std_map_int_cMessagePtr_end mu_func_0042D360::std_map_int_cMessagePtr_end /* merge_units */

#if 0 /* merge_units */
void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source);
#endif /* merge_units */
struct Word; /* merge_units */
Word* cAssocArray_int_cMessagePtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042D360 { extern "C" void cAssocArray_int_cMessagePtr_Iterator_ctor(PendingTransferIterator* result, const PendingTransferIterator& source); } /* merge_units */
#define cAssocArray_int_cMessagePtr_Iterator_ctor mu_func_0042D360::cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */

void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, const PendingTransferIterator& position);
#if 0 /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, TransferMessage* message, int flags, short peer);
#endif /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, const void* notice, int flags, int peer); /* merge_units */
namespace mu_func_0042D360 { extern "C" int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, TransferMessage* message, int flags, short peer); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0042D360::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */

void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void cNetObjectMgr_TerrainActivation(cGOBJ* object);
void cNPCInfoObject_ctor(int* shared);
void* cNPCInfoObject_dtor(void* shared, short flags);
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
    return g_IsMultiplayer ? D_005721C0 : 1;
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
#undef std_map_int_cMessagePtr_end /* merge_units */
#undef cAssocArray_int_cMessagePtr_Iterator_ctor /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_0042D360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042D360 */

/* merge_units: begin func_0042D770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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

#include "net_transfer_types.h"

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
extern int D_005721A8;
extern int D_00494178;
extern char D_00582770[];
extern char D_00572198[];
extern "C" void cMessage_getSOBJClassId();
extern "C" void cNetTransferMsg_Clone();
extern "C" void cNetTransferMsg_Pack();
extern void * const D_004E0F20[];
extern char D_004E0E80[];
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
namespace mu_func_0042DA30 { extern "C" TransferObjectIterator* cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result,
                                    const TransferObjectIterator* source); } /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042DA30::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */

int cNPCInfoObject_GetOwner_cObjectIdR(int* shared, const GobjId* id);
int cNPCInfoObject_GetPrevOwner(int* shared, const GobjId* id);
void cNPCInfoObject_SetOwner_cObjectIdR_int(int* shared, const GobjId* id, int peer);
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
    int session = D_005721A8;
    if (g_IsMultiplayer) {
        if (D_00494178 == -1)
            NetGetMyClientIndex(&D_00494178, session);
        return D_00494178;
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
    cMessage_ctor_cMessageNameR(&notice, D_00572198);
    notice.vtable = D_004E0E80;
    cDeactivateMsg_SendDeactivated(&notice, object_id(object)->word, peer);
    notice.vtable = D_004E0E80;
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
extern char D_00582680[];
extern char D_004E0EA0[];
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
    cMessage_ctor_cMessageNameR(&notice, D_00582680);
    notice.vtable = D_004E0EA0;
    notice.flags = 0x40;
    notice.target = target;
    if (peer != current_peer())
        notice.state = 8;
    else
        notice.state = 1;
    QueueMessage_cMessageR_cSystemP_int(&notice, object, 1);
    notice.vtable = D_004E0EA0;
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
namespace mu_func_0042E6D0 { extern "C" TransferObjectIterator std_map_int_tNetObjectPtr_end(RbTree* tree); } /* merge_units */
#pragma pop /* merge_units */
#define std_map_int_tNetObjectPtr_end mu_func_0042E6D0::std_map_int_tNetObjectPtr_end /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0042E6D0 { extern "C" void cAssocArray_int_tNetObjectPtr_Iterator_ctor(TransferObjectIterator* result, const TransferObjectIterator& source); } /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_tNetObjectPtr_Iterator_ctor mu_func_0042E6D0::cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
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
#pragma cplusplus on

extern "C" {
extern RbTree D_005826C0;
extern RbTree D_00582720;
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
#undef std_map_int_tNetObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetObjectPtr_Iterator_ctor /* merge_units */
#undef std_map_int_tNetActivateTerrainObjectPtr_end /* merge_units */
#undef cAssocArray_int_tNetActivateTerrainObjectPtr_Iterator_ctor /* merge_units */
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

extern void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, void* node);

/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_2(RbTree* tree) {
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
extern void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, void* node);
extern void std_tree_pair_short_value_compare_destroy(RbTree* tree, void* node);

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
void std_tree_pair_int_value_compare_clear_void_3(RbTree* tree) {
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
