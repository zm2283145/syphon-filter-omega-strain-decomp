/*
 * main/aiMsgs: aiMsgs.cc (43 files, 0026EBE0-00271170)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* headers shared by the blocks below */
#include "region.h"
#pragma push
#pragma cplusplus on
#include "msg_clone.h"
#pragma pop
#include "types.h"
#include "aiMsgs_types.h"
#include "ai_msg_pack.h"
#include "vslot_pad.h"
#include "message_pack.h"
int cMessage_ctor_cMessageNameR(void* e, void* type);

/* the twelve per-message copies of the header name (retail keeps them unpooled) */
#if REGION_KOR
#define AI_MSG_HEADER "AIMsgs.hh"
#else
#define AI_MSG_HEADER "aiMsgs.hh"
#endif
char D_004A8C30[16] = AI_MSG_HEADER;
char D_004A8C40[16] = AI_MSG_HEADER;
char D_004A8C50[16] = AI_MSG_HEADER;
char D_004A8C60[16] = AI_MSG_HEADER;
char D_004A8C70[16] = AI_MSG_HEADER;
char D_004A8C80[16] = AI_MSG_HEADER;
char D_004A8C90[16] = AI_MSG_HEADER;
char D_004A8CA0[16] = AI_MSG_HEADER;
char D_004A8CB0[16] = AI_MSG_HEADER;
char D_004A8CC0[16] = AI_MSG_HEADER;
char D_004A8CD0[16] = AI_MSG_HEADER;
char D_004A8CE0[12] = AI_MSG_HEADER;
#undef AI_MSG_HEADER

/* merge_units: begin func_0026EBE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" char D_004DCBD0[];
extern "C" char nMSGGAME_cAIGOBJMsg_vtable[];
extern "C" char D_004DFD80[];
/* Clones a cAIPickupableAwarenessMsg message. */
MSG_CLONE_BEGIN(cAIPickupableAwarenessMsg_Clone, 0x28, D_004A8C60, 0x10A)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = D_004DCBD0;
MSG_CLONE_END
#pragma pop /* merge_units */
/* merge_units: end func_0026EBE0 */

/* merge_units: begin func_0026ECF0 */
#pragma push /* merge_units */
/*
 * AI script messages: accessor natives, script type registration and the
 * type-descriptor virtual slots (v03 returns the type id, the unnamed getter
 * before it returns the descriptor address).
 */


extern int D_004FF128;
extern int nMSGGAME_cAIActivatedMsg_SOBJClassId;
extern int D_004FF138;
extern int D_004FF148;
extern int D_004FF168;
extern int nMSGGAME_cAIGOBJMsg_SOBJ_classId;
extern int nMSGGAME_cAINodeMsg_SOBJ_classId;
extern int D_004FF1B0;
extern int nMSGGAME_cAIWaypointReachedMsg_SOBJClassId;
extern int D_004FF1C0;
extern int nMSGGAME_cAIDestinationReachedMsg_SOBJClassId;
extern int D_004FF1D0;
extern int nMSGGAME_cAINewAwarenessMsg_SOBJClassId;
extern int D_004FF1E8;
extern int nMSGGAME_cAIWeaponFiredMsg_SOBJClassId;
extern int D_004FF210;
extern int nMSGGAME_cAIPickupableAwarenessMsg_SOBJClassId;
extern int D_004FF220;
extern int nMSGGAME_cAIBodyMovedMsg_SOBJClassId;
extern int D_004FF240;
extern int D_004FF248;
extern int D_004FF250;
extern int nMSGGAME_cAIUnconsciousMsg_SOBJClassId;
extern int cGOBJ_SOBJ_toInt(int who);
extern int cNode_SOBJ_toInt(int node);
extern int* cMessage_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int baseType);

/* Script accessor: returns the message's GOBJ. */
int Script_cAIUnconsciousMsg_Who(cAIGOBJMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Declares cAIUnconsciousMsg's script parent class. */
void cAIUnconsciousMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(nMSGGAME_cAIUnconsciousMsg_SOBJClassId, *base);
}

/* Returns a pointer to the cAIUnconsciousMsg script class id. */
int cAIUnconsciousMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF250;
}

/* Returns the cAIUnconsciousMsg script class id. */
int cAIUnconsciousMsg_v03(void) {
    return D_004FF250;
}

/* Declares cAIDisguiseTakenMsg's script parent class. */
void cAIDisguiseTakenMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004FF248, nMSGGAME_cAIGOBJMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIDisguiseTakenMsg script class id. */
int cAIDisguiseTakenMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF240;
}

/* Returns the cAIDisguiseTakenMsg script class id. */
int cAIDisguiseTakenMsg_v03(void) {
    return D_004FF240;
}

/* Volatile locals in the accessors below mirror the original stack temporaries. */
int Script_cAIBodyMovedMsg_PickedUp(cAIBodyMovedMsg** msg) {
    volatile int pickedUp = (*msg)->pickedUp;
    return pickedUp;
}

/* Script accessor: returns the message's GOBJ. */
int Script_cAIBodyMovedMsg_Who(cAIGOBJMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Declares cAIBodyMovedMsg's script parent class. */
void cAIBodyMovedMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(nMSGGAME_cAIBodyMovedMsg_SOBJClassId, *base);
}

/* Returns a pointer to the cAIBodyMovedMsg script class id. */
int cAIBodyMovedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF220;
}

/* Returns the cAIBodyMovedMsg script class id. */
int cAIBodyMovedMsg_getSOBJClassId(void) {
    return D_004FF220;
}

/* Declares cAIPickupableAwarenessMsg's script parent class. */
void cAIPickupableAwarenessMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAIPickupableAwarenessMsg_SOBJClassId, nMSGGAME_cAIGOBJMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIPickupableAwarenessMsg script class id. */
int cAIPickupableAwarenessMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF210;
}

/* Returns the cAIPickupableAwarenessMsg script class id. */
int cAIPickupableAwarenessMsg_getSOBJClassId(void) {
    return D_004FF210;
}

/* Script accessor: returns whether the fired weapon is thrown. */
int Script_cAIWeaponFiredMsg_IsThrownWeapon(cAIWeaponFiredMsg** msg) {
    return (*msg)->isThrown;
}

/* Script accessor: returns the fired shot count. */
int Script_cAIWeaponFiredMsg_Count(cAIWeaponFiredMsg** msg) {
    volatile int count = (*msg)->count;
    return count;
}

/* Script accessor: returns the fired weapon id. */
int Script_cAIWeaponFiredMsg_WeaponId(cAIWeaponFiredMsg** msg) {
    volatile int weaponId = (*msg)->weaponId;
    return weaponId;
}

/* Declares cAIWeaponFiredMsg's script parent class. */
void cAIWeaponFiredMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAIWeaponFiredMsg_SOBJClassId, nMSGGAME_cAIGOBJMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIWeaponFiredMsg script class id. */
int cAIWeaponFiredMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF1E8;
}

/* Returns the cAIWeaponFiredMsg script class id. */
int cAIWeaponFiredMsg_getSOBJClassId(void) {
    return D_004FF1E8;
}

/* Script accessor: returns the awareness cause. */
int Script_cAINewAwarenessMsg_Cause(cAINewAwarenessMsg** msg) {
    return (*msg)->cause;
}

/* Declares cAINewAwarenessMsg's script parent class. */
void cAINewAwarenessMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAINewAwarenessMsg_SOBJClassId, nMSGGAME_cAIGOBJMsg_SOBJ_classId);
}

/* Returns a pointer to the cAINewAwarenessMsg script class id. */
int cAINewAwarenessMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF1D0;
}

/* Returns the cAINewAwarenessMsg script class id. */
int cAINewAwarenessMsg_getSOBJClassId(void) {
    return D_004FF1D0;
}

/* Declares cAIDestinationReachedMsg's script parent class. */
void cAIDestinationReachedMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAIDestinationReachedMsg_SOBJClassId, nMSGGAME_cAINodeMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIDestinationReachedMsg script class id. */
int cAIDestinationReachedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF1C0;
}

/* Returns the cAIDestinationReachedMsg script class id. */
int cAIDestinationReachedMsg_getSOBJClassId(void) {
    return D_004FF1C0;
}

/* Declares cAIWaypointReachedMsg's script parent class. */
void cAIWaypointReachedMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAIWaypointReachedMsg_SOBJClassId, nMSGGAME_cAINodeMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIWaypointReachedMsg script class id. */
int cAIWaypointReachedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF1B0;
}

/* Returns the cAIWaypointReachedMsg script class id. */
int cAIWaypointReachedMsg_getSOBJClassId(void) {
    return D_004FF1B0;
}

/* Script accessor: returns the message's node. */
int Script_cAINodeMsg_GetNode(cAINodeMsg** msg) {
    return cNode_SOBJ_toInt((*msg)->node);
}

/* Script init; nothing to do. */
void cAINodeMsg_SOBJ_init(void) {
}

/* Returns the cAINodeMsg script class id. */
int cAINodeMsg_getSOBJClassId(void) {
    return nMSGGAME_cAINodeMsg_SOBJ_classId;
}

/* Script accessor: returns the message's GOBJ. */
int Script_cAIGOBJMsg_Who(cAIGOBJMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Script accessor: returns the message's GOBJ. */
int Script_cAIGOBJMsg_GetGOBJ(cAIGOBJMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Script init; nothing to do. */
void cAIGOBJMsg_SOBJ_init(void) {
}

/* Returns the cAIGOBJMsg script class id. */
int cAIGOBJMsg_getSOBJClassId(void) {
    return nMSGGAME_cAIGOBJMsg_SOBJ_classId;
}

/* Script init; nothing to do. */
void cAITimeElapsedMsg_SOBJ_init(void) {
}

/* Returns a pointer to the cAITimeElapsedMsg script class id. */
int cAITimeElapsedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF168;
}

/* Returns the cAITimeElapsedMsg script class id. */
int cAITimeElapsedMsg_getSOBJClassId(void) {
    return D_004FF168;
}

/* Script accessor: returns the damage type. */
int Script_cAIDeadMsg_DamageType(cAIDeadMsg** msg) {
    return (*msg)->damageType;
}

/* Script accessor: returns the attacker. */
int Script_cAIDeadMsg_Attacker(cAIDeadMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->gobj.who);
}

/* Script init; nothing to do. */
void cAIDeadMsg_SOBJ_init(void) {
}

/* Returns a pointer to the cAIDeadMsg script class id. */
int cAIDeadMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF148;
}

/* Returns the cAIDeadMsg script class id. */
int cAIDeadMsg_getSOBJClassId(void) {
    return D_004FF148;
}

/* Script init; nothing to do. */
void cAIDeactivatedMsg_SOBJ_init(void) {
}

/* Returns a pointer to the cAIDeactivatedMsg script class id. */
int cAIDeactivatedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF138;
}

/* Returns the cAIDeactivatedMsg script class id. */
int cAIDeactivatedMsg_getSOBJClassId(void) {
    return D_004FF138;
}

/* Declares cAIActivatedMsg's script parent class. */
void cAIActivatedMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cAIActivatedMsg_SOBJClassId, nMSGGAME_cAIGOBJMsg_SOBJ_classId);
}

/* Returns a pointer to the cAIActivatedMsg script class id. */
int cAIActivatedMsg_SOBJ_getClassId(void) {
    return (int)&D_004FF128;
}

/* Returns the cAIActivatedMsg script class id. */
int cAIActivatedMsg_getSOBJClassId(void) {
    return D_004FF128;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026ECF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026ECF0 */

/* merge_units: begin func_0026F110 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cWeapon_GetEquipmentType(int );
extern int nMSGGAME_cAIWeaponFiredMsg_vtable;
#if 0 /* merge_units */
extern int nMSGGAME_cAIGOBJMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cAIGOBJMsg_vtable (*(int*)&nMSGGAME_cAIGOBJMsg_vtable) /* merge_units */


extern int nMSGGAME_cAIWeaponFiredMsg_name;

/* Constructs a weapon fired message, recording whether the weapon is thrown and its current id. */
int cAIWeaponFiredMsg_ctor(int arg0, int arg1, int arg2, int arg3) {
    cMessage_ctor_cMessageNameR((void*)arg0, &nMSGGAME_cAIWeaponFiredMsg_name);
    F_(arg0, 0x0, int) = (int)(&nMSGGAME_cAIGOBJMsg_vtable);
    F_(arg0, 0x24, int) = arg1;
    F_(arg0, 0x20, signed char) = 2;
    F_(arg0, 0x0, int) = (int)(&nMSGGAME_cAIWeaponFiredMsg_vtable);
    F_(arg0, 0x2C, int) = arg3;
    if (arg2 != NULL) {
        F_(arg0, 0x30, signed char) = (signed char) ((cWeapon_GetEquipmentType(arg2) & 0xFF) == 1);
        F_(arg0, 0x28, int) = (int) F_(((char *)(F_(arg2, 0x84, unsigned char) * 0x10) + (int)(arg2)), 0x8, int);
    } else {
        F_(arg0, 0x28, int) = -1;
        F_(arg0, 0x30, signed char) = 0;
    }
    return arg0;
}
#undef nMSGGAME_cAIGOBJMsg_vtable /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F110 */

/* merge_units: begin func_0026F1D0 */
#pragma push /* merge_units */
typedef struct Evt26F1D0 { void* vt; int pad[8]; void* who; int pad2[3]; int whoId; int receiverId; } Evt26F1D0;
typedef struct Arg26F1D0 { int header; int receiverId; int whoId; } Arg26F1D0;
extern void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26F1D0* e, void* obj, int a, int b);
extern void* cMessage_dtor(void* e, short f);
#if 0 /* merge_units */
extern char nMSGGAME_cAIGOBJMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIGOBJMsg_vtable ((char*)&nMSGGAME_cAIGOBJMsg_vtable) /* merge_units */

extern char nMSGGAME_cAIUnconsciousMsg_vtable[];
extern char nMSGGAME_cAIUnconsciousMsg_name[];
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bInCallback;
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAIUnconsciousMsg (registered by cAIUnconsciousMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIUnconsciousMsg_NetAIUnconsciousMsgCallback(int a0, int a1, int a2, Arg26F1D0* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26F1D0 e;
        void* obj;
        Arg26F1D0* a = arg;
        Evt26F1D0* p = &e;
        cMessage_ctor_cMessageNameR(p, nMSGGAME_cAIUnconsciousMsg_name);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.vt = nMSGGAME_cAIUnconsciousMsg_vtable;
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0xC;
}
#pragma pop
#undef nMSGGAME_cAIGOBJMsg_vtable /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F1D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F1D0 */

/* merge_units: begin func_0026F2B0 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGGAME_cAIUnconsciousMsg_m_uiMsgID;
extern int cAIUnconsciousMsg_NetAIUnconsciousMsgCallback();
/* Registers the cAIUnconsciousMsg network message (field formats, then the receive
 * handler cAIUnconsciousMsg_NetAIUnconsciousMsgCallback). Returns 1 on success. */
unsigned char cAIUnconsciousMsg_InitNet(void) {
    struct { long long buf; int a[2]; } L;
    int busy;
    unsigned char r = 0;
    unsigned char ok;
    busy = NetRegisterMessageStart();
    if (!busy) { ok = 0; do { if (!cMessage_RegisterFields(&L.buf)) break; if (NetMessageField(&L.buf, L.a, 4, 1) != 0) break; ok = 1; } while (0); if (ok && !busy && NetRegisterMessage(&nMSGGAME_cAIUnconsciousMsg_m_uiMsgID, 2, cAIUnconsciousMsg_NetAIUnconsciousMsgCallback) == 0) r = 1; }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F2B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F2B0 */

/* merge_units: begin func_0026F360 */
#pragma push /* merge_units */
/* Serializes a cAIUnconsciousMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAIUnconsciousMsg_Pack, 0xC)
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
AIMSG_PACK_END(0xC, nMSGGAME_cAIUnconsciousMsg_m_uiMsgID)
#pragma pop /* merge_units */
/* merge_units: end func_0026F360 */

/* merge_units: begin func_0026F400 */
#pragma push /* merge_units */
typedef struct Evt26F400 { void* vt; int pad[8]; void* who; int pad2[3]; int whoId; int receiverId; } Evt26F400;
typedef struct Arg26F400 { int header; int receiverId; int whoId; } Arg26F400;

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26F400* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


extern char D_004DCC50[];
extern char D_004FF2B8[];
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAIDisguiseTakenMsg (registered by cAIDisguiseTakenMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIDisguiseTakenMsg_NetAIDisguiseTakenMsgCallback(int a0, int a1, int a2, Arg26F400* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26F400 e;
        void* obj;
        Arg26F400* a = arg;
        Evt26F400* p = &e;
        cMessage_ctor_cMessageNameR(p, D_004FF2B8);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.vt = D_004DCC50;
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0xC;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F400(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F400 */

/* merge_units: begin func_0026F4E0 */
#pragma push /* merge_units */
extern int D_004FF118;
extern int cAIDisguiseTakenMsg_NetAIDisguiseTakenMsgCallback();
typedef struct L4E0 { long long buf; int a[2]; } L4E0;

/* Registers the cAIDisguiseTakenMsg network message (field formats, then the receive
 * handler cAIDisguiseTakenMsg_NetAIDisguiseTakenMsgCallback). Returns 1 on success. */
unsigned char cAIDisguiseTakenMsg_InitNet(void) {
    L4E0 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) { ok = 0; do { if (!cMessage_RegisterFields(&L.buf)) break; if (NetMessageField(&L.buf, L.a, 4, 1) != 0) break; ok = 1; } while (0); if (ok && NetRegisterMessage(&D_004FF118, 2, cAIDisguiseTakenMsg_NetAIDisguiseTakenMsgCallback) == 0) r = 1; }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F4E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F4E0 */

/* merge_units: begin func_0026F570 */
#pragma push /* merge_units */
/* Serializes a cAIDisguiseTakenMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAIDisguiseTakenMsg_v02, 0xC)
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
AIMSG_PACK_END(0xC, D_004FF118)
#pragma pop /* merge_units */
/* merge_units: end func_0026F570 */

/* merge_units: begin func_0026F610 */
#pragma push /* merge_units */
typedef struct Evt26F610 { void* vt; int pad[8]; void* who; unsigned char flag; char pad2[11]; int whoId; int receiverId; } Evt26F610;
typedef struct Arg26F610 { int header; int receiverId; int whoId; unsigned char flag; } Arg26F610;

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26F610* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cAIBodyMovedMsg_vtable[];
extern char nMSGGAME_cAIBodyMovedMsg_name[];
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAIBodyMovedMsg (registered by cAIBodyMovedMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id, flag} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIBodyMovedMsg_NetAIBodyMovedMsgCallback(int a0, int a1, int a2, Arg26F610* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26F610 e;
        void* obj;
        Arg26F610* a = arg;
        Evt26F610* p = &e;
        cMessage_ctor_cMessageNameR(p, nMSGGAME_cAIBodyMovedMsg_name);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.vt = nMSGGAME_cAIBodyMovedMsg_vtable;
        e.flag = a->flag;
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x10;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F610(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F610 */

/* merge_units: begin func_0026F6F0 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIBodyMovedMsg_m_uiMsgID;
extern int cAIBodyMovedMsg_NetAIBodyMovedMsgCallback();
typedef struct L_0026F6F0 { long long buf; int a; char b; } L_0026F6F0;
/* Registers the cAIBodyMovedMsg network message (field formats, then the receive
 * handler cAIBodyMovedMsg_NetAIBodyMovedMsgCallback). Returns 1 on success. */
unsigned char cAIBodyMovedMsg_InitNet(void) {
    L_0026F6F0 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) {
        ok = 0;
        do {
            if (!cMessage_RegisterFields(&L.buf)) break;
            if (NetMessageField(&L.buf, &L.a, 4, 1) != 0) break;
            ok = 1;
        } while (0);
        if (ok && NetMessageField(&L.buf, &L.b, 1, 1) == 0 && NetRegisterMessage(&nMSGGAME_cAIBodyMovedMsg_m_uiMsgID, 2, cAIBodyMovedMsg_NetAIBodyMovedMsgCallback) == 0) r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F6F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F6F0 */

/* merge_units: begin func_0026F7A0 */
#pragma push /* merge_units */
/* Serializes a cAIBodyMovedMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAIBodyMovedMsg_Pack, 0x10)
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
    ((unsigned char*)buf)[0xC] = *(unsigned char*)&self->p28;
AIMSG_PACK_END(0x10, nMSGGAME_cAIBodyMovedMsg_m_uiMsgID)
#pragma pop /* merge_units */
/* merge_units: end func_0026F7A0 */

/* merge_units: begin func_0026F850 */
#pragma push /* merge_units */
typedef struct Evt26F850 { void* vt; int pad[8]; void* who; signed char flag; char pad2[11]; int whoId; int receiverId; } Evt26F850;
typedef struct Arg26F850 { int header; int receiverId; int whoId; signed char flag; } Arg26F850;

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26F850* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cAINewAwarenessMsg_vtable[];
extern char nMSGGAME_cAINewAwarenessMsg_name[];
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAINewAwarenessMsg (registered by cAINewAwarenessMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id, flag} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAINewAwarenessMsg_NetAINewAwarenessMsgCallback(int a0, int a1, int a2, Arg26F850* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26F850 e;
        void* obj;
        Arg26F850* a = arg;
        Evt26F850* p = &e;
        cMessage_ctor_cMessageNameR(p, nMSGGAME_cAINewAwarenessMsg_name);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.vt = nMSGGAME_cAINewAwarenessMsg_vtable;
        e.flag = a->flag;
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x10;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F850(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F850 */

/* merge_units: begin func_0026F930 */
#pragma push /* merge_units */
extern int nMSGGAME_cAINewAwarenessMsg_m_uiMsgID;
extern int cAINewAwarenessMsg_NetAINewAwarenessMsgCallback();
typedef struct L_0026F930 { long long buf; int a; char b; } L_0026F930;
/* Registers the cAINewAwarenessMsg network message (field formats, then the receive
 * handler cAINewAwarenessMsg_NetAINewAwarenessMsgCallback). Returns 1 on success. */
unsigned char cAINewAwarenessMsg_InitNet(void) {
    L_0026F930 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) {
        ok = 0;
        do {
            if (!cMessage_RegisterFields(&L.buf)) break;
            if (NetMessageField(&L.buf, &L.a, 4, 1) != 0) break;
            ok = 1;
        } while (0);
        if (ok && NetMessageField(&L.buf, &L.b, 1, 1) == 0 && NetRegisterMessage(&nMSGGAME_cAINewAwarenessMsg_m_uiMsgID, 2, cAINewAwarenessMsg_NetAINewAwarenessMsgCallback) == 0) r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026F930(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026F930 */

/* merge_units: begin func_0026F9E0 */
#pragma push /* merge_units */
/* Serializes a cAINewAwarenessMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAINewAwarenessMsg_Pack, 0x10)
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
    ((char*)buf)[0xC] = *(char*)&self->p28;
AIMSG_PACK_END(0x10, nMSGGAME_cAINewAwarenessMsg_m_uiMsgID)
#pragma pop /* merge_units */
/* merge_units: end func_0026F9E0 */

/* merge_units: begin func_0026FA90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj26FA90 { VPAD16(a) VPAD4(b) VPAD1(c) virtual int Check(); char pad[0x20C]; int f210; };
typedef struct Obj26FA90 { char pad[0x58]; VObj26FA90* sub; } Obj26FA90;
typedef struct Evt26FA90 { void* vt; int pad[8]; void* n1; void* n2; int pad2[2]; int whoId; int receiverId; } Evt26FA90;
typedef struct Arg26FA90 { int header; int receiverId; int n1; int n2; } Arg26FA90;
extern "C" {

extern void* cAIPathData_GetNode(int id);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26FA90* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((Evt26F1D0 *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((Evt26F1D0 *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cAINodeMsg_vtable[];
extern char nMSGGAME_cAIDestinationReachedMsg_vtable[];
extern char g_ScriptAIDestinationReachedMsgKey[];
}
#pragma push
#pragma optimization_level 3

#pragma opt_propagation off
/* Network receive handler for cAIDestinationReachedMsg (registered by cAIDestinationReachedMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
extern "C" int cAIDestinationReachedMsg_NetAIDestinationReachedMsgCallback(int a0, int a1, int a2, Arg26FA90* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26FA90 e;
        Obj26FA90* obj;
        Arg26FA90* a = arg;
        Evt26FA90* p = &e;
        cMessage_ctor_cMessageNameR(p, g_ScriptAIDestinationReachedMsgKey);
        e.vt = nMSGGAME_cAINodeMsg_vtable;
        if (a->n1 >= 0) p->n1 = cAIPathData_GetNode(a->n1); else p->n1 = 0;
        if (a->n2 >= 0) p->n2 = cAIPathData_GetNode(a->n2); else p->n2 = 0;
        p->vt = nMSGGAME_cAIDestinationReachedMsg_vtable;
        e.receiverId = a->receiverId;
        obj = (Obj26FA90*)nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) {
            unsigned char ok = 0;
            if (obj->sub && obj->sub->Check()) ok = 1;
            if (ok) obj->sub->f210 = 0;
            QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        }
        e.vt = nMSGGAME_cAINodeMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x10;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FA90(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FA90 */

/* merge_units: begin func_0026FBF0 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIDestinationReachedMsg_m_uiMsgID;
extern int cAIDestinationReachedMsg_NetAIDestinationReachedMsgCallback();
typedef struct L_0026FBF0 { long long buf; int a; char b; } L_0026FBF0;
/* Registers the cAIDestinationReachedMsg network message (field formats, then the receive
 * handler cAIDestinationReachedMsg_NetAIDestinationReachedMsgCallback). Returns 1 on success. */
unsigned char cAIDestinationReachedMsg_InitNet(void) {
    L_0026FBF0 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) {
        ok = 0;
        do {
            if (!cMessage_RegisterFields(&L.buf)) break;
            if (NetMessageField(&L.buf, &L.a, 4, 1) != 0) break;
            ok = 1;
        } while (0);
        if (ok && NetRegisterMessage(&nMSGGAME_cAIDestinationReachedMsg_m_uiMsgID, 2, cAIDestinationReachedMsg_NetAIDestinationReachedMsgCallback) == 0) r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FBF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FBF0 */

/* merge_units: begin func_0026FC80 */
#pragma push /* merge_units */
typedef struct GFC80 { char pad[0x78]; int netId; } GFC80;
typedef struct EFC80 { char pad[0x1C]; int size; char pad2[4]; GFC80* a; GFC80* b; } EFC80;
/* Writes the header and the two object net ids of a node message. */
static inline void pack_FC80(EFC80* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    if (sz >= 0x10 && buf) {
        int* b = (int*)buf;
        Event_PackHeader(e, a1, type, a3, a4, sz, buf);
        if (e->a) b[2] = e->a->netId; else b[2] = -1;
        if (e->b) b[3] = e->b->netId; else b[3] = -1;
        e->size = 0x40;
    }
}
/* Serializes a cAIDestinationReachedMsg message into the network buffer. */
int cAIDestinationReachedMsg_Pack(EFC80* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    int r = -1;
    if (sz >= 0x10 && buf) {
        pack_FC80(e, a1, type, a3, a4, sz, buf);
        if (type) {
            r = 0x10;
            *type = nMSGGAME_cAIDestinationReachedMsg_m_uiMsgID;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FC80(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FC80 */

/* merge_units: begin func_0026FD50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj26FD50 { VPAD16(a) VPAD4(b) VPAD1(c) virtual int Check(); char pad[0x20C]; int f210; };
typedef struct Obj26FD50 { char pad[0x58]; VObj26FD50* sub; } Obj26FD50;
typedef struct Evt26FD50 { void* vt; int pad[8]; void* n1; void* n2; int pad2[2]; int whoId; int receiverId; } Evt26FD50;
typedef struct Arg26FD50 { int header; int receiverId; int n1; int n2; } Arg26FD50;
extern "C" {
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt26FD50* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((Evt26F1D0 *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((Evt26F1D0 *)(a0), (a1))) /* merge_units */

extern char nMSGGAME_cAIWaypointReachedMsg_vtable[];
extern char g_ScriptAIWaypointReachedMsgKey[];
}
#pragma push
#pragma optimization_level 3

#pragma opt_propagation off
/* Network receive handler for cAIWaypointReachedMsg (registered by cAIWaypointReachedMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
extern "C" int cAIWaypointReachedMsg_NetAIWaypointReachedMsgCallback(int a0, int a1, int a2, Arg26FD50* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt26FD50 e;
        Obj26FD50* obj;
Arg26FD50* a = arg;
Evt26FD50* p = &e;
        cMessage_ctor_cMessageNameR(p, g_ScriptAIWaypointReachedMsgKey);
        e.vt = nMSGGAME_cAINodeMsg_vtable;
        if (a->n1 >= 0) p->n1 = cAIPathData_GetNode(a->n1); else p->n1 = 0;
        if (a->n2 >= 0) p->n2 = cAIPathData_GetNode(a->n2); else p->n2 = 0;
        p->vt = nMSGGAME_cAIWaypointReachedMsg_vtable;
        e.receiverId = a->receiverId;
        obj = (Obj26FD50*)nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) {
            if (a->n2 >= 0) {
            unsigned char ok = 0;
            if (obj->sub && obj->sub->Check()) ok = 1;
            if (ok) obj->sub->f210 = (int)cAIPathData_GetNode(a->n2);
            }
            QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        }
        e.vt = nMSGGAME_cAINodeMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x10;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FD50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FD50 */

/* merge_units: begin func_0026FED0 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIWaypointReachedMsg_m_uiMsgID;
extern int cAIWaypointReachedMsg_NetAIWaypointReachedMsgCallback();
typedef struct L_0026FED0 { long long buf; int a; char b; } L_0026FED0;
/* Registers the cAIWaypointReachedMsg network message (field formats, then the receive
 * handler cAIWaypointReachedMsg_NetAIWaypointReachedMsgCallback). Returns 1 on success. */
unsigned char cAIWaypointReachedMsg_InitNet(void) {
    L_0026FED0 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) {
        ok = 0;
        do {
            if (!cMessage_RegisterFields(&L.buf)) break;
            if (NetMessageField(&L.buf, &L.a, 4, 1) != 0) break;
            ok = 1;
        } while (0);
        if (ok && NetRegisterMessage(&nMSGGAME_cAIWaypointReachedMsg_m_uiMsgID, 2, cAIWaypointReachedMsg_NetAIWaypointReachedMsgCallback) == 0) r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FED0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FED0 */

/* merge_units: begin func_0026FF60 */
#pragma push /* merge_units */
typedef struct GFF60 { char pad[0x78]; int netId; } GFF60;
typedef struct EFF60 { char pad[0x1C]; int size; char pad2[4]; GFF60* a; GFF60* b; } EFF60;
/* Writes the header and the two object net ids of a node message. */
static inline void pack_FF60(EFF60* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    if (sz >= 0x10 && buf) {
        int* b = (int*)buf;
        Event_PackHeader(e, a1, type, a3, a4, sz, buf);
        if (e->a) b[2] = e->a->netId; else b[2] = -1;
        if (e->b) b[3] = e->b->netId; else b[3] = -1;
        e->size = 0x40;
    }
}
/* Serializes a cAIWaypointReachedMsg message into the network buffer. */
int cAIWaypointReachedMsg_Pack(EFF60* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    int r = -1;
    if (sz >= 0x10 && buf) {
        pack_FF60(e, a1, type, a3, a4, sz, buf);
        if (type) {
            r = 0x10;
            *type = nMSGGAME_cAIWaypointReachedMsg_m_uiMsgID;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0026FF60(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0026FF60 */

/* merge_units: begin func_00270030 */
#pragma push /* merge_units */
typedef struct Evt270030 { void* vt; int pad[8]; void* who; int pad2[3]; int whoId; int receiverId; } Evt270030;
typedef struct Arg270030 { int header; int receiverId; int whoId; } Arg270030;

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt270030* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cAIDeadMsg_vtable[];
extern char nMSGGAME_cAIDeadMsg_name[];
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAIDeadMsg (registered by cAIDeadMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIDeadMsg_NetAIDeadMsgCallback(int a0, int a1, int a2, Arg270030* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt270030 e;
        void* obj;
        Arg270030* a = arg;
        Evt270030* p = &e;
        cMessage_ctor_cMessageNameR(p, nMSGGAME_cAIDeadMsg_name);
        e.vt = nMSGGAME_cAIDeadMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIDeadMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x10;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270030(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270030 */

/* merge_units: begin func_00270100 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIDeadMsg_m_uiMsgID;
extern int cAIDeadMsg_NetAIDeadMsgCallback();
/* Registers the cAIDeadMsg network message (field formats, then the receive
 * handler cAIDeadMsg_NetAIDeadMsgCallback). Returns 1 on success. */
unsigned char cAIDeadMsg_InitNet(void) {
    int ok[2];
    int buf[2];
    unsigned char r = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(buf) != 0 && NetMessageField(buf, ok, 4, 1) == 0 &&
        NetRegisterMessage(&nMSGGAME_cAIDeadMsg_m_uiMsgID, 2, cAIDeadMsg_NetAIDeadMsgCallback) == 0) {
        r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270100(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270100 */

/* merge_units: begin func_00270180 */
#pragma push /* merge_units */
typedef struct AIDeadSrc { int pad[3]; int id; } AIDeadSrc;
typedef struct AIDeadMsg { int pad[7]; int size; int pad2; AIDeadSrc* src; } AIDeadMsg;
#if 0 /* merge_units */
extern void Event_PackHeader(AIDeadMsg* self, int a1, int* type, int a3, int t0, unsigned int len, int* buf);
#endif /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */


/* Serializes a cAIDeadMsg message into the network buffer. */
int cAIDeadMsg_Pack(AIDeadMsg* self, int a1, int* type, int a3, int t0, unsigned int len, int* buf) {
    int r = -1;
    if (len >= 0x10 && buf != 0) {
        Event_PackHeader(self, a1, type, a3, t0, len, buf);
        buf[2] = self->src->id;
        self->size = 0x40;
        if (type != 0) {
            r = 0x10;
            *type = nMSGGAME_cAIDeadMsg_m_uiMsgID;
        }
    }
    return r;
}
#undef Event_PackHeader /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270180(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270180 */

/* merge_units: begin func_00270210 */
#pragma push /* merge_units */
typedef struct Evt270210 { void* vt; int pad[9]; int receiverId; int pad2; } Evt270210;
typedef struct Arg270210 { int header; int receiverId; } Arg270210;

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt270210* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cAIDeactivatedMsg_vtable[];
extern char nMSGGAME_cAIDeactivatedMsg_name[];
#pragma opt_common_subs off
/* Network receive handler for cAIDeactivatedMsg (registered by cAIDeactivatedMsg_InitNet): rebuilds the
 * message from the packet {receiver id} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIDeactivatedMsg_NetAIDeactivatedMsgCallback(int a0, int a1, int a2, Arg270210* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt270210 e;
        void* obj;
        cMessage_ctor_cMessageNameR(&e, nMSGGAME_cAIDeactivatedMsg_name);
        e.vt = nMSGGAME_cAIDeactivatedMsg_vtable;
        e.receiverId = arg->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR(&e.receiverId);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIDeactivatedMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 8;
}



#pragma opt_common_subs reset
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270210(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270210 */

/* merge_units: begin func_002702C0 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIDeactivatedMsg_m_uiMsgID;
extern int cAIDeactivatedMsg_NetAIDeactivatedMsgCallback();
/* Registers the cAIDeactivatedMsg network message (field formats, then the receive
 * handler cAIDeactivatedMsg_NetAIDeactivatedMsgCallback). Returns 1 on success. */
unsigned char cAIDeactivatedMsg_InitNet(void) {
    int buf[4];
    unsigned char r = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(buf + 2) != 0 &&
        NetRegisterMessage(&nMSGGAME_cAIDeactivatedMsg_m_uiMsgID, 2, cAIDeactivatedMsg_NetAIDeactivatedMsgCallback) == 0) {
        r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002702C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002702C0 */

/* merge_units: begin func_00270330 */
#pragma push /* merge_units */
/* Serializes a cAIDeactivatedMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAIDeactivatedMsg_Pack, 0x8)
    Event_PackHeader(self, a1, type, a3, t0, len, buf);
AIMSG_PACK_END(0x8, nMSGGAME_cAIDeactivatedMsg_m_uiMsgID)
#pragma pop /* merge_units */
/* merge_units: end func_00270330 */

/* merge_units: begin func_00270390 */
#pragma push /* merge_units */
typedef struct Evt270390 { void* vt; int pad[8]; void* who; int pad2[3]; int whoId; int receiverId; } Evt270390;
typedef struct Arg270390 { int header; int receiverId; int whoId; } Arg270390;
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt270390* e, void* obj, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern char nMSGGAME_cAIGOBJMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIGOBJMsg_vtable ((char*)&nMSGGAME_cAIGOBJMsg_vtable) /* merge_units */

extern char nMSGGAME_cAIActivatedMsg_vtable[];
extern char nMSGGAME_cAIActivatedMsg_name[];
#pragma push
#pragma opt_propagation off
/* Network receive handler for cAIActivatedMsg (registered by cAIActivatedMsg_InitNet): rebuilds the
 * message from the packet {receiver id, who id} and queues a clone on the receiving
 * object. Returns the packet size. */
int cAIActivatedMsg_NetAIActivatedMsgCallback(int a0, int a1, int a2, Arg270390* arg) {
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Evt270390 e;
        void* obj;
        Arg270390* a = arg;
        Evt270390* p = &e;
        cMessage_ctor_cMessageNameR(p, nMSGGAME_cAIActivatedMsg_name);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        e.whoId = a->whoId;
        p->who = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x34) /* &e.whoId */);
        e.vt = nMSGGAME_cAIActivatedMsg_vtable;
        e.receiverId = a->receiverId;
        obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)((char*)&e + 0x38) /* &e.receiverId */);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&e, obj, 0, 0);
        e.vt = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    cDME_m_bInCallback = 0;
    return 0xC;
}
#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef nMSGGAME_cAIGOBJMsg_vtable /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270390(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270390 */

/* merge_units: begin func_00270470 */
#pragma push /* merge_units */
extern int nMSGGAME_cAIActivatedMsg_m_uiMsgID;
extern int cAIActivatedMsg_NetAIActivatedMsgCallback();
typedef struct L_00270470 { long long buf; int a; char b; } L_00270470;
/* Registers the cAIActivatedMsg network message (field formats, then the receive
 * handler cAIActivatedMsg_NetAIActivatedMsgCallback). Returns 1 on success. */
unsigned char cAIActivatedMsg_InitNet(void) {
    L_00270470 L;
    unsigned char r = 0;
    unsigned char ok;
    if (!NetRegisterMessageStart()) {
        ok = 0;
        do {
            if (!cMessage_RegisterFields(&L.buf)) break;
            if (NetMessageField(&L.buf, &L.a, 4, 1) != 0) break;
            ok = 1;
        } while (0);
        if (ok && NetRegisterMessage(&nMSGGAME_cAIActivatedMsg_m_uiMsgID, 2, cAIActivatedMsg_NetAIActivatedMsgCallback) == 0) r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270470(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270470 */

/* merge_units: begin func_00270500 */
#pragma push /* merge_units */
/* Serializes a cAIActivatedMsg message into the network buffer. */
AIMSG_PACK_BEGIN(cAIActivatedMsg_Pack, 0xC)
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
AIMSG_PACK_END(0xC, nMSGGAME_cAIActivatedMsg_m_uiMsgID)
#pragma pop /* merge_units */
/* merge_units: end func_00270500 */

/* merge_units: begin func_002705A0 */
#pragma push /* merge_units */
typedef struct G05A0 { char pad[0x78]; int netId; } G05A0;
typedef struct E05A0 { char pad[0x1C]; int size; char pad2[4]; G05A0* a; G05A0* b; } E05A0;
/* Serializes a cAINodeMsg message into the network buffer. */
int cAINodeMsg_Pack(E05A0* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    if (sz >= 0x10 && buf) {
        int* b = (int*)buf;
        Event_PackHeader(e, a1, type, a3, a4, sz, buf);
        if (e->a) b[2] = e->a->netId; else b[2] = -1;
        if (e->b) b[3] = e->b->netId; else b[3] = -1;
        e->size = 0x40;
    }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002705A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002705A0 */

/* merge_units: begin func_00270630 */
#pragma push /* merge_units */
/* Serializes a cAIGOBJMsg message into the network buffer. */
int cAIGOBJMsg_Pack(AIMsgPackObj* self, int a1, int* type, int a3, int t0, unsigned int len, int* buf) {
    AIMsg_PackBase(self, a1, type, a3, t0, len, buf);
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00270630(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00270630 */

/* merge_units: begin func_00270690 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIWeaponFiredMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIWeaponFiredMsg_vtable ((char*)&nMSGGAME_cAIWeaponFiredMsg_vtable) /* merge_units */

/* Clones a cAIWeaponFiredMsg message. */
MSG_CLONE_BEGIN(cAIWeaponFiredMsg_Clone, 0x34, D_004A8C70, 0xFC)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = nMSGGAME_cAIWeaponFiredMsg_vtable;
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
    F(unsigned char, 0x30) = S(unsigned char, 0x30);
MSG_CLONE_END
#undef nMSGGAME_cAIWeaponFiredMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270690 */

/* merge_units: begin func_002707C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" char nMSGGAME_cAITimeElapsedMsg_vtable[];
/* Clones a cAITimeElapsedMsg message. */
MSG_CLONE_BEGIN(cAITimeElapsedMsg_Clone, 0x24, D_004A8CB0, 0x9D)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAITimeElapsedMsg_vtable;
MSG_CLONE_END
#pragma pop /* merge_units */
/* merge_units: end func_002707C0 */

/* merge_units: begin func_002708C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIUnconsciousMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIUnconsciousMsg_vtable ((char*)&nMSGGAME_cAIUnconsciousMsg_vtable) /* merge_units */

/* Clones a cAIUnconsciousMsg message. */
MSG_CLONE_BEGIN(cAIUnconsciousMsg_Clone, 0x28, D_004A8C30, 0x158)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = nMSGGAME_cAIUnconsciousMsg_vtable;
MSG_CLONE_END
#undef nMSGGAME_cAIUnconsciousMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002708C0 */

/* merge_units: begin func_002709D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char D_004DCC50[];
#endif /* merge_units */
#define D_004DCC50 ((char*)&D_004DCC50) /* merge_units */

/* Clones a cAIDisguiseTakenMsg message. */
MSG_CLONE_BEGIN(cAIDisguiseTakenMsg_v01, 0x28, D_004A8C40, 0x13C)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = D_004DCC50;
MSG_CLONE_END
#undef D_004DCC50 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002709D0 */

/* merge_units: begin func_00270AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIBodyMovedMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIBodyMovedMsg_vtable ((char*)&nMSGGAME_cAIBodyMovedMsg_vtable) /* merge_units */

/* Clones a cAIBodyMovedMsg message. */
MSG_CLONE_BEGIN(cAIBodyMovedMsg_v01, 0x2C, D_004A8C50, 0x11E)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = nMSGGAME_cAIBodyMovedMsg_vtable;
    F(unsigned char, 0x28) = S(unsigned char, 0x28);
MSG_CLONE_END
#undef nMSGGAME_cAIBodyMovedMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270AE0 */

/* merge_units: begin func_00270C00 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAINewAwarenessMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAINewAwarenessMsg_vtable ((char*)&nMSGGAME_cAINewAwarenessMsg_vtable) /* merge_units */

/* Clones a cAINewAwarenessMsg message. */
MSG_CLONE_BEGIN(cAINewAwarenessMsg_v01, 0x2C, D_004A8C80, 0xE4)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = nMSGGAME_cAINewAwarenessMsg_vtable;
    F(char, 0x28) = S(char, 0x28);
MSG_CLONE_END
#undef nMSGGAME_cAINewAwarenessMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270C00 */

/* merge_units: begin func_00270D20 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIDestinationReachedMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIDestinationReachedMsg_vtable ((char*)&nMSGGAME_cAIDestinationReachedMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern "C" char nMSGGAME_cAINodeMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAINodeMsg_vtable ((char*)&nMSGGAME_cAINodeMsg_vtable) /* merge_units */

/* Clones a cAIDestinationReachedMsg message. */
MSG_CLONE_BEGIN(cAIDestinationReachedMsg_v01, 0x2C, D_004A8C90, 0xC7)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAINodeMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
    p->vt = nMSGGAME_cAIDestinationReachedMsg_vtable;
MSG_CLONE_END
#undef nMSGGAME_cAIDestinationReachedMsg_vtable /* merge_units */
#undef nMSGGAME_cAINodeMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270D20 */

/* merge_units: begin func_00270E40 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIWaypointReachedMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIWaypointReachedMsg_vtable ((char*)&nMSGGAME_cAIWaypointReachedMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern "C" char nMSGGAME_cAINodeMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAINodeMsg_vtable ((char*)&nMSGGAME_cAINodeMsg_vtable) /* merge_units */

/* Clones a cAIWaypointReachedMsg message. */
MSG_CLONE_BEGIN(cAIWaypointReachedMsg_v01, 0x2C, D_004A8CA0, 0xAD)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAINodeMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
    p->vt = nMSGGAME_cAIWaypointReachedMsg_vtable;
MSG_CLONE_END
#undef nMSGGAME_cAIWaypointReachedMsg_vtable /* merge_units */
#undef nMSGGAME_cAINodeMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270E40 */

/* merge_units: begin func_00270F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIDeadMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIDeadMsg_vtable ((char*)&nMSGGAME_cAIDeadMsg_vtable) /* merge_units */

/* Clones a cAIDeadMsg message. */
MSG_CLONE_BEGIN(cAIDeadMsg_v01, 0x2C, D_004A8CC0, 0x86)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIDeadMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
MSG_CLONE_END
#undef nMSGGAME_cAIDeadMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00270F60 */

/* merge_units: begin func_00271070 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIDeactivatedMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIDeactivatedMsg_vtable ((char*)&nMSGGAME_cAIDeactivatedMsg_vtable) /* merge_units */

/* Clones a cAIDeactivatedMsg message. */
MSG_CLONE_BEGIN(cAIDeactivatedMsg_v01, 0x24, D_004A8CD0, 0x65)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIDeactivatedMsg_vtable;
MSG_CLONE_END
#undef nMSGGAME_cAIDeactivatedMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00271070 */

/* merge_units: begin func_00271170 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAIActivatedMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAIActivatedMsg_vtable ((char*)&nMSGGAME_cAIActivatedMsg_vtable) /* merge_units */

/* Clones a cAIActivatedMsg message. */
MSG_CLONE_BEGIN(cAIActivatedMsg_Clone, 0x28, D_004A8CE0, 0x4A)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAIGOBJMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    p->vt = nMSGGAME_cAIActivatedMsg_vtable;
MSG_CLONE_END
#undef nMSGGAME_cAIActivatedMsg_vtable /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00271170 */
