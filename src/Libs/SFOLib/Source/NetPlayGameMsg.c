/*
 * Libs/SFOLib/Source/NetPlayGameMsg: 8 files, 004316E0-00431960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004316E0 */
#pragma push /* merge_units */
#include "types.h"

/* Returns the tree's root node pointer. */
void* std_tree_pair_short_value_compare_root(char* self) {
    return self + 4;
}
static inline void merge_flush_func_004316E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004316E0 */

/* merge_units: begin func_004316F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop
#include "message_pack.h"

typedef struct R1Tree_004316F0 { int m0; void* m4; } R1Tree_004316F0;
typedef struct R1Own_004316F0 { R1Tree_004316F0 tree; } R1Own_004316F0;
extern void std_tree_pair_int_value_compare_dtor_void_5(R1Tree_004316F0* t, short del);
extern void operator_delete(void* p);
/* Deleting destructor for the int-to-net-object map: destroys the tree, optionally frees. */
R1Own_004316F0* cAssocArray_int_tNetObjectPtr_dtor(R1Own_004316F0* o, short del)
{
    if (o) {
        R1Tree_004316F0* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_5(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004316F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004316F0 */

/* merge_units: begin func_00431750 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" char cNetPlayGameMsg_vtable[];

struct Msg_0020E560 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = cNetPlayGameMsg_vtable;

extern "C" {
char D_004BFBE0[] = "NetPlayGameMsg.hh";
}
/* Clones a play-game message. */
DEFINE_MESSAGE_CLONE(cNetPlayGameMsg_Clone, Msg_0020E560, 0x24, D_004BFBE0, 0x10, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431750(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00431750 */

/* merge_units: begin func_00431850 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern volatile unsigned char cDME_m_bInCallback;
#endif /* merge_units */
extern unsigned char cDME_m_bInCallback; /* merge_units */
#define cDME_m_bInCallback (*(volatile unsigned char*)&cDME_m_bInCallback) /* merge_units */

extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bPlayGame;

/* Set the network state flag while holding the shared operation guard. */
int cNetPlayGameMsg_NetPlayGameMsgCallback(void)
{
    if (cDME_m_bInCallback == 0)
        cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync != 0)
        cDME_m_bPlayGame = 1;
    cDME_m_bInCallback = 0;
    return 8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431850(void) {}
#undef cDME_m_bInCallback /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431850 */

/* merge_units: begin func_00431890 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int cNetPlayGameMsg_m_uiMsgID;
#if 0 /* merge_units */
extern int cNetPlayGameMsg_NetPlayGameMsgCallback();
#endif /* merge_units */
#define cNetPlayGameMsg_NetPlayGameMsgCallback() (cNetPlayGameMsg_NetPlayGameMsgCallback()) /* merge_units */


/* Registers the play-game net message and its receive callback. */
unsigned char cNetPlayGameMsg_InitNet(void) {
    int buf[4];
    unsigned char r = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(buf + 2) != 0 &&
        NetRegisterMessage(&cNetPlayGameMsg_m_uiMsgID, 2, cNetPlayGameMsg_NetPlayGameMsgCallback) == 0) {
        r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431890(void) {}
#undef cNetPlayGameMsg_NetPlayGameMsgCallback /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431890 */

/* merge_units: begin func_00431900 */
#pragma push /* merge_units */
#define PACK_PRE(e) MP_I(e, 0x1C) = 0x40;
#define PACK_BODY(e, b)

/* Serializes a play-game message into the network buffer. */
DEFINE_MESSAGE_PACK_PRE(cNetPlayGameMsg_Pack, 8, cNetPlayGameMsg_m_uiMsgID, PACK_PRE, PACK_BODY)
static inline void merge_flush_func_00431900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431900 */

/* merge_units: begin func_00431960 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "msg_clone.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "net_recv_guard.h"
#pragma pop

#pragma cplusplus on
extern "C" char cNetSetGobjMsg_vtable[];
extern "C" char D_004DFD80[];
/* Clones a set-gobj message. */
MSG_CLONE_BEGIN(cNetSetGobjMsg_Clone, 0x30, "NetSetGobjMsg.hh", 0x1A)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = cNetSetGobjMsg_vtable;
    F(char, 0x24) = S(char, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_00431960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431960 */

/* merge_units: begin func_00431A70 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
void cGOBJ_SetHitpoints(void*, int, int);
}
typedef struct T431A70 { char pad[8]; char done; char p1[3]; int id; int arg; } T431A70;
#pragma push
#pragma opt_propagation off
/* Network receive handler: sets the hitpoints of the looked-up object. */
extern "C" int cNetSetGobjMsg_NetSetGobjMsgCallback(int a0, int a1, int a2, T431A70* m) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        T431A70* s = m;
        /* .set reorder barrier keeps the empty then-arm */
        if (m->done) asm { .set reorder }
        else {
            int id = s->id;
            void* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
            if (o) cGOBJ_SetHitpoints(o, s->arg, 1);
        }
    }
    return 0x14;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431A70(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00431A70 */
