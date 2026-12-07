/*
 * Libs/SFOLib/Source/character: 7 files, 003E6450-003E6690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin character_3E6450 */
#pragma push /* merge_units */
#include "types.h"

typedef union ScriptArg { int i; float f; void* p; signed char c; } ScriptArg;
extern void* cSystem_SOBJ_convert(void* obj);
extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag);
#endif /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time); /* merge_units */


/* Script native: makes args[0] perform action args[1] on object args[2] with args[3]/args[4]. */
int Script_PerformAction_WithObject_3(ScriptArg* args)
{ extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag); /* merge_units */
    int p3[1];
    int p4[1];
    int action;
    void* actor;
    float value;
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    action = args[1].c;
    value = *(float*)p4;
    actor = cSystem_SOBJ_convert(args[0].p);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(actor, action, cGOBJ_SOBJ_convert(args[2].p), *(int*)p3, value, 0);
    return 0;
}
static inline void merge_flush_character_3E6450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6450 */

/* merge_units: begin func_003E64D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script natives for the PerformAction family.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */

extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time);
#if 0 /* merge_units */
extern int cSystem_SOBJ_convert(int handle);
#endif /* merge_units */

extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int obj, int action, int target, int arg, float time);

/* PerformAction_WithObject(obj, action, target, arg). */
int Script_PerformAction_WithObject_2(L4ScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); extern int cSystem_SOBJ_convert(int handle); /* merge_units */
    volatile int arg = args[3].i; /* reloaded from the stack in the original */
    int action;
    int obj;

    action = args[1].c;
    obj = cSystem_SOBJ_convert(args[0].i);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(obj, action, cGOBJ_SOBJ_convert(args[2].i), arg, 0, -1.0f);
    return 0;
}

/* PerformAction_WithObject(obj, action, target). */
int Script_PerformAction_WithObject(L4ScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); extern int cSystem_SOBJ_convert(int handle); /* merge_units */
    int action;
    int obj;

    action = args[1].c;
    obj = cSystem_SOBJ_convert(args[0].i);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(obj, action, cGOBJ_SOBJ_convert(args[2].i), 0, -1.0f);
    return 0;
}
static inline void merge_flush_func_003E64D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E64D0 */

/* merge_units: begin func_003E65A0 */
#pragma push /* merge_units */
#pragma opt_propagation off

extern void* cSystem_SOBJ_convert(void* object);

extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, signed char action, int target, int zero, float value);

/* Script native: makes the actor of args[0] perform action args[1] on args[2] with value args[3]; returns 0. */
int Script_PerformAction_3(ScriptArg* args)
{
    int target[1];
    int value[1];
    float v;
    value[0] = args[3].i;
    target[0] = args[2].i;
    v = *(float*)value;
    nCAS_PerformAction_cSystemP_eAction_charP_float_etc(cSystem_SOBJ_convert(args[0].p), args[1].c, *(int*)target, 0, v);
    return 0;
}
static inline void merge_flush_func_003E65A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E65A0 */

/* merge_units: begin func_003E6600 */
#pragma push /* merge_units */
typedef struct ActionArgs3 {
    void* obj;
    signed char action;
    char pad5[3];
    int param;
} ActionArgs3;

#if 0 /* merge_units */
extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, int action, int param, int extra, float time);
#endif /* merge_units */



/* Script native: PerformAction(obj, action, param). */
int Script_PerformAction_2(ActionArgs3* args) { extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, int action, int param, int extra, float time); /* merge_units */
    volatile int paramSlot = args->param;
    nCAS_PerformAction_cSystemP_eAction_charP_float_etc(cSystem_SOBJ_convert(args->obj), args->action, paramSlot, 0, -1.0f);
    return 0;
}
static inline void merge_flush_func_003E6600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6600 */

/* merge_units: begin func_003E6650 */
#pragma push /* merge_units */
typedef struct ActionArgs {
    void* obj;
    signed char action;
} ActionArgs;

#if 0 /* merge_units */
extern void nCAS_PerformAction_cSystemP_eAction(void* actor, int action);
#endif /* merge_units */
int nCAS_PerformAction_cSystemP_eAction(); /* merge_units */


/* Script native: PerformAction(obj, action). */
int Script_PerformAction(ActionArgs* args) {
    nCAS_PerformAction_cSystemP_eAction(cSystem_SOBJ_convert(args->obj), args->action);
    return 0;
}
static inline void merge_flush_func_003E6650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6650 */

/* merge_units: begin nCAS_StopPerformingAction */
#pragma push /* merge_units */
typedef struct Obj {char pad[0x30];struct Obj*target;} Obj;
typedef struct ActionMsg {void*vt;char pad[0x18];int kind;char flag;char p21[3];int action;char on;char p29[3];int count;} ActionMsg;
extern char g_ActorActionMsgClass[]; extern char D_004E01E0[]; extern char D_004E0840[];extern int D_0055A840;
#if 0 /* merge_units */
Obj*cSystem_SOBJ_convert(int);
#endif /* merge_units */
int*cSystem_GetName(Obj*);
void cMessage_ctor_cMessageNameR(ActionMsg*,void*);void QueueMessage_cMessageR_cSystemP_int(ActionMsg*,Obj*,int);void* cMessage_dtor(void*, short);
void nCAS_StopPerformingAction(Obj*obj,unsigned char count){
 ActionMsg msg;
 int type=*cSystem_GetName(obj);if(type==D_0055A840)obj=obj->target;
 cMessage_ctor_cMessageNameR(&msg,g_ActorActionMsgClass);
 msg.count=count;msg.action=0x28;msg.on=2;msg.vt=D_004E01E0;msg.flag=8;msg.kind=0x40;
 QueueMessage_cMessageR_cSystemP_int(&msg,obj,0);msg.vt=D_004E0840;cMessage_dtor(&msg,0);
}
static inline void merge_flush_nCAS_StopPerformingAction(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end nCAS_StopPerformingAction */

/* merge_units: begin func_003E6750 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */




/* PerformAction without a target object. */
int nCAS_PerformAction_cSystemP_eAction(int obj, int action) {
    return nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(obj, action, 0, 0, -1.0f);
}
static inline void merge_flush_func_003E6750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6750 */
