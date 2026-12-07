/*
 * SFOGame/Source/ai: 11 files, 0016C260-0016CF10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016C260 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"
/* cAITarget::TestPointInViewCone: whether a point lies inside the owner's view cone - within
   the (darkness-scaled) view radius of the eye position and inside the half angle around the
   facing direction (eye bone or the virtual eye transform). */
/* lq/sq quadword copies: 128-bit moves have no C equivalent */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    /* VU0 macro-mode vector ops (COP2), not expressible in C */
    cVector& operator-=(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    cVector& Normalize(float* len) {
        __int128 t = 0; int r; float* p;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%2); qmfc2.ni %0, $vf4" : "=r"(r), "=r"(p) : "r"(this), "0"(t), "1"(len) : "memory");
        *(int*)p = r;
        return *this;
    }
} __attribute__((aligned(16)));
static inline float Dot(const cVector& a, const cVector& b) {
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2 %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&a), "r"(&b) : "memory");
    return r;
}
struct cMatrix { cVector r[4]; cMatrix() {} const cVector& GetTranslation() const { return r[3]; } const cVector& GetForward() const { return r[1]; } };
struct cSkeleton;
struct cHuman {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual cVector GetTargetPosition(int sub) const;
    VPAD8(e) VPAD1(f) virtual cMatrix GetEyeTransform() const;
    char pad4[0x28];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x33A8 - 0x2F];
    float x33A8;
};
struct cAI { char pad[0x30]; cHuman* human; };
struct cAITarget { cVector targetPositionLastSeen; float viewConeRadius; float viewConeHalfAngle; char pad18[0x3C - 0x18]; cAI* ai;
    cHuman* GetHuman() const { return ai->human; } };
extern "C" {
extern signed char g_HeadNodeCode;
cSkeleton* cSKM_GOBJ_GetSkeleton_void(cHuman* h);
cMatrix cSkeleton_GetBoneToWorldMatrix(cSkeleton* s, int node);
float Libc_Cosf(float a);
bool cAITarget_TestPointInViewCone(const cAITarget* self, const cVector& testPoint, bool useAimDirection, int darkness);
}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(cHuman* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }

bool cAITarget_TestPointInViewCone(const cAITarget* self, const cVector& testPoint, bool useAimDirection, int darkness)
{
    bool res;
    cVector pos;
    float viewConeRadius = self->viewConeRadius;
    cHuman& human = *self->GetHuman();
    float distanceToTarget;
    res = false;
    if (human.x33A8 <= 0.0f) {
        if (!useAimDirection || !Ready(self->GetHuman()))
            pos = self->GetHuman()->GetTargetPosition(-1);
        else
            pos = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(&human), g_HeadNodeCode).GetTranslation();
        {
            cVector deltaToTarget = testPoint;
            (deltaToTarget -= pos).Normalize(&distanceToTarget);
            if (darkness > 0)
                viewConeRadius *= (100.0f - darkness) / 100.0f;
            if (distanceToTarget < viewConeRadius && distanceToTarget != 0.0f) {
                if (distanceToTarget > 1.0f) {
                    cVector direction;
                    float cosAngle;
                    if (!useAimDirection || !Ready(self->GetHuman()))
                        direction = self->GetHuman()->GetEyeTransform().GetForward();
                    else
                        direction = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(&human), g_HeadNodeCode).GetForward();
                    cosAngle = Dot(direction, deltaToTarget);
                    if (cosAngle + (1.0f - Libc_Cosf(self->viewConeHalfAngle)) > 1.0f)
                        res = true;
                } else {
                    res = true;
                }
            }
        }
    }
    return res;
}
static inline void merge_flush_func_0016C260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C260 */

/* merge_units: begin func_0016C590 */
#pragma push /* merge_units */
typedef struct Tgt_C590 { char pad[0xC]; int serial; } Tgt_C590;
typedef struct Rec_C590 { Tgt_C590* target; int serial; char pad8[0x34]; unsigned char seen; } Rec_C590;
typedef struct Node_C590 { int pad0; struct Node_C590* next; Rec_C590* val; } Node_C590;
typedef struct It_C590 { Node_C590* n; } It_C590;
typedef struct E_C590 { int a; } E_C590;
typedef struct Own_C590 { char pad[0x30]; char map[4]; } Own_C590;
#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(E_C590* out, void* map);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_begin(E_C590* out, void* map);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_begin(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(It_C590* out, E_C590* in);
#endif /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*); /* merge_units */

/* Clears the "seen" flag of every record (or only of the records targeting who). */
void cAITarget_ResendNewAwarenessMessage(Own_C590* self, Tgt_C590* who)
{ extern void std_list_cTargetAwarenessPtr_end_void(E_C590* out, void* map); extern void std_list_cTargetAwarenessPtr_begin(E_C590* out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(It_C590* out, E_C590* in); /* merge_units */
    It_C590 it;
    It_C590 b;
    It_C590 end;
    E_C590 t1;
    E_C590 t2;
    std_list_cTargetAwarenessPtr_begin(&t1, self->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&b, &t1);
    it = b;
    while (std_list_cTargetAwarenessPtr_end_void(&t2, self->map), cLListIterator_cTargetAwarenessPtr_ctor(&end, &t2), it.n != end.n) {
        if (who) {
            unsigned char ok;
            int isNull;
            Tgt_C590* c;
            Rec_C590* h;
            h = it.n->val;
            c = h->target;
            isNull = !c;
            ok = 1;
            if (!isNull)
                if (c->serial != h->serial)
                    ok = 0;
            if ((ok ? c : 0) != who)
                goto next;
        }
        it.n->val->seen = 0;
    next:
        it.n = it.n->next;
    }
}
static inline void merge_flush_func_0016C590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C590 */

/* merge_units: begin func_0016C6A0 */
#pragma push /* merge_units */
typedef struct B7_6A0Val { char pad[0x24]; float f24; } B7_6A0Val;
typedef struct B7_6A0Node { char pad[8]; B7_6A0Val* val; } B7_6A0Node;
typedef struct B7_6A0Owner { char pad[0x30]; char map[1]; } B7_6A0Owner;
extern void cAITarget_cAwareList_Find(B7_6A0Node** out, void* map, int key);
#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(B7_6A0Node** out, void* map);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(B7_6A0Node** out, B7_6A0Node** in);
#endif /* merge_units */



B7_6A0Val* cAITarget_GetAwareness(B7_6A0Owner* p, int key)
{ extern void std_list_cTargetAwarenessPtr_end_void(B7_6A0Node** out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(B7_6A0Node** out, B7_6A0Node** in); /* merge_units */
    B7_6A0Val* r = 0;
    B7_6A0Node* it;
    B7_6A0Node* end;
    B7_6A0Node* tmp;
    B7_6A0Node* n;
    cAITarget_cAwareList_Find(&it, p->map, key);
    n = it;
    std_list_cTargetAwarenessPtr_end_void(&tmp, p->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
    if (n != end) {
        B7_6A0Val* v = n->val;
        if (!(v->f24 < 0.0f)) {
            r = v;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C6A0 */

/* merge_units: begin func_0016C730 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cAITarget_GetAwareness(int, int);
#endif /* merge_units */





float cAITarget_GetAwarenessThreat(void) { extern int cAITarget_GetAwareness(int, int); /* merge_units */
    int a0, a1, v0;
    float f0, f20;
    int cond;

    f20 = 0.0f;
    v0 = cAITarget_GetAwareness(a0, a1);
    cond = v0 == 0;
    if (cond) goto L0016C758;
    f20 = *(float*)((char*)v0 + 48);
L0016C758:;
    f0 = f20;
    goto ret;
ret:
    return f0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C730 */

/* merge_units: begin func_0016C770 */
#pragma push /* merge_units */
typedef struct Rec_770 { char pad[0x20]; unsigned char f20; char p21[3]; float f24; char p28[0x10]; unsigned char f38; unsigned char f39; unsigned char f3A; char p3B; unsigned char f3C; } Rec_770;
typedef struct Node_770 { char pad[8]; Rec_770* val; } Node_770;
typedef struct Owner_770 { char pad[0x30]; char map[1]; } Owner_770;
#if 0 /* merge_units */
extern void cAITarget_cAwareList_Find(Node_770** out, void* map, int key);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(Node_770** out, void* map);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(Node_770** out, Node_770** in);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cAITarget_AddAwareness(Owner_770* p, int key, int kind, float amt);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Perc; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct AObj; /* merge_units */
#pragma pop /* merge_units */
void cAITarget_AddAwareness(struct Perc* self, struct AObj* who, unsigned char cause, float amt); /* merge_units */

void cAITarget_SetAwarenessVisible(Owner_770* p, int key, unsigned char a, unsigned char b)
{ extern void cAITarget_cAwareList_Find(Node_770** out, void* map, int key); extern void std_list_cTargetAwarenessPtr_end_void(Node_770** out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(Node_770** out, Node_770** in); extern void cAITarget_AddAwareness(Owner_770* p, int key, int kind, float amt); /* merge_units */
    int both = (a & b) != 0;
    Node_770* it;
    Node_770* end;
    Node_770* tmp;
    cAITarget_cAwareList_Find(&it, p->map, key);
    std_list_cTargetAwarenessPtr_end_void(&tmp, p->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
    if (it != end) {
        if (both && !it->val->f3C) {
            cAITarget_AddAwareness(p, key, 6, 0.0f);
        } else {
            it->val->f38 = b;
            it->val->f39 = a;
            if (a) {
                if (b) {
                    it->val->f24 = 0.0f;
                    it->val->f3A = 1;
                    it->val->f20 = 6;
                } else if (it->val->f24 < 10.0f) {
                    it->val->f24 = 0.0f;
                }
            }
        }
    } else if (both) {
        cAITarget_AddAwareness(p, key, 6, 0.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C770 */

/* merge_units: begin func_0016C8D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct N_C8D0 { int pad0; int pad4; void* val; };
struct It_C8D0 { N_C8D0* n; It_C8D0() {} };
struct E_C8D0 { int a; E_C8D0() {} };
struct R_C8D0 { int a; R_C8D0() {} };
struct S_C8D0 { char pad[0x30]; char map[4]; };
extern "C" {
extern char D_0049C650[];
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#if 0 /* merge_units */
It_C8D0 cAITarget_cAwareList_Find(void* map, int key);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" It_C8D0 cAITarget_cAwareList_Find(void* map, int key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016C8D0::cAITarget_cAwareList_Find /* merge_units */

#if 0 /* merge_units */
E_C8D0 std_list_cTargetAwarenessPtr_end_void(void* map);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" E_C8D0 std_list_cTargetAwarenessPtr_end_void(void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016C8D0::std_list_cTargetAwarenessPtr_end_void /* merge_units */

#if 0 /* merge_units */
It_C8D0 cLListIterator_cTargetAwarenessPtr_ctor(const E_C8D0& e);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" It_C8D0 cLListIterator_cTargetAwarenessPtr_ctor(const E_C8D0& e); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016C8D0::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */

#if 0 /* merge_units */
R_C8D0 std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(const It_C8D0& it);
#endif /* merge_units */
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*); /* merge_units */
namespace mu_func_0016C8D0 { extern "C" R_C8D0 std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(const It_C8D0& it); } /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR mu_func_0016C8D0::std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */

#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(void* out, void* map, const R_C8D0& r);
#endif /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(void*, void*, void*); /* merge_units */
namespace mu_func_0016C8D0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter(void* out, void* map, const R_C8D0& r); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter mu_func_0016C8D0::std_list_deleter_voidPtr_erase_listdeleter /* merge_units */

}
extern "C" void cAITarget_RemoveAwareness(S_C8D0* self, int key)
{
    It_C8D0 it = cAITarget_cAwareList_Find(self->map, key);
    It_C8D0 end = cLListIterator_cTargetAwarenessPtr_ctor(std_list_cTargetAwarenessPtr_end_void(self->map));
    if (it.n != end.n) {
        void* v = it.n->val;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, v, D_0049C650, 0x386);
        }
        {
            It_C8D0 pos = it;
            char out[4];
            R_C8D0 r = std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(pos);
            std_list_deleter_voidPtr_erase_listdeleter(out, self->map, r);
        }
    }
}
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
static inline void merge_flush_func_0016C8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C8D0 */

/* merge_units: begin func_0016C9D0 */
#pragma push /* merge_units */
/* cAITarget_AddAwareness: find or create the awareness record for an
 * object, apply the cause-specific delay/salience, refresh its handle and
 * last seen position, and announce new human pickups once. */
#pragma cplusplus on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(const V& o) { V* d = this; const V* s = &o; Q16(d, s); } V& operator=(const V& o) { V* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
struct M { V r[4]; V& T() { return r[3]; } };
struct AObj {
    void** vt; char p04[8]; int id; char p10[0x1C];
    unsigned char enabled, activated, removed; char p2F[0x1D];
    int team; char p50[0x3468 - 0x50]; unsigned char human;
};
struct ObjV;
struct ARec {
    void* obj; int id; int id2; char p0C[4]; V lastPos; unsigned char cause; char p21[3];
    float age, since7, visibility, threat, salience; unsigned char inView, lineClear, seenFlag, sent, f3C;
};
struct RNode { int p0; RNode* next; ARec* value; };
struct Perc { char p0[0x30]; char recs[0xC]; void* component; };
extern "C" {
void Alloc_Lock(int);
void EnableIntc(int);
void* cMemMan_Allocate(int, int, void*, int);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);

#if 0 /* merge_units */
void cAITarget_cAwareList_Find(RNode** out, void* map, AObj* key);
#endif /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void cAITarget_cAwareList_Find(RNode** out, void* map, AObj* key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016C9D0::cAITarget_cAwareList_Find /* merge_units */

void std_list_cTargetAwarenessPtr_end_void(void*, void*);
void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*);
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_push_front(void* list, ARec* const* v);
#endif /* merge_units */
int std_list_cTargetAwarenessPtr_push_front(List* list, int value); /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void std_list_cTargetAwarenessPtr_push_front(void* list, ARec* const* v); } /* merge_units */
#define std_list_cTargetAwarenessPtr_push_front mu_func_0016C9D0::std_list_cTargetAwarenessPtr_push_front /* merge_units */

extern int g_HumanActorClassKey;
extern char D_004DCD70[], D_004DCBD0[];
extern char g_AIPickupableAwarenessMsgKey[];
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
}struct ObjVt { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V Pos(int); VPAD4(e) virtual int D4(); VPAD4(f) virtual M Mtx(); VPAD2(g) VPAD1(h) virtual int Type(void*); VPAD2(i) VPAD1(j) virtual unsigned char Life(); };
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB { void* vt;
    MsgB(void* k) { cMessage_ctor_cMessageNameR(this, k); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); } };
struct MsgPick : MsgB { char p04[0x1C]; unsigned char kind; char p21[3]; AObj* obj;
    MsgPick(AObj* o) : MsgB(g_AIPickupableAwarenessMsgKey) { vt = D_004DCD70; obj = o; kind = 2; vt = D_004DCBD0; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgPick() { vt = D_004DCD70; } };
static inline bool Active(AObj* p) { return p->activated && p->enabled && !p->removed; }
static inline bool Human(AObj* o) { bool r = false; bool a = Active(o); if (a && o->human) r = true; return r; }
static inline int Key0() { int* p = &g_HumanActorClassKey; return *p; }
static inline const int& IdOf(AObj* p) { if (p) return p->id; int m = -1; return m; }
static inline ARec* NewRec() {
    void* m;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    m = cMemMan_Allocate(0, 0x40, D_0049C650, 0x33E);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    if (m) { ARec* r = (ARec*)m; r->id = -2; r->obj = 0; r->id2 = -1; }
    return (ARec*)m;
}
static inline void SetId2(ARec* r, AObj* o) { r->id2 = o->id; }
/* The end-iterator helpers nest three deep so its temp lands below the IdOf temp, as in retail. */
/* Retail reserves an unused slot above the IdOf temp; a dead address-taken local reproduces it. */
static inline void Set(ARec* r, AObj* o) { int u; int* pu = &u; r->obj = o; r->id = IdOf(o); }
static inline void En2(void* recs, RNode** e) { void* s; std_list_cTargetAwarenessPtr_end_void(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(e, &s); }
static inline void En1(void* recs, RNode** e) { En2(recs, e); }
static inline void En0(void* recs, RNode** e) { En1(recs, e); }

extern "C" void cAITarget_AddAwareness(Perc* self, AObj* who, unsigned char cause, float amt)
{
    RNode* it;
    ARec* rec;
    RNode* end;
    bool human;
    cAITarget_cAwareList_Find(&it, self->recs, who);
    human = false;
    if (((ObjVt*)who)->Life() == 3) {
        if (who->team == Key0()) human = Human(who);
        if (!human) return;
    }
    En0(self->recs, &end);
    if (it != end) {
        rec = it->value;
        if (rec->lineClear) rec->seenFlag = 1;
        if (rec->age < 0.0f) return;
    } else {
        rec = NewRec();
        rec->inView = 0;
        rec->lineClear = 0;
        rec->seenFlag = 0;
        rec->visibility = 0.0f;
        rec->threat = 0.0f;
        rec->salience = 0.0f;
        rec->sent = 0;
        rec->f3C = 0;
        std_list_cTargetAwarenessPtr_push_front(self->recs, &rec);
    }
    rec->age = 0.0f;
    if (cause == 6) {
        rec->inView = 1;
        rec->lineClear = 1;
        rec->seenFlag = 1;
    } else if (cause == 4) {
        rec->salience = 0.2f;
        if (!rec->lineClear || !rec->inView) {
            if (!(amt <= 25.0f)) rec->age = -amt / 500.0f;
        }
    } else if (cause == 8) {
        rec->salience = 1.0f;
    } else if (cause == 7) {
        rec->salience = 5.0f;
        rec->age = -1.0f;
    }
    Set(rec, who);
    SetId2(rec, who);
    rec->lastPos = ((ObjVt*)who)->Mtx().T();
    rec->cause = cause;
    if (human && !rec->sent) {
        MsgPick(who).Send(self->component);
        rec->sent = 1;
    }
}
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_push_front /* merge_units */
static inline void merge_flush_func_0016C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C9D0 */

/* merge_units: begin func_0016CE10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAIPickupableAwarenessMsg_dtor, D_004DCBD0, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_0016CE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CE10 */

/* merge_units: begin func_0016CE80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cAIGOBJMsg_dtor, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_0016CE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CE80 */

/* merge_units: begin func_0016CEE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List append: inserts value before the list end.
 */


extern int std_list_deleter_voidPtr_insert(Iter*, List*, Iter*, int);

int std_list_cTargetAwarenessPtr_push_front(List* list, int value) {
    Iter result;
    Iter pos;

    pos.p = list->last;
    return std_list_deleter_voidPtr_insert(&result, list, &pos, value);
}
static inline void merge_flush_func_0016CEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CEE0 */

/* merge_units: begin func_0016CF10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "sfo_ai_types.h"
#include "hotbox_types.h"

struct AObj_0016CF10;
struct ObjV { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V Pos(int); VPAD4(e) virtual int D4(); VPAD4(f) virtual M Mtx(); VPAD2(g) VPAD1(h) virtual int Type(void*); VPAD2(i) VPAD1(j) virtual unsigned char Life(); };
struct CtlV { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(AObj_0016CF10*); };
struct AObj_0016CF10 {
    void** vt; char p04[8]; int id; char p10[0x1C];
    unsigned char enabled, activated, removed; char p2F[0x15];
    int burst; char p48[4]; int team; char p50[8]; void* ctrl;
    char p5C[0x3468 - 0x5C]; unsigned char human; char p3469[7]; unsigned char solo;
    char p3471[0x3524 - 0x3471]; unsigned char* weapon;
};
struct AComp { void** vt; char p04[0x2C]; AObj_0016CF10* owner; };
struct ARec_0016CF10 {
    SfWeakHandle h; int id2; char p0C[4]; V lastPos; unsigned char cause; char p21[3];
    float age, since7, visibility, threat, salience; unsigned char inView, lineClear; char p3A[2]; unsigned char sent;
};
union AIt { HotboxListNode* p; };
struct Raw { HotboxListNode* p; };
extern "C" {
AObj_0016CF10* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*);
AObj_0016CF10* cGobjController_GetTarget(void*);
#if 0 /* merge_units */
void cMemMan_Deallocate(int, void*, void*, int);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cMemMan_Deallocate(int, void*, void*, int); } /* merge_units */
#define cMemMan_Deallocate mu_func_0016CF10::cMemMan_Deallocate /* merge_units */

#if 0 /* merge_units */
void cAITarget_AddAwareness(SfAiPerception*, AObj_0016CF10*, int, float);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cAITarget_AddAwareness(SfAiPerception*, AObj_0016CF10*, int, float); } /* merge_units */
#define cAITarget_AddAwareness mu_func_0016CF10::cAITarget_AddAwareness /* merge_units */

void cAITarget_SetTargetPositionLastSeen(SfAiPerception*, AObj_0016CF10*, const V&, int);
AObj_0016CF10* cNetObj_GetPlayer(int);
float cWeapon_GetMaxRange(void*);
void __register_global_object(void*, void*, void*);
void std_list_deleter_voidPtr_erase_listdeleter(void*, void*, void*);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*);
void std_list_cTargetAwarenessPtr_begin(void*, void*);
void std_list_cTargetAwarenessPtr_generic_iterator_ctor(void*, void*);
void std_list_cTargetAwarenessPtr_generic_iterator_opCast(void*, void*);
void cPlane_dtor(void*, int);
extern char D_004D9340[], D_004DCC90[], D_004DCD70[], D_004EE550[], D_004EE568[], D_004EE580[];
extern signed char D_004EE560;
extern char g_ScriptAINewAwarenessMsgKey[];
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct Msg7 : MsgB { char p04[0x20]; unsigned char kind; char p25[3]; int id; int cause;
    Msg7(int i, int c) : MsgB(D_004EE550) { vt = D_004D9340; kind = 7; id = i; cause = c; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg7() { vt = D_004D9340; } };
struct MsgNew : MsgB { char p04[0x1C]; unsigned char kind; char p21[3]; AObj_0016CF10* obj; signed char cause; char p29[7];
    MsgNew(AObj_0016CF10* o, signed char c) : MsgB(g_ScriptAINewAwarenessMsgKey) { vt = D_004DCD70; obj = o; kind = 2; vt = D_004DCC90; cause = c; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgNew() { vt = D_004DCD70; } };
static inline bool Active_0016CF10(AObj_0016CF10* p) { return p->activated && p->enabled && !p->removed; }
static inline bool Player(void* c) { bool yes = false; if (c) if (((CtlV*)c)->IsPlayer()) yes = true; return yes; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
static inline int Valid(SfWeakHandle* h) { unsigned char ok = 1; if (!IsNullNV(h->object) && !SameNV(((AObj_0016CF10*)h->object)->id, h->id)) ok = 0; return ok; }
static inline AObj_0016CF10* WGet(SfWeakHandle* h) { return Valid(h) ? (AObj_0016CF10*)h->object : 0; }
static inline int Ld(int* p) { return *p; }
static inline bool SameObj(AObj_0016CF10* a, AObj_0016CF10* b) { return a->id == b->id; }
static inline const V& T(const M& m) { return m.r[3]; }
static inline bool Human_0016CF10(AObj_0016CF10* o) { bool r = false; bool a = Active_0016CF10(o); if (a && o->human) r = true; return r; }
static inline bool Keep(AObj_0016CF10* o) { bool r = false; if (Active_0016CF10(o) && o->team == Key0()) r = Human_0016CF10(o); return r; }
static inline bool Aimed(void* c, AObj_0016CF10* o) { return cGobjController_GetTarget(c) == o; }
static inline float MaxA(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline float MinA(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline float MaxF(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float MinF(float a, float b) { float r; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline void Sub(V* d, V* a, V* b) {
    asm { lqc2 vf1, 0x0(a)
          lqc2 vf2, 0x0(b)
          vsub.xyzw vf1, vf1, vf2
          sqc2 vf1, 0x0(d) }
}
static inline int IsZero(V* v) {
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
static inline float Len(V* a) {
    int rv0; float ret;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
static inline void FreeRec(ARec_0016CF10* r, int line) {
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    cMemMan_Deallocate(0, r, D_0049C650, line);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
}
static inline void Er2(void* recs, void* a, Raw* t) { char y[4], x[4]; void* pa = a; std_list_cTargetAwarenessPtr_generic_iterator_opCast(x, pa); std_list_deleter_voidPtr_erase_listdeleter(y, recs, x); std_list_cTargetAwarenessPtr_generic_iterator_ctor(t, y); }
static inline void Er1(void* recs, AIt* it, AIt* r) { Raw t; char a[4]; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(a, it); Er2(recs, a, &t); r->p = t.p; }
static inline void Bg2(void* recs, AIt* b) { void* s; std_list_cTargetAwarenessPtr_begin(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(b, &s); }
/* Retail reserves two unused depth-1 iterator slots above the erase temps; dead address-taken locals reproduce them. */
static inline void Bg1(void* recs, AIt* b) { AIt u1, u2; void* q1 = &u1; void* q2 = &u2; Bg2(recs, b); }
static inline void En2_0016CF10(void* recs, AIt* e) { void* s; std_list_cTargetAwarenessPtr_end_void(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(e, &s); }
static inline void En1_0016CF10(void* recs, AIt* e) { En2_0016CF10(recs, e); }
extern "C" void cAITarget_UpdateAwareness(SfAiPerception* p, float dt) {
    SfAiPerception* self = p;
    ARec_0016CF10* rec; AObj_0016CF10* obj;
    int i; int id; int seen; int cause; unsigned char done; AObj_0016CF10* pl; signed char cause2;
    AIt it, b, r1, r2, e;
        AComp* comp;
    V own = ((ObjV*)((AComp*)self->component)->owner)->Pos(-1);
    Bg1(&self->records, &b);
    for (it = b; En1_0016CF10(&self->records, &e), it.p != e.p; it.p = it.p->next) {
        rec = (ARec_0016CF10*)it.p->value;
        obj = WGet(&rec->h);
        if (!obj) {
            FreeRec(rec, 0x255);
            Er1(&self->records, &it, &r1);
            it = r1;
            continue;
        }
        if (((ObjV*)obj)->Life() == 3 && !Keep(obj)) {
            FreeRec(rec, 0x262);
            Er1(&self->records, &it, &r2);
            it = r2;
            continue;
        }
        if (Active_0016CF10(obj)) {
            rec->threat *= 0.8f;
            rec->salience *= 0.9f;
        } else {
            rec->inView = 0;
            rec->lineClear = 0;
            rec->threat = 0.0f;
            rec->salience = 0.0f;
        }
        float age = rec->age;
        if (age <= 0.0f || !rec->lineClear) rec->age += dt;
        if (age <= 0.0f && !(rec->age <= 0.0f)) {
            bool dead; unsigned char life = ((ObjV*)obj)->Life();
            dead = true;
            if (life != 3 && life != 2) dead = false;
            if (!dead) {
                if (!WGet(&self->target)) {
                    if (((CtlV*)self->component)->Enemy(obj)) {

                        cAITarget_SetTargetPositionLastSeen(self, obj, ((ObjV*)obj)->Mtx().T(), 0);
                    }
                } else if (SameObj(obj, cSafePtr_cGOBJ_opCast_cGOBJPtr(&self->target))) {
                    seen = (rec->lineClear & rec->inView) != 0;

                    { const V& t = ((ObjV*)obj)->Mtx().T(); cAITarget_SetTargetPositionLastSeen(self, WGet(&self->target), t, seen); }
                }
                if (!rec->sent || !(rec->since7 <= 1.0f)) {
                    Msg7(obj->id, rec->cause).Send(self->component);
                    rec->since7 = 0.0f;
                    if (!rec->sent) {
                        done = 1;
                        if (D_004EE560 == 0) {
                            __register_global_object(D_004EE580, (void*)&cPlane_dtor, D_004EE568);
                            D_004EE560 = 1;
                        }
                        if (Player(obj->ctrl)) done = (unsigned char)((ObjV*)obj)->Type(D_004EE580);
                        if (!done) {
                            for (i = 0; i < 4; i++) {
                                pl = cNetObj_GetPlayer(i);
                                if (pl && ((ObjV*)pl)->Type(D_004EE580)) cAITarget_AddAwareness(self, pl, 9, 0.0f);
                            }
                        }
                    }
                }
                if (!rec->sent) {
                    if (((CtlV*)self->component)->Enemy(obj) || (Player(obj->ctrl) && (self->flags2 & 1))) {
                        MsgNew(obj, (signed char)rec->cause).Send(((AComp*)self->component)->owner);
                        rec->sent = 1;
                    }
                }
            }
        }
        float vis = 0.0f;
        if (rec->lineClear) {
            if (rec->inView) {

                rec->lastPos = ((ObjV*)obj)->Mtx().T();
            }
            if (((CtlV*)self->component)->Enemy(obj)) {
                float dist;
                float range = MaxF(self->viewRadius, 1.0f);
                V d = ((ObjV*)obj)->Pos(-1);
                { V* pd = &d; V* pa = &d; Sub(pd, pa, &own); }
                if (!IsZero(&d)) dist = Len(&d);
                else dist = 0.1f;
                vis = dist / range;
                if (vis > 1.0f) vis = 1.0f;
                vis = 1.0f - vis;
                int n = obj->burst;
                if (((AComp*)self->component)->owner->solo == 1) n = 0;
                if (n > 0) vis *= (100.0f - (float)(n >> 1)) / 100.0f;
                float thr = self->viewRadius;
                if (obj->team == Key0() && obj->weapon[0x84] != 6) { float w = cWeapon_GetMaxRange(obj->weapon); MinA(thr, MaxA(w, 30.0f)); }
                thr = dist / range;
                if (thr > 1.0f) thr = 1.0f;
                thr = 1.0f - thr;
                if (obj->ctrl) {
                    if (Aimed(obj->ctrl, ((AComp*)self->component)->owner)) thr *= 1.2f;
                    else Player(obj->ctrl);
                    if (((ObjV*)obj)->D4()) thr *= 1.4f;
                }
                rec->threat = thr;
            }
        }
        rec->visibility = vis;
        rec->since7 += dt;
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cAITarget_AddAwareness /* merge_units */
static inline void merge_flush_func_0016CF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CF10 */
