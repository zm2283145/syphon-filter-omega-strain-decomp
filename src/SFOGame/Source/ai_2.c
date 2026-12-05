/*
 * SFOGame/Source/ai: 6 files, 0016B420-0016BB80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016B420 */
#pragma push /* merge_units */
#include "types.h"
#include "v4_asm_copy.h"
#include "vc_copy.h"
typedef struct V_B420 { __int128 q; } V_B420;
typedef struct M_B420 {
    void* vt;
    char pad[0x20];
    unsigned char on;
    signed char kind;
    char pad26[2];
    float a;
    float b;
    int id;
    int target;
    char pad38[8];
    V_B420 pos;
} M_B420;
extern char D_004EE5C8[];
extern char D_004D92A0[];
extern char D_004D92C0[];
extern void Event_PackHeader();
extern void cMessage_getSOBJClassId();
extern void cAISoundSystemGOBJPositionMessage_dtor();
extern void cAISoundSystemGOBJPositionMessage_Clone();
void * const D_004D9850[8] = { (void*)0x0, (void*)0x0, (void*)cAISoundSystemGOBJPositionMessage_dtor, (void*)cAISoundSystemGOBJPositionMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(M_B420* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


static inline void C1_B420(M_B420* m, float a, float b, signed char k)
{
    cMessage_ctor_cMessageNameR(m, D_004EE5C8);
    m->vt = D_004D92A0;
    m->on = 0;
    m->kind = k;
    m->a = a;
    m->b = b;
}
static inline void C2_B420(M_B420* m, float a, float b, int* id, signed char k)
{
    C1_B420(m, a, b, k);
    m->vt = D_004D92C0;
    m->id = *id;
}
M_B420* cAISoundSystemGOBJPositionMessage_ctor(M_B420* self, float a, float b, int* id, V_B420* pos, signed char kind)
{
    C2_B420(self, a, b, id, kind);
    self->vt = ((char*)D_004D9850);
    self->target = -1;
    VCopyF(&self->pos, pos);
    self->on = 1;
    return self;
}
#pragma peephole reset
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0016B420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B420 */

/* merge_units: begin func_0016B4F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Action-message constructor with sender identity and two float parameters.
 */

#include "ai_types.h"

#if 0 /* merge_units */
extern int cMessage_ctor_cMessageNameR(cActionMsg*, int);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (void *)(a1))) /* merge_units */



cActionMsg* cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(cActionMsg* msg, int* sender, int action, float amplitude, float f2C) {
    cMessage_ctor_cMessageNameR(msg, (int)D_004EE5C8);
    msg->base.vtable = D_004D92A0;
    msg->event = 0;
    msg->action = action;
    msg->amplitude = amplitude;
    msg->unk2C = f2C;
    msg->base.vtable = D_004D92C0;
    msg->sender = *sender;
    return msg;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0016B4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B4F0 */

/* merge_units: begin func_0016B580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "sfo_ai_types.h"
#include "hotbox_types.h"
#include "vslot_pad.h"
typedef SfGameObject Actor;
union ThinkIter { HotboxListNode* p; };
struct ThinkFlags { unsigned char a:7; unsigned char tested:1; };
struct ObjectV { VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) virtual bool Type(void*); VPAD2(e) VPAD1(f) virtual int Life(); };
struct ControllerV { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(Actor*); };
extern "C" {
Actor* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*);
void cAITarget_cAwareList_Find(void*,void*,Actor*);
Actor* cAITarget_GetNextNpcToTest(SfAiPerception*,Actor*);
void cAITarget_SetTarget(SfAiPerception*,Actor*,int);
void cAITarget_UpdateAwareness(SfAiPerception*,float);
#if 0 /* merge_units */
void cAITarget_UpdateLOS(SfAiPerception*,Actor*);
#endif /* merge_units */
struct Perc; /* merge_units */
struct AObj; /* merge_units */
void cAITarget_UpdateLOS(Perc* self, AObj* obj); /* merge_units */
#define cAITarget_UpdateLOS(a0, a1) (cAITarget_UpdateLOS((Perc *)(a0), (AObj *)(a1))) /* merge_units */

void __register_global_object(void*,void*,void*);
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(void*,void*);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(Iter* out, Tree* t); /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void(a0, a1) (std_list_cTargetAwarenessPtr_end_void((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(void*,void*);
#endif /* merge_units */
Word* cLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor(a0, a1) ((void)cLListIterator_cTargetAwarenessPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_begin(void*,void*);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_begin(Iter* out, PtrVec* v); /* merge_units */
#define std_list_cTargetAwarenessPtr_begin(a0, a1) (std_list_cTargetAwarenessPtr_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */

void cPlane_dtor(void*,int);
extern signed char D_004EE590;
extern char D_004EE598[],D_004EE5B0[];
}
#pragma push
#pragma bool off
static inline int Active(Actor* p) { return p->activated && p->enabled && !p->removed; }


#pragma pop
static inline bool Dead(int life) { bool yes=true; if ((unsigned)(life-2)>1U) yes=false; return yes; }
static inline bool Player(ControllerV* p) { bool yes=false; if(p) if(p->IsPlayer()) yes=true; return yes; }
static inline bool Player2(ControllerV* p) { if(p) if(p->IsPlayer()) return true; return false; }
static inline Actor* WGet(bool isNull, Actor* o, int id){ if (!isNull) if (o->id != id) return 0; return o; }
static inline Actor* WGet2(bool isNull, Actor* o, int id){ if (!isNull) if (o->id != id) o = 0; return o; }
extern "C" void cAITarget_Update(SfAiPerception* arg0, float dt) {
    ThinkIter spBC;
    ThinkIter spB8;
    ThinkIter spB4;
    ThinkIter spB0;
    ThinkIter spAC;
    int spA8;
    void* spA4;
    void* spA0;
    void* sp9C;
    int *var_v0_2;
    bool var_a3;
    bool var_a3_2;
    Actor* temp_a1;
    bool var_a0_2;
    bool var_a0_3;
    bool var_a1;
    bool var_a1_2;
    bool temp_a1_2;
    bool temp_a2;
    int var_v0;
    int var_v1;
    bool var_v1_2;
    ControllerV* temp_a0_2;
    ControllerV* temp_a0_3;
    ControllerV* temp_a0_4;
    Actor* temp_v0;
    Actor* temp_v0_2;
    Actor* temp_a0;
    Actor* temp_a0_5;
    bool var_a0;
    Actor* temp_a1_3;
    Actor* temp_v0_3;
    Actor* var_a1_3;
    Actor* var_a2;
    Actor* var_v1_3;
    Actor* var_v1_4;
    float var_f21;
    float var_f20;
    bool var_s6;
    Actor* var_s4;
    SfAwarenessRecord* temp_s3;
    bool var_s2;
    Actor* temp_s1;
    Actor* temp_s1_2;
    bool var_s0;


    var_a1 = 1;
    var_s6 = 0;
    temp_a0 = (Actor*)arg0->target.object;
    bool null_temp_a0 = !temp_a0;
    if (!null_temp_a0 && (temp_a0->id != arg0->target.id)) {
        var_a1 = 0;
    }
    if ((var_a1 ? temp_a0 : 0) != 0) {
        temp_v0 = cSafePtr_cGOBJ_opCast_cGOBJPtr(&arg0->target);
        var_v1 = Active(temp_v0);
        if ((var_v1 != 0) && (temp_v0_2 = cSafePtr_cGOBJ_opCast_cGOBJPtr(&arg0->target), ((((ObjectV*)temp_v0_2)->Life() & 0xFF) != 3))) {
            temp_a1 = (Actor*)arg0->target.object;
            var_a0 = 1;
            bool null_temp_a1 = !temp_a1;
    if (!null_temp_a1 && (temp_a1->id != arg0->target.id)) {
                var_a0 = 0;
            }
            if (((ControllerV*)arg0->component)->Enemy(var_a0 ? temp_a1 : 0) == 0) {
                goto block_14;
            }
        } else {
block_14:
            cAITarget_SetTarget(arg0, 0, 0x14);
        }
    }
    cAITarget_UpdateAwareness(arg0,dt);
    var_f21 = 0.0f;
    var_s4 = 0;
    std_list_cTargetAwarenessPtr_begin(&spA4, &arg0->records);
    cLListIterator_cTargetAwarenessPtr_ctor(&spB4, &spA4);
    spBC = spB4;
    std_list_cTargetAwarenessPtr_end_void(&spA0, &arg0->records);
    cLListIterator_cTargetAwarenessPtr_ctor(&spB0, &spA0);
    if (spBC.p != spB0.p) {
        do {
            temp_s3 = (SfAwarenessRecord*)spBC.p->value;
            temp_s1 = (Actor*)temp_s3->object;
            var_a0_2 = 1;
            bool null_temp_s1 = !temp_s1;
    if (!null_temp_s1 && (temp_s1->id != temp_s3->id)) {
                var_a0_2 = 0;
            }
            temp_s1_2 = var_a0_2 ? temp_s1 : 0;
            if (temp_s1_2 != 0) {
                var_v0 = Active(temp_s1_2);
                if (var_v0 != 0) {
                    var_v1_2 = Dead(((ObjectV*)temp_s1_2)->Life() & 0xFF);
                    if (!var_v1_2) {
                        temp_a0_3 = (ControllerV*)arg0->component;
                        if (temp_a0_3->Enemy(temp_s1_2) != 0) {
                            temp_a0_4 = (ControllerV*)temp_s1_2->controller;
                            var_f20 = 0.0f;
                            var_s2 = 1;
                            var_s0 = 0;
                            if (temp_a0_4 == 0) goto skipP;
                            if (temp_a0_4->IsPlayer() == 0) goto skipP;
                            var_s0 = 1;
                            skipP:
                            if (var_s0) {
                                if (D_004EE590 == 0) {
                                    __register_global_object(D_004EE5B0, (void*)&cPlane_dtor, D_004EE598);
                                    D_004EE590 = 1;
                                }
                                var_s2 = ((ObjectV*)temp_s1_2)->Type(D_004EE5B0);
                            }
                            if (var_s2) {
                                if (temp_s3->age < 10.0f) {
                                    var_f20 = temp_s3->salience + (temp_s3->threat + temp_s3->visibility);
                                }
                                temp_a0_5 = (Actor*)arg0->target.object;
                                var_a1_2 = 1;
                                bool null_temp_a0_5 = !temp_a0_5;
    if (!null_temp_a0_5 && (temp_a0_5->id != arg0->target.id)) {
                                    var_a1_2 = 0;
                                }
                                if (temp_s1_2 == (var_a1_2 ? temp_a0_5 : 0)) {
                                    var_f20 *= 1.1f;
                                }
                                if (!(var_f20 <= var_f21)) {
                                    var_f21 = var_f20;
                                    var_s4 = temp_s1_2;
                                }
                            }
                        }
                    }
                }
            }
            spBC.p = spBC.p->next;
            std_list_cTargetAwarenessPtr_end_void(&spA0, &arg0->records);
            cLListIterator_cTargetAwarenessPtr_ctor(&spB0, &spA0);
        } while (spBC.p != spB0.p);
    }
    if (!(var_f21 <= 0.0f)) {
        cAITarget_SetTarget(arg0, var_s4, 0x14);
    } else {
        var_a2 = (Actor*)arg0->target.object;
        temp_a1_2 = !var_a2;
        var_a3 = 1;
        if ((temp_a1_2 == 0) && (var_a2->id != arg0->target.id)) {
            var_a3 = 0;
        }
        var_v1_3 = var_a3 ? var_a2 : 0;
        if (var_v1_3 != 0) {
            cAITarget_cAwareList_Find(&spB8, &arg0->records, (temp_a1_2 || var_a2->id == arg0->target.id) ? var_a2 : 0);
            std_list_cTargetAwarenessPtr_end_void(&sp9C, &arg0->records);
            cLListIterator_cTargetAwarenessPtr_ctor(&spAC, &sp9C);
            if (spB8.p == spAC.p) {
                cAITarget_SetTarget(arg0, 0, 0x14);
            }
        }
    }
    var_a1_3 = (Actor*)arg0->target.object;
    temp_a2 = !var_a1_3;
    var_a3_2 = 1;
    if ((temp_a2 == 0) && (var_a1_3->id != arg0->target.id)) {
        var_a3_2 = 0;
    }
    var_v1_4 = var_a3_2 ? var_a1_3 : 0;
    if ((var_v1_4 != 0) && (((ThinkFlags*)&arg0->flags)->tested == 0)) {
        Actor* vt = (temp_a2 || var_a1_3->id == arg0->target.id) ? var_a1_3 : 0;
        var_s6 = 1;
        cAITarget_UpdateLOS(arg0, vt);
        ((ThinkFlags*)&arg0->flags)->tested = 1;
    }
    if (!var_s6) {
        temp_a1_3 = (Actor*)arg0->nextCandidate.object;
        var_a0_3 = 1;
        bool null_temp_a1_3 = !temp_a1_3;
    if (!null_temp_a1_3 && (temp_a1_3->id != arg0->nextCandidate.id)) {
            var_a0_3 = 0;
        }
        temp_v0_3 = cAITarget_GetNextNpcToTest(arg0, var_a0_3 ? temp_a1_3 : 0);
        if (temp_v0_3 != 0) {
            arg0->nextCandidate.object = temp_v0_3;
            if (temp_v0_3 != 0) {
                var_v0_2 = &temp_v0_3->id;
            } else {
                spA8 = -1;
                var_v0_2 = &spA8;
            }
            arg0->nextCandidate.id = (int) *var_v0_2;
            cAITarget_UpdateLOS(arg0, temp_v0_3);
        }
        ((ThinkFlags*)&arg0->flags)->tested = 0;
    }
}
#undef cAITarget_UpdateLOS /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef std_list_cTargetAwarenessPtr_begin /* merge_units */
static inline void merge_flush_func_0016B580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B580 */

/* merge_units: begin func_0016BB80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_list_cTargetAwarenessPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cTargetAwarenessPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0016BB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016BB80 */

/* merge_units: begin func_0016BBB0 */
#pragma push /* merge_units */
/* cAITarget_UpdateLOS: per-frame sight check of one object: line of
 * sight (unless the object is a hidden player or our owner is blinded),
 * head/body view-cone tests, the cached flags for the current target (and
 * the "seen" message when head+line state changes), then the sighting
 * record; a human seen only by his flashlight spot still registers. */
#pragma cplusplus on
#pragma inline_depth(8)
struct V { int a, b, c, d; V() {} };
struct Ctl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); virtual int Busy(); virtual int Blind(); char p04[0x154]; unsigned char awake; };
struct AObj {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual V GetPos(int i);
    VPAD8(e)
    virtual V GetPos2();
    char p04[8]; int id; char p10[4]; unsigned char hidden14; char p15[0x17];
    unsigned char enabled, activated, removed; char p2F[0x15];
    int mode; char p48[4]; int team; char p50[8]; Ctl* ctrl;
    char p5C[0x3034 - 0x5C]; int x3034; char p3038[0x3470 - 0x3038]; unsigned char net;
};
struct Comp { char p0[0x30]; AObj* owner; };
struct Handle { AObj* object; int id; };
struct Perc {
    char p0[0x20];
    unsigned char head : 1, body : 1, clear : 1, b3 : 1, b4 : 1, b5 : 1, both : 1, b7 : 1;
    char p21[0x1B]; Comp* component; Handle target;
};
extern "C" {
extern int g_HumanActorClassKey;
extern char g_TargetVisMgr[];
extern char D_004EE550[], D_004D9340[];
int cTargetManager_IsLosBlocked(void* mgr, AObj* a, AObj* b, int c, int d);
#if 0 /* merge_units */
unsigned char cAITarget_TestPointInViewCone(Perc* self, V* p, int x, int mode);
#endif /* merge_units */
unsigned char cAITarget_TestPointInViewCone(void*, void*, int, int); /* merge_units */
#define cAITarget_TestPointInViewCone(a0, a1, a2, a3) (cAITarget_TestPointInViewCone((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

void cAITarget_SetAwarenessVisible(Perc* self, AObj* o, unsigned char a, unsigned char b);
AObj* cHuman_GetFlashlightGobj(AObj* o);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);
void cAITarget_UpdateLOS(Perc* self, AObj* obj);
}
/* weak message destructors in a dropped section: inlined at the call sites, no body emitted */
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB { void* vt;
    MsgB(void* k) { cMessage_ctor_cMessageNameR(this, k); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); } };
struct Msg4 : MsgB { char p04[0x20]; unsigned char kind; char p25[3]; int id;
    Msg4(int i) : MsgB(D_004EE550) { vt = D_004D9340; kind = 4; id = i; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg4() { vt = D_004D9340; } };
static inline bool Active_0016BBB0(AObj* p) { return p->activated && p->enabled && !p->removed; }
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline AObj* WGet_0016BBB0(Handle* h) { unsigned char ok = 1; if (!IsNullNV(h->object) && h->object->id != h->id) ok = 0; return ok ? h->object : 0; }
static inline int InView1(Perc* self, AObj* o, int x, int*& m)
{
    V r = o->GetPos(-1);
    m = &o->mode;
    int mode = *m;
    if (self->component->owner->net == 1)
        mode = 0;
    return cAITarget_TestPointInViewCone(self, &r, x, mode);
}
static inline unsigned char InView(Perc* self, AObj* o, int x, int* m)
{
    V r = o->GetPos(-1);
    int mode = *m;
    if (self->component->owner->net == 1)
        mode = 0;
    return cAITarget_TestPointInViewCone(self, &r, x, mode);
}
static inline bool NotVis(AObj* a, AObj* b) { return !cTargetManager_IsLosBlocked(g_TargetVisMgr, a, b, 0, 0); }
static inline unsigned char Both(Perc* p) { unsigned char r = 0; if (p->head && p->clear) r = 1; return r; }
static inline bool Player_0016BBB0(Ctl* c) { bool yes = false; if (c) if (c->IsPlayer()) yes = true; return yes; }

void cAITarget_UpdateLOS(Perc* self, AObj* obj)
{
    unsigned char vis = 0;
    if (Active_0016BBB0(obj)) {
        unsigned char hidden = 0;
        if (obj->ctrl && (obj->ctrl->Busy() || obj->ctrl->Blind())) hidden = !obj->ctrl->awake;
        if (!hidden) {
            if (self->component->owner->ctrl && self->component->owner->ctrl->Busy()) hidden = !self->component->owner->ctrl->awake;
        }
        if (!hidden) {
            unsigned char pl = 0;
            if (obj->ctrl && obj->ctrl->IsPlayer()) pl = 1;
            if (pl && !obj->hidden14) hidden = (obj->x3034 & 1) != 0;
        }
        if (!hidden) vis = !cTargetManager_IsLosBlocked(g_TargetVisMgr, self->component->owner, obj, 0, 0);
    }
    unsigned char los;
    int* pm;
    los = InView1(self, obj, 1, pm);
    if (obj == WGet_0016BBB0(&self->target)) {
        self->clear = vis;
        self->head = los;
        self->body = InView(self, obj, 0, pm);
        /* volatile read: retail reloads the flags byte instead of CSE-ing it */
        if (Both(self) != ((volatile Perc*)self)->both) {
            {
                Msg4 msg(self->head && self->clear);
                msg.Send(self->component);
            }
            self->both = self->head && self->clear;
        }
    }
    cAITarget_SetAwarenessVisible(self, obj, vis, los);
    if (!vis || !los) {
        if (obj->team == g_HumanActorClassKey) {
            AObj* lit = cHuman_GetFlashlightGobj(obj);
            if (lit && NotVis(self->component->owner, lit)) {
                V p = lit->GetPos2();
                if (cAITarget_TestPointInViewCone(self, &p, 1, 0))
                    cAITarget_SetAwarenessVisible(self, obj, 1, 1);
            }
        }
    }
}

/* cAITarget_SetTargetPositionLastSeen: record where a target was last seen and its route region */
struct V_C030 { float x, y, z, w; } __attribute__((aligned(16)));
struct RouteRef_C030 { char pad[0x5C]; int region; };
class Ctl_C030 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual bool IsA();
    virtual bool IsB();
    virtual bool IsC();
    char pad4[0x1B0 - 4];
    RouteRef_C030* route;
};
struct Actor_C030 { char pad0[0x58]; Ctl_C030* ctl; char pad5C[0x3204 - 0x5C]; int flags; };
struct Known_C030 { V_C030 pos; char pad10[8]; int region; char pad1C[4]; unsigned char lo : 3; unsigned char extra : 1; unsigned char valid : 1; };
extern "C" {
extern int g_NpcRegionTable[];
int cGOBJ_Team(Actor_C030* a);
int cAIPathData_GetGroupIndex(Known_C030* k, int r);
void cAITarget_SetTargetPositionLastSeen(Known_C030* k, Actor_C030* a, V_C030* pos, int extra);
}
void cAITarget_SetTargetPositionLastSeen(Known_C030* k, Actor_C030* a, V_C030* pos, int extra)
{
    int region = -1;
    bool ok = 1;
    if (a) {
        bool human = 0;
        if (a->ctl && a->ctl->IsA()) human = true;
        if (human) {
                { bool h = (a->flags >> 7) & 1; ok = !(h != 0); }
            region = g_NpcRegionTable[cGOBJ_Team(a)];
        } else if (a->ctl && a->ctl->IsB()) {
            region = a->ctl->route->region;
        } else if (a->ctl && a->ctl->IsC()) {
            region = a->ctl->route->region;
        }
    }
    if (ok) {
        if (region < 0) region = cAIPathData_GetGroupIndex(k, k->region);
        k->region = region;
        /* 128-bit lq/sq quadword copy idiom; the GCC-style asm also keeps MW's
         * unfolded "li 1; andi" for the bitfield stores below */
        { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(pos)); *(__int128*)&k->pos = t; }
        k->valid = 1;
        if (extra) k->extra = 1;
    }
}
#undef cAITarget_TestPointInViewCone /* merge_units */
static inline void merge_flush_func_0016BBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016BBB0 */

/* merge_units: begin func_0016C1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct R_C1E0 { int a; int b; int c; int d; R_C1E0() {} };
class O_C1E0 {
public:
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual R_C1E0 Get(int i);
    char pad[0x40];
    int mode;
};
struct G_C1E0 { char pad[0x3470]; unsigned char net; };
struct H_C1E0 { char pad[0x30]; G_C1E0* g; };
struct S_C1E0 { char pad[0x3C]; H_C1E0* h; };
#if 0 /* merge_units */
extern "C" void cAITarget_TestPointInViewCone(S_C1E0* self, R_C1E0* r, int x, int mode);
#endif /* merge_units */
#define cAITarget_TestPointInViewCone(a0, a1, a2, a3) ((void)cAITarget_TestPointInViewCone((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */


extern "C" void cAITarget_TestGobjInViewCone(S_C1E0* self, O_C1E0* o, int x)
{
    R_C1E0 r = o->Get(-1);
    int mode = o->mode;
    if (self->h->g->net == 1)
        mode = 0;
    cAITarget_TestPointInViewCone(self, &r, x, mode);
}
#undef cAITarget_TestPointInViewCone /* merge_units */
static inline void merge_flush_func_0016C1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C1E0 */
