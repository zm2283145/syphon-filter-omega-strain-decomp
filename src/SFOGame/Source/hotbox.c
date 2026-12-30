/*
 * SFOGame/Source/hotbox: 25 files, 0016F890-00170160
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016F890 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable3_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE3_BASE_DTOR(cAISoundSystemGobjToGobjMessage_dtor, D_004D9870, nMSGGAME_cAISoundSystemGOBJMessage_vtable, nMSGGAME_cAISoundSystemMessage_vtable, cMessage_dtor)
static inline void merge_flush_func_0016F890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F890 */

/* merge_units: begin func_0016F910 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004D9870[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(void* self, void* other);
void cObjectId_ctor_cObjectIdR(void* dst, void* src);
void cVector_ctor_cVectorR(void* dst, void* src);
}
struct Msg_0016F910 {
    void* vtable;
    char base[0x30];
    char a[0xC];
    char v[0x10];
};
extern "C" Msg_0016F910* cAISoundSystemGobjToGobjMessage_Clone(Msg_0016F910* self)
{
    Msg_0016F910* p;
    {
        AllocGuard guard;
        p = (Msg_0016F910*)cMemMan_Allocate(0, 0x50, "ai.hh", 0x16E);
    }
    if (p) {
        cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(p, self);
        p->vtable = D_004D9870;
        cObjectId_ctor_cObjectIdR(p->a, self->a);
        cVector_ctor_cVectorR(p->v, self->v);
    }
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016F910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F910 */

/* merge_units: begin ai_16F9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cGobjController_CriticalNextFrame(void) {
}

void PlayerComp_OnHitNop(void) {
}

void cGobjController_NoticeDeath(void) {
}

int PlayerComp_GetDeathCode(int a0, int a1) {
    return a1;
}

int cGobjController_CreateXform(void) {
    return 0;
}
static inline void merge_flush_ai_16F9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ai_16F9E0 */

/* merge_units: begin func_0016FA30 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Hotbox16F {
    void* vt;
    int a[7];
    char b;
    char pad21[3];
    int c[4];
} Hotbox16F;
extern "C" {
extern char D_004DFD80[];
extern char cHotboxMsg_vtable[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */



}
static inline void* AllocL_16F(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
extern "C" Hotbox16F* cHotboxMsg_Clone(Hotbox16F* self)
{
    Hotbox16F* p = (Hotbox16F*)AllocL_16F(0x34, "hotbox.hh", 0x4D);
    if (p) {
        p->vt = D_004DFD80;
        p->a[0] = self->a[0];
        p->a[1] = self->a[1];
        p->a[2] = self->a[2];
        p->a[3] = self->a[3];
        p->a[4] = self->a[4];
        p->a[5] = self->a[5];
        p->a[6] = self->a[6];
        p->b = self->b;
        p->vt = cHotboxMsg_vtable;
        p->c[0] = self->c[0];
        p->c[1] = self->c[1];
        p->c[2] = self->c[2];
        p->c[3] = self->c[3];
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0016FA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FA30 */

/* merge_units: begin func_0016FB50 */
#pragma push /* merge_units */
#include "hotbox_types.h"
#include "scriptUtils_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cHotbox interaction volumes, cHotboxMsg and the script natives that use them.
 */


int Script_cHotbox_Occupied(HotboxScriptArg* args) {
    return 0 < ((cHotbox*)args[0].p)->occupants;
}

int Script_cHotbox_ClearInteractMessage(HotboxScriptArg* args) {
    ((cHotbox*)args[0].p)->interactMessage = 0;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FB50 */

/* merge_units: begin func_0016FB70 */
#pragma push /* merge_units */
typedef struct cHotboxM {
    char pad00[0xA0];
    void* interactMessage; /* 0xA0 */
} cHotboxM;

extern void* nGlobalization_GetString_charP(int id);

/* Script native: cHotbox.SetInteractMessage(textId). */
int Script_cHotbox_SetInteractMessage(ScriptArg* args) {
    volatile int id = args[1].i;
    cHotboxM* hotbox = args[0].p;
    hotbox->interactMessage = nGlobalization_GetString_charP(id);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FB70 */

/* merge_units: begin func_0016FBB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0016FBB0 { int i; float f; void* p; unsigned char b; } ScriptArg_0016FBB0;

struct cHotbox_0016FBB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cHotbox::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cHotbox_Disable(ScriptArg_0016FBB0* args)
{
    cHotbox_0016FBB0* obj = (cHotbox_0016FBB0*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FBB0 */

/* merge_units: begin func_0016FBE0 */
#pragma push /* merge_units */
typedef struct Msg_1C5680 { void* vtable; char pad04[0x18]; int size; int pad20; int target; char pad28[0x8]; } Msg_1C5680;
typedef struct S_1C5680 { char pad[0x10]; int id; char pad14[0x18]; unsigned char state; } S_1C5680;
extern unsigned char cDME_m_bIsMultiplayer;
void cMessage_ctor_cMessageNameR(Msg_1C5680* msg, void* type);

void* cMessage_dtor(void* msg, short flags);

extern char nMSGLIB_cDisableMsg_mName[];
#if 0 /* merge_units */
extern void cDisableMsg_dtor();
#endif /* merge_units */
void* cDisableMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cDisableMsg_Clone();
extern void cDisableMsg_Pack();
extern void cDisableMsg_getSOBJClassId();
void * const nMSGLIB_cDisableMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cDisableMsg_dtor, (void*)cDisableMsg_Clone, (void*)cDisableMsg_Pack, (void*)cDisableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cDisableMsg_SendDisabled(Msg_1C5680* msg, int id, int x);
void cHotbox_Disable(S_1C5680* self)
{
    if (cDME_m_bIsMultiplayer) {
        Msg_1C5680 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
        msg.vtable = ((char*)nMSGLIB_cDisableMsg_vtable);
        msg.target = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, self->id, -1);
        msg.vtable = ((char*)nMSGLIB_cDisableMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    self->state = 0;
}
static inline void merge_flush_func_0016FBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FBE0 */

/* merge_units: begin func_0016FC70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cDisableMsg_dtor, nMSGLIB_cDisableMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016FC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FC70 */

/* merge_units: begin func_0016FCD0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0016FCD0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_0016FCD0;

/* Virtual-call view of cHotbox: only the slots used here are named (vtable offset in comments). */
struct cHotbox_0016FCD0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cHotbox::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cHotbox_Enable(ScriptArg_0016FCD0* args)
{
    cHotbox_0016FCD0* obj = (cHotbox_0016FCD0*)args[0].p;
    obj->Enable(-1);
    return 0;
}
static inline void merge_flush_func_0016FCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FCD0 */

/* merge_units: begin func_0016FD00 */
#pragma push /* merge_units */
#define cMessage_ctor_cMessageNameR cMessage_ctor_cMessageNameR__mu_func_0016FD00 /* merge_units */
#include "event_toggle_send.h"
#undef cMessage_ctor_cMessageNameR /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

/* Post the "on" event and set the state flag. */
extern char nMSGLIB_cEnableMsg_mName[];
#if 0 /* merge_units */
extern void cEnableMsg_dtor();
#endif /* merge_units */
void* cEnableMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cEnableMsg_Clone();
extern void cEnableMsg_Pack();
extern void cEnableMsg_getSOBJClassId();
void * const nMSGLIB_cEnableMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cEnableMsg_dtor, (void*)cEnableMsg_Clone, (void*)cEnableMsg_Pack, (void*)cEnableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cEnableMsg_SendEnabled(ToggleEventMsg* msg, int id);
void cHotbox_Enable(ToggleSender* self)
{
    if (cDME_m_bIsMultiplayer) {
        ToggleEventMsg msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cEnableMsg_mName);
        msg.vtable = ((char*)nMSGLIB_cEnableMsg_vtable);
        msg.target = -1;
        msg.size = 0x40;
        cEnableMsg_SendEnabled(&msg, self->id);
        msg.vtable = ((char*)nMSGLIB_cEnableMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    self->state = (1);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0016FD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FD00 */

/* merge_units: begin func_0016FD90 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cEnableMsg_dtor, nMSGLIB_cEnableMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016FD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FD90 */

/* merge_units: begin func_0016FDF0 */
#pragma push /* merge_units */
extern int cHotboxMsg_SOBJ_classId;   /* cHotboxMsg type id */
extern int D_004EE738;   /* cHotbox class type id */
extern int cHotbox_SOBJClassId;   /* cHotbox script type */
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int messageType);
extern void cScriptBase_declareParent(int type, int parentType);

/* Registers the cHotbox script type under its parent and adds cHotboxMsg to it. */
int cHotbox_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();

    cScriptBase_declareParent(cHotbox_SOBJClassId, *parent);
    return cScriptBase_declareMsgUse(cHotbox_SOBJClassId, cHotboxMsg_SOBJ_classId);
}

void* cHotbox_SOBJ_convert(void* self) {
    return self;
}

int* cHotbox_SOBJ_getClassId(void) {
    return &D_004EE738;
}

int cHotbox_getSOBJClassId(void) {
    return D_004EE738;
}

int cHotbox_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
static inline void merge_flush_func_0016FDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FDF0 */

/* merge_units: begin func_0016FE80 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
struct E2Who {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int IsPlayer(); /* +0x54 */
};
struct E2Owner { char pad[0x58]; E2Who* who; };
struct E2Msg { char pad[0x30]; E2Owner* owner; };
typedef union E2Arg { int i; void* p; } E2Arg;
extern "C" int cPlayer_SOBJ_toInt(E2Who*);
extern "C" int Script_cHotboxMsg_WhoPlayer(E2Arg* args)
{
    E2Msg* msg = (E2Msg*)args[0].p;
    bool ok = false;
    bool isPlayer = false;
    if (msg->owner->who && msg->owner->who->IsPlayer()) isPlayer = true;
    if (isPlayer && msg->owner->who) ok = true;
    return cPlayer_SOBJ_toInt(ok ? msg->owner->who : 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FE80 */

/* merge_units: begin func_0016FF20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_FF20 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); };
struct Hum_FF20 { char pad[0x58]; Ctl_FF20* ctl; };
struct Obj_FF20 { char pad[0x30]; Hum_FF20* hum; };
extern "C" void cNPC_SOBJ_toInt(Ctl_FF20*);
static inline unsigned char IsPlayer_FF20(Obj_FF20* o) { unsigned char r = 0; if (o->hum->ctl && o->hum->ctl->IsPlayer()) r = 1; return r; }
static inline unsigned char IsNpc_FF20(Obj_FF20* o) { unsigned char r = 0; bool np = !IsPlayer_FF20(o); if (np && o->hum->ctl) r = 1; return r; }
static inline Ctl_FF20* Npc_FF20(Obj_FF20* o) { return IsNpc_FF20(o) ? o->hum->ctl : 0; }
/* script: hand the target's NPC controller (null for the player) to cNPC_SOBJ_toInt */
extern "C" void Script_cHotboxMsg_WhoNPC(Obj_FF20** args)
{
    cNPC_SOBJ_toInt(Npc_FF20(args[0]));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FF20 */

/* merge_units: begin func_0016FFC0 */
#pragma push /* merge_units */
extern int cHotboxMsg_SOBJClassId;   /* cHotboxMsg script type */
extern int cGOBJ_SOBJ_toInt(void*);
extern void* cGOBJ_SOBJ_convert(int);
extern int Global_MakeGOBJInteractable(void* gobj);
#if 0 /* merge_units */
extern int Global_MakeNPCInteractable(void* npc);
#endif /* merge_units */
struct T_0460; struct T_0460 * Global_MakeNPCInteractable(); /* merge_units */
#define Global_MakeNPCInteractable(...) ((int)Global_MakeNPCInteractable(__VA_ARGS__)) /* merge_units */

extern void* cNPC_SOBJ_convert(int handle);
extern int* cMessage_SOBJ_getClassId(void);

int Script_cHotboxMsg_Who(HotboxScriptArg* args) {
    return cGOBJ_SOBJ_toInt(((cHotboxMsg*)args[0].p)->who);
}

int Script_cHotboxMsg_Action(HotboxScriptArg* args) {
    return ((cHotboxMsg*)args[0].p)->action;
}

/* Registers the cHotboxMsg script type under its parent type. */
void cHotboxMsg_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();

    cScriptBase_declareParent(cHotboxMsg_SOBJClassId, *parent);
}

int cHotboxMsg_getSOBJClassId(void) {
    return cHotboxMsg_SOBJ_classId;
}

/* volatile mirrors the original stack temporary. */
int Script_MakeNPCInteractable(HotboxScriptArg* args) {
    volatile int hotbox = Global_MakeNPCInteractable(cNPC_SOBJ_convert(args[0].i));
    return hotbox;
}

int Script_MakeGOBJInteractable(HotboxScriptArg* args) {
    volatile int hotbox = Global_MakeGOBJInteractable(cGOBJ_SOBJ_convert(args[0].i));
    return hotbox;
}
#undef Global_MakeNPCInteractable /* merge_units */
static inline void merge_flush_func_0016FFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FFC0 */

/* merge_units: begin func_00170080 */
#pragma push /* merge_units */
#include "net_register_type.h"
typedef struct Proto_0080 { int a; int b; int c; int d; } Proto_0080;
#if 0 /* merge_units */
extern char cHotboxMsg_m_uiMsgID[];
#endif /* merge_units */
extern int cHotboxMsg_m_uiMsgID; /* merge_units */
#define cHotboxMsg_m_uiMsgID ((char*)&cHotboxMsg_m_uiMsgID) /* merge_units */

#if 0 /* merge_units */
extern void* cHotboxMsg_HotBoxMsgCallback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pk70200; /* merge_units */
#pragma pop /* merge_units */
int cHotboxMsg_HotBoxMsgCallback(int a0, int a1, int a2, struct Pk70200* arg); /* merge_units */
#define cHotboxMsg_HotBoxMsgCallback(a0, a1, a2, a3) ((void *)cHotboxMsg_HotBoxMsgCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */

NETREG_BEGIN_KEEP(cHotboxMsg_InitNet, Proto_0080)
    NETREG_FIELD(a, 4, 1)
    NETREG_FIELD(b, 4, 1)
    NETREG_FIELD(d, 4, 1)
    NETREG_FIELD(c, 4, 1)
NETREG_END(cHotboxMsg_m_uiMsgID, cHotboxMsg_HotBoxMsgCallback)
#undef cHotboxMsg_m_uiMsgID /* merge_units */
#undef cHotboxMsg_HotBoxMsgCallback /* merge_units */
static inline void merge_flush_func_00170080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170080 */

/* merge_units: begin func_00170160 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x24); MP_I(b, 0xC) = MP_I(e, 0x28); MP_I(b, 0x10) = MP_I(e, 0x2C); MP_I(b, 0x14) = MP_I(MP_P(e, 0x30), 0xC);

DEFINE_MESSAGE_PACK(cHotboxMsg_Pack, 0x18, cHotboxMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_00170160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170160 */

/* merge_units: begin func_00170200 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pk70200 { int f0; int f4; int f8; int fC; int f10; int f14; } Pk70200;
typedef struct Msg70200 { void* vt; char p4[0x20]; int f24; int f28; int f2C; void* f30; } Msg70200;
typedef struct Hb70200 { char p0[0x24]; unsigned char action; } Hb70200;
typedef struct Obj70200 { char p0[0x98]; int f98; } Obj70200;
extern "C" {
extern unsigned char cDME_m_bInCallback;
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bIsHost;
extern char cHotboxMsg_mName[], cHotboxMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg70200* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((Msg_1C5680 *)(a0), (a1))) /* merge_units */


extern Obj70200* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
extern void QueueMessage_cMessageR_cSystemP_int_int(Msg70200*, void*, int, int);
#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


}
#pragma define_section GUARD_70200_DTOR ".dtors_drop" far_absolute RX
struct Guard_70200 {
    Guard_70200() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    __declspec(weak) __declspec(GUARD_70200_DTOR) ~Guard_70200() { cDME_m_bInCallback = 0; }
};
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" int cHotboxMsg_HotBoxMsgCallback(int a0, int a1, int a2, Pk70200* arg) {
    Guard_70200 g;
    if (cDME_m_bNetSync) {
        Msg70200 msg;
        int id1;
        int id0;
        Obj70200* obj;
        Pk70200* p = arg;
        Msg70200* m;
        m = &msg;
        cMessage_ctor_cMessageNameR(m, cHotboxMsg_mName);
        msg.vt = cHotboxMsg_vtable;
        msg.f24 = p->f8;
        msg.f28 = p->fC;
        msg.f2C = p->f10;
        id0 = p->f14;
        m->f30 = nGobjManager_LookupGOBJ_cObjectIdR(&id0);
        id1 = p->f4;
        obj = nGobjManager_LookupGOBJ_cObjectIdR(&id1);
        if (obj) {
            QueueMessage_cMessageR_cSystemP_int_int(&msg, obj, 0, 0);
            if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) {
                int act = (unsigned char)msg.f24;
                if (act == 0) {
                    obj->f98++;
                    if (obj->f98 > 3) obj->f98 = 3;
                } else if (act == 2) {
                    obj->f98--;
                    if (obj->f98 < 0) obj->f98 = 0;
                }
            }
        }
        msg.vt = cHotboxMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    return 0x18;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00170200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170200 */

/* merge_units: begin func_00170360 */
#pragma push /* merge_units */
typedef struct Obj_0360 { char pad[0xC]; int idC; int id10; char pad14[0x7C]; int f90; } Obj_0360;
int cNetObj_AddSystem(int, int, Obj_0360*);
#if 0 /* merge_units */
Obj_0360* cHotboxMan_CreateInteractBox(int, int, int, int);
#endif /* merge_units */
int cHotboxMan_CreateInteractBox(void* owner, void* gobj, int a2, int a3); /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((Obj_0360 *)cHotboxMan_CreateInteractBox((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */


int NetGetMyClientIndex(int*, int);
int NetGetPeerToPeerHostClientIndex(int, int*);
extern int cDME_m_nClientIndex;
#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
extern char g_HotboxTracker []; /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */

extern int cDME_m_nConnectionIndex;
#pragma inline_depth(10)
static inline int LocalId_0360(void)
{
    int r;
    int a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        r = cDME_m_nClientIndex;
    } else r = 0;
    return r;
}
static inline int NetId_0360(void)
{
    int id;
    int ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok) {
        id = LocalId_0360();
    } else {
        int tmp[1];
        NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, tmp);
        id = tmp[0];
    }
    return id;
}
void MakeNPCNetInteractable(int arg0, int* arg1)
{
    Obj_0360* o = cHotboxMan_CreateInteractBox(g_HotboxTracker, arg0, 1, 0);
    o->idC = *arg1;
    o->id10 = *arg1;
    if (cDME_m_bIsMultiplayer) {
        int t = o->id10;
        cNetObj_AddSystem(t, NetId_0360(), o);
    }
    o->f90 = 3;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHotboxMan_CreateInteractBox /* merge_units */
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00170360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170360 */

/* merge_units: begin func_00170460 */
#pragma push /* merge_units */
typedef struct T_0460 { char pad[0xC]; int id; char pad10[0x80]; int mode; } T_0460;
typedef struct O_0460 { char pad[0xC]; int id; } O_0460;
typedef struct S_0460 { char pad[0x30]; O_0460* obj; } S_0460;
#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */




extern char g_RuntimeHotboxes[];
#if 0 /* merge_units */
T_0460* cHotboxMan_CreateInteractBox(void* mgr, O_0460* obj, int a, int b);
#endif /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((T_0460 *)cHotboxMan_CreateInteractBox((a0), (void *)(a1), (a2), (a3))) /* merge_units */




#if 0 /* merge_units */
void std_vector_cHotboxPtr_push_back(void* list, T_0460** pt);
#endif /* merge_units */
int std_vector_cHotboxPtr_push_back(); /* merge_units */



void cNetNPCMsgs_SendMessage(O_0460* obj, int type, int size, int a, int b, int c, int d);
T_0460* Global_MakeNPCInteractable(S_0460* self)
{
    T_0460* t = cHotboxMan_CreateInteractBox(g_HotboxTracker, self->obj, 1, 0);
    t->mode = 3;
    std_vector_cHotboxPtr_push_back(g_RuntimeHotboxes, &t);
    if (cDME_m_bIsMultiplayer)
        cNetNPCMsgs_SendMessage(self->obj, 0x2A, 4, self->obj->id, t->id, 0, 0);
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00170460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170460 */

/* merge_units: begin func_00170500 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern PtrVec g_RuntimeHotboxes;  /* list of created hotboxes */
#endif /* merge_units */
extern char g_RuntimeHotboxes []; /* merge_units */
#define g_RuntimeHotboxes (*(PtrVec*)&g_RuntimeHotboxes) /* merge_units */



#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */



extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int* value);
extern int cHotboxMan_CreateInteractBox(void* owner, void* gobj, int a2, int a3);


/* push_back on a pointer vector. */
int std_vector_cHotboxPtr_push_back(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* Creates a hotbox for a game object and records it in g_RuntimeHotboxes. */
int Global_MakeGOBJInteractable(void* gobj) {
    int hotbox = cHotboxMan_CreateInteractBox(g_HotboxTracker, gobj, 0, 0);

    std_vector_cHotboxPtr_push_back(&g_RuntimeHotboxes, &hotbox);
    return hotbox;
}
#undef g_RuntimeHotboxes /* merge_units */
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00170500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170500 */

/* merge_units: begin func_00170570 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Eq_0570 {};
struct Pred_0570 { Eq_0570 op; int* ref; Pred_0570(const Eq_0570& e, int* r) : op(e), ref(r) {} };
struct M_0570 { char pad[0x28]; char list[4]; };
extern "C" {
extern char cHotboxMan_mHotboxList[];

extern int D_004EE6E4;
#if 0 /* merge_units */
extern M_0570* g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(M_0570 **)&g_HotboxTracker) /* merge_units */




void std_list_imp_voidPtr_remove_if(void* list, Pred_0570 p);
#if 0 /* merge_units */
int* std_vector_cHotboxPtr_opIndex(void* v, int i);
#endif /* merge_units */
int* std_vector_cHotboxPtr_opIndex(PtrVec* v, int i); /* merge_units */
#define std_vector_cHotboxPtr_opIndex(a0, a1) (std_vector_cHotboxPtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */


}
extern "C" void ResetInteractBoxes(void)
{
    int key;
    Eq_0570 e1;
    Eq_0570 e2;
    M_0570* mgr = g_HotboxTracker;
    int i;
    for (i = 0; i < D_004EE6E4; i++) {
        key = *std_vector_cHotboxPtr_opIndex(g_RuntimeHotboxes, i);
        std_list_imp_voidPtr_remove_if(cHotboxMan_mHotboxList, Pred_0570(e1, &key));
        std_list_imp_voidPtr_remove_if(mgr->list, Pred_0570(e2, &key));
    }
    D_004EE6E4 = 0;
}
#undef g_HotboxTracker /* merge_units */
#undef std_vector_cHotboxPtr_opIndex /* merge_units */
static inline void merge_flush_func_00170570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170570 */

/* merge_units: begin std_vector_cHotboxPtr_opIndex */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_cHotboxPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_std_vector_cHotboxPtr_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cHotboxPtr_opIndex */

/* merge_units: begin func_00170660 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "sfo_common_types.h"
#define cMessage_ctor_cMessageNameR cMessage_ctor_cMessageNameR__mu_func_00170660 /* merge_units */
#include "cmessage.h"
#undef cMessage_ctor_cMessageNameR /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((Msg_1C5680 *)(a0), (a1))) /* merge_units */
union TrackerIter { HotboxListNode* p; };
struct HotMsg { CMSG_HEADER; int action; int code; int value; int who; };
struct HotboxV { VPAD32(a) VPAD32(b) VPAD2(c) virtual int Test(void*); };
extern "C" {
void std_list_deleter_voidPtr_erase_listdeleter(void*,void*,void*);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*,void*);
void std_list_cHotboxPtr_push_back(void*,void*);
void cLListIterator_cHotboxPtr_ctor_cLListIteratorR(void*,void*);
int opNe_cLListIteratorR_cLListIteratorR_2(void*,void*);
void cLList_cHotboxPtr_End(void*,void*);
void cLListIterator_cHotboxPtr_opInc(void*);
int* cLListIterator_cHotboxPtr_opMul(void*);
void cLListIterator_cHotboxPtr_opAssign(void*,void*);
void cLList_cHotboxPtr_Begin(void*,void*);
void cLListIterator_cHotboxPtr_ctor_void(void*);
void std_list_cHotboxPtr_generic_iterator_ctor(void*,void*);
void std_list_cHotboxPtr_generic_iterator_opCast(void*,void*);
void std_list_cHotboxPtr_begin(void*,void*);
void cLListIterator_cHotboxPtr_ctor_listR(void*,void*);
void std_list_cHotboxPtr_end_void(void*,void*);
extern char cHotboxMsg_vtable[],cHotboxMan_mHotboxList[],cHotboxMsg_mName[];
extern unsigned char cDME_m_bIsHost,cDME_m_bIsMultiplayer;
}
#pragma push
#pragma bool off
static inline int Active(SfGameObject* p){return p->activated && p->enabled && !p->removed;}
#pragma pop
extern "C" void cHotboxMan_Update(HotboxReceiver* arg0, void* arg1, void* arg2) {
    TrackerIter sp17C;
    TrackerIter sp178;
    cHotbox* sp174;
    HotboxListNode* sp170;
    TrackerIter sp16C;
    TrackerIter sp168;
    HotboxListNode* sp164;
    TrackerIter sp160;
    TrackerIter sp15C;
    HotboxListNode* sp158;
    TrackerIter sp154;
    HotboxListNode* sp150;
    HotboxListNode* sp14C;
    HotboxListNode* sp148;
    void* sp144;
    void* sp140;
    void* sp13C;
    void* sp138;
    void* sp134;
    void* sp130;
    void* sp12C;
    void* sp128;
    void* sp124;
    void* sp120;
    void* sp11C;
    void* sp118;
    TrackerIter sp114;
    HotMsg spE0;
    HotMsg spA0;
    float temp_f1;
    int temp_a0;
    int temp_a1;
    cHotbox* temp_s2;
    int temp_s1;
    int temp_s0;
    int temp_s2_2;
    int temp_s1_2;
    int var_v0;
    int var_v1;
    signed char var_v0_4;
    int var_v0_2;
    int var_v0_3;
    HotboxListNode* temp_a0_2;

    HotboxListNode* var_a0;

    temp_f1 = *(float*)&arg0->unk24 - 0.3f;
    *(float*)&arg0->unk24 = temp_f1;
    if (temp_f1 < 0.0f) {
        *(float*)&arg0->unk24 = 0.0f;
    }
    if (arg2 == 0) {
        arg2 = arg0->unk28;
    }
    std_list_cHotboxPtr_end_void(&sp140, &cHotboxMan_mHotboxList);
    cLListIterator_cHotboxPtr_ctor_listR(&sp170, &sp140);
    std_list_cHotboxPtr_begin(&sp13C, arg2);
    cLListIterator_cHotboxPtr_ctor_listR(&sp16C, &sp13C);
    sp17C = sp16C;
    std_list_cHotboxPtr_end_void(&sp138, arg2);
    cLListIterator_cHotboxPtr_ctor_listR(&sp164, &sp138);
    sp168.p = sp164;
    sp178 = sp168;
    if (sp178.p != sp17C.p) {
        do {
            temp_s2 = (cHotbox*)sp17C.p->value;
            if (((HotboxV*)temp_s2)->Test(arg1) == 0 || (var_v0=Active((SfGameObject*)temp_s2), var_v0==0)) {

                if (cDME_m_bIsMultiplayer != 0) {
                    if (cDME_m_bIsMultiplayer != 0) {
                        var_v0_2 = cDME_m_bIsHost;
                    } else {
                        var_v0_2 = 1;
                    }
                    if (var_v0_2 != 0) {
                        goto block_19;
                    }
                } else {
block_19:
                    temp_s2->occupants = (int) (temp_s2->occupants - 1);
                    if (temp_s2->occupants < 0) {
                        temp_s2->occupants = 0;
                    }
                }
                temp_s1 = arg0->unk20;
                temp_s0 = temp_s2->type;
                cMessage_ctor_cMessageNameR(&spE0, &cHotboxMsg_mName);
                spE0.vtable = cHotboxMsg_vtable;
                spE0.action = 2;
                spE0.code = temp_s0;
                spE0.who = temp_s1;
                spE0.value = 0;
                temp_a1 = temp_s2->type;
                if ((temp_a1 == 5) || (temp_a1 == 0x12)) {
                    spE0.kind = 1;
                } else {
                    spE0.kind = 2;
                }
                spE0.flags = 0x40;
                QueueMessage_cMessageR_cSystemP_int(&spE0, temp_s2, 0);
                spE0.vtable = cHotboxMsg_vtable;
                cMessage_dtor(&spE0, 0);
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp144, &sp17C);
                std_list_cHotboxPtr_generic_iterator_opCast(&sp130, &sp144);
                std_list_deleter_voidPtr_erase_listdeleter(&sp134, arg2, &sp130);
                std_list_cHotboxPtr_generic_iterator_ctor(&sp148, &sp134);
                sp160.p = sp148;
                sp17C = sp160;
            } else {
                sp17C.p = sp17C.p->next;
            }
        } while (sp178.p != sp17C.p);
    }
    std_list_cHotboxPtr_end_void(&sp12C, &cHotboxMan_mHotboxList);
    cLListIterator_cHotboxPtr_ctor_listR(&sp158, &sp12C);
    sp15C.p = sp158;
    sp114 = sp15C;
    std_list_cHotboxPtr_begin(&sp128, &cHotboxMan_mHotboxList);
    cLListIterator_cHotboxPtr_ctor_listR(&sp154, &sp128);
    sp17C = sp154;
    var_a0 = sp17C.p;
    if (var_a0 != sp114.p) {
        do {
            sp174 = (cHotbox*)var_a0->value;
            var_v1 = Active((SfGameObject*)sp174);
            if ((var_v1 != 0) && (((HotboxV*)sp174)->Test(arg1) != 0)) {
                std_list_cHotboxPtr_end_void(&sp124, arg2);
                cLListIterator_cHotboxPtr_ctor_listR(&sp14C, &sp124);
                cLListIterator_cHotboxPtr_ctor_void(&sp120);
                cLList_cHotboxPtr_Begin(&sp11C, arg2);
                cLListIterator_cHotboxPtr_opAssign(&sp120, &sp11C);
                cLList_cHotboxPtr_End(&sp118, arg2);
                if (opNe_cLListIteratorR_cLListIteratorR_2(&sp120, &sp118) != 0) {
loop_40:
                    int found=*cLListIterator_cHotboxPtr_opMul(&sp120);
                    if (found != (int)sp174) {
                        cLListIterator_cHotboxPtr_opInc(&sp120);
                        cLList_cHotboxPtr_End(&sp118, arg2);
                        if (opNe_cLListIteratorR_cLListIteratorR_2(&sp120, &sp118) != 0) {
                            goto loop_40;
                        }
                    }
                }
                cLListIterator_cHotboxPtr_ctor_cLListIteratorR(&sp150, &sp120);
                if (sp150 == sp14C) {
                    if (cDME_m_bIsMultiplayer != 0) {
                        if (cDME_m_bIsMultiplayer != 0) {
                            var_v0_3 = cDME_m_bIsHost;
                        } else {
                            var_v0_3 = 1;
                        }
                        if (var_v0_3 != 0) {
                            goto block_49;
                        }
                    } else {
block_49:
                        cHotbox* occupied=sp174;
                        occupied->occupants = occupied->occupants + 1;
                        if (3 < occupied->occupants) {
                            occupied->occupants = 3;
                        }
                    }
                    std_list_cHotboxPtr_push_back(arg2, &sp174);
                    temp_s2_2 = arg0->unk20;
                    temp_s1_2 = sp174->type;
                    cMessage_ctor_cMessageNameR(&spA0, &cHotboxMsg_mName);
                    spA0.vtable = cHotboxMsg_vtable;
                    spA0.action = 0;
                    spA0.code = temp_s1_2;
                    spA0.who = temp_s2_2;
                    spA0.value = 0;
                    temp_a0 = sp174->type;
                    if (temp_a0 == 5 || temp_a0 == 0x12) {
                        spA0.kind=1;
                    } else {
                        spA0.kind=2;
                    }
                    spA0.flags = 0x40;
                    QueueMessage_cMessageR_cSystemP_int(&spA0, sp174, 0);
                    spA0.vtable = cHotboxMsg_vtable;
                    cMessage_dtor(&spA0, 0);
                }
            }
            temp_a0_2 = sp17C.p->next;
            sp17C.p = temp_a0_2;
            var_a0 = ((TrackerIter volatile*)&sp17C)->p;
        } while (var_a0 != sp114.p);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_00170660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170660 */
