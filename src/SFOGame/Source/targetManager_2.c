/*
 * SFOGame/Source/targetManager: 3 files, 0022BA30-0022C0A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022BA30 */
#pragma push /* merge_units */
/* 0022BA30 CheckBulletCollisions(tBulletCollisionInfo*) (targetManager.cc), CodeWarrior PS2 3.0b38.
 * Locals follow the prototype debug info (targ/end iterators, gobjsToCheck/distsToCheck[20],
 * invBulMat, aimAt, center, msg).
 *
 * Pragmas: cplusplus on and inline_depth(8) only. No pins, barriers or retail-uninitialised reads.
 *
 * Code-shape notes:
 * - MW38 gives the 16-byte locals of inlined functions their stack slots (and numbers their pointer
 *   temporaries) in the order its inliner creates them; the inliner works in passes.
 *   . the box centre is Center(b) = 0.5f * (min + max) with real operator+ / operator*(float, vector),
 *     assigned through the vector's operator= (not a hand-written half-sum helper);
 *   . the inverse-matrix translation fix-up (InvRT) is reached through four forwarding inlines
 *     (InvRT2..InvRT5) so that its vector local is created after the Center temporaries, as in retail.
 * - the matrix copy constructor is one lq/sq asm statement with src/d pointer locals: retail keeps the
 *   copy's destination pointer apart from the following call's argument.
 * - the vector copy constructor uses the prototype's refThis local; Handle::Same() reads the object id
 *   into a local first; MulV names its pointers in the order o, m, v.
 * - lq/sq quadword copies and VU0 macro-mode operations are volatile asm statements, as in the accepted
 *   gameCamera and collision units. */#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "cmessage.h"

union V4 {
    __int128 q; float f[4];
    V4() {}
    V4(const V4& o) { V4& refThis = *this; __int128 t; asm volatile("lq %0,0(%2)\n\tsq %0,0(%1)" : "=r"(t) : "r"(&refThis), "r"(&o) : "memory"); }
    V4& operator=(const V4& o) { __int128 t; asm volatile("lq %0,0(%2)\n\tsq %0,0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
};
struct Mtx {
    __int128 q[4];
    Mtx() {}
    Mtx(const Mtx& o) {
        const Mtx* src = &o; Mtx* d = this; __int128 qa, qb;
        __asm__ volatile("lq %0, 0(%3); lq %1, 16(%3); sq %0, 0(%2); lq %0, 32(%3); sq %1, 16(%2); lq %1, 48(%3); sq %0, 32(%2); sq %1, 48(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(src) : "memory");
    }
};
struct Bounds { V4 mn; V4 mx; };
typedef V4 cVector;
typedef Mtx cMatrix;
typedef Bounds cBox;
struct cMessage; struct cGOBJ; struct cGobjController; struct cMovement; struct cXform; struct cXformNode;
struct cCollisionModel; struct cArray; struct cPlane; struct tBulletCollisionInfo;
struct cObjectId { unsigned int mId; };
#pragma push
#pragma enumsalwaysint off
namespace WDB {
enum eHitLocation { HIT_NOTHING=0, HIT_BODY=1, HIT_HEAD=2, HIT_VEST=3, HIT_TANK=4 };
enum eWpnDamageType { DMGTYPE_NORMAL=0, DMGTYPE_SHOTGUN=1, DMGTYPE_BLAST=2, DMGTYPE_FLASHBANG=3, DMGTYPE_IGNITE=4, DMGTYPE_LETHAL_GAS=5, DMGTYPE_TEAR_GAS=6, DMGTYPE_UNCONSCIOUS=7, DMGTYPE_NONE=8, DMGTYPE_KNIFE=9, DMGTYPE_SPECIAL=10, DMGTYPE_TASER=11, DMGTYPE_IMPACT_WITH_GROUND=12, DMGTYPE_KNOCKDOWN=13, DMGTYPE_COUNT=14 };
}
enum eTargetPriority { TARG_PRI_NONE=0, TARG_PRI_NON_THREAT=1, TARG_PRI_THREAT=2 };
enum eMovementState { MOVEMENT_STATIONARY=0, MOVEMENT_FAST=1, MOVEMENT_ROLLING=2, MOVEMENT_CROUCHING=3, MOVEMENT_KNEELING=4 };
enum eHealthState { HEALTH_NORMAL=0, HEALTH_WEAK=1, HEALTH_DYING=2, HEALTH_DEAD=3 };
struct cSystem {
virtual ~cSystem();
virtual unsigned char HandleMessage(const cMessage&);
virtual cObjectId* ScriptGetObjectId();
virtual cSystem* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual unsigned char SendCreated(int);
virtual void NetActivate();
virtual void NetDeactivate();
virtual void NetEnable(int);
virtual void NetDisable(int);
virtual unsigned char IsDeliverable(cMessage&);
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
int mValidatorID; void* m_name; cObjectId mObjectId; unsigned int mNetworkID; unsigned char mbIsLocal; char pad15[3]; void* mScriptVars; void* mOwningList;
};
struct cSystemContainer : cSystem {
virtual ~cSystemContainer();
virtual unsigned char HandleMessage(const cMessage&);
char mSystemList[0xC];
};
struct cGOBJ : cSystemContainer {
enum eClassID { CLASS_UNIDENTIFIED=0, CLASS_VUM_GOBJ=1, CLASS_SKM_GOBJ=2, CLASS_SKG_GOBJ=3, CLASS_PARTICLE_GOBJ=4, CLASS_SKYBOX_GOBJ=5, CLASS_LIGHT_GOBJ=6, CLASS_SETTINGS_GOBJ=7, CLASS_BOX_GOBJ=8, CLASS_CAMERA_GOBJ=9, CLASS_NODE=10, CLASS_SOUND_GOBJ=11, CLASS_SPECFX_GOBJ=12, CLASS_INTERFACE_GOBJ=13, CLASS_VUMLESS_INTERACT=14, CLASS_GAME_GOBJ=15, CLASS_NI_EVENT=16, CLASS_NILIGHT_GOBJ=17, CLASS_FIRE_GOBJ=18, CLASS_COUNT=19 };
enum eNetActivate { ACTIVATION_NO_NETWORK=0, ACTIVATION_NETWORK=1 };
virtual ~cGOBJ();
virtual unsigned char HandleMessage(const cMessage&);
virtual cSystem* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual void NetActivate();
virtual void NetDeactivate();
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
virtual void ProcessMessage(cMessage&);
virtual void Init(void*);
virtual void Load(void*);
virtual void NextFrame(float);
virtual void CriticalNextFrame(float);
virtual void UpdateMotion(float);
virtual void CriticalUpdateMotion(float);
virtual void Render();
virtual void Activate(cGOBJ::eNetActivate);
virtual void Deactivate(cGOBJ::eNetActivate);
virtual void Enable(int);
virtual void Disable(int);
virtual unsigned char IsEnabled();
virtual unsigned char HasHeadset();
virtual void SetStatus(unsigned char);
virtual unsigned char GetStatus();
virtual unsigned char IsGeneratorCreated();
virtual cArray* GetChildList();
virtual cArray* GetChildList() const;
virtual cBox* GetBBox() const;
virtual void ScaleBBox(float);
virtual void CreateXform(const cMatrix&, bool);
virtual void SetTransform(const cMatrix&);
virtual void SetRotation(const cMatrix&);
virtual void SetTranslation(const cVector&);
virtual void ApplyTransform(const cMatrix&);
virtual void ApplyLocalRotation(const cMatrix&);
virtual void ApplyTranslation(const cVector&);
virtual void SetTransform_ResetPhysics(const cMatrix&);
virtual void SetRotation_ResetPhysics(const cMatrix&);
virtual void SetTranslation_ResetPhysics(const cVector&);
virtual cCollisionModel* GetCollisionModel() const;
virtual cVector GetLosPosition() const;
virtual cVector GetTargetPosition(int) const;
virtual eTargetPriority GetTargetPriority() const;
virtual eMovementState GetMovementState();
virtual float GetSubTargetAimAdjust(int) const;
virtual int GetNumSubTargets();
virtual unsigned char IsAimed();
virtual cMatrix GetMatrix() const;
virtual cVector GetTranslation() const;
virtual cVector GetActivationPoint() const;
virtual cVector GetCenterOfMass() const;
virtual cMatrix GetTransform_ForTeleporting() const;
virtual cMatrix GetTransform_ForCameraTracking(int&) const;
virtual cVector GetCameraCollisionReferencePoint() const;
virtual cMatrix GetTransform_ForFloorTravel() const;
virtual unsigned char GetFloorPlane(cPlane&) const;
virtual void InitNetwork(bool);
virtual unsigned char ReceiveDamage(float, cGOBJ*, WDB::eHitLocation, WDB::eWpnDamageType, int*, bool, const cVector*);
virtual WDB::eHitLocation CheckBullet(tBulletCollisionInfo*);
virtual eHealthState GetHealthState() const;
virtual void Die(int, cGOBJ*, int, WDB::eWpnDamageType, const cVector*);
char pad2C[0x58-0x2C]; cGobjController* mController; cGOBJ* m_AllAboard;
};
struct cGobjController : cSystem {
virtual ~cGobjController();
virtual cObjectId* ScriptGetObjectId();
virtual void CriticalNextFrame(float);
virtual void NextFrame(float) =0;
virtual unsigned char WantsToBeActive() const;
virtual void Activate();
virtual void Deactivate();
virtual void CleanUpAfterTeleportationOfGobj(const cVector&);
virtual unsigned char IsPlayer() const;
float mCurAimPct; float mCurToHitPct; cGOBJ* mCurTargetPtr; cObjectId mCurTargetId; cGOBJ* mGobj; unsigned char mForceOnRadar;
};
#pragma pop
struct Handle { cGOBJ* p; int serial;
    cGOBJ* P() const { return p; }
    bool Same() const { unsigned int id = p->mObjectId.mId; return id == (unsigned int)serial; }
};
struct LNode { int pad0; LNode* next; Handle h; };
struct It {
    LNode* n;
    It(LNode* p) : n(p) {}
    bool operator!=(const It& o) const { return n != o.n; }
    It() {}
    It operator++(int) { It r; It old = *this; n = n->next; r = old; return r; }
};
struct Tbl { char pad0[0x34]; int a; int b; int c; char pad40[0x24]; int va; int vb; int vc; };
struct tBulletCollisionInfo {
    cGOBJ* owner; Mtx* xf; cGOBJ* target; unsigned char bC; char padD[3]; int k; float range;
    Tbl* tbl; float bias; unsigned char b20; char pad21[3]; int f24; char pad28[5]; unsigned char b2D; char pad2E[2];
    int f30; int pad34; int f38; int pad3C; float f40;
};
struct SndMsg { CMSG_HEADER; char pad[0x19C]; };

extern "C" {
extern char D_004F78DC[];
extern char D_004A6470[];
extern char D_004EF3F0[];
extern char g_Game[];
extern char D_004DAE30[];
LNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* p);
Mtx* cMatrix_InvertRot(Mtx* d);
unsigned char cMatrix_IsZeroTranslation(Mtx* m);
V4* cMatrix_GetTranslation(Mtx* m);
V4* cVector_ctor_cVectorR(V4* d, V4* s);
V4* cVector_NegateXYZ(V4* v);
V4* cVector_Rotate_cMatrixR(V4* v, Mtx* m);
Mtx* cMatrix_SetTranslation(Mtx* m, V4* v);
void printf(char* fmt, int n);
void* cPlaySoundMsg_ctor_cSndFxR(void* m, void* preset, cGOBJ* o);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* dst, int f);
void* cFileMan_dtor(void* p, short f);
}

static inline void InvRT(Mtx* m)
{
    if (!cMatrix_IsZeroTranslation(m)) {
        V4 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
static inline It Begin(LNode* l) { It r(l->next); return r; }
static inline It End(LNode* l) { It r(l); return r; }
static inline cGOBJ* Get(Handle* h)
{
    bool ok = !h->P() || h->Same();
    if (ok) return h->p;
    return 0;
}
static inline void MulV(Mtx* m, V4* v, V4* o)
{
    V4* oo = o; Mtx* mm = m; V4* vv = v;
    asm volatile {
        lqc2 vf8, 0(vv)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0(oo)
    }
}
static inline void SubEq(V4* o, V4* a, V4* b)
{
    asm volatile("lqc2 vf1,0(%1)\n\tlqc2 vf2,0(%2)\n\tvsub.xyzw vf1,vf1,vf2\n\tsqc2 vf1,0(%0)" : : "r"(o), "r"(a), "r"(b) : "memory");
}
static inline float Len(V4* v)
{
    float r = 0.0f;
    int t;
    asm volatile {
        lqc2 vf1, 0(v)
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
static inline float LenSq(V4* v)
{
    float r = 0.0f;
    int t;
    asm volatile {
        lqc2 vf1, 0(v)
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

static inline void VScale(V4* d, const V4* v, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(v), "r"(d), "f"(k) : "memory"); }
static inline V4 operator*(float k, const V4& v) { V4 result; VScale(&result, &v, k); return result; }
static inline V4 operator+(const V4& a, const V4& b) { V4 result; V4* pr = &result; const V4* pa = &a; const V4* pb = &b; __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(pa), "r"(pb), "r"(pr) : "memory"); return result; }
static inline V4 Center(const Bounds* b) { return 0.5f * (b->mn + b->mx); }
static inline void InvRT2(Mtx* m) { InvRT(m); }
static inline void InvRT3(Mtx* m) { InvRT2(m); }static inline void InvRT4(Mtx* m) { InvRT3(m); }
static inline void InvRT5(Mtx* m) { InvRT4(m); }

extern "C" void CheckBulletCollisions(tBulletCollisionInfo* self)
{
    char* w = D_004F78DC;
    It it = Begin(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(w + 4));
    It end = End(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(w + 4));
    int n = 0;
    bool done;
    cGOBJ* objs[20];
    float dists[20];
    Mtx m(*self->xf);
    V4 pos;
    V4 ext;

    cMatrix_InvertRot(&m);
    InvRT5(&m);
    for (; it != end; it++) {
        cGOBJ* o = Get(&it.n->h);
        Bounds* b;
        if (o && o != self->owner) {
        b = o->GetBBox();
        if (b) {
            bool hit;
            float y;
            float len;
            if (o == self->target)
                pos = o->GetTargetPosition(self->k);
            else
                pos = o->GetCenterOfMass();
            MulV(&m, &pos, &pos);
            hit = 0;
            y = pos.f[1];
            ext = Center(b);
            SubEq(&ext, &ext, &b->mn);
            len = Len(&ext);
            if (!(y <= 0.0f) && y - len < self->range) {
                pos.f[1] = 0.0f;
                hit = LenSq(&pos) < len * len;
            }
            if (hit) {
                if (n < 20) {
                    objs[n] = o;
                    dists[n] = y;
                    n++;
                } else {
                    printf(D_004A6470, n);
                }
            }
        }
        }
    }
    self->f30 = 0;
    done = 0;
    self->f38 = 0;
    while (!done) {
        int best = -1;
        int i;
        for (i = 0; i < n; i++) {
            if (objs[i]) {
                if (best < 0 || dists[i] < dists[best]) best = i;
            }
        }
        if (best < 0) {
            done = 1;
        } else {
            cGOBJ* o = objs[best];
            WDB::eHitLocation r = WDB::HIT_NOTHING;
            if (o != self->target || self->bC) {
                self->f40 = 0.0f;
                if (!self->b20) {
                    int v;
                    Tbl* t = self->tbl;
                    float d = self->bias + dists[best];
                    v = t->vb;
                    if (!(d <= (float)t->a)) {
                        float num, den, frac;
                        if (!(d <= (float)t->b)) {
                            frac = d - (float)t->b;
                            num = (float)(t->vc - t->va);
                            den = (float)(t->c - t->b);
                        } else if (!(d <= (float)t->a)) {
                            num = (float)(t->va - t->vb);
                            den = (float)(t->b - t->a);
                            frac = d - (float)t->a;
                        }
                        v = (int)((float)v + num * frac / den);
                    }
                    self->f40 = (float)v;
                }
                r = o->CheckBullet(self);
            }
            if (r != WDB::HIT_NOTHING) {
                if (self->f24 <= 0) done = 1;
            } else if (o->mController && o->mController->IsPlayer() && o->mController->mbIsLocal && !self->b20 && !self->b2D) {
                SndMsg msg;
                void* pre = D_004EF3F0;
                cPlaySoundMsg_ctor_cSndFxR(&msg, pre, o);
                msg.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 1);
                msg.vtable = D_004DAE30;
                cFileMan_dtor((char*)&msg + 0x114, -1);
                cFileMan_dtor((char*)&msg + 0x78, -1);
                cMessage_dtor(&msg, 0);
            }
            objs[best] = 0;
        }
    }
}
static inline void merge_flush_func_0022BA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022BA30 */

/* merge_units: begin func_0022C0A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

extern GameUI* g_Hud;
#if 0 /* merge_units */
extern MarkerTarget* cGOBJ_SOBJ_convert(void*);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(void* p); /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((MarkerTarget *)cGOBJ_SOBJ_convert((a0))) /* merge_units */

extern int Global_ClearRadarBlip(MarkerTarget*);
extern void Global_SetWaypoint(MarkerTarget*);
extern int cHudTargetManager_Remove(void*, int*, int);
extern void cHudTargetManager_SetWaypoint(void*, MarkerTarget*);

int Script_SetWaypoint(ScriptArg* args) {
    Global_SetWaypoint(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

void Global_SetWaypoint(MarkerTarget* obj) {
    cHudTargetManager_SetWaypoint(g_Hud->markerMgr, obj);
}

int Script_ClearRadarBlip(ScriptArg* args) {
    Global_ClearRadarBlip(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

int Global_ClearRadarBlip(MarkerTarget* obj) {
    return cHudTargetManager_Remove(g_Hud->markerMgr, &obj->markerKey, 0);
}
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_0022C0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C0A0 */

/* merge_units: begin func_0022C140 */
#pragma push /* merge_units */
typedef union ScriptArg_0022C140 { int i; float f; void* p; } ScriptArg_0022C140;

extern void* cGOBJ_SOBJ_convert(void* p);

extern void SetRadarBlip_cGOBJP_float(void* obj, float value);

/* Script native: sets a radar blip value on the resolved object. */
int Script_SetRadarBlip_2(ScriptArg_0022C140* args)
{
    ScriptArg_0022C140 value[1];
    value[0].i = args[1].i;
    SetRadarBlip_cGOBJP_float(cGOBJ_SOBJ_convert(args[0].p), value[0].f);
    return 0;
}
static inline void merge_flush_func_0022C140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C140 */
