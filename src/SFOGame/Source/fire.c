/*
 * SFOGame/Source/fire: 12 files, 00261BD0-002625B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00261BD0 */
#pragma push /* merge_units */
/*
 * Empty / constant virtual methods.
 */

#include "types.h"

/* Init hook; nothing to do. */
void cFireObj_Init(void) {
}

/* Load hook; nothing to do. */
void cFireObj_Load(void) {
}

/* Render hook; nothing to do. */
void cFireObj_Render(void) {
}
static inline void merge_flush_func_00261BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00261BD0 */

/* merge_units: begin func_00261C00 */
#pragma push /* merge_units */
#include "event_toggle_send.h"

/* Post the "on" event and set the state flag. */
DEFINE_EVENT_TOGGLE_SEND(cFireObj_Enable, nMSGLIB_cEnableMsg_mName, nMSGLIB_cEnableMsg_vtable, cEnableMsg_SendEnabled, 1)
static inline void merge_flush_func_00261C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00261C00 */

/* merge_units: begin func_00261C90 */
#pragma push /* merge_units */
typedef struct Msg_261C90 { void* vtable; char pad[0x18]; int flags; char pad2[4]; int target; char pad3[8]; } Msg_261C90;
typedef struct S_261C90 { char pad[0x10]; int id; char pad14[0x18]; unsigned char state; } S_261C90;
extern char nMSGLIB_cDisableMsg_mName[];
extern char nMSGLIB_cDisableMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_261C90* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((ToggleEventMsg *)(a0), (a1))) /* merge_units */




extern void cDisableMsg_SendDisabled(Msg_261C90* m, int id, int x);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((ToggleEventMsg *)(a0), (a1))) /* merge_units */




/* Sends a disable message for the fire and marks it unlit. */
void cFireObj_Disable(S_261C90* s)
{
    Msg_261C90 msg;
    cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
    msg.vtable = nMSGLIB_cDisableMsg_vtable;
    msg.target = -1;
    msg.flags = 0x40;
    cDisableMsg_SendDisabled(&msg, s->id, -1);
    s->state = 0;
    msg.vtable = nMSGLIB_cDisableMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00261C90(void) {}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00261C90 */

/* merge_units: begin func_00261D10 */
#pragma push /* merge_units */
#include "fireObj_types.h"

/*
 * cFireObj on/off virtuals.
 */


void cFireObj_NetEnable(FireLitState* self) {
    self->lit = 1;
}

/* Network disable: marks the fire unlit. */
void cFireObj_NetDisable(FireLitState* self) {
    self->lit = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00261D10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00261D10 */

/* merge_units: begin func_00261D30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg { int i; float f; void* p; unsigned char b; } ScriptArg;

struct cFireObj_00261D30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cFireObj::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cFireObj_Disable(ScriptArg* args)
{
    cFireObj_00261D30* obj = (cFireObj_00261D30*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00261D30(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00261D30 */

/* merge_units: begin func_00261D60 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00261D60 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00261D60;

/* Virtual-call view of cFireObj: only the slots used here are named (vtable offset in comments). */
struct cFireObj_00261D60 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cFireObj::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cFireObj_Enable(ScriptArg_00261D60* args)
{
    cFireObj_00261D60* obj = (cFireObj_00261D60*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00261D60(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00261D60 */

/* merge_units: begin func_00261D90 */
#pragma push /* merge_units */
/*
 * cFireObj script type registration and class helpers.
 */


extern int cFireObj_SOBJ_classId;   /* cFireObj class type id */
extern int cFireObj_SOBJClassId;   /* cFireObj script type */
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* Registers the cFireObj script type under its parent type. */
void cFireObj_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();

    cScriptBase_declareParent(cFireObj_SOBJClassId, *parent);
}

/* Returns the cFireObj script class id. */
int cFireObj_getSOBJClassId(void) {
    return cFireObj_SOBJ_classId;
}

/* Forwards a script message to the script interpreter as an event. */
int cFireObj_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00261D90(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00261D90 */

/* merge_units: begin func_00261DF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float ix, float iy, float iz, float iw) : x(ix), y(iy), z(iz), w(iw) {}
    cVector(const cVector& o) { __int128 t; const cVector* ps = &o; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cVector& operator=(const cVector& o) { __int128 t; const cVector* ps = &o; asm volatile { lq t, 0(ps); sq t, 0(this) } return *this; }
} __attribute__((aligned(16)));

/* Subtracts two vectors with VU0. */
static inline void SubV(cVector* r, const cVector* a, const cVector* b) {
    cVector* pr = r; const cVector* pa = a; const cVector* pb = b;
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
/* Adds two vectors with VU0. */
static inline void AddV(cVector* r, const cVector* a, const cVector* b) {
    cVector* pr = r; const cVector* pa = a; const cVector* pb = b;
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
// .set noreorder: retail has no assembler-inserted nop between mfc1 and qmtc2 (same idiom as cPlane_Transform_cMatrixR.c)
static inline void ScaleV(cVector* r, const cVector* a, float s) {
    int t; const cVector* pa = a; cVector* pr = r;
    asm volatile { .set noreorder; lqc2 vf1, 0x0(pa); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(pr); .set reorder }
}
/* Returns a vector scaled by s. */
static inline cVector ScaleR(const cVector& a, float s) { cVector r; cVector* p = &r; const cVector* q = &a; ScaleV(p, q, s); return r; }
/* Returns a vector scaled by s. */
static inline cVector operator*(const cVector& a, float s) { return ScaleR(a, s); }
/* Returns the sum of two vectors. */
static inline cVector operator+(const cVector& a, const cVector& b) { cVector r; AddV(&r, &a, &b); return r; }
static inline cVector& operator-=(cVector& a, const cVector& b) { SubV(&a, &a, &b); return a; }

/* Returns the absolute value of x. */
static inline float Abs_FO(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
/* Returns the larger of two floats. */
static inline float Max_FO(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
/* Returns the smaller of two floats. */
static inline float Min_FO(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

struct FireSubclassIdView { int id; bool operator==(const FireSubclassIdView& o) const { int k = o.id; return id == k; } };

struct cGobjController {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
    virtual void c0(); virtual void c1(); virtual void c2();
    virtual bool IsDangerAware();
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void NearFire(float pct, void* src);
};

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();

struct FireGobjView {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f)
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6();
    virtual cVector GetPosition();
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5();
    virtual void Damage(void* src, int a, int b, int c, int d, int e, float amt);
    virtual void i0();
    virtual unsigned char GetState();
    char pad4[8];
    int mSerial;
    char pad10[4];
    unsigned char mVisible;
    char pad15[0x2C - 0x15];
    unsigned char mEnabled;
    unsigned char mActiveFlag;
    unsigned char mStreamingFlag;
    char pad2F[0x4C - 0x2F];
    FireSubclassIdView mSubclassId;
    char pad50[8];
    cGobjController* mController;
    FireGobjView* m_AllAboard;
    bool IsNotStreaming() const { return !(bool)mStreamingFlag; }
    bool IsActive() const {
        bool r = false;
        bool a = false;
        if (mActiveFlag && mEnabled) a = true;
        if (a && IsNotStreaming()) r = true;
        return r;
    }
};

struct cHuman : FireGobjView {
    char pad60[0x33A5 - 0x60];
    unsigned char mFlag33A5;
};

struct FireOwnerPtrView {
    FireGobjView* mPtr;
    int mSerial;
    bool SerialOK() const { return mPtr->mSerial == mSerial; }
    bool IsValid() const { return !(bool)mPtr || SerialOK(); }
    FireGobjView* Get() const { return IsValid() ? mPtr : 0; }
};

struct cLListNode {
    cLListNode* prev;
    cLListNode* next;
    FireOwnerPtrView data;
};

struct cConstLListIterator {
    cLListNode* n;
    cConstLListIterator() {}
    cConstLListIterator(cLListNode* p) : n(p) {}
    const FireOwnerPtrView& operator*() const { return n->data; }
    bool operator!=(const cConstLListIterator& o) const { return n != o.n; }
    cConstLListIterator PostInc() { cConstLListIterator t = *this; n = n->next; return t; }
    cConstLListIterator operator++(int) { cConstLListIterator r = PostInc(); return r; }
};

extern "C" cLListNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void*);

struct cLList {
    char pad0[4];
    char mImpl[4];
    cConstLListIterator begin() { cConstLListIterator it(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(mImpl)->next); return it; }
    cConstLListIterator end() { cConstLListIterator it(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(mImpl)); return it; }
};

struct cFireObj_00261DF0 : FireGobjView {
    int mDamagePerSecond;
    char pad64[0xC];
    cVector mCenter;
    cVector mRad;
    FireOwnerPtrView mOwner;
};

extern "C" {
extern float FireDangerRad;
extern FireSubclassIdView cHuman_mSubclassId;
extern cLList D_004F78DC;
}

/* Returns the human actor subclass key. */
static inline const FireSubclassIdView& HumanKey() { return cHuman_mSubclassId; }
/* Follows the owner, damages targets inside the fire's box and warns danger-aware targets near it. */
extern "C" void cFireObj_NextFrame(cFireObj_00261DF0* self, float timeStep)
{
    if (self->mEnabled) {
        if (self->mOwner.Get() && !self->mOwner.Get()->IsActive()) return;
        if (self->mOwner.Get()) {
            self->mCenter = self->mOwner.Get()->GetPosition();
            self->mCenter.z += 2.0f;
        }
        cLList& targets = D_004F78DC;
        cConstLListIterator targ = targets.begin();
        cConstLListIterator end = targets.end();
        cVector halfRad = self->mRad * 0.5f;
        cVector dangerRad = self->mRad + cVector(FireDangerRad, FireDangerRad, FireDangerRad, 0.0f);
        for (; targ != end; targ++) {
            FireGobjView* gobj = (*targ).Get();
            if (!gobj) continue;
            if (!gobj->IsActive()) continue;
            if (gobj == self->mOwner.Get()) continue;
            if (!gobj->mVisible) continue;
            if (gobj->mSubclassId == HumanKey()) {
                cHuman* human = (cHuman*)gobj;
                if (human->GetState() == 3 && !human->mFlag33A5) continue;
            }
            cVector loc = gobj->GetPosition();
            loc -= self->mCenter;
            float pct = 1.0f;
            loc.x = Abs_FO(loc.x);
            loc.y = Abs_FO(loc.y);
            loc.z = Abs_FO(loc.z);
            if (loc.x < self->mRad.x && loc.y < self->mRad.y && loc.z < self->mRad.z) {
                int dmg = pct * ((float)self->mDamagePerSecond * timeStep);
                gobj->Damage(self, 3, 4, 0, 0, 0, dmg);
                if (gobj->mController) gobj->mController->NearFire(pct, self);
            } else if (gobj->mVisible) {
                bool aware = false;
                if (gobj->mController && gobj->mController->IsDangerAware()) aware = true;
                if (aware && loc.x < dangerRad.x && loc.y < dangerRad.y && loc.z < dangerRad.z) {
                    loc -= self->mRad;
                    float val = Max_FO(loc.x, loc.y);
                    val = Max_FO(val, loc.z);
                    val = Min_FO(val, FireDangerRad);
                    float pct = (FireDangerRad - val) / FireDangerRad;
                    gobj->mController->NearFire(pct, self);
                }
            }
        }
    }
}
static inline void merge_flush_func_00261DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00261DF0 */

/* merge_units: begin func_00262460 */
#pragma push /* merge_units */
/*
 * Empty / constant virtual methods.
 */


int cFireObj_HandleMessage(void) {
    return 0;
}
static inline void merge_flush_func_00262460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262460 */

/* merge_units: begin func_00262470 */
#pragma push /* merge_units */
const float FireMaxDmg[2] = { 1.4013e-42f, 0.0f };
typedef struct T262470 { char pad[0x60]; int v; } T262470;
/* Sets the damage per second as a percentage of the base value. */
void cFireObj_SetIntensity(T262470* p, float f) {
    p->v = (int)((float)(*(int*)FireMaxDmg) * f / 100.0f);
}
static inline void merge_flush_func_00262470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262470 */

/* merge_units: begin func_002624A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VF24 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f5C(int); };
typedef struct Own24 { char pad[0xC]; int id; } Own24;
typedef struct Fire24 {
    void** vt; char pad4[0x5C]; int x60; char pad64[0x1C]; float x80, x84, x88; char pad8C[4];
    Own24* owner; int ownerId;
} Fire24;
extern "C" {
extern void* cFireObj_vtable[];
extern int cFireObj_mSubclassId[];
#if 0 /* merge_units */
extern int FireMaxDmg;
#endif /* merge_units */
#define FireMaxDmg (*(int*)&FireMaxDmg) /* merge_units */


void nGobjManager_GetNextId(int* out, int kind);
void cGOBJ_ctor(void* p, int* id, int a, int* b);
void nGobjManager_AddGOBJ(Fire24* p);
}
/* Constructor for an owned cFireObj: registers it with the object manager and sets its radius and intensity. */
extern "C" Fire24* cFireObj_ctor_cGOBJP_float_float(Fire24* s, Own24* o, float r, float t)
{
    int id;
    nGobjManager_GetNextId(&id, 0xF8);
    cGOBJ_ctor(s, &id, 0x12, cFireObj_mSubclassId);
    s->vt = cFireObj_vtable;
    s->ownerId = -2;
    s->owner = 0;
    s->owner = o;
    {
        int tmp;
        s->ownerId = *(o ? &o->id : (tmp = -1, &tmp));
    }
    s->x88 = r;
    s->x84 = r;
    s->x80 = r;
    s->x60 = (int)((float)FireMaxDmg * t / 100.0f);
    nGobjManager_AddGOBJ(s);
    ((VF24*)s)->f5C(1);
    return s;
}
#undef FireMaxDmg /* merge_units */
static inline void merge_flush_func_002624A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002624A0 */

/* merge_units: begin func_002625B0 */
#pragma push /* merge_units */
/*
 * cFireObj::cFireObj(cPopulation&) - SFOGame/Source/fire.cc, 0x002625B0 (matched, byte-identical with retail).
 *
 * Rebuilt from the prototype (SCUS_973.97) debug info, whose body is identical to retail modulo relocations:
 * locals tempx, tempy, tempz, levelID, itemID, min, max, actCount, oid, intensity, i (+ lid/iid/terrObj in the loop),
 * line table: one statement each for `mCenter = (max + min) * 0.5f;` and `mRad = (max - min) * 0.5f;`.
 *
 * Pragmas: cplusplus on, RTTI off, inline_depth(8) (the same depth the cFireObj::NextFrame block of fire.c uses;
 * without it the cVector operators are not expanded), enumsalwaysint off for the class enums.
 *
 * Code-shape devices (none changes behaviour):
 * - cVector::operator* forwards to Scaled(), which owns `result` and calls VU0Scale: the extra inline level puts the
 *   four `result` slots in retail order (add 128, scale 112, sub 96, scale 80).
 * - VU0Scale declares source, dest, reg in that order; `u_long128 reg = 0` is retail's dead `paddub v0,zero,zero`
 *   (same idiom as humanIk_8.c / GuiWeaponDisplay_3.c).
 * - operator+ / operator- return through the tagged copy constructor cVector(const cVector&, short), whose asm uses
 *   the source-pointer register as the lq/sq data register (retail `lq a0,0(a0)`). It is the helper already used
 *   for the same retail pattern in GuiWeaponDisplay_3.c (V4(const V4&, short)).
 * - the network owner lookup is split into the inline helpers IsHost, MyClientIndex and HostClientIndex; the peer
 *   output local lives in HostClientIndex (retail slot sp+244, below the constructor-id temporary at sp+248).
 * - the inline SetOwner(self, 0) wraps `mOwner = o` (cSafePtr assignment); written directly the scratch registers differ.
 * - ReadA* / ReadB* are the two retail shapes of the cPopulation cursor read (one / two loads of mCurrent).
 *
 * Retail-uninitialised read: HostClientIndex returns `peerIndex` whether or not
 * NetGetPeerToPeerHostClientIndex wrote it, exactly as retail does (lw v1,244(sp) straight after the call).
 * All asm is EE/VU0 lq/sq/lqc2/vadd/vsub/vmulx that C cannot express.
 */
#pragma cplusplus on
#pragma RTTI off
#pragma inline_depth(8)
typedef unsigned int u_long128 __attribute__((mode(TI)));

struct cVector_002625B0 {
    float x, y, z, w;
    cVector_002625B0 operator+(const cVector_002625B0&) const;
    cVector_002625B0 operator-(const cVector_002625B0&) const;
    cVector_002625B0 operator*(float) const;
    cVector_002625B0 Scaled(float) const;

    static void VU0Add(cVector_002625B0&,const cVector_002625B0&,const cVector_002625B0&);
    static void VU0Subtract(cVector_002625B0&,const cVector_002625B0&,const cVector_002625B0&);
    static void VU0Scale(cVector_002625B0&,const cVector_002625B0&,float);
    cVector_002625B0() {}
    cVector_002625B0(const cVector_002625B0& source) {
    cVector_002625B0& refThis=*this;
    u_long128 reg;
    const cVector_002625B0* sourcePtr=&source;
    cVector_002625B0* destPtr=&refThis;
    asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    }
    /* tagged return copy: the source pointer register doubles as the 128-bit lq/sq temporary */
    cVector_002625B0(const cVector_002625B0& source, short) { const cVector_002625B0* sourcePtr=&source; asm volatile { lq sourcePtr,0(sourcePtr); sq sourcePtr,0(this) } }
    cVector_002625B0& operator=(const cVector_002625B0& source) {
    cVector_002625B0& refThis=*this;
    u_long128 reg;
    const cVector_002625B0* sourcePtr=&source;
    cVector_002625B0* destPtr=&refThis;
    asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
        return *this;
    }
} __attribute__((aligned(16)));

/* Adds two vectors with VU0. */
inline void cVector_002625B0::VU0Add(cVector_002625B0& vecOut,const cVector_002625B0& vecIn0,const cVector_002625B0& vecIn1) { cVector_002625B0* pr=&vecOut; const cVector_002625B0* pa=&vecIn0; const cVector_002625B0* pb=&vecIn1; asm volatile { lqc2 vf1,0(pa); lqc2 vf2,0(pb); vadd.xyzw vf1,vf1,vf2; sqc2 vf1,0(pr) } }
/* Subtracts two vectors with VU0. */
inline void cVector_002625B0::VU0Subtract(cVector_002625B0& vecOut,const cVector_002625B0& vecIn0,const cVector_002625B0& vecIn1) { cVector_002625B0* pr=&vecOut; const cVector_002625B0* pa=&vecIn0; const cVector_002625B0* pb=&vecIn1; asm volatile { lqc2 vf1,0(pa); lqc2 vf2,0(pb); vsub.xyzw vf1,vf1,vf2; sqc2 vf1,0(pr) } }
/* Returns the sum of two vectors. */
inline cVector_002625B0 cVector_002625B0::operator+(const cVector_002625B0& vector) const
{
    cVector_002625B0 result;
    VU0Add(result, *this, vector);
    return cVector_002625B0(result, (short)0);
}
/* Returns the difference of two vectors. */
inline cVector_002625B0 cVector_002625B0::operator-(const cVector_002625B0& vector) const
{
    cVector_002625B0 result;
    VU0Subtract(result, *this, vector);
    return cVector_002625B0(result, (short)0);
}
/* Scales a vector with VU0. */
inline void cVector_002625B0::VU0Scale(cVector_002625B0& vecOut,const cVector_002625B0& vecIn,float scale) {
    const cVector_002625B0* source=&vecIn;
    cVector_002625B0* dest=&vecOut;
    u_long128 reg = 0;
    asm volatile { .set noreorder; lqc2 vf1,0(source); mfc1 reg,scale;
        qmtc2.ni reg,vf2; vmulx.xyzw vf1,vf1,vf2x; sqc2 vf1,0(dest); .set reorder }
}
/* Returns a vector scaled by scale. */
inline cVector_002625B0 cVector_002625B0::Scaled(float scale) const { cVector_002625B0 result; VU0Scale(result, *this, scale); return result; }
/* Returns a vector scaled by scale. */
inline cVector_002625B0 cVector_002625B0::operator*(float scale) const { return Scaled(scale); }
struct cObjectId { unsigned int mId; cObjectId() {} cObjectId(unsigned int v):mId(v) {} };
struct cSubclassId { char* text; };

struct cPopulation {
    int mVersion;
    int mBufferSize;
    char* mBuffer;
    char* mCurrent;
    unsigned char mOwnBuffer;
};

/* Serialized four-byte reads from the population cursor; plain C so the typed accesses stay outside C++ alias rules. */
#pragma cplusplus off
/* Reads an int from the population data. */
static inline int ReadAInt(struct cPopulation* p) {
    char* source=p->mCurrent; int value=*(const int*)source;
    p->mCurrent=source+4; return value;
}
/* Reads a float from the population data. */
static inline float ReadAFloat(struct cPopulation* p) {
    char* source=p->mCurrent; float value=*(const float*)source;
    p->mCurrent=source+4; return value;
}
/* Reads an int from the population data. */
static inline int ReadBInt(struct cPopulation* p) {
    int value=*(const int*)p->mCurrent; p->mCurrent+=4; return value;
}
/* Reads a float from the population data. */
static inline float ReadBFloat(struct cPopulation* p) {
    float value=*(const float*)p->mCurrent; p->mCurrent+=4; return value;
}
#pragma cplusplus on

struct cMessage; struct cMatrix; struct cArray; struct cBox; struct cPlane; struct cCollisionModel; struct tBulletCollisionInfo;
#pragma push
#pragma enumsalwaysint off
namespace WDB { enum eHitLocation { HIT_NOTHING=0, HIT_BODY=1, HIT_HEAD=2, HIT_VEST=3, HIT_TANK=4 };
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
char systemList[0xC];
};
struct cGOBJ : cSystemContainer {
enum eClassID { CLASS_UNIDENTIFIED=0, CLASS_VUM_GOBJ=1, CLASS_SKM_GOBJ=2, CLASS_SKG_GOBJ=3, CLASS_PARTICLE_GOBJ=4, CLASS_SKYBOX_GOBJ=5, CLASS_LIGHT_GOBJ=6, CLASS_SETTINGS_GOBJ=7, CLASS_BOX_GOBJ=8, CLASS_CAMERA_GOBJ=9, CLASS_NODE=10, CLASS_SOUND_GOBJ=11, CLASS_SPECFX_GOBJ=12, CLASS_INTERFACE_GOBJ=13, CLASS_VUMLESS_INTERACT=14, CLASS_GAME_GOBJ=15, CLASS_NI_EVENT=16, CLASS_NILIGHT_GOBJ=17, CLASS_FIRE_GOBJ=18, CLASS_COUNT=19 };
enum eNetActivate { ACTIVATION_NO_NETWORK=0, ACTIVATION_NETWORK=1 };
cGOBJ(const cObjectId&,eClassID,const cSubclassId&);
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
virtual void SetTranslation(const cVector_002625B0&);
virtual void ApplyTransform(const cMatrix&);
virtual void ApplyLocalRotation(const cMatrix&);
virtual void ApplyTranslation(const cVector_002625B0&);
virtual void SetTransform_ResetPhysics(const cMatrix&);
virtual void SetRotation_ResetPhysics(const cMatrix&);
virtual void SetTranslation_ResetPhysics(const cVector_002625B0&);
virtual cCollisionModel* GetCollisionModel() const;
virtual cVector_002625B0 GetLosPosition() const;
virtual cVector_002625B0 GetTargetPosition(int) const;
virtual eTargetPriority GetTargetPriority() const;
virtual eMovementState GetMovementState();
virtual float GetSubTargetAimAdjust(int) const;
virtual int GetNumSubTargets();
virtual unsigned char IsAimed();
virtual cMatrix GetMatrix() const;
virtual cVector_002625B0 GetTranslation() const;
virtual cVector_002625B0 GetActivationPoint() const;
virtual cVector_002625B0 GetCenterOfMass() const;
virtual cMatrix GetTransform_ForTeleporting() const;
virtual cMatrix GetTransform_ForCameraTracking(int&) const;
virtual cVector_002625B0 GetCameraCollisionReferencePoint() const;
virtual cMatrix GetTransform_ForFloorTravel() const;
virtual unsigned char GetFloorPlane(cPlane&) const;
virtual void InitNetwork(bool);
virtual unsigned char ReceiveDamage(float, cGOBJ*, WDB::eHitLocation, WDB::eWpnDamageType, int*, bool, const cVector_002625B0*);
virtual WDB::eHitLocation CheckBullet(tBulletCollisionInfo*);
virtual eHealthState GetHealthState() const;
virtual void Die(int, cGOBJ*, int, WDB::eWpnDamageType, const cVector_002625B0*);
char data2C[0x60-0x2C];
};
template<class T> struct cSafePtr { T* ptr; cObjectId id; cSafePtr() { id.mId=(unsigned int)-2; ptr=0; } cSafePtr& operator=(T* o) { unsigned int tmp; ptr=o; id.mId=*(o ? &o->mObjectId.mId : (tmp=(unsigned int)-1,&tmp)); return *this; } };
struct cFireObj : cGOBJ {
cFireObj(cPopulation&);
virtual ~cFireObj();
virtual unsigned char HandleMessage(const cMessage&);
virtual void NetEnable(int);
virtual void NetDisable(int);
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
virtual void Init(void*);
virtual void Load(void*);
virtual void NextFrame(float);
virtual void Render();
virtual void Enable(int);
virtual void Disable(int);
int mDamagePerSecond; char pad64[0xC]; cVector_002625B0 mCenter; cVector_002625B0 mRad; cSafePtr<cGOBJ> mOwner;
};
#pragma pop
extern "C" {
#if 0 /* merge_units */
extern int FireMaxDmg;
#endif /* merge_units */
#define FireMaxDmg (*(int*)&FireMaxDmg) /* merge_units */

extern char cMatrix_sUnitMatrix[];
extern unsigned char cDME_m_bIsMultiplayer;
extern bool cDME_m_bIsHost;
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
#if 0 /* merge_units */
void cGOBJ_ctor(void* p, const cObjectId* id, int cls, int* sub);
#endif /* merge_units */
#define cGOBJ_ctor(a0, a1, a2, a3) (cGOBJ_ctor((a0), (int *)(a1), (a2), (a3))) /* merge_units */

void* nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(void* t, void* o, int b, void* t2);
int NetGetMyClientIndex(int* p, int a);
int NetGetPeerToPeerHostClientIndex(int a, int* out);
void cNetObj_AddSystem(int id, int owner, void* sys);
}

/* Returns whether this machine is the host (always true offline). */
static inline bool IsHost() { bool r; if (cDME_m_bIsMultiplayer) r = cDME_m_bIsHost; else r = true; return r; }

/* Returns this machine's client index, looking it up once. */
static inline int MyClientIndex(int connectionIndex) { int r = 0; if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, connectionIndex); return cDME_m_nClientIndex; } return r; }
/* peerIndex is read back whether or not the callee stored it, as in retail */
static inline int HostClientIndex() { int peerIndex; NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &peerIndex); return peerIndex; }
/* Sets the fire's owner. */
static inline void SetOwner(cFireObj* s, cGOBJ* o) { s->mOwner = o; }
/* Constructor from population data: reads the fire settings, registers its terrain activations and sets up networking. */
cFireObj::cFireObj(cPopulation& popData) : cGOBJ(cObjectId((unsigned int)-1), CLASS_FIRE_GOBJ, *(const cSubclassId*)cFireObj_mSubclassId)
{
    cFireObj* self=this;
    float tempx;
    float tempy;
    float tempz;
    int levelID;
    int itemID;
    cVector_002625B0 min;
    cVector_002625B0 max;
    int actCount;
    cObjectId oid;
    float intensity;
    int i;

    { int hi = ReadAInt(&popData); int lo = ReadAInt(&popData); oid.mId = (unsigned int)lo | ((unsigned int)hi << 16); }
    self->mObjectId.mId = oid.mId;
    tempx = ReadAFloat(&popData);
    tempy = ReadAFloat(&popData);
    tempz = ReadAFloat(&popData);
    min.x = tempx; min.y = tempy; min.z = tempz;
    tempx = ReadAFloat(&popData);
    tempy = ReadAFloat(&popData);
    tempz = ReadAFloat(&popData);
    max.x = tempx; max.y = tempy; max.z = tempz;
    SetOwner(self, 0);
    self->mCenter = (max + min) * 0.5f;
    self->mRad = (max - min) * 0.5f;
    intensity = ReadBFloat(&popData);
    self->mDamagePerSecond = (int)((float)FireMaxDmg * intensity / 100.0f);
    actCount = ReadBInt(&popData);
    for (i = 0; i < actCount; i++) {
        levelID = ReadAInt(&popData);
        itemID = ReadAInt(&popData);
        if (levelID != -1 && itemID != -1) {
            void* terrObj = nGobjManager_LookupGOBJ_int_int(levelID, itemID);
            if (terrObj) cTerrain_AddActivation(terrObj, self, 1, 0);
        }
    }
    self->CreateXform(*(const cMatrix*)cMatrix_sUnitMatrix, false);
    if (cDME_m_bIsMultiplayer) {
        self->mNetworkID = oid.mId;
        if (!IsHost()) self->mbIsLocal = 0;
        {
            int id = self->mNetworkID;
            int owner;
            if (IsHost()) owner = MyClientIndex(cDME_m_nConnectionIndex);
            else owner = HostClientIndex();
            cNetObj_AddSystem(id, owner, self);
        }
    }
}
#undef FireMaxDmg /* merge_units */
#undef cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_002625B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002625B0 */
