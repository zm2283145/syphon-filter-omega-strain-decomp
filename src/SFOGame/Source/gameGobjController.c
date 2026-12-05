/*
 * SFOGame/Source/gameGobjController: 10 files, 0022EF40-0022EFE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022EF40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void cCheckpoint_Init(void) {
}

void cCheckpoint_Load(void) {
}

int cCheckpoint_HandleMessage(void) {
    return 0;
}
static inline void merge_flush_func_0022EF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EF40 */

/* merge_units: begin func_0022EF70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v01();
#endif /* merge_units */
struct NetMsgHeader; /* merge_units */
NetMsgHeader* cTimerExpiredMsg_v01(NetMsgHeader* self); /* merge_units */
#define cTimerExpiredMsg_v01(a0) ((void)cTimerExpiredMsg_v01((NetMsgHeader *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v03();
#endif /* merge_units */
int cTimerExpiredMsg_v03(void); /* merge_units */
#define cTimerExpiredMsg_v03() ((void)cTimerExpiredMsg_v03()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v04();
#endif /* merge_units */
void cTimerExpiredMsg_v04(int msg); /* merge_units */
#define cTimerExpiredMsg_v04(a0) (cTimerExpiredMsg_v04((int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cTimerExpiredMsg_v05();
#endif /* merge_units */
int cTimerExpiredMsg_v05(void); /* merge_units */
#define cTimerExpiredMsg_v05() ((void)cTimerExpiredMsg_v05()) /* merge_units */

extern "C" void cNetMsg_Pack();
extern void * const D_004DBA00[];
extern char D_004DCF10[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cTimerExpiredMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DBA00);
        if (self) {
            self->vtable = D_004DCF10;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DBA00[8] = { (void*)0x0, (void*)0x0, (void*)cTimerExpiredMsg_dtor, (void*)cTimerExpiredMsg_v01, (void*)cNetMsg_Pack, (void*)cTimerExpiredMsg_v03, (void*)cTimerExpiredMsg_v04, (void*)cTimerExpiredMsg_v05 };
#undef cTimerExpiredMsg_v01 /* merge_units */
#undef cTimerExpiredMsg_v03 /* merge_units */
#undef cTimerExpiredMsg_v04 /* merge_units */
#undef cTimerExpiredMsg_v05 /* merge_units */
static inline void merge_flush_func_0022EF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EF70 */

/* merge_units: begin func_0022EFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTimerExpiredMsg message type id.
 */


extern int D_004F7A10; /* cTimerExpiredMsg message type id */

int cTimerExpiredMsg_v05(void) {
    return D_004F7A10;
}
static inline void merge_flush_func_0022EFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EFE0 */

/* merge_units: begin func_0022EFF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A69C0[] = "gameGobjController.hh"; }
DEFINE_NET_MSG_CLONE_PV(cTimerExpiredMsg_v01, 0x28, D_004A69C0, 0x2D, D_004DBA00, NMC_W(0x24))
static inline void merge_flush_func_0022EFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022EFF0 */

/* merge_units: begin func_0022F100 */
#pragma push /* merge_units */
#include "gameGobjController_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cGameGobjController and cTimerExpiredMsg script types.
 */


extern int D_004F7A20;      /* script type key */
extern int D_004F7A28;      /* cTimerExpiredMsg script type id */
extern int D_004F7A38;      /* script type key */
extern int D_004F7A40;      /* cGameGobjController script type id */
extern char D_00555070[];   /* global script filter */
extern int cGOBJ_SOBJ_toInt(int gobj);
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cMessage_SOBJ_getClassId(void);
extern int* cSystem_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern void cScriptBase_declareParent(int type, int parentType);
extern int* cWeaponVisChangeMsg_GetScriptTypeKeyPtr(void);

/* Gobj(controller): the controlled game object. */
int Script_cGameGobjController_Gobj(GgcScriptArg* args) {
    cGameGobjController* ctrl = args[0].p;
    return cGOBJ_SOBJ_toInt(ctrl->gobj);
}

void cGameGobjController_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7A40, *cSystem_SOBJ_getClassId());
    cScriptBase_declareMsgUse(D_004F7A40, *cWeaponVisChangeMsg_GetScriptTypeKeyPtr());
    cScriptBase_declareMsgUse(D_004F7A40, D_004F7A20);
}

int* cGameGobjController_SOBJ_getClassId(void) {
    return &D_004F7A38;
}

int cGameGobjController_v0B(void) {
    return D_004F7A38;
}

int cGameGobjController_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}

/* IsPersonal(msg) */
int Script_cTimerExpiredMsg_IsPersonal(GgcScriptArg* args) {
    cTimerExpiredMsg* msg = args[0].p;
    return 0u < (unsigned int)msg->timerId;
}

/* cTimerExpiredMsg derives from the message base type. */
void cTimerExpiredMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F7A28, *cMessage_SOBJ_getClassId());
}

int* cTimerExpiredMsg_SOBJ_getClassId(void) {
    return &D_004F7A20;
}

int cTimerExpiredMsg_v03(void) {
    return D_004F7A20;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F100 */

/* merge_units: begin func_0022F210 */
#pragma push /* merge_units */
/* Message object (vtable, base data, parameters). */
typedef struct Msg {
    void* vtable;
    char base[0x1C];
    unsigned char flag;
    char pad[3];
    int value;
    char pad2[8];
} Msg;

extern char* D_005061D0; /* read cursor */
extern char D_004F7A08[];
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


/* Sends target a message carrying the next byte read from the D_005061D0 cursor. */
void cTimerExpiredMsg_NetReceive(void* target) {
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, D_004F7A08);
    msg.vtable = ((char*)D_004DBA00);
    msg.value = *D_005061D0++;
    msg.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 0);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0022F210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F210 */

/* merge_units: begin func_0022F2A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cTimerExpiredMsg serializer.
 */


/* Network stream cursor shared by message serializers. */
#if 0 /* merge_units */
extern signed char* D_005061D0;
#endif /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */




/* Serialize: writes the timer id as one byte. */
void cTimerExpiredMsg_v04(int msg) {
    /* reusing the parameter for the value keeps the original full-word load */
    msg = ((cTimerExpiredMsg*)msg)->timerId;
    *D_005061D0 = msg;
    D_005061D0 = D_005061D0 + 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_0022F2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F2A0 */

/* merge_units: begin func_0022F2D0 */
#pragma push /* merge_units */
#include "npc_auth.h"
#include "vslot_pad.h"

typedef struct Npc0022F2D0 { char pad[0x30]; void* net; char pad34[4]; float skill; } Npc0022F2D0;
void cGameGobjController_SetSkill_float_2(Npc0022F2D0* self, float skill)
{
    self->skill = skill;
    if (g_IsMultiplayer && NpcAuth_IsLocal())
        cNetNPCMsgs_SendMessage(self->net, 0x37, 4, *(volatile int*)&skill, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F2D0 */

/* merge_units: begin func_0022F340 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameGobjController_Enemy_cGOBJP: true when this controller's team treats `other`'s team as an enemy */
typedef struct IsEnRel { unsigned char enemy : 1; unsigned char rest : 7; } IsEnRel;
struct IsEnCtrl {
    VPAD16(a) VPAD8(b)
    virtual int GetTeam();
};
extern "C" IsEnRel (*D_004EE620)[16];
extern "C" int cGOBJ_Team(void* other);
static inline int IsEn_IsEnemy(int a, int b)
{
    if (D_004EE620 && a > -1 && a < 16 && b > -1 && b < 16)
        return D_004EE620[a][b].enemy;
    return 0;
}
extern "C" unsigned char cGameGobjController_Enemy_cGOBJP(IsEnCtrl* c, void* other)
{
    unsigned char r = 0;
    if (c->GetTeam() >= 0 && other && cGOBJ_Team(other) >= 0) {
        int t = cGOBJ_Team(other);
        r = IsEn_IsEnemy(c->GetTeam(), t);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0022F340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F340 */

/* merge_units: begin func_0022F430 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cGobjController_Team(void) {
    return -1;
}
static inline void merge_flush_func_0022F430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022F430 */
