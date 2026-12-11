/*
 * Libs/SFOLib/Source/character: 22 files, 003E5D70-003E6450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E5D70 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V_5E40;
typedef struct T_5E40 { V_5E40 a; V_5E40 b; float c; float d; int e; } T_5E40;
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s); /* gsynth: defined below */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004E0100[];
#if 0 /* merge_units */
void cDestinationParams_ctor_cDestinationParamsR(void* dst, void* src);
#endif /* merge_units */
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s); /* merge_units */
namespace mu_func_003E5D70 { extern "C" void cDestinationParams_ctor_cDestinationParamsR(void* dst, void* src); } /* merge_units */
#define cDestinationParams_ctor_cDestinationParamsR mu_func_003E5D70::cDestinationParams_ctor_cDestinationParamsR /* merge_units */




void cCharActionMsg_ctor_cCharActionMsgR(void* self, void* other);
}
struct PM5D70 { void* vtable; char pad[8]; int wC; char pad2[0x20]; char payload[0x30]; };
extern "C" PM5D70* cCharActionMsg_DestinationParams_Clone(PM5D70* self)
{
    PM5D70* p;
    {
        AllocGuard guard;
        p = (PM5D70*)cMemMan_Allocate(0, 0x60, "character.hh", 0x40E);
    }
    if (p) {
        cCharActionMsg_ctor_cCharActionMsgR(p, self);
        cDestinationParams_ctor_cDestinationParamsR(p->payload, self->payload);
        p->vtable = D_004E0100;
    }
    p->wC = self->wC;
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDestinationParams_ctor_cDestinationParamsR /* merge_units */
static inline void merge_flush_func_003E5D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5D70 */

/* merge_units: begin func_003E5E40 */
#pragma push /* merge_units */
static inline V_5E40* VAsg_(V_5E40* d, const V_5E40* s) { *d = *s; return d; }
#pragma push
#pragma peephole off
#pragma opt_dead_assignments off
#pragma opt_propagation off
#pragma opt_common_subs off
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s) {
    void* r;
    r = VAsg_(&d->a, &s->a); r = VAsg_(&d->b, &s->b); d->c = s->c; d->d = s->d; d->e = s->e; r = d;
    return r;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E5E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5E40 */

/* merge_units: begin cPlane_Set_cVectorR_cVectorR */
#pragma push /* merge_units */
/* GCC-style VU0 asm (operand form) lets MW schedule the p->x/y/z loads in retail order. */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
static inline float Dot3(const V4* a, const V4* b)
{
    int rv0;
    float ret;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah zero, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddz.w vf4, vf0, vf3z; qmfc2.ni %0, vf4; qfsrv %0, %0, %0; mtc1 %0, %1" : "=&r"(rv0), "=f"(ret) : "r"(a), "r"(b) : "memory");
    return ret;
}
static inline void MK(V4* t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
#pragma peephole off
#pragma opt_propagation off
void cPlane_Set_cVectorR_cVectorR(V4* out, const V4* n, const V4* p)
{
    V4 t;
    float d = Dot3(p, n);
    MK(&t, p->x, p->y, p->z, -d);
    *out = t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E5E80(void) {}
#pragma pop /* merge_units */
/* merge_units: end cPlane_Set_cVectorR_cVectorR */

/* merge_units: begin cPlane_D */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "character_types.h"

float cPlane_D(Character* self) {
    return self->unk0C;
}
static inline void merge_flush_cPlane_D(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlane_D */

/* merge_units: begin cVector_Copy_WSet0_2 */
#pragma push /* merge_units */
#include "vc_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_;
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
V4_ cVector_Copy_WSet0_2(const V4_* v) {
    V4_ t;
    float zf = 0.0f;
    V4_* d = &t;
    VCopyF(d, v);
    {
        V4_* e = &t;
        e->w = zf;
        return *e;
    }
}
#pragma pop
static inline void merge_flush_cVector_Copy_WSet0_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVector_Copy_WSet0_2 */

/* merge_units: begin character_3E5F20 */
#pragma push /* merge_units */
typedef struct Msg { char pad[0x30]; float v[6]; unsigned char state; } Msg;
typedef struct Buf { char pad[0xC]; float v[6]; unsigned char isOne; } Buf;
extern int D_0055A208;
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf);
#endif /* merge_units */
int cCharActionMsg_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf); /* merge_units */

/* Serialises six floats and a state flag into buf; returns the size written (0x28) or -1. */
int cCharActionMsg_MotionParams_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf)
{ extern int cCharActionMsg_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf); /* merge_units */
    int result = -1;
    Buf* out;
    if (size >= 0x28 && (out = (Buf*)buf) != 0) {
        cCharActionMsg_Pack(m, p1, 0, p3, p4, size, buf);
        out->v[0] = m->v[0];
        out->v[1] = m->v[1];
        out->v[2] = m->v[2];
        out->v[3] = m->v[3];
        out->v[4] = m->v[4];
        out->v[5] = m->v[5];
        out->isOne = m->state == 1;
        if (type) {
            result = 0x28;
            *type = D_0055A208;
        }
    }
    return result;
}
static inline void merge_flush_character_3E5F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E5F20 */

/* merge_units: begin func_003E5FD0 */
#pragma push /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#define Event_PackHeader cCharActionMsg_Pack
#define PACK_BODY(e, b) MP_F(b, 0xC) = MP_F(e, 0x30); MP_F(b, 0x10) = MP_F(e, 0x34); MP_F(b, 0x14) = MP_F(e, 0x38); MP_F(b, 0x18) = MP_F(e, 0x3C);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_Vector_Pack, 28, D_0055A1E8, PACK_BODY)
static inline void merge_flush_func_003E5FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5FD0 */

/* merge_units: begin func_003E6060 */
#pragma push /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x2C); MP_I(b, 0x10) = MP_I(e, 0x30); MP_F(b, 0x14) = MP_F(e, 0x34); MP_U(b, 0x18) = MP_U(e, 0x38);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_ObjectId_Int_Scalar_Bool_Pack, 28, D_0055A200, PACK_BODY)
static inline void merge_flush_func_003E6060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6060 */

/* merge_units: begin func_003E60F0 */
#pragma push /* merge_units */
#undef PACK_BODY
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x2C); MP_I(b, 0x10) = MP_I(e, 0x30);
extern int cCharActionMsg_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf);

DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_ObjectId_Int_Pack, 20, D_0055A1F8, PACK_BODY)
static inline void merge_flush_func_003E60F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E60F0 */

/* merge_units: begin func_003E6170 */
#pragma push /* merge_units */
extern char D_0055A1F0[];
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(int, int, int, int, int, int, int);
#endif /* merge_units */




int cCharActionMsg_ObjectId_Pack(int a0, int a1, int a2, int a3, int t0, int t1, int t2) { extern int cCharActionMsg_Pack(int, int, int, int, int, int, int); /* merge_units */
    int s0, s1, s2, s3, v0;
    int cond;

    v0 = (unsigned int)t1 < (unsigned int)16;
    s3 = a0;
    s2 = a2;
    s1 = t2;
    cond = v0 != 0;
    s0 = 0 + -1;
    if (cond) goto L003E61D0;
    cond = s1 == 0;
    a2 = 0;
    if (cond) goto L003E61D0;
    v0 = cCharActionMsg_Pack(a0, a1, a2, a3, t0, t1, t2);
    v0 = *(int*)((char*)s3 + 44);
    cond = s2 == 0;
    *(int*)((char*)s1 + 12) = v0;
    if (cond) goto L003E61D0;
    s0 = 0 + 16;
    v0 = *(int*)(char*)D_0055A1F0;
    *(int*)(char*)s2 = v0;
L003E61D0:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003E6170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6170 */

/* merge_units: begin func_003E61F0 */
#pragma push /* merge_units */
extern char D_0055A1E0[];
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(int, int, int, int, int, int, int);
#endif /* merge_units */




int cCharActionMsg_Scalar_Pack(int a0, int a1, int a2, int a3, int t0, int t1, int t2) { extern int cCharActionMsg_Pack(int, int, int, int, int, int, int); /* merge_units */
    int s0, s1, s2, s3, v0;
    float f0;
    int cond;

    v0 = (unsigned int)t1 < (unsigned int)16;
    s3 = a0;
    s2 = a2;
    s1 = t2;
    cond = v0 != 0;
    s0 = 0 + -1;
    if (cond) goto L003E6250;
    cond = s1 == 0;
    a2 = 0;
    if (cond) goto L003E6250;
    v0 = cCharActionMsg_Pack(a0, a1, a2, a3, t0, t1, t2);
    f0 = *(float*)((char*)s3 + 44);
    cond = s2 == 0;
    *(float*)((char*)s1 + 12) = f0;
    if (cond) goto L003E6250;
    s0 = 0 + 16;
    v0 = *(int*)(char*)D_0055A1E0;
    *(int*)(char*)s2 = v0;
L003E6250:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003E61F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E61F0 */

/* merge_units: begin func_003E6270 */
#pragma push /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) *(float*)(b + 0xC) = (float)MP_I(e, 0x2C);

DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_Int_Pack, 16, D_0055A220, PACK_BODY)
static inline void merge_flush_func_003E6270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6270 */

/* merge_units: begin func_003E62F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cCharActionMsg_TargetInfo_Pack(void) {
    return -1;
}
static inline void merge_flush_func_003E62F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E62F0 */

/* merge_units: begin func_003E6300 */
#pragma push /* merge_units */
typedef struct Obj {char pad[0x30];struct Obj*target;} Obj;
typedef struct ActionMsg {void*vt;char pad[0x18];int kind;char flag;char p21[3];int action;char on;char p29[3];int count;} ActionMsg;
extern char g_ActorActionMsgClass[]; extern char D_004E01E0[]; extern char D_004E0840[];extern int D_0055A840;
#if 0 /* merge_units */
Obj*cSystem_SOBJ_convert(int);
#endif /* merge_units */
int cSystem_SOBJ_convert(int); /* merge_units */

int*cSystem_GetName(Obj*);
void cMessage_ctor_cMessageNameR(ActionMsg*,void*);void QueueMessage_cMessageR_cSystemP_int(ActionMsg*,Obj*,int);void* cMessage_dtor(void*, short);
int Script_StopPerformingAction(int*args){ extern Obj*cSystem_SOBJ_convert(int); /* merge_units */
 ActionMsg msg;Obj*obj=cSystem_SOBJ_convert(*args);
 int type=*cSystem_GetName(obj);if(type==D_0055A840)obj=obj->target;
 cMessage_ctor_cMessageNameR(&msg,g_ActorActionMsgClass);
 msg.action=0x28;msg.on=2;msg.vt=D_004E01E0;msg.count=1;msg.flag=8;msg.kind=0x40;
 QueueMessage_cMessageR_cSystemP_int(&msg,obj,0);msg.vt=D_004E0840;cMessage_dtor(&msg,0);return 0;
}
static inline void merge_flush_func_003E6300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6300 */

/* merge_units: begin func_003E63C0 */
#pragma push /* merge_units */
int cSystem_SOBJ_convert(int);
int cGOBJ_SOBJ_convert(int);
#if 0 /* merge_units */
void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int,signed char,int,float,int,int);
#endif /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time); /* merge_units */

int Script_PerformAction_WithObject_4(int*args){ extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int,signed char,int,float,int,int); /* merge_units */
 int on;volatile int action;int timeBits;signed char kind;float time;int obj;on=args[5]!=0;timeBits=args[4];action=args[3];kind=(signed char)args[1];
 time=*(float*)&timeBits;
 obj=cSystem_SOBJ_convert(args[0]);
 nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(obj,kind,cGOBJ_SOBJ_convert(args[2]),time,action,on);
 return 0;
}
static inline void merge_flush_func_003E63C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E63C0 */

/* merge_units: begin character_3E6450 */
#pragma push /* merge_units */
typedef union ScriptArg { int i; float f; void* p; signed char c; } ScriptArg;
#if 0 /* merge_units */
extern void* cSystem_SOBJ_convert(void* obj);
#endif /* merge_units */

#if 0 /* merge_units */
extern void* cGOBJ_SOBJ_convert(void* obj);
#endif /* merge_units */

#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag);
#endif /* merge_units */



/* Script native: makes args[0] perform action args[1] on object args[2] with args[3]/args[4]. */
int Script_PerformAction_WithObject_3(ScriptArg* args)
{ extern void* cSystem_SOBJ_convert(void* obj); extern void* cGOBJ_SOBJ_convert(void* obj); extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag); /* merge_units */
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

extern int cGOBJ_SOBJ_convert(int handle);

extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time);
extern int cSystem_SOBJ_convert(int handle);

extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int obj, int action, int target, int arg, float time);

/* PerformAction_WithObject(obj, action, target, arg). */
int Script_PerformAction_WithObject_2(L4ScriptArg* args) {
    volatile int arg = args[3].i; /* reloaded from the stack in the original */
    int action;
    int obj;

    action = args[1].c;
    obj = cSystem_SOBJ_convert(args[0].i);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(obj, action, cGOBJ_SOBJ_convert(args[2].i), arg, 0, -1.0f);
    return 0;
}

/* PerformAction_WithObject(obj, action, target). */
int Script_PerformAction_WithObject(L4ScriptArg* args) {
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

#if 0 /* merge_units */
extern void* cSystem_SOBJ_convert(void* object);
#endif /* merge_units */


extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, signed char action, int target, int zero, float value);

/* Script native: makes the actor of args[0] perform action args[1] on args[2] with value args[3]; returns 0. */
int Script_PerformAction_3(ScriptArg* args)
{ extern void* cSystem_SOBJ_convert(void* object); /* merge_units */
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
int Script_PerformAction_2(ActionArgs3* args) { extern void* cSystem_SOBJ_convert(void* object); extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, int action, int param, int extra, float time); /* merge_units */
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
int Script_PerformAction(ActionArgs* args) { extern void* cSystem_SOBJ_convert(void* object); /* merge_units */
    nCAS_PerformAction_cSystemP_eAction(cSystem_SOBJ_convert(args->obj), args->action);
    return 0;
}
static inline void merge_flush_func_003E6650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6650 */

/* merge_units: begin nCAS_StopPerformingAction */
#pragma push /* merge_units */
#if 0 /* merge_units */
Obj*cSystem_SOBJ_convert(int);
#endif /* merge_units */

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
