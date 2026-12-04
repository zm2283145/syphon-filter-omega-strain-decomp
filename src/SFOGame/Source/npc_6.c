/*
 * SFOGame/Source/npc: 5 files, 00153150-00153870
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
#define cPathNavigator_Request_cVectorR_int(a0, a1, a2) (cPathNavigator_Request_cVectorR_int((a0), (void *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */

#if 0 /* merge_units */
int cGOBJ_Team(Obj* o);
#endif /* merge_units */
int cGOBJ_Team(void*); /* merge_units */
#define cGOBJ_Team(a0) (cGOBJ_Team((void *)(a0))) /* merge_units */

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
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Thing *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */


void* cSystemContainer_GetSystem(void* a, void* b);
int cPathSystem_IsRequestBeingProcessed(void* svc, GObj* id);
int cPathNavigator_GetGroupIndexForPatrolPath(int r);
unsigned char cPathSystem_RequestNodeIndexFromGroup(float d, void* svc, GObj* obj, void* e0, V4* pos, V4* tgt, int reg, int n, int k, long m);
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
extern "C" int g_HumanActorClassKey[];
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
#define cMessage_Name(a0) (cMessage_Name((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
Act* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Act *)nGobjManager_LookupGOBJ_cObjectIdR((a0))) /* merge_units */

#if 0 /* merge_units */
int cGOBJ_Team(Act* a);
#endif /* merge_units */
#define cGOBJ_Team(a0) (cGOBJ_Team((void *)(a0))) /* merge_units */

int cAIPathData_GetGroupIndex(const V_00153870& v, int z);
void cNetNPCMsgs_SendMessage(Act* o, int a, int b, int c, int d, int e, int f);
int cTargetManager_IsLosBlocked(void* mgr, Act* a, Act* b, int c, int d);
void cPathNavigator_ForceDestination(Route_00153870* r, const V_00153870& v, int z);
void cPathSystem_RequestPath(void* svc, Act* a, int start, int prev, int cur, int dst, int region, V_00153870* pos, long long buf);
#if 0 /* merge_units */
unsigned char cPathNavigator_Request_cVectorR_int(Route_00153870* r, V_00153870* v, int z);
#endif /* merge_units */
#define cPathNavigator_Request_cVectorR_int(a0, a1, a2) (cPathNavigator_Request_cVectorR_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */

void cPathSystem_ClearRequests(void* svc, Act* a);
void cNPC_SetMoveMode(Self* self, int a, int b);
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
#undef cMessage_Name /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cGOBJ_Team /* merge_units */
#undef cPathNavigator_Request_cVectorR_int /* merge_units */
static inline void merge_flush_func_00153870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00153870 */
