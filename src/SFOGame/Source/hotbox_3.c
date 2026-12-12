/*
 * SFOGame/Source/hotbox: 4 files, 00170DB0-00171020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00170DB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct Eq_0DB0 {};
struct Pred_0DB0 { Eq_0DB0 op; int* ref; Pred_0DB0(const Eq_0DB0& e, int* r) : op(e), ref(r) {} };
struct S_0DB0 { char pad[0x28]; char list[4]; };
extern "C" {
extern char g_HotboxList[];
void std_list_imp_voidPtr_remove_if(void* list, Pred_0DB0 p);
}
extern "C" void cHotboxMan_RemoveHotbox(S_0DB0* self, int id)
{
    Eq_0DB0 e1;
    Eq_0DB0 e2;
    std_list_imp_voidPtr_remove_if(g_HotboxList, Pred_0DB0(e1, &id));
    std_list_imp_voidPtr_remove_if(self->list, Pred_0DB0(e2, &id));
}
static inline void merge_flush_func_00170DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170DB0 */

/* merge_units: begin func_00170E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* cHotboxMan_CreateInteractBox: create a runtime hotbox sized from an actor's bounds and register it */
struct V4H { float x, y, z, w; V4H() {} // 128-bit lq/sq quadword copy idiom
    V4H& operator=(const V4H& o) { V4H* d = this; const V4H* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); return *this; } V4H(const V4H& o) { V4H* d = this; const V4H* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
struct BoxH { V4H lo; V4H hi; BoxH() {} BoxH& operator=(const BoxH& o) { __int128 a; __int128 b; BoxH* d = this; const BoxH* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); sq %1, 0x10(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); return *this; } };
struct HotboxH {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Activate(int on);
    char p4[0x70 - 4];
    BoxH box;
};
extern "C" {
extern signed char D_004E1D88;
extern V4H D_004E1D90;
extern char D_0049C878[];
void nGobjManager_GetNextId(int* id, int kind);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
/* the two V4 parameters are by value: the caller passes pointers to its own copies */
HotboxH* cHotbox_ctor_cObjectIdR_int_cVector_cVector(void* self, int* gid, unsigned char type, V4H* mn, V4H* mx);
BoxH CalculateInteractBoxDimensionsAndLocation(void* o, int flag);
#if 0 /* merge_units */
void cLList_cHotboxPtr_PushBackActual(void* list, HotboxH** h);
#endif /* merge_units */
int cLList_cHotboxPtr_PushBackActual(Tree* list, int* value); /* merge_units */
namespace mu_func_00170E20 { extern "C" void cLList_cHotboxPtr_PushBackActual(void* list, HotboxH** h); } /* merge_units */
#define cLList_cHotboxPtr_PushBackActual mu_func_00170E20::cLList_cHotboxPtr_PushBackActual /* merge_units */

void nGobjManager_AddGOBJ(void* o);
void cHotbox_AddTarget(HotboxH* h, void* o);
HotboxH* cHotboxMan_CreateInteractBox(void* unused, void* o, int flag, int big);
}
static inline V4H& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
HotboxH* cHotboxMan_CreateInteractBox(void* unused, void* o, int flag, int big)
{

    int id;
    int kind;
    void* p;
    HotboxH* h;
    nGobjManager_GetNextId(&id, 244);
    if (big) { kind = 18; } else { kind = 8; asm { .set reorder } }
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0xB0, D_0049C878, 0x391);
    }
    h = (HotboxH*)p;
    if (h) {
        V4H mx;
        V4H mn;
        V4H* pn;
        V4H* px;
        /* argument copies; each address is formed right after its copy like retail (the int round
         * trip keeps MW from folding it into the call setup) */
        mn = Zero();
        pn = (V4H*)(int)&mn;
        mx = Zero();
        px = (V4H*)(int)&mx;
        h = cHotbox_ctor_cObjectIdR_int_cVector_cVector(h, &id, kind, pn, px);
    }
    h->box = CalculateInteractBoxDimensionsAndLocation(o, flag);
    {
        HotboxH* t = h;
        cLList_cHotboxPtr_PushBackActual(g_HotboxList, &t);
    }
    nGobjManager_AddGOBJ(h);
    cHotbox_AddTarget(h, o);
    h->Activate(0);
    return h;
}
#undef cLList_cHotboxPtr_PushBackActual /* merge_units */
static inline void merge_flush_func_00170E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00170E20 */

/* merge_units: begin func_00171020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cHotbox interaction volumes, cHotboxMsg and the script natives that use them.
 */

#include "hotbox_types.h"

extern int std_list_deleter_voidPtr_insert(HotboxListIter* out, Tree* list, HotboxListIter* pos, int* value);

/* Inserts value with end() as the position hint; the result iterator is discarded. */
int cLList_cHotboxPtr_PushBackActual(Tree* list, int* value) {
    HotboxListIter result;
    HotboxListIter end;

    end.node = (HotboxListNode*)&list->header;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00171020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171020 */

/* merge_units: begin func_00171050 */
#pragma push /* merge_units */
/* 32-byte copy as one GCC-style lq/sq asm (q0,q1 outputs first, then d, s) gives retail register choice. */
typedef struct Bounds {
    __int128 q[2];
} Bounds;

#if 0 /* merge_units */
extern void CalculateInteractBoxDimensionsAndLocation(Bounds* out, void* a, void* b);
#endif /* merge_units */


typedef struct Obj {
    char pad[0x70];
    Bounds b;
} Obj;

#pragma peephole off
void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void* self, Obj* o, void* a, void* b) { extern void CalculateInteractBoxDimensionsAndLocation(Bounds* out, void* a, void* b); /* merge_units */
    Bounds t;
    CalculateInteractBoxDimensionsAndLocation(&t, a, b);
    { void* d = &o->b; void* s = &t; __int128 q0, q1; __asm__ volatile("lq %0, 0(%3); lq %1, 0x10(%3); sq %0, 0(%2); sq %1, 0x10(%2)" : "=&r"(q0), "=&r"(q1) : "r"(d), "r"(s) : "memory"); }
}
static inline void merge_flush_func_00171050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171050 */

/* merge_units: begin func_001710A0 */
#pragma push /* merge_units */
/* 001710A0 @unnamed@hotbox_cc@::CalculateInteractBoxDimensionsAndLocation(const cGOBJ*, bool) */
#pragma cplusplus on
#include "types.h"

struct V;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void AddV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }

struct V {
    float x, y, z, w;
    V() {}
    // 128-bit lq/sq quadword copy idiom
    V(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V operator-(const V& o) const { V r; V* rp = &r; const V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    V operator+(const V& o) const { V r; AddV(&r, this, &o); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V& operator*=(float k) { V* tp = this; int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(tp), "f"(k) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct cBox {
    V min;
    V max;
    cBox() {}
    cBox(const V& a, const V& b) : min(a), max(b) {}
};

// max.s (EE FPU min/max), not expressible in C
static inline float Max(float a, float b) { float r; asm { max.s r, a, b } return r; }

struct cXform {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0x40 - 4];
    V pos;
    unsigned char dirty;
    const V& GetPos() { if (dirty) Update(); return pos; }
};

struct cGOBJ {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual cBox* GetBBox() const;
    char pad4[0x50 - 4];
    cXform* mXform;
};

namespace HotboxBoundsExport {

extern "C" cBox CalculateInteractBoxDimensionsAndLocation(const cGOBJ* target, bool superSize)
{
    V pos = target->mXform->GetPos();
    cBox* bbox = target->GetBBox();
    V diff = bbox->max - bbox->min;
    if (!superSize) {
        diff *= 0.5f;
    } else {
        diff.z /= 2.0f;
    }
    diff.x = Max(diff.x, 2.5f);
    diff.y = Max(diff.y, 2.5f);
    diff.z = Max(diff.z, 4.0f);
    V min = pos - diff;
    V max = pos + diff;
    cBox resultBox(min, max);
    return resultBox;
}
}
static inline void merge_flush_func_001710A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001710A0 */

/* merge_units: begin func_00171260 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ent171260 {
    char pad0[0x2C];
    unsigned char f2C;
    unsigned char f2D;
    unsigned char f2E;
    char pad2F[0x90 - 0x2F];
    int type;
    char pad94[8];
    int prio;
    bool Usable() { return f2D && f2C && !f2E; }
};
struct N171260 { int m0; N171260* next; Ent171260* data; };
struct Own171260 { char pad[0x320C]; int state; };
struct Hb171260 { char pad[0x20]; Own171260* owner; float f24; char list[4]; };
extern "C" {
void std_list_deleter_voidPtr_begin_void(int* out, void* list);
void std_list_cHotboxPtr_generic_iterator_ctor(N171260** out, int* in);
void std_list_cHotboxPtr_end_void(int* out, void* list);
void cLListIterator_cHotboxPtr_ctor_listR(N171260** out, int* in);
}

extern "C" Ent171260* cHotboxMan_CanInteract(Hb171260* h, int mode)
{
    Ent171260* best = 0;
    if (h->f24 <= 0.0f) {
        N171260* e1;
        N171260* e2;
        N171260* it;
        int t0;
        int t1;
        int t2;
        int bp;
        N171260* n;
        std_list_deleter_voidPtr_begin_void(&t0, h->list);
        std_list_cHotboxPtr_generic_iterator_ctor(&it, &t0);
        n = it;
        bp = -1;
        if (mode) {
            while (std_list_cHotboxPtr_end_void(&t1, h->list), cLListIterator_cHotboxPtr_ctor_listR(&e1, &t1), n != e1) {
                Ent171260* o = n->data;
                n = n->next;
                if (o->Usable() && o->type == 0x12 && bp < o->prio) {
                    bp = o->prio;
                    best = o;
                }
            }
        } else {
            while (std_list_cHotboxPtr_end_void(&t2, h->list), cLListIterator_cHotboxPtr_ctor_listR(&e2, &t2), n != e2) {
                Ent171260* o = n->data;
                n = n->next;
                if (o->Usable() && o->type == 0xC) {
                    int s = h->owner->state;
                    if (!(s != 8 && s != 7 && s != 0xA))
                        return 0;
                }
                if (o->Usable()) {
                    int ty = o->type;
                    if ((ty == 8 || ty == 0x12 || ty == 0xC) && bp < o->prio) {
                        bp = o->prio;
                        best = o;
                    }
                }
            }
        }
    }
    return best;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00171260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171260 */

/* merge_units: begin func_001714C0 */
#pragma push /* merge_units */
#pragma cplusplus on
class IObj_f4;

class IObj_f4 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void Interact(void*); char pad4[0x8C]; int kind; };
typedef struct IMsg_f4 { void* vt; char base[0x1C]; unsigned char mode; char pad21[3]; int action; int kind; int zero; void* actor; char pad34[4]; } IMsg_f4;
struct Act_f4 { char pad[0x20]; void* actor; float timer; };
extern "C" unsigned char g_IsMultiplayer;
extern "C" char D_004EE698[];
extern "C" char D_004D9940[];
#if 0 /* merge_units */
extern "C" IObj_f4* cHotboxMan_CanInteract(Act_f4*, int);
#endif /* merge_units */
#define cHotboxMan_CanInteract(a0, a1) ((IObj_f4 *)cHotboxMan_CanInteract((Hb171260 *)(a0), (a1))) /* merge_units */




extern "C" void cMessage_ctor_cMessageNameR(void*, void*);
extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
extern "C" void* cMessage_dtor(void*, short);

extern "C" int cHotboxMan_Interact(Act_f4* self, void* who, int setTimer, int id)
{
    IObj_f4* obj = cHotboxMan_CanInteract(self, id);
    if (obj) {
        if (g_IsMultiplayer) {
            void* actor;
            int kind = obj->kind;
            if (kind == 12) {
                actor = self->actor;
                IMsg_f4 msg;
                cMessage_ctor_cMessageNameR(&msg, D_004EE698);
                msg.vt = D_004D9940;
                msg.kind = kind;
                msg.action = 3;
                msg.actor = actor;
                msg.mode = 2;
                msg.zero = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, obj, 0);
                msg.vt = D_004D9940;
                cMessage_dtor(&msg, 0);
            } else {
                obj->Interact(who);
            }
        } else {
            obj->Interact(who);
        }
        if (setTimer) {
            self->timer = 10.0f;
        }
    }
    return obj != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHotboxMan_CanInteract /* merge_units */
static inline void merge_flush_func_001714C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001714C0 */

/* merge_units: begin func_00171600 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
struct V4_1600 { __int128 q;
    V4_1600() {}
    V4_1600(const V4_1600& o) { const __int128* s = &o.q; __int128* d = &q; __int128 t; asm {  lq t, 0(s) } asm {  sq t, 0(d) } } };
struct M4_1600 { V4_1600 r[4];
    M4_1600() {}
    M4_1600(const M4_1600& o) { const __int128* s = &o.r[0].q; __int128* d = &r[0].q; __int128 qa, qb;
        asm { .set reorder;
            lq qa, 0x0(s)
            lq qb, 0x10(s)
            sq qa, 0x0(d)
            lq qa, 0x20(s)
            sq qb, 0x10(d)
            lq qb, 0x30(s)
            sq qa, 0x20(d)
            sq qb, 0x30(d)
        } } };
struct Trk_1600 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0xC]; M4_1600 mat; unsigned char active; };
typedef struct Src_1600 { char pad[0x14]; unsigned char on; char pad15[0x3B]; Trk_1600* trk; } Src_1600;
typedef struct HT_1600 { char pad[0x20]; Src_1600* src; } HT_1600;
extern "C" int* cMessage_Name(void* e);
extern "C" int D_005436B0;
extern "C" void cHotboxMan_Update(HT_1600* self, V4_1600 pos, int f);
static inline V4_1600 Trans_1600(M4_1600 m) { return m.r[3]; }
static inline V4_1600 TransR_1600(const M4_1600& m) { return m.r[3]; }
extern "C" int cHotboxMan_HandleMessage(HT_1600* self, void* e)
{
    int ty = *cMessage_Name(e);
    if (ty == D_005436B0) {
        Src_1600* s = self->src;
        if (s && s->on) {
            Trk_1600* t = s->trk;
            if (t->active) t->Update();
            M4_1600 m(t->mat);
            cHotboxMan_Update(self, TransR_1600(m), 0);
        }
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_00171600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171600 */

/* merge_units: begin func_001716E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cHotbox interaction volumes, cHotboxMsg and the script natives that use them.
 */

#include "hotbox_types.h"

extern char D_004D9960[];  /* class table */
extern char D_004EE6C0[];
extern void cSystem_ctor(void* self, void* type);
extern void std_list_deleter_voidPtr_ctor_void(void* self);

HotboxReceiver* cHotboxMan_ctor(HotboxReceiver* self, int unk20) {
    cSystem_ctor(self, D_004EE6C0);
    self->vtable = D_004D9960;
    std_list_deleter_voidPtr_ctor_void(self->unk28);
    self->unk20 = unk20;
    self->unk24 = 0;
    return self;
}
static inline void merge_flush_func_001716E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001716E0 */

/* merge_units: begin func_00171740 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cHotboxPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_00171740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171740 */

/* merge_units: begin func_001717A0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct TZEvt { char pad[0x24]; unsigned char kind; char pad2[0xB]; int arg; } TZEvt;
class TZ { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
 virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
 virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
 virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void f(int a); };
#if 0 /* merge_units */
extern "C" int* cMessage_Name(TZEvt* e);
#endif /* merge_units */
#define cMessage_Name(a0) (cMessage_Name((void *)(a0))) /* merge_units */




#if 0 /* merge_units */
extern "C" int D_004EE698;
#endif /* merge_units */
#define D_004EE698 (*(int*)&D_004EE698) /* merge_units */


extern "C" void cHotbox_HandleEnter(TZ* self, int a);
extern "C" void cHotbox_HandleExit(TZ* self, int a);
extern "C" unsigned char cBuddyHotbox_HandleMessage(TZ* self, TZEvt* e) {
    unsigned char r;
    int t = *cMessage_Name(e);
    if (t == D_004EE698) {
        switch (e->kind) {
        case 0: cHotbox_HandleEnter(self, e->arg); break;
        case 1: break;
        case 2: cHotbox_HandleExit(self, e->arg); break;
        case 3: self->f(e->arg); break;
        }
        r = 1;
    } else r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_Name /* merge_units */
#undef D_004EE698 /* merge_units */
static inline void merge_flush_func_001717A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001717A0 */

/* merge_units: begin func_00171880 */
#pragma push /* merge_units */
typedef struct Msg_1880 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[0x1F]; } Msg_1880;
typedef struct Lnk_1880 { void* target; } Lnk_1880;
typedef struct Obj_1880 { char pad[0x68]; Lnk_1880* link; char pad6c[0x28]; int x94; } Obj_1880;
void cGOBJTriggerEventMsg_ctor(Msg_1880* m, int type, int a, int b, Obj_1880* src);
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_1880*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


void* cMessage_dtor(void*, short);


extern unsigned char D_005721C0;
#if 0 /* merge_units */
extern unsigned char g_IsMultiplayer;
#endif /* merge_units */
#define g_IsMultiplayer (*(unsigned char*)&g_IsMultiplayer) /* merge_units */


extern char D_004DAF10[];
static inline unsigned char IsLocal_1880(void) { unsigned char v; if (g_IsMultiplayer) v = D_005721C0; else v = 1; return v; }
/* send a trigger event (type 7) to the linked target when networked */
int cBuddyHotbox_HandleInteract(Obj_1880* self, int arg)
{
    if (g_IsMultiplayer) {
        Msg_1880 m;
        cGOBJTriggerEventMsg_ctor(&m, 7, self->x94, arg, self);
        m.kind = IsLocal_1880() ? 1 : 2;
        QueueMessage_cMessageR_cSystemP_int(&m, self->link->target, 0);
        m.vt = D_004DAF10;
        cMessage_dtor(&m, 0);
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef g_IsMultiplayer /* merge_units */
static inline void merge_flush_func_00171880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171880 */

/* merge_units: begin func_00171920 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cGOBJTriggerEventMsg_dtor, D_004DAF10, cMessage_dtor)
static inline void merge_flush_func_00171920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171920 */

/* merge_units: begin func_00171980 */
#pragma push /* merge_units */
/* trigger-zone class table (handler cBuddyHotbox_HandleMessage) */
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_NextFrame();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
#if 0 /* merge_units */
extern void cHotbox_Intersects();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Hotbox_HC; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_001719C0; /* merge_units */
#pragma pop /* merge_units */
unsigned char cHotbox_Intersects(struct Hotbox_HC* h, struct V_001719C0* p); /* merge_units */
#define cHotbox_Intersects(a0, a1) ((void)cHotbox_Intersects((void *)(a0), (void *)(a1))) /* merge_units */

extern void cGOBJ_IsEnabled();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void cBuddyHotbox_HandleMessage();
#endif /* merge_units */
#define cBuddyHotbox_HandleMessage(a0, a1) ((void)cBuddyHotbox_HandleMessage((void *)(a0), (void *)(a1))) /* merge_units */



extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_GetChildList_void();
extern void cGOBJ_GetChildList_void_2();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_CheckBullet();
extern void cHotbox_Disable();
extern void cHotbox_Enable();
extern void cHotbox_getSOBJClassId();
extern void cHotbox_ScriptHandleMessage();
#if 0 /* merge_units */
extern void cBuddyHotbox_HandleInteract();
#endif /* merge_units */
#define cBuddyHotbox_HandleInteract(a0, a1) ((void)cBuddyHotbox_HandleInteract((void *)(a0), (int)(a1))) /* merge_units */



extern void cHotbox_Render();
extern void cHotbox_IsDeliverable();
extern void cBuddyHotbox_dtor();
extern void cHotbox_Init();
extern void cHotbox_Load();
extern void cHotbox_GetBBox();
extern void cHotbox_NetEnable();
extern void cHotbox_NetDisable();
extern void cHotbox_NetActivate();
extern void cHotbox_NetDeactivate();
extern void cHotbox_IsNetworked();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
extern void cGOBJ_Deactivate();
extern void cGOBJ_ProcessMessage();
void * const D_004D99A0[72] = { (void*)0x0, (void*)0x0, (void*)cBuddyHotbox_dtor, (void*)cBuddyHotbox_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cHotbox_IsNetworked, (void*)cSystem_SendCreated, (void*)cHotbox_NetActivate, (void*)cHotbox_NetDeactivate, (void*)cHotbox_NetEnable, (void*)cHotbox_NetDisable, (void*)cHotbox_IsDeliverable, (void*)cHotbox_getSOBJClassId, (void*)cHotbox_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cHotbox_Init, (void*)cHotbox_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cHotbox_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cHotbox_Enable, (void*)cHotbox_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cHotbox_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cHotbox_Intersects, (void*)cBuddyHotbox_HandleInteract, (void*)0x0, (void*)0x0 };
extern void cHotbox_ctor_cPopulationR_int(cHotbox* self, int a1, int a2);

/* Trigger-zone constructor: a cHotbox with its own class table. */
cHotbox* cBuddyHotbox_ctor(cHotbox* self, int a1) {
    cHotbox_ctor_cPopulationR_int(self, a1, 12);
    self->vtable = ((char*)D_004D99A0);
    return self;
}
#undef cHotbox_Intersects /* merge_units */
#undef cBuddyHotbox_HandleMessage /* merge_units */
#undef cBuddyHotbox_HandleInteract /* merge_units */
static inline void merge_flush_func_00171980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171980 */

/* merge_units: begin func_001719C0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cHotbox_Intersects: point-in-box test of the hotbox, in the attached node's frame when there is one */
struct V_001719C0 { float x, y, z, w; } __attribute__((aligned(16)));
struct Mtx { V_001719C0 r[4]; };
struct Node_HC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad4[0xC]; Mtx xform; unsigned char dirty;
};
struct Hotbox_HC { char pad[0x50]; Node_HC* node; char pad54[0x70 - 0x54]; V_001719C0 lo; V_001719C0 hi; };
extern "C" {
void cMatrix_Copy_InvertRotTrans(Mtx* out, Mtx* in);
V_001719C0* cVector_Transform_cMatrixR(V_001719C0* v, Mtx* m);
unsigned char cHotbox_Intersects(Hotbox_HC* h, V_001719C0* p);
}
static inline Mtx* GetXform(Node_HC* s) {
    if (s->dirty) s->Refresh();
    return &s->xform;
}
static inline void VC(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void VC0(void* d, const void* s) { __int128 q; asm volatile { lq q, 0(s); sq q, 0(d) } }
static inline int InBox(V_001719C0* p, Hotbox_HC* b) {
    V_001719C0* lo = &b->lo;
    V_001719C0* hi = &b->hi;
    int r;
    asm {
        .set noreorder
        lqc2 vf2, 0(p)
        lqc2 vf1, 0(lo)
        vsub.xyz vf3, vf2, vf1
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf1, 0(hi)
        vsub.xyz vf3, vf1, vf2
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}
unsigned char cHotbox_Intersects(Hotbox_HC* h, V_001719C0* p)
{
    Node_HC* n = h->node;
    if (n) {
        V_001719C0 pt;
        V_001719C0 t;
        Mtx inv;
        VC0(&t, p);
        { V_001719C0* q = &t; V_001719C0* d = &pt; q->w = 1.0f; VC(d, q); }
        cMatrix_Copy_InvertRotTrans(&inv, GetXform(n));
        return InBox(cVector_Transform_cMatrixR(&pt, &inv), h);
    }
    return InBox(p, h);
}
static inline void merge_flush_func_001719C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001719C0 */
