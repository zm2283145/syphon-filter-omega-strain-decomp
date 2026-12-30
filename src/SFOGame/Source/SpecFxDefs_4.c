/*
 * SFOGame/Source/SpecFxDefs: 9 files, 00230660-00230CE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00230660 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#include "alloc_guard.h"
typedef struct M44 { __int128 r[4]; } M44;
struct V4c { float x, y, z, w; } __attribute__((aligned(16)));
struct Obj { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e) virtual V4c GetPos(); };
struct Msg;
extern "C" {
extern char cNetSpawnLightMsg_m_Name[];
extern void* const cNetSpawnLightMsg___vt[];
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* v, void* arg);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* v, Obj* target, int a2);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */


extern void* cMessage_dtor(void* v, short flags);
extern void SfxLightEffect(M44* m, float a, float b);
}
struct Msg { void* vtable; char pad4[0x1C]; unsigned char b20; char pad21[3]; Obj* target; float a; float b;
    Msg(Obj* o, float a0, float b0) { Msg* s = this; cMessage_ctor_cMessageNameR(s, cNetSpawnLightMsg_m_Name); s->vtable = cNetMsg_vtable; s->vtable = ((char*)cNetSpawnLightMsg___vt); s->target = o; s->a = a0; s->b = b0; s->b20 = 4; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Msg() { vtable = cNetMsg_vtable; cMessage_dtor(this, 0); }
    void Send(Obj* o) { QueueMessage_cMessageR_cSystemP_int(this, o, 0); }
};
static inline void UnitMtx(void* m0) { void* m = m0; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void CpC(void* d0, const void* s) { void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }

extern "C" void Global_SpawnLight(Obj* o, int notify, float a, float b)
{
    M44 m;
    UnitMtx(&m);
    CpC(&m.r[3], &o->GetPos());
    SfxLightEffect(&m, a, b);
    if (notify) {
        Msg(o, a, b).Send(o);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00230660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230660 */

/* merge_units: begin func_00230770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * SpawnParticle script native.
 */

#include "SpecFxDefs_types.h"

extern int cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int Global_SpawnParticle(int particle, int target, int c);
#endif /* merge_units */
int Global_SpawnParticle(int id, struct Obj* o, int notify); /* merge_units */
#define Global_SpawnParticle(a0, a1, a2) (Global_SpawnParticle((a0), (void *)(a1), (a2))) /* merge_units */



/* Script native: SpawnParticle(type, obj). */
int Script_SpawnParticle(ScriptArg* args) {
    int particle = (signed char)args[0].i;

    Global_SpawnParticle(particle, cGOBJ_SOBJ_convert(args[1].p), 1);
    return 0;
}
#undef Global_SpawnParticle /* merge_units */
static inline void merge_flush_func_00230770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230770 */

/* merge_units: begin func_002307B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
struct Msg_002307B0;
extern "C" {
extern char cNetSpawnParticleMsg_m_Name[];
extern char cNetSpawnParticleMsg___vt[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_002307B0* v, void* arg);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_002307B0* v, Obj* target, int a2);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */



extern void SfxParticleEffect_eEffectName_cMatrixR(int id, M44* m);
}
struct Msg_002307B0 { void* vtable; char pad4[0x1C]; unsigned char b20; char pad21[3]; Obj* target; unsigned char id; char pad29[7];
    Msg_002307B0(Obj* o, int i) { Msg_002307B0* s = this; cMessage_ctor_cMessageNameR(s, cNetSpawnParticleMsg_m_Name); s->vtable = cNetMsg_vtable; s->vtable = cNetSpawnParticleMsg___vt; s->target = o; s->id = i; s->b20 = 4; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Msg_002307B0() { vtable = cNetMsg_vtable; cMessage_dtor(this, 0); }
    void Send(Obj* o) { QueueMessage_cMessageR_cSystemP_int(this, o, 0); }
};
extern "C" {
}

extern "C" int Global_SpawnParticle(int id, Obj* o, int notify)
{
    M44 m;
    UnitMtx(&m);
    CpC(&m.r[3], &o->GetPos());
    SfxParticleEffect_eEffectName_cMatrixR(id, &m);
    if (notify) {
        Msg_002307B0(o, id).Send(o);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002307B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002307B0 */

/* merge_units: begin func_002308B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR(cNetSpawnParticleMsg_dtor, cNetSpawnParticleMsg___vt, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_002308B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002308B0 */

/* merge_units: begin func_00230920 */
#pragma push /* merge_units */
typedef struct EventMsg {
    void* vtbl;
    char pad[0x2C];
} EventMsg;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(EventMsg* msg, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void cNetSpawnLightMsg_UnpackAndProcess(EventMsg* msg, void* target);
#endif /* merge_units */
void cNetSpawnLightMsg_UnpackAndProcess(); /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




/* Builds a stack event message and dispatches it to target. */
void cNetSpawnLightMsg_NetReceive(void* target) {
    EventMsg msg;
    cMessage_ctor_cMessageNameR(&msg, cNetSpawnLightMsg_m_Name);
    msg.vtbl = ((char*)cNetSpawnLightMsg___vt);
    cNetSpawnLightMsg_UnpackAndProcess(&msg, target);
    msg.vtbl = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00230920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230920 */

/* merge_units: begin func_00230980 */
#pragma push /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr;
static inline short R16_00230980(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00230980(void) { unsigned short lo = R16_00230980(); return lo + ((unsigned short)R16_00230980() << 16); }
static inline float RF_00230980(void) { int i = R32_00230980(); return *(float*)&i; }
static inline char R8_00230980(void) { return *cNetMsg_sBuffPtr++; }
typedef struct M_00230980 { char pad[0x24]; void* obj; float a; float b; } M_00230980;
#if 0 /* merge_units */
extern void cNetMsg_GetGOBJ(void* out);
#endif /* merge_units */
int cNetMsg_GetGOBJ(int* handle); /* merge_units */
#define cNetMsg_GetGOBJ(a0) ((void)cNetMsg_GetGOBJ((int *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void Global_SpawnLight(void* obj, int z, float a, float b);
#endif /* merge_units */
#define Global_SpawnLight(a0, a1, a2, a3) (Global_SpawnLight((void *)(a0), (a1), (a2), (a3))) /* merge_units */


void cNetSpawnLightMsg_UnpackAndProcess(M_00230980* m) {
    cNetMsg_GetGOBJ(&m->obj);
    m->a = RF_00230980();
    m->b = RF_00230980();
    Global_SpawnLight(m->obj, 0, m->a, m->b);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetMsg_GetGOBJ /* merge_units */
#undef Global_SpawnLight /* merge_units */
static inline void merge_flush_func_00230980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230980 */

/* merge_units: begin func_00230B00 */
#pragma push /* merge_units */
static inline void W16_00230B00(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00230B00(int v) { W16_00230B00((unsigned short)v); W16_00230B00(v >> 16); }
static inline void WF_00230B00(float f) { W32_00230B00(*(int*)&f); }
typedef struct M_00230B00 { char pad[0x24]; void* obj; float a; float b; } M_00230B00;
extern void cNetMsg_PutGOBJ(void* o);
void cNetSpawnLightMsg_Pack(M_00230B00* m) {
    cNetMsg_PutGOBJ(m->obj);
    WF_00230B00(m->a);
    WF_00230B00(m->b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00230B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230B00 */

/* merge_units: begin func_00230C80 */
#pragma push /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
typedef struct Visitor { void* vtable; char data[0x2C]; } Visitor;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Visitor* v, void* arg);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cNetSpawnParticleMsg_UnpackAndProcess(Visitor* v, void* target);
#endif /* merge_units */
int cNetSpawnParticleMsg_UnpackAndProcess(); /* merge_units */




/* Constructs a temporary visitor on the stack, applies it to self and destroys it. */
void cNetSpawnParticleMsg_NetReceive(void* self)
{
    Visitor v;
    cMessage_ctor_cMessageNameR(&v, cNetSpawnParticleMsg_m_Name);
    v.vtable = cNetSpawnParticleMsg___vt;
    cNetSpawnParticleMsg_UnpackAndProcess(&v, self);
    v.vtable = cNetMsg_vtable;
    cMessage_dtor(&v, 0);
}
#undef cMessage_dtor /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_00230C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230C80 */

/* merge_units: begin func_00230CE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cNetSpawnParticleMsg serialization and the Shatter script native.
 */


#if 0 /* merge_units */
extern signed char* cNetMsg_sBuffPtr;   /* network message byte cursor */
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */

#if 0 /* merge_units */
extern void* cGOBJ_SOBJ_convert(void* obj);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((void *)cGOBJ_SOBJ_convert((a0))) /* merge_units */

extern int Global_Shatter(void* a, void* b, int c);
#if 0 /* merge_units */
extern int Global_SpawnParticle(int particle, int target, int c);
#endif /* merge_units */
#define Global_SpawnParticle(a0, a1, a2) (Global_SpawnParticle((a0), (void *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void cNetMsg_PutGOBJ(int handle);    /* writes an object handle to the stream */
#endif /* merge_units */
#define cNetMsg_PutGOBJ(a0) (cNetMsg_PutGOBJ((void *)(a0))) /* merge_units */

extern int cNetMsg_GetGOBJ(int* handle);    /* reads an object handle from the stream */

/* Reads the message from the network stream and spawns the particle. */
int cNetSpawnParticleMsg_UnpackAndProcess(cNetSpawnParticleMsg* msg) {
    signed char* cursor;
    signed char particle;

    cNetMsg_GetGOBJ(&msg->target);
    cursor = cNetMsg_sBuffPtr;
    particle = *cursor;
    cNetMsg_sBuffPtr = cursor + 1;
    msg->particle = particle;
    return Global_SpawnParticle(msg->particle, msg->target, 0);
}

/* Writes the message to the network stream. */
void cNetSpawnParticleMsg_Pack(cNetSpawnParticleMsg* msg) {
    cNetMsg_PutGOBJ(msg->target);
    *cNetMsg_sBuffPtr = msg->particle;
    cNetMsg_sBuffPtr++;
}

/* Script native: Shatter(obj0, obj1). */
int Script_Shatter(ScriptArg* args) {
    void* a = cGOBJ_SOBJ_convert(args[0].p);

    Global_Shatter(a, cGOBJ_SOBJ_convert(args[1].p), 0);
    return 0;
}
#undef cNetMsg_sBuffPtr /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef Global_SpawnParticle /* merge_units */
#undef cNetMsg_PutGOBJ /* merge_units */
static inline void merge_flush_func_00230CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00230CE0 */
