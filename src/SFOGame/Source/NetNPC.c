/*
 * SFOGame/Source/NetNPC: 68 files, 002D2C20-002D6250
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cNetNPC_GetNextNode */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose02_types.h"

int cNetNPC_GetNextNode(Controller2D* self) {
    return self->unk210;
}

void cNetNPC_SetDesiredDistance(void) {
}

void cNetNPC_CheckHotbox(void) {
}

void cNetNPC_SetViewConeRadius(void) {
}

void cNetNPC_SetViewConeAngle(void) {
}

void cNetNPC_DropWeapon(void) {
}

int cNetNPC_GetDarkness(Controller2D* self) {
    return self->owner->unk44;
}
static inline void merge_flush_func_002D2C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetNPC_GetNextNode */

/* merge_units: begin func_002D2C90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma exceptions off

struct VObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void Method1E4(); /* +0x1E4 */
};

/* Forwards to the object's virtual method at vtable +0x1E4. */
extern "C" void cNetNPC_GetAimPercent(VObj* obj)
{
    obj->Method1E4();
}
static inline void merge_flush_func_002D2C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2C90 */

/* merge_units: begin func_002D2CA0 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace NetNpcFollowEvent {
struct Bits2CA0 { unsigned char f0 : 1; };
struct Npc2CA0 { char pad[0x214]; Bits2CA0 bits; };
struct Ev2CA0 { void* vtable; char pad[0x20]; unsigned char b24; char pad2[3]; int i28; char pad3[4]; };
extern "C" {
extern char nMSGGAME_cAIMessage_name[];
extern char nMSGGAME_cAIMessage_vtable[];
void cNPC_Follow_cGOBJP_float_float(Npc2CA0* o);
void cMessage_ctor_cMessageNameR(Ev2CA0* e, void* type);
void cNPC_Follow_cMessageR(Npc2CA0* o, Ev2CA0* e);
void* cMessage_dtor(void* self, short flags);
}
extern "C" void cNetNPC_NetFollow(Npc2CA0* o, bool on)
{
    if (on) {
        Ev2CA0 ev;
        cNPC_Follow_cGOBJP_float_float(o);
        cMessage_ctor_cMessageNameR(&ev, nMSGGAME_cAIMessage_name);
        ev.vtable = nMSGGAME_cAIMessage_vtable;
        ev.b24 = 0;
        ev.i28 = -1;
        cNPC_Follow_cMessageR(o, &ev);
        ev.vtable = nMSGGAME_cAIMessage_vtable;
        cMessage_dtor(&ev, 0);
        o->bits.f0 = 1;
    } else {
        o->bits.f0 = 0;
    }
}
static inline void merge_flush_func_002D2CA0(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end func_002D2CA0 */

/* merge_units: begin func_002D2D50 */
#pragma push /* merge_units */
#include "types.h"
#include "npc_auth.h"
typedef struct Tgt2D2D50 { char pad[0xC]; int id; } Tgt2D2D50;
typedef struct Npc2D2D50 { char pad[0x30]; void* net; } Npc2D2D50;
extern void cNPC_Follow_cGOBJP_float_float(Npc2D2D50* o, Tgt2D2D50* t, float a, float b);
void cNetNPC_Follow(Npc2D2D50* o, Tgt2D2D50* t, float a, float b)
{
    if (NpcAuth_IsLocal()) cNPC_Follow_cGOBJP_float_float(o, t, a, b);
    cNetNPCMsgs_SendMessage(o->net, 0x32, 8, t->id, *(int*)&a, *(int*)&b, 0);
}
static inline void merge_flush_func_002D2D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2D50 */

/* merge_units: begin func_002D2DE0 */
#pragma push /* merge_units */
typedef struct Npc2DE0 { char pad[0x30]; void* net; } Npc2DE0;
typedef struct Node2DE0 { char pad[0x78]; int netId; } Node2DE0;
extern void cNPC_RemoveGroupFromPathRegion(Npc2DE0* o, Node2DE0* n);
void cNetNPC_RemoveGroupFromPathRegion(Npc2DE0* o, Node2DE0* n)
{
    if (NpcAuth_IsLocal())
        cNPC_RemoveGroupFromPathRegion(o, n);
    cNetNPCMsgs_SendMessage(o->net, 0x31, 8, *(volatile int*)&n->netId, 0, 0, 0);
}
static inline void merge_flush_func_002D2DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2DE0 */

/* merge_units: begin func_002D2E60 */
#pragma push /* merge_units */
typedef struct Npc2E60 { char pad[0x30]; void* net; } Npc2E60;
typedef struct Node2E60 { char pad[0x78]; int netId; } Node2E60;
extern void cNPC_AddGroupToPathRegion(Npc2E60* o, Node2E60* n);
void cNetNPC_AddGroupToPathRegion(Npc2E60* o, Node2E60* n)
{
    if (NpcAuth_IsLocal())
        cNPC_AddGroupToPathRegion(o, n);
    cNetNPCMsgs_SendMessage(o->net, 0x30, 8, *(volatile int*)&n->netId, 0, 0, 0);
}
static inline void merge_flush_func_002D2E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2E60 */

/* merge_units: begin func_002D2EE0 */
#pragma push /* merge_units */
typedef struct Npc2EE0 { char pad[0x30]; void* net; } Npc2EE0;
typedef struct Node2EE0 { char pad[0x78]; int netId; } Node2EE0;
extern void cNPC_RestrictMovementToNodeGroup(Npc2EE0* o, Node2EE0* n);
void cNetNPC_RestrictMovementToNodeGroup(Npc2EE0* o, Node2EE0* n)
{
    if (NpcAuth_IsLocal())
        cNPC_RestrictMovementToNodeGroup(o, n);
    cNetNPCMsgs_SendMessage(o->net, 0x2F, 8, *(volatile int*)&n->netId, 0, 0, 0);
}
static inline void merge_flush_func_002D2EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2EE0 */

/* merge_units: begin func_002D2F60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Sends message (id, 8, arg) to the owner. */
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int id, int kind, int arg, int a4, int a5, int a6);
#endif /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */



void cNetNPC_Kill(Controller2D* self) {
    cNetNPCMsgs_SendMessage(self->owner, 25, 8, 0, 0, 0, 0);
}

void cNetNPC_SetDarkness(void) {
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D2F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2F60 */

/* merge_units: begin func_002D2F90 */
#pragma push /* merge_units */
typedef struct Npc2F90 { char pad[0x30]; void* net; } Npc2F90;
extern void cNPC_SetPickupable(Npc2F90* o, unsigned char v, int send);
void cNetNPC_SetPickupable(Npc2F90* o, unsigned char v, int send)
{
    if (send)
        cNetNPCMsgs_SendMessage(o->net, 0x21, 4, v, 0, 0, 0);
    cNPC_SetPickupable(o, v, 0);
}
static inline void merge_flush_func_002D2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D2F90 */

/* merge_units: begin func_002D3000 */
#pragma push /* merge_units */
/* Sends message (id, 8, arg) to the owner. */
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int id, int kind, int arg, int a4, int a5, int a6);
#endif /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */



void cNetNPC_ChangeWeapon(Controller2D* self) {
    cNetNPCMsgs_SendMessage(self->owner, 43, 8, 0, 0, 0, 0);
}

void cNetNPC_DrawWeapon(Controller2D* self, int arg) {
    cNetNPCMsgs_SendMessage(self->owner, 32, 8, arg, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3000 */

/* merge_units: begin func_002D3040 */
#pragma push /* merge_units */
typedef struct S2D3040 { char pad[0x30]; void* owner; } S2D3040;
typedef struct A2D3040 { char pad[0xC]; int arg; } A2D3040;
#if 0 /* merge_units */
extern int cNetNPCMsgs_SendMessage(void* owner, int id, int kind, int arg, int a4, int a5, int a6);
#endif /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */



void cNetNPC_SetGrenadeTarget(S2D3040* s, A2D3040* a, unsigned char c, float f)
{
    cNetNPCMsgs_SendMessage(s->owner, 0x1E, 8, a->arg, (int)f, c, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3040 */

/* merge_units: begin func_002D3070 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3070 { char pad[0x30]; void* net; } Npc3070;
extern void cNPC_ResumeMovement(Npc3070* o);
void cNetNPC_ResumeMovement(Npc3070* o)
{
    if (NpcAuth_IsLocal())
        cNPC_ResumeMovement(o);
    cNetNPCMsgs_SendMessage(o->net, 0x16, 8, 0, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3070 */

/* merge_units: begin func_002D30E0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc2D30E0 { char pad[0x30]; void* net; } Npc2D30E0;
extern void cNPC_StopMovement(Npc2D30E0* o, int x, float v);
void cNetNPC_StopMovement(Npc2D30E0* o, int x, float v)
{
    if (NpcAuth_IsLocal()) cNPC_StopMovement(o, x, v);
    cNetNPCMsgs_SendMessage(o->net, 0x15, 8, (int)v, x, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D30E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D30E0 */

/* merge_units: begin func_002D3170 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3170 { char pad[0x30]; void* net; } Npc3170;
float cNetNPC_SetFiringThreshold(Npc3170* o, float v)
{
    cNetNPCMsgs_SendMessage(o->net, 0x1A, 8, *(volatile int*)&v, 0, 0, 0);
    return v;
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3170 */

/* merge_units: begin func_002D31B0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Bits31B0 { unsigned char f0 : 1; unsigned char f1 : 1; unsigned char f2 : 1; } Bits31B0;
typedef struct Npc31B0 { char pad[0x30]; void* net; char pad2[0x10D]; Bits31B0 bits; } Npc31B0;
void cNetNPC_DeactivateDead(Npc31B0* o, unsigned char v)
{
    if (NpcAuth_IsLocal())
        cNetNPCMsgs_SendMessage(o->net, 0x18, 4, v, 0, 0, 0);
    o->bits.f2 = v;
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D31B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D31B0 */

/* merge_units: begin func_002D3240 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3240 { char pad[0x30]; void* net; } Npc3240;
extern void cNPC_LookAround(Npc3240* o, int v);
void cNetNPC_LookAround(Npc3240* o, int v)
{
    if (NpcAuth_IsLocal())
        cNPC_LookAround(o, v);
    cNetNPCMsgs_SendMessage(o->net, 0x10, 8, v, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3240 */

/* merge_units: begin func_002D32C0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc32C0 { char pad[0x30]; void* net; } Npc32C0;
extern void cNPC_ResumeAILookAt(Npc32C0* o, int v);
void cNetNPC_ResumeAILookAt(Npc32C0* o, int v)
{
    if (NpcAuth_IsLocal())
        cNPC_ResumeAILookAt(o, v);
    cNetNPCMsgs_SendMessage(o->net, 0x11, 8, v, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D32C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D32C0 */

/* merge_units: begin func_002D3340 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Tgt002D3340 { char pad[0xC]; int id; } Tgt002D3340;
typedef struct Npc002D3340 { char pad[0x30]; void* net; } Npc002D3340;
extern void cNPC_RequestFacial(Npc002D3340* o, Tgt002D3340* t, int x, float v);
void cNetNPC_RequestFacial(Npc002D3340* o, Tgt002D3340* t, int x, float v)
{
    if (NpcAuth_IsLocal()) cNPC_RequestFacial(o, t, x, v);
    cNetNPCMsgs_SendMessage(o->net, 0xF, 8, t->id, *(int*)&v, x, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3340 */

/* merge_units: begin func_002D33E0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Tgt002D33E0 { char pad[0xC]; int id; } Tgt002D33E0;
typedef struct Npc002D33E0 { char pad[0x30]; void* net; } Npc002D33E0;
extern void cNPC_RequestLookAt_cGOBJP_float_int(Npc002D33E0* o, Tgt002D33E0* t, int x, float v);
void cNetNPC_RequestLookAt_cGOBJP_float_int(Npc002D33E0* o, Tgt002D33E0* t, int x, float v)
{
    if (NpcAuth_IsLocal()) cNPC_RequestLookAt_cGOBJP_float_int(o, t, x, v);
    cNetNPCMsgs_SendMessage(o->net, 0xE, 8, t->id, *(int*)&v, x, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D33E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D33E0 */

/* merge_units: begin func_002D3480 */
#pragma push /* merge_units */
float cNetNPC_GetRawTravelSpeed(Controller2D* self) {
    return self->unk200;
}

int cNetNPC_GetTravelSpeed_void(void) {
    return 2;
}
static inline void merge_flush_func_002D3480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3480 */

/* merge_units: begin func_002D34A0 */
#pragma push /* merge_units */
extern float cNPC_animPureSpeed[];

/* Looks up a float table entry by byte index. */
float cNetNPC_GetTravelSpeed_eTravelSpeed(int unused, unsigned char i) {
    return cNPC_animPureSpeed[i];
}
static inline void merge_flush_func_002D34A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D34A0 */

/* merge_units: begin func_002D34C0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) (cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc34C0 { char pad[0x30]; void* net; char pad2[0xE4]; int i118; char pad3[0x22]; unsigned char b13E; } Npc34C0;
void cNetNPC_ResumeAIFiring(Npc34C0* o)
{
    if (NpcAuth_IsLocal()) {
        o->b13E = 1;
        o->i118 = 0;
    }
    cNetNPCMsgs_SendMessage(o->net, 0xD, 8, 0, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D34C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D34C0 */

/* merge_units: begin func_002D3510 */
#pragma push /* merge_units */
typedef struct Obj2D35 {
    char pad00[0x30];
    void* owner; /* 0x30 */
} Obj2D35;

extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern void cNPC_SetFireMode(Obj2D35* self, int kind, int arg);
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int msg, int len, int a, int b, int c, int d);
#endif /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */




/* Forwards to cNPC_SetFireMode when enabled, then sends message 0xC to the owner. */
void cNetNPC_SetFireMode(Obj2D35* self, int kind, int arg) {
    int enabled;
    if (cDME_m_bIsMultiplayer) {
        enabled = cDME_m_bIsHost;
    } else {
        enabled = 1;
    }
    if (enabled) {
        cNPC_SetFireMode(self, kind, arg);
    }
    cNetNPCMsgs_SendMessage(self->owner, 0xC, 8, (unsigned char)kind, arg, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3510 */

/* merge_units: begin func_002D35A0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc35A0 { char pad[0x30]; void* net; } Npc35A0;
void cNetNPC_SetTravelSpeed(Npc35A0* o, float v)
{
    cNetNPCMsgs_SendMessage(o->net, 0x12, 8, *(volatile int*)&v, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D35A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D35A0 */

/* merge_units: begin func_002D35E0 */
#pragma push /* merge_units */
typedef struct Tbl35E0 { char pad[8]; int* items; } Tbl35E0;
typedef struct Obj35E0 { char pad[0x20C]; int slot; } Obj35E0;
#if 0 /* merge_units */
extern Tbl35E0* D_004FFBE0;
#endif /* merge_units */
extern char D_004FFBE0 []; /* merge_units */
#define D_004FFBE0 (*(Tbl35E0 **)&D_004FFBE0) /* merge_units */

int cNetNPC_GetDestinationNode(Obj35E0* o)
{
    int i = o->slot;
    int r = 0;
    if (i >= 0)
        r = D_004FFBE0->items[i];
    return r;
}
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_002D35E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D35E0 */

/* merge_units: begin func_002D3610 */
#pragma push /* merge_units */
/* Looks up the table entry for index +0x208 (0 when negative). */
typedef struct Table_002D3610 { char pad00[8]; int *entries; } Table_002D3610;
#if 0 /* merge_units */
extern Table_002D3610 *D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(Table_002D3610 **)&D_004FFBE0) /* merge_units */



typedef struct Obj_002D3610 { char pad00[0x208]; int index; } Obj_002D3610;
int cNetNPC_GetCurrentNode(Obj_002D3610 *obj) {
    int result = 0;
    int index = obj->index;
    if (index >= 0) result = D_004FFBE0->entries[index];
    return result;
}
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_002D3610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3610 */

/* merge_units: begin func_002D3640 */
#pragma push /* merge_units */
typedef struct Linked208 {
    char pad000[0x1E8];
    void* resolved;              /* 0x1E8 */
    char pad1EC[0x1C];
    int handle;                  /* 0x208 */
    char pad20C[8];
    unsigned char flag0 : 1;     /* 0x214 */
    unsigned char flag1 : 1;
    unsigned char linked : 1;
    unsigned char rest : 5;
} Linked208;

extern int cAIPathData_GetNode(int handle);

/* Stores the handle, resolves it and marks the object linked. */
void cNetNPC_NetTeleport(Linked208* obj, int handle) {
    obj->handle = handle;
    obj->resolved = (void*)cAIPathData_GetNode(handle);
    obj->linked = 1;
}
static inline void merge_flush_func_002D3640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3640 */

/* merge_units: begin func_002D3690 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3690 { char pad[0x30]; void* net; } Npc3690;
typedef struct Gobj3690 { char pad[0x78]; int netId; } Gobj3690;
void cNetNPC_Teleport(Npc3690* o, Gobj3690* g)
{
    int id;
    if (g)
        id = g->netId;
    else
        id = -1;
    cNetNPCMsgs_SendMessage(o->net, 7, 8, id, 0, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3690 */

/* merge_units: begin func_002D36C0 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc36C0 { char pad[0x30]; void* net; } Npc36C0;
typedef struct Arg36C0 { char pad[0xC]; int id; } Arg36C0;
typedef struct Gobj36C0 { char pad[0x78]; int netId; } Gobj36C0;
extern void cNPC_CarryBodyToNode(Npc36C0* o, Arg36C0* a, Gobj36C0* g);
int cNetNPC_CarryBodyToNode(Npc36C0* o, Arg36C0* a, Gobj36C0* g)
{
    int id;
    if (NpcAuth_IsLocal())
        cNPC_CarryBodyToNode(o, a, g);
    if (g)
        id = g->netId;
    else
        id = -1;
    cNetNPCMsgs_SendMessage(o->net, 0x25, 8, a->id, id, 0, 0);
    return 1;
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D36C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D36C0 */

/* merge_units: begin func_002D3760 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3760 { char pad[0x30]; void* net; } Npc3760;
typedef struct Gobj3760 { char pad[0x78]; int netId; } Gobj3760;
extern void cNPC_SetMode(Npc3760* o, unsigned char a, Gobj3760* g);
void cNetNPC_SetMode(Npc3760* o, unsigned char a, Gobj3760* g)
{
    if (NpcAuth_IsLocal())
        cNPC_SetMode(o, a, g);
    cNetNPCMsgs_SendMessage(o->net, 1, 8, a, g ? g->netId : -1, 0, 0);
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3760 */

/* merge_units: begin func_002D3800 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3800 { char pad[0x30]; void* net; } Npc3800;
typedef struct Gobj3800 { char pad[0xC]; int id; } Gobj3800;
extern void cNPC_MoveToGobj(Npc3800* o, Gobj3800* g);
int cNetNPC_MoveToGobj(Npc3800* o, Gobj3800* g)
{
    if (NpcAuth_IsLocal())
        cNPC_MoveToGobj(o, g);
    cNetNPCMsgs_SendMessage(o->net, 0x2C, 8, g->id, 0, 0, 0);
    return 1;
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3800 */

/* merge_units: begin func_002D3880 */
#pragma push /* merge_units */
#define cNetNPCMsgs_SendMessage(a0, a1, a2, a3, a4, a5, a6) ((void)cNetNPCMsgs_SendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */
typedef struct Npc3880 { char pad[0x30]; void* net; } Npc3880;
typedef struct Node3880 { char pad[0x78]; int netId; } Node3880;
extern void cNPC_MoveToNode(Npc3880* o, Node3880* n);
int cNetNPC_MoveToNode(Npc3880* o, Node3880* n)
{
    if (NpcAuth_IsLocal())
        cNPC_MoveToNode(o, n);
    cNetNPCMsgs_SendMessage(o->net, 6, 8, *(volatile int*)&n->netId, 0, 0, 0);
    return 1;
}
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_002D3880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3880 */

/* merge_units: begin func_002D3900 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj2D3 { char pad[0x30]; void* owner; } Obj2D3;

extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern void cNPC_RequestAction(Obj2D3* self, int a, int b);
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d);
#endif /* merge_units */
void cNetNPCMsgs_SendMessage(void* ent, int id, int size, int a, int b, int c, int d); /* merge_units */


/* Applies the change locally (unless suppressed by the global flags) and broadcasts it. */
void cNetNPC_RequestAction(Obj2D3* self, int a, int b)
{ extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d); /* merge_units */
    if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)
        cNPC_RequestAction(self, a, b);
    cNetNPCMsgs_SendMessage(self->owner, 0x14, 8, a, b, 0, 0);
}
static inline void merge_flush_func_002D3900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3900 */

/* merge_units: begin func_002D3990 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Sends message (id, 8, arg) to the owner. */
extern void cNetNPCMsgs_SendMessage(void* owner, int id, int kind, int arg, int a4, int a5, int a6);


void cNetNPC_SetHitPoints(Controller2D* self, int arg) {
    cNetNPCMsgs_SendMessage(self->owner, 56, 8, arg, 0, 0, 0);
}
static inline void merge_flush_func_002D3990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3990 */

/* merge_units: begin func_002D39B0 */
#pragma push /* merge_units */
typedef struct NpcState { char pad[0x40]; float f40; } NpcState;
typedef struct NpcObj { char pad[0x30]; NpcState* state; } NpcObj;

/* Returns the NPC state float at +0x40 truncated to int. */
int cNetNPC_GetHitPoints(NpcObj* self)
{
    return (int)self->state->f40;
}
static inline void merge_flush_func_002D39B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D39B0 */

/* merge_units: begin func_002D39D0 */
#pragma push /* merge_units */
#include "npc_auth.h"
typedef struct Npc39D0 { char pad[0x30]; void* net; char pad2[0xE8]; int i11C; int i120; char pad3[0x19]; unsigned char b13D; } Npc39D0;
void cNetNPC_ResumeAIAiming(Npc39D0* o)
{
    if (NpcAuth_IsLocal()) {
        o->i120 = 0;
        o->b13D = 1;
        o->i11C = -1;
    }
    cNetNPCMsgs_SendMessage(o->net, 0xB, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D39D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D39D0 */

/* merge_units: begin func_002D3A30 */
#pragma push /* merge_units */
typedef struct Npc3A30 { char pad[0x30]; void* net; char pad2[0xE8]; int i11C; } Npc3A30;
void cNetNPC_SetAimSubtarget(Npc3A30* o, signed char v)
{
    if (NpcAuth_IsLocal())
        o->i11C = v;
    cNetNPCMsgs_SendMessage(o->net, 0xA, 8, v, 0, 0, 0);
}
static inline void merge_flush_func_002D3A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3A30 */

/* merge_units: begin func_002D3A90 */
#pragma push /* merge_units */
typedef struct Npc3A90 { char pad[0x30]; void* net; } Npc3A90;
extern void cNPC_SetAimMode_eAimMode(Npc3A90* o, unsigned char v);
void cNetNPC_SetAimMode(Npc3A90* o, unsigned char v)
{
    if (NpcAuth_IsLocal())
        cNPC_SetAimMode_eAimMode(o, v);
    cNetNPCMsgs_SendMessage(o->net, 9, 8, v, 0, 0, 0);
}
static inline void merge_flush_func_002D3A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3A90 */

/* merge_units: begin func_002D3B10 */
#pragma push /* merge_units */
typedef struct Npc2D3B10 { char pad[0x30]; void* net; } Npc2D3B10;
extern void cNPC_SetAggressiveness(Npc2D3B10* o, float v);
void cNetNPC_SetAggressiveness(Npc2D3B10* o, float v)
{
    if (NpcAuth_IsLocal()) cNPC_SetAggressiveness(o, v);
    cNetNPCMsgs_SendMessage(o->net, 8, 8, *(int*)&v, 0, 0, 0);
}
static inline void merge_flush_func_002D3B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3B10 */

/* merge_units: begin func_002D3B90 */
#pragma push /* merge_units */
void cNetNPC_StoreWeapon(Controller2D* self) {
    cNetNPCMsgs_SendMessage(self->owner, 31, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D3B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3B90 */

/* merge_units: begin func_002D3BB0 */
#pragma push /* merge_units */
typedef struct Npc3BB0 { char pad[0x30]; void* net; } Npc3BB0;
extern void cNPC_ActivateByRadiusOff(Npc3BB0* o);
void cNetNPC_ActivateByRadiusOff(Npc3BB0* o)
{
    if (NpcAuth_IsLocal())
        cNPC_ActivateByRadiusOff(o);
    cNetNPCMsgs_SendMessage(o->net, 0x34, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D3BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3BB0 */

/* merge_units: begin func_002D3C20 */
#pragma push /* merge_units */
typedef struct B5eObj { char pad[0x30]; void* owner; } B5eObj;
extern void cNPC_ActivateByRadius(B5eObj* o, float x);
extern void cNetNPCMsgs_SendMessage(void* owner, int id, int size, int v, int a, int b, int c);


void cNetNPC_ActivateByRadius(B5eObj* o, float x) {
    if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) {
        cNPC_ActivateByRadius(o, x);
    }
    cNetNPCMsgs_SendMessage(o->owner, 0x33, 8, (unsigned int)x, 0, 0, 0);
}
static inline void merge_flush_func_002D3C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3C20 */

/* merge_units: begin func_002D3CE0 */
#pragma push /* merge_units */
void cNetNPC_SendNewAwarenessOfPlayers(Controller2D* self) {
    cNetNPCMsgs_SendMessage(self->owner, 54, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D3CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3CE0 */

/* merge_units: begin func_002D3D00 */
#pragma push /* merge_units */
typedef struct Npc3D00 { char pad[0x30]; void* net; } Npc3D00;
typedef struct Arg3D00 { char pad[0xC]; int id; } Arg3D00;
void cNetNPC_ResendNewAwarenessMessage(Npc3D00* o, Arg3D00* a)
{
    int id = -1;
    void* n;
    if (!a) { n = o->net; } else { id = a->id; n = o->net; }
    cNetNPCMsgs_SendMessage(n, 0x35, 8, id, 0, 0, 0);
}
static inline void merge_flush_func_002D3D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3D00 */

/* merge_units: begin func_002D3D30 */
#pragma push /* merge_units */
typedef struct Npc3D30 { char pad[0x30]; void* net; } Npc3D30;
extern void cNPC_AddAwarenessOfPlayers(Npc3D30* o);
void cNetNPC_AddAwarenessOfPlayers(Npc3D30* o)
{
    if (NpcAuth_IsLocal())
        cNPC_AddAwarenessOfPlayers(o);
    cNetNPCMsgs_SendMessage(o->net, 4, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D3D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3D30 */

/* merge_units: begin func_002D3DA0 */
#pragma push /* merge_units */
typedef struct Npc3DA0 { char pad[0x30]; void* net; char pad2[0x178]; void* body; } Npc3DA0;
typedef struct Arg3DA0 { char pad[0xC]; int id; } Arg3DA0;
extern void cAITarget_RemoveAwareness(void* body, Arg3DA0* a);
void cNetNPC_RemoveAwareness(Npc3DA0* o, Arg3DA0* a)
{
    if (NpcAuth_IsLocal())
        cAITarget_RemoveAwareness(o->body, a);
    cNetNPCMsgs_SendMessage(o->net, 0x29, 8, a->id, 0, 0, 0);
}
static inline void merge_flush_func_002D3DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3DA0 */

/* merge_units: begin func_002D3E20 */
#pragma push /* merge_units */
typedef struct Npc3E20 { char pad[0x30]; void* net; char pad2[0x178]; void* body; } Npc3E20;
typedef struct Arg3E20 { char pad[0xC]; int id; } Arg3E20;
extern void cAITarget_AddAwareness(void* body, Arg3E20* a, int f, float t);
void cNetNPC_AddAwareness(Npc3E20* o, Arg3E20* a)
{
    if (NpcAuth_IsLocal())
        cAITarget_AddAwareness(o->body, a, 1, 0.0f);
    cNetNPCMsgs_SendMessage(o->net, 3, 8, a->id, 0, 0, 0);
}
static inline void merge_flush_func_002D3E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3E20 */

/* merge_units: begin func_002D3EB0 */
#pragma push /* merge_units */
typedef struct Npc3EB0 { char pad[0x30]; void* net; } Npc3EB0;
extern void cNPC_ResumeAIMode(Npc3EB0* o);
void cNetNPC_ResumeAIMode(Npc3EB0* o)
{
    if (NpcAuth_IsLocal())
        cNPC_ResumeAIMode(o);
    cNetNPCMsgs_SendMessage(o->net, 2, 8, 0, 0, 0, 0);
}
static inline void merge_flush_func_002D3EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3EB0 */

/* merge_units: begin cNetNPC_SetTeam */
#pragma push /* merge_units */
typedef struct Npc3F20 { char pad[0x30]; void* net; } Npc3F20;
extern void cAI_SetTeam(Npc3F20* o, int v);
void cNetNPC_SetTeam(Npc3F20* o, int v)
{
    cNetNPCMsgs_SendMessage(o->net, 0x24, 8, v, 0, 0, 0);
    if (NpcAuth_IsLocal())
        cAI_SetTeam(o, v);
}
static inline void merge_flush_cNetNPC_SetTeam(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetNPC_SetTeam */

/* merge_units: begin cNetNPC_NoticeDamage */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cNetNPC_NoticeDamage(void) {
}
static inline void merge_flush_cNetNPC_NoticeDamage(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetNPC_NoticeDamage */

/* merge_units: begin func_002D3FB0 */
#pragma push /* merge_units */
typedef struct Ref3FB0 { char pad[8]; int id; } Ref3FB0;
typedef struct Obj3FB0 { char pad[0x1E0]; Ref3FB0* target; } Obj3FB0;
extern char* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id);
void* cNetNPC_GetTargetGobj(Obj3FB0* o)
{
    Ref3FB0* r = o->target;
    void* res = 0;
    if (r) {
        int id = r->id;
        res = nGobjManager_LookupGOBJ_cObjectIdR((unsigned short*)&id);
    }
    return res;
}
static inline void merge_flush_func_002D3FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3FB0 */

/* merge_units: begin func_002D3FF0 */
#pragma push /* merge_units */
extern int cAIPathData_GetNode(int id);

/* True when both the target and the link exist and the link is ready. */
int cNetNPC_IsTargetVisible(Controller2D* self) {
    return self->target != 0 && self->link != 0 && self->link->ready != 0;
}

/* Same test as cNetNPC_IsTargetVisible (separate vtable slot). */
int cNetNPC_TargetPositionValid(Controller2D* self) {
    return self->target != 0 && self->link != 0 && self->link->ready != 0;
}

/* Stores the id and caches its lookup. */
void cNetNPC_NodeReachedByLocalNpc(Controller2D* self, int id) {
    self->unk208 = id;
    self->unk1E8 = cAIPathData_GetNode(id);
}
static inline void merge_flush_func_002D3FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D3FF0 */

/* merge_units: begin func_002D40A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
typedef struct V4 { float x, y, z, w; V4& operator-=(const V4& o); } __attribute__((aligned(16))) V4;
typedef struct M4 { V4 r[4]; V4& T() { return r[3]; } } M4;

namespace NetNpcActivation {
typedef struct Obj Obj;

struct Obj { VPAD16(a) VPAD4(b) VPAD1(c) virtual void f5C(int); char p4[8]; unsigned short hC; char pE[0x2C - 0xE]; unsigned char b2C; unsigned char b2D; unsigned char b2E; };
typedef struct Self Self;

struct Self {
    VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int f44(); char p4[0x30 - 4]; Obj* obj; char p34[0x84 - 0x34]; int x84; char p88[4]; float f8C;
    char p90[0x159 - 0x90]; unsigned char b159; char p15A[0x1AC - 0x15A]; void* x1AC; void* x1B0;
    char p1B4[0x1EE - 0x1B4]; unsigned char b1EE; char p1EF; char vec[0x14]; int x204; int x208; int x20C;
    char p210[4]; unsigned char bf0 : 1; unsigned char bf1 : 1;
};
typedef struct Tgt { char p0[0x40]; float ang; float px, py, pz; } Tgt;
typedef struct Ctl { char p0[0x3524]; void* inv; char p3528[0x3584 - 0x3528]; Tgt* tgt; } Ctl;
typedef struct Msg { void* vtable; char pad[0x1C]; unsigned char kind; char pad2[3]; unsigned char b24; char pad3[0xB]; char data[0x40]; } Msg;
extern "C" {
extern char cNPC_deadActiveNpcs[], nMSGLIB_cMoveMsg_Template_1_mName[], nMSGLIB_cMoveMsg_Template_1_vtable[];
extern void cNPC_AddToActiveList(Obj*);
extern void std_list_cNPCPtr_push_back(void*, Self**);
#if 0 /* merge_units */
extern Ctl* cNPC_Human(Self*);
#endif /* merge_units */
void* cNPC_Human(void*); /* merge_units */
namespace mu_func_002D40A0 { extern "C" Ctl* cNPC_Human(Self*); } /* merge_units */
#define cNPC_Human mu_func_002D40A0::cNPC_Human /* merge_units */

extern float cVector_X_void(V4*);
extern float cVector_Y_void(V4*);
extern float cVector_Z_void(V4*);
extern void cMatrix_SetWithAxisAngle(M4*, float, float, float, float);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
namespace mu_func_002D40A0 { extern "C" void cMessage_ctor_cMessageNameR(Msg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_002D40A0::cMessage_ctor_cMessageNameR /* merge_units */


extern int cMoveMsg_Template_1_HasDeltaPosition(Msg* m);
extern void* cMatrix_GetTranslation(void* obj);
extern void cVector_Copy_WSet0(V4* out, void* v);
extern void cVector_Copy_WSet1(V4* out, void* v);
extern void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, V4* v);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
namespace mu_func_002D40A0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_002D40A0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


extern void* cMessage_dtor(void* m, short flags);
extern int cWeapon_IsFullyAutomatic(void*);
extern void cAITarget_Activate(void*);
extern void cPathNavigator_Activate(void*);
extern void cNPC_ResetBurstCount(Self*);
extern void cPathNavigator_Request_int_int_cVectorP(void*, int, int, void*);
}
/* bool-returning wrapper keeps the sltu/xori + beqz form */
static inline bool Idle(Obj* o) { return !(o->b2E != 0); }
/* volatile lq/sq quad copy idiom keeps the unfolded address registers */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" void cNetNPC_Activate(Self* self)
{
    if (self->b159) {
        Obj* o = self->obj;
        bool b = 0; bool a = 0;
        if (o->b2D && o->b2C) a = 1;
        if (a && Idle(o)) b = 1;
        if (!b) {
            if (self->f44()) {
                self->obj->f5C(1);
            }
        } else {
            if (self->f44()) {
                cNPC_AddToActiveList(self->obj);
            } else {
                std_list_cNPCPtr_push_back(cNPC_deadActiveNpcs, &self);
            }
            if (cNPC_Human(self) && cNPC_Human(self)->tgt) {
                V4 pos;
                float ang;
                M4 mtx;
                Msg msg;
                V4 axis;
                Msg* m;
                V4 a2;
                V4 b2;
                V4* v;
                Tgt* t = cNPC_Human(self)->tgt;
                pos.x = t->px;
                pos.y = t->py;
                pos.z = t->pz;
                ang = cNPC_Human(self)->tgt->ang;
                axis.x = 0.0f;
                axis.y = 0.0f;
                axis.z = 1.0f;
                axis.w = 1.0f;
                cMatrix_SetWithAxisAngle(&mtx, cVector_X_void(&axis), cVector_Y_void(&axis), cVector_Z_void(&axis), ang);
                V4_Copy(&mtx.r[3], &pos);
                m = &msg;
                cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
                m->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                m->b24 = 2;
                if (cMoveMsg_Template_1_HasDeltaPosition(m)) {
                    cVector_Copy_WSet0(&a2, cMatrix_GetTranslation(&mtx));
                    v = &a2;
                } else {
                    cVector_Copy_WSet1(&b2, cMatrix_GetTranslation(&mtx));
                    v = &b2;
                }
                cMatrix_ctor_cMatrixR_cVectorR(m->data, &mtx, v);
                msg.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, self->obj, 1);
                self->b1EE = 0;
                msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                cMessage_dtor(&msg, 0);
            }
            if (!cWeapon_IsFullyAutomatic(cNPC_Human(self)->inv)) {
                self->f8C = 0.2f + 0.01f * (float)(unsigned int)(self->obj->hC & 0xF);
            } else {
                self->f8C = 0.0f;
            }
            self->x84 = 0;
            cAITarget_Activate(self->x1AC);
            cPathNavigator_Activate(self->x1B0);
            cNPC_ResetBurstCount(self);
            if (self->bf1) {
                if (self->x20C >= 0) {
                    cPathNavigator_Request_int_int_cVectorP(self->x1B0, self->x208, self->x20C, 0);
                } else {
                    cPathNavigator_Request_int_int_cVectorP(self->x1B0, self->x208, -1, self->vec);
                }
                self->bf1 = 0;
            }
            self->x204 = 0;
        }
        self->b159 = 0;
    }
}
#undef cNPC_Human /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002D40A0(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end func_002D40A0 */

/* merge_units: begin func_002D4460 */
#pragma push /* merge_units */
#pragma cplusplus on

class Actor_4460 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r)
    virtual void SetActive(int on);
    char pad4[0x2C - 4];
    unsigned char x2C;
    unsigned char x2D;
    unsigned char x2E;
};

struct Empty_4460 { char c; };
class cNPC_4460;
struct Pred_4460 {
    Empty_4460 e;
    cNPC_4460** self;
    Pred_4460(const Empty_4460& c, cNPC_4460** s) : e(c), self(s) {}
};

class cNPC_4460 {
public:
    VPAD8(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual int IsLocal();
    char pad4[0x2C];
    Actor_4460* actor;
    char pad34[0x141 - 0x34];
    unsigned char b1 : 7;
    unsigned char net : 1;
    char pad142[0x150 - 0x142];
    unsigned short id;
    char pad152[0x159 - 0x152];
    unsigned char done;
};

typedef struct Msg_4460 {
    void* vtable; void* type; unsigned int magic; unsigned int time; int unk10; void* target;
    unsigned int stampKind; int flags; unsigned char kind; unsigned char pad21[3];
    Actor_4460* actor;
    unsigned char flag;
} Msg_4460;

typedef struct Obj_4460 { char pad[4]; unsigned int magic; } Obj_4460;

extern "C" {
extern char D_004A4A68[];
extern char nMSGGAME_cGeneratorMessage_vtable[];
extern char nMSGGAME_cGeneratorMessageBase_vtable[];
extern char cNPC_deadActiveNpcs[];
void cNPC_RemoveFromActiveList(void* a);
void std_list_imp_voidPtr_remove_if(void* v, Pred_4460 p);
#if 0 /* merge_units */
Obj_4460* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id);
#endif /* merge_units */
namespace mu_func_002D4460 { extern "C" Obj_4460* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_002D4460::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */



void cMessage_ctor_cMessageNameR(void* msg, void* type);

void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);

void* cMessage_dtor(void* msg, short flags);


void cNPCInfoObject_ctor(int* t);
int cNPCInfoObject_GetOwner_cObjectIdR(int* t, void* id);
void cNetObjectMgr_RemoveFromTerrainActivation(Actor_4460* a);
void* cNPCInfoObject_dtor(void* t, short f);
}

static inline bool IsAlive_4460(Actor_4460* a) { return a->x2D && a->x2C && !a->x2E; }

extern "C" void cNetNPC_Deactivate(cNPC_4460* self)
{
    int t;
    Empty_4460 e;
    if (!self->done) {
        Actor_4460* a = self->actor;
        if (a && IsAlive_4460(a)) {
            a->SetActive(1);
            return;
        }
        cNPC_RemoveFromActiveList(a);
            std_list_imp_voidPtr_remove_if(cNPC_deadActiveNpcs, Pred_4460(e, &self));
        if (self->id) {
            Obj_4460* o = nGobjManager_LookupGOBJ_cObjectIdR(&self->id);
            if (o && o->magic == 0xBEBAAFDE) {
                Msg_4460 m;
                Actor_4460* act = self->actor;
                cMessage_ctor_cMessageNameR(&m, D_004A4A68);
                m.vtable = nMSGGAME_cGeneratorMessage_vtable;
                m.flag = 1;
                m.actor = act;
                QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
                m.vtable = nMSGGAME_cGeneratorMessageBase_vtable;
                cMessage_dtor(&m, 0);
            }
        } else if (self->IsLocal()) {
            cNPCInfoObject_ctor(&t);
            cNPCInfoObject_GetOwner_cObjectIdR(&t, (char*)self->actor + 0xC);
            if (self->net) cNetObjectMgr_RemoveFromTerrainActivation(self->actor);
            cNPCInfoObject_dtor(&t, -1);
        }
        self->done = 1;
    }
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_002D4460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4460 */

/* merge_units: begin cNetNPC_NoticeDeath */
#pragma push /* merge_units */
extern float cWeapon_SetAmmoNpcDeath(int arg);
extern int cAITarget_dtor(int arg);

int cNetNPC_NoticeDeath(Controller2D* self) {
    cWeapon_SetAmmoNpcDeath(self->owner->unk3524);
    return cAITarget_dtor(self->unk1AC);
}
static inline void merge_flush_cNetNPC_NoticeDeath(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetNPC_NoticeDeath */

/* merge_units: begin func_002D4680 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d);
#endif /* merge_units */

typedef struct A5_002D4680_M { char pad[0xC]; int c; } A5_002D4680_M;
typedef struct A5_002D4680 { char pad[0x30]; void* owner; char pad2[0x154 - 0x34]; float t; } A5_002D4680;
void cNetNPC_Sound(A5_002D4680* self, int v, A5_002D4680_M* m) { extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d); /* merge_units */
    if (self->t <= 0.0f) {
        cNetNPCMsgs_SendMessage(self->owner, 0x3B, 8, v, m->c, 0, 0);
        self->t = 2.0f;
    }
}
static inline void merge_flush_func_002D4680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4680 */

/* merge_units: begin func_002D46E0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct M_46E0 { __int128 q[4]; } M_46E0;
typedef struct N_46E0 { char pad[0x30]; char* p30; } N_46E0;
extern "C" void cMan_GetGunBarrelMatrix(M_46E0* out, void* p, unsigned char f);

extern "C" int cNetNPC_GetBulletDir(N_46E0* self, M_46E0* out, int flag)
{
    M_46E0 tmp; int r;
    __int128 qa; __int128 qb; M_46E0* s;
    /* asm { .set reorder } is an empty barrier that keeps the branchy bool (known trick) */
    { unsigned short f; if (flag) { f = 1; asm { .set reorder } } else f = 0; cMan_GetGunBarrelMatrix(&tmp, self->p30 + 0x60, f); }
    s = &tmp; r = 1;
    asm {
        .set noreorder
        lq qa, 0x0(s)
        lq qb, 0x10(s)
        sq qa, 0x0(out)
        lq qa, 0x20(s)
        sq qb, 0x10(out)
        lq qb, 0x30(s)
        sq qa, 0x20(out)
        sq qb, 0x30(out)
        .set reorder
    }
    return r;
}
static inline void merge_flush_func_002D46E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D46E0 */

/* merge_units: begin func_002D4760 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"

typedef struct Ctl_002D4760 { char pad[0x3524]; void* inv; } Ctl_002D4760;
typedef struct Self_002D4760 { char pad[0x30]; Ctl_002D4760* ctl; char pad2[0x1E0 - 0x34]; int* ref; } Self_002D4760;
typedef struct Obj_002D4760 { char pad[0xC]; int id; } Obj_002D4760;
struct Msg_002D4760 : CMsg { int a24; unsigned char a28; char p29[7]; };
struct Msg2 : Msg_002D4760 { int id; int m34; unsigned char m38; char p39[7]; V4 v; float f50; char p54[0xC]; };
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
extern char nMSGLIB_cCharActionMsg_mName[]; extern char nMSGLIB_cCharActionMsg_vtable[]; extern char nMSGLIB_cCharActionMsg_TargetInfo_vtable[];
extern "C" {
#if 0 /* merge_units */
Obj_002D4760* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#endif /* merge_units */
namespace mu_func_002D4760 { extern "C" Obj_002D4760* nGobjManager_LookupGOBJ_cObjectIdR(int*); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_002D4760::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int);
int cWeapon_GetClipAmmo(void*, int);
}
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded address registers */
static inline void V4_Copy_002D4760(V4* d, V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" int cNetNPC_WeaponShoot(Self_002D4760* self)
{
    if (self->ref) {
        int id = self->ref[2];
        Obj_002D4760* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        Msg2 msg;
        V4 z;
        Msg2* m = &msg;
        z.x = 0; z.y = 0; z.z = 0; z.w = 0;
        cMessage_ctor_cMessageNameR(m, nMSGLIB_cCharActionMsg_mName);
        m->vtable = nMSGLIB_cCharActionMsg_vtable;
        m->a24 = 0x3B;
        m->a28 = 0xB;
        m->vtable = nMSGLIB_cCharActionMsg_TargetInfo_vtable;
        m->id = *(o ? &o->id : &nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId);
        m->m34 = -1;
        m->m38 = 0;
        V4_Copy_002D4760(&m->v, &z);
        m->f50 = 0.0f;
        msg.kind = 1;
        QueueMessage_cMessageR_cSystemP_int_int(&msg, self->ctl, 0, 0);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    if (cWeapon_GetClipAmmo(self->ctl->inv, 6) == 0) {
        Msg_002D4760 msg;
        Msg_002D4760* m = &msg;
        cMessage_ctor_cMessageNameR(m, nMSGLIB_cCharActionMsg_mName);
        m->vtable = nMSGLIB_cCharActionMsg_vtable;
        m->a24 = 0x3C;
        m->a28 = 0;
        QueueMessage_cMessageR_cSystemP_int_int(m, self->ctl, 0, 0);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    return 1;
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_002D4760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4760 */

/* merge_units: begin func_002D48F0 */
#pragma push /* merge_units */
/* cNetNPC_AimFire: NPC attack driver: send the "aim at target point" action,
 * fire a burst shot while burst rounds and the shot timer allow, otherwise
 * start a new burst (3..10 rounds) after the burst delay; then send the
 * "track target" action with the target id. */
#pragma cplusplus on
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V4_002D48F0 {
    float x, y, z, w;
    V4_002D48F0() {}
    V4_002D48F0(const V4_002D48F0& o) { const V4_002D48F0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
} __attribute__((aligned(16)));
struct Ctl_002D48F0 { char p0[0xC]; unsigned short seed; };
struct Actor { char p0[0x3524]; void* inv; };
struct Self_002D48F0 { char p0[0x30]; Ctl_002D48F0* ctl; char p34[0x84 - 0x34]; float burstWait; float shotWait; float shotDelay; char p90[0x1EC - 0x90]; unsigned short burst; };
class Tgt_002D48F0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual V4_002D48F0 AimPoint(int bone);
    char p4[8]; int id;
};
struct MsgA : CMsg { int a24; unsigned char a28; char p29[7]; V4_002D48F0 v; };
struct MsgB : CMsg { int a24; unsigned char a28; char p29[3]; int id; };extern char nMSGLIB_cCharActionMsg_Vector_vtable[]; extern char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
extern "C" {
#if 0 /* merge_units */
Actor* cNPC_Human(Self_002D48F0*);
#endif /* merge_units */
namespace mu_func_002D48F0 { extern "C" Actor* cNPC_Human(Self_002D48F0*); } /* merge_units */
#define cNPC_Human mu_func_002D48F0::cNPC_Human /* merge_units */

int cWeapon_Ready(void*);
#if 0 /* merge_units */
int cNetNPC_WeaponShoot(Self_002D48F0*);
#endif /* merge_units */
namespace mu_func_002D48F0 { extern "C" int cNetNPC_WeaponShoot(Self_002D48F0*); } /* merge_units */
#define cNetNPC_WeaponShoot mu_func_002D48F0::cNetNPC_WeaponShoot /* merge_units */



void cNetNPC_AimFire(Self_002D48F0* s, Tgt_002D48F0* t);
}
/* GCC-style volatile lq/sq quad copy */
static inline void V4_Copy_002D48F0(V4_002D48F0* d, V4_002D48F0* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

void cNetNPC_AimFire(Self_002D48F0* s, Tgt_002D48F0* t)
{
    {
        V4_002D48F0 p = t->AimPoint(-1);
        MsgA m;
        MsgA* pm = &m;
        cMessage_ctor_cMessageNameR(pm, nMSGLIB_cCharActionMsg_mName);
        pm->vtable = nMSGLIB_cCharActionMsg_vtable;
        pm->a24 = 0x39;
        pm->a28 = 4;
        pm->vtable = nMSGLIB_cCharActionMsg_Vector_vtable;
        V4_Copy_002D48F0(&pm->v, &p);
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->ctl, 1, 0);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    if (s->burst > 0) {
        if (cWeapon_Ready(cNPC_Human(s)->inv) && s->shotWait <= 0.0f && cNetNPC_WeaponShoot(s)) {
            s->burst--;
            s->shotWait = s->shotDelay;
        }
    } else if (s->burstWait <= 0.0f) {
        s->burst = (s->ctl->seed & 7) + 3;
        s->burstWait = 4.0f * (0.2f + 0.01f * (float)(unsigned int)(s->ctl->seed & 0xF));
    }
    {
        MsgB m;
        MsgB* pm = &m;
        int* id = &t->id;
        cMessage_ctor_cMessageNameR(pm, nMSGLIB_cCharActionMsg_mName);
        pm->vtable = nMSGLIB_cCharActionMsg_vtable;
        pm->a24 = 0x3E;
        pm->a28 = 5;
        pm->vtable = nMSGLIB_cCharActionMsg_ObjectId_vtable;
        pm->id = *id;
        QueueMessage_cMessageR_cSystemP_int_int(pm, s->ctl, 1, 0);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
#undef cNPC_Human /* merge_units */
#undef cNetNPC_WeaponShoot /* merge_units */
static inline void merge_flush_func_002D48F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D48F0 */

/* merge_units: begin func_002D4B30 */
#pragma push /* merge_units */
/* cNetNPC::AimNoFire(cGOBJ& target): aim-only variant of cNetNPC_AimFire. With a manual aim
 * point in mTargetInfo, aim there (pushed 20 units along the view direction when the actor stands
 * within 3 units of it); otherwise aim at the target's aim point. Then send the "stop firing"
 * action. */
#pragma cplusplus on
/* the scale below is a GCC-style asm inline; MW leaves it out of line without this */
#pragma always_inline on
#include "alloc_guard.h"

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { w = d; x = a; y = b; z = c; }
    cVector(float a, float b, float c, int d) { x = a; y = b; z = c; w = d; }
    /* lq/sq quadword copy: 128-bit moves have no C equivalent */
    cVector(const cVector& o) { const cVector* ps = &o; cVector* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    /* lq/sq quadword copy */
    cVector& operator=(const cVector& o) { const cVector* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } return *this; }
    float LengthSq() const;
} __attribute__((aligned(16)));
struct cMatrix {
    cVector r[4];
    const cVector& Row(int i) const { const cVector* p = &r[i]; return *p; }
};
class cGOBJ {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual cVector GetAimPoint(int bone);       /* vtable +0xC0 */
    virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55();
    virtual cMatrix GetWorldMatrix();            /* vtable +0xE8 */
    virtual void v57(); virtual void v58();
    virtual cMatrix GetViewMatrix();             /* vtable +0xF4 */
};
struct cTargetInfo { unsigned char bManualAim; char pad1[0xF]; float X, Y, Z; };
struct cNetNPC {
    char pad0[0x30];
    cGOBJ* mGobj;                /* +0x30 (cGobjController) */
    char pad34[0x1E0 - 0x34];
    cTargetInfo* mTargetInfo;    /* +0x1E0 */
};
/* actor action messages, built as temporaries (their slots sit among the call temporaries) */
struct cAimActionMsg : CMsg {
    int action; unsigned char mode; char pad29[7]; cVector pos;
    cAimActionMsg(const cVector& p)
    {
        cAimActionMsg* pm = this;
        cMessage_ctor_cMessageNameR(pm, nMSGLIB_cCharActionMsg_mName);
        pm->vtable = nMSGLIB_cCharActionMsg_vtable;
        pm->action = 0x39;
        pm->mode = 4;
        pm->vtable = nMSGLIB_cCharActionMsg_Vector_vtable;
        pm->pos = p;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cAimActionMsg() { vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
};
struct cStopFireActionMsg : CMsg {
    int action; unsigned char mode; char pad29[3];
    cStopFireActionMsg()
    {
        cStopFireActionMsg* pm = this;
        cMessage_ctor_cMessageNameR(pm, nMSGLIB_cCharActionMsg_mName);
        pm->vtable = nMSGLIB_cCharActionMsg_vtable;
        pm->action = 0x3F;
        pm->mode = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cStopFireActionMsg() { vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
};
extern "C" {
void cNetNPC_AimNoFire(cNetNPC* self, cGOBJ* target);
}
static inline void Queue(const CMsg& m, cGOBJ* to, int a, int b) { QueueMessage_cMessageR_cSystemP_int_int((void*)&m, to, a, b); }

/* VU0 vector add (COP2) */
static inline void operator+=(cVector& a, const cVector& b)
{
    cVector* pd = &a; const cVector* pa = &a; const cVector* pb = &b;
    asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pd) }
}
/* VU0 x*x + y*y + z*z (COP2) */
static inline float SumSq(const cVector& v)
{
    const cVector* p = &v;
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
inline float cVector::LengthSq() const { return SumSq(*this); }
/* VU0 scale (COP2); scalar first so the constant is not loaded before the call that yields v */
static inline cVector operator*(float k, const cVector& v)
{
    cVector r; cVector* pr = &r; const cVector* pv = &v; int t;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder"
                     : "=&r"(t) : "r"(pr), "r"(pv), "f"(k) : "memory");
    return r;
}
static inline cVector MakePoint(const cTargetInfo* p) { cVector r(p->X, p->Y, p->Z, 1.0f); return r; }
static inline cVector ManualAimPoint(const cTargetInfo* p) { return MakePoint(p); }
/* manual aim point minus the world position; VU0 vsub (COP2) */
static inline cVector OffsetFrom(const cTargetInfo* p, const cMatrix& world)
{
    const cMatrix* pm = &world;
    cVector a(p->X, p->Y, p->Z, 1);
    cVector r;
    const cVector* pa = &a;
    cVector* pr = &r;
    const cVector* pb = &pm->Row(3);
    asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    return r;
}

void cNetNPC_AimNoFire(cNetNPC* self, cGOBJ* target)
{
    if (self->mTargetInfo->bManualAim) {
        cVector aimPos = ManualAimPoint(self->mTargetInfo);
        cVector toAim = OffsetFrom(self->mTargetInfo, self->mGobj->GetWorldMatrix());
        if (toAim.LengthSq() < 9.0f) {
            aimPos += 20.0f * self->mGobj->GetViewMatrix().Row(1);
        }
        Queue(cAimActionMsg(aimPos), self->mGobj, 1, 0);
        Queue(cStopFireActionMsg(), self->mGobj, 0, 0);
    } else {
        Queue(cAimActionMsg(target->GetAimPoint(-1)), self->mGobj, 1, 0);
        Queue(cStopFireActionMsg(), self->mGobj, 0, 0);
    }
}
static inline void merge_flush_func_002D4B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4B30 */

/* merge_units: begin func_002D4E70 */
#pragma push /* merge_units */
typedef struct Msg2D4E70 { CMSG_HEADER; int action; unsigned char on; char p29[7]; } Msg2D4E70;
typedef struct Sub2D4E70 { char p0[5]; unsigned char ready; } Sub2D4E70;
typedef struct Self2D4E70 { char p0[0x30]; void* queue; char p34[0x1E0 - 0x34]; int active; Sub2D4E70* sub; } Self2D4E70;
typedef struct Obj2D4E70 { char p0[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[0x4C - 0x2F]; int team; } Obj2D4E70;
extern int cNode_mSubclassId;
extern int cAimWeapon_GetFireWeapon(Sub2D4E70*);
#if 0 /* merge_units */
extern void cNetNPC_AimFire(Self2D4E70*, Obj2D4E70*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cNetNPC_AimNoFire(Self2D4E70*, Obj2D4E70*);
#endif /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int);
void cNetNPC_AimFireWeapon(Self2D4E70* s, Obj2D4E70* o)
{ extern void cNetNPC_AimFire(Self2D4E70*, Obj2D4E70*); extern void cNetNPC_AimNoFire(Self2D4E70*, Obj2D4E70*); /* merge_units */
    if (o) {
        int b = o->b2D != 0 && o->b2C != 0 && !(o->b2E != 0);
        if (b || o->team == cNode_mSubclassId) {
            if (s->active && s->sub && s->sub->ready) {
                if (cAimWeapon_GetFireWeapon(s->sub)) { cNetNPC_AimFire(s, o); return; }
                else { cNetNPC_AimNoFire(s, o); return; }
            }
        }
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.on = 0;
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        m.action = 0x3A;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
        m.on = 0;
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        m.action = 0x3F;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
static inline void merge_flush_func_002D4E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4E70 */

/* merge_units: begin func_002D4FF0 */
#pragma push /* merge_units */
typedef struct Obj2D4FF0 { char p0[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; } Obj2D4FF0;
typedef struct Ctl2D4FF0 { char p0[0x5C]; int x5C; } Ctl2D4FF0;
typedef struct Ev2D4FF0 { char p0[0x2C]; int id; int val; unsigned char flag; } Ev2D4FF0;
typedef struct Self2D4FF0 {
    char p0[0x30]; Obj2D4FF0* obj; char p34[0x1B0 - 0x34]; Ctl2D4FF0* ctl; char p1B4[0x1F0 - 0x1B4];
    char vec[0x1C]; int val; char p210[4]; unsigned char b0 : 1; unsigned char b1 : 1;
} Self2D4FF0;
extern int nMSGGAME_cPathMessage_name; extern int nMSGLIB_cCharEventMsg_mName; extern int nMSGGAME_cNetPathMsg_mName;
extern int* cMessage_Name(Ev2D4FF0*);
extern void cNPC_HandleMessage(Self2D4FF0*, Ev2D4FF0*);
#if 0 /* merge_units */
extern void cPathNavigator_Request_int_int_cVectorP(Ctl2D4FF0*, int, int, void*);
#endif /* merge_units */

extern void cPathNavigator_ForceDestination(Ctl2D4FF0*, void*, int);
extern void cNetPathMsg_GetDestination(Ev2D4FF0*, void*);
int cNetNPC_HandleMessage(Self2D4FF0* s, Ev2D4FF0* e)
{ extern void cPathNavigator_Request_int_int_cVectorP(Ctl2D4FF0*, int, int, void*); /* merge_units */
    int t = *cMessage_Name(e);
    if (t == nMSGGAME_cPathMessage_name || (t = *cMessage_Name(e), t == nMSGLIB_cCharEventMsg_mName)) {
        cNPC_HandleMessage(s, e);
    } else if (t = *cMessage_Name(e), t == nMSGGAME_cNetPathMsg_mName) {
        Obj2D4FF0* o;
        int b;
        s->val = e->val;
        if ((e->flag != 0) ^ 1) {
            cPathNavigator_Request_int_int_cVectorP(s->ctl, e->id, s->val, 0);
        } else {
            cNetPathMsg_GetDestination(e, s->vec);
            if (s->val >= 0) cPathNavigator_Request_int_int_cVectorP(s->ctl, e->id, s->val, s->vec);
            else cPathNavigator_ForceDestination(s->ctl, s->vec, s->ctl->x5C);
        }
        o = s->obj;
        b = o->b2D != 0 && o->b2C != 0 && !(o->b2E != 0);
        if (!b) s->b1 = 1;
    }
    return 1;
}
static inline void merge_flush_func_002D4FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D4FF0 */

/* merge_units: begin func_002D5160 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"
#include "cmessage.h"
#include "alloc_guard.h"
extern "C" char cNPC_deadActiveNpcs[], nMSGLIB_cMoveMsg_Template_1_mName[], nMSGLIB_cMoveMsg_Template_1_vtable[], nMSGGAME_cAIMessage_vtable[], nMSGGAME_cAIMessage_name[];
struct Obj {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void f60(int);
    VPAD32(d) VPAD4(e) virtual M4 Mtx();
    VPAD4(f) virtual unsigned char State();
    char p4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[9]; int x38;
};
struct PNode { char p0[0x60]; Obj* obj; };
struct Path { char p0[0x40]; float f40; char p44[0xC]; int x50; char p54[0xC]; unsigned char pb0 : 1; unsigned char pb1 : 1; unsigned char pb2 : 1; unsigned char hold : 1; };
struct Ref { char p0[8]; int id; signed char c; };
struct Flag { char p0[4]; unsigned char on; };
struct Slot { int a, b, id, c; };
struct Inv { Slot s[8]; char p80[4]; unsigned char cur; };
struct Tgt { char p0[0x3C]; float f3C; float ang; float px, py, pz; };
struct Rdy { char p0[0x2C8]; float f2C8; };
struct Ctl { char p0[0x30E0]; float f30E0; char p30E4[0x320C - 0x30E4]; int x320C; int x3210; char p3214[0x3310 - 0x3214]; Rdy* rdy; char p3314[0x3524 - 0x3314]; Inv* inv; char p3528[0x3584 - 0x3528]; Tgt* tgt; };
struct Self {
    VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int f44();
    VPAD4(e) VPAD2(f) virtual void f60(Obj*, int, signed char);
    char p4[0x2C]; Obj* obj; char p34[0x84 - 0x34]; float f84; float f88; char p8C[0xF4 - 0x8C]; int xF4;
    char pF8[0x150 - 0xF8]; unsigned short x150; char p152[6]; unsigned char b158; char p159[0x1B0 - 0x159]; Path* path;
    char p1B4[0x1E0 - 0x1B4]; Ref* ref; Flag* flag; PNode* node; char p1EC[2]; unsigned char b1EE; char p1EF[0x200 - 0x1EF];
    float f200; float f204; int x208; char p20C[8]; unsigned char bf0 : 1; unsigned char bf1 : 1; unsigned char bf2 : 1;
};
struct Msg : CMsg { unsigned char b24; char p25[0xB]; char data[0x40]; };
struct CV : V4 { CV(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; } };
struct FMsg : CMsg { unsigned char b24; char p25[3]; int x28;
    FMsg() { FMsg* f = this; cMessage_ctor_cMessageNameR(f, nMSGGAME_cAIMessage_name); f->vtable = nMSGGAME_cAIMessage_vtable; f->b24 = 2; f->x28 = -1; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FMsg() { vtable = nMSGGAME_cAIMessage_vtable; cMessage_dtor(this, 0); } };
extern "C" {

#if 0 /* merge_units */
Obj* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#endif /* merge_units */
char* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj *)nGobjManager_LookupGOBJ_cObjectIdR((unsigned short *)(a0))) /* merge_units */

#if 0 /* merge_units */
Ctl* cNPC_Human(Self*);
#endif /* merge_units */
void* cNPC_Human(...); /* merge_units */
#define cNPC_Human(a0) ((Ctl *)cNPC_Human((Self *)(a0))) /* merge_units */

}
namespace NetNpcFrameAim { extern "C" void cNetNPC_AimFireWeapon(Self*, Obj*); }
extern "C" {
float cVector_X_void(V4*);
float cVector_Y_void(V4*);
float cVector_Z_void(V4*);
void cMatrix_SetWithAxisAngle(M4*, float, float, float, float);
V4 cNode_GetLoc(PNode*);
int cMoveMsg_Template_1_HasDeltaPosition(Msg* m);
void* cMatrix_GetTranslation(void* obj);
void cVector_Copy_WSet0(V4* out, void* v);
void cVector_Copy_WSet1(V4* out, void* v);
void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, V4* v);
void cPathNavigator_ResolvePathAfterTeleport(Path*, int);
void cNPC_Follow_cMessageR(Self*, FMsg*);
M4* cMatrix_GetUnit();
int cPathNavigator_GetRelativePathPosition(Path*, int);
#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int);
#endif /* merge_units */
int cAIPathData_GetNode(int n); /* merge_units */
#define cAIPathData_GetNode(a0) ((PNode *)cAIPathData_GetNode((a0))) /* merge_units */

void cNetObjectMgr_TerrainActivation(Obj*);
#if 0 /* merge_units */
void cNPC_RemoveFromActiveList(Obj*);
#endif /* merge_units */
void cNPC_RemoveFromActiveList(void*); /* merge_units */
#define cNPC_RemoveFromActiveList(a0) (cNPC_RemoveFromActiveList((void *)(a0))) /* merge_units */

void std_list_cNPCPtr_push_back(void*, Self**);
int Npc_IsDeadRemovalAllowed(Self*);
void cNPC_UpdateMovement(Self*);
Word* cLListIterator_cNPCPtr_ctor_listR(Word* dst, Word* src);
void std_list_cNPCPtr_end(Iter* out, void* v);
Word* cLListIterator_cNPCPtr_ctor_cLListIteratorR(Word* dst, Word* src);
int opNe_cLListIteratorR_cLListIteratorR(Iter* a, Iter* b);
void cLList_cNPCPtr_End(Iter* out, void* v);
Iter* cLListIterator_cNPCPtr_opInc(Iter* it);
Self** cLListIterator_cNPCPtr_opMul(Iter* it);
Iter* cLListIterator_cNPCPtr_opAssign(Iter* dst, Iter* src);
void cLList_cNPCPtr_Begin(Iter* out, void* v);
Iter* cLListIterator_cNPCPtr_ctor_void(Iter* self);
}
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Sub(V4* d, V4* a, V4* b) {
    asm { lqc2 vf1, 0x0(a)
          lqc2 vf2, 0x0(b)
          vsub.xyzw vf1, vf1, vf2
          sqc2 vf1, 0x0(d) }
}
static inline int IsZero(V4* v) {
    int k, fl; unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
/* the sw stays in the asm: retail stores through a register len pointer (as in nPhysics_CalculateInitialVelocityForTrajectory.c) */
static inline void Normalize(float* len, V4* v) {
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%1); qmfc2.ni %0, $vf4; sw %0, 0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory");
}
static inline float Len(V4* a) {
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}
static inline const V4* Ad(const V4& v) { return &v; }
static inline const M4* AdM(const M4& v) { return &v; }
static inline void SetT(M4* m, const V4& v) { V4_Copy(&m->r[3], &v); }
static inline void SetTgtPos(Self* s, const V4& v) { Tgt* t2 = cNPC_Human(s)->tgt; t2->px = v.x; t2->py = v.y; t2->pz = v.z; }
inline V4& V4::operator-=(const V4& o) { V4* d = this; V4* a = this; Sub(d, a, (V4*)&o); return *this; }
static inline bool Idle(Obj* o) { return !(o->b2E != 0); }
static inline bool Active(Obj* o) { bool b = 0; bool a = 0; if (o->b2D && o->b2C) a = 1; if (a && Idle(o)) b = 1; return b; }
static inline bool Dying(Obj* o) { bool d; unsigned char s = o->State(); d = 1; if (s != 3 && s != 2) d = 0; return d; }
static inline int CurId(Inv* i) { return i->cur != 6 ? i->s[i->cur].id : -1; }
static inline bool Ready(Rdy* r) { return r->f2C8 >= 0.5f; }
static inline unsigned char HasReady(Ctl* c) { Rdy* r = c->rdy; if (r) return Ready(r); return 0; }
static inline bool NodeActive(PNode* n) { Obj* o = n->obj; bool r = 0; if (o) { unsigned char a = Active(o); if (a) r = 1; } return r; }



static inline void SetMtx(Msg* m, M4* mtx) { V4 a2; V4 b2; V4* v; if (cMoveMsg_Template_1_HasDeltaPosition(m)) { cVector_Copy_WSet0(&a2, cMatrix_GetTranslation(mtx)); v = &a2; } else { cVector_Copy_WSet1(&b2, cMatrix_GetTranslation(mtx)); v = &b2; } cMatrix_ctor_cMatrixR_cVectorR(m->data, mtx, v); }
static inline void SetPt(Msg* m, M4* id, V4* p) { V4 pt; cVector_Copy_WSet1(&pt, p); cMatrix_ctor_cMatrixR_cVectorR(m->data, id, &pt); }
static inline void MakeRot(M4* m, const V4& ax, float a) { cMatrix_SetWithAxisAngle(m, cVector_X_void((V4*)&ax), cVector_Y_void((V4*)&ax), cVector_Z_void((V4*)&ax), a); }
extern "C" void cNetNPC_NextFrame(Self* self, float dt)
{
    float len;
    Word x;
    int id;
    int id2;
    Word w4;
    Word y;
    Word w3;
    Iter it;
    Iter b;
    Iter end;
    Iter end2;
    V4 pos;
    V4 diff;
    M4 mtx;
    Msg msg;
    V4 p2;
    Msg msg2;
    V4 d;
    V4 pos3;
    V4 diff3;
    V4 p4;
    Msg msg4;
    bool done = 0;
    Obj* tgt = 0;
    if (self->ref && self->flag) {
        Obj* o;
        int c;
        id = self->ref->id;
        tgt = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        o = tgt;
        if (!self->flag->on || (tgt && !Active(tgt)) || Dying(self->obj)) o = 0;
        c = self->ref->c;
        self->f60(o, CurId(cNPC_Human(self)->inv), c);
    }
    if (!Dying(self->obj)) {
        if (cWeapon_Ready(cNPC_Human(self)->inv)) {
            if (self->f88 > 0.0f) self->f88 -= dt;
            if (self->f84 > 0.0f) self->f84 -= dt;
        }
        NetNpcFrameAim::cNetNPC_AimFireWeapon(self, tgt);
        if (cNPC_Human(self)->tgt) {
            Tgt* t;
            float base;
            Ctl* ctl;
            len = 0.0f;
            t = cNPC_Human(self)->tgt;
            pos.x = t->px;
            pos.y = t->py;
            pos.z = t->pz;
            V4_Copy(&diff, &pos);
            diff -= self->obj->Mtx().T();
            diff.w = 1.0f;
            if (!IsZero(&diff)) Normalize(&len, &diff);
            if (self->bf2) {
                if (self->node) {
                    float ang = cNPC_Human(self)->tgt->ang;
                    Msg* m;
                    MakeRot(&mtx, CV(0.0f, 0.0f, 1.0f), ang);
                    SetT(&mtx, cNode_GetLoc(self->node));
                    m = &msg;
                    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
                    m->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    m->b24 = 2;
                    SetMtx(m, &mtx);
                    msg.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg, self->obj, 1);
                    cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                    SetTgtPos(self, cNode_GetLoc(self->node));
                    self->b1EE = 0;
                    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    cMessage_dtor(&msg, 0);
                }
                self->bf2 = 0;
            } else if (self->bf0) {
                self->b1EE = 1;
                id2 = self->xF4;
                nGobjManager_LookupGOBJ_cObjectIdR(&id2);
                cNPC_Follow_cMessageR(self, (FMsg*)&(const FMsg&)FMsg());
            } else {
                self->b1EE = 0;
                if (len > 4.0f && cNPC_Human(self)->x320C != 0x10 && (self->obj->x38 == 0x80 || HasReady(cNPC_Human(self)))) {
                    Msg* m2;
                    Tgt* t3 = cNPC_Human(self)->tgt;
                    p2.x = t3->px;
                    p2.y = t3->py;
                    p2.z = t3->pz;
                    m2 = &msg2;
                    cMessage_ctor_cMessageNameR(m2, nMSGLIB_cMoveMsg_Template_1_mName);
                    m2->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    m2->b24 = 0;
                    SetPt(m2, cMatrix_GetUnit(), &p2);
                    msg2.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg2, self->obj, 1);
                    cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                    self->b1EE = 0;
                    msg2.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    cMessage_dtor(&msg2, 0);
                } else if (!self->path->hold) {
                    unsigned char r;
                    if ((r = cPathNavigator_GetRelativePathPosition(self->path, self->x208)) != 0) {
                        if (r == 3) {
                            self->b1EE = 2;
                        } else if (r == 2) {
                            self->b1EE = 1;
                        } else if (self->path->x50 >= 0) {
                            V4_Copy(&d, &pos);
                            d -= cNode_GetLoc(cAIPathData_GetNode(self->path->x50));
                            if (Len(&d) > self->path->f40) self->b1EE = 2;
                            else self->b1EE = 1;
                        }
                    }
                }
            }
            ctl = cNPC_Human(self);
            base = ctl->tgt ? ctl->tgt->f3C : ctl->f30E0;
            if (self->b1EE == 1) {
                if (self->f200 < base) self->f200 = base;
                self->f200 += 0.015f;
                if (self->f200 > 1.0f) self->f200 = 1.0f;
            } else if (self->b1EE == 2) {
                if (!(self->f200 < base)) self->f200 = base;
                self->f200 -= 0.015f;
                if (self->f200 < 0.0f) self->f200 = 0.0f;
            } else {
                self->f200 = base;
            }
            if (self->x150 == 0 && !((cNPC_Human(self)->x3210 >> 22) & 1)) {
                if (self->b158 == 0 && !(self->node && NodeActive(self->node))) {
                    if (self->f204 > 1.0f) {
                        self->obj->f60(1);
                        done = 1;
                        cNetObjectMgr_TerrainActivation(self->obj);
                    }
                    self->f204 += dt;
                } else {
                    self->f204 = 0.0f;
                }
            }
        }
    } else {
        if (!self->f44()) {
            cLListIterator_cNPCPtr_ctor_void(&it);
            cLList_cNPCPtr_Begin(&b, cNPC_deadActiveNpcs);
            cLListIterator_cNPCPtr_opAssign(&it, &b);
            while (cLList_cNPCPtr_End(&end, cNPC_deadActiveNpcs), opNe_cLListIteratorR_cLListIteratorR(&it, &end)) {
                if (*cLListIterator_cNPCPtr_opMul(&it) == self) break;
                cLListIterator_cNPCPtr_opInc(&it);
            }
            cLListIterator_cNPCPtr_ctor_cLListIteratorR(&w4, (Word*)&it);
            x.value = w4.value;
            std_list_cNPCPtr_end(&end2, cNPC_deadActiveNpcs);
            cLListIterator_cNPCPtr_ctor_listR(&w3, (Word*)&end2);
            y.value = w3.value;
            if (x.value == y.value) {
                cNPC_RemoveFromActiveList(self->obj);
                std_list_cNPCPtr_push_back(cNPC_deadActiveNpcs, &self);
            }
        } else if (cNPC_Human(self) && cNPC_Human(self)->tgt) {
            Tgt* t4 = cNPC_Human(self)->tgt;
            pos3.x = t4->px;
            pos3.y = t4->py;
            pos3.z = t4->pz;
            V4_Copy(&diff3, &pos3);
            diff3 -= self->obj->Mtx().T();
            diff3.w = 1.0f;
            if (Len(&diff3) > 4.0f && self->obj->x38 == 0x80 && !((cNPC_Human(self)->x3210 >> 22) & 1)) {
                Msg* m4;
                Tgt* t5 = cNPC_Human(self)->tgt;
                p4.x = t5->px;
                p4.y = t5->py;
                p4.z = t5->pz;
                m4 = &msg4;
                cMessage_ctor_cMessageNameR(m4, nMSGLIB_cMoveMsg_Template_1_mName);
                m4->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                m4->b24 = 0;
                SetPt(m4, cMatrix_GetUnit(), &p4);
                msg4.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg4, self->obj, 1);
                cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                self->b1EE = 0;
                msg4.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                cMessage_dtor(&msg4, 0);
            }
        }
        if (Npc_IsDeadRemovalAllowed(self)) {
            self->obj->f60(1);
            done = 1;
        }
    }
    if (!done) cNPC_UpdateMovement(self);
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cNPC_Human /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNPC_RemoveFromActiveList /* merge_units */
static inline void merge_flush_func_002D5160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5160 */

/* merge_units: begin func_002D5EA0 */
#pragma push /* merge_units */
typedef struct T2D5EA0 { char pad[0x30]; short h30; } T2D5EA0;
typedef struct W2D5EA0 { char pad[0x3584]; T2D5EA0* p3584; } W2D5EA0;
typedef struct S2D5EA0 { char pad[0x30]; W2D5EA0* x30; } S2D5EA0;
int cNetNPC_Team(S2D5EA0* s)
{
    if (s->x30)
        return s->x30->p3584 ? s->x30->p3584->h30 : 4;
    return 4;
}
static inline void merge_flush_func_002D5EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5EA0 */

/* merge_units: begin func_002D5EE0 */
#pragma push /* merge_units */
typedef struct C2D5EE0 { char pad[0x14]; unsigned char b14; } C2D5EE0;
typedef struct M2D5EE0 { char pad[0x30]; C2D5EE0* x30; } M2D5EE0;
typedef struct A2D5EE0 { char pad[0x58]; M2D5EE0* x58; } A2D5EE0;
typedef struct D2D5EE0 { char pad[0xC]; unsigned short hC; } D2D5EE0;
typedef struct S2D5EE0 { char pad[0x30]; D2D5EE0* x30; char pad34[0x150 - 0x34]; unsigned short id; } S2D5EE0;
typedef struct X2D5EE0 { char pad[0x30]; char x30[4]; } X2D5EE0;
typedef struct B2D5EE0 { char* p; int n; } B2D5EE0;
#if 0 /* merge_units */
extern A2D5EE0* cNPC_Human(S2D5EE0* s, X2D5EE0* x);
#endif /* merge_units */
#define cNPC_Human(a0, a1) ((A2D5EE0 *)cNPC_Human((S2D5EE0 *)(a0), (X2D5EE0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cNPC_RemoveFromActiveList(D2D5EE0* d);
#endif /* merge_units */
#define cNPC_RemoveFromActiveList(a0) (cNPC_RemoveFromActiveList((void *)(a0))) /* merge_units */

extern char* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id);
extern void cHuman_CreateGobjController(A2D5EE0* a, int n, B2D5EE0* b, int c);
extern void cNPC_Restore_cNetworkTransferNpcR(M2D5EE0* m, void* p);
void cNetNPC_ConvertToNpc(S2D5EE0* s, X2D5EE0* x)
{
    A2D5EE0* a = cNPC_Human(s, x);
    cNPC_RemoveFromActiveList(s->x30);
    if (s->id) {
        B2D5EE0 b;
        char* o = nGobjManager_LookupGOBJ_cObjectIdR(&s->id);
        b.n = s->x30->hC - 1;
        b.p = o + 0xC;
        cHuman_CreateGobjController(a, 2, &b, 0);
    } else {
        cHuman_CreateGobjController(a, 2, 0, 0);
    }
    {
        M2D5EE0* m = a->x58;
        m->x30->b14 = 1;
        cNPC_Restore_cNetworkTransferNpcR(m, x);
    }
}
#undef cNPC_Human /* merge_units */
#undef cNPC_RemoveFromActiveList /* merge_units */
static inline void merge_flush_func_002D5EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5EE0 */

/* merge_units: begin func_002D5FA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Npc2D5FA0 { VPAD16(a) VPAD1(b) virtual void Release(); char pad[0x14C]; int f150; char p154[5]; unsigned char b159; };
extern "C" {
extern char cNetNPC_vtable[];
void cNPC_dtor(Npc2D5FA0* p, int f);
void operator_delete(void* p);
}
extern "C" Npc2D5FA0* cNetNPC_dtor(Npc2D5FA0* self, short del)
{
    if (self) {
        *(void**)self = cNetNPC_vtable;
        if (!self->b159) {
            self->f150 = -1;
            self->Release();
        }
        cNPC_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_002D5FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5FA0 */

/* merge_units: begin func_002D6030 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Path2D6030 { char pad[0x4C]; volatile int f4C; int f50; int f54; };
struct Bits141 { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 1; unsigned char b6 : 1; unsigned char b7 : 1; };
struct Npc2D6030 {
    VPAD32(a) virtual unsigned char IsActive(); VPAD32(b) VPAD16(c) VPAD4(d) VPAD2(e) virtual int Slot87();
    char p4[0x10]; unsigned char f14; char p15[0x43]; Npc2D6030* f58; char p5C[0x3C]; float f98;
    char p9C[0xA5]; Bits141 f141; char p142[0xE]; int f150; char p154[0x5C]; Path2D6030* f1B0;
};
struct Owner2D6030 { char p0[0x14]; unsigned char f14; char p15[0x43]; Npc2D6030* f58; char p5C[0x34EC]; int f3548; char p354C[0x38]; char* f3584; };
struct Self2D6030 {
    void* vt; char p4[0x10]; unsigned char f14; char p15[0x83]; float f98; char p9C[0xA5]; Bits141 f141; char p142[0xE]; int f150;
    char p154[0x8C]; int f1E0; char* f1E4; int f1E8; short f1EC; char p1EE[0x12]; int f200; char p204[4]; int f208; char p20C[4]; int f210; Bits141 f214;
};
extern "C" {
void cNPC_ctor_cGOBJP(Self2D6030* self, Owner2D6030* owner);
int cAIPathData_GetNode(int n);
}
static inline int PathNode(Path2D6030* p) { int n = p->f4C; return n >= 0 ? n : p->f54; }
static inline void ResetFlags(Self2D6030* self, bool v) {
    self->f14 = 0;
    self->f214.b0 = v;
    self->f200 = 0;
    self->f214.b1 = v;
    self->f214.b2 = v;
}
extern "C" Self2D6030* cNetNPC_ctor(Self2D6030* self, int id, Owner2D6030* owner)
{
    cNPC_ctor_cGOBJP(self, owner);
    self->vt = cNetNPC_vtable;
    self->f1E0 = id;
    self->f1E4 = 0;
    self->f1E8 = 0;
    self->f1EC = 0;
    if (owner) {
        if (owner->f3584) {
            if (!self->f1E0) self->f1E0 = (int)owner->f3584;
            char* q = owner->f3584; if (q) q += 0x1C; self->f1E4 = q;
        }
        owner->f14 = 0;
        int node = owner->f3548;
        if (owner->f58 && owner->f58->IsActive() == 1) {
            Npc2D6030* o = owner->f58;
            float f = o->f98; self->f141.b7 = o->f141.b7;
            self->f98 = f;
            self->f210 = 0;
            Path2D6030* p = o->f1B0;
            if (PathNode(p) >= 0) {
                node = PathNode(p);
            } else if (p->f50 >= 0) {
                node = p->f50;
                self->f210 = cAIPathData_GetNode(node);
            }
            self->f150 = o->f150;
            self->f141.b2 = o->Slot87();
        }
        if (node >= 0) self->f1E8 = cAIPathData_GetNode(node);
        self->f208 = node;
    } else {
        self->f208 = -1;
    }
    ResetFlags(self, false);
    return self;
}
static inline void merge_flush_func_002D6030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D6030 */

/* merge_units: begin func_002D6250 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char cNetNPCMsgs_vtable[];
}
union V4_E100 { struct { float x, y, z, w; } f; struct { char c[16]; } s; };
union V2_6250 { struct { float x, y; } f; struct { char c[8]; } s; };
struct Msg2530 { void* vtable; int a, b, c, d, e, f, g; char h; char p1[3]; V4_E100 v; V2_6250 w; };
extern "C" Msg2530* cNetNPCMsgs_Clone(Msg2530* src)
{
    Msg2530* p;
    {
        AllocGuard guard;
        p = (Msg2530*)cMemMan_Allocate(0, 0x3C, "NetNPCMsgs.hh", 0x26);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
        p->f = src->f;
        p->g = src->g;
        p->h = src->h;
        p->vtable = cNetNPCMsgs_vtable;
        p->v = src->v;
        p->w = src->w;
    }
    return p;
}
static inline void merge_flush_func_002D6250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D6250 */
