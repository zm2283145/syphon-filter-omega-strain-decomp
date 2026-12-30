/*
 * Libs/SFOLib/Source/gobj: 68 files, 003CC250-003CC510
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003CC250 */
#pragma push /* merge_units */
#include "gobj_types.h"
#include "types.h"

/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 */


void SubScript_Init(void) {
}

void SubScript_Load(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC250 */

/* merge_units: begin func_003CC270 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC270 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_003CC270;

/* Virtual-call view of cGOBJ: only the slots used here are named (vtable offset in comments). */
struct cGOBJ_003CC270 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int who); /* +0x68 */
};

/* Script native: cGOBJ::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_SubScript_Disable(ScriptArg_003CC270* args)
{
    cGOBJ_003CC270* obj = (cGOBJ_003CC270*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC270 */

/* merge_units: begin func_003CC2A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC2A0 { int i; float f; void* p; unsigned char b; } ScriptArg_003CC2A0;

struct cGOBJ_003CC2A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int value); /* +0x64 */
};

/* Script native: cGOBJ::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_SubScript_Enable(ScriptArg_003CC2A0* args)
{
    cGOBJ_003CC2A0* obj = (cGOBJ_003CC2A0*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC2A0 */

/* merge_units: begin func_003CC2D0 */
#pragma push /* merge_units */
typedef struct Msg003CC2D0 { void* vtable; char pad4[0x18]; int flags; char pad20[4]; int target; char pad28[8]; } Msg003CC2D0;
typedef struct Obj003CC2D0 { char pad[0x64]; unsigned char busy; } Obj003CC2D0;
extern char nMSGLIB_cDisableMsg_mName[];
extern char nMSGLIB_cDisableMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg003CC2D0* ev, void* desc);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg003CC2D0* ev, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* ev, short flags);
/* Clear the busy flag and send a message to the object. */
void SubScript_Disable(Obj003CC2D0* obj)
{
    Msg003CC2D0 ev;
    obj->busy = 0;
    cMessage_ctor_cMessageNameR(&ev, nMSGLIB_cDisableMsg_mName);
    ev.vtable = nMSGLIB_cDisableMsg_vtable;
    ev.target = -1;
    ev.flags = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&ev, obj, 0);
    ev.vtable = nMSGLIB_cDisableMsg_vtable;
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_003CC2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC2D0 */

/* merge_units: begin func_003CC350 */
#pragma push /* merge_units */
typedef struct Visitor { void* vtable; char data[0x18]; int size; char pad[4]; int index; char pad2[8]; } Visitor;
typedef struct SubScript { char pad[0x64]; unsigned char flag; } SubScript;

extern char nMSGLIB_cEnableMsg_mName[];
extern char nMSGLIB_cEnableMsg_vtable[];
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1)))

#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2)))

#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1)))


/* SubScript virtual 0x17: sets the flag and applies a temporary visitor to self. */
void SubScript_Enable(SubScript* self)
{
    Visitor v;
    self->flag = 1;
    cMessage_ctor_cMessageNameR(&v, nMSGLIB_cEnableMsg_mName);
    v.vtable = nMSGLIB_cEnableMsg_vtable;
    v.index = -1;
    v.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&v, self, 0);
    v.vtable = nMSGLIB_cEnableMsg_vtable;
    cMessage_dtor(&v, 0);
}
#undef cMessage_ctor_cMessageNameR
#undef QueueMessage_cMessageR_cSystemP_int
#undef cMessage_dtor
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC350 */

/* merge_units: begin func_003CC3D0 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 * SubScript script type registration and script-type accessors.
 */


extern int cGOBJ_SOBJ_classId;   /* cGOBJ script-type key */
extern int SubScript_SOBJ_classId;   /* SubScript script-type value */
extern int SubScript_SOBJClassId;   /* SubScript script-type key */
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern void cScriptBase_declareParent(int type, int base);

/* Registers the SubScript script type under cGOBJ. */
void SubScript_SOBJ_init(void) {
    cScriptBase_declareParent(SubScript_SOBJClassId, cGOBJ_SOBJ_classId);
}

int SubScript_getSOBJClassId(void) {
    return SubScript_SOBJ_classId;
}

int SubScript_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC3D0 */

/* merge_units: begin func_003CC420 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC420 { int i; float f; void* p; unsigned char b; } ScriptArg_003CC420;

struct cGOBJ_003CC420 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20();
    virtual void ScaleBBox(float value); /* +0x8C */
};

/* Script native: cGOBJ::ScaleBBox(args[1]) on args[0]; returns 0. */
extern "C" int Script_cGOBJ_ScaleBBox(ScriptArg_003CC420* args)
{
    int part[1];
    cGOBJ_003CC420* obj;
    part[0] = args[1].i;
    obj = (cGOBJ_003CC420*)args[0].p;
    obj->ScaleBBox(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC420 */

/* merge_units: begin func_003CC460 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 * cGOBJ darkness script natives.
 */


/* GetDarkness(gobj); the volatile mirrors the original stack temporary. */
int Script_cGOBJ_GetDarkness(ScriptArg* args) {
    volatile int darkness = ((cGOBJ*)args[0].p)->darkness;
    return darkness;
}

/* SetDarkness(gobj, value). */
int Script_cGOBJ_SetDarkness(ScriptArg* args) {
    volatile int darkness = args[1].i;
    ((cGOBJ*)args[0].p)->darkness = darkness;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC460 */

/* merge_units: begin func_003CC4B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC4B0 { int i; float f; void* p; unsigned char b; } ScriptArg_003CC4B0;

struct Component {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual unsigned char IsEnemy(int other); /* +0x6C */
};

typedef struct cGOBJ_003CC4B0 { char pad[0x58]; Component* component; /* +0x58 */ } cGOBJ_003CC4B0;

/* Script native: asks the object component (+0x58, virtual +0x6C) about args[1]; true when there is no component. */
extern "C" int Script_cGOBJ_Enemy_2(ScriptArg_003CC4B0* args)
{
    int part[1];
    cGOBJ_003CC4B0* obj;
    int result;
    int other;
    Component* component;
    obj = (cGOBJ_003CC4B0*)args[0].p;
    part[0] = args[1].i;
    component = obj->component;
    other = *(int*)part;
    result = -1;
    if (component)
        result = component->IsEnemy(other);
    return result != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC4B0 */

/* merge_units: begin func_003CC500 */
#pragma push /* merge_units */
int cGobjController_Enemy_int(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC500 */

/* merge_units: begin func_003CC510 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on

struct VC003CC510 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); virtual int v25(...); };
extern "C" {

}
extern "C" int Script_cGOBJ_Enemy(char * arg0) {
    int var_v0;
    void **temp_a0;
    void **temp_s0;
    char * temp_a1;

    temp_a1 = (char *)(F_(arg0, 0x4, int));
    temp_s0 = (void **)(F_(F_(arg0, 0x0, int), 0x58, int));
    var_v0 = -1;
    if (temp_s0 != NULL) {
        temp_a0 = (void **)(F_(temp_a1, 0x58, int));
        if (temp_a0 != NULL) {
            var_v0 = ((VC003CC510 *)(temp_a0))->v24(temp_a1);
        }
        var_v0 = ((VC003CC510 *)(temp_s0))->v25(var_v0) & 0xFF;
    }
    return var_v0 != 0;
}
static inline void merge_flush_func_003CC510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC510 */

/* merge_units: begin func_003CC580 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

#ifndef SCRIPT_ARG_DEFINED

#endif

/* Virtual-call view of TeamInfo_3CC580: only the slots used here are named (vtable offset in comments). */
struct TeamInfo_3CC580 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int GetTeam(); /* +0x68 */
};

typedef struct cGOBJ_3CC580 { char pad[0x58]; TeamInfo_3CC580* team; } cGOBJ_3CC580;

/* Script native: returns the object's team, or -1 when it has no team info. */
extern "C" int Script_cGOBJ_Team(ScriptArg* args)
{
    int team = -1;
    TeamInfo_3CC580* info = ((cGOBJ_3CC580*)args[0].p)->team;
    if (info)
        team = info->GetTeam();
    {
        volatile int result = team; /* returned through a stack temporary */
        return result;
    }
}
static inline void merge_flush_func_003CC580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC580 */

/* merge_units: begin func_003CC5C0 */
#pragma push /* merge_units */
typedef struct Msg_3CC5C0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; signed char b24; char pad25[3]; int id; int hp; } Msg_3CC5C0;
typedef struct Obj_3CC5C0 { char pad[0xC]; int id; char pad10[0x30]; float hp; } Obj_3CC5C0;
extern unsigned char cDME_m_bIsMultiplayer;
extern char cNetSetGobjMsg_m_Name[];
extern void cMessage_getSOBJClassId();
struct TC670;
#if 0 /* merge_units */
struct TC670* cNetSetGobjMsg_dtor(struct TC670* self, short del);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TC670; /* merge_units */
#pragma pop /* merge_units */
struct TC670* cNetSetGobjMsg_dtor(struct TC670* self, short del); /* merge_units */
#define cNetSetGobjMsg_dtor(a0, a1) (cNetSetGobjMsg_dtor((a0), (a1))) /* merge_units */



extern void cNetSetGobjMsg_Clone();
extern void cNetSetGobjMsg_Pack();
void * const cNetSetGobjMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetSetGobjMsg_dtor, (void*)cNetSetGobjMsg_Clone, (void*)cNetSetGobjMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_3CC5C0* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_3CC5C0* m, void* target, int x);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


int Script_cGOBJ_SetHitpoints(int* args) {
    volatile int hp;
    int v;
    Obj_3CC5C0* o;
    hp = args[1];
    v = hp;
    o = (Obj_3CC5C0*)args[0];
    o->hp = v;
    if (cDME_m_bIsMultiplayer) {
        Msg_3CC5C0 m;
        cMessage_ctor_cMessageNameR(&m, cNetSetGobjMsg_m_Name);
        m.b24 = 0;
        m.vt = ((char*)cNetSetGobjMsg_vtable);
        m.id = o->id;
        m.kind = 4;
        m.hp = v;
        QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
        m.vt = ((char*)cNetSetGobjMsg_vtable);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
#undef cNetSetGobjMsg_dtor /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_003CC5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC5C0 */

/* merge_units: begin func_003CC670 */
#pragma push /* merge_units */
typedef struct TC670 { void* vt; } TC670;
extern void* const cNetSetGobjMsg_vtable[];
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1)))

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
int operator_delete(...); /* merge_units */
#define operator_delete(a0) ((void)operator_delete((void *)(a0))) /* merge_units */


TC670* cNetSetGobjMsg_dtor(TC670* self, short del)
{
    if (self) {
        self->vt = ((char*)cNetSetGobjMsg_vtable);
        cMessage_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef cMessage_dtor
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003CC670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC670 */

/* merge_units: begin func_003CC6D0 */
#pragma push /* merge_units */
typedef struct GObjHp {
    char pad[0x40];
    float hitpoints;
} GObjHp;

typedef struct GObjArgs {
    GObjHp* obj;
} GObjArgs;

/* Script native: cGOBJ.GetHitpoints - returns hitpoints truncated to int. */
int Script_cGOBJ_GetHitpoints(GObjArgs* args) {
    volatile int hp = args->obj->hitpoints;
    return hp;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC6D0 */

/* merge_units: begin func_003CC700 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 */


int Script_cGOBJ_CreateBlast(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC700 */

/* merge_units: begin func_003CC710 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC710 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_003CC710;

/* Virtual-call view of TeamInfo: only the slots used here are named (vtable offset in comments). */
struct TeamInfo {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsNPC(); /* +0x58 */
};

struct TeamInfo;
typedef struct cGOBJ_003CC710 { char pad[0x58]; struct TeamInfo* team; /* +0x58 */ } cGOBJ_003CC710;

/* Script native: 1 when the object's team info reports an NPC, else 0. */
extern "C" int Script_cGOBJ_IsNPC(ScriptArg_003CC710* args)
{
    unsigned char result = 0;
    TeamInfo* info = ((cGOBJ_003CC710*)args[0].p)->team;
    if (info && info->IsNPC())
        result = 1;
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC710 */

/* merge_units: begin func_003CC760 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_003CC760 { int i; float f; void* p; unsigned char b; } ScriptArg_003CC760;

struct Component_003CC760 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int IsPlayer(); /* +0x54 */
};

typedef struct cGOBJ_003CC760 { char pad[0x58]; Component_003CC760* component; /* +0x58 */ } cGOBJ_003CC760;

/* Script native: whether the object component (+0x58) reports itself as a player (virtual +0x54). */
extern "C" int Script_IsPlayer(ScriptArg_003CC760* args)
{
    cGOBJ_003CC760* obj = (cGOBJ_003CC760*)args[0].p;
    Component_003CC760* component = obj->component;
    unsigned char result;
    result = 0;
    if (component != 0) {
        int r = component->IsPlayer();
        if (r != 0) result = 1;
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC760 */

/* merge_units: begin func_003CC7B0 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 * cGOBJ script type registration, identity conversions and accessors.
 */



extern int cGOBJ_SOBJClassId;   /* cGOBJ script-type value */
extern int* cSystem_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern int* cDamageMsg_SOBJ_getClassId(void);

/* Registers the cGOBJ script type: parent type, then one accepted interface. */
int cGOBJ_SOBJ_init(void) {
    int* key;

    key = cSystem_SOBJ_getClassId();
    cScriptBase_declareParent(cGOBJ_SOBJClassId, *key);
    key = cDamageMsg_SOBJ_getClassId();
    return cScriptBase_declareMsgUse(cGOBJ_SOBJClassId, *key);
}

/* Identity conversion of a GOBJ script value; the volatile mirrors the stack temporary. */
int cGOBJ_SOBJ_toInt(int obj) {
    volatile int tmp = obj;
    return tmp;
}

void* cGOBJ_SOBJ_convert(void* self) {
    return self;
}

/* Address of the cGOBJ script-type key. */
int* cGOBJ_SOBJ_getClassId(void) {
    return &cGOBJ_SOBJ_classId;
}

int cGOBJ_getSOBJClassId(void) {
    return cGOBJ_SOBJ_classId;
}

int cGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC7B0 */

/* merge_units: begin func_003CC870 */
#pragma push /* merge_units */
typedef struct SubScript_003CC870 { void* vtable; char pad[0x5C]; int script; unsigned char flag; char pad2[3]; int owner; } SubScript_003CC870;

extern char SubScript_vtable[];
#if 0 /* merge_units */
extern void cGOBJ_ctor(SubScript_003CC870* self, int* a, int b, int* c);
#endif /* merge_units */
cGOBJ * cGOBJ_ctor(); /* merge_units */



/* SubScript constructor. */
SubScript_003CC870* SubScript_ctor(SubScript_003CC870* self, int script, int owner)
{
    int a;
    int c;
    c = 0;
    a = 0;
    cGOBJ_ctor(self, &a, 0, &c);
    self->vtable = SubScript_vtable;
    self->script = script;
    self->owner = owner;
    self->flag = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC870 */

/* merge_units: begin func_003CC8E0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
#pragma mpwc_relax on

struct VC003CC8E0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); virtual int v25(...); };
extern "C" {

}
extern "C" int cGOBJ_Enemy(char * arg0, char * arg1) {
    int var_v0;
    void **temp_a0;
    void **temp_s0;

    temp_s0 = (void **)(F_(arg0, 0x58, int));
    var_v0 = -1;
    if (temp_s0 != NULL) {
        temp_a0 = (void **)(F_(arg1, 0x58, int));
        if (temp_a0 != NULL) {
            var_v0 = ((VC003CC8E0 *)(temp_a0))->v24();
        }
        var_v0 = ((VC003CC8E0 *)(temp_s0))->v25(var_v0) & 0xFF;
    }
    return var_v0 != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC8E0 */

/* merge_units: begin func_003CC950 */
#pragma push /* merge_units */
#pragma cplusplus on
class C003CC950 { public: VPAD16(p0) VPAD8(p1)  virtual int f(); };
struct O003CC950 { char pad[0x58]; C003CC950* m; };
extern "C" int cGOBJ_Team(O003CC950* self)
{
    C003CC950* m = self->m;
    int r = -0x1;
    if (m)
        r = m->f();
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CC950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC950 */

/* merge_units: begin func_003CC990 */
#pragma push /* merge_units */
typedef struct ValueMsg {
    void* vtbl;
    char pad04[0x1C];
    unsigned char kind;   /* 0x20 */
    char pad21[3];
    unsigned char flag;   /* 0x24 */
    char pad25[3];
    int id;               /* 0x28 */
    int value;            /* 0x2C */
} ValueMsg;

typedef struct ValueObj {
    char pad00[0xC];
    int id;               /* 0x0C */
    char pad10[0x30];
    float value;          /* 0x40 */
} ValueObj;
void cMessage_ctor_cMessageNameR(void*, void*);
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1)))


void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2)))


#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1)))



/* Sets the value; in networked mode (unless silent) broadcasts it as message kind 4. */
void cGOBJ_SetHitpoints(ValueObj* obj, int value, int silent) {
    ValueMsg msg;
    obj->value = (float)value;
    if (cDME_m_bIsMultiplayer && !silent) {
        cMessage_ctor_cMessageNameR(&msg, cNetSetGobjMsg_m_Name);
        msg.flag = 0;
        msg.vtbl = ((char*)cNetSetGobjMsg_vtable);
        msg.id = obj->id;
        msg.kind = 4;
        msg.value = value;
        QueueMessage_cMessageR_cSystemP_int(&msg, obj, 0);
        msg.vtbl = ((char*)cNetSetGobjMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
}
#undef cMessage_ctor_cMessageNameR
#undef QueueMessage_cMessageR_cSystemP_int
#undef cMessage_dtor
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_003CC990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CC990 */

/* merge_units: begin func_003CCA40 */
#pragma push /* merge_units */
#include "vu0_ops.h"

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct C3_Y { char pad[0xA0]; V4 vA0; } C3_Y;
typedef struct C3_X { char pad[0x54]; C3_Y* p54; } C3_X;
typedef struct C3_O { char pad[0x5C]; C3_X* p5C; } C3_O;
C3_X* cGOBJ_IsOnMovingElevator(C3_O* o) {
    C3_X* x = o->p5C;
    if (x) {
        if (x->p54 && !VU0_IsZero4(&x->p54->vA0)) return x;
        return 0;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CCA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCA40 */

/* merge_units: begin func_003CCAC0 */
#pragma push /* merge_units */
#pragma cplusplus on
class C3Vt3CC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
};
struct C3Own3CC { char pad[0x58]; C3Vt3CC* child; };
extern "C" void cGOBJ_Die(C3Own3CC* o)
{
    if (o->child != 0) {
        o->child->v29();
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CCAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCAC0 */

/* merge_units: begin func_003CCB00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_3CCB00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual int IsGod(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void OnHit(int attacker, int dmg); };
struct SelfV_3CCB00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual unsigned char State(); virtual void Kill(int dmg, int attacker, unsigned char p2, int p3, int p6); };
struct Self_3CCB00 : SelfV_3CCB00 { char pad4[0x10]; unsigned char b14; char pad15[0x2B]; float health; char pad44[0x14]; Ctl_3CCB00* ctl; };
typedef struct Msg_3CCB00 { void* vt; char base[0x1C]; unsigned char kind; char pad21[3]; int dmg; int attacker; char p3; char p2; char flag; char pad2F; } Msg_3CCB00;
extern "C" {
extern char nMSGLIB_cDamageMsg_vtable[];
extern char nMSGLIB_cDamageMsg_m_Name[];
extern unsigned char cDME_m_bIsHost;
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1)))



#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2)))



#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1)))



}
static inline unsigned char IsGod_3CCB00(Self_3CCB00* self)
{
    unsigned char r = 0;
    Ctl_3CCB00* c = self->ctl;
    if (c && c->IsGod()) r = 1;
    return r;
}
extern "C" int cGOBJ_ReceiveDamage(Self_3CCB00* self, int attacker, int p2, int p3, int p4, int flag, int p6, float dmg)
{
    if (!attacker) return 0;
    if (!(self->health <= 0.0f)) {
        int idmg;
        Msg_3CCB00 m;
        if (!cDME_m_bIsMultiplayer || !IsGod_3CCB00(self)) self->health = self->health - dmg;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cDamageMsg_m_Name);
        idmg = (int)dmg;
        m.attacker = attacker;
        m.vt = nMSGLIB_cDamageMsg_vtable;
        m.p3 = p3;
        m.p2 = p2;
        m.dmg = idmg;
        m.flag = 1;
        if (cDME_m_bIsMultiplayer) {
            if (self->ctl == 0 && flag == 0) {
                m.kind = 2;
                m.flag = 0;
                QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
            } else if ((self->b14 && self->ctl) || (!self->ctl && flag)) {
                m.kind = 2;
                QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
            }
        } else {
            QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
        }
        if ((int)self->health <= 0) {
            self->health = 0.0f;
            self->Kill(idmg, attacker, p2, p3, p6);
        } else if (self->ctl && attacker != (int)self) {
            self->ctl->OnHit(attacker, idmg);
        }
        m.vt = nMSGLIB_cDamageMsg_vtable;
        cMessage_dtor(&m, 0);
    } else if (cDME_m_bIsMultiplayer) {
        int v = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
        if (!v && !self->ctl && !flag) {
            Msg_3CCB00 m2;
            cMessage_ctor_cMessageNameR(&m2, nMSGLIB_cDamageMsg_m_Name);
            m2.attacker = attacker;
            m2.vt = nMSGLIB_cDamageMsg_vtable;
            m2.p3 = p3;
            m2.p2 = p2;
            m2.dmg = (int)dmg;
            m2.flag = 1;
            m2.kind = 2;
            m2.flag = 0;
            QueueMessage_cMessageR_cSystemP_int(&m2, self, 0);
            m2.vt = nMSGLIB_cDamageMsg_vtable;
            cMessage_dtor(&m2, 0);
        }
    }
    return self->State() == 3;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR
#undef QueueMessage_cMessageR_cSystemP_int
#undef cMessage_dtor
static inline void merge_flush_func_003CCB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCB00 */

/* merge_units: begin func_003CCE30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct F6Actor;
struct F6Comp { virtual void Destroy(int f); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void Attach(F6Actor* a); };
struct F6Actor { char pad[0x58]; F6Comp* comp; };
extern "C" {
}
static inline void F6Delete(F6Comp* p)
{
    AllocGuard g;
    p->Destroy(-1);
    cMemMan_Deallocate(0, p, "gobj.cc", 0x291);
}
extern "C" void cGOBJ_AttachController(F6Actor* a, F6Comp* c)
{
    if (a->comp) {
        if (a->comp) {
            F6Delete(a->comp);
            a->comp = 0;
        }
    }
    a->comp = c;
    if (a->comp) a->comp->Attach(a);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CCE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCE30 */

/* merge_units: begin func_003CCF20 */
#pragma push /* merge_units */
/* Sets cGOBJ +0x30 (initialized to -1 by the constructor). */
void cGobjController_SetGobj(cGOBJ* self, int value) {
    self->unk30 = value;
}
static inline void merge_flush_func_003CCF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCF20 */

/* merge_units: begin func_003CCF30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { 


extern char D_004BD228[]; }
class C3CCF30 { public: virtual void Destroy(int flags); };
struct O3CCF30 { char pad[0x58]; C3CCF30* m; };
extern "C" void cGOBJ_DeleteController(O3CCF30* self)
{
    C3CCF30* m = self->m;
    if (m) {
        {
            AllocGuard g;
            m->Destroy(-1);
            cMemMan_Deallocate(0, m, D_004BD228, 0x291);
        }
        self->m = 0;
    }
}
static inline void merge_flush_func_003CCF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCF30 */

/* merge_units: begin func_003CCFF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "node_world_q4.h"
extern "C" MtxQ4 cMatrix_sUnitMatrix;
extern "C" MtxQ4 cGOBJ_GetTransform_ForFloorTravel(OwnerQ4* o)
{
    NODE_WORLD_Q4_BODY(o, cMatrix_sUnitMatrix)
}
static inline void merge_flush_func_003CCFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CCFF0 */

/* merge_units: begin func_003CD090 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "v4_asm_copy.h"
struct N_3CD420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0x40 - 4];
    V4 pos;
    unsigned char dirty;
};
struct X_3CD420 { char pad[0x50]; N_3CD420* n; };
#pragma push
#pragma opt_common_subs off
extern "C" void cGOBJ_GetCameraCollisionReferencePoint(V4* out, X_3CD420* x) {
    N_3CD420* n = x->n;
    if (n) {
        if (n->dirty) n->Update();
        V4Copy(out, &n->pos);
        return;
    }
    V4 r;
    V4StoreVF0(&r);
    V4Copy(out, &r);
}
#pragma pop
static inline void merge_flush_func_003CD090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD090 */

/* merge_units: begin func_003CD110 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" MtxQ4 cGOBJ_GetTransform_ForCameraTracking(OwnerQ4* o, int* flag)
{
    *flag = 0;
    NODE_WORLD_Q4_BODY(o, cMatrix_sUnitMatrix)
}
static inline void merge_flush_func_003CD110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD110 */

/* merge_units: begin func_003CD1C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" MtxQ4 cGOBJ_GetTransform_ForTeleporting(OwnerQ4* o)
{
    NODE_WORLD_Q4_BODY(o, cMatrix_sUnitMatrix)
}
static inline void merge_flush_func_003CD1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD1C0 */

/* merge_units: begin func_003CD260 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M { V r[4]; };
struct Box { V mn; V mx; };
static inline V Add(const V& a, const V& b) {
    V c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory");
    return c;
}
static inline V Scale(V v, float s) {
    V c; __int128 t = 0; const V* pv = &v; V* q = &c;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(pv), "f"(s) : "memory");
    return c;
}
static inline V Xf(const V& in, M* m, V o = V()) {
    o = in;
    V* out = &o;
    asm {
        lqc2 vf8, 0x0(out)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(out)
    }
    return *out;
}
static inline V Zero() { V l0; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(&l0) : "memory"); return l0; }
class ObjB {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void Update();
};
class Obj : public ObjB {
public:
    char pad4[0xC];
    M m;
    unsigned char b50;
    void Sync() { if (b50) Update(); }
};
class PB {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64();
    virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7C(); virtual void f80(); virtual void f84();
    virtual Box* GetBox();
};
class PathObj : public PB {
public:
    char pad4[0x45];
    unsigned char b49;
    char pad4a[6];
    Obj* p50;
    Box* SafeBox() { if (b49 != 14) return GetBox(); return 0; }
};
static inline V XfW(const V& in, M* m) { const V& i2 = in; return Xf(i2, m); }
static inline V Center(Box* b) { return Scale(Add(b->mn, b->mx), 0.5f); }
extern "C" V cGOBJ_GetCenterOfMass(PathObj* self)
{
    if (self->p50) {
        if (self->SafeBox()) {
            Obj* o = self->p50;
            o->Sync();
            M* m = &o->m;
            return XfW(V(Center(self->GetBox())), m);
        }
        Obj* o = self->p50;
        o->Sync();
        return o->m.r[3];
    }
    return Zero();
}
static inline void merge_flush_func_003CD260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD260 */

/* merge_units: begin func_003CD420 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma push
#pragma opt_common_subs off
extern "C" void cGOBJ_GetActivationPoint(V4* out, X_3CD420* x) {
    N_3CD420* n = x->n;
    if (n) {
        if (n->dirty) n->Update();
        V4Copy(out, &n->pos);
        return;
    }
    V4 r;
    V4StoreVF0(&r);
    V4Copy(out, &r);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CD420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD420 */

/* merge_units: begin func_003CD4A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma push
#pragma opt_common_subs off
extern "C" void cGOBJ_v35(V4* out, X_3CD420* x) {
    N_3CD420* n = x->n;
    if (n) {
        if (n->dirty) n->Update();
        V4Copy(out, &n->pos);
        return;
    }
    V4 r;
    V4StoreVF0(&r);
    V4Copy(out, &r);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CD4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD4A0 */

/* merge_units: begin func_003CD520 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" MtxQ4 cGOBJ_GetMatrix(OwnerQ4* o)
{
    NODE_WORLD_Q4_BODY(o, cMatrix_sUnitMatrix)
}
static inline void merge_flush_func_003CD520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD520 */

/* merge_units: begin func_003CD5C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_classes.h"

typedef struct Node_3CD5C0 { void* vt; unsigned char pad[0xC]; unsigned char data[0x40]; unsigned char dirty; } Node_3CD5C0;
typedef struct Obj_3CD5C0 { unsigned char pad0[0x50]; Node_3CD5C0* node; } Obj_3CD5C0;
#define cMatrix_sUnitMatrix ((unsigned char*)&cMatrix_sUnitMatrix)

extern "C" void cGOBJ_CreateMovementInfo_cMatrixR(void* o, void* data);

extern "C" void cGOBJ_CreateMovementInfo_void(Obj_3CD5C0* o)
{
    Node_3CD5C0* n = o->node;
    void* d;
    if (n) {
        if (n->dirty)
            ((VSlots67*)n)->slot20();
        d = n->data;
    } else {
        d = cMatrix_sUnitMatrix;
    }
    cGOBJ_CreateMovementInfo_cMatrixR(o, d);
}
#undef cMatrix_sUnitMatrix
static inline void merge_flush_func_003CD5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD5C0 */

/* merge_units: begin func_003CD630 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "pp_quad_copy.h"

#pragma cplusplus on
typedef PPMtx M44;
/* GCC-style volatile asm quad copy: MW treats it as an opaque barrier, so the dead
   address local after it (xx) is neither CSE-merged nor removed by the peephole. */
static inline void QR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UnitMtx_630(void* m) { int t; void* p = m; asm { sqc2 vf0, 0x30(p); qmfc2.ni t, vf0; pcpyud t, t, zero; sq t, 0x10(p); pexcw t, t; sq t, 0x20(p); pcpyud t, t, zero; sq t, 0(p) } }
static inline M44* Ident_630(M44* m) { UnitMtx_630(m); return m; }
static inline void VZero_630(void* v) {
    asm { sq zero, 0(v) }
}
typedef struct Node_3CD630 { unsigned char flag; char pad[15]; M44 m; M44 xf; __int128 v90; __int128 vA0; } Node_3CD630;
struct Obj_3CD630 { char pad[0x54]; Node_3CD630* node; };
extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void cMatrix_ctor_cMatrixR(void*, void*);
void* cMatrix_GetUnit(void);
void* cVector_GetZero(void);
void cVector_ctor_cVectorR(void*, void*);
}

extern "C" void cGOBJ_CreateMovementInfo_cMatrixR(void* ov, void* mv)
{
    Obj_3CD630* o_ = (Obj_3CD630*)ov; M44* m_ = (M44*)mv;
    Node_3CD630* n = o_->node;
    Obj_3CD630* o = o_; M44* m = m_;
    if (n == 0) {
        Node_3CD630* p;
        {
            AllocGuard g;
            p = (Node_3CD630*)cMemMan_Allocate(0, 0xB0, D_004BD228, 0x1F7);
        }
        if (p) {
            p->flag = 0;
            cMatrix_ctor_cMatrixR(&p->m, m);
            cMatrix_ctor_cMatrixR(&p->xf, cMatrix_GetUnit());
            cVector_ctor_cVectorR(&p->v90, cVector_GetZero());
            cVector_ctor_cVectorR(&p->vA0, cVector_GetZero());
        }
        o->node = p;
    } else {
        n->flag = 0;
        M44* d = &n->m;
        QR(d, m);
        void* xx = &n->xf; /* dead on purpose: retail keeps this addiu */
        Ident_630(&n->xf);
        VZero_630(&n->v90);
        VZero_630(&n->vA0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CD630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD630 */

/* merge_units: begin func_003CD7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void Q1(void* d, void* s) { __int128 q; asm { lq q, 0(s); sq q, 0(d) } }
static inline void QR_003CD7A0(void* d, void* s) {
    __int128 qa, qb;
    asm { .set reorder; lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) }
}
static inline void UM(void* m) { int t; void* p = m; asm { .set noreorder; sqc2 vf0, 0x30(p); qmfc2.ni t, vf0; pcpyud t, t, zero; sq t, 0x10(p); pexcw t, t; sq t, 0x20(p); pcpyud t, t, zero; sq t, 0(p); .set reorder } }
/* GCC-style volatile asm copy (lq/sq only): MW does not CSE across it and the peephole
   keeps dead address locals around it, giving retail's duplicate addius. */
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_7A0;
static inline void UnitMtx_7A0(void* m) {
    int t;
    asm {
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
    }
}
static inline M44* Ident_7A0(M44* m) { UnitMtx_7A0(m); return m; }
static inline void VZero_7A0(void* v) {
    asm { sq zero, 0(v) }
}
static inline V4_7A0 Sub_7A0(V4_7A0* a, V4_7A0* b)
{
    V4_7A0 r;
    V4_7A0* pr = &r;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0(pr)
    }
    return r;
}
struct Xf_7A0 {
    virtual void v0(); virtual void v1(); virtual void v1b();
    virtual void SetPos(V4_7A0* pos, V4_7A0* delta);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad04[0xC];
    M44 m;
    unsigned char b50;
    void Sync() { if (b50) Update(); }
};
struct Mover_7A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Move(V4_7A0* d);
};
typedef struct Node_3CD7A0 { unsigned char flag; char pad[15]; M44 m; M44 xf; __int128 v90; __int128 vA0; } Node_3CD7A0;
struct Obj_3CD7A0 { char pad[0x50]; Xf_7A0* xf; Node_3CD7A0* node; Mover_7A0* mover; };

static inline void Copy_7A0(M44* d, M44* s) { PP_COPY4(d, s) }
extern "C" void cGOBJ_SetTranslation_ResetPhysics(Obj_3CD7A0* o, V4_7A0* pos)
{
    Xf_7A0* xf = o->xf;
    if (xf) {
        V4_7A0 save;
        V4_7A0 t;
        V4_7A0 d;
        V4_7A0* p;
        if (xf->b50) xf->Update();
        {
            V4_7A0* y = (V4_7A0*)&xf->m.q[3];
            V4_7A0* q = &d;
            __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(q), "r"(pos), "r"(y) : "memory");
        }
        {
            V4_7A0* s2;
            V4_7A0* dd = &t;
            float z = 0.0f;
            V4_7A0* x1;
            V4_7A0* x2;
            V4_7A0* ss;
            p = &t;
            s2 = &save;
            x1 = &t;
            x2 = &save;
            ss = &d;
            *(__int128*)dd = *(__int128*)ss;
            p->w = z;
            *(__int128*)s2 = *(__int128*)p;
        }
        o->xf->SetPos(pos, p);
        if (o->node) {
            Xf_7A0* x = o->xf;
            if (x) {
                if (x->b50) x->Update();
                Node_3CD7A0* n; void* s; s = &x->m; n = o->node; n->flag = 0; void* d = &n->m; /* dead on purpose */ GQR(&n->m, s); void* xx = &n->xf; /* dead on purpose */ UM(&n->xf); V4StoreZero(&n->v90); V4StoreZero(&n->vA0);
            }
        }
        {
            Mover_7A0* mv = o->mover;
            if (mv) mv->Move(&save);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CD7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD7A0 */

/* merge_units: begin func_003CD920 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V4_920 { int x, y, z, w; V4_920(int a, int b, int c, int d) : x(a), y(b), z(c), w(d) {} };
class Recv_920 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(const V4_920*);
};
typedef struct Node_920 { unsigned char flag; char pad[15]; char m[0x40]; char xf[0x40]; __int128 v90; __int128 vA0; } Node_920;
typedef struct Xf_920 { void* vt; char pad[0xC]; char m[0x40]; unsigned char dirty; } Xf_920;
extern "C" { extern signed char D_004E1D88; 
extern char D_004E1D90 [];
#define D_004E1D90 (*(V4_920*)&D_004E1D90)
}
struct Obj_920 { char pad[0x50]; Xf_920* xf; Node_920* node; Recv_920* recv; };

extern "C" void cGOBJ_SetRotation_ResetPhysics(Obj_920* o)
{
    if (o->xf) {
        ((VSlots67*)o->xf)->slot2();
        if (o->node) {
            Xf_920* x = o->xf;
            if (x) {
                if (x->dirty)
                    ((VSlots67*)x)->slot20();
                Node_920* n; void* s; s = x->m; n = o->node; n->flag = 0; void* d = n->m; QR(d, s);
                void* xx = n->xf; /* dead on purpose: retail keeps this addiu */
                UM(n->xf); V4StoreZero(&n->v90); V4StoreZero(&n->vA0);
            }
        }
        if (!D_004E1D88) { D_004E1D88 = 1; D_004E1D90.x = 0; D_004E1D90.y = 0; D_004E1D90.z = 0; D_004E1D90.w = 0; }
        Recv_920* r = o->recv; const V4_920* z = &D_004E1D90;
        if (r) r->s18(z);
    }
}
#undef D_004E1D90
static inline void merge_flush_func_003CD920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CD920 */

/* merge_units: begin func_003CDA60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


#pragma cplusplus on

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_A60;
static inline void UnitMtx_A60(void* m) {
    int t;
    asm {
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
    }
}
static inline void QR_003CDA60(void* d, void* s) {
    __int128 qa, qb;
    asm { .set reorder; lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) }
}
static inline M44* Ident_A60(M44* m) { UnitMtx_A60(m); return m; }
static inline void VZero_A60(void* v) {
    asm { sq zero, 0(v) }
}
static inline V4_A60 Sub_A60(V4_A60* a, V4_A60* b)
{
    V4_A60 r;
    V4_A60* pr = &r;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0(pr)
    }
    return r;
}
struct Xf_A60 {
    virtual void v0();
    virtual void SetMtx(M44* m);
    virtual void v1b();
    virtual void SetPos(V4_A60* pos, V4_A60* delta);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad04[0xC];
    M44 m;
    unsigned char b50;
    void Sync() { if (b50) Update(); }
};
struct Mover_A60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Move(V4_A60* d);
};
typedef struct Node_3CDA60 { unsigned char flag; char pad[15]; M44 m; M44 xf; __int128 v90; __int128 vA0; } Node_3CDA60;
struct Obj_3CDA60 { char pad[0x50]; Xf_A60* xf; Node_3CDA60* node; Mover_A60* mover; };

extern "C" void cGOBJ_SetTransform_ResetPhysics(Obj_3CDA60* o, M44* mtx)
{
    Xf_A60* xf = o->xf;
    if (xf) {
        V4_A60 save;
        V4_A60 t;
        V4_A60 d;
        if (xf->b50) xf->Update();
        {
            V4_A60* pos = (V4_A60*)&mtx->q[3];
            V4_A60* y = (V4_A60*)&xf->m.q[3];
            V4_A60* q = &d;
            __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(q), "r"(pos), "r"(y) : "memory");
        }
        {
            V4_A60* p;
            V4_A60* s2;
            V4_A60* dd;
            V4_A60* x1;
            V4_A60* x2;
            V4_A60* ss;
            float z;
            dd = &t;
            z = 0.0f;
            p = &t;
            s2 = &save;
            x1 = &t;
            x2 = &save;
            ss = &d;
            *(__int128*)dd = *(__int128*)ss;
            p->w = z;
            *(__int128*)s2 = *(__int128*)p;
        }
        o->xf->SetMtx(mtx);
        if (o->node) {
            Xf_A60* x = o->xf;
            if (x) {
Node_3CDA60* n; if (x->b50) x->Update(); void* s; s = &x->m; n = o->node; n->flag = 0; void* d = &n->m; /* dead on purpose */ GQR(&n->m, s); void* xx = &n->xf; /* dead on purpose */ UM(&n->xf); V4StoreZero(&n->v90);
                V4StoreZero(&n->vA0);
            }
        }
        {
            Mover_A60* mv = o->mover;
            if (mv) mv->Move(&save);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDA60 */

/* merge_units: begin func_003CDBE0 */
#pragma push /* merge_units */
#pragma cplusplus on
class C003CDBE0 { public: VPAD4(p0) VPAD2(p1) VPAD1(p2)  virtual void f(); };
struct O003CDBE0 { char pad[0x50]; C003CDBE0* m; };
extern "C" void cGOBJ_ApplyTranslation(O003CDBE0* self)
{
    C003CDBE0* m = self->m;
    if (m)
        m->f();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDBE0 */

/* merge_units: begin func_003CDC20 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(8)
/* GCC-style volatile asm copies (lq/sq, VU0 only): MW does not CSE across them and the
   peephole keeps the dead address local after them (xx), giving retail's duplicate addiu. */
static inline void QR_003CDC20(void* d, const void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct MQ;
static inline void MulRot_3CDC20(MQ* d, MQ* s, MQ* r);
struct MQ {
    __int128 r[4];
    MQ() {}
    void Rot(MQ* r) { MQ* p = this; MulRot_3CDC20(p, p, r); }
    MQ& RotR(MQ* r) { MQ* p = this; MulRot_3CDC20(p, p, r); return *p; }
    void Rot2(MQ* r) { MulRot_3CDC20(this, this, r); }
    MQ& operator=(const MQ& src) { QR_003CDC20(this, &src); return *this; }
    MQ(const MQ& src) { const MQ* s = &src; MQ* d = this; __int128 qa; __int128 qb; asm { .set reorder; lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
};
struct NodeQ { void* vt; int pad[3]; MQ world; unsigned char dirty; };
struct NodeQV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); };
typedef struct OwnQ { char pad[0x50]; NodeQ* node; } OwnQ;
struct XfQ { virtual void v0(); virtual void SetMtx(MQ m); };
struct XfP { virtual void v0(); virtual void SetMtxP(MQ* m); };
static inline void MulRot_3CDC20(MQ* d, MQ* s, MQ* r)
{
    __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddz.xyzw vf12, vf6, vf8z; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddz.xyzw vf13, vf6, vf9z; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddz.xyzw vf14, vf6, vf10z; vmove.xyzw vf15, vf7; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(s), "r"(r) : "memory");
}
static inline MQ World_3CDC20(NodeQ* n) { if (n->dirty) ((NodeQV*)n)->v20(); return n->world; }
extern "C" void cGOBJ_ApplyLocalRotation(OwnQ* o, MQ* rot) { NodeQ* n = o->node; if (n) { MQ b; MQ a = World_3CDC20(n); b = a.RotR(rot); void* xx = &b; /* dead on purpose: retail keeps this addiu */ ((XfP*)o->node)->SetMtxP(&b); } }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDC20 */

/* merge_units: begin func_003CDD40 */
#pragma push /* merge_units */
#pragma cplusplus on
class C3CDD40 { public: VPAD4(a) virtual void f18(); };
struct O3CDD40 { char pad[0x50]; C3CDD40* m; };
extern "C" void cGOBJ_ApplyTransform(O3CDD40* self)
{
    C3CDD40* m = self->m;
    if (m)
        m->f18();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDD40 */

/* merge_units: begin func_003CDD80 */
#pragma push /* merge_units */
#pragma cplusplus on
class C003CDD80 { public: VPAD2(p0) VPAD1(p1)  virtual void f(); };
struct O003CDD80 { char pad[0x50]; C003CDD80* m; };
extern "C" void cGOBJ_SetTranslation(O003CDD80* self)
{
    C003CDD80* m = self->m;
    if (m)
        m->f();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDD80 */

/* merge_units: begin func_003CDDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
class C003CDDC0 { public: VPAD2(p0)  virtual void f(); };
struct O003CDDC0 { char pad[0x50]; C003CDDC0* m; };
extern "C" void cGOBJ_SetRotation(O003CDDC0* self)
{
    C003CDDC0* m = self->m;
    if (m)
        m->f();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDDC0 */

/* merge_units: begin func_003CDE00 */
#pragma push /* merge_units */
#pragma cplusplus on
class C003CDE00 { public: VPAD1(p0)  virtual void f(); };
struct O003CDE00 { char pad[0x50]; C003CDE00* m; };
extern "C" void cGOBJ_SetTransform(O003CDE00* self)
{
    C003CDE00* m = self->m;
    if (m)
        m->f();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDE00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDE00 */

/* merge_units: begin func_003CDE40 */
#pragma push /* merge_units */
#pragma cplusplus on
class Xf_f4 {
public:
    virtual void Destroy(int flags);
};
struct Obj_f4 { char pad[0x48]; unsigned char owns; char pad49[7]; Xf_f4* xf; };
extern "C" {
}
extern "C" void cGOBJ_SetXformPointer(Obj_f4* self, Xf_f4* xf)
{
    Xf_f4* old = self->xf;
    if (old) {
        if (self->owns) {
            {
                AllocGuard g;
                old->Destroy(-1);
                cMemMan_Deallocate(0, old, D_004BD228, 0x174);
            }
            self->owns = 0;
        }
        self->xf = 0;
    }
    self->xf = xf;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CDE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDE40 */

/* merge_units: begin func_003CDF20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003CDF20 { virtual int v0(...); };
extern "C" {
#define D_004BD228 (*(char*)&D_004BD228)


extern unsigned char cTimerDisable_m_bEnable;
}
#pragma push
#pragma opt_common_subs off
extern "C" void cGOBJ_DestroyXform(char * arg0) {
    void **temp_s1;

    temp_s1 = (void **)(F_(arg0, 0x50, int));
    if (temp_s1 != NULL) {
        if (F_(arg0, 0x48, unsigned char) != 0) {
            {
                AllocGuard g;
            ((VC003CDF20 *)(temp_s1))->v0(-1);
            cMemMan_Deallocate(0, temp_s1, &D_004BD228, 0x174);
            }
            F_(arg0, 0x48, unsigned char) = 0U;
        }
        F_(arg0, 0x50, int) = NULL;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BD228
static inline void merge_flush_func_003CDF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDF20 */

/* merge_units: begin func_003CDFF0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Mat_3CDFF0 { __int128 r[4]; } Mat_3CDFF0;
class Xf_3CDFF0 {
public:
    virtual void dtor(int f);
    virtual void set(Mat_3CDFF0* m);
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual int busy();
};
struct Obj_3CDFF0;
class ObjV_3CDFF0 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void attach(Mat_3CDFF0* m, int flag);
    char pad4[0x48 - 4]; unsigned char owns; char pad49[7]; Xf_3CDFF0* xf;
};
typedef struct Xf2_3CDFF0 { void* vt; char pad4[0xC]; Mat_3CDFF0 m; unsigned char f50; } Xf2_3CDFF0;
extern "C" {
extern char cXform_vtable[];
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3)))

Xf_3CDFF0* cXformNode_ctor_cMatrixR(void* p, Mat_3CDFF0* m);
}
static inline void* Alloc_3CDFF0(unsigned int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BD228, line); }

#pragma push
extern "C" void cGOBJ_CreateXform(ObjV_3CDFF0* self, Mat_3CDFF0* m, int flag)
{
    if (!self->xf) {
        if (flag) {
            Xf_3CDFF0* x = (Xf_3CDFF0*)Alloc_3CDFF0(0xC0, 0x151);
            if (x) x = cXformNode_ctor_cMatrixR(x, m);
            self->xf = x;
        } else {
            Xf2_3CDFF0* y = (Xf2_3CDFF0*)Alloc_3CDFF0(0x60, 0x153);
            if (y) {
                Mat_3CDFF0* d; __int128 qa; __int128 qb; char one;
                y->vt = cXform_vtable;
                d = &y->m;
                asm { .set reorder; lq qa, 0x0(m) }
                one = 1;
                asm { .set reorder; lq qb, 0x10(m) }
                asm { .set reorder; sq qa, 0x0(d) }
                asm { .set reorder; lq qa, 0x20(m) }
                asm { .set reorder; sq qb, 0x10(d) }
                asm { .set reorder; lq qb, 0x30(m) }
                asm { .set reorder; sq qa, 0x20(d) }
                asm { .set reorder; sq qb, 0x30(d) }
                y->f50 = one;
            }
            self->xf = (Xf_3CDFF0*)y;
        }
        self->owns = 1;
        return;
    }
    if (flag && !self->xf->busy()) {
        Xf_3CDFF0* p = self->xf;
        if (p) {
            if (self->owns) {
                { AllocGuard g; p->dtor(-1); cMemMan_Deallocate(0, p, D_004BD228, 0x174); }
                self->owns = 0;
            }
            self->xf = 0;
        }
        self->attach(m, flag);
        return;
    }
    self->xf->set(m);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate
static inline void merge_flush_func_003CDFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CDFF0 */

/* merge_units: begin func_003CE2A0 */
#pragma push /* merge_units */
V4* cMatrix_Transform(V4* a, V4* b); /* gsynth: defined below */
int cMatrix_opEq(int a0, int a1); /* gsynth: defined below */
#pragma cplusplus on
typedef struct BwMtx_f3 { float m[16]; } BwMtx_f3;
typedef struct BwVec_f3 { float v[4]; } BwVec_f3;
class BwSrc_f3 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad4[0xC];
    BwMtx_f3 xform;
    unsigned char dirty;
};
typedef struct BwDst_f3 {
    unsigned char changed; char pad1[0xF];
    BwMtx_f3 xform;
    BwMtx_f3 delta;
    BwVec_f3 vel;
    BwVec_f3 velRate;
} BwDst_f3;
typedef struct BwActor_f3 { char pad[0x50]; BwSrc_f3* src; BwDst_f3* dst; } BwActor_f3;
extern "C" {
#define cMatrix_opEq(a0, a1) (cMatrix_opEq((int)(a0), (int)(a1)))


extern void cMatrix_Copy_InvertRotTrans(BwMtx_f3* out, BwMtx_f3* in);
#define cMatrix_Transform(a0, a1) ((BwMtx_f3 *)cMatrix_Transform((V4 *)(a0), (V4 *)(a1)))


extern void cMatrix_opAssign(BwMtx_f3* d, BwMtx_f3* s);
extern BwVec_f3* cMatrix_GetTranslation(BwMtx_f3* m);
extern void cVector_opSub(BwVec_f3* out, BwVec_f3* a, BwVec_f3* b);
extern BwVec_f3* cVector_WSet0(BwVec_f3* v);
extern void cVector_opAssign(BwVec_f3* d, BwVec_f3* s);
extern void cVector_opMul(BwVec_f3* out, BwVec_f3* in, float s);
void cGOBJ_UpdateMotion(BwActor_f3* self, float dt);
}
void cGOBJ_UpdateMotion(BwActor_f3* self, float dt)
{
    BwMtx_f3 inv;
    BwVec_f3 diff;
    BwVec_f3 rate;
    BwSrc_f3* src;
    BwMtx_f3* sx;
    BwDst_f3* dst;
    if (self->dst == 0) return;
    src = self->src;
    if (src == 0) return;
    if (src->dirty) {
        src->Refresh();
    }
    dst = self->dst;
    sx = &src->xform;
    dst->changed = !cMatrix_opEq(sx, &dst->xform);
    cMatrix_Copy_InvertRotTrans(&inv, &dst->xform);
    cMatrix_opAssign(&dst->delta, cMatrix_Transform(&inv, sx));
    cVector_opSub(&diff, cMatrix_GetTranslation(sx), cMatrix_GetTranslation(&dst->xform));
    cVector_opAssign(&dst->vel, cVector_WSet0(&diff));
    cVector_opMul(&rate, &dst->vel, 1.0f / dt);
    cVector_opAssign(&dst->velRate, cVector_WSet0(&rate));
    cMatrix_opAssign(&dst->xform, sx);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMatrix_opEq
#undef cMatrix_Transform
static inline void merge_flush_func_003CE2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE2A0 */

/* merge_units: begin func_003CE3D0 */
#pragma push /* merge_units */
V4* cMatrix_Transform(V4* a, V4* b) {
    asm {
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        lqc2 vf8, 0x0(a)
        lqc2 vf9, 0x10(a)
        lqc2 vf10, 0x20(a)
        lqc2 vf11, 0x30(a)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(a)
        sqc2 vf13, 0x10(a)
        sqc2 vf14, 0x20(a)
        sqc2 vf15, 0x30(a)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE3D0 */

/* merge_units: begin func_003CE450 */
#pragma push /* merge_units */
int cMatrix_opEq(int a0, int a1) {
    int v0;
    float f0, f1;
    int cond, fcc;

    f1 = *(float*)(char*)a0;
    f0 = *(float*)(char*)a1;
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE468;
    v0 = 0;
L003CE468:;
    cond = v0 == 0;
    if (cond) goto L003CE488;
    f1 = *(float*)((char*)a0 + 4);
    f0 = *(float*)((char*)a1 + 4);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE488;
    v0 = 0;
L003CE488:;
    cond = v0 == 0;
    if (cond) goto L003CE4A8;
    f1 = *(float*)((char*)a0 + 8);
    f0 = *(float*)((char*)a1 + 8);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE4A8;
    v0 = 0;
L003CE4A8:;
    cond = v0 == 0;
    if (cond) goto L003CE4C8;
    f1 = *(float*)((char*)a0 + 12);
    f0 = *(float*)((char*)a1 + 12);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE4C8;
    v0 = 0;
L003CE4C8:;
    cond = v0 == 0;
    if (cond) goto L003CE4E8;
    f1 = *(float*)((char*)a0 + 16);
    f0 = *(float*)((char*)a1 + 16);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE4E8;
    v0 = 0;
L003CE4E8:;
    cond = v0 == 0;
    if (cond) goto L003CE508;
    f1 = *(float*)((char*)a0 + 20);
    f0 = *(float*)((char*)a1 + 20);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE508;
    v0 = 0;
L003CE508:;
    cond = v0 == 0;
    if (cond) goto L003CE528;
    f1 = *(float*)((char*)a0 + 24);
    f0 = *(float*)((char*)a1 + 24);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE528;
    v0 = 0;
L003CE528:;
    cond = v0 == 0;
    if (cond) goto L003CE548;
    f1 = *(float*)((char*)a0 + 28);
    f0 = *(float*)((char*)a1 + 28);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE548;
    v0 = 0;
L003CE548:;
    cond = v0 == 0;
    if (cond) goto L003CE568;
    f1 = *(float*)((char*)a0 + 32);
    f0 = *(float*)((char*)a1 + 32);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE568;
    v0 = 0;
L003CE568:;
    cond = v0 == 0;
    if (cond) goto L003CE588;
    f1 = *(float*)((char*)a0 + 36);
    f0 = *(float*)((char*)a1 + 36);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE588;
    v0 = 0;
L003CE588:;
    cond = v0 == 0;
    if (cond) goto L003CE5A8;
    f1 = *(float*)((char*)a0 + 40);
    f0 = *(float*)((char*)a1 + 40);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE5A8;
    v0 = 0;
L003CE5A8:;
    cond = v0 == 0;
    if (cond) goto L003CE5C8;
    f1 = *(float*)((char*)a0 + 44);
    f0 = *(float*)((char*)a1 + 44);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE5C8;
    v0 = 0;
L003CE5C8:;
    cond = v0 == 0;
    if (cond) goto L003CE5E8;
    f1 = *(float*)((char*)a0 + 48);
    f0 = *(float*)((char*)a1 + 48);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE5E8;
    v0 = 0;
L003CE5E8:;
    cond = v0 == 0;
    if (cond) goto L003CE608;
    f1 = *(float*)((char*)a0 + 52);
    f0 = *(float*)((char*)a1 + 52);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE608;
    v0 = 0;
L003CE608:;
    cond = v0 == 0;
    if (cond) goto L003CE628;
    f1 = *(float*)((char*)a0 + 56);
    f0 = *(float*)((char*)a1 + 56);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE628;
    v0 = 0;
L003CE628:;
    cond = v0 == 0;
    if (cond) goto L003CE648;
    f1 = *(float*)((char*)a0 + 60);
    f0 = *(float*)((char*)a1 + 60);
    fcc = f1 == f0;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003CE648;
    v0 = 0;
L003CE648:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE450 */

/* merge_units: begin func_003CE650 */
#pragma push /* merge_units */
#pragma cplusplus on
class D2_Logic {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void Update();
};
typedef struct D2_WeakRef { int a; int b; } D2_WeakRef;
typedef struct D2_ActorBase { char pad[0x30]; int id; char pad2[0x24]; D2_Logic* logic; } D2_ActorBase;
extern "C" D2_WeakRef* cSafePtr_cGOBJ_ctor_cGOBJP(D2_WeakRef* r, void* obj);
struct Key;
struct KeyPair;
extern "C" void cAssocMultiArray_int_cSafePtr_cGOBJ_Add(void* self, Key* key, KeyPair* pair);
#define cAssocMultiArray_int_cSafePtr_cGOBJ_Add(a0, a1, a2) (cAssocMultiArray_int_cSafePtr_cGOBJ_Add((a0), (Key *)(a1), (KeyPair *)(a2)))

extern "C" void* cMotionManager_mUpdateList;
extern "C" void cGOBJ_NextFrame(D2_ActorBase* a) {
    if (a->logic != 0) {
        a->logic->Update();
    }
    if (a->id >= 0) {
        D2_WeakRef ref;
        int id[1];
        id[0] = a->id;
        cAssocMultiArray_int_cSafePtr_cGOBJ_Add(cMotionManager_mUpdateList, id, cSafePtr_cGOBJ_ctor_cGOBJP(&ref, a));
    }
}
#pragma cplusplus reset
/* merge_units: generate this block's code under its own pragmas */
#undef cAssocMultiArray_int_cSafePtr_cGOBJ_Add
static inline void merge_flush_func_003CE650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE650 */

/* merge_units: begin func_003CE6C0 */
#pragma push /* merge_units */
Rel* FrameTreeEntry_Construct(Rel* r, int* a, int* b); /* gsynth: defined below */
typedef struct Key { int value; } Key;
typedef struct KeyPair { int a; int b; } KeyPair;
typedef struct Entry12 { int a; int b; int c; } Entry12;
typedef struct InsertResult { int value; } InsertResult;

#define FrameTreeEntry_Construct(a0, a1, a2) ((void)FrameTreeEntry_Construct((void *)(a0), (void *)(a1), (void *)(a2)))

#if 0 /* merge_units */
void FrameTree_Find();
#endif /* merge_units */
void FrameTree_Find(); /* merge_units */





/* Builds an entry from copies of key and pair and inserts a copy of it into self. */
void cAssocMultiArray_int_cSafePtr_cGOBJ_Add(void* self, Key* key, KeyPair* pair)
{
    Entry12 entryCopy;
    Entry12 entry;
    KeyPair pairCopy;
    InsertResult result;
    Key keyCopy;
    pairCopy.a = pair->a;
    pairCopy.b = pair->b;
    keyCopy.value = key->value;
    FrameTreeEntry_Construct(&entry, &keyCopy, &pairCopy);
    entryCopy.a = entry.a;
    entryCopy.b = entry.b;
    entryCopy.c = entry.c;
    FrameTree_Find(&result, self, &entryCopy);
}
#undef FrameTreeEntry_Construct
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE6C0 */

/* merge_units: begin func_003CE730 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 */


/* Builds a three-word record from one word of a and two words of b. */
Rel* FrameTreeEntry_Construct(Rel* r, int* a, int* b) {
    r->a = a[0];
    r->b = b[0];
    r->c = b[1];
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE730 */

/* merge_units: begin func_003CE750 */
#pragma push /* merge_units */
#pragma cplusplus on
class C4C3CE {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void PreLogic();
};
struct C4Act3CE { char pad[0x58]; C4C3CE* ctl; };
extern "C" void cGOBJ_CriticalNextFrame(C4Act3CE* a) {
    if (a->ctl) a->ctl->PreLogic();
}
static inline void merge_flush_func_003CE750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE750 */

/* merge_units: begin func_003CE790 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Attachment: only the slots used here are named (vtable offset in comments). */
struct Attachment {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10();
    virtual void Method4C(); /* +0x4C */
};

typedef struct Owner {
    char pad[0x2D];
    unsigned char active;   /* +0x2D */
    char pad2E[0x58 - 0x2E];
    Attachment* attachment; /* +0x58 */
} Owner;

/* Clears the active flag and calls the attachment's virtual +0x4C, if any. */
extern "C" void cGOBJ_Deactivate(Owner* self)
{
    self->active = 0;
    if (self->attachment)
        self->attachment->Method4C();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE790 */

/* merge_units: begin func_003CE7D0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Clears the active flag and calls its virtual at vtable+0x4C, if any. */
extern "C" void cGOBJ_NetDeactivate(Owner* self)
{
    self->active = 0;
    if (self->attachment)
        self->attachment->Method4C();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE7D0 */

/* merge_units: begin func_003CE810 */
#pragma push /* merge_units */
#pragma cplusplus on
class C3CE810 { public: VPAD16(a) virtual void f(); };
struct O3CE810 { char pad[0x2D]; unsigned char b2D; char pad2[0x2A]; C3CE810* m; };
extern "C" void cGOBJ_NetActivate(O3CE810* self)
{
    self->b2D = 1;
    C3CE810* m = self->m;
    if (m)
        m->f();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE810 */

/* merge_units: begin func_003CE850 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus on
struct V4_850 { float x, y, z, w; V4_850() {} } __attribute__((aligned(16)));
class Obj_850 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual V4_850 GetPos(int);
};
extern "C" {
Obj_850* nGobjManager_GetPlayer(void);
Obj_850* cNetObj_GetPlayer(int);
}
static inline void VSub_850(V4_850* a, V4_850* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
}
static inline float LenSq_850(V4_850* a) {
    int rv0;
    float ret;
    asm { mtc1 $zero, ret } /* pins retail's dead zero-init of ret (documented idiom) */
    asm {
        lqc2 vf1, 0x0(a)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
extern "C" Obj_850* cGOBJ_GetClosestPlayer(Obj_850* self, float* outDist)
{
    Obj_850* best = nGobjManager_GetPlayer();
    float bestD = 1e8f;
    int i = 0;
    goto test;
loop:
    {
        Obj_850* p = cNetObj_GetPlayer(i);
        if (p) {
            V4_850 a = self->GetPos(-1);
            V4_850 b = p->GetPos(-1);
            { V4_850* pa = &a; V4_850* pb = &b; VSub_850(pa, pb); }
            float d = LenSq_850(&a);
            if (d < bestD) {
                bestD = d;
                best = p;
            }
        }
    }
    i++;
test:
    if ((unsigned)i != 4) goto loop;
    if (outDist)
        *outDist = bestD;
    return best;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE850 */

/* merge_units: begin func_003CE980 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Component_003CE980 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void Activate(); /* +0x48 */
};

typedef struct Owner_003CE980 {
    char pad[0x2C];
    unsigned char enabled;  /* +0x2C */
    unsigned char active;   /* +0x2D */
    char pad2E[0x58 - 0x2E];
    Component_003CE980* component; /* +0x58 */
} Owner_003CE980;

/* Marks the object active (+0x2D) and, if enabled (+0x2C), activates its component (+0x58, virtual +0x48). */
extern "C" void cGOBJ_Activate(Owner_003CE980* self)
{
    Component_003CE980* component;
    self->active = 1;
    component = self->component;
    if (component && self->enabled)
    component->Activate();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE980 */

/* merge_units: begin func_003CE9D0 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 */


void cGOBJ_Render(void) {
}

void cGOBJ_Load(void) {
}

void cGOBJ_Init(void) {
}

void cGOBJ_ProcessMessage(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003CE9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CE9D0 */

/* merge_units: begin func_003CEA10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QA(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QS(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void JC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); void* xx = d; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void VZ(void* d) { asm { .set noreorder; sq zero, 0(d); .set reorder } }
struct V_003CEA10 {
    float x, y, z, w;
    V_003CEA10() {}
    V_003CEA10(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003CEA10(const V_003CEA10& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); void* xx = this; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(this) : "memory"); }
    V_003CEA10& operator=(const V_003CEA10& o) { void* xx = this; V_003CEA10* d = this; const V_003CEA10* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
    void SetAdd(const V_003CEA10& a0, const V_003CEA10& b0);
} __attribute__((aligned(16)));
static inline void SetAddI_(V_003CEA10* self, const V_003CEA10& a0, const V_003CEA10& b0) { V_003CEA10 r; __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(&a0), "r"(&r), "r"(&b0) : "memory"); void* xx = self; const V_003CEA10* s = &r; V_003CEA10* d = self; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
inline void V_003CEA10::SetAdd(const V_003CEA10& a0, const V_003CEA10& b0) { SetAddI_(this, a0, b0); }

static inline V_003CEA10 Add_003CEA10(const V_003CEA10& a0, const V_003CEA10& b0) {
    V_003CEA10 r;
    __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(&a0), "r"(&b0), "r"(&r) : "memory");
    return r;
}
static inline V_003CEA10 AddV(const V_003CEA10& a0, V_003CEA10 b0) { V_003CEA10 r; __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(&a0), "r"(&r), "r"(&b0) : "memory"); return r; }
struct M34 { V_003CEA10 r[3]; V_003CEA10 t; };
struct M44_003CEA10;
static inline void MulRot(M44_003CEA10* d, M44_003CEA10* s, M44_003CEA10* r);
struct M44_003CEA10 {
    __int128 q[4];
    M44_003CEA10() {}
    void Rot(M44_003CEA10* r) { M44_003CEA10* p = this; MulRot(p, p, r); }
    M44_003CEA10* RotR(M44_003CEA10* r) { M44_003CEA10* p = this; MulRot(p, p, r); return p; }
};
static inline void MulRot(M44_003CEA10* d, M44_003CEA10* s, M44_003CEA10* r)
{
    __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddz.xyzw vf12, vf6, vf8z; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddz.xyzw vf13, vf6, vf9z; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddz.xyzw vf14, vf6, vf10z; vmove.xyzw vf15, vf7; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(s), "r"(r) : "memory");
}
extern "C" void cMatrix_GetRotation(M44_003CEA10* d, const M34* s);
struct Xf_EA10 {
    virtual void v0();
    virtual void Set34(M34* m);
    virtual void SetMtx(M44_003CEA10* m);
    virtual void SetPos(const V_003CEA10& p);
    VPAD16(a)
    virtual void Update();
    char pad04[0xC];
    M34 m;
    unsigned char b50;
    void Sync() { if (b50) Update(); }
    const V_003CEA10& Pos() { Sync(); return m.t; }
};
struct MoverH {
    VPAD16(a) VPAD2(b)
    virtual void Move(V_003CEA10* d);
};
struct NodeH { unsigned char flag; char pad[15]; M44_003CEA10 m; M44_003CEA10 xf; __int128 v90; __int128 vA0; };
struct Msg { char pad[0x24]; char kind; char pad25[0xB]; M34 m; };
struct MsgClass { int id; };
extern "C" MsgClass* cMessage_Name(Msg* m);
#define D_004E1D88 (*(signed char*)&D_004E1D88)

#define D_004E1D90 (*(V_003CEA10*)&D_004E1D90)

extern "C" MsgClass nMSGLIB_cMoveMsg_Template_mName;
extern "C" MsgClass nMSGLIB_cMoveMsg_Template_1_mName;
#if 0 /* merge_units */
extern "C" MsgClass nMSGLIB_cEnableMsg_mName;
#endif /* merge_units */
extern char nMSGLIB_cEnableMsg_mName []; /* merge_units */
#define nMSGLIB_cEnableMsg_mName (*(MsgClass*)&nMSGLIB_cEnableMsg_mName) /* merge_units */

#if 0 /* merge_units */
extern "C" MsgClass nMSGLIB_cDisableMsg_mName;
#endif /* merge_units */
extern char nMSGLIB_cDisableMsg_mName []; /* merge_units */
#define nMSGLIB_cDisableMsg_mName (*(MsgClass*)&nMSGLIB_cDisableMsg_mName) /* merge_units */

struct Obj_003CEA10;
extern "C" int cSystemContainer_HandleMessage(Obj_003CEA10* o, Msg* m);
struct Obj_003CEA10 {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void OnEnable(int f);
    virtual void OnDisable(int f);
    char pad04[0x28];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x21];
    Xf_EA10* xf;
    NodeH* NodeH;
    MoverH* MoverH;
    bool Active() { bool r = false; if (b2D && b2C) r = true; return r; }
    bool Off() { return b2E; }
    bool Vis() { return Off() == false; }
    bool NotOff() { return !Off(); }
    bool Live() { bool r = false; if (Active() && (Off() ^ 1)) r = true; return r; }
};

static inline void Case4_3CEA10(Obj_003CEA10* obj, Msg* msg) {
            M44_003CEA10 b;
            M44_003CEA10 a;
            cMatrix_GetRotation(&a, &msg->m);
            Xf_EA10* x = obj->xf;
            x->Sync();
            cMatrix_GetRotation(&b, &x->m);
            obj->xf->SetMtx(b.RotR(&a));
}
extern "C" int cGOBJ_HandleMessage(Obj_003CEA10* obj, Msg* msg)
{
    int t;
    t = cMessage_Name(msg)->id;
    if (t == nMSGLIB_cMoveMsg_Template_mName.id || (t = cMessage_Name(msg)->id, t == nMSGLIB_cMoveMsg_Template_1_mName.id)) {
        if (obj->xf) {
        if (!D_004E1D88) {
            D_004E1D90.x = 0;
            D_004E1D88 = 1;
            D_004E1D90.y = 0;
            D_004E1D90.z = 0;
            D_004E1D90.w = 0;
        }
        V_003CEA10 delta;
        { const V_003CEA10* s = &D_004E1D90; V_003CEA10* d = &delta; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(q) : "r"(s), "r"(d) : "memory"); }
        switch ((unsigned char)msg->kind) {
        case 0:
            {
            V_003CEA10 p = msg->m.t;
            obj->xf->SetPos(p);
            }
            break;
        case 1: {
            M44_003CEA10 a;
            cMatrix_GetRotation(&a, &msg->m);
            obj->xf->SetMtx(&a);
            break;
        }
        case 2:
            obj->xf->Set34(&msg->m);
            break;
        case 3: {
            V_003CEA10 np;
            V_003CEA10 d = msg->m.t;
            np.SetAdd(obj->xf->Pos(), d);
            obj->xf->SetPos(np);
            delta = V_003CEA10(msg->m.t);
            break;
        }
        case 4:
            Case4_3CEA10(obj, msg);
            break;
        }
        t = cMessage_Name(msg)->id;
        if (t == nMSGLIB_cMoveMsg_Template_1_mName.id) {
            if (obj->NodeH) {
                Xf_EA10* x = obj->xf;
                if (x) {
                    NodeH* n; if (x->b50) x->Update(); void* s; s = &x->m; n = obj->NodeH; n->flag = 0; void* d = &n->m; GQR(&n->m, s); void* xx = &n->xf; UM(&n->xf); VZ(&n->v90);
                    VZ(&n->vA0);
                }
            }
            if (obj->MoverH) obj->MoverH->Move(&delta);
        }
        return 1;
        }
        return 0;
    }
    t = cMessage_Name(msg)->id;
    if (t == nMSGLIB_cEnableMsg_mName.id) {
        if (!obj->Live()) obj->OnEnable(1);
        obj->b2C = 1;
        return 1;
    }
    t = cMessage_Name(msg)->id;
    if (t == nMSGLIB_cDisableMsg_mName.id) {
        if (obj->Live()) obj->OnDisable(1);
        obj->b2C = 0;
        return 1;
    }
    return cSystemContainer_HandleMessage(obj, msg);
}
#undef D_004E1D88
#undef D_004E1D90
#undef nMSGLIB_cEnableMsg_mName /* merge_units */
#undef nMSGLIB_cDisableMsg_mName /* merge_units */
static inline void merge_flush_func_003CEA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CEA10 */

/* merge_units: begin func_003CEF20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003CEF20 { virtual int v0(...); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(...); };
extern "C" {
                     
int cSystemContainer_dtor(...);                         
int operator_delete(...);
#define D_004BD228 (*(char*)&D_004BD228)

#if 0 /* merge_units */
extern "C" void cGOBJ_ReceiveDamage();
#endif /* merge_units */



#define cGOBJ_NextFrame(a0) (cGOBJ_NextFrame((D2_ActorBase *)(a0)))



extern "C" void cGOBJ_CriticalUpdateMotion();
#if 0 /* merge_units */
extern "C" void cGOBJ_Die();
#endif /* merge_units */
#define cGOBJ_Die(a0) (cGOBJ_Die((C3Own3CC *)(a0))) /* merge_units */



extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();

#define cGOBJ_CreateXform(a0, a1, a2) (cGOBJ_CreateXform((ObjV_3CDFF0 *)(a0), (Mat_3CDFF0 *)(a1), (int)(a2)))

extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cGOBJ_getSOBJClassId();
#endif /* merge_units */
#define cGOBJ_getSOBJClassId() ((void)cGOBJ_getSOBJClassId()) /* merge_units */


#if 0 /* merge_units */
extern "C" void cGOBJ_ScriptHandleMessage();
#endif /* merge_units */
#define cGOBJ_ScriptHandleMessage(a0, a1) ((void)cGOBJ_ScriptHandleMessage((int)(a0), (int)(a1))) /* merge_units */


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
#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
#endif /* merge_units */
#define cGOBJ_GetTransform_ForFloorTravel(a0) ((void)cGOBJ_GetTransform_ForFloorTravel((OwnerQ4 *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
#endif /* merge_units */
#define cGOBJ_GetCameraCollisionReferencePoint(a0, a1) (cGOBJ_GetCameraCollisionReferencePoint((V4 *)(a0), (X_3CD420 *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
#endif /* merge_units */
#define cGOBJ_GetTransform_ForCameraTracking(a0, a1) ((void)cGOBJ_GetTransform_ForCameraTracking((OwnerQ4 *)(a0), (int *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForTeleporting();
#endif /* merge_units */
#define cGOBJ_GetTransform_ForTeleporting(a0) ((void)cGOBJ_GetTransform_ForTeleporting((OwnerQ4 *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetCenterOfMass();
#endif /* merge_units */
#define cGOBJ_GetCenterOfMass(a0) ((void)cGOBJ_GetCenterOfMass((PathObj *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetActivationPoint();
#endif /* merge_units */
#define cGOBJ_GetActivationPoint(a0, a1) (cGOBJ_GetActivationPoint((V4 *)(a0), (X_3CD420 *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_v35();
#endif /* merge_units */
#define cGOBJ_v35(a0, a1) (cGOBJ_v35((V4 *)(a0), (X_3CD420 *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cGOBJ_GetMatrix();
#endif /* merge_units */
#define cGOBJ_GetMatrix(a0) ((void)cGOBJ_GetMatrix((OwnerQ4 *)(a0))) /* merge_units */



#define cGOBJ_SetTranslation_ResetPhysics(a0, a1) (cGOBJ_SetTranslation_ResetPhysics((Obj_3CD7A0 *)(a0), (V4_7A0 *)(a1)))

#define cGOBJ_SetRotation_ResetPhysics(a0) (cGOBJ_SetRotation_ResetPhysics((Obj_920 *)(a0)))

#define cGOBJ_SetTransform_ResetPhysics(a0, a1) (cGOBJ_SetTransform_ResetPhysics((Obj_3CDA60 *)(a0), (M44 *)(a1)))

#define cGOBJ_ApplyTranslation(a0) (cGOBJ_ApplyTranslation((O003CDBE0 *)(a0)))

#define cGOBJ_ApplyLocalRotation(a0, a1) (cGOBJ_ApplyLocalRotation((OwnQ *)(a0), (MQ *)(a1)))

#define cGOBJ_ApplyTransform(a0) (cGOBJ_ApplyTransform((O3CDD40 *)(a0)))

#define cGOBJ_SetTranslation(a0) (cGOBJ_SetTranslation((O003CDD80 *)(a0)))

#define cGOBJ_SetRotation(a0) (cGOBJ_SetRotation((O003CDDC0 *)(a0)))

#define cGOBJ_SetTransform(a0) (cGOBJ_SetTransform((O003CDE00 *)(a0)))




#define cGOBJ_Render() (cGOBJ_Render())

#define cGOBJ_Load() (cGOBJ_Load())

#define cGOBJ_Init() (cGOBJ_Init())

#define cGOBJ_ProcessMessage() (cGOBJ_ProcessMessage())


extern void * const D_004DFF50[];
typedef struct PS0_003CEF20 { int f0; char p4[68]; unsigned char f48; char p49[7]; int f50; int f54; int f58; } PS0_003CEF20;
}
extern "C" char * cGOBJ_dtor(PS0_003CEF20 *arg0, long long arg1) {
    void **temp_a0;
    void **temp_s2;
    void **temp_s2_2;

    if (arg0 != NULL) {
        arg0->f0 = (int)(&(*(char*)((char*)D_004DFF50)));
        temp_s2 = (void **)(arg0->f50);
        if (temp_s2 != NULL) {
            if (arg0->f48 != 0) {
                {
                    AllocGuard g;
                ((VC003CEF20 *)(temp_s2))->v0(-1);
                cMemMan_Deallocate(0, temp_s2, &D_004BD228, 0x174);
                }
                arg0->f48 = 0U;
            }
            arg0->f50 = NULL;
        }
        temp_a0 = (void **)(arg0->f58);
        if (temp_a0 != NULL) {
            ((VC003CEF20 *)(temp_a0))->v33(0);
            arg0->f58 = NULL;
        }
        temp_s2_2 = (void **)(arg0->f54);
        if (temp_s2_2 != NULL) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, temp_s2_2, &D_004BD228, 0x210);
            }
            arg0->f54 = NULL;
        }
        cSystemContainer_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return (char *)(arg0);
}
void * const D_004DFF50[68] = { (void*)0x0, (void*)0x0, (void*)cGOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
#undef cGOBJ_Render
#undef cGOBJ_Load
#undef cGOBJ_Init
#undef cGOBJ_ProcessMessage
#undef D_004BD228
#undef cGOBJ_NextFrame
#undef cGOBJ_CreateXform
#undef cGOBJ_SetTranslation_ResetPhysics
#undef cGOBJ_SetRotation_ResetPhysics
#undef cGOBJ_SetTransform_ResetPhysics
#undef cGOBJ_ApplyTranslation
#undef cGOBJ_ApplyLocalRotation
#undef cGOBJ_ApplyTransform
#undef cGOBJ_SetTranslation
#undef cGOBJ_SetRotation
#undef cGOBJ_SetTransform
#undef cGOBJ_Die /* merge_units */
#undef cGOBJ_getSOBJClassId /* merge_units */
#undef cGOBJ_ScriptHandleMessage /* merge_units */
#undef cGOBJ_GetTransform_ForFloorTravel /* merge_units */
#undef cGOBJ_GetCameraCollisionReferencePoint /* merge_units */
#undef cGOBJ_GetTransform_ForCameraTracking /* merge_units */
#undef cGOBJ_GetTransform_ForTeleporting /* merge_units */
#undef cGOBJ_GetCenterOfMass /* merge_units */
#undef cGOBJ_GetActivationPoint /* merge_units */
#undef cGOBJ_v35 /* merge_units */
#undef cGOBJ_GetMatrix /* merge_units */
static inline void merge_flush_func_003CEF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CEF20 */

/* merge_units: begin func_003CF0E0 */
#pragma push /* merge_units */
/*
 * Matched functions from gobj.cc (byte-identical with the retail executable).
 * cGOBJ constructor.
 */


#define D_004DFF50 ((char*)&D_004DFF50)


extern void cSystemContainer_ctor_cObjectIdR(cGOBJ* self, int* desc);

cGOBJ* cGOBJ_ctor(cGOBJ* self, int* desc, int a2, int* a3) {
    cSystemContainer_ctor_cObjectIdR(self, desc);
    self->vtable = ((char*)D_004DFF50);
    self->unk2C = 1;
    self->unk2D = 0;
    self->unk2E = 0;
    self->unk2F = 0;
    self->unk30 = -1;
    self->unk38 = 128;
    self->unk3C = 0;
    self->unk40 = 0;
    self->darkness = 0;
    self->unk48 = 0;
    self->unk49 = a2;
    self->unk4C = *a3;
    self->unk50 = 0;
    self->unk54 = 0;
    self->attached = 0;
    self->unk5C = 0;
    self->unk10 = *desc;
    return self;
}
#undef D_004DFF50
static inline void merge_flush_func_003CF0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CF0E0 */

/* merge_units: begin func_003CF190 */
#pragma push /* merge_units */
typedef struct C3FtNode { struct C3FtNode* left; struct C3FtNode* right; int pad; int key; } C3FtNode;
typedef struct C3FtTree { int pad; C3FtNode* root; } C3FtTree;
extern C3FtNode* FrameTree_Insert(C3FtTree* t, C3FtNode* parent, unsigned char left, unsigned char leftmost, int* key);
void FrameTree_Find(C3FtNode** out, C3FtTree* t, int* key)
{
    C3FtNode* parent = (C3FtNode*)&t->root;
    C3FtNode* n = t->root;
    unsigned char left = 1;
    unsigned char leftmost = left;
    while (n != 0) {
        parent = n;
        if (*key < n->key) {
            n = n->left;
            left = 1;
        } else {
            n = n->right;
            left = 0;
            leftmost = 0;
        }
    }
    *out = FrameTree_Insert(t, parent, left, leftmost, key);
}
static inline void merge_flush_func_003CF190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CF190 */
