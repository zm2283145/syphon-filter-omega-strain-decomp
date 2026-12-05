/*
 * SFOGame/Source/hotbox: 17 files, 0016F890-0016FD90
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
DEFINE_VTABLE3_BASE_DTOR(cAISoundSystemGobjToGobjMessage_dtor, D_004D9870, D_004D92C0, D_004D92A0, cMessage_dtor)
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
extern char D_004D9940[];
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
        p->vt = D_004D9940;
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
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_1C5680* msg, void* type);
#endif /* merge_units */
struct ToggleEventMsg; /* merge_units */
void cMessage_ctor_cMessageNameR(struct ToggleEventMsg* msg, void* type); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

void* cMessage_dtor(void* msg, short flags);

extern char g_cDisableMsgClass[];
#if 0 /* merge_units */
extern void cDisableMsg_dtor();
#endif /* merge_units */
void* cDisableMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cDisableMsg_Clone();
extern void cDisableMsg_Pack();
extern void cDisableMsg_getSOBJClassId();
void * const D_004E0860[8] = { (void*)0x0, (void*)0x0, (void*)cDisableMsg_dtor, (void*)cDisableMsg_Clone, (void*)cDisableMsg_Pack, (void*)cDisableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cDisableMsg_SendDisabled(Msg_1C5680* msg, int id, int x);
void cHotbox_Disable(S_1C5680* self)
{
    if (g_IsMultiplayer) {
        Msg_1C5680 msg;
        cMessage_ctor_cMessageNameR(&msg, g_cDisableMsgClass);
        msg.vtable = ((char*)D_004E0860);
        msg.target = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, self->id, -1);
        msg.vtable = ((char*)D_004E0860);
        cMessage_dtor(&msg, 0);
    }
    self->state = 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0016FBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FBE0 */

/* merge_units: begin func_0016FC70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cDisableMsg_dtor, D_004E0860, cMessage_dtor)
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
#include "event_toggle_send.h"

/* Post the "on" event and set the state flag. */
extern char g_cEnableMsgClass[];
#if 0 /* merge_units */
extern void cEnableMsg_dtor();
#endif /* merge_units */
void* cEnableMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cEnableMsg_Clone();
extern void cEnableMsg_Pack();
extern void cEnableMsg_getSOBJClassId();
void * const D_004E0880[8] = { (void*)0x0, (void*)0x0, (void*)cEnableMsg_dtor, (void*)cEnableMsg_Clone, (void*)cEnableMsg_Pack, (void*)cEnableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cEnableMsg_SendEnabled(ToggleEventMsg* msg, int id);
void cHotbox_Enable(ToggleSender* self)
{
    if (g_IsMultiplayer) {
        ToggleEventMsg msg;
        cMessage_ctor_cMessageNameR(&msg, g_cEnableMsgClass);
        msg.vtable = ((char*)D_004E0880);
        msg.target = -1;
        msg.size = 0x40;
        cEnableMsg_SendEnabled(&msg, self->id);
        msg.vtable = ((char*)D_004E0880);
        cMessage_dtor(&msg, 0);
    }
    self->state = (1);
}
static inline void merge_flush_func_0016FD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FD00 */

/* merge_units: begin func_0016FD90 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cEnableMsg_dtor, D_004E0880, cMessage_dtor)
static inline void merge_flush_func_0016FD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FD90 */

/* merge_units: begin func_0016FDF0 */
#pragma push /* merge_units */
extern int D_004EE700;   /* cHotboxMsg type id */
extern int D_004EE738;   /* cHotbox class type id */
extern int D_004EE740;   /* cHotbox script type */
extern char D_00555070[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int messageType);
extern void cScriptBase_declareParent(int type, int parentType);

/* Registers the cHotbox script type under its parent and adds cHotboxMsg to it. */
int cHotbox_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();

    cScriptBase_declareParent(D_004EE740, *parent);
    return cScriptBase_declareMsgUse(D_004EE740, D_004EE700);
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
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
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
extern int D_004EE708;   /* cHotboxMsg script type */
extern int cGOBJ_SOBJ_toInt(void*);
extern void* cGOBJ_SOBJ_convert(int);
extern int Global_MakeGOBJInteractable(void* gobj);
extern int Global_MakeNPCInteractable(void* npc);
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

    cScriptBase_declareParent(D_004EE708, *parent);
}

int cHotboxMsg_getSOBJClassId(void) {
    return D_004EE700;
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
static inline void merge_flush_func_0016FFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FFC0 */

/* merge_units: begin func_00170080 */
#pragma push /* merge_units */
#include "net_register_type.h"
typedef struct Proto_0080 { int a; int b; int c; int d; } Proto_0080;
extern char D_004EE6A0[];
extern void* cHotboxMsg_HotBoxMsgCallback(void);
NETREG_BEGIN_KEEP(cHotboxMsg_InitNet, Proto_0080)
    NETREG_FIELD(a, 4, 1)
    NETREG_FIELD(b, 4, 1)
    NETREG_FIELD(d, 4, 1)
    NETREG_FIELD(c, 4, 1)
NETREG_END(D_004EE6A0, cHotboxMsg_HotBoxMsgCallback)
static inline void merge_flush_func_00170080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170080 */
