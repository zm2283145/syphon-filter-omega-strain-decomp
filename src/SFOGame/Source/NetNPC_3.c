/*
 * SFOGame/Source/NetNPC: 30 files, 002D3900-002D4680
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D3900 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj2D3 { char pad[0x30]; void* owner; } Obj2D3;

extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern void cNPC_RequestAction(Obj2D3* self, int a, int b);
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d);
#endif /* merge_units */
void cNetNPCMsgs_SendMessage(void* ent, int id, int size, int a, int b, int c, int d); /* merge_units */


/* Applies the change locally (unless suppressed by the global flags) and broadcasts it. */
void cNetNPC_RequestAction(Obj2D3* self, int a, int b)
{ extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d); /* merge_units */
    if (g_IsMultiplayer ? D_005721C0 : 1)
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
    if (g_IsMultiplayer ? D_005721C0 : 1) {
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
extern void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void* cNetNPC_GetTargetGobj(Obj3FB0* o)
{
    Ref3FB0* r = o->target;
    void* res = 0;
    if (r) {
        int id = r->id;
        res = nGobjManager_LookupGOBJ_cObjectIdR(&id);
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
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct M4 { V4 r[4]; } M4;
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
extern char g_NpcDeadList[], g_TeleportMsgClass[], D_004D9360[];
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
                std_list_cNPCPtr_push_back(g_NpcDeadList, &self);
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
                cMessage_ctor_cMessageNameR(m, g_TeleportMsgClass);
                m->vtable = D_004D9360;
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
                msg.vtable = D_004D9360;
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
extern char D_004DB600[];
extern char D_004DB660[];
extern char g_NpcDeadList[];
void cNPC_RemoveFromActiveList(Actor_4460* a);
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
            std_list_imp_voidPtr_remove_if(g_NpcDeadList, Pred_4460(e, &self));
        if (self->id) {
            Obj_4460* o = nGobjManager_LookupGOBJ_cObjectIdR(&self->id);
            if (o && o->magic == 0xBEBAAFDE) {
                Msg_4460 m;
                Actor_4460* act = self->actor;
                cMessage_ctor_cMessageNameR(&m, D_004A4A68);
                m.vtable = D_004DB600;
                m.flag = 1;
                m.actor = act;
                QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
                m.vtable = D_004DB660;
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
extern int g_NoneWord;
extern char g_ActorActionMsgClass[]; extern char D_004E0840[]; extern char D_004E0200[];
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
        cMessage_ctor_cMessageNameR(m, g_ActorActionMsgClass);
        m->vtable = D_004E0840;
        m->a24 = 0x3B;
        m->a28 = 0xB;
        m->vtable = D_004E0200;
        m->id = *(o ? &o->id : &g_NoneWord);
        m->m34 = -1;
        m->m38 = 0;
        V4_Copy_002D4760(&m->v, &z);
        m->f50 = 0.0f;
        msg.kind = 1;
        QueueMessage_cMessageR_cSystemP_int_int(&msg, self->ctl, 0, 0);
        msg.vtable = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    if (cWeapon_GetClipAmmo(self->ctl->inv, 6) == 0) {
        Msg_002D4760 msg;
        Msg_002D4760* m = &msg;
        cMessage_ctor_cMessageNameR(m, g_ActorActionMsgClass);
        m->vtable = D_004E0840;
        m->a24 = 0x3C;
        m->a28 = 0;
        QueueMessage_cMessageR_cSystemP_int_int(m, self->ctl, 0, 0);
        msg.vtable = D_004E0840;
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
struct MsgB : CMsg { int a24; unsigned char a28; char p29[3]; int id; };extern char D_004E0140[]; extern char D_004E01A0[];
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
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->a24 = 0x39;
        pm->a28 = 4;
        pm->vtable = D_004E0140;
        V4_Copy_002D48F0(&pm->v, &p);
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->ctl, 1, 0);
        m.vtable = D_004E0840;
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
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->a24 = 0x3E;
        pm->a28 = 5;
        pm->vtable = D_004E01A0;
        pm->id = *id;
        QueueMessage_cMessageR_cSystemP_int_int(pm, s->ctl, 1, 0);
        m.vtable = D_004E0840;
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
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->action = 0x39;
        pm->mode = 4;
        pm->vtable = D_004E0140;
        pm->pos = p;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cAimActionMsg() { vtable = D_004E0840; cMessage_dtor(this, 0); }
};
struct cStopFireActionMsg : CMsg {
    int action; unsigned char mode; char pad29[3];
    cStopFireActionMsg()
    {
        cStopFireActionMsg* pm = this;
        cMessage_ctor_cMessageNameR(pm, g_ActorActionMsgClass);
        pm->vtable = D_004E0840;
        pm->action = 0x3F;
        pm->mode = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cStopFireActionMsg() { vtable = D_004E0840; cMessage_dtor(this, 0); }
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
extern int D_004EA770;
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
        if (b || o->team == D_004EA770) {
            if (s->active && s->sub && s->sub->ready) {
                if (cAimWeapon_GetFireWeapon(s->sub)) { cNetNPC_AimFire(s, o); return; }
                else { cNetNPC_AimNoFire(s, o); return; }
            }
        }
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.on = 0;
        m.vtable = D_004E0840;
        m.action = 0x3A;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = D_004E0840;
        cMessage_dtor(&m, 0);
    }
    {
        Msg2D4E70 m;
        cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
        m.on = 0;
        m.vtable = D_004E0840;
        m.action = 0x3F;
        QueueMessage_cMessageR_cSystemP_int_int(&m, s->queue, 0, 0);
        m.vtable = D_004E0840;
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
extern int D_004ED9B8; extern int g_CasEventMsgClass; extern int D_0051F0C0;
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
    if (t == D_004ED9B8 || (t = *cMessage_Name(e), t == g_CasEventMsgClass)) {
        cNPC_HandleMessage(s, e);
    } else if (t = *cMessage_Name(e), t == D_0051F0C0) {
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
