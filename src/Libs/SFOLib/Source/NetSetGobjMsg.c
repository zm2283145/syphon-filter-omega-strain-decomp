/*
 * Libs/SFOLib/Source/NetSetGobjMsg: 4 files, 00431B10-00431BC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00431B10 */
#pragma push /* merge_units */
#include "types.h"
#include "net_register_type.h"

typedef struct Proto_00211820 { char a; int b; int c; } Proto_00211820;
extern int cNetSetGobjMsg_m_uiMsgID;
extern void cNetSetGobjMsg_NetSetGobjMsgCallback(void);

/* Registers the set-gobj net message fields and its receive callback. */
NETREG_BEGIN(cNetSetGobjMsg_InitNet, Proto_00211820)
NETREG_FIELD(a, 1, 1)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(c, 4, 1)
NETREG_END(&cNetSetGobjMsg_m_uiMsgID, cNetSetGobjMsg_NetSetGobjMsgCallback)
static inline void merge_flush_func_00431B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431B10 */

/* merge_units: begin func_00431BC0 */
#pragma push /* merge_units */
#include "message_pack.h"
#define PACK_BODY(e, b) MP_U(b, 0x8) = MP_S(e, 0x24); MP_I(b, 0xC) = MP_I(e, 0x28); MP_I(b, 0x10) = MP_I(e, 0x2C);

/* Serializes a set-gobj message into the network buffer. */
DEFINE_MESSAGE_PACK(cNetSetGobjMsg_Pack, 20, cNetSetGobjMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_00431BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431BC0 */

/* merge_units: begin func_00431C50 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "net_recv_guard.h"
#pragma pop

#pragma cplusplus on

extern "C" char cNetTerrainActivation_vtable[];

struct Msg_0021C830 : ClonedMessageBase {
    int a24;
    char b28;
};

#define CLONE_BODY(p, s) p->vtable = cNetTerrainActivation_vtable; p->a24 = s->a24; p->b28 = s->b28;

extern "C" {
char D_004BFC50[] = "NetTerrainActivation.hh";
}
/* Clones a terrain-activation message. */
DEFINE_MESSAGE_CLONE(cNetTerrainActivation_Clone, Msg_0021C830, 0x2C, D_004BFC50, 0x17, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431C50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00431C50 */

/* merge_units: begin func_00431D60 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pk431D60 { int kind; int id; short f8; short fA; } Pk431D60;
extern "C" {
extern unsigned char cDME_m_bNetSync;
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
void cNetObjectMgr_TerrainActivation(void*);
void cNetObjectMgr_RemoveFromTerrainActivation(void*);
}
#pragma push
#pragma opt_propagation off
/* Network receive handler: adds or removes the looked-up object from terrain activation. */
extern "C" int cNetTerrainActivation_NetTerrainActivationCallback(int a0, int a1, int a2, Pk431D60* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Pk431D60* p = arg;
        int id = p->id;
        void* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        if (o) {
            if (p->fA == 0) cNetObjectMgr_TerrainActivation(o);
            else cNetObjectMgr_RemoveFromTerrainActivation(o);
        }
    }
    return 0xC;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431D60(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00431D60 */
