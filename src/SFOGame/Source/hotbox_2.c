/*
 * SFOGame/Source/hotbox: 29 files, 00170DB0-00171B30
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
extern char cHotboxMan_mHotboxList[];
void std_list_imp_voidPtr_remove_if(void* list, Pred_0DB0 p);
}
extern "C" void cHotboxMan_RemoveHotbox(S_0DB0* self, int id)
{
    Eq_0DB0 e1;
    Eq_0DB0 e2;
    std_list_imp_voidPtr_remove_if(cHotboxMan_mHotboxList, Pred_0DB0(e1, &id));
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
#if 0 /* merge_units */
void cHotbox_AddTarget(HotboxH* h, void* o);
#endif /* merge_units */
struct cHotbox; /* merge_units */
void cHotbox_AddTarget(cHotbox* self, int value); /* merge_units */
namespace mu_func_00170E20 { extern "C" void cHotbox_AddTarget(HotboxH* h, void* o); } /* merge_units */
#define cHotbox_AddTarget mu_func_00170E20::cHotbox_AddTarget /* merge_units */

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
        cLList_cHotboxPtr_PushBackActual(cHotboxMan_mHotboxList, &t);
    }
    nGobjManager_AddGOBJ(h);
    cHotbox_AddTarget(h, o);
    h->Activate(0);
    return h;
}
#undef cLList_cHotboxPtr_PushBackActual /* merge_units */
#undef cHotbox_AddTarget /* merge_units */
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
extern "C" unsigned char cDME_m_bIsMultiplayer;
extern "C" char cHotboxMsg_mName[];
extern "C" char cHotboxMsg_vtable[];
#if 0 /* merge_units */
extern "C" IObj_f4* cHotboxMan_CanInteract(Act_f4*, int);
#endif /* merge_units */
namespace mu_func_001714C0 { extern "C" IObj_f4* cHotboxMan_CanInteract(Act_f4*, int); } /* merge_units */
#define cHotboxMan_CanInteract mu_func_001714C0::cHotboxMan_CanInteract /* merge_units */





extern "C" void cMessage_ctor_cMessageNameR(void*, void*);
#if 0 /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#endif /* merge_units */
extern "C" int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
namespace mu_func_001714C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001714C0::QueueMessage_cMessageR_cSystemP_int /* merge_units */

extern "C" void* cMessage_dtor(void*, short);

extern "C" int cHotboxMan_Interact(Act_f4* self, void* who, int setTimer, int id)
{
    IObj_f4* obj = cHotboxMan_CanInteract(self, id);
    if (obj) {
        if (cDME_m_bIsMultiplayer) {
            void* actor;
            int kind = obj->kind;
            if (kind == 12) {
                actor = self->actor;
                IMsg_f4 msg;
                cMessage_ctor_cMessageNameR(&msg, cHotboxMsg_mName);
                msg.vt = cHotboxMsg_vtable;
                msg.kind = kind;
                msg.action = 3;
                msg.actor = actor;
                msg.mode = 2;
                msg.zero = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, obj, 0);
                msg.vt = cHotboxMsg_vtable;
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
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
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
extern "C" int nMSGLIB_cNextFrameMsg_mName;
extern "C" void cHotboxMan_Update(HT_1600* self, V4_1600 pos, int f);
static inline V4_1600 Trans_1600(M4_1600 m) { return m.r[3]; }
static inline V4_1600 TransR_1600(const M4_1600& m) { return m.r[3]; }
extern "C" int cHotboxMan_HandleMessage(HT_1600* self, void* e)
{
    int ty = *cMessage_Name(e);
    if (ty == nMSGLIB_cNextFrameMsg_mName) {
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
extern char cHotboxMan_vtable[];  /* class table */
extern char cHotboxMan_name[];
extern void cSystem_ctor(void* self, void* type);
extern void std_list_deleter_voidPtr_ctor_void(void* self);

HotboxReceiver* cHotboxMan_ctor(HotboxReceiver* self, int unk20) {
    cSystem_ctor(self, cHotboxMan_name);
    self->vtable = cHotboxMan_vtable;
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
namespace mu_func_001717A0 { extern "C" int* cMessage_Name(TZEvt* e); } /* merge_units */
#define cMessage_Name mu_func_001717A0::cMessage_Name /* merge_units */





#if 0 /* merge_units */
extern "C" int cHotboxMsg_mName;
#endif /* merge_units */
extern char cHotboxMsg_mName []; /* merge_units */
#define cHotboxMsg_mName (*(int*)&cHotboxMsg_mName) /* merge_units */



#if 0 /* merge_units */
extern "C" void cHotbox_HandleEnter(TZ* self, int a);
#endif /* merge_units */
struct SfGameObject; /* merge_units */
extern "C" void cHotbox_HandleEnter(cHotbox* arg0, SfGameObject* arg1); /* merge_units */
namespace mu_func_001717A0 { extern "C" void cHotbox_HandleEnter(TZ* self, int a); } /* merge_units */
#define cHotbox_HandleEnter mu_func_001717A0::cHotbox_HandleEnter /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_HandleExit(TZ* self, int a);
#endif /* merge_units */
struct O171; /* merge_units */
struct E171; /* merge_units */
extern "C" void cHotbox_HandleExit(O171* o, E171* ev); /* merge_units */
namespace mu_func_001717A0 { extern "C" void cHotbox_HandleExit(TZ* self, int a); } /* merge_units */
#define cHotbox_HandleExit mu_func_001717A0::cHotbox_HandleExit /* merge_units */

extern "C" unsigned char cBuddyHotbox_HandleMessage(TZ* self, TZEvt* e) {
    unsigned char r;
    int t = *cMessage_Name(e);
    if (t == cHotboxMsg_mName) {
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
#undef cHotboxMsg_mName /* merge_units */
#undef cHotbox_HandleEnter /* merge_units */
#undef cHotbox_HandleExit /* merge_units */
static inline void merge_flush_func_001717A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001717A0 */

/* merge_units: begin func_00171880 */
#pragma push /* merge_units */
typedef struct Msg_1880 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[0x1F]; } Msg_1880;
typedef struct Lnk_1880 { void* target; } Lnk_1880;
typedef struct Obj_1880 { char pad[0x68]; Lnk_1880* link; char pad6c[0x28]; int x94; } Obj_1880;
#if 0 /* merge_units */
void cGOBJTriggerEventMsg_ctor(Msg_1880* m, int type, int a, int b, Obj_1880* src);
#endif /* merge_units */
void cGOBJTriggerEventMsg_ctor(void*, int, int, void*, int); /* merge_units */

#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_1880*, void*, int);
#endif /* merge_units */



void* cMessage_dtor(void*, short);


extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */



extern char cGOBJTriggerEventMsg_vtable[];
static inline unsigned char IsLocal_1880(void) { unsigned char v; if (cDME_m_bIsMultiplayer) v = cDME_m_bIsHost; else v = 1; return v; }
/* send a trigger event (type 7) to the linked target when networked */
int cBuddyHotbox_HandleInteract(Obj_1880* self, int arg)
{ extern void cGOBJTriggerEventMsg_ctor(Msg_1880* m, int type, int a, int b, Obj_1880* src); extern int QueueMessage_cMessageR_cSystemP_int(Msg_1880*, void*, int); /* merge_units */
    if (cDME_m_bIsMultiplayer) {
        Msg_1880 m;
        cGOBJTriggerEventMsg_ctor(&m, 7, self->x94, arg, self);
        m.kind = IsLocal_1880() ? 1 : 2;
        QueueMessage_cMessageR_cSystemP_int(&m, self->link->target, 0);
        m.vt = cGOBJTriggerEventMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bIsMultiplayer /* merge_units */
static inline void merge_flush_func_00171880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171880 */

/* merge_units: begin func_00171920 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cGOBJTriggerEventMsg_dtor, cGOBJTriggerEventMsg_vtable, cMessage_dtor)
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


extern void cGOBJ_IsEnabled();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void cBuddyHotbox_HandleMessage();
#endif /* merge_units */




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




#if 0 /* merge_units */
extern void cHotbox_Render();
#endif /* merge_units */
void cHotbox_Render(); /* merge_units */

#if 0 /* merge_units */
extern void cHotbox_IsDeliverable();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O_29B0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ev_29B0; /* merge_units */
#pragma pop /* merge_units */
int cHotbox_IsDeliverable(struct O_29B0* self, struct Ev_29B0* e); /* merge_units */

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
void * const cBuddyHotbox_vtable[72] = { (void*)0x0, (void*)0x0, (void*)cBuddyHotbox_dtor, (void*)cBuddyHotbox_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cHotbox_IsNetworked, (void*)cSystem_SendCreated, (void*)cHotbox_NetActivate, (void*)cHotbox_NetDeactivate, (void*)cHotbox_NetEnable, (void*)cHotbox_NetDisable, (void*)cHotbox_IsDeliverable, (void*)cHotbox_getSOBJClassId, (void*)cHotbox_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cHotbox_Init, (void*)cHotbox_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cHotbox_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cHotbox_Enable, (void*)cHotbox_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cHotbox_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cHotbox_Intersects, (void*)cBuddyHotbox_HandleInteract, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cHotbox_ctor_cPopulationR_int(cHotbox* self, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Hotbox; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Reader; /* merge_units */
#pragma pop /* merge_units */
struct Hotbox* cHotbox_ctor_cPopulationR_int(struct Hotbox* self, struct Reader* r, int type); /* merge_units */


/* Trigger-zone constructor: a cHotbox with its own class table. */
cHotbox* cBuddyHotbox_ctor(cHotbox* self, int a1) { extern void cHotbox_ctor_cPopulationR_int(cHotbox* self, int a1, int a2); /* merge_units */
    cHotbox_ctor_cPopulationR_int(self, a1, 12);
    self->vtable = ((char*)cBuddyHotbox_vtable);
    return self;
}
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

/* merge_units: begin func_00171B30 */
#pragma push /* merge_units */
#include "region.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00171B30 { extern "C" /* merge_units */
V4* cVector_Transform_cMatrixR(V4* a, V4* b) {
    asm {
        lqc2 vf8, 0x0(a)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(a)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_Transform_cMatrixR mu_func_00171B30::cVector_Transform_cMatrixR /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cVector_Transform_cMatrixR /* merge_units */
static inline void merge_flush_func_00171B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171B30 */

/* merge_units: begin func_00171B60 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F6HbEvt { char pad[0x24]; unsigned char kind; char pad2[0xB]; int arg; } F6HbEvt;
#if 0 /* merge_units */
extern "C" int* cMessage_Name(F6HbEvt*);
#endif /* merge_units */
namespace mu_func_00171B60 { extern "C" int* cMessage_Name(F6HbEvt*); } /* merge_units */
#define cMessage_Name mu_func_00171B60::cMessage_Name /* merge_units */


#if 0 /* merge_units */
extern "C" int cHotboxMsg_mName;
#endif /* merge_units */
#define cHotboxMsg_mName (*(int*)&cHotboxMsg_mName) /* merge_units */


struct F6Hb { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void Handle(int a); };
#if 0 /* merge_units */
extern "C" void cHotbox_HandleEnter(F6Hb*, int);
#endif /* merge_units */
struct SfGameObject; /* merge_units */
namespace mu_func_00171B60 { extern "C" void cHotbox_HandleEnter(F6Hb*, int); } /* merge_units */
#define cHotbox_HandleEnter mu_func_00171B60::cHotbox_HandleEnter /* merge_units */


#if 0 /* merge_units */
extern "C" void cHotbox_HandleExit(F6Hb*, int);
#endif /* merge_units */
struct O171; /* merge_units */
struct E171; /* merge_units */
namespace mu_func_00171B60 { extern "C" void cHotbox_HandleExit(F6Hb*, int); } /* merge_units */
#define cHotbox_HandleExit mu_func_00171B60::cHotbox_HandleExit /* merge_units */


extern "C" int cHotbox_HandleMessage(F6Hb* self, F6HbEvt* e)
{
    int t = *cMessage_Name(e);
    if (t == cHotboxMsg_mName) {
        switch (e->kind) {
        case 0:
            cHotbox_HandleEnter(self, e->arg);
            break;
        case 1:
            break;
        case 2:
            cHotbox_HandleExit(self, e->arg);
            break;
        case 3:
            self->Handle(e->arg);
            break;
        }
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_Name /* merge_units */
#undef cHotboxMsg_mName /* merge_units */
#undef cHotbox_HandleEnter /* merge_units */
#undef cHotbox_HandleExit /* merge_units */
static inline void merge_flush_func_00171B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171B60 */

/* merge_units: begin func_00171C40 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int* value);
extern int std_vector_cGOBJPtr_push_back(PtrVec* v, int* value);

/* Appends value to the vector at +0x60. */
void cHotbox_AddTarget(cHotbox* self, int value) {
    std_vector_cGOBJPtr_push_back(&self->unk60, &value);
}

/* push_back on a pointer vector. */
int std_vector_cGOBJPtr_push_back(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00171C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171C40 */

/* merge_units: begin func_00171C90 */
#pragma push /* merge_units */
typedef struct Msg_1C90 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[0x1F]; } Msg_1C90;
typedef struct Leaf_1C90 { char pad[0x68]; int f68; } Leaf_1C90;
typedef struct Item_1C90 { char pad[0x49]; unsigned char f49; char pad4A[0x4E]; PtrVec f98; } Item_1C90;
typedef struct Obj_1C90 { char pad[0x60]; PtrVec items; char pad6C[0x24]; int f90; int f94; } Obj_1C90;
#if 0 /* merge_units */
void cGOBJTriggerEventMsg_ctor(Msg_1C90* m, int type, int a, int b, Obj_1C90* src);
#endif /* merge_units */


#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_1C90*, void*, int);
#endif /* merge_units */

int* cArray_cGameGOBJPtr_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
int cArray_cGameGOBJPtr_Size(PtrVec* v);
#endif /* merge_units */
int cArray_cGameGOBJPtr_Size(); /* merge_units */


#if 0 /* merge_units */
int** std_vector_pod_int_data(PtrVec* v);
#endif /* merge_units */
void * std_vector_pod_int_data(); /* merge_units */
#define std_vector_pod_int_data(...) ((int * *)std_vector_pod_int_data(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */

#if REGION_KOR
/* Korean: the item array pointer is read through its address (the address is hoisted out of the loop). */
static inline int** DataP_1C90(PtrVec* v) { return (int**)&v->data; }
#define ITEM_1C90(self, i) ((*DataP_1C90(&(self)->items))[i])
#else

#undef ITEM_1C90 /* merge_units */
#define ITEM_1C90(self, i) ((self)->items.data[i])
#endif
static inline unsigned char IsLocal_1C90(void) { unsigned char v; if (cDME_m_bIsMultiplayer) v = cDME_m_bIsHost; else v = 1; return v; }
static inline Leaf_1C90* First_1C90(PtrVec* v) { return cArray_cGameGOBJPtr_Size(v) ? (Leaf_1C90*)*cArray_cGameGOBJPtr_opIndex(v, 0) : 0; }
#pragma push
#pragma opt_strength_reduction off
int cHotbox_HandleInteract(Obj_1C90* self, int arg)
{ extern void cGOBJTriggerEventMsg_ctor(Msg_1C90* m, int type, int a, int b, Obj_1C90* src); extern int QueueMessage_cMessageR_cSystemP_int(Msg_1C90*, void*, int); /* merge_units */
    int i;
    switch (self->f90) {
    case 0x12:
    case 8:
    for (i = 0; i < self->items.count; i++) {
        Msg_1C90 m;
        cGOBJTriggerEventMsg_ctor(&m, 4, self->f94, arg, self);
        if (cDME_m_bIsMultiplayer) {
            int owned = 0;
            if (self->f94 == -1 && ((Item_1C90*)ITEM_1C90(self, i))->f49 == 0xE) {
                Item_1C90* it = (Item_1C90*)(*std_vector_pod_int_data(&self->items))[i];
                if (First_1C90(&it->f98)) {
                    Item_1C90* it2 = (Item_1C90*)ITEM_1C90(self, i);
                    owned = First_1C90(&it2->f98)->f68 == 3;
                }
            }
            if (self->f90 == 0x12 || owned)
                m.kind = 1;
            else
                m.kind = IsLocal_1C90() ? 1 : 2;
        }
        QueueMessage_cMessageR_cSystemP_int(&m, (void*)ITEM_1C90(self, i), 0);
        m.vt = cGOBJTriggerEventMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    return 1;
    }
    return 0;
}
#pragma pop
#undef std_vector_pod_int_data /* merge_units */
#undef cDME_m_bIsMultiplayer /* merge_units */
static inline void merge_flush_func_00171C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171C90 */

/* merge_units: begin func_00171EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* cArray_cGameGOBJPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int cArray_cGameGOBJPtr_Size(char* self) {
    return *(int*)(self + 4);
}

void* std_vector_pod_int_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_00171EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171EA0 */

/* merge_units: begin func_00171ED0 */
#pragma push /* merge_units */
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n); /* gsynth: defined below */
#pragma cplusplus on
struct V171 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); };
typedef struct MA171 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; } MA171;
typedef struct MB171 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; int f30; char p34[0xC]; } MB171;
typedef struct T171 { char pad[0x49]; unsigned char b49; } T171;
typedef struct E171 { char pad[0xC]; int fc; } E171;
typedef struct O171 { char pad[0x64]; int n; T171** items; char pad2[0x24]; int type; int f94; } O171;
extern "C" {
extern char nMSGLIB_cDisableMsg_mName[];
extern void* const nMSGLIB_cDisableMsg_vtable[];
#if 0 /* merge_units */
extern char cHotboxMsg_mName[];
#endif /* merge_units */
#define cHotboxMsg_mName (*(char (*)[])&cHotboxMsg_mName) /* merge_units */


#if 0 /* merge_units */
extern char cHotboxMsg_vtable[];
#endif /* merge_units */
#define cHotboxMsg_vtable (*(char (*)[])&cHotboxMsg_vtable) /* merge_units */

extern char gGameSystem[];
#if 0 /* merge_units */
extern void* D_004FFBD4;
#endif /* merge_units */
extern char D_004FFBD4 []; /* merge_units */
#define D_004FFBD4 (*(void **)&D_004FFBD4) /* merge_units */


extern int cNetObj_GetOwner(int);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
namespace mu_func_00171ED0 { extern "C" void cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00171ED0::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#endif /* merge_units */
namespace mu_func_00171ED0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00171ED0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


extern void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
extern int cLList_cEnvSettingsPtr_Empty(void*);
#endif /* merge_units */
int cLList_cEnvSettingsPtr_Empty(int* self); /* merge_units */
namespace mu_func_00171ED0 { extern "C" int cLList_cEnvSettingsPtr_Empty(void*); } /* merge_units */
#define cLList_cEnvSettingsPtr_Empty mu_func_00171ED0::cLList_cEnvSettingsPtr_Empty /* merge_units */




#if 0 /* merge_units */
extern int* cLList_cEnvSettingsPtr_opIndex(void*, int);
#endif /* merge_units */
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n); /* merge_units */
namespace mu_func_00171ED0 { extern "C" int* cLList_cEnvSettingsPtr_opIndex(void*, int); } /* merge_units */
#define cLList_cEnvSettingsPtr_opIndex mu_func_00171ED0::cLList_cEnvSettingsPtr_opIndex /* merge_units */






extern void cEnvMan_SetCurrent(void*, int);
extern void cGameSystem_RemoveCamera(char*, T171*);
}
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loops. */
struct A171 { int x0; int count; T171** data; };
static inline T171**& Items171(A171* v) { return v->data; }
#define ITEMS171(o) Items171((A171*)&(o)->pad[0x60])
#else

#undef ITEMS171 /* merge_units */
#define ITEMS171(o) ((o)->items)
#endif
#define BCAST171(o, ev, mi, me) \
    if (((V171*)(o))->v25()) { \
        int i; \
        for (i = 0; i < (o)->n; i++) { \
            if (cDME_m_bIsMultiplayer) { \
                int id = -1; \
                if (ev) id = cNetObj_GetOwner((ev)->fc); \
                cMessage_ctor_cMessageNameR(&mi, nMSGLIB_cDisableMsg_mName); \
                mi.vt = ((char*)nMSGLIB_cDisableMsg_vtable); \
                mi.f24 = id; \
                mi.f1c = 0x40; \
                mi.b20 = 2; \
                QueueMessage_cMessageR_cSystemP_int(&mi, ITEMS171(o)[i], 0); \
                mi.vt = ((char*)nMSGLIB_cDisableMsg_vtable); \
                cMessage_dtor(&mi, 0); \
            } else { \
                cMessage_ctor_cMessageNameR(&me, nMSGLIB_cDisableMsg_mName); \
                me.vt = ((char*)nMSGLIB_cDisableMsg_vtable); \
                me.f24 = -1; \
                me.f1c = 0x40; \
                QueueMessage_cMessageR_cSystemP_int(&me, ITEMS171(o)[i], 0); \
                me.vt = ((char*)nMSGLIB_cDisableMsg_vtable); \
                cMessage_dtor(&me, 0); \
            } \
        } \
    }
#pragma opt_strength_reduction off
extern "C" void cHotbox_HandleExit(O171* o, E171* ev) {
    MA171 m1i;
    MA171 m7i;
    MB171 m9;
    MA171 m1e;
    MA171 m7e;
    MB171 m8;
    int type = o->type;
    switch (type) {
    case 1:
        BCAST171(o, ev, m1i, m1e)
        break;
    case 7:
        BCAST171(o, ev, m7i, m7e)
        break;
    case 5: {
        void* g = D_004FFBD4;
        cEnvMan_SetCurrent(g, cLList_cEnvSettingsPtr_Empty(g) ? 0 : *cLList_cEnvSettingsPtr_opIndex(g, 0));
        break;
    }
    case 8: case 12: case 13: case 14: case 18: {
        int x = o->f94;
        cMessage_ctor_cMessageNameR(&m8, cHotboxMsg_mName);
        m8.vt = cHotboxMsg_vtable;
        m8.f24 = 2;
        m8.f28 = type;
        m8.f2c = x;
        m8.f30 = (int)ev;
        QueueMessage_cMessageR_cSystemP_int(&m8, ev, 0);
        m8.vt = cHotboxMsg_vtable;
        cMessage_dtor(&m8, 0);
        break;
    }
    case 9: case 15: case 16: {
        int x = o->f94;
        cMessage_ctor_cMessageNameR(&m9, cHotboxMsg_mName);
        m9.f30 = (int)ev;
        m9.vt = cHotboxMsg_vtable;
        m9.f28 = type;
        m9.f24 = 2;
        m9.f2c = x;
        m9.b20 = 8;
        m9.f1c = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m9, ev, 0);
        m9.vt = cHotboxMsg_vtable;
        cMessage_dtor(&m9, 0);
        break;
    }
    case 11:
        if (o->n && o->items[0]->b49 == 9) cGameSystem_RemoveCamera(gGameSystem, o->items[0]);
        break;
    case 0: case 2: case 3: case 4: case 6: case 10: case 17:
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHotboxMsg_mName /* merge_units */
#undef cHotboxMsg_vtable /* merge_units */
#undef D_004FFBD4 /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cLList_cEnvSettingsPtr_Empty /* merge_units */
#undef cLList_cEnvSettingsPtr_opIndex /* merge_units */
static inline void merge_flush_func_00171ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171ED0 */

/* merge_units: begin func_00172360 */
#pragma push /* merge_units */
typedef struct G7N2 { struct G7N2* prev; struct G7N2* next; } G7N2;
extern G7N2* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(void* p);
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n)
{
    G7N2* node = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(obj + 4)->next;
    if (n >= 0) {
        while (n > 0) { node = node->next; n--; }
    } else {
        while (n < 0) { node = node->prev; n++; }
    }
    return (char*)node + 8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00172360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172360 */

/* merge_units: begin func_001723F0 */
#pragma push /* merge_units */
/* Returns whether the first word of the object is zero. */
int cLList_cEnvSettingsPtr_Empty(int* self)
{
    return self[0] == 0;
}
static inline void merge_flush_func_001723F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001723F0 */

/* merge_units: begin func_00172400 */
#pragma push /* merge_units */
#define cHotboxMsg_vtable (*(char (*)[])&cHotboxMsg_vtable) /* merge_units */
#pragma push
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma cplusplus on
#include "sfo_common_types.h"
#define QueueMessage_cMessageR_cSystemP_int QueueMessage_cMessageR_cSystemP_int__mu_func_00172400 /* merge_units */
#include "cmessage.h"
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
struct EnableMsg { CMSG_HEADER; int player; } __attribute__((aligned(16)));
struct HotMsg { CMSG_HEADER; int action; unsigned int code; int value; void* who; } __attribute__((aligned(16)));
struct TeleportMsg { CMSG_HEADER; signed char mode; char pad25[0xB]; float matrix[16]; } __attribute__((aligned(16)));
#if REGION_PAL || REGION_KOR
/* PAL: the flag after the object became a byte followed by a 0x40-byte buffer. */
struct SimpleMsg { CMSG_HEADER; int object; unsigned char unknown; char pal29[0x40]; } __attribute__((aligned(16)));
#else
struct SimpleMsg { CMSG_HEADER; int object; int unknown; } __attribute__((aligned(16)));
#endif
extern "C" {
#if 0 /* merge_units */
void cEnvMan_SetCurrent(int,void*);
#endif /* merge_units */
namespace mu_func_00172400 { extern "C" void cEnvMan_SetCurrent(int,void*); } /* merge_units */
#define cEnvMan_SetCurrent mu_func_00172400::cEnvMan_SetCurrent /* merge_units */




void* cMatrix_GetUnit();
void cNode_GetLoc(void*,void*);
int cNetObj_GetOwner(int);
void cVector_Copy_WSet1(void*,void*);
void cGameSystem_PushCamera(void*,void*);
void cGOBJTriggerEventMsg_ctor(void*,int,int,void*,int);
void* cMatrix_ctor_cMatrixR_cVectorR(void*,void*,void*);
int* std_vector_cGOBJPtr_opIndex(PtrVec*,int);
extern char nMSGLIB_cMoveMsg_Template_1_vtable[]; extern char cAddCheckpointMsg_vtable[]; extern void* const nMSGLIB_cEnableMsg_vtable[]; 
#if 0 /* merge_units */
extern char cHotboxMsg_mName[];
#endif /* merge_units */
#define cHotboxMsg_mName (*(char (*)[])&cHotboxMsg_mName) /* merge_units */

extern char D_004F7930[]; extern char nMSGLIB_cMoveMsg_Template_1_mName[]; extern char nMSGLIB_cEnableMsg_mName[];
#if 0 /* merge_units */
extern int D_004FFBD4;
#endif /* merge_units */
#define D_004FFBD4 (*(int*)&D_004FFBD4) /* merge_units */




extern void* g_LocalPlayer;
}
#if REGION_KOR
static inline int** HotboxDataPtr(PtrVec* v) { return &v->data; }
#define HOTBOX_TARGETS(v) (*HotboxDataPtr(&(v)))
#else

#undef HOTBOX_TARGETS /* merge_units */
#define HOTBOX_TARGETS(v) ((v).data)
#endif
extern "C" void cHotbox_HandleEnter(cHotbox *arg0, SfGameObject *arg1) {
    EnableMsg sp2B0;
    Vec4 sp2A0;
    HotMsg sp260;
    HotMsg sp220;
    HotMsg sp1E0;
    HotMsg sp1A0;
    TeleportMsg sp130;
    HotMsg spF0;
    HotMsg spB0;
    SimpleMsg sp80;
    Vec4 sp70;
    TeleportMsg* tp;

    int temp_s0_2;
    int temp_s0_3;
    int temp_s0_4;
    int temp_s0_5;
    int temp_s0_6;
    int var_s1;
    int var_s1_2;
    int var_s5;
    int var_s4;
    unsigned int temp_s1;
    SfGameObject* temp_a1;
    void *temp_s1_2;
    void* temp_s0;

    temp_s1 = arg0->type;
    switch (temp_s1) {
    case 1:
    case 6:
        var_s5 = -1;
        if (arg1 != 0) {
            var_s5 = cNetObj_GetOwner(arg1->id);
        }
        var_s4 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cMessage_ctor_cMessageNameR(&sp2B0, &nMSGLIB_cEnableMsg_mName);
                sp2B0.vtable = ((char*)nMSGLIB_cEnableMsg_vtable);
#if REGION_KOR
                /* Korean code hoists all three field addresses before the target vector. */
                int& player = sp2B0.player;
                int& flags = sp2B0.flags;
                CMSG_KIND_T& kind = sp2B0.kind;
                player = var_s5;
                flags = 0x40;
                kind = 1;
#else
                sp2B0.player = var_s5;
                sp2B0.flags = 0x40;
                sp2B0.kind = 1;
#endif
                QueueMessage_cMessageR_cSystemP_int(&sp2B0, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s4], 0);
                sp2B0.vtable = ((char*)nMSGLIB_cEnableMsg_vtable);
                cMessage_dtor(&sp2B0, 0);
                var_s4 += 1;
            } while (var_s4 < arg0->unk60.count);
            goto done;
        }
    default:
        goto done;
    case 2:
        temp_s1_2 = g_LocalPlayer;
        cNode_GetLoc(&sp2A0, (void*)*arg0->unk60.data);
        tp=&sp130;
        cMessage_ctor_cMessageNameR(tp, &nMSGLIB_cMoveMsg_Template_1_mName);
        sp130.mode = 0;
        sp130.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
        temp_s0 = cMatrix_GetUnit();
        cVector_Copy_WSet1(&sp70, &sp2A0);
        void* dest=(char*)tp+0x30;
        // Empty scheduling barrier: retain the destination address before call setup.
        asm { .set reorder }
        cMatrix_ctor_cMatrixR_cVectorR(dest,temp_s0,&sp70);
        QueueMessage_cMessageR_cSystemP_int(tp, temp_s1_2, 0);
        sp130.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
        cMessage_dtor(tp, 0);
        goto done;
    case 3:
        var_s1 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cGOBJTriggerEventMsg_ctor(&spF0, 0, 0, arg0,0);
                QueueMessage_cMessageR_cSystemP_int(&spF0, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s1], 0);
                spF0.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&spF0, 0);
                var_s1 += 1;
            } while (var_s1 < arg0->unk60.count);
            goto done;
        }
        break;
    case 4:
        var_s1_2 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cGOBJTriggerEventMsg_ctor(&sp260, 1, *(int*)arg0->pad94, arg0,0);
                QueueMessage_cMessageR_cSystemP_int(&sp260, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s1_2], 0);
                sp260.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&sp260, 0);
                var_s1_2 += 1;
            } while (var_s1_2 < arg0->unk60.count);
            goto done;
        }
        break;
    case 5:
        if (arg0->unk60.count > 0) {
            cEnvMan_SetCurrent(D_004FFBD4, (void*)*arg0->unk60.data);
            goto done;
        }
        break;
    case 8:
    case 12:
    case 14:
    case 18:
        temp_s0_2 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&spB0, &cHotboxMsg_mName);
        spB0.vtable = cHotboxMsg_vtable;
        spB0.code = temp_s1;
        spB0.value = temp_s0_2;
        spB0.who = arg1;
        spB0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&spB0, arg1, 0);
        spB0.vtable = cHotboxMsg_vtable;
        cMessage_dtor(&spB0, 0);
        goto done;
    case 13:
        temp_s0_3 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&sp220, &cHotboxMsg_mName);
        sp220.vtable = cHotboxMsg_vtable;
        sp220.code = temp_s1;
        sp220.value = temp_s0_3;
        sp220.kind = 5;
        sp220.flags = 0x40;
        sp220.who = arg1;
        sp220.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp220, arg1, 0);
        sp220.vtable = cHotboxMsg_vtable;
        cMessage_dtor(&sp220, 0);
        goto done;
    case 10:
        if (arg0->unk60.count != 0) {
            temp_s0_4 = *std_vector_cGOBJPtr_opIndex(&arg0->unk60, 0);
            cMessage_ctor_cMessageNameR(&sp80, &D_004F7930);
            sp80.vtable = cAddCheckpointMsg_vtable;
            sp80.object = temp_s0_4;
            sp80.unknown = 0;
            QueueMessage_cMessageR_cSystemP_int(&sp80, arg1, 0);
            sp80.vtable = cAddCheckpointMsg_vtable;
            cMessage_dtor(&sp80, 0);
            goto done;
        }
        break;
    case 11:
        if (arg0->unk60.count != 0) {
            temp_a1 = (SfGameObject*)*arg0->unk60.data;
            if (temp_a1->classByte == 9) {
                cGameSystem_PushCamera(&gGameSystem, temp_a1);
                goto done;
            }
        }
        break;
    case 9:
        temp_s0_5 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&sp1E0, &cHotboxMsg_mName);
        sp1E0.vtable = cHotboxMsg_vtable;
        sp1E0.code = temp_s1;
        sp1E0.value = temp_s0_5;
        sp1E0.kind = 8;
        sp1E0.flags = 0x40;
        sp1E0.who = arg1;
        sp1E0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp1E0, arg1, 0);
        sp1E0.vtable = cHotboxMsg_vtable;
        cMessage_dtor(&sp1E0, 0);
        goto done;
    case 15:
    case 16:
        temp_s0_6 = ((SfGameObject*)*arg0->unk60.data)->id;
        cMessage_ctor_cMessageNameR(&sp1A0, &cHotboxMsg_mName);
        sp1A0.vtable = cHotboxMsg_vtable;
        sp1A0.code = temp_s1;
        sp1A0.value = temp_s0_6;
        sp1A0.kind = 8;
        sp1A0.flags = 0x40;
        sp1A0.who = arg1;
        sp1A0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp1A0, arg1, 0);
        sp1A0.vtable = cHotboxMsg_vtable;
        cMessage_dtor(&sp1A0, 0);
        break;
    }
done:
    return;
}
#undef HOTBOX_TARGETS

#pragma pop
#undef cHotboxMsg_vtable /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cEnvMan_SetCurrent /* merge_units */
#undef cHotboxMsg_mName /* merge_units */
#undef D_004FFBD4 /* merge_units */
static inline void merge_flush_func_00172400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172400 */

/* merge_units: begin func_00172930 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cAddCheckpointMsg_dtor, cAddCheckpointMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00172930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172930 */

/* merge_units: begin func_00172990 */
#pragma push /* merge_units */
int* std_vector_cGOBJPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

void cHotbox_Render(void) {
}
static inline void merge_flush_func_00172990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172990 */

/* merge_units: begin func_001729B0 */
#pragma push /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class O_29B0 {
public:
    VPAD16(a) VPAD8(b) VPAD1(c)
    virtual int Handle();
    char pad[0x8C];
    int state;
};
struct Ev_29B0 { char pad[0x24]; unsigned char kind; };
extern "C" {
}
struct T_29B0 { int id; bool operator==(const T_29B0& o) const { return id == o.id; } };
extern "C" { extern T_29B0 cGOBJTriggerEventMsg_mName; 
#if 0 /* merge_units */
T_29B0* cMessage_Name(Ev_29B0* e);
#endif /* merge_units */
namespace mu_func_001729B0 { extern "C" T_29B0* cMessage_Name(Ev_29B0* e); } /* merge_units */
#define cMessage_Name mu_func_001729B0::cMessage_Name /* merge_units */

}
extern "C" int cHotbox_IsDeliverable(O_29B0* self, Ev_29B0* e)
{
    int ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok && self->state == 8 && *cMessage_Name(e) == cGOBJTriggerEventMsg_mName && e->kind == 4)
        return self->Handle();
    return 1;
}
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef cMessage_Name /* merge_units */
static inline void merge_flush_func_001729B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001729B0 */

/* merge_units: begin func_00172A60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_member_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Derived destructor: member, then base, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void cGOBJ_ReceiveDamage();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_NextFrame();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_CriticalNextFrame();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_UpdateMotion();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_CriticalUpdateMotion();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_Die();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_Intersects();
#endif /* merge_units */
namespace mu_func_00172A60 { extern "C" void cHotbox_Intersects(); } /* merge_units */
#define cHotbox_Intersects mu_func_00172A60::cHotbox_Intersects /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_IsEnabled();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_Activate();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_CreateXform();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ScriptGetRealObj();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_HandleMessage();
#endif /* merge_units */
namespace mu_func_00172A60 { extern "C" void cHotbox_HandleMessage(); } /* merge_units */
#define cHotbox_HandleMessage mu_func_00172A60::cHotbox_HandleMessage /* merge_units */


#if 0 /* merge_units */
extern "C" void cHotbox_HandleInteract();
#endif /* merge_units */
namespace mu_func_00172A60 { extern "C" void cHotbox_HandleInteract(); } /* merge_units */
#define cHotbox_HandleInteract mu_func_00172A60::cHotbox_HandleInteract /* merge_units */


#if 0 /* merge_units */
extern "C" void cSystem_ScriptGetObjectId();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cSystem_SendCreated();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetFloorPlane();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetMovementState_140E90();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetHealthState();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_IsGeneratorCreated();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetTargetPosition();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetLosPosition();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_HasHeadset();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetStatus();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetStatus();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetChildList_void();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetChildList_void_2();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ScaleBBox();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetTargetPriority();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetMovementState();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetSubTargetAimAdjust();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetNumSubTargets();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_IsAimed();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_InitNetwork();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_CheckBullet();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_Disable();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_Enable();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_getSOBJClassId();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_ScriptHandleMessage();
#endif /* merge_units */

extern "C" void cHotbox_Render();



#if 0 /* merge_units */
extern "C" void cHotbox_IsDeliverable();
#endif /* merge_units */
namespace mu_func_00172A60 { extern "C" void cHotbox_IsDeliverable(); } /* merge_units */
#define cHotbox_IsDeliverable mu_func_00172A60::cHotbox_IsDeliverable /* merge_units */




#if 0 /* merge_units */
extern "C" void cHotbox_Init();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_Load();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_GetBBox();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_NetEnable();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_NetDisable();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_NetActivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_NetDeactivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_IsNetworked();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetTransform_ForTeleporting();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetCenterOfMass();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetActivationPoint();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_v35();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_GetMatrix();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetRotation_ResetPhysics();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetTransform_ResetPhysics();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ApplyTranslation();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ApplyLocalRotation();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ApplyTransform();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetTranslation();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetRotation();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_SetTransform();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_Deactivate();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGOBJ_ProcessMessage();
#endif /* merge_units */

extern void * const cHotbox_vtable[];
void* std_vector_cGOBJPtr_dtor(void* self, short deleteFlag);
void* cGOBJ_dtor(void* self, short deleteFlag);
}
extern "C" VtableMemberObject* cHotbox_dtor(VtableMemberObject* self,
                                    short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cHotbox_vtable));
        char* member = (char*)self + (0x60);
        if (member)
            std_vector_cGOBJPtr_dtor(member, -1);
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cHotbox_vtable[72] = { (void*)0x0, (void*)0x0, (void*)cHotbox_dtor, (void*)cHotbox_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cHotbox_IsNetworked, (void*)cSystem_SendCreated, (void*)cHotbox_NetActivate, (void*)cHotbox_NetDeactivate, (void*)cHotbox_NetEnable, (void*)cHotbox_NetDisable, (void*)cHotbox_IsDeliverable, (void*)cHotbox_getSOBJClassId, (void*)cHotbox_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cHotbox_Init, (void*)cHotbox_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cHotbox_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cHotbox_Enable, (void*)cHotbox_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cHotbox_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cHotbox_Intersects, (void*)cHotbox_HandleInteract, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cHotbox_Intersects /* merge_units */
#undef cHotbox_HandleMessage /* merge_units */
#undef cHotbox_HandleInteract /* merge_units */
#undef cHotbox_IsDeliverable /* merge_units */
static inline void merge_flush_func_00172A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172A60 */

/* merge_units: begin func_00172AE0 */
#pragma push /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */
#pragma cplusplus on
#pragma exceptions off
struct V4_00172AE0 { float x, y, z, w; } __attribute__((aligned(16)));
struct Mtx_00172AE0 { V4_00172AE0 r[4]; };
struct H_172AE0 { int v; };
struct Reader { int version; int a, b; char* cur; };
struct Msg_172AE0 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; };
struct Leaf_172AE0 { char pad[0x68]; int f68; PtrVec f6C; char pad78[0x118 - 0x78]; PtrVec f118; };
struct Item_172AE0 { char pad[0x49]; unsigned char f49; char pad4A[0x4E]; PtrVec f98; };
struct Items_172AE0 { int unk0; int count; Item_172AE0** data; unsigned char bC; };
struct Hotbox {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void Enable(int); VPAD8(d) VPAD2(e) VPAD1(f) virtual void SetMatrix(Mtx_00172AE0*, int);
    char p4[8]; H_172AE0 hC; H_172AE0 h10; unsigned char b14; char p15[0x2C - 0x15]; unsigned char b2C; char p2D[0x60 - 0x2D];
    Items_172AE0 items;
    V4_00172AE0 bmin;
    V4_00172AE0 bmax;
    int type;
    int f94;
    int f98;
    int f9C;
    int fA0;
};
extern "C" {
extern char cHotbox_mSubclassId[];

extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
void cGOBJ_ctor(Hotbox*, int*, int, void*);
void std_vector_cGOBJPtr_ctor_void(Items_172AE0*);
void cMatrix_SetAxes(Mtx_00172AE0* m, V4_00172AE0* a, V4_00172AE0* b, V4_00172AE0* c);
void cMatrix_SetTranslation(Mtx_00172AE0* m, V4_00172AE0* t);
int nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(int, Hotbox*, int, int);
#if 0 /* merge_units */
void std_vector_cGOBJPtr_push_back(Items_172AE0*, int*);
#endif /* merge_units */
namespace mu_func_00172AE0 { extern "C" void std_vector_cGOBJPtr_push_back(Items_172AE0*, int*); } /* merge_units */
#define std_vector_cGOBJPtr_push_back mu_func_00172AE0::std_vector_cGOBJPtr_push_back /* merge_units */


#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
namespace mu_func_00172AE0 { extern "C" void cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00172AE0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, int, int);
#endif /* merge_units */
namespace mu_func_00172AE0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, int, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00172AE0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
int cArray_cGameGOBJPtr_Size(PtrVec* v);
#endif /* merge_units */
namespace mu_func_00172AE0 { extern "C" int cArray_cGameGOBJPtr_Size(PtrVec* v); } /* merge_units */
#define cArray_cGameGOBJPtr_Size mu_func_00172AE0::cArray_cGameGOBJPtr_Size /* merge_units */



#if 0 /* merge_units */
Item_172AE0*** std_vector_pod_int_data(Items_172AE0* v);
#endif /* merge_units */
namespace mu_func_00172AE0 { extern "C" Item_172AE0*** std_vector_pod_int_data(Items_172AE0* v); } /* merge_units */
#define std_vector_pod_int_data mu_func_00172AE0::std_vector_pod_int_data /* merge_units */



int cArray_cHotboxPtr_PushBackActual(PtrVec* v, Hotbox** value);
int cNetObj_AddSystem(int, int, Hotbox*);
int NetGetMyClientIndex(int*, int);
int NetGetPeerToPeerHostClientIndex(int, int*);
}
static inline int Read(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(Reader* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF(Reader* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV(Reader* r, V4_00172AE0* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x; v->y = y; v->z = z; v->w = w;
}
static inline void QR(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void GC1L(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void Init(Msg_172AE0* pm) { cMessage_ctor_cMessageNameR(pm, nMSGLIB_cDisableMsg_mName); pm->vt = ((char*)nMSGLIB_cDisableMsg_vtable); pm->f24 = -1; pm->f1c = 0x40; }
static inline bool IsIdent(float* m) {
    return m[0] == 1.0f && m[1] == 0.0f && m[2] == 0.0f && m[3] == 0.0f &&
           m[4] == 0.0f && m[5] == 1.0f && m[6] == 0.0f && m[7] == 0.0f &&
           m[8] == 0.0f && m[9] == 0.0f && m[10] == 1.0f && m[11] == 0.0f &&
           m[12] == 0.0f && m[13] == 0.0f && m[14] == 0.0f && m[15] == 1.0f;
}
static inline Leaf_172AE0* First(PtrVec* v) { return cArray_cGameGOBJPtr_Size(v) ? (Leaf_172AE0*)*cArray_cGameGOBJPtr_opIndex(v, 0) : 0; }
static inline unsigned char IsLocal(void) { unsigned char v; if (cDME_m_bIsMultiplayer) v = cDME_m_bIsHost; else v = 1; return v; }
#pragma inline_depth(10)
static inline int LocalId() { int r=0;int a=cDME_m_nConnectionIndex;if(cDME_m_bIsMultiplayer) { if(cDME_m_nClientIndex==-1)NetGetMyClientIndex(&cDME_m_nClientIndex,a);r=cDME_m_nClientIndex; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#pragma opt_rotateloops off
extern "C" Hotbox* cHotbox_ctor_cPopulationR_int(Hotbox* self, Reader* r, int type)
{
    int c;
    H_172AE0 id;
    int gid = -1;
    V4_00172AE0 vmin;
    V4_00172AE0 vmax;
    int regions[0x100];
    int ids[0x100];
    V4_00172AE0 r0, r1, r2, pos;
    Mtx_00172AE0 m;
    V4_00172AE0 zero;
    Msg_172AE0 msg;
    int hi, lo, n, i, n2, j;
    int tmp;
    Msg_172AE0* pm;
    cGOBJ_ctor(self, &gid, 8, cHotbox_mSubclassId);
    *(void**)self = ((char*)cHotbox_vtable);
    { Items_172AE0* it = &self->items; std_vector_cGOBJPtr_ctor_void(it); it->bC = 1; }
    self->bmin.x = 3.4028235e38f;
    self->bmin.y = 3.4028235e38f;
    self->bmin.z = 3.4028235e38f;
    self->bmin.w = 1.0f;
    self->bmax.x = -3.4028235e38f;
    self->bmax.y = -3.4028235e38f;
    self->bmax.z = -3.4028235e38f;
    self->bmax.w = 1.0f;
    self->f98 = 0;
    self->fA0 = 0;
    self->f9C = 10;
    hi = Read(r);
    lo = Read(r);
    n = Read(r);
    for (j = 0; j < n; j++) {
        ReadInt(r, &regions[j]);
        ReadInt(r, &ids[j]);
    }
    if (r->version < 0x36) type = Read(r);
    ReadInt(r, &self->f94);
    ReadV(r, &vmin, 1.0f);
    ReadV(r, &vmax, 1.0f);
    if (r->version >= 0x3D) {
        ReadV(r, &r0, 0.0f);
        ReadV(r, &r1, 0.0f);
        ReadV(r, &r2, 0.0f);
        ReadV(r, &pos, 1.0f);
        zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 1.0f;
        cMatrix_SetAxes(&m, &r0, &r1, &r2);
        cMatrix_SetTranslation(&m, &zero);
        if (!IsIdent(&m.r[0].x)) {
            cMatrix_SetAxes(&m, &r0, &r1, &r2);
            cMatrix_SetTranslation(&m, &pos);
            self->SetMatrix(&m, 0);
        }
    }
    self->type = type;
    GC1L(&self->bmin, &vmin);
    QR(&self->bmax, &vmax);
    n2 = Read(r);
    for (i = 0; i < n2; i += 2) {
        int a = Read(r);
        int b = Read(r);
        c = nGobjManager_LookupGOBJ_int_int(a, b);
        if (c) {
            std_vector_cGOBJPtr_push_back(&self->items, &c);
            if (self->type == 1 || self->type == 6 || self->type == 7) {
                pm = &msg;
                Init(pm);
                QueueMessage_cMessageR_cSystemP_int(&msg, c, 0);
                msg.vt = ((char*)nMSGLIB_cDisableMsg_vtable);
                cMessage_dtor(&msg, 0);
            }
        }
    }
    id.v = lo | (hi << 16);
    self->hC = id;
    for (i = 0; i < n; i++) {
        if (regions[i] > 0) {
            int c2 = nGobjManager_LookupGOBJ_int_int(regions[i], ids[i]);
            if (c2) cTerrain_AddActivation(c2, self, 0, 0);
        } else if (regions[i] == -1 && ids[i] == -1) {
            self->b2C = 0;
        }
    }
    if (self->type == 8) {
        for (i = 0; i < self->items.count; i++) {
            if (self->items.data[i]->f49 == 0xE) {
                Item_172AE0* it = (*std_vector_pod_int_data(&self->items))[i];
                if (First(&it->f98)) {
                    Item_172AE0* it2 = self->items.data[i];
                    Leaf_172AE0* lf = First(&it2->f98);
                    if (lf->f68 == 3) {
                        Hotbox* s = self;
                        cArray_cHotboxPtr_PushBackActual(&lf->f118, &s);
                    }
                }
            }
        }
    }
    self->h10 = id;
    if (!IsLocal()) self->b14 = 0;
    if (cDME_m_bIsMultiplayer) {
        int t = self->h10.v;
        int nid;
        if (IsLocal()) nid = LocalId(); else { NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &tmp); nid = tmp; }
        cNetObj_AddSystem(t, nid, self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef std_vector_cGOBJPtr_push_back /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cArray_cGameGOBJPtr_Size /* merge_units */
#undef std_vector_pod_int_data /* merge_units */
static inline void merge_flush_func_00172AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172AE0 */
