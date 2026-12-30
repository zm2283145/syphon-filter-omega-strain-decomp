/*
 * SFOGame/Source/Checkpoint: 27 files, 0022D890-0022ED30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0022D890 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#define D_0049AE80 D_004A6688
#include "object_list_erase_range.h"
extern "C" { char D_004A6688[] = "allocator.hh"; }

/* Erases a range from the object list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_LosReqElem_erase)
static inline void merge_flush_func_0022D890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D890 */

/* merge_units: begin func_0022D9D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef LIB_0022D9D0
#define LIB_0022D9D0

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */
#include "alloc_guard.h"

extern "C" {
extern char D_004A6688[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_0022D9D0Val { int w0; int w1; int w2; int w3; };
struct ListI8_0022D9D0Node {
    ListI8_0022D9D0Node* prev;
    ListI8_0022D9D0Node* next;
    I8_0022D9D0Val value;
};

struct ListI8_0022D9D0 {
    int count;
    int alloc;
};

struct ListI8_0022D9D0Flag {
    char c;
    ListI8_0022D9D0Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_0022D9D0Flag() {}
};

struct ListI8_0022D9D0Holder;
#if 0 /* merge_units */
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5(ListI8_0022D9D0Holder* holder);
#endif /* merge_units */
extern "C" void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5(char* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5(a0) ((void)details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5((char *)(a0))) /* merge_units */




struct ListI8_0022D9D0Holder {
    int* alloc;
    ListI8_0022D9D0Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_0022D9D0Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5(this);
            ListI8_0022D9D0Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004A6688, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_0022D9D0Node** result, ListI8_0022D9D0* list,                  \
                        ListI8_0022D9D0Node** pos, const I8_0022D9D0Val* value)                  \
    {                                                                         \
        ListI8_0022D9D0Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_0022D9D0Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_0022D9D0Node*)cMemMan_Allocate(0, 24, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_0022D9D0Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_0022D9D0Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_0022D9D0Node* p;                                                       \
        ListI8_0022D9D0Node* m = h.node;                                              \
        h.node = 0;                                                           \
        p = *pos;                                                             \
        p->prev->next = m;                                                    \
        m->prev = p->prev;                                                    \
        p->prev = m;                                                          \
        m->next = p;                                                          \
        list->count++;                                                        \
        *result = m;                                                          \
        return 0;                                                             \
    }

#endif /* LIB_0022D9D0 */
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_LosReqElem_insert)
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5 /* merge_units */
static inline void merge_flush_func_0022D9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D9D0 */

/* merge_units: begin func_0022DBB0 */
#pragma push /* merge_units */
/* Returns the second member of the compressed pair. */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_5(char* self) {
    return self + 4;
}

/* Constructs an empty list. */
List* std_list_deleter_LosReqElem_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_0022DBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022DBB0 */

/* merge_units: begin func_0022DBE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" char cRespawnMsg_vtable[];

struct Msg_0022DBE0 : ClonedMessageBase {
    int a24;
};

/* Clones a cRespawnMsg message. */
extern "C" Msg_0022DBE0* cRespawnMsg_Clone(Msg_0022DBE0* self)
{
    Msg_0022DBE0* p;
    {
        AllocGuard guard;
        p = (Msg_0022DBE0*)cMemMan_Allocate(0, 40, "Checkpoint.hh", 107);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w04 = self->w04;
        p->w08 = self->w08;
        p->w0C = self->w0C;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = cRespawnMsg_vtable;
        p->a24 = self->a24;
    }
    p->w0C = self->w0C;
    return p;
}
static inline void merge_flush_func_0022DBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022DBE0 */

/* merge_units: begin func_0022DCF0 */
#pragma push /* merge_units */
/*
 * Script type registration for cCheckpoint and the checkpoint messages,
 * plus the SetPlayersCheckpoint script native.
 */

#include "Checkpoint_types.h"

/* Script type keys: each class has a key cell and a type id cell. */
extern int D_004F79A0; /* cAddCheckpointMsg key */
extern int cAddCheckpointMsg_SOBJClassId; /* cAddCheckpointMsg type id */
extern int D_004F79B0; /* cNotifyCheckpointMsg key */
extern int cNotifyCheckpointMsg_SOBJClassId; /* cNotifyCheckpointMsg type id */
extern int D_004F79C0; /* cRespawnMsg key */
extern int cRespawnMsg_SOBJClassId; /* cRespawnMsg type id */
extern int D_004F79D0; /* cCheckpoint key */
extern int cCheckpoint_SOBJClassId; /* cCheckpoint type id */
#if 0 /* merge_units */
extern int Global_SetPlayersCheckpoint(int player, int checkpoint);
#endif /* merge_units */
void Global_SetPlayersCheckpoint(); /* merge_units */

extern int* cCheckpoint_SOBJ_getClassId(void);
extern int* cRespawnMsg_SOBJ_getClassId(void);
extern int* cNotifyCheckpointMsg_SOBJ_getClassId(void);
extern int* cAddCheckpointMsg_SOBJ_getClassId(void);

/* cCheckpoint derives from cGObj. */
void cCheckpoint_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cCheckpoint_SOBJClassId, *parent);
}

/* Returns a pointer to the cCheckpoint script class id. */
int* cCheckpoint_SOBJ_getClassId(void) {
    return &D_004F79D0;
}

/* Returns the cCheckpoint script class id. */
int cCheckpoint_getSOBJClassId(void) {
    return *cCheckpoint_SOBJ_getClassId();
}

/* Forwards a script message to the script interpreter as an event. */
int cCheckpoint_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/* cRespawnMsg derives from the message base type. */
void cRespawnMsg_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(cRespawnMsg_SOBJClassId, *parent);
}

/* Returns a pointer to the cRespawnMsg script class id. */
int* cRespawnMsg_SOBJ_getClassId(void) {
    return &D_004F79C0;
}

/* Returns the cRespawnMsg script class id. */
int cRespawnMsg_getSOBJClassId(void) {
    return *cRespawnMsg_SOBJ_getClassId();
}

/* Declares cNotifyCheckpointMsg's script parent class. */
void cNotifyCheckpointMsg_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(cNotifyCheckpointMsg_SOBJClassId, *parent);
}

/* Returns a pointer to the cNotifyCheckpointMsg script class id. */
int* cNotifyCheckpointMsg_SOBJ_getClassId(void) {
    return &D_004F79B0;
}

/* Returns the cNotifyCheckpointMsg script class id. */
int cNotifyCheckpointMsg_getSOBJClassId(void) {
    return *cNotifyCheckpointMsg_SOBJ_getClassId();
}

/* Declares cAddCheckpointMsg's script parent class. */
void cAddCheckpointMsg_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(cAddCheckpointMsg_SOBJClassId, *parent);
}

/* Returns a pointer to the cAddCheckpointMsg script class id. */
int* cAddCheckpointMsg_SOBJ_getClassId(void) {
    return &D_004F79A0;
}

/* Returns the cAddCheckpointMsg script class id. */
int cAddCheckpointMsg_getSOBJClassId(void) {
    return *cAddCheckpointMsg_SOBJ_getClassId();
}

/* SetPlayersCheckpoint(player, checkpoint) */
int Script_SetPlayersCheckpoint(CheckpointScriptArg* args) {
    volatile int checkpoint = args[1].i; /* original stack temporary */
    int player = cGOBJ_SOBJ_convert(args[0].i);
    Global_SetPlayersCheckpoint(player, checkpoint);
    return 0;
}
static inline void merge_flush_func_0022DCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022DCF0 */

/* merge_units: begin func_0022DED0 */
#pragma push /* merge_units */
#include "memman_allocate.h"
#pragma mpwc_relax on
#if 0 /* merge_units */
void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

#if 0 /* merge_units */
void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

int cMessage_ctor_cMessageNameR(char **, char *);
int QueueMessage_cMessageR_cSystemP_int(char **, int, int);
#if 0 /* merge_units */
int Libc_Strcpy(int, int);
#endif /* merge_units */
int Libc_Strcpy(...); /* merge_units */

void* cMessage_dtor(void*, short);
int strlen(const char*);
int cNetObj_GetPlayer(int);
extern char D_004A6698[];
extern char cAddCheckpointMsg_vtable[];
extern char D_004F7930;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

/* Script command: sends an add checkpoint message with a copy of the name to every player. */
void Global_SetPlayersCheckpoint(int arg1, int arg2) {
#if REGION_PAL || REGION_KOR
    struct { char * f50[9]; int f74; char f78[0x40]; } sl;
    int i;
    int p;

    for (i = 0; i < 4; i++) {
        p = cNetObj_GetPlayer(i);
        if (p != 0) {
            cMessage_ctor_cMessageNameR(sl.f50, &D_004F7930);
            sl.f50[0] = cAddCheckpointMsg_vtable;
            sl.f74 = arg1;
            sl.f78[0] = 0;
            QueueMessage_cMessageR_cSystemP_int(sl.f50, p, 0);
            sl.f50[0] = cAddCheckpointMsg_vtable;
            cMessage_dtor(sl.f50, 0);
        }
    }
#else
    struct { char * f50[9]; int f74; int f78[2]; } sl;
    int i;
    int p;
    int len;
    int buf;

    for (i = 0; i < 4; i++) {
        p = cNetObj_GetPlayer(i);
        if (p != 0) {
            len = strlen((const char*)arg2) + 1;
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            buf = (int)cMemMan_Allocate(0, len, D_004A6698, 0x1E6);
            if (cTimerDisable_m_bEnable != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            Libc_Strcpy(buf, arg2);
            cMessage_ctor_cMessageNameR(sl.f50, &D_004F7930);
            sl.f50[0] = cAddCheckpointMsg_vtable;
            sl.f74 = arg1;
            sl.f78[0] = buf;
            QueueMessage_cMessageR_cSystemP_int(sl.f50, p, 0);
            sl.f50[0] = cAddCheckpointMsg_vtable;
            cMessage_dtor(sl.f50, 0);
        }
    }
#endif
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_0022DED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022DED0 */

/* merge_units: begin func_0022E030 */
#pragma push /* merge_units */
/*
 * SetCheckpoint script native.
 */


#if 0 /* merge_units */
extern int Global_SetCheckpoint(int checkpoint, int object, int value);
#endif /* merge_units */
void Global_SetCheckpoint(); /* merge_units */



/* SetCheckpoint(checkpoint, object, value) */
int Script_SetCheckpoint(CheckpointScriptArg* args) {
    volatile int value = args[2].i; /* original stack temporary */
    int checkpoint = cPlayer_SOBJ_convert(args[0].i);
    int object = cGOBJ_SOBJ_convert(args[1].i);
    Global_SetCheckpoint(checkpoint, object, value);
    return 0;
}
static inline void merge_flush_func_0022E030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E030 */

/* merge_units: begin func_0022E080 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


/* Script command: sends an add checkpoint message with a copy of the name to the object. */
void Global_SetCheckpoint(char * arg0, int arg1, int arg2) {
#if REGION_PAL || REGION_KOR
    struct { char * f50[9]; int f74; char f78[0x40]; } sl;

    cMessage_ctor_cMessageNameR(sl.f50, &D_004F7930);
    sl.f74 = arg1;
    sl.f78[0] = 0;
    sl.f50[0] = cAddCheckpointMsg_vtable;
    QueueMessage_cMessageR_cSystemP_int(sl.f50, F_(arg0, 0x30, int), 0);
    sl.f50[0] = cAddCheckpointMsg_vtable;
    cMessage_dtor(sl.f50, 0);
#else
    struct { char * f50[9]; int f74; int f78[2]; } sl;
    int temp_s0;
    int temp_s0_2;

    temp_s0 = strlen((const char*)arg2) + 1;
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0_2 = (int)cMemMan_Allocate(0, temp_s0, D_004A6698, 0x1D6);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    Libc_Strcpy(temp_s0_2, arg2);
    cMessage_ctor_cMessageNameR(sl.f50, &D_004F7930);
    sl.f74 = arg1;
    sl.f78[0] = temp_s0_2;
    sl.f50[0] = cAddCheckpointMsg_vtable;
    QueueMessage_cMessageR_cSystemP_int(sl.f50, F_(arg0, 0x30, int), 0);
    sl.f50[0] = cAddCheckpointMsg_vtable;
    cMessage_dtor(sl.f50, 0);
#endif
}
static inline void merge_flush_func_0022E080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E080 */

/* merge_units: begin func_0022E1A0 */
#pragma push /* merge_units */
typedef struct S { char pad[0x30]; void* target; } S;
#if 0 /* merge_units */
void Global_ReSpawn(S* s); /* gsynth: defined below */
#endif /* merge_units */
void Global_ReSpawn(); /* merge_units */


/*
 * ReSpawn script native.
 */


#if 0 /* merge_units */
extern int Global_ReSpawn(int checkpoint);
#endif /* merge_units */
void Global_ReSpawn(); /* merge_units */




/* ReSpawn(checkpoint) */
int Script_ReSpawn(CheckpointScriptArg* args) {
    Global_ReSpawn(cPlayer_SOBJ_convert(args[0].i));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E1A0 */

/* merge_units: begin func_0022E1D0 */
#pragma push /* merge_units */
typedef struct Msg { void* vtable; char pad[0x18]; int flags; char pad2[4]; int value; char pad3[8]; } Msg;

extern char cRespawnMsg_mName[];
#if 0 /* merge_units */
extern char cRespawnMsg_vtable[];
#endif /* merge_units */
#define cRespawnMsg_vtable ((char*)&cRespawnMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((char * *)(a0), (int)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((char * *)(a0), (a1))) /* merge_units */


/* Sends a respawn message to the object's target. */
void Global_ReSpawn(S* s)
{
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, cRespawnMsg_mName);
    msg.value = 0;
    msg.vtable = cRespawnMsg_vtable;
    msg.flags = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, s->target, 0);
    msg.vtable = cRespawnMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cRespawnMsg_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0022E1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E1D0 */

/* merge_units: begin func_0022E240 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_0022E240 { int a; } Proto_0022E240;
extern int cRespawnMsg_m_uiMsgID;
#pragma push
#pragma cplusplus on
struct Arg22E320;
#if 0 /* merge_units */
extern "C" int cRespawnMsg_RespawnMsgCallback(int, int, int, struct Arg22E320*);
#endif /* merge_units */
struct Arg22E320; /* merge_units */
extern "C" int cRespawnMsg_RespawnMsgCallback(int a0, int a1, int a2, Arg22E320* arg); /* merge_units */
#define cRespawnMsg_RespawnMsgCallback(a0, a1, a2, a3) (cRespawnMsg_RespawnMsgCallback((a0), (a1), (a2), (Arg22E320 *)(a3))) /* merge_units */

#pragma pop

/* Registers the cRespawnMsg net message fields and its receive callback. */
NETREG_BEGIN(cRespawnMsg_InitNet, Proto_0022E240)
NETREG_FIELD(a, 4, 1)
NETREG_END(&cRespawnMsg_m_uiMsgID, cRespawnMsg_RespawnMsgCallback)
#undef cRespawnMsg_RespawnMsgCallback /* merge_units */
static inline void merge_flush_func_0022E240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E240 */

/* merge_units: begin func_0022E2C0 */
#pragma push /* merge_units */
#include "message_pack.h"
#pragma push
#pragma cplusplus on
#include "net_recv_guard.h"
#pragma pop

#define PACK_BODY(e, b) 

/* Serializes a cRespawnMsg message into the network buffer. */
DEFINE_MESSAGE_PACK(cRespawnMsg_Pack, 12, cRespawnMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_0022E2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E2C0 */

/* merge_units: begin func_0022E320 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node22E320 { char pad[0x10]; void* val; } Node22E320;
typedef struct Evt22E320 { void* vt; int pad[8]; int f24; int pad2[1]; } Evt22E320;
typedef struct Arg22E320 { int pad; int id; int id2; } Arg22E320;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt22E320* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt22E320* e, void* obj, int a, int b);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((char * *)(a0), (a1))) /* merge_units */

extern char cNetObj_m_MapOfNetObjs[];
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_find_intR(Node22E320** out, void* map, int* key);
#endif /* merge_units */
void std_tree_pair_int_value_compare_find_intR(void*, void*, int*); /* merge_units */
#define std_tree_pair_int_value_compare_find_intR(a0, a1, a2) (std_tree_pair_int_value_compare_find_intR((void *)(a0), (a1), (a2))) /* merge_units */

extern void std_map_int_netSystemField_end(void* out, void* map);
#if 0 /* merge_units */
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node22E320** out, void* in);
#endif /* merge_units */
void cAssocArray_int_netSystemField_Iterator_ctor(void*, void*); /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor(a0, a1) (cAssocArray_int_netSystemField_Iterator_ctor((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern char cRespawnMsg_vtable[];
#endif /* merge_units */
#define cRespawnMsg_vtable ((char*)&cRespawnMsg_vtable) /* merge_units */

extern unsigned char cDME_m_bNetSync;
}
/* Returns whether two tree nodes are the same. */
static inline int Eq22E320(Node22E320* a, Node22E320* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds the respawn message and queues it to the target net object. */
extern "C" int cRespawnMsg_RespawnMsgCallback(int a0, int a1, int a2, Arg22E320* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt22E320 e;
        int k[1];
Node22E320* end[1];
Node22E320* it[1];
int tmp[1];
        Node22E320* n;
        Arg22E320* a = arg;
        cMessage_ctor_cMessageNameR(&e, cRespawnMsg_mName);
        e.vt = cRespawnMsg_vtable;
        e.f24 = a->id2;
        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq22E320(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = cRespawnMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0xC;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
#undef cRespawnMsg_vtable /* merge_units */
static inline void merge_flush_func_0022E320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E320 */

/* merge_units: begin func_0022E420 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void* reg);
extern int cMessage_RegisterFields(void* desc);
extern int NetRegisterMessage(void* type, int version, void* factory);
extern int cNotifyCheckpointMsg_m_uiMsgID;
#pragma push
#pragma cplusplus on
struct Arg0022E4F0;
#if 0 /* merge_units */
extern "C" int cNotifyCheckpointMsg_NotifyCheckpointMsgCallback(int, int, int, struct Arg0022E4F0*);
#endif /* merge_units */
struct Arg0022E4F0; /* merge_units */
extern "C" int cNotifyCheckpointMsg_NotifyCheckpointMsgCallback(int a0, int a1, int a2, Arg0022E4F0* arg); /* merge_units */
#define cNotifyCheckpointMsg_NotifyCheckpointMsgCallback(a0, a1, a2, a3) (cNotifyCheckpointMsg_NotifyCheckpointMsgCallback((a0), (a1), (a2), (Arg0022E4F0 *)(a3))) /* merge_units */

#pragma pop
/* Registers the cNotifyCheckpointMsg net message and its receive callback. */
unsigned char cNotifyCheckpointMsg_InitNet(void* reg)
{
    long long file;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cMessage_RegisterFields(&file) != 0 &&
        NetRegisterMessage(&cNotifyCheckpointMsg_m_uiMsgID, 2, cNotifyCheckpointMsg_NotifyCheckpointMsgCallback) == 0)
        ok = 1;
    return ok;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNotifyCheckpointMsg_NotifyCheckpointMsgCallback /* merge_units */
static inline void merge_flush_func_0022E420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E420 */

/* merge_units: begin func_0022E490 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* Serializes a cNotifyCheckpointMsg message into the network buffer. */
DEFINE_MESSAGE_PACK(cNotifyCheckpointMsg_Pack, 8, cNotifyCheckpointMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_0022E490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E490 */

/* merge_units: begin func_0022E4F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node0022E4F0 { char pad[0x10]; void* val; } Node0022E4F0;
typedef struct Evt0022E4F0 { void* vt; char p4[0x28]; } Evt0022E4F0;
typedef struct Arg0022E4F0 { char q0[0x4]; int a4; } Arg0022E4F0;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt0022E4F0* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt0022E4F0* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((char * *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_find_intR(Node0022E4F0** out, void* map, int* key);
#endif /* merge_units */
#define std_tree_pair_int_value_compare_find_intR(a0, a1, a2) (std_tree_pair_int_value_compare_find_intR((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node0022E4F0** out, void* in);
#endif /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor(a0, a1) (cAssocArray_int_netSystemField_Iterator_ctor((void *)(a0), (a1))) /* merge_units */

extern char cNotifyCheckpointMsg_vtable[];
extern char cNotifyCheckpointMsg_mName[];
}
/* Returns whether two tree nodes are the same. */
static inline int Eq0022E4F0(Node0022E4F0* a, Node0022E4F0* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds the notify checkpoint message and queues it to the target net object. */
extern "C" int cNotifyCheckpointMsg_NotifyCheckpointMsgCallback(int a0, int a1, int a2, Arg0022E4F0* arg) {
    Arg0022E4F0* a = arg;
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt0022E4F0 e;
        int k[1];
        Node0022E4F0* end[1];
        Node0022E4F0* it[1];
        int tmp[1];
        Node0022E4F0* n;
        cMessage_ctor_cMessageNameR(&e, cNotifyCheckpointMsg_mName);
        e.vt = cNotifyCheckpointMsg_vtable;
        k[0] = a->a4;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq0022E4F0(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = cNotifyCheckpointMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0x8;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0022E4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E4F0 */

/* merge_units: begin func_0022E5E0 */
#pragma push /* merge_units */
typedef struct Proto0022E5E0 { int a; char name[0x40]; } Proto0022E5E0;
#if 0 /* merge_units */
extern int cMessage_RegisterFields(void* d);
#endif /* merge_units */
#define cMessage_RegisterFields(a0) (cMessage_RegisterFields((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetMessageField(void* d, void* field, int size, int count);
#endif /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((a0), (a1), (a2), (a3))) /* merge_units */

extern int cAddCheckpointMsg_m_uiMsgID;
#pragma push
#pragma cplusplus on
struct Arg0022E710;
#if 0 /* merge_units */
extern "C" int cAddCheckpointMsg_AddCheckpointCallback(int, int, int, struct Arg0022E710*);
#endif /* merge_units */
struct Arg0022E710; /* merge_units */
extern "C" int cAddCheckpointMsg_AddCheckpointCallback(int a0, int a1, int a2, Arg0022E710* arg); /* merge_units */
#define cAddCheckpointMsg_AddCheckpointCallback(a0, a1, a2, a3) (cAddCheckpointMsg_AddCheckpointCallback((a0), (a1), (a2), (Arg0022E710 *)(a3))) /* merge_units */

#pragma pop
/* Registers the cAddCheckpointMsg net message fields and its receive callback. */
unsigned char cAddCheckpointMsg_InitNet(void* reg)
{
    struct { long long file; Proto0022E5E0 p; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cMessage_RegisterFields(&L.file) != 0 &&
        NetMessageField(&L.file, &L.p.a, 4, 1) == 0 &&
        NetMessageField(&L.file, L.p.name, 0x40, 0x40) == 0 &&
        NetRegisterMessage(&cAddCheckpointMsg_m_uiMsgID, 2, cAddCheckpointMsg_AddCheckpointCallback) == 0)
        ok = 1;
    return ok;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_RegisterFields /* merge_units */
#undef NetMessageField /* merge_units */
#undef cAddCheckpointMsg_AddCheckpointCallback /* merge_units */
static inline void merge_flush_func_0022E5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E5E0 */

/* merge_units: begin func_0022E680 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */

char *strncpy(void *, const void *, int);

#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(MP_P(e, 0x24), 0xC); strncpy(b + 0xC, REGION_KSEL(REGION_SEL(MP_P(e, 0x28), (char*)(e) + 0x28), (char*)(e) + 0x28), 0x40);

/* Serializes a cAddCheckpointMsg message into the network buffer. */
DEFINE_MESSAGE_PACK(cAddCheckpointMsg_Pack, 76, cAddCheckpointMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_0022E680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E680 */

/* merge_units: begin func_0022E710 */
#pragma push /* merge_units */
typedef struct CkSrc_f4 { char pad[8]; int id; char name[1]; } CkSrc_f4;
#if REGION_PAL
typedef struct CkMsg_f4 { void* vt; char pad4[0x20]; void* node; char label[0x40]; } CkMsg_f4;
#else
typedef struct CkMsg_f4 { void* vt; char pad4[0x20]; void* node; char* label; } CkMsg_f4;
#endif
CkMsg_f4* cAddCheckpointMsg_ctor(CkMsg_f4* self, CkSrc_f4* src);
#pragma cplusplus on
typedef struct Node0022E710 { char pad[0x10]; void* val; } Node0022E710;
typedef struct Evt0022E710 { void* vt; char p4[REGION_KSEL(REGION_SEL(0x28, 0x64), 0x68)]; } Evt0022E710;
typedef struct Arg0022E710 { char q0[0x4]; int a4; } Arg0022E710;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt0022E710* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt0022E710* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((char * *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_find_intR(Node0022E710** out, void* map, int* key);
#endif /* merge_units */
#define std_tree_pair_int_value_compare_find_intR(a0, a1, a2) (std_tree_pair_int_value_compare_find_intR((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node0022E710** out, void* in);
#endif /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor(a0, a1) (cAssocArray_int_netSystemField_Iterator_ctor((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cAddCheckpointMsg_ctor(Evt0022E710* e, Arg0022E710* a);
#endif /* merge_units */
CkMsg_f4* cAddCheckpointMsg_ctor(CkMsg_f4* self, CkSrc_f4* src); /* merge_units */
#define cAddCheckpointMsg_ctor(a0, a1) ((void)cAddCheckpointMsg_ctor((CkMsg_f4 *)(a0), (CkSrc_f4 *)(a1))) /* merge_units */

}
/* Returns whether two tree nodes are the same. */
static inline int Eq0022E710(Node0022E710* a, Node0022E710* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds the add checkpoint message and queues it to the target net object. */
extern "C" int cAddCheckpointMsg_AddCheckpointCallback(int a0, int a1, int a2, Arg0022E710* arg) {
    NetRecvGuard g;
    Arg0022E710* a; a = arg;
    if (cDME_m_bNetSync) {
        Evt0022E710 e;
        int k[1];
        Node0022E710* end[1];
        Node0022E710* it[1];
        int tmp[1];
        Node0022E710* n;
        
        cAddCheckpointMsg_ctor(&e, a);
        k[0] = a->a4;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq0022E710(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = cAddCheckpointMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0x4C;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
#undef cAddCheckpointMsg_ctor /* merge_units */
static inline void merge_flush_func_0022E710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E710 */

/* merge_units: begin func_0022E800 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_004F7930[];
#endif /* merge_units */
#define D_004F7930 ((char*)&D_004F7930) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void*, void*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */


extern void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#if 0 /* merge_units */
extern void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

#if 0 /* merge_units */
extern void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
/* Allocates memory with the profile lock held. */
static inline void* AllocL_f4(int size, char* file, int line)
{
    void* p;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, file, line);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
/* Builds an add checkpoint message from received data, copying its name. */
CkMsg_f4* cAddCheckpointMsg_ctor(CkMsg_f4* self, CkSrc_f4* src)
{
    int id[1];
    int n;
    cMessage_ctor_cMessageNameR(self, D_004F7930);
    self->vt = cAddCheckpointMsg_vtable;
    id[0] = src->id;
    self->node = nGobjManager_LookupGOBJ_cObjectIdR(id);
#if REGION_KOR
    strncpy((char*)&self->label, src->name, strlen(src->name) + 1);
#else
    n = strlen(src->name) + 1;
#if !REGION_PAL
    self->label = AllocL_f4(n, D_004A6698, 0x81);
#endif
    strncpy(self->label, src->name, n);
#endif
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004F7930 /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_0022E800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E800 */

/* merge_units: begin func_0022E900 */
#pragma push /* merge_units */
typedef struct B8_Ckpt { char pad[0x6C]; float timer; int text; } B8_Ckpt;
typedef struct B8_Res { char pad[0x280]; int fonts[1]; } B8_Res;
extern char D_004F7960;
extern B8_Res* GetMachine(void);
extern int cFont_GetStringWidth(int font, int text, int flags);
extern int GetTextSystem(void);
extern void cTextSystem_Print_charP_cFontR_tRGBAR_int_etc(int ctx, int text, int font, float* col, int x, int y);
/* Draws the checkpoint text centred on screen, fading it out as its timer runs down. */
void cCheckpoint_NextFrame(B8_Ckpt* p, float dt) {
    float col[4];
    int w;
    int font;
    char idx;
    float a;
    if (p->text == 0 || p->timer < 0.0f) return;
    a = (p->timer < 1.0f) ? p->timer : 1.0f;
    col[0] = 0.65f;
    col[1] = 0.7f;
    col[2] = 1.0f;
    col[3] = a;
    idx = D_004F7960;
    font = *(int*)((unsigned char)idx * 4 + (int)GetMachine() + 0x280);
    w = cFont_GetStringWidth(font, p->text, 0x200);
    cTextSystem_Print_charP_cFontR_tRGBAR_int_etc(GetTextSystem(), p->text, font, col, -(w / 2), 0);
    p->timer -= dt;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022E900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022E900 */

/* merge_units: begin func_0022EA20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_deallocate.h"
#pragma mpwc_relax on


extern "C" {
int nGlobalization_GetString_charP(...);                            
int Libc_Strcpy(...);
}
#pragma opt_common_subs off
/* Sets the checkpoint text (or the localized default "Checkpoint") and restarts its display timer. */
extern "C" void cCheckpoint_SetString(char * arg0, int arg1) {
    int temp_s2;
    int temp_s2_2;
    int temp_s2_3;
    int temp_v0;

    temp_s2 = F_(arg0, 0x70, int);
    if (temp_s2 != 0) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, (void*)temp_s2, D_004A6698, 0x3F);
        }
    }
    if (arg1 != 0) {
        F_(arg0, 0x70, int) = arg1;
    } else {
        temp_v0 = nGlobalization_GetString_charP("Checkpoint");
        temp_s2_2 = strlen((const char*)temp_v0) + 1;
        {
            AllocGuard g;
        temp_s2_3 = (int)cMemMan_Allocate(0, temp_s2_2, D_004A6698, 0x47);
        }
        F_(arg0, 0x70, int) = temp_s2_3;
        Libc_Strcpy(F_(arg0, 0x70, int), temp_v0);
    }
    F_(arg0, 0x6C, int) = 0x40A00000;
}
static inline void merge_flush_func_0022EA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EA20 */

/* merge_units: begin func_0022EBA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
/*fc*/
                         
void* cGOBJ_dtor(void* self, short deleteFlag);                            
int operator_delete(...);
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cCheckpoint_HandleMessage();
#if 0 /* merge_units */
extern "C" void cCheckpoint_getSOBJClassId();
#endif /* merge_units */
#define cCheckpoint_getSOBJClassId() ((void)cCheckpoint_getSOBJClassId()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cCheckpoint_ScriptHandleMessage();
#endif /* merge_units */

extern "C" void cCheckpoint_Init();
extern "C" void cCheckpoint_Load();
#if 0 /* merge_units */
extern "C" void cCheckpoint_NextFrame();
#endif /* merge_units */

extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Render();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004DB8F0[];
}
/* Deleting destructor for cCheckpoint: frees its text, runs the cGOBJ destructor, optionally frees. */
extern "C" char * cCheckpoint_dtor(char * arg0, long long arg1) {
    int temp_s2;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)D_004DB8F0));
        temp_s2 = F_(arg0, 0x70, int);
        if (temp_s2 != 0) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, (void*)temp_s2, D_004A6698, 0x38);
            }
        }
        cGOBJ_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004DB8F0[68] = { (void*)0x0, (void*)0x0, (void*)cCheckpoint_dtor, (void*)cCheckpoint_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cCheckpoint_getSOBJClassId, (void*)cCheckpoint_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cCheckpoint_Init, (void*)cCheckpoint_Load, (void*)cCheckpoint_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
#undef cCheckpoint_getSOBJClassId /* merge_units */
static inline void merge_flush_func_0022EBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EBA0 */

/* merge_units: begin func_0022ECA0 */
#pragma push /* merge_units */
typedef struct cCheckpoint {
    void* vtable;
    char pad[0x5C];
    int unk60;
    int unk64;
    char pad2[8];
    int unk70;
} cCheckpoint;

extern char cCheckpoint_mSubclassId[];
#if 0 /* merge_units */
extern void* const D_004DB8F0[68]; /* cCheckpoint vtable */
#endif /* merge_units */
#define D_004DB8F0 ((void * const*)&D_004DB8F0) /* merge_units */



extern void cGOBJ_ctor(cCheckpoint* self, int* handle, int flags, const char* name);

/* cCheckpoint constructor. */
cCheckpoint* cCheckpoint_ctor(cCheckpoint* self) {
    int handle = -1;
    cGOBJ_ctor(self, &handle, 0, cCheckpoint_mSubclassId);
    self->vtable = (void*)D_004DB8F0;
    self->unk60 = 100;
    self->unk64 = 100;
    self->unk70 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DB8F0 /* merge_units */
static inline void merge_flush_func_0022ECA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022ECA0 */

/* merge_units: begin func_0022ED00 */
#pragma push /* merge_units */
/*
 * SetCheckpointFont script native and its setter.
 */


#if 0 /* merge_units */
extern unsigned char D_004F7960; /* current checkpoint font index */
#endif /* merge_units */
#define D_004F7960 (*(unsigned char*)&D_004F7960) /* merge_units */

extern void Checkpoint_SetFont(int font);

/* SetCheckpointFont(font) */
int Script_SetCheckpointFont(CheckpointScriptArg* args) {
    Checkpoint_SetFont(args[0].u8);
    return 0;
}

/* Sets the checkpoint font. */
void Checkpoint_SetFont(int font) {
    D_004F7960 = font;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004F7960 /* merge_units */
static inline void merge_flush_func_0022ED00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022ED00 */

/* merge_units: begin func_0022ED30 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char cNotifyCheckpointMsg_vtable[];
#endif /* merge_units */
#define cNotifyCheckpointMsg_vtable ((char*)&cNotifyCheckpointMsg_vtable) /* merge_units */


struct Msg_0022ED30 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = cNotifyCheckpointMsg_vtable;

extern "C" {
char D_004A67D8[] = "Checkpoint.hh";
}
/* Clones a cNotifyCheckpointMsg message. */
DEFINE_MESSAGE_CLONE(cNotifyCheckpointMsg_Clone, Msg_0022ED30, 36, D_004A67D8, 73, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
#undef cNotifyCheckpointMsg_vtable /* merge_units */
static inline void merge_flush_func_0022ED30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022ED30 */

/* merge_units: begin func_0022EE30 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char cAddCheckpointMsg_vtable[];
#endif /* merge_units */
#define cAddCheckpointMsg_vtable ((char*)&cAddCheckpointMsg_vtable) /* merge_units */


#if REGION_PAL
struct Label_0022EE30 { char c[0x40]; };
struct Msg_0022EE30 : ClonedMessageBase {
    int a24;
    Label_0022EE30 a28;
};
#else
#if REGION_KOR
struct Str40_0022EE30 { char c[0x40]; };
#endif
struct Msg_0022EE30 : ClonedMessageBase {
    int a24;
#if REGION_KOR
    Str40_0022EE30 a28;
#else
    int a28;
#endif
};
#endif

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = cAddCheckpointMsg_vtable; p->a24 = s->a24; p->a28 = s->a28;

extern "C" {
char D_004A67E8[] = "Checkpoint.hh";
}
/* Clones a cAddCheckpointMsg message. */
DEFINE_MESSAGE_CLONE(cAddCheckpointMsg_Clone, Msg_0022EE30, REGION_KSEL(REGION_SEL(44, 0x68), 0x68), D_004A67E8, 35, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
#undef cAddCheckpointMsg_vtable /* merge_units */
static inline void merge_flush_func_0022EE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EE30 */
