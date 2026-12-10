/*
 * SFOGame/Source/npc: 14 files, 00153150-00154650
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00153150 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"
/* cNPC_CarryBody: carry-body mode message handler: walk to the body,
 * pick it up (route to its region node or path to its head), then carry it
 * away; announces pick-up/put-down to the owner. */
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(const V& o) { V* d = this; Q16(d, &o); } } __attribute__((aligned(16)));
struct M { V r0, r1, r2, r3; M() {} V& T() { return r3; } };
struct Route { char pad[0x5C]; int node; };
struct Region { char pad[0x78]; int node; };
struct Ctl {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int Seen();
    virtual int IsA();
    virtual int IsB();
    VPAD32(d) VPAD32(e) VPAD8(f) VPAD2(g) VPAD1(h)
    virtual Region* GetRegion();
    char pad4[0x1B0 - 4];
    Route* route;
};
struct Obj {
    VPAD32(a) VPAD32(b)
    virtual unsigned char Life();
    char pad4[0x58 - 4];
    Ctl* ctrl;
};
struct Ai {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d)
    virtual void Release();
    VPAD16(e) VPAD8(f) VPAD1(g)
    virtual float Delay(int a);
    char pad4[0x30 - 4];
    void* owner;
    char pad34[0x60 - 0x34];
    float delay;
    int timer;
    char pad68[0xE8 - 0x68];
    int state;
    int carryState;
    int region;
    int bodyId;
    char padF8[0x141 - 0xF8];
    unsigned char b141 : 6, flag6 : 1, b141_7 : 1;
    char pad142[0x1B0 - 0x142];
    void* path;
};
/* kind is read as a signed byte and compared as (unsigned char): with the quad-copy asm in this
   function MW keeps retail's lb + andi 0xff instead of narrowing to lbu */
struct Msg { char pad[0x24]; signed char kind; };
extern "C" {
extern int D_004EE550;
extern int D_004ED9B8;
extern int g_NpcRegionTable[];
extern signed char g_HeadNodeCode;
extern char g_ActorActionMsgClass[];
extern char D_004E0840[], D_004E01A0[];
int* cMessage_Name(void* ev);
unsigned char cPathNavigator_Request_int(void* path, int node);
#if 0 /* merge_units */
unsigned char cPathNavigator_Request_cVectorR_int(void* path, V* pos, int region);
#endif /* merge_units */
unsigned char cPathNavigator_Request_cVectorR_int(void*, void*, int); /* merge_units */
namespace mu_func_00153150 { extern "C" unsigned char cPathNavigator_Request_cVectorR_int(void* path, V* pos, int region); } /* merge_units */
#define cPathNavigator_Request_cVectorR_int mu_func_00153150::cPathNavigator_Request_cVectorR_int /* merge_units */


#if 0 /* merge_units */
Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
namespace mu_func_00153150 { extern "C" Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00153150::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


#if 0 /* merge_units */
int cGOBJ_Team(Obj* o);
#endif /* merge_units */
int cGOBJ_Team(void*); /* merge_units */
namespace mu_func_00153150 { extern "C" int cGOBJ_Team(Obj* o); } /* merge_units */
#define cGOBJ_Team mu_func_00153150::cGOBJ_Team /* merge_units */


void* cSKM_GOBJ_GetSkeleton_void(Obj* o);
M cSkeleton_GetBoneToWorldMatrix(void* skel, signed char code);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);
unsigned char cNPC_CarryBody(Ai* self, Msg* msg);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct MsgI : MsgB {
    int id; unsigned char sub; char pad29[3];
    MsgI(int i, unsigned char s) : MsgB(g_ActorActionMsgClass) { vtable = D_004E0840; id = i; sub = s; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgI() { vtable = D_004E0840; }
};
struct MsgVal : MsgI {
    int val;
    MsgVal(int i, const volatile int& v) : MsgI(i, 5) { vtable = D_004E01A0; val = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgVal() {}
};

unsigned char cNPC_CarryBody(Ai* self0, Msg* msg0)
{
    bool release; Ai* self = self0; Msg* msg = msg0; int type; unsigned char handled;
    handled = 0;
    release = false;
    type = *cMessage_Name(msg);
    if (type == D_004EE550) {
        if ((unsigned char)msg->kind == 3) {
            if (self->carryState == 1) {
                self->carryState = 2;
                handled = cPathNavigator_Request_int(self->path, self->region);
                self->state = -1;
            } else {
                int id = self->bodyId;
                Obj* body = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                if (body) {
                    self->state = 3;
                    handled = 1;
                    if (body->Life() == 3) {
                        int region = -1;
                        int node = region;
                        bool seen = false;
                        if (body->ctrl && body->ctrl->Seen())
                            seen = true;
                        if (seen) {
                            region = g_NpcRegionTable[cGOBJ_Team(body)];
                        } else if (body->ctrl->IsA() || body->ctrl->IsB()) {
                            Ctl* c = body->ctrl;
                            region = c->route->node;
                            Region* r = c->GetRegion();
                            if (r)
                                node = r->node;
                        }
                        V head = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(body), g_HeadNodeCode).T();
                        self->carryState = 0;
                        if (node >= 0)
                            cPathNavigator_Request_int(self->path, node);
                        else
                            handled = cPathNavigator_Request_cVectorR_int(self->path, &head, region);
                        self->state = -1;
                    }
                }
            }
            release = !handled;
        } else if ((unsigned char)msg->kind == 0) {
            self->state = 3;
            self->carryState = -1;
            float d = self->Delay(1);
            if (self->timer < 11) {
                self->delay = d;
                self->timer = 10;
                self->flag6 = 0;
            }
            handled = 1;
        } else if ((unsigned char)msg->kind == 1) {
            if (self->timer < 11)
                self->timer = 10;
            handled = 1;
        }
    } else {
      type = *cMessage_Name(msg);
      if (type == D_004ED9B8) {
        if ((unsigned char)msg->kind == 6) {
            if (self->carryState == 0) {
                self->carryState = 1;
                self->state = 1;
                volatile int id = self->bodyId; /* stack copy, as in retail */
                MsgVal m(43, id);
                m.kind = 1; QueueMessage_cMessageR_cSystemP_int(&m, self->owner, 0);
            } else if (self->carryState == 2) {
                volatile int id = self->bodyId; /* stack copy, as in retail */
                MsgVal m(44, id);
                m.kind = 1; QueueMessage_cMessageR_cSystemP_int(&m, self->owner, 0);
                self->Release();
            }
        } else if ((unsigned char)msg->kind == 1 || (unsigned char)msg->kind == 3) {
            if (self->carryState == 0 || self->carryState == 2)
                release = true;
        }
      }
    }
    if (release)
        self->Release();
    return handled;
}
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cGOBJ_Team /* merge_units */
static inline void merge_flush_func_00153150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00153150 */

/* merge_units: begin func_001535D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

/* vtable slot 0x15 (shared stub): returns 0. */
int cGobjController_IsNetNPC(void) {
    return 0;
}
static inline void merge_flush_func_001535D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001535D0 */

/* merge_units: begin func_001535E0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNPC_AvoidGrenade: grenade-evasion mode message handler: on a
 * route-request event of kind 3 drop the mode unless the thrower is still
 * active, on kind 0 search a node away from the grenade and raise the alert
 * level, on kind 1 just raise it. Types as in cNPC_MoveToAttackFromCoverNode. */
struct V4 {
    __int128 q;
    V4() {}
};
struct Mat { V4 r[4]; Mat() {} };
class GObj {
public:
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) virtual void v58();
    virtual Mat GetMatrix();
};
class Thing {
public:
    VPAD32(a) VPAD8(b) VPAD4(c) virtual void v44();
    virtual V4 GetPos();
    char p4[0x2C - 4];
    unsigned char b2C; unsigned char b2D; unsigned char b2E;
};
struct Msg_35E0 { char pad[0x24]; signed char kind; };
class Npc_35E0 {
public:
    VPAD32(a) VPAD16(b) VPAD16(c) VPAD16(d)
    virtual float Alert(int level);
    char p4[0x30 - 4]; GObj* obj; char p34[0x44 - 0x34]; char brain[0x4C - 0x44]; int x4C;
    char p50[0x60 - 0x50]; float alertTime; int alertLevel; char p68[0xE8 - 0x68]; int xE8; char pEC[0xF4 - 0xEC];
    int threat; char pF8[0x13F - 0xF8]; unsigned char x13F; char p140;
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 1; unsigned char b6 : 1; unsigned char b7 : 1;
    char p142[0x1B0 - 0x142]; int region;
};
extern "C" {
extern char g_Game[];
extern char g_NpcRouteMgr[];
#if 0 /* merge_units */
Thing* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_001535E0 { extern "C" Thing* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_001535E0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */



void* cSystemContainer_GetSystem(void* a, void* b);
#if 0 /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id);
#endif /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void* svc, int id); /* merge_units */
namespace mu_func_001535E0 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id); } /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_001535E0::cPathSystem_IsRequestBeingProcessed /* merge_units */

int cPathNavigator_GetGroupIndexForPatrolPath(int r);
#if 0 /* merge_units */
unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m);
#endif /* merge_units */
unsigned char cPathSystem_RequestNodeIndexFromGroup(float, void*, void*, void*, void*, void*, int, int, int, long); /* merge_units */
namespace mu_func_001535E0 { extern "C" unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m); } /* merge_units */
#define cPathSystem_RequestNodeIndexFromGroup mu_func_001535E0::cPathSystem_RequestNodeIndexFromGroup /* merge_units */

void cNodePickerParameters_ctor_float_float_bool(float a, float b, void* out, int k);
void cStateMachine_ChangeState(void* brain, int event, int arg);
unsigned char cNPC_AvoidGrenade(Npc_35E0* self, Msg_35E0* msg);
}
/* volatile quad copy (lq/sq); retail keeps the address registers unfolded */
static inline void QCopy(V4* d, const V4* s) { __int128 x; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(x) : "r"(d), "r"(s) : "memory"); }
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(Thing* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }

extern "C" unsigned char cNPC_AvoidGrenade(Npc_35E0* self, Msg_35E0* msg)
{
    unsigned char handled = 0;
    int type = *cMessage_Name(msg);
    if (type == D_004EE550) {
        if ((unsigned char)msg->kind == 3) {
            int id = self->threat;
            Thing* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
            if (!o || !Ready(o)) {
                self->x4C = 0;
                cStateMachine_ChangeState(self->brain, 1, 0);
            }
            self->xE8 = 4;
        } else if ((unsigned char)msg->kind == 0) {
            int id = self->threat;
            Thing* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
            if (o) {
                char e0[0xC];
                V4 gp = o->GetPos();
                V4 pos;
                V4 tgt;
                void* svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
                if (!cPathSystem_IsRequestBeingProcessed(svc, self->obj)) {
                    GObj* ob;
                    cNodePickerParameters_ctor_float_float_bool(0.0f, -10000.0f, e0, 0);
                    /* m.r[3] read as a 128-bit lq (no C spelling), stored through a C quad store */
                    { Mat m = self->obj->GetMatrix(); V4* d = &pos; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } *(__int128*)d = x; }
                    QCopy(&tgt, &gp);
                    ob = self->obj;
                    cPathSystem_RequestNodeIndexFromGroup(10000.0f, svc, ob, e0, &pos, &tgt, cPathNavigator_GetGroupIndexForPatrolPath(self->region), 6, 2, -1);
                    self->x13F = 2;
                }
            }
            {
                float t = self->Alert(3);
                if (self->alertLevel < 11) {
                    self->alertTime = t;
                    self->alertLevel = 10;
                    self->b6 = 0;
                }
            }
            self->xE8 = 4;
            handled = 1;
        } else if ((unsigned char)msg->kind == 1) {
            if (self->alertLevel < 11)
                self->alertLevel = 10;
            handled = 1;
        }
    }
    return handled;
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
#undef cPathSystem_RequestNodeIndexFromGroup /* merge_units */
static inline void merge_flush_func_001535E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001535E0 */

/* merge_units: begin func_00153860 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off

struct Ret_00153860 { int w[4]; Ret_00153860() {} };
struct VObj_00153860 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual Ret_00153860 Get(); /* +0xE4 */
};

extern "C" Ret_00153860 cGOBJ_GetLosPosition(VObj_00153860* obj)
{
    return obj->Get();
}
static inline void merge_flush_func_00153860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00153860 */

/* merge_units: begin func_00153870 */
#pragma push /* merge_units */
static inline void ScaleV(void* rp, const void* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
/* score 39 (w5) */
#pragma cplusplus on
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
__declspec(weak) __declspec(DROPDTOR) float k6_ctx(unsigned long a) { return (float)a; }
#include "alloc_guard.h"
#pragma inline_depth(8)
extern "C" double SoftFloat_FloatToDouble(float);
struct V_00153870 {
    float x, y, z, w;
    V_00153870() {}
    V_00153870(const V_00153870& v, float ww) { V_00153870* t = this; const V_00153870* s = &v; *t = *s; w = ww; }
    V_00153870(int, const V_00153870& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); *(__int128*)this = t; }
    V_00153870(short, const V_00153870& o) { __int128* d; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); d = (__int128*)this; *d = t; }
    V_00153870(const V_00153870& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    V_00153870& operator=(const V_00153870& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    static void VU0Subtract(V_00153870& vecOut, const V_00153870& vecIn0, const V_00153870& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_00153870 operator-(const V_00153870& vector) const { V_00153870 result; VU0Subtract(result, *this, vector); return result; }
    static void VU0Add(V_00153870& vecOut, const V_00153870& vecIn0, const V_00153870& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_00153870 operator+(const V_00153870& vector) const { V_00153870 result; VU0Add(result, *this, vector); return result; }
    V_00153870 operator*(float k) const { V_00153870 r; ScaleV(&r, this, k); return r; }
    V_00153870& operator+=(const V_00153870& o) { V_00153870* d = this; V_00153870* a = this; const V_00153870* b = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(d) : "memory"); return *this; }
    int IsZero() const {
        int m, f, r = 0;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori m, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne m, f, done
            nop
            ori r, zero, 1
        done:
            .set reorder
        }
        return (unsigned char)r;
    }
    void Normalize(float* out) {
        int t; V_00153870* p; float* o; o = out; p = this;
        asm {
            lqc2 vf1, 0x0(p)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            vdiv Q, vf0w, vf4x
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(p)
            qmfc2.ni t, vf4
            sw t, 0x0(o)
        }
    }
    float Length() const {
        float r; int t;
        asm { mtc1 $zero, r }
        asm {
            lqc2 vf1, 0x0(this)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, r
        }
        return r;
    }
} __attribute__((aligned(16)));
struct Mtx { V_00153870 r0, r1, r2, t; V_00153870& T() { return t; } V_00153870& R1() { return r1; } };
static inline void XformAsm(void* p, const void* mp)
{
    asm {
        lqc2 vf8, 0x0(p)
        lqc2 vf4, 0x0(mp)
        lqc2 vf5, 0x10(mp)
        lqc2 vf6, 0x20(mp)
        lqc2 vf7, 0x30(mp)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(p)
    }
}
static inline V_00153870 Xform(const Mtx& m, const V_00153870& v)
{
    V_00153870 r = v;
    V_00153870* p = &r;
    XformAsm(p, &m);
    return *p;
}
static inline float Dot(const V_00153870* a, const V_00153870* b) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $zero, 0x6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a), "r"(b) : "memory"); return r; }

struct OId { int v; OId(int i) { v = i; } int* ptr() { return &v; } };
struct Area { char pad[0x30]; V_00153870 pos; V_00153870& Pos() { return pos; } };
struct RouteBits { unsigned long long b0 : 1; unsigned long long b1 : 1; unsigned long long b2 : 1; unsigned long long b3 : 1; };
struct PathBuf {
    char d[0x30];

    static void* operator new(unsigned int sz, int line);
};
struct Route_00153870 {
    char pad0[0x4C];
    int f4C;
    char pad50[4];
    int f54;
    char pad58[4];
    int f5C;
    RouteBits bits60;
    char pad68[0x74 - 0x68];
    PathBuf* f74;
    int f78;
};
struct Ctl_00153870 {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsPlayer();
    virtual int IsAi();
    VPAD4(d) VPAD2(e)
    virtual V_00153870* GetVel();
    char pad4[0x1B0 - 4];
    Route_00153870* route;
};
#if 0 /* merge_units */
extern "C" int g_HumanActorClassKey[];
#endif /* merge_units */
extern char g_HumanActorClassKey []; /* merge_units */
#define g_HumanActorClassKey ((int*)&g_HumanActorClassKey) /* merge_units */

struct Speed { char pad[0x3C]; float f3C; };
struct Act {
    VPAD32(a) VPAD16(b) VPAD8(c)
    virtual Area GetArea();
    VPAD2(d)
    virtual Mtx GetMtx();
    char pad4[0x10];
    unsigned char b14;
    char pad15[0x2C - 0x15];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x4C - 0x2F];
    int type;
    char pad50[0x58 - 0x50];
    Ctl_00153870* ctl;
    char pad5C[0x30E0 - 0x5C];
    float f30E0;
    char pad30E4[0x3584 - 0x30E4];
    Speed* f3584;
    float GetSpeed() { return f3584 ? f3584->f3C : f30E0; }
    bool Engaged() { bool r = false; if (b2D && b2C) r = true; return r; }
    bool Clear() { return !b2E; }
    bool IsMan() { int* p = g_HumanActorClassKey; int t = p[0]; return type == t; }
};
struct Bits141 { unsigned char lo : 6; unsigned char b6 : 1; unsigned char b7 : 1; };
struct Self {
    VPAD32(a) VPAD16(b) VPAD4(c)
    virtual float GetCurSpeed();
    VPAD1(d)
    virtual void Lost();
    VPAD4(e) VPAD2(f)
    virtual void Stop(int a, float x, float y);
    VPAD16(g) VPAD2(h)
    virtual float GetF(int a);
    char pad4[0x2C];
    Act* obj;
    char pad34[0x60 - 0x34];
    float f60;
    int f64;
    char pad68[0xE8 - 0x68];
    int fE8;
    int fEC;
    int fF0;
    int fF4;
    char padF8[8];
    V_00153870 f100;
    char pad110[0x13C - 0x110];
    unsigned char b13C;
    char pad13D[4];
    Bits141 bits141;
    char pad142[0x1B0 - 0x142];
    Route_00153870* route;
    void SetSpeed(float f) { if (f64 < 51) { f60 = f; f64 = 50; bits141.b6 = 0; } }
};
struct Ev { char pad[0x24]; char kind; };
extern "C" {
extern char D_0049C080[];
extern char g_TargetVisMgr[];
#if 0 /* merge_units */
int* cMessage_Name(Ev* ev);
#endif /* merge_units */
namespace mu_func_00153870 { extern "C" int* cMessage_Name(Ev* ev); } /* merge_units */
#define cMessage_Name mu_func_00153870::cMessage_Name /* merge_units */


#if 0 /* merge_units */
Act* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00153870 { extern "C" Act* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00153870::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


#if 0 /* merge_units */
int cGOBJ_Team(Act* a);
#endif /* merge_units */
namespace mu_func_00153870 { extern "C" int cGOBJ_Team(Act* a); } /* merge_units */
#define cGOBJ_Team mu_func_00153870::cGOBJ_Team /* merge_units */


#if 0 /* merge_units */
int cAIPathData_GetGroupIndex(const V_00153870& v, int z);
#endif /* merge_units */
int cAIPathData_GetGroupIndex(void* v, int z); /* merge_units */
namespace mu_func_00153870 { extern "C" int cAIPathData_GetGroupIndex(const V_00153870& v, int z); } /* merge_units */
#define cAIPathData_GetGroupIndex mu_func_00153870::cAIPathData_GetGroupIndex /* merge_units */

void cNetNPCMsgs_SendMessage(Act* o, int a, int b, int c, int d, int e, int f);
int cTargetManager_IsLosBlocked(void* mgr, Act* a, Act* b, int c, int d);
void cPathNavigator_ForceDestination(Route_00153870* r, const V_00153870& v, int z);
void cPathSystem_RequestPath(void* svc, Act* a, int start, int prev, int cur, int dst, int region, V_00153870* pos, long long buf);
#if 0 /* merge_units */
unsigned char cPathNavigator_Request_cVectorR_int(Route_00153870* r, V_00153870* v, int z);
#endif /* merge_units */
namespace mu_func_00153870 { extern "C" unsigned char cPathNavigator_Request_cVectorR_int(Route_00153870* r, V_00153870* v, int z); } /* merge_units */
#define cPathNavigator_Request_cVectorR_int mu_func_00153870::cPathNavigator_Request_cVectorR_int /* merge_units */


#if 0 /* merge_units */
void cPathSystem_ClearRequests(void* svc, Act* a);
#endif /* merge_units */
void cPathSystem_ClearRequests(void* svc, int a); /* merge_units */
namespace mu_func_00153870 { extern "C" void cPathSystem_ClearRequests(void* svc, Act* a); } /* merge_units */
#define cPathSystem_ClearRequests mu_func_00153870::cPathSystem_ClearRequests /* merge_units */

#if 0 /* merge_units */
void cNPC_SetMoveMode(Self* self, int a, int b);
#endif /* merge_units */
void cNPC_SetMoveMode(void*, int, int); /* merge_units */
namespace mu_func_00153870 { extern "C" void cNPC_SetMoveMode(Self* self, int a, int b); } /* merge_units */
#define cNPC_SetMoveMode mu_func_00153870::cNPC_SetMoveMode /* merge_units */

void* cMemMan_Allocate(int pool, int size, char* file, int line);
PathBuf* cPath_ctor(void* p, int n);
}
inline void* PathBuf::operator new(unsigned int sz, int line)
{
    void* p;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, sz, D_0049C080, line);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}

extern "C" unsigned char cNPC_Follow_cMessageR(Self* self, Ev* ev)
{
    unsigned char handled = 0;
    Act* a = nGobjManager_LookupGOBJ_cObjectIdR(OId(self->fF4).ptr());
    if (a) {
        V_00153870 pos = Xform(a->GetMtx(), self->f100);
        pos += a->GetMtx().T();
        int region = -1;
        bool player = false;
        Ctl_00153870* c = a->ctl;
        if (c && c->IsPlayer())
            player = true;
        if (player) {
            region = g_NpcRegionTable[cGOBJ_Team(a)];
        } else if (a->ctl && a->ctl->IsAi()) {
            Route_00153870* r = a->ctl->route;
            int n = r->f4C;
            region = r->f5C;
            if (n >= 0) {
                Route_00153870* mr = self->route;
                if (n != mr->f4C && n != mr->f54) {
                    mr->f4C = n;
                    Act* o = self->obj;
                    if (o->b14)
                        cNetNPCMsgs_SendMessage(o, 0x2D, 4, n, 0, 0, 0);
                }
            }
        } else {
            int z = self->route->f5C;
            region = cAIPathData_GetGroupIndex(a->GetArea().Pos(), z);
        }
        int t = *cMessage_Name(ev);
        if (t == D_004EE550) {
                #define K ((unsigned char)ev->kind)
            if (K == 2) {
                unsigned char stop = 0;
                float distance = 0.0f;
                V_00153870 dir(pos - self->obj->GetMtx().T(), 1.0f);
                if (!dir.IsZero())
                    dir.Normalize(&distance);
                float speedTargetGobj = 0.0f;
                float spd2;
                if (a->IsMan()) {
                    speedTargetGobj = a->GetSpeed();
                    spd2 = self->obj->GetSpeed();
                } else {
                    V_00153870 vel((short)0, *a->ctl->GetVel());
                    if (!vel.IsZero())
                        vel.Normalize(&speedTargetGobj);
                    spd2 = self->obj->ctl->GetVel()->Length();
                }
                unsigned char vis;
                {
                    bool chk = false;
                    if (a->Engaged() && a->Clear())
                        chk = true;
                    if (chk)
                        vis = !cTargetManager_IsLosBlocked(g_TargetVisMgr, self->obj, a, 0, 0);
                    else
                        vis = true;
                }
                if (self->fEC != 3 && (speedTargetGobj > 0.0f || !self->route->bits60.b3)) {
                    cPathNavigator_ForceDestination(self->route, pos + a->GetMtx().R1() * 10.0f, region);
                }
                if (distance <= 1.0f) {
                    self->fEC = 0;
                    self->fF0 = region;
                } else if (distance > 6.0f + self->f100.Length() && self->fEC != 3) {
                    if (!vis) {
                        self->fEC = 3;
                        void* svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
                        self->fF0 = cAIPathData_GetGroupIndex(self->obj->GetArea().Pos(), self->fF0);
                        Route_00153870* r = self->route;
                        Act* o;
                        int n = r->f4C;
                        o = self->obj;
                        if (!r->f74)
                            { PathBuf* p = (PathBuf*)PathBuf::operator new(sizeof(PathBuf), 0x1CC); if (p) p = cPath_ctor(p, r->f78); r->f74 = p; }
                        cPathSystem_RequestPath(svc, o, n, -1, self->fF0, -1, region, &pos, (long long)(int)r->f74);
                    } else {
                        self->fEC = 2;
                    }
                } else if (speedTargetGobj > 0.0f && vis) {
                    if (Dot(&dir, &a->GetMtx().R1()) < -0.5f)
                        self->fEC = 1;
                    else
                        self->fEC = 2;
                }
                float lim = speedTargetGobj;
                if (self->fEC == 2 || self->fEC == 3)
                    lim = 2.0f * lim + self->GetF(2);
                if (self->fEC == 1) {
                    lim = 0.5f * (lim - self->GetF(1));
                    if (lim < 0.0f)
                        lim = 0.0f;
                }
                if (speedTargetGobj <= 0.00001f) {
                    if (self->fEC == 0 || self->fEC == 1) {
                        stop = true;
                    } else if ((double)distance > 6.0) {
                        if (self->GetCurSpeed() < self->GetF(2))
                            self->SetSpeed(self->GetF(3));
                    } else {
                        self->SetSpeed(self->GetF(1));
                    }
                } else if (spd2 <= 0.00001f) {
                    self->SetSpeed(self->GetF(1));
                } else {
                    float ratio = spd2 / lim;
                    if (ratio < 0.9f) {
                        self->SetSpeed(0.025f + self->GetCurSpeed());
                        if (self->GetCurSpeed() > 1.0f)
                            self->SetSpeed(1.0f);
                    }
                    if (ratio > 1.1f && (self->fEC != 2 || self->fEC != 3)) {
                        self->SetSpeed(self->GetCurSpeed() - 0.025f);
                        if (self->GetCurSpeed() < 0.0f)
                            self->SetSpeed(0.5f * self->GetF(1));
                    }
                }
                if (stop) {
                    if (self->b13C)
                        cNPC_SetMoveMode(self, 0, 20);
                } else if (!self->b13C) {
                    cNPC_SetMoveMode(self, 1, 20);
                }
                handled = 1;
            } else if (K == 3) {
                handled = cPathNavigator_Request_cVectorR_int(self->route, &pos, region);
            } else if (K == 0) {
                self->fEC = 0;
                self->fE8 = -1;
                cPathSystem_ClearRequests(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), self->obj);
                handled = 1;
                self->fF0 = self->route->f5C;
            } else if (K == 1) {
                if (self->f64 < 51)
                    self->f64 = 50;
                self->Stop(0, 0.0f, 0.0f);
                handled = 1;
            }
        } else {
            int t2 = *cMessage_Name(ev);
            if (t2 == D_004ED9B8) {

                if (K == 5 || K == 6) {
                    if (self->fEC == 3)
                        handled = cPathNavigator_Request_cVectorR_int(self->route, &pos, region);
                } else if (K == 1 || K == 3) {
                    self->fE8 = 30;
                }
            }
        }
    } else {
        self->Lost();
    }
    return handled;
}
#undef g_HumanActorClassKey /* merge_units */
#undef cMessage_Name /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cGOBJ_Team /* merge_units */
#undef cAIPathData_GetGroupIndex /* merge_units */
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
#undef cPathSystem_ClearRequests /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
static inline void merge_flush_func_00153870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00153870 */

/* merge_units: begin func_00154650 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc.
 */


int cGobjController_GetVelocity(void) {
    return 0;
}
static inline void merge_flush_func_00154650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00154650 */

/* merge_units: begin func_00154660 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_00154660 { char pad[0x30]; char v[0x10]; M_00154660() {} char* Pos() { return v; } };
struct Brain_00154660 { char pad[0x5C]; int f5C; };
struct Ctl_00154660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer(); virtual int IsAi();
    char pad4[0x1B0 - 4]; Brain_00154660* p1B0;
};
struct Act_00154660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual M_00154660 GetA(); virtual void v57(); virtual void v58(); virtual M_00154660 GetB();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual unsigned char GetState();
    char pad4[0x58 - 4]; Ctl_00154660* ctl;
};
struct Bits_00154660 { unsigned char lo : 6; unsigned char b6 : 1; unsigned char b7 : 1; };
struct Self_00154660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual float GetF(int a); virtual void v81(); virtual void v82(); virtual void v83(); virtual void Reset();
    char pad4[0x2C]; int f30; char pad34[0x2C]; float f60; int f64; char pad68[0x80];
    int fE8; char padEC[8]; int fF4; char padF8[0x40]; int f138; char pad13C[5]; Bits_00154660 bits141;
    char pad142[0x1B0 - 0x142]; Brain_00154660* p1B0;
};
struct Ev_00154660 { char pad[0x24]; unsigned char b24; };
extern "C" {
#if 0 /* merge_units */
int* cMessage_Name(Ev_00154660* ev);
#endif /* merge_units */
namespace mu_func_00154660 { extern "C" int* cMessage_Name(Ev_00154660* ev); } /* merge_units */
#define cMessage_Name mu_func_00154660::cMessage_Name /* merge_units */

void cPathSystem_ClearRequests(void* svc, int a);
#if 0 /* merge_units */
void cPathNavigator_Request_int(Brain_00154660* b, int a);
#endif /* merge_units */
namespace mu_func_00154660 { extern "C" void cPathNavigator_Request_int(Brain_00154660* b, int a); } /* merge_units */
#define cPathNavigator_Request_int mu_func_00154660::cPathNavigator_Request_int /* merge_units */

#if 0 /* merge_units */
Act_00154660* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00154660 { extern "C" Act_00154660* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00154660::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

#if 0 /* merge_units */
int cGOBJ_Team(Act_00154660* a);
#endif /* merge_units */
namespace mu_func_00154660 { extern "C" int cGOBJ_Team(Act_00154660* a); } /* merge_units */
#define cGOBJ_Team mu_func_00154660::cGOBJ_Team /* merge_units */

int cAIPathData_GetGroupIndex(void* v, int z);
#if 0 /* merge_units */
void cPathNavigator_Request_cVectorR_int(Brain_00154660* b, void* v, int z);
#endif /* merge_units */
namespace mu_func_00154660 { extern "C" void cPathNavigator_Request_cVectorR_int(Brain_00154660* b, void* v, int z); } /* merge_units */
#define cPathNavigator_Request_cVectorR_int mu_func_00154660::cPathNavigator_Request_cVectorR_int /* merge_units */


}
extern "C" unsigned char cNPC_ScriptControl(Self_00154660* self, Ev_00154660* ev)
{
    unsigned char handled = 0;
    int t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        if (ev->b24 == 0) {
            float f;
            cPathSystem_ClearRequests(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), self->f30);
            if (self->f138 >= 0) {
                cPathNavigator_Request_int(self->p1B0, self->f138);
            } else if (self->fF4 != -1) {
                int id[1];
                Act_00154660* a;
                id[0] = self->fF4;
                a = nGobjManager_LookupGOBJ_cObjectIdR(id);
                if (a && (unsigned char)a->GetState() == 3) {
                    int z;
                    unsigned char r = 0;
                    Ctl_00154660* c = a->ctl;
                    if (c && c->IsPlayer())
                        r = 1;
                    if (r) {
                        z = g_NpcRegionTable[cGOBJ_Team(a)];
                    } else if (a->ctl && a->ctl->IsAi()) {
                        z = a->ctl->p1B0->f5C;
                    } else {
                        z = self->p1B0->f5C;
                        z = cAIPathData_GetGroupIndex(a->GetA().Pos(), z);
                    }
                    cPathNavigator_Request_cVectorR_int(self->p1B0, a->GetB().Pos(), z);
                    self->fE8 = -1;
                }
            }
            f = self->GetF(2);
            if (self->f64 < 11) {
                self->f60 = f;
                self->f64 = 10;
                self->bits141.b6 = 0;
            }
            handled = 1;
        } else if (ev->b24 == 1) {
            if (self->f64 < 11)
                self->f64 = 10;
            handled = 1;
        }
    } else {
        int t2 = *cMessage_Name(ev);
        if (t2 == D_004ED9B8) {
        if (ev->b24 == 2)
            self->Reset();
        }
    }
    return handled;
}
#undef cMessage_Name /* merge_units */
#undef cPathNavigator_Request_int /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cGOBJ_Team /* merge_units */
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
static inline void merge_flush_func_00154660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00154660 */

/* merge_units: begin func_001548F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNPC_Flee: flee-mode message handler - start a node search away from the current position,
   retarget on hits, and resume the flee timer. */

struct GObj_001548F0 {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual Mat GetMatrix();
};
struct Bits20 { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char hi : 5; };
struct Obj_548F0 { char pad0[0xC]; int serial; };
struct Hdl_548F0 { Obj_548F0* obj; int serial; };
struct Target_548F0 { V4 pos; char pad10[0x10]; Bits20 bits20; char pad21[0x40 - 0x21]; Hdl_548F0 h; };
struct Self_548F0 {
    VPAD16(a) VPAD8(b) VPAD2(c) virtual int CanSee(Obj_548F0* o);
    VPAD8(d) VPAD4(e) virtual int Busy();
    VPAD4(f) VPAD1(g) virtual void SetMovement(int a, int b);
    VPAD16(h) VPAD8(i) VPAD2(j) virtual void Attack(Obj_548F0* o, int a, float t);
    char pad4[0x2C];
    GObj_001548F0* obj;              /* 0x30 */
    char pad34[0xE0 - 0x34];
    int fE0;                /* 0xE0 */
    int fE4;                /* 0xE4 */
    int fE8;                /* 0xE8 */
    char padEC[0x13F - 0xEC];
    unsigned char f13F;     /* 0x13F */
    char pad140[0x1AC - 0x140];
    Target_548F0* target;   /* 0x1AC */
    int f1B0;               /* 0x1B0 */
};
struct Ev_548F0 { char pad[0x24]; signed char kind; char pad25[3]; int f28; };
extern "C" {
#if 0 /* merge_units */
int* cMessage_Name(Ev_548F0* ev);
#endif /* merge_units */
namespace mu_func_001548F0 { extern "C" int* cMessage_Name(Ev_548F0* ev); } /* merge_units */
#define cMessage_Name mu_func_001548F0::cMessage_Name /* merge_units */



#if 0 /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void* svc, GObj_001548F0* id);
#endif /* merge_units */
namespace mu_func_001548F0 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj_001548F0* id); } /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_001548F0::cPathSystem_IsRequestBeingProcessed /* merge_units */

#if 0 /* merge_units */
unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj_001548F0* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m);
#endif /* merge_units */
namespace mu_func_001548F0 { extern "C" unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj_001548F0* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m); } /* merge_units */
#define cPathSystem_RequestNodeIndexFromGroup mu_func_001548F0::cPathSystem_RequestNodeIndexFromGroup /* merge_units */

unsigned char cNPC_Flee(Self_548F0* self, Ev_548F0* ev);
}

/* quadword copy (lq/sq), the retail V4 copy */
static inline void QC(void* d0, const void* s0) { void* d = d0; __int128 t; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
/* target position, or an explicit override point (always null here: retail keeps the dead
   `bnez zero` arm) */
static inline void CopyOr(V4* d, Self_548F0* self, V4* a) { if (!a) QC(d, &self->target->pos); else QC(d, a); }
static inline bool Reached(Target_548F0* t) { bool r = false; if (t->bits20.b0) { unsigned char b = t->bits20.b2; if (b) r = true; } return r; }
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
static inline Obj_548F0* Get(Target_548F0* t)
{
    unsigned char ok = 1;
    if (!IsNullNV(t->h.obj) && !SameNV(t->h.obj->serial, t->h.serial))
        ok = 0;
    { unsigned char k = ok; return k ? t->h.obj : 0; }
}
static inline void Run(Self_548F0* self, void* svc, char* e0)
{
    V4 pos;
    V4 tgt;
    GObj_001548F0* o;
    { Mat m = self->obj->GetMatrix(); Mat* pm = &m; QC(&pos, &pm->r[3]); }
    CopyOr(&tgt, self, (V4*)0);
    o = self->obj;
    cPathSystem_RequestNodeIndexFromGroup(10000.0f, svc, o, e0, &pos, &tgt, cPathNavigator_GetGroupIndexForPatrolPath(self->f1B0), 6, 2, -1);
}
static inline void Search(Self_548F0* self, void* svc)
{
    char e0[0x10];
    cNodePickerParameters_ctor_float_float_bool(0.0f, -10000.0f, e0, 0);
    Run(self, svc, e0);
    self->f13F = 2;
}

unsigned char cNPC_Flee(Self_548F0* self, Ev_548F0* ev)
{
    unsigned char handled = 0;
    int t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        if ((unsigned char)ev->kind == 3) {
            if (!(unsigned char)self->Busy() && Reached(self->target)) {
                void* svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
                if (!cPathSystem_IsRequestBeingProcessed(svc, self->obj))
                    Search(self, svc);
            }
            self->fE8 = 60;
        } else if ((unsigned char)ev->kind == 0) {
            void* svc;
            self->fE8 = 60;
            self->SetMovement(0, 20);
            self->fE0 = -1;
            self->fE4 = -1;
            svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
            if (!cPathSystem_IsRequestBeingProcessed(svc, self->obj))
                Search(self, svc);
            handled = 1;
        } else if ((unsigned char)ev->kind == 1) {
            self->SetMovement(1, 20);
        }
    } else {
      int t2 = *cMessage_Name(ev);
      if (t2 == D_004ED9B8) {
        if ((unsigned char)ev->kind == 7) {
            if (ev->f28 == 10 && Get(self->target) && self->CanSee(Get(self->target)) && !Reached(self->target))
                self->Attack(Get(self->target), 0, 1.0f);
        } else if ((unsigned char)ev->kind == 6) {
            self->fE8 = 1;
        }
      }
    }
    return handled;
}
#undef cMessage_Name /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
#undef cPathSystem_RequestNodeIndexFromGroup /* merge_units */
static inline void merge_flush_func_001548F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001548F0 */

/* merge_units: begin func_00154DD0 */
#pragma push /* merge_units */
/* cNPC_SearchLook: search-mode message handler (look around, walk the search route, resume) */
#pragma cplusplus on
struct Bits60 { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char hi : 4; };
struct Route_S { char pad[0x4C]; int f4C; char pad50[0xC]; int f5C; Bits60 bits60; };
struct Target_S { char pad[0x18]; int f18; char pad1C[4]; Bits60 bits20; };
struct Obj_S { char pad[0x4C]; int f4C; };
struct Slot_S { int f0; unsigned char b4; char pad5[0xF]; };
struct Self_S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void LookFor(float t, int n); virtual void Resume();
    char pad4[0x2C]; int f30; char pad34[0x10]; char brain[0x28]; float aggression; char pad70[0x30];
    int fA0; char padA4[0x18]; int bitsBC[8]; int fDC_pad; int fE0; int fE4; int fE8; int fEC;
    char padF0[0x68]; unsigned char b158; char pad159[7]; int f160; unsigned char b164; char pad165;
    unsigned char b166; char pad167; unsigned char b168; char pad169[0xF]; Slot_S slots[1];
    char padSlots[0x1AC - 0x178 - 0x14]; Target_S* target; Route_S* route; char pad1B4[0x1C]; Obj_S* facing;
};
struct Ev_S { char pad[0x24]; unsigned char kind; char pad25[3]; int f28; };
extern "C" {
extern int D_004EA770;
#if 0 /* merge_units */
int* cMessage_Name(Ev_S* ev);
#endif /* merge_units */
namespace mu_func_00154DD0 { extern "C" int* cMessage_Name(Ev_S* ev); } /* merge_units */
#define cMessage_Name mu_func_00154DD0::cMessage_Name /* merge_units */



int cPathSystem_IsRequestBeingProcessed(void* svc, int id);

#if 0 /* merge_units */
void cPathNavigator_Request_cVectorR_int(Route_S* r, Target_S* t, int node);
#endif /* merge_units */
namespace mu_func_00154DD0 { extern "C" void cPathNavigator_Request_cVectorR_int(Route_S* r, Target_S* t, int node); } /* merge_units */
#define cPathNavigator_Request_cVectorR_int mu_func_00154DD0::cPathNavigator_Request_cVectorR_int /* merge_units */



#if 0 /* merge_units */
void cNPC_MoveToAttackNode(Self_S* self);
#endif /* merge_units */
void cNPC_MoveToAttackNode(void*); /* merge_units */
namespace mu_func_00154DD0 { extern "C" void cNPC_MoveToAttackNode(Self_S* self); } /* merge_units */
#define cNPC_MoveToAttackNode mu_func_00154DD0::cNPC_MoveToAttackNode /* merge_units */


void cStateMachine_ChangeState(void* brain, int mode, int arg);
#if 0 /* merge_units */
void cNPC_SetMoveMode(Self_S* self, int a, int b);
#endif /* merge_units */
namespace mu_func_00154DD0 { extern "C" void cNPC_SetMoveMode(Self_S* self, int a, int b); } /* merge_units */
#define cNPC_SetMoveMode mu_func_00154DD0::cNPC_SetMoveMode /* merge_units */


Obj_S* cNPC_GetMostDenseLookAtGobj(Self_S* self);
void cNPC_NewLookAtList(Self_S* self, int a, int b, int c);
void cNPC_AddLinkedNodesToLookAt(Self_S* self, int node, int a, int b, float t);
}

static inline bool Idle(Self_S* self) { return !self->b166; }
static inline bool Reached_00154DD0(Target_S* t) { return t->bits20.b0 && t->bits20.b2; }
static inline bool Visited(Self_S* self, int i)
{
    bool r = 1;
    if (i >= 0)
        r = (self->bitsBC[i / 32] >> (i & 31)) & 1;
    return r;
}

extern "C" unsigned char cNPC_SearchLook(Self_S* self, Ev_S* ev)
{
    unsigned char handled = 0;
    int t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        unsigned char k = ev->kind;
        if (k == 3) {
            if (self->fEC == 2) {
                self->fE8 = 1;
                if (Idle(self)) {
                    self->fEC = 0;
                    self->fE8 = -1;
                    if (self->fA0 < 100) {
                        if (self->route->bits60.b3) {
                            Obj_S* o;
                            self->facing = 0;
                            o = cNPC_GetMostDenseLookAtGobj(self);
                            if (o && o->f4C == D_004EA770)
                                self->facing = o;
                            cStateMachine_ChangeState(self->brain, 0, 0);
                        } else {
                            self->Resume();
                        }
                    }
                }
            }
        } else if (k == 4) {
            if (Reached_00154DD0(self->target)) {
                cNPC_SetMoveMode(self, 0, 20);
                if (self->aggression < 0.9f)
                    cStateMachine_ChangeState(self->brain, 3, 0);
                else
                    cStateMachine_ChangeState(self->brain, 4, 0);
            }
        } else if (k == 7) {
            cStateMachine_ChangeState(self->brain, 1, 0);
        } else if (k == 0) {
            if (Reached_00154DD0(self->target)) {
                if (self->aggression < 0.9f)
                    cStateMachine_ChangeState(self->brain, 3, 0);
                else
                    cStateMachine_ChangeState(self->brain, 4, 0);
            } else {
                self->fE8 = -1;
                self->fEC = 0;
                self->fE0 = -1;
                self->fE4 = -1;
                if (self->route->f5C >= 0) {
                    int node;
                    Target_S* t = self->target;
                    node = t->f18;
                    if (Visited(self, node)) {
                        if (self->b158) {
                            void* svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
                            if (node >= 0 && !cPathSystem_IsRequestBeingProcessed(svc, self->f30))
                                cPathNavigator_Request_cVectorR_int(self->route, t, node);
                        }
                    } else {
                        cNPC_MoveToAttackNode(self);
                    }
                }
            }
            self->fEC = 0;
            handled = 1;
        } else if (k == 1) {
            if (self->fEC == 2) {
                if (self->slots[self->b164].f0 < 21) {
                    int* t = &self->slots[self->b164].f0;
                    if (*t < 21) { self->slots[self->b164].b4 = 0; *t = 0; }
                    self->b166 = 0;
                    self->f160 = 0;
                    if (self->b168)
                        self->Resume();
                }
            }
        }
    } else {
      int t2 = *cMessage_Name(ev);
      if (t2 == D_004ED9B8) {
        unsigned char k = ev->kind;
        if (k == 6) {
            self->fE8 = 1;
            self->fEC = 2;
            cNPC_NewLookAtList(self, 1, 1, 20);
            cNPC_AddLinkedNodesToLookAt(self, self->route->f5C, -1, -1, 3.0f);
        } else if (k == 5) {
            if (self->fEC == 1) {
                int n = self->route->f4C;
                if (n >= 0) {
                    self->fE8 = 1;
                    self->fEC = 2;
                    self->LookFor(10.0f, 10);
                    cNPC_NewLookAtList(self, 1, 1, 20);
                    cNPC_AddLinkedNodesToLookAt(self, self->route->f5C, n, -1, 2.0f);
                } else {
                    self->fEC = 0;
                }
            }
        } else if (k == 7) {
            if (ev->f28 == 10 && self->fEC == 0)
                self->fEC = 1;
        }
      }
    }
    return handled;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_Name /* merge_units */
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
#undef cNPC_MoveToAttackNode /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
static inline void merge_flush_func_00154DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00154DD0 */

/* merge_units: begin func_001552B0 */
#pragma push /* merge_units */
typedef struct Tgt_552B0 { char pad[0xC]; int serial; char pad10[0x3C]; int type; } Tgt_552B0;
typedef struct Hdl_552B0 { Tgt_552B0* target; int serial; } Hdl_552B0;
typedef struct Ai_552B0 { char pad[0x40]; Hdl_552B0 h; } Ai_552B0;
typedef struct Npc_552B0 { char pad[0x158]; unsigned char f158; char pad159[0x53]; Ai_552B0* ai; } Npc_552B0;
#if 0 /* merge_units */
extern int g_HumanActorClassKey;
#endif /* merge_units */
#define g_HumanActorClassKey (*(int*)&g_HumanActorClassKey) /* merge_units */

#if 0 /* merge_units */
extern Tgt_552B0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Hdl_552B0* h);
#endif /* merge_units */
void* cSafePtr_cGOBJ_opCast_cGOBJPtr(void*); /* merge_units */


unsigned char cNPC_SearchAvailable(Npc_552B0* self)
{ extern Tgt_552B0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Hdl_552B0* h); /* merge_units */
    unsigned char r = 1;
    unsigned char ok;
    int isNull;
    Tgt_552B0* t;
    Ai_552B0* ai;
    if (!self->f158)
        r = 0;
    ai = self->ai;
    t = ai->h.target;
    isNull = !t;
    ok = 1;
    if (!isNull)
        if (t->serial != ai->h.serial)
            ok = 0;
    if (ok ? t : 0) {
        Tgt_552B0* p = cSafePtr_cGOBJ_opCast_cGOBJPtr(&ai->h);
        if (p->type != g_HumanActorClassKey)
            r = 0;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HumanActorClassKey /* merge_units */
static inline void merge_flush_func_001552B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001552B0 */

/* merge_units: begin func_00155350 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNPC_Attack: attack-mode message handler - close in on / keep the target in range, approach
   or route to its node, ask for ammo, take cover on posture changes, and react to perception. */
/* quadword copy (lq/sq): a 128-bit move C cannot express, the retail vector copy */

struct V_00155350 { float x, y, z, w; V_00155350() {} V_00155350(const V_00155350& o) { V_00155350* d = this; Q16(d, &o); } V_00155350& operator=(const V_00155350& o) { V_00155350* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
struct M_00155350 { V_00155350 r[4]; V_00155350& T() { return r[3]; } } __attribute__((aligned(16)));
struct Ctl_00155350 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsHuman(); };
struct Obj_00155350 { char pad0[0xC]; int serial; char pad10[0x48]; Ctl_00155350* ctrl; };
struct Ai_00155350 {
    V_00155350 pos;
    char pad10[8];
    int node;               /* 0x18 */
    char pad1C[4];
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1;
    char pad21[0x1F];
    Obj_00155350* obj;               /* 0x40 */
    int serial;             /* 0x44 */
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj_00155350* Get() { return IsValid() ? obj : 0; }
};
struct Route_00155350 { char pad0[0x50]; int f50; char pad54[8]; int node; };
struct PNode { char pad[0x7C]; int node; };
struct Inv { char pad[0xA0]; unsigned char bA0; };
struct GObj_00155350 { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual M_00155350 GetMatrix(); char pad4[0x3520]; Inv* inv; };
/* retail copies the posture pair as one word (sh/sh to a temp, then lw/sw) */
struct Pair { short a, b; Pair(short x, short y) { a = x; b = y; } Pair& operator=(const Pair& o) { *(int*)this = *(const int*)&o; return *this; } };
struct Npc {
    VPAD32(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int Busy();
    VPAD4(e) VPAD1(f) virtual void SetMovement(int a, int b);
    char pad4[0x2C];
    GObj_00155350* obj;              /* 0x30 */
    char pad34[0x10];
    char brain[0x60];       /* 0x44 */
    int clipMin;            /* 0xA4 */
    char padA8[0x14];
    int bitsBC[8];          /* 0xBC */
    char padDC[4];
    int fE0;                /* 0xE0 */
    int fE4;                /* 0xE4 */
    int fE8;                /* 0xE8 */
    int fEC;                /* 0xEC */
    char padF0[0x20];
    Pair pair;              /* 0x110 */
    char pad114[0x2B];
    unsigned char f13F;     /* 0x13F */
    char pad140[0x18];
    unsigned char b158;     /* 0x158 */
    char pad159[0x53];
    Ai_00155350* target;             /* 0x1AC */
    Route_00155350* route;           /* 0x1B0 */
};
struct Ev_00155350 { char pad[0x24]; signed char kind; char pad25[3]; int f28; };
extern "C" {
extern char g_ActorActionMsgClass[], D_004E0840[];
#if 0 /* merge_units */
int* cMessage_Name(Ev_00155350* ev);
#endif /* merge_units */
namespace mu_func_00155350 { extern "C" int* cMessage_Name(Ev_00155350* ev); } /* merge_units */
#define cMessage_Name mu_func_00155350::cMessage_Name /* merge_units */



#if 0 /* merge_units */
int cPathSystem_IsRequestBeingProcessed(void* svc, GObj_00155350* id);
#endif /* merge_units */
namespace mu_func_00155350 { extern "C" int cPathSystem_IsRequestBeingProcessed(void* svc, GObj_00155350* id); } /* merge_units */
#define cPathSystem_IsRequestBeingProcessed mu_func_00155350::cPathSystem_IsRequestBeingProcessed /* merge_units */



#if 0 /* merge_units */
void cPathNavigator_Request_cVectorR_int(Route_00155350* r, Ai_00155350* t, int node);
#endif /* merge_units */
namespace mu_func_00155350 { extern "C" void cPathNavigator_Request_cVectorR_int(Route_00155350* r, Ai_00155350* t, int node); } /* merge_units */
#define cPathNavigator_Request_cVectorR_int mu_func_00155350::cPathNavigator_Request_cVectorR_int /* merge_units */



#if 0 /* merge_units */
void cNPC_MoveToAttackNode(Npc* self);
#endif /* merge_units */
namespace mu_func_00155350 { extern "C" void cNPC_MoveToAttackNode(Npc* self); } /* merge_units */
#define cNPC_MoveToAttackNode mu_func_00155350::cNPC_MoveToAttackNode /* merge_units */



#if 0 /* merge_units */
void cNPC_SetMoveMode(Npc* self, int a, int b);
#endif /* merge_units */
namespace mu_func_00155350 { extern "C" void cNPC_SetMoveMode(Npc* self, int a, int b); } /* merge_units */
#define cNPC_SetMoveMode mu_func_00155350::cNPC_SetMoveMode /* merge_units */



unsigned char cNPC_RecommendAIMode(Npc* self);
#if 0 /* merge_units */
void cNPC_MoveToCoverNode(Npc* self);
#endif /* merge_units */
unsigned char cNPC_MoveToCoverNode(void*); /* merge_units */
namespace mu_func_00155350 { extern "C" void cNPC_MoveToCoverNode(Npc* self); } /* merge_units */
#define cNPC_MoveToCoverNode mu_func_00155350::cNPC_MoveToCoverNode /* merge_units */


int cWeapon_GetClipAmmo(Inv* inv, int slot);
#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int n);
#endif /* merge_units */
void* cAIPathData_GetNode(int); /* merge_units */
namespace mu_func_00155350 { extern "C" PNode* cAIPathData_GetNode(int n); } /* merge_units */
#define cAIPathData_GetNode mu_func_00155350::cAIPathData_GetNode /* merge_units */

unsigned char cNPC_Attack(Npc* self, Ev_00155350* ev);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX


/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void Sub(V_00155350* r, V_00155350* a, V_00155350* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline float Len(V_00155350* a) { float r = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline float LenSq(V_00155350* a) { float r = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline void AskAmmo(Npc* self) { MsgI m(60, 0); QueueMessage_cMessageR_cSystemP_int(&m, self->obj, 0); }
static inline void QD(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline bool OnPNode(Npc* self, PNode* pn) { int tn = self->target->node; return pn->node == tn; }
static inline bool OnNode2(Route_00155350* r, Ai_00155350* t) { int tn = t->node; return r->node == tn; }
static inline bool OnNode(Npc* self) { int tn = self->target->node; return self->route->node == tn; }
static inline unsigned char Engaged(Ai_00155350* ai) { unsigned char f = 0; if (ai->b0) { unsigned char b = ai->b2; if (b) f = 1; } return f; }
static inline bool Visited_00155350(Npc* self, int i) { bool r = 1; if (i >= 0) r = (self->bitsBC[i / 32] >> (i & 31)) & 1; return r; }
static inline void Offset(Npc* self, V_00155350* p) { { M_00155350 m = self->obj->GetMatrix(); M_00155350* pm = &m; QD(p, &pm->r[3]); } Sub(p, p, &self->target->pos); }

unsigned char cNPC_Attack(Npc* self0, Ev_00155350* ev0)
{
    V_00155350 d2;
    V_00155350 d3;
    V_00155350 d5;
    Ev_00155350* ev; int t; Npc* self; bool low; unsigned char handled;
    self = self0;
    ev = ev0;
    handled = 0;
    t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        if ((unsigned char)ev->kind == 2) {
            if (self->target->b3 && Engaged(self->target)) {
                float len;
                Offset(self, &d2);
                len = Len(&d2);
                if ((unsigned char)self->Busy() && len < 30.0f && OnNode2(self->route, self->target))
                    cNPC_SetMoveMode(self, 0, 20);
            }
            handled = 1;
        } else if ((unsigned char)ev->kind == 3) {
            float len;
            Offset(self, &d3);
            len = Len(&d3);
            if (Engaged(self->target)) {
                if (!(unsigned char)self->Busy() && !(len <= 40.0f)) {
                    if (!Visited_00155350(self, self->target->node)) {
                        cNPC_MoveToAttackNode(self);
                    } else if (OnNode(self)) {
                        if (self->target->Get()->ctrl && self->target->Get()->ctrl->IsHuman())
                            handled = 1;
                    } else {
                        handled = 1;
                    }
                }
            } else {
                if (!(unsigned char)self->Busy())
                    handled = 1;
                low = 1;
                {
                    Inv* inv = self->obj->inv;
                    if (!inv->bA0 && !(cWeapon_GetClipAmmo(inv, 6) < self->clipMin))
                        low = 0;
                }
                if (low)
                    AskAmmo(self);
            }
            if (handled) {
                self->f13F = 4;
                if (Visited_00155350(self, self->target->node)) {
                    Ai_00155350* tg = self->target;
                    int node = tg->node;
                    if (self->b158) {
                        void* svc = cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr);
                        if (node >= 0 && !cPathSystem_IsRequestBeingProcessed(svc, self->obj))
                            cPathNavigator_Request_cVectorR_int(self->route, tg, node);
                    }
                } else {
                    cNPC_MoveToAttackNode(self);
                }
            }
            self->fE8 = 40;
            handled = 1;
            self->fEC++;
        } else if ((unsigned char)ev->kind == 4) {
            self->fE8 = 1;
            if (Engaged(self->target))
                self->fEC = 0;
            handled = 1;
        } else if ((unsigned char)ev->kind == 8) {
            if (cNPC_RecommendAIMode(self) == 2) {
                cNPC_MoveToCoverNode(self);
                self->pair = Pair(4, 2);
            }
        } else if ((unsigned char)ev->kind == 7) {
            handled = 1;
            self->fE8 = 1;
        } else if ((unsigned char)ev->kind == 0) {
            if (self->target->b4)
                self->fE8 = 1;
            else
                self->fE8 = -1;
            self->fEC = 0;
            self->SetMovement(2, 20);
            handled = 1;
            self->fE0 = -1;
            self->fE4 = -1;
        } else if ((unsigned char)ev->kind == 0) {
            /* retail tests kind 0 a second time here (bnez), so this arm is unreachable */
            self->SetMovement(1, 20);
        }
    } else {
        int t2 = *cMessage_Name(ev);
        if (t2 == D_004ED9B8) {
            if ((unsigned char)ev->kind == 5) {
                float l2;
                Offset(self, &d5);
                l2 = LenSq(&d5);
                if (Engaged(self->target) && (unsigned char)self->Busy() && l2 < 900.0f)
                    cNPC_SetMoveMode(self, 0, 20);
            } else if ((unsigned char)ev->kind == 1 || (unsigned char)ev->kind == 3) {
            } else if ((unsigned char)ev->kind == 2) {
                if (self->pair.a == 4 && self->pair.b != 4)
                    cStateMachine_ChangeState(self->brain, self->pair.b, 0);
            } else if ((unsigned char)ev->kind == 7) {
                if (ev->f28 == 10) {
                    int n = self->route->f50;
                    if (n >= 0) { PNode* pn = cAIPathData_GetNode(n); if (OnPNode(self, pn))
                        self->SetMovement(2, 20); }
                }
            }
        }
    }
    return handled;
}
#undef cMessage_Name /* merge_units */
#undef cPathSystem_IsRequestBeingProcessed /* merge_units */
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
#undef cNPC_MoveToAttackNode /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
#undef cNPC_MoveToCoverNode /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
static inline void merge_flush_func_00155350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00155350 */

/* merge_units: begin func_00155BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNPC_AttackFromCover: attack-from-cover message handler - leave cover when out of ammo or
   out-gunned, keep the alert counter, pick a firing position on hits and restart, and ask for ammo. */
/* quadword copy (lq/sq): a 128-bit move C cannot express, the retail vector copy */

struct Obj_00155BA0 { char pad0[0xC]; int serial; char pad10[0x3C]; int classKey; char pad50[0x34D4]; Inv* inv; };
struct Ai_00155BA0 {
    V_00155350 pos;
    char pad10[8];
    int node;               /* 0x18 */
    char pad1C[4];
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1;
    char pad21[0x1F];
    Obj_00155BA0* obj;               /* 0x40 */
    int serial;             /* 0x44 */
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
    Obj_00155BA0* Get() { return IsValid() ? obj : 0; }
};
struct GObj_00155BA0 { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual M_00155350 GetMatrix(); char pad4[0x3208]; int f320C; char pad3210[0x314]; Inv* inv; };
/* Alert/CurrentNode/CoverNode are vtable slots 75/103/110 (names from use) */
struct Npc_00155BA0 {
    VPAD32(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int Busy();
    VPAD4(e) VPAD1(f) virtual void SetMovement(int a, int b);
    VPAD16(g) VPAD8(h) VPAD4(i) VPAD1(j) virtual void Alert(int a);
    VPAD16(k) VPAD8(l) VPAD2(m) VPAD1(n) virtual int CurrentNode();
    VPAD4(o) VPAD2(p) virtual int CoverNode(int a);
    char pad4[0x1C];
    float f20;              /* 0x20 */
    float f24;              /* 0x24 */
    char pad28[8];
    GObj_00155BA0* obj;              /* 0x30 */
    char pad34[0x10];
    char brain[0x28];       /* 0x44 */
    float aggression;       /* 0x6C */
    char pad70[0x34];
    int clipMin;            /* 0xA4 */
    int fA8;                /* 0xA8 */
    char padAC[0xC];
    float fB8;              /* 0xB8 */
    char padBC[0x24];
    int fE0;                /* 0xE0 */
    int fE4;                /* 0xE4 */
    int fE8;                /* 0xE8 */
    int fEC;                /* 0xEC */
    char padF0[0x20];
    Pair pair;              /* 0x110 */
    char pad114[0x2B];
    unsigned char f13F;     /* 0x13F */
    unsigned char f140;     /* 0x140 */
    char pad141[0x6B];
    Ai_00155BA0* target;             /* 0x1AC */
};
struct Ev_00155BA0 { char pad[0x24]; signed char kind; char pad25[3]; int f28; int f2C; };
extern "C" {
#if 0 /* merge_units */
extern int g_HumanActorClassKey[4];
#endif /* merge_units */
#define g_HumanActorClassKey ((int*)&g_HumanActorClassKey) /* merge_units */


#if 0 /* merge_units */
int* cMessage_Name(Ev_00155BA0* ev);
#endif /* merge_units */
namespace mu_func_00155BA0 { extern "C" int* cMessage_Name(Ev_00155BA0* ev); } /* merge_units */
#define cMessage_Name mu_func_00155BA0::cMessage_Name /* merge_units */


#if 0 /* merge_units */
Obj_00155BA0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Obj_00155BA0** h);
#endif /* merge_units */
namespace mu_func_00155BA0 { extern "C" Obj_00155BA0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Obj_00155BA0** h); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_00155BA0::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */


#if 0 /* merge_units */
int cWeapon_GetDamage(Inv* inv);
#endif /* merge_units */
int cWeapon_GetDamage(void* weapons); /* merge_units */
namespace mu_func_00155BA0 { extern "C" int cWeapon_GetDamage(Inv* inv); } /* merge_units */
#define cWeapon_GetDamage mu_func_00155BA0::cWeapon_GetDamage /* merge_units */


int cWeapon_CanReload(Inv* inv);
#if 0 /* merge_units */
float cAITarget_GetAwarenessThreat(Ai_00155BA0* t, Obj_00155BA0* o);
#endif /* merge_units */
float cAITarget_GetAwarenessThreat(void* target, void* other); /* merge_units */
namespace mu_func_00155BA0 { extern "C" float cAITarget_GetAwarenessThreat(Ai_00155BA0* t, Obj_00155BA0* o); } /* merge_units */
#define cAITarget_GetAwarenessThreat mu_func_00155BA0::cAITarget_GetAwarenessThreat /* merge_units */


#if 0 /* merge_units */
int cNPC_SearchAvailable(Npc_00155BA0* self);
#endif /* merge_units */
namespace mu_func_00155BA0 { extern "C" int cNPC_SearchAvailable(Npc_00155BA0* self); } /* merge_units */
#define cNPC_SearchAvailable mu_func_00155BA0::cNPC_SearchAvailable /* merge_units */


#if 0 /* merge_units */
void cNPC_MoveToCoverNode(Npc_00155BA0* self);
#endif /* merge_units */
namespace mu_func_00155BA0 { extern "C" void cNPC_MoveToCoverNode(Npc_00155BA0* self); } /* merge_units */
#define cNPC_MoveToCoverNode mu_func_00155BA0::cNPC_MoveToCoverNode /* merge_units */


#if 0 /* merge_units */
void cNPC_MoveToAttackFromCoverNode(Npc_00155BA0* self);
#endif /* merge_units */
unsigned char cNPC_MoveToAttackFromCoverNode(void*); /* merge_units */
namespace mu_func_00155BA0 { extern "C" void cNPC_MoveToAttackFromCoverNode(Npc_00155BA0* self); } /* merge_units */
#define cNPC_MoveToAttackFromCoverNode mu_func_00155BA0::cNPC_MoveToAttackFromCoverNode /* merge_units */


unsigned char cNPC_AttackFromCover(Npc_00155BA0* self, Ev_00155BA0* ev);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

static inline unsigned char Engaged_00155BA0(Ai_00155BA0* ai) { unsigned char f = 0; if (ai->b0) { unsigned char b = ai->b2; if (b) f = 1; } return f; }
static inline void Offset_00155BA0(Npc_00155BA0* self, V_00155350* p) { { M_00155350 m = self->obj->GetMatrix(); M_00155350* pm = &m; QD(p, &pm->r[3]); } Sub(p, p, &self->target->pos); }
static inline int* HumanKey() { return g_HumanActorClassKey; }
static inline bool IsKind(Ai_00155BA0* t, int* cls) { Obj_00155BA0* o = cSafePtr_cGOBJ_opCast_cGOBJPtr(&t->obj); int k = *cls; return o->classKey == k; }
static inline unsigned char Exposed(Npc_00155BA0* self)
{
    V_00155350 d;
    unsigned char r = 0;
    int n = self->CoverNode(0);
    if (self->fB8 > 0.0f && self->target->b4 && n >= 0) {
        float len;
        Offset_00155BA0(self, &d);
        len = Len(&d);
        if (n == self->CurrentNode())
            r = 10.0f + len > self->fB8;
        else
            r = len < self->fB8;
    }
    return r;
}
static inline bool IsId(Obj_00155BA0* o, Ev_00155BA0* ev) { int s = o->serial; return ev->f28 == s; }
static inline float Area(Npc_00155BA0* s) { float b = s->f24; return s->f20 * b; }
static inline bool LowAmmo(Npc_00155BA0* self) { bool low = 1; Inv* inv = self->obj->inv; if (!inv->bA0 && !(cWeapon_GetClipAmmo(inv, 6) < self->clipMin)) low = 0; return low; }

unsigned char cNPC_AttackFromCover(Npc_00155BA0* self0, Ev_00155BA0* ev0)
{
    Npc_00155BA0* self; unsigned char handled; int t; Ev_00155BA0* ev; Inv* inv;
    self = self0;
    ev = ev0;
    handled = 0;
    inv = self->obj->inv;
    t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        if ((unsigned char)ev->kind == 3) {
            int rating = 0;
            if (self->target->Get() && IsKind(self->target, HumanKey()))
                rating = cWeapon_GetDamage(self->target->Get()->inv);
            if ((LowAmmo(self) || Exposed(self)) && rating > 0) {
                if (self->pair.b != 2) {
                    cNPC_MoveToCoverNode(self);
                    self->pair = Pair(3, 2);
                }
            } else if (!(unsigned char)self->Busy()) {
                if (self->fA8 < self->clipMin && self->target->Get() && rating > 0) {
                    float e = cAITarget_GetAwarenessThreat(self->target, self->target->Get());
                    float k = self->aggression * (float)rating;
                    if (!(e <= k) && k * Area(self) - e < -1.0f) {
                        cNPC_MoveToCoverNode(self);
                        self->pair = Pair(3, 2);
                    }
                }
                if (Engaged_00155BA0(self->target)) {
                    self->fEC = 0;
                } else {
                    if (self->fEC > 4 && cNPC_SearchAvailable(self))
                        cStateMachine_ChangeState(self->brain, 5, 0);
                    if (self->fEC == 2 && cNPC_SearchAvailable(self))
                        self->Alert(0);
                    self->fEC++;
                }
            } else {
                self->fEC = 0;
            }
            self->fE8 = 30;
        } else if ((unsigned char)ev->kind == 7) {
            if (!(unsigned char)self->Busy() && !Engaged_00155BA0(self->target) && ev->f2C != 6 && ev->f2C != 9 &&
                self->target->Get() && IsId(self->target->Get(), ev)) {
                self->fE0 = -1;
                cNPC_MoveToAttackFromCoverNode(self);
                self->fEC = 0;
                self->fE8 = -1;
            }
        } else if ((unsigned char)ev->kind == 4) {
            if (Engaged_00155BA0(self->target) && self->obj->f320C != 26)
                self->fA8 = self->clipMin;
        } else if ((unsigned char)ev->kind == 5) {
            self->fE8 = 30;
        } else if ((unsigned char)ev->kind == 8) {
            if (self->aggression <= 0.5f) {
                cNPC_MoveToCoverNode(self);
                self->pair = Pair(3, 2);
            }
        } else if ((unsigned char)ev->kind == 0) {
            if (self->f13F != 3 && self->f140 != 3)
                cNPC_MoveToAttackFromCoverNode(self);
            self->pair = Pair(3, 3);
            if ((unsigned char)self->Busy())
                self->fE8 = -1;
            else
                self->fE8 = 30;
            self->fEC = 0;
        }
    } else {
        int t2 = *cMessage_Name(ev);
        if (t2 == D_004ED9B8) {
        if ((unsigned char)ev->kind == 6) {
            self->fE8 = 30;
        } else if ((unsigned char)ev->kind == 2) {
            if (self->pair.b != 3)
                cStateMachine_ChangeState(self->brain, self->pair.b, 0);
        } else if ((unsigned char)ev->kind == 1 || (unsigned char)ev->kind == 3) {
            if (LowAmmo(self) && cWeapon_CanReload(inv)) {
                MsgI m(60, 0);
                QueueMessage_cMessageR_cSystemP_int(&m, self->obj, 0);
            }
            self->pair = Pair(3, 3);
        }
        }
    }
    return handled;     /* never set: retail always returns 0 from s0 */
}
#undef g_HumanActorClassKey /* merge_units */
#undef cMessage_Name /* merge_units */
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef cWeapon_GetDamage /* merge_units */
#undef cAITarget_GetAwarenessThreat /* merge_units */
#undef cNPC_SearchAvailable /* merge_units */
#undef cNPC_MoveToCoverNode /* merge_units */
#undef cNPC_MoveToAttackFromCoverNode /* merge_units */
static inline void merge_flush_func_00155BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00155BA0 */

/* merge_units: begin func_001564C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNPC_TakeCover: take-cover message handler - settle into the cover node (crouch/peek by
   cover height), move to a better cover node when exposed, ask for ammo, and react to perception. */
/* quadword copy (lq/sq): a 128-bit move C cannot express, the retail vector copy */

struct Ai_001564C0 {
    V_00155350 pos;
    char pad10[0x10];
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1;
};
struct GObj_001564C0 { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual M_00155350 GetMatrix(); char pad4[0x3208]; int f320C; char pad3210[0x314]; Inv* inv; };
struct Route_001564C0 { V_00155350 pos; char pad10[0x30]; float f40; char pad44[0xC]; int f50; char pad54[4]; int f58; };
struct PNode_001564C0 { char pad[0x64]; int flags; };
struct Brain { char pad0[0xC]; unsigned char b0C; char pad0D[0x1F]; };
/* slot names from use */
struct Npc_001564C0 {
    VPAD32(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int Busy();
    VPAD4(e) VPAD1(f) virtual void SetMovement(int a, int b);
    VPAD16(g) VPAD8(h) virtual void SetStance(int a, int b);
    VPAD4(i) virtual void Alert(int a);
    VPAD4(j) VPAD1(k) virtual int CoverHeight();
    VPAD16(l) VPAD4(m) VPAD1(n) virtual int CurrentNode();
    VPAD1(o) virtual void MoveToCover(int n);
    VPAD4(p) virtual int CoverNode(int a);
    char pad4[0x2C];
    GObj_001564C0* obj;              /* 0x30 */
    char pad34[0x10];
    Brain brain;            /* 0x44 */
    char pad70[0x34];
    int clipMin;            /* 0xA4 */
    char padA8[0x10];
    float fB8;              /* 0xB8 */
    char padBC[0x24];
    int fE0;                /* 0xE0 */
    int fE4;                /* 0xE4 */
    int fE8;                /* 0xE8 */
    int fEC;                /* 0xEC */
    char padF0[0x20];
    Pair pair;              /* 0x110 */
    char pad114[0x2B];
    unsigned char f13F;     /* 0x13F */
    unsigned char f140;     /* 0x140 */
    unsigned char b141 : 1; /* 0x141 */
    char pad142[0x6A];
    Ai_001564C0* target;             /* 0x1AC */
    Route_001564C0* route;           /* 0x1B0 */
};
extern "C" {
extern int D_00489E20[4];
#if 0 /* merge_units */
int* cMessage_Name(Ev_00155350* ev);
#endif /* merge_units */
namespace mu_func_001564C0 { extern "C" int* cMessage_Name(Ev_00155350* ev); } /* merge_units */
#define cMessage_Name mu_func_001564C0::cMessage_Name /* merge_units */


int cWeapon_ReadyToFire(Inv* inv, int b);
int cHuman_IsHoldingGun(GObj_001564C0* o);
float cPathNavigator_DistanceToDestination(Route_001564C0* r);
unsigned char cAITarget_TestPointInViewCone(Ai_001564C0* t, V_00155350* p, int x, int mode);
#if 0 /* merge_units */
PNode_001564C0* cAIPathData_GetNode(int n);
#endif /* merge_units */
namespace mu_func_001564C0 { extern "C" PNode_001564C0* cAIPathData_GetNode(int n); } /* merge_units */
#define cAIPathData_GetNode mu_func_001564C0::cAIPathData_GetNode /* merge_units */


void cNPC_DoAction(Npc_001564C0* self, int type, int prio, float f);
#if 0 /* merge_units */
void cNPC_SetMoveMode(Npc_001564C0* self, int a, int b);
#endif /* merge_units */
namespace mu_func_001564C0 { extern "C" void cNPC_SetMoveMode(Npc_001564C0* self, int a, int b); } /* merge_units */
#define cNPC_SetMoveMode mu_func_001564C0::cNPC_SetMoveMode /* merge_units */


#if 0 /* merge_units */
void cNPC_MoveToCoverNode(Npc_001564C0* self);
#endif /* merge_units */
namespace mu_func_001564C0 { extern "C" void cNPC_MoveToCoverNode(Npc_001564C0* self); } /* merge_units */
#define cNPC_MoveToCoverNode mu_func_001564C0::cNPC_MoveToCoverNode /* merge_units */


#if 0 /* merge_units */
void cNPC_MoveToAttackFromCoverNode(Npc_001564C0* self);
#endif /* merge_units */
namespace mu_func_001564C0 { extern "C" void cNPC_MoveToAttackFromCoverNode(Npc_001564C0* self); } /* merge_units */
#define cNPC_MoveToAttackFromCoverNode mu_func_001564C0::cNPC_MoveToAttackFromCoverNode /* merge_units */


void cNPC_CheckLOSDestinationFromTarget(Npc_001564C0* self);
unsigned char cNPC_TakeCover(Npc_001564C0* self, Ev_00155350* ev);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

static inline unsigned char Engaged_001564C0(Ai_001564C0* ai) { unsigned char f = 0; if (ai->b0) { unsigned char b = ai->b2; if (b) f = 1; } return f; }
static inline void Offset_001564C0(Npc_001564C0* self, V_00155350* p) { { M_00155350 m = self->obj->GetMatrix(); M_00155350* pm = &m; QD(p, &pm->r[3]); } Sub(p, p, &self->target->pos); }
static inline unsigned char Exposed_001564C0(Npc_001564C0* self)
{
    V_00155350 d;
    unsigned char r = 0;
    int n = self->CoverNode(0);
    if (self->fB8 > 0.0f && self->target->b4 && n >= 0) {
        float len;
        Offset_001564C0(self, &d);
        len = Len(&d);
        if (n == self->CurrentNode())
            r = 10.0f + len > self->fB8;
        else
            r = len < self->fB8;
    }
    return r;
}
static inline bool LowAmmo_001564C0(Npc_001564C0* self) { bool low = 1; Inv* inv = self->obj->inv; if (!inv->bA0 && !(cWeapon_GetClipAmmo(inv, 6) < self->clipMin)) low = 0; return low; }
/* cover-height thresholds: a native 128-bit copy (lq/sq by the compiler) of D_00489E20 */
struct F4 { union { __int128 q; float v[4]; }; };
static inline float CoverLimit(unsigned int h) { F4 t = *(F4*)D_00489E20; return t.v[h & 0xFF]; }
static inline void Peek(Npc_001564C0* self, int n)
{
    if ((cAIPathData_GetNode(n)->flags & 4) && !self->b141)
        cNPC_DoAction(self, 1, 0, 0.0f);
}

unsigned char cNPC_TakeCover(Npc_001564C0* self0, Ev_00155350* ev0)
{
    Npc_001564C0* self; Ev_00155350* ev; unsigned char handled; GObj_001564C0* obj; int t; Inv* inv;
    self = self0;
    ev = ev0;
    handled = 0;
    obj = self->obj;
    inv = obj->inv;
    t = *cMessage_Name(ev);
    if (t == D_004EE550) {
        if ((unsigned char)ev->kind == 2) {
            if ((unsigned char)self->Busy() == 1) {
                Route_001564C0* r = self->route;
                if (r->f58 >= 0 && r->f58 == r->f50) {
                    if (cPathNavigator_DistanceToDestination(r) < 3.0f) {
                        self->SetStance(0, 0);
                    } else {
                        float lim = CoverLimit(self->CoverHeight());
                        if (self->route->f40 > lim && self->route->f40 < 1.0f + lim && obj->f320C != 2 &&
                            cAITarget_TestPointInViewCone(self->target, &self->route->pos, 0, 0)) {
                            Peek(self, self->route->f58);
                            cNPC_DoAction(self, 2, 0, 0.0f);
                        }
                    }
                }
            }
            if (!Engaged_001564C0(self->target)) {
                if (Exposed_001564C0(self)) {
                    if (self->CoverNode(0) == self->CurrentNode())
                        self->MoveToCover(self->CoverNode(1));
                    else
                        self->MoveToCover(self->CoverNode(0));
                } else if (self->fEC == 0) {
                    if (LowAmmo_001564C0(self))
                        self->fEC = 1;
                    else
                        self->fEC = 2;
                }
            }
            if (self->fEC == 1 && cWeapon_CanReload(inv)) {
                {
                    MsgI m(60, 0);
                    QueueMessage_cMessageR_cSystemP_int(&m, self->obj, 0);
                }
                self->fEC = 2;
            }
            handled = 1;
        } else if ((unsigned char)ev->kind == 3) {
            self->fE8 = 30;
            if (!(unsigned char)self->Busy()) {
                Inv* w = obj->inv;
                if (cHuman_IsHoldingGun(self->obj) && cWeapon_ReadyToFire(w, 0)) {
                    cNPC_MoveToAttackFromCoverNode(self);
                    self->pair = Pair(2, 3);
                }
                if (Engaged_001564C0(self->target))
                    self->fE0 = self->fE4 = -1;
            }
            handled = 1;
        } else if ((unsigned char)ev->kind == 4) {
            if (Engaged_001564C0(self->target))
                self->SetStance(1, 0);
            handled = 1;
        } else if ((unsigned char)ev->kind == 5) {
            self->fE8 = 40;
        } else if ((unsigned char)ev->kind == 6) {
            if (ev->f28 && Engaged_001564C0(self->target) && (unsigned char)self->Busy()) {
                cNPC_SetMoveMode(self, 0, 20);
                self->fE8 = 30;
            }
        } else if ((unsigned char)ev->kind == 0) {
            if (self->f13F != 2 && self->f140 != 2)
                cNPC_MoveToCoverNode(self);
            if ((unsigned char)self->Busy())
                self->fE8 = -1;
            else
                self->fE8 = 40;
            self->fEC = 0;
            handled = 1;
        } else if ((unsigned char)ev->kind == 1) {
            self->SetStance(1, 0);
            handled = 1;
        }
    } else {
        int t2 = *cMessage_Name(ev);
        if (t2 == D_004ED9B8) {
            if ((unsigned char)ev->kind == 5) {
                cNPC_CheckLOSDestinationFromTarget(self);
            } else if ((unsigned char)ev->kind == 6) {
                int n = ev->f28;
                if (n >= 0 && !self->brain.b0C)
                    Peek(self, n);
                self->SetStance(1, 0);
                self->fE8 = 40;
            } else if ((unsigned char)ev->kind == 1) {
                if (self->pair.b == 2)
                    cStateMachine_ChangeState(&self->brain, 4, 0);
            } else if ((unsigned char)ev->kind == 2) {
                if (self->pair.a == 2)
                    cStateMachine_ChangeState(&self->brain, self->pair.b, 0);
            } else if ((unsigned char)ev->kind == 3) {
                self->fE8 = 30;
            }
        }
    }
    return handled;
}
#undef cMessage_Name /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
#undef cNPC_MoveToCoverNode /* merge_units */
#undef cNPC_MoveToAttackFromCoverNode /* merge_units */
static inline void merge_flush_func_001564C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001564C0 */

/* merge_units: begin func_00156D00 */
#pragma push /* merge_units */
/* cNPC_EnemySeen: alert-mode message handler (pick cover or firing position, react to route events) */
typedef union Pt1MaMode { struct { short state; short sub; } s; int w; } Pt1MaMode;
typedef struct Pt1MaMsg { char pad[0x24]; unsigned char kind; } Pt1MaMsg;
typedef struct Pt1MaRoute { char pad[0x5C]; int node; } Pt1MaRoute;
typedef struct Pt1MaOwner { char pad[0x3524]; void* weapons; } Pt1MaOwner;
typedef struct Pt1MaSelf {
    char pad0[0x30];
    Pt1MaOwner* owner;
    char pad34[0x44 - 0x34];
    char brain[0x6C - 0x44];
    float aggression;
    char pad70[0xE8 - 0x70];
    int alertTimer;
    char padEC[0x110 - 0xEC];
    Pt1MaMode mode;
    char pad114[0x158 - 0x114];
    unsigned char hasCover;
    char pad159[0x1AC - 0x159];
    void* target;
    Pt1MaRoute* route;
} Pt1MaSelf;
extern int* cMessage_Name(void* ev);
extern int cWeapon_GetDamage(void* weapons);
extern void* cAITarget_GetTargetGameObject(void* target);
extern float cAITarget_GetAwarenessThreat(void* target, void* other);
#if 0 /* merge_units */
extern unsigned char cNPC_MoveToCoverNode(Pt1MaSelf* self);
#endif /* merge_units */


#if 0 /* merge_units */
extern unsigned char cNPC_MoveToAttackFromCoverNode(Pt1MaSelf* self);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cNPC_SearchAvailable(Pt1MaSelf* self);
#endif /* merge_units */


extern void cStateMachine_ChangeState(void* brain, int event, int arg);


static inline Pt1MaMode Pt1Ma_Mode(short state, short sub)
{
    Pt1MaMode m;
    m.s.state = state;
    m.s.sub = sub;
    return m;
}
static inline float Pt1Ma_TargetDist(void* target)
{
    float d;
    if (cAITarget_GetTargetGameObject(target) == 0)
        d = 0.0f;
    else
        d = cAITarget_GetAwarenessThreat(target, cAITarget_GetTargetGameObject(target));
    return d;
}
static inline unsigned char Pt1Ma_HasCover(Pt1MaSelf* self)
{
    unsigned char r = 1;
    if (!self->hasCover)
        r = 0;
    return r;
}

unsigned char cNPC_EnemySeen(Pt1MaSelf* self, Pt1MaMsg* msg)
{ extern unsigned char cNPC_MoveToCoverNode(Pt1MaSelf* self); extern unsigned char cNPC_MoveToAttackFromCoverNode(Pt1MaSelf* self); extern int cNPC_SearchAvailable(Pt1MaSelf* self); /* merge_units */
    unsigned char handled = 0;
    int type = *cMessage_Name(msg);
    if (type == D_004EE550) {
        unsigned char k = msg->kind;
        if (k == 0 || k == 3) {
            if (self->route->node >= 0) {
                void* target;
                float reach;
                float dist;
                reach = self->aggression * (float)cWeapon_GetDamage(self->owner->weapons);
                target = self->target;
                dist = Pt1Ma_TargetDist(target);
                if (!(dist <= reach)) {
                    cNPC_MoveToCoverNode(self);
                    { Pt1MaMode m; m.s.state = 1; m.s.sub = 2; self->mode.w = m.w; }
                } else if (self->aggression < 0.9f) {
                    cNPC_MoveToAttackFromCoverNode(self);
                    { Pt1MaMode m; m.s.state = 1; m.s.sub = 3; self->mode.w = m.w; }
                } else if (Pt1Ma_HasCover(self)) {
                    cStateMachine_ChangeState(self->brain, 4, 0);
                }
            }
            handled = 1;
        }
    } else {
      type = *cMessage_Name(msg);
      if (type == D_004ED9B8) {
        unsigned char k = msg->kind;
        if (k == 2) {
            if (self->mode.s.state == 1)
                cStateMachine_ChangeState(self->brain, self->mode.s.sub, 0);
        } else if (k == 1 || k == 3) {
            if (cNPC_SearchAvailable(self))
                cStateMachine_ChangeState(self->brain, 5, 0);
            else
                self->alertTimer = 0x3C;
        } else if (k == 5 || k == 6) {
            self->alertTimer = 1;
        }
      }
    }
    return handled;
}
static inline void merge_flush_func_00156D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00156D00 */
