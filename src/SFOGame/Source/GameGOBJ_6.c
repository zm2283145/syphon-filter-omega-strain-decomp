/*
 * SFOGame/Source/GameGOBJ: 31 files, 0021A200-0021BDD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0021A200 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { const V* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
};
static inline void Sub(const V* a, const V* b, V* c) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(a), "r"(c), "r"(b) : "memory"); }
struct Ctl { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int IsPlayer(); };
struct GObjV {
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
    virtual V GetPos();
};
struct Ref { int id; const int& Get() const { return id; } };
struct Obj : GObjV {
    char pad4[8];
    Ref ref;
    char pad10[4];
    unsigned char b14;
    char pad15[0x2C - 0x15];
    unsigned char b2C, b2D; bool b2E;
    char pad2F[0x40 - 0x2F];
    float health;
    char pad44[0x4C - 0x44];
    int classKey;
    char pad50[0x58 - 0x50];
    Ctl* ctl;
};
struct BlastMsg { void* vt; char base[0x18]; int size; unsigned char kind; char pad21[3]; int src; int dmg; float fdmg; float r0; float r1; int b38; int b3C; };
struct Handle { int a, b; };
struct It { Obj** p; };
struct Vec;
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
extern char D_0051EE68[];
extern char D_004DE130[];
extern char D_004DAEB0[];
extern char D_004A4550[];
extern void* g_TremorList;
extern float D_0048A9A0;
extern float D_0048A9A8;
extern float D_0048A9B0;
extern int cHuman_mSubclassId;
void cMessage_ctor_cMessageNameR(void* m, void* type);
void* cMessage_dtor(void* m, short flags);

void cNetObj_SendMessage_int_cMessageR_int_int(int target, BlastMsg* msg, int a, int b);
void cTremorManager_AddTremor(void* fx, V* v, float a, float b, float c, float d);
void* nGobjManager_GetGOBJList(void);
Vec* cObjList_cGOBJPtr_GetList(void* arr);
void cArray_cGOBJPtr_Begin(It* out, Vec* v);
void cArray_cGOBJPtr_End(It* out, Vec* v);
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It* out, It* in);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_0021A200 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0021A200::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
void cCBData_ctor(void* e, int t, int a, int b);
#endif /* merge_units */
struct Rec0C; /* merge_units */
Rec0C* cCBData_ctor(Rec0C* r, int a1, int a2, int a3); /* merge_units */
namespace mu_func_0021A200 { extern "C" void cCBData_ctor(void* e, int t, int a, int b); } /* merge_units */
#define cCBData_ctor mu_func_0021A200::cCBData_ctor /* merge_units */



#if 0 /* merge_units */
void cSafePtr_cGOBJ_ctor_void(Handle* h);
#endif /* merge_units */
struct Rec0C; /* merge_units */
Rec0C* cSafePtr_cGOBJ_ctor_void(Rec0C* r); /* merge_units */
namespace mu_func_0021A200 { extern "C" void cSafePtr_cGOBJ_ctor_void(Handle* h); } /* merge_units */
#define cSafePtr_cGOBJ_ctor_void mu_func_0021A200::cSafePtr_cGOBJ_ctor_void /* merge_units */



void cVector_ctor_void(V* v);
void cSafePtr_cGOBJ_opAssign_cGOBJP(Handle* h, Obj* o);
void cVector_opAssign(V* d, V* s);
void nCallback_SetCallback(void* e);
}
struct BlastEvent {
    char base[8];
    void* vt;
    Handle tgt;
    int dmg;
    Handle src;
    unsigned char kind;
    char pad21[0xF];
    V pos;
};
static inline BlastEvent* NewBlast(int t, Obj* a, int dmg, Obj* src, unsigned char kind, V* pos)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x40, D_004A4550, 0x1D4);
    }
    BlastEvent* e = (BlastEvent*)p;
    if (e) {
        cCBData_ctor(e, t, 1, 0);
        e->vt = D_004DAEB0;
        cSafePtr_cGOBJ_ctor_void(&e->tgt);
        cSafePtr_cGOBJ_ctor_void(&e->src);
        cVector_ctor_void(&e->pos);
        cSafePtr_cGOBJ_opAssign_cGOBJP(&e->tgt, a);
        e->dmg = dmg;
        cSafePtr_cGOBJ_opAssign_cGOBJP(&e->src, src);
        e->kind = kind;
        cVector_opAssign(&e->pos, pos);
    }
    return e;
}
static inline bool IsPlayer(Obj* o) { bool r = false; Ctl* c = o->ctl; if (c) { if (c->IsPlayer()) r = true; } return r; }
static inline bool Eq(It* a, It* b) { Obj** e = b->p; return a->p == e; }
static inline bool Ne(It* a, It* b) { return !Eq(a, b); }
static inline bool Standing(Obj* o) { bool r = false; if (o->b2D && o->b2C) r = true; return r; }
static inline bool Alive(Obj* o) { bool r = false; if (Standing(o) && ((o->b2E != 0) ^ 1)) r = true; return r; }
static inline bool DeadOk(void) { unsigned char r; if (cDME_m_bIsMultiplayer) r = cDME_m_bIsHost; else r = true; return r; }
static inline int HumanKey(void) { int* p = &cHuman_mSubclassId; return *p; }
static inline void GetBegin(It* o, Vec* v) { It tb; cArray_cGOBJPtr_Begin(&tb, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &tb); }
static inline void GetEnd(It* o, Vec* v) { It te; cArray_cGOBJPtr_End(&te, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &te); }
/* the extra inline level orders the iterator temps like retail */
static inline void GetBegin2(It* o, Vec* v) { GetBegin(o, v); }
static inline void GetEnd2(It* o, Vec* v) { GetEnd(o, v); }
#pragma opt_rotateloops off
extern "C" void Blast_Prepare(Obj* obj, int dmg, float fdmg, float r0, float r1, unsigned char flag, V* at, unsigned char skipHumans, int quiet)
{
    if (cDME_m_bIsMultiplayer && !quiet) {
        BlastMsg msg;
        BlastMsg* p = &msg;
        Ref* r = &obj->ref;
        cMessage_ctor_cMessageNameR(p, D_0051EE68);
        p->vt = D_004DE130;
        p->src = r->Get();
        p->dmg = dmg;
        p->fdmg = fdmg;
        p->r0 = r0;
        p->r1 = r1;
        p->b38 = skipHumans;
        p->b3C = flag;
        msg.kind = 4;
        msg.size = 0x40;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
        msg.vt = D_004DE130;
        cMessage_dtor(&msg, 0);
    }
    V c(0.0f, 0.0f, 0.0f, 1.0f);
    if (at) {
        c = *at;
    } else if (obj) {
        V t = obj->GetPos();
        c = t;
    }
    void* fx = g_TremorList;
    cTremorManager_AddTremor(fx, &c, 1.0f, 1.0f, r0 * D_0048A9A0, r1 * D_0048A9A8);
    void* arr = nGobjManager_GetGOBJList();
    It it;
    It end;
    Obj* a;
    GetBegin2(&it, cObjList_cGOBJPtr_GetList(arr));
    bool local = !obj || obj->b14;
    while (GetEnd2(&end, cObjList_cGOBJPtr_GetList(arr)), Ne(&it, &end)) {
        a = *it.p;
        if (skipHumans && a->classKey == HumanKey()) goto next;
        if (!a) goto next;
        if (!Alive(a)) goto next;
        if (!(IsPlayer(a) ? a->b14 : local)) goto next;
        if ((int)a->health <= 0 && DeadOk()) goto next;
        {
            V e;
            V q = a->GetPos();
            V d;
            Sub(&q, &c, &d);
            e = d;
            float dist = e.Length();
            if (dist < r1) {
                float fd;
                float id;
                int kind;
                if (dist < r0) {
                    fd = fdmg;
                    id = (float)dmg;
                } else {
                    float t = 1.0f - (dist - r0) / (r1 - r0);
                    fd = fdmg * t;
                    id = (float)dmg * t;
                }
                if (fd <= 0.0f) {
                    kind = 0;
                } else if (!flag) {
                    kind = 0xD;
                } else {
                    kind = 2;
                }
                float delay = 1000.0f * (dist / D_0048A9B0);
                nCallback_SetCallback(NewBlast((int)delay, a, (int)id, obj, kind, &c));
            }
        }
    next:
        it.p++;
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef cCBData_ctor /* merge_units */
#undef cSafePtr_cGOBJ_ctor_void /* merge_units */
static inline void merge_flush_func_0021A200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A200 */

/* merge_units: begin func_0021A7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cNetCreateBlastMsg_dtor, D_004DE130, cMessage_dtor)
static inline void merge_flush_func_0021A7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A7A0 */

/* merge_units: begin func_0021A800 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

extern char cCBData_vtable[];

Rec0C* cSafePtr_cGOBJ_ctor_void(Rec0C* r) {
    *(int*)&r->unk4 = -2;
    r->unk0 = 0;
    return r;
}

Rec0C* cCBData_ctor(Rec0C* r, int a1, int a2, int a3) {
    r->unk8 = cCBData_vtable;
    r->unk4 = a2;
    r->unk0 = a1;
    r->unk5 = a3;
    return r;
}
static inline void merge_flush_func_0021A800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A800 */

/* merge_units: begin func_0021A840 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "linked_target_refresh.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "gobj_flag_slot16.h"
#pragma pop

#pragma cplusplus on

/* Push the value to the linked target and refresh it. */
DEFINE_LINKED_TARGET_REFRESH(cGameGOBJ_Render)
static inline void merge_flush_func_0021A840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A840 */

/* merge_units: begin func_0021A8C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Call slot 16 unless the object is active. */
DEFINE_GOBJ_FLAG_SLOT16(cGameGOBJ_CriticalNextFrame)
static inline void merge_flush_func_0021A8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A8C0 */

/* merge_units: begin func_0021A920 */
#pragma push /* merge_units */
extern void cGOBJ_NextFrame(void* self);
extern int cGOBJ_HandleMessage(void* self, int a1);

void cGameGOBJ_NextFrame(void* self) {
    cGOBJ_NextFrame(self);
}

int cGameGOBJ_HandleMessage(void* self, int a1) {
    return cGOBJ_HandleMessage(self, a1);
}
static inline void merge_flush_func_0021A920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A920 */

/* merge_units: begin func_0021A940 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct C1Msg_21A9 { void* vtbl; char pad04[0x18]; int size; char pad20[4]; int id; char pad28[8]; } C1Msg_21A9;
class C1Ch_21A9 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void Reset(int arg);
};
typedef struct C1Obj_21A9 { char p0[0x10]; int target; char p14[0x2C - 0x14]; unsigned char flag; char p2d[0x78 - 0x2D]; int n; C1Ch_21A9** ch; } C1Obj_21A9;
#if 0 /* merge_units */
extern "C" unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */



extern "C" char nMSGLIB_cDisableMsg_mName[];
extern "C" char nMSGLIB_cDisableMsg_vtable[];
#if 0 /* merge_units */
extern "C" void cMessage_ctor_cMessageNameR(C1Msg_21A9* m, void* type);
#endif /* merge_units */
namespace mu_func_0021A940 { extern "C" void cMessage_ctor_cMessageNameR(C1Msg_21A9* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021A940::cMessage_ctor_cMessageNameR /* merge_units */



extern "C" void cDisableMsg_SendDisabled(C1Msg_21A9* m, int target, int x);
extern "C" void* cMessage_dtor(void* m, short flags);


#pragma opt_strength_reduction off
extern "C" void cGameGOBJ_Disable(C1Obj_21A9* o)
{
    int i;
    if (cDME_m_bIsMultiplayer) {
        C1Msg_21A9 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
        msg.vtbl = nMSGLIB_cDisableMsg_vtable;
        msg.id = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, o->target, -1);
        msg.vtbl = nMSGLIB_cDisableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    o->flag = 0;
#if REGION_KOR
    i = 0;
    if (0 < o->n) {
        C1Ch_21A9*** pp = &o->ch;
        do {
            (*pp)[i]->Reset(-1);
            i++;
        } while (i < o->n);
    }
#else
    for (i = 0; i < o->n; i++)
        o->ch[i]->Reset(-1);
#endif
}
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0021A940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021A940 */

/* merge_units: begin func_0021AA20 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "gobj_v07_register.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "gobj_v06_update.h"
#pragma pop

#pragma cplusplus on

class C1Ch_21A9_0021AA20 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void Reset(int arg);
};
typedef struct C1Obj_21A9_0021AA20 { char p0[0x10]; int target; char p14[0x2C - 0x14]; unsigned char flag; char p2d[0x78 - 0x2D]; int n; C1Ch_21A9_0021AA20** ch; } C1Obj_21A9_0021AA20;
extern "C" char nMSGLIB_cEnableMsg_mName[];
extern "C" char nMSGLIB_cEnableMsg_vtable[];
extern "C" void cEnableMsg_SendEnabled(C1Msg_21A9* m, int target);


#pragma opt_strength_reduction off
extern "C" void cGameGOBJ_Enable(C1Obj_21A9_0021AA20* o)
{
    int i;
    if (cDME_m_bIsMultiplayer) {
        C1Msg_21A9 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cEnableMsg_mName);
        msg.vtbl = nMSGLIB_cEnableMsg_vtable;
        msg.id = -1;
        msg.size = 0x40;
        cEnableMsg_SendEnabled(&msg, o->target);
        msg.vtbl = nMSGLIB_cEnableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    o->flag = 1;
#if REGION_KOR
    i = 0;
    if (0 < o->n) {
        C1Ch_21A9_0021AA20*** pp = &o->ch;
        do {
            (*pp)[i]->Reset(-1);
            i++;
        } while (i < o->n);
    }
#else
    for (i = 0; i < o->n; i++)
        o->ch[i]->Reset(-1);
#endif
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021AA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021AA20 */

/* merge_units: begin func_0021AB00 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 7: notify attached object, update, register. */
DEFINE_GOBJ_V07_REGISTER(cGameGOBJ_NetDeactivate)
static inline void merge_flush_func_0021AB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021AB00 */

/* merge_units: begin func_0021AB60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 6: notify attached object, update, call slot 47. */
DEFINE_GOBJ_V06_UPDATE(cGameGOBJ_NetActivate)
static inline void merge_flush_func_0021AB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021AB60 */

/* merge_units: begin func_0021ABC0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Path: only the slots used here are named (vtable offset in comments). */
struct Path {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Method60(); /* +0x60 */
};

typedef struct cPathedGOBJ { char pad[0x64]; Path* path; /* +0x64 */ } cPathedGOBJ;

extern char gTargetManager[];
extern "C" void cGOBJ_Deactivate(cPathedGOBJ* self, void* arg);
#if 0 /* merge_units */
extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ* obj);
#endif /* merge_units */
namespace mu_func_0021ABC0 { extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ* obj); } /* merge_units */
#define cTargetManager_RemoveGobj mu_func_0021ABC0::cTargetManager_RemoveGobj /* merge_units */






/* Notifies the path (virtual +0x60), runs the base handler, then cTargetManager_RemoveGobj(gTargetManager, self). */
extern "C" void cGameGOBJ_Deactivate(cPathedGOBJ* self, void* arg)
{
    if (self->path)
        self->path->Method60();
    cGOBJ_Deactivate(self, arg);
    cTargetManager_RemoveGobj(gTargetManager, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_RemoveGobj /* merge_units */
static inline void merge_flush_func_0021ABC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021ABC0 */

/* merge_units: begin func_0021AC20 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Door {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(); /* +0x5C */
};

struct cGameGOBJ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E();
    virtual void MethodC4(); /* +0xC4 */
    char pad04[0x64 - 4];
    Door* door; /* +0x64 */
};

extern "C" void cGOBJ_Activate(cGameGOBJ* self, void* arg);

/* Notifies the door object (+0x64, virtual +0x5C), runs cGOBJ_Activate and virtual +0xC4. */
extern "C" void cGameGOBJ_Activate(cGameGOBJ* self, void* arg)
{
    if (self->door)
    self->door->Method5C();
    cGOBJ_Activate(self, arg);
    self->MethodC4();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021AC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021AC20 */

/* merge_units: begin func_0021AC80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
struct VObj_21AC80 { virtual void Destroy(int f); };
struct Obj_21AC80 { void* vt; char pad04[0x60]; VObj_21AC80* obj; char pad68[0xC]; char m74[0x10]; char m84[0x10]; };
extern "C" {
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cGameGOBJ_getSOBJClassId();
extern "C" void cGameGOBJ_ScriptHandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGameGOBJ_GetBBox();
extern "C" void cGameGOBJ_GetTargetPriority();
extern "C" void cGameGOBJ_SetParent();
#if 0 /* merge_units */
extern "C" void cGameGOBJ_Render();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_Render(); } /* merge_units */
#define cGameGOBJ_Render mu_func_0021AC80::cGameGOBJ_Render /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_CriticalNextFrame();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_CriticalNextFrame(); } /* merge_units */
#define cGameGOBJ_CriticalNextFrame mu_func_0021AC80::cGameGOBJ_CriticalNextFrame /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_NextFrame();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_NextFrame(); } /* merge_units */
#define cGameGOBJ_NextFrame mu_func_0021AC80::cGameGOBJ_NextFrame /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_HandleMessage();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_HandleMessage(); } /* merge_units */
#define cGameGOBJ_HandleMessage mu_func_0021AC80::cGameGOBJ_HandleMessage /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_Disable();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_Disable(); } /* merge_units */
#define cGameGOBJ_Disable mu_func_0021AC80::cGameGOBJ_Disable /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_Enable();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_Enable(); } /* merge_units */
#define cGameGOBJ_Enable mu_func_0021AC80::cGameGOBJ_Enable /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_NetDeactivate();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_NetDeactivate(); } /* merge_units */
#define cGameGOBJ_NetDeactivate mu_func_0021AC80::cGameGOBJ_NetDeactivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_NetActivate();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_NetActivate(); } /* merge_units */
#define cGameGOBJ_NetActivate mu_func_0021AC80::cGameGOBJ_NetActivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_Deactivate();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_Deactivate(); } /* merge_units */
#define cGameGOBJ_Deactivate mu_func_0021AC80::cGameGOBJ_Deactivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_Activate();
#endif /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_Activate(); } /* merge_units */
#define cGameGOBJ_Activate mu_func_0021AC80::cGameGOBJ_Activate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGameGOBJ_NetEnable();
#endif /* merge_units */
void cGameGOBJ_NetEnable(cGOBJ* self); /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_NetEnable(); } /* merge_units */
#define cGameGOBJ_NetEnable mu_func_0021AC80::cGameGOBJ_NetEnable /* merge_units */


#if 0 /* merge_units */
extern "C" void cGameGOBJ_NetDisable();
#endif /* merge_units */
void cGameGOBJ_NetDisable(cGOBJ* self); /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_NetDisable(); } /* merge_units */
#define cGameGOBJ_NetDisable mu_func_0021AC80::cGameGOBJ_NetDisable /* merge_units */


#if 0 /* merge_units */
extern "C" void cGameGOBJ_GetCollisionModel();
#endif /* merge_units */
struct Holder; /* merge_units */
int cGameGOBJ_GetCollisionModel(Holder* self); /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_GetCollisionModel(); } /* merge_units */
#define cGameGOBJ_GetCollisionModel mu_func_0021AC80::cGameGOBJ_GetCollisionModel /* merge_units */


#if 0 /* merge_units */
extern "C" void cGameGOBJ_IsNetworked();
#endif /* merge_units */
int cGameGOBJ_IsNetworked(void); /* merge_units */
namespace mu_func_0021AC80 { extern "C" void cGameGOBJ_IsNetworked(); } /* merge_units */
#define cGameGOBJ_IsNetworked mu_func_0021AC80::cGameGOBJ_IsNetworked /* merge_units */

extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004DB4C0[];
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#if 0 /* merge_units */
void std_vector_deleter_cSafePtr_cGOBJ_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_deleter_cSafePtr_cGOBJ_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0021AC80 { extern "C" void std_vector_deleter_cSafePtr_cGOBJ_dtor(void* p, int f); } /* merge_units */
#define std_vector_deleter_cSafePtr_cGOBJ_dtor mu_func_0021AC80::std_vector_deleter_cSafePtr_cGOBJ_dtor /* merge_units */

void std_vector_cGOBJPtr_dtor(void* p, int f);
void* cGOBJ_dtor(void* p, short f);
void operator_delete(void* p);


}
static inline void L3_21AC80(void* p) { if (p) std_vector_deleter_cSafePtr_cGOBJ_dtor(p, 0); }
static inline void L2_21AC80(void* p) { if (p) L3_21AC80(p); }
static inline void L1_21AC80(void* p) { if (p) L2_21AC80(p); }
extern "C" Obj_21AC80* cGameGOBJ_dtor(Obj_21AC80* l, short flag)
{
    if (l) {
        VObj_21AC80* o;
        l->vt = ((char*)D_004DB4C0);
        o = l->obj;
        if (o) {
            AllocGuard g;
            o->Destroy(-1);
            cMemMan_Deallocate(0, o, D_004A4550, 0xFE);
        }
        L1_21AC80(l->m84);
        if (l->m74)
            std_vector_cGOBJPtr_dtor(l->m74, -1);
        cGOBJ_dtor(l, 0);
        if (flag > 0)
            operator_delete(l);
    }
    return l;
}
void * const D_004DB4C0[72] = { (void*)0x0, (void*)0x0, (void*)cGameGOBJ_dtor, (void*)cGameGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGameGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGameGOBJ_NetActivate, (void*)cGameGOBJ_NetDeactivate, (void*)cGameGOBJ_NetEnable, (void*)cGameGOBJ_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGameGOBJ_getSOBJClassId, (void*)cGameGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGameGOBJ_NextFrame, (void*)cGameGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGameGOBJ_Render, (void*)cGameGOBJ_Activate, (void*)cGameGOBJ_Deactivate, (void*)cGameGOBJ_Enable, (void*)cGameGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGameGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGameGOBJ_GetCollisionModel, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGameGOBJ_GetTargetPriority, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cGameGOBJ_SetParent, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cGameGOBJ_Render /* merge_units */
#undef cGameGOBJ_CriticalNextFrame /* merge_units */
#undef cGameGOBJ_NextFrame /* merge_units */
#undef cGameGOBJ_HandleMessage /* merge_units */
#undef cGameGOBJ_Disable /* merge_units */
#undef cGameGOBJ_Enable /* merge_units */
#undef cGameGOBJ_NetDeactivate /* merge_units */
#undef cGameGOBJ_NetActivate /* merge_units */
#undef cGameGOBJ_Deactivate /* merge_units */
#undef cGameGOBJ_Activate /* merge_units */
#undef cGameGOBJ_NetEnable /* merge_units */
#undef cGameGOBJ_NetDisable /* merge_units */
#undef cGameGOBJ_GetCollisionModel /* merge_units */
#undef cGameGOBJ_IsNetworked /* merge_units */
#undef std_vector_deleter_cSafePtr_cGOBJ_dtor /* merge_units */
static inline void merge_flush_func_0021AC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021AC80 */

/* merge_units: begin func_0021ADD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "fileman_entry.h"
extern "C" {
#include "net_local_id.h"
}
#pragma inline_depth(10)
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define V10(p) V5(p##x) V5(p##y)
struct V4_21ADD0 { float x, y, z, w; };
struct Mat_21ADD0 { V4_21ADD0 r[4]; };
struct Reader_21ADD0 { int version; int a, b; char* cur; };
struct Rel_21ADD0 { int a; int b; void** c; void*& at(int i) { return c[i]; } };
struct RelFlag_21ADD0 { Rel_21ADD0 rel; unsigned char flag; };
struct Name_21ADD0 { int a; int b; int c; };
struct Ld_21ADD0 { FileManEntry* a; FileManEntry* b; int c; int d; int e; };
struct GObj_21ADD0 {
    V10(a) V10(b) virtual void c0(); virtual void c1();
    virtual void SetActive(int on); /* +0x60 */
    V10(d) V10(e) V10(f) V10(g) virtual void h0(); virtual void h1(); virtual void h2();
    virtual void Link(GObj_21ADD0* o); /* +0x110 */
    int pad4[2];
    int idC;
    int id10;
    unsigned char b14;
    char pad15[3];
    Name_21ADD0* name18;
    char pad1C[0x13];
    unsigned char b2F;
    char pad30[0x19];
    unsigned char b49;
    char pad4A[6];
    void* xf50;
    char pad54[0xC];
    unsigned char b60;
    char pad61[3];
    struct VUM_21ADD0* vum;
    int kind;
    int f6C;
    int f70;
    RelFlag_21ADD0 r74;
    RelFlag_21ADD0 r84;
};
struct VUM_21ADD0 {
    V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void Load(int a); /* +0x40 */
    virtual void Load2(Ld_21ADD0* l); /* +0x44 */
    char pad4[0x68];
    GObj_21ADD0* owner;
};
extern "C" {
extern char cGameGOBJ_mSubclassId[];
extern char D_004A4638[];
extern char D_004A4640[];
extern char D_0049C088[];
extern char gGameSystem[];
void cGOBJ_ctor(GObj_21ADD0* o, int* id, int kind, void* info);
void std_vector_cGOBJPtr_ctor_void(Rel_21ADD0* r);
#if 0 /* merge_units */
void std_vector_cSafePtr_cGOBJ_ctor(Rel_21ADD0* r);
#endif /* merge_units */
Rel* std_vector_cSafePtr_cGOBJ_ctor(Rel* r); /* merge_units */
namespace mu_func_0021ADD0 { extern "C" void std_vector_cSafePtr_cGOBJ_ctor(Rel_21ADD0* r); } /* merge_units */
#define std_vector_cSafePtr_cGOBJ_ctor mu_func_0021ADD0::std_vector_cSafePtr_cGOBJ_ctor /* merge_units */




int String_CompareNoCase(const char* a, const char* b);
char* strchr(const char* s, int c);
void Libc_Strcpy(char* d, const char* s);
int cFileMan_EncodeFilename_charP_cHogFileR_bool(void* h, const char* name, int arg, int opt);
void* cMemMan_Allocate(int heap, unsigned int size, char* file, int line);
void cScriptVars_initScriptlet(Name_21ADD0* n, char* s);
void cMatrix_SetAxes(Mat_21ADD0* m, V4_21ADD0* a, V4_21ADD0* b, V4_21ADD0* c);
void cMatrix_SetTranslation(Mat_21ADD0* m, V4_21ADD0* t);
void std_vector_pod_int_reserve(RelFlag_21ADD0* r, int n);
GObj_21ADD0* nGobjManager_LookupGOBJ_int_int(int region, int id);
unsigned char cFileMan_Open(void* e);
unsigned char cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(void* m, char* name, int* out);
VUM_21ADD0* cVUM_GOBJ_ctor_cObjectIdR(void* p, int* a);
void cGameSystem_AddVUMGOBJ(void* m, VUM_21ADD0* v, char* name, int z);
void cFileMan_Close(void* e);
void cGOBJ_DestroyXform(GObj_21ADD0* o);
#if 0 /* merge_units */
void cGOBJ_CreateXform(GObj_21ADD0* o, Mat_21ADD0* m, int z);
#endif /* merge_units */
namespace mu_func_0021ADD0 { extern "C" void cGOBJ_CreateXform(GObj_21ADD0* o, Mat_21ADD0* m, int z); } /* merge_units */
#define cGOBJ_CreateXform mu_func_0021ADD0::cGOBJ_CreateXform /* merge_units */


void cGOBJ_SetXformPointer(VUM_21ADD0* v, void* xf);
void cTerrain_AddActivation(GObj_21ADD0* found, GObj_21ADD0* o, int a, GObj_21ADD0* b);
void cNetObj_AddSystem(int id, int owner, GObj_21ADD0* o);
}
static inline int Read_21ADD0(Reader_21ADD0* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt_21ADD0(Reader_21ADD0* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF_21ADD0(Reader_21ADD0* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV_21ADD0(Reader_21ADD0* r, V4_21ADD0* v, float w)
{
    float x = ReadF_21ADD0(r);
    float y = ReadF_21ADD0(r);
    float z = ReadF_21ADD0(r);
    v->x = x;
    v->w = w;
    v->y = y;
    v->z = z;
}
static inline void Align_21ADD0(Reader_21ADD0* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline void* New_21ADD0(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
static inline int ObjId_21ADD0(void)
{
    int id;
    int ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok) {
        id = NetLocalId();
    } else {
        int tmp;
        NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &tmp);
        id = tmp;
    }
    return id;
}
static inline Name_21ADD0* NewName_21ADD0(void)
{
    Name_21ADD0* p = (Name_21ADD0*)New_21ADD0(0xC, D_0049C088, 0x49);
    if (p) {
        p->a = 0;
        p->b = 0;
        p->c = -1;
    }
    return p;
}
static inline int IsAuth_21ADD0(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" GObj_21ADD0* cGameGOBJ_ctor(GObj_21ADD0* self, int arg, Reader_21ADD0* r, int kind)
{
    int got;
    int gid;
    FileManEntry e;
    int ia[256];
    int ib[256];
    V4_21ADD0 r0;
    V4_21ADD0 r1;
    V4_21ADD0 r2;
    V4_21ADD0 t;
    Mat_21ADD0 m;
    Ld_21ADD0 ld;
    int hi;
    int lo;
    char* s;
    char* s2;
    int n;
    int i;
    int j;
    gid = -1;
    cGOBJ_ctor(self, &gid, 0xF, cGameGOBJ_mSubclassId);
    *(void**)self = ((char*)D_004DB4C0);
    {
        RelFlag_21ADD0* rf = &self->r74;
        std_vector_cGOBJPtr_ctor_void(&rf->rel);
        rf->flag = 1;
    }
    {
        RelFlag_21ADD0* rf = &self->r84;
        std_vector_cSafePtr_cGOBJ_ctor(&rf->rel);
        rf->flag = 1;
    }
    cFileMan_ctor_void(&e);
    self->kind = kind;
    ReadInt_21ADD0(r, &hi);
    ReadInt_21ADD0(r, &lo);
    s = r->cur;
    while (*r->cur++) ;
    Align_21ADD0(r);
    self->b60 = String_CompareNoCase(D_004A4638, s) != 0;
    if (self->b60) {
        Libc_Strcpy(strchr(s, '.'), D_004A4640);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(&e, s, arg, 1);
    } else {
        self->b49 = 0xE;
    }
    s2 = r->cur;
    while (*r->cur++) ;
    if (s2) {
        if (!self->name18) {
self->name18 = NewName_21ADD0();
        }
        cScriptVars_initScriptlet(self->name18, s2);
    }
    Align_21ADD0(r);
    ReadV_21ADD0(r, &t, 1.0f);
    ReadV_21ADD0(r, &r0, 0.0f);
    ReadV_21ADD0(r, &r1, 0.0f);
    ReadV_21ADD0(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &t);
    n = Read_21ADD0(r);
    for (i = 0; i < n; i++) {
        ReadInt_21ADD0(r, &ia[i]);
        ReadInt_21ADD0(r, &ib[i]);
    }
    ReadInt_21ADD0(r, &self->f70);
    std_vector_pod_int_reserve(&self->r74, self->f70);
    for (i = 0; i < self->f70; i++) {
        int a = Read_21ADD0(r);
        int b = Read_21ADD0(r);
        GObj_21ADD0* p = nGobjManager_LookupGOBJ_int_int(a, b);
        ((GObj_21ADD0**)self->r74.rel.c)[(unsigned)i] = p;
        if (p && p->b49 != 0xB && p->b49 != 0xA && p->b49 != 9)
            p->Link(self);
    }
    {
        int id = lo | (hi << 16);
        self->idC = id;
        self->id10 = id;
    }
    if (self->b60 && cFileMan_Open(&e) == 0) {
        unsigned char have;
        got = 0;
        have = cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(gGameSystem, s, &got);
        {
            VUM_21ADD0* v = (VUM_21ADD0*)New_21ADD0(0x1F4, D_004A4550, 0xBC);
            if (v) {
                int z = 0;
                v = cVUM_GOBJ_ctor_cObjectIdR(v, &z);
            }
            self->vum = v;
        }
        self->vum->owner = self;
        if (!have)
            cGameSystem_AddVUMGOBJ(gGameSystem, self->vum, s, 0);
        ld.a = &e;
        ld.b = &e;
        ld.c = got;
        ld.d = 0;
        ld.e = 0;
        self->vum->Load(0);
        self->vum->Load2(&ld);
        self->b2F = 1;
        cFileMan_Close(&e);
    } else {
        self->b60 = 0;
        self->vum = 0;
    }
    cGOBJ_DestroyXform(self);
    cGOBJ_CreateXform(self, &m, 0);
    if (self->vum)
        cGOBJ_SetXformPointer(self->vum, self->xf50);
    self->SetActive(1);
    for (j = 0; j < n; j++) {
        if (ia[j] != -1 && ib[j] != -1) {
            GObj_21ADD0* f = nGobjManager_LookupGOBJ_int_int(ia[j], ib[j]);
            if (f)
                cTerrain_AddActivation(f, self, 1, f);
        }
    }
    self->f6C = 0;
    if (cDME_m_bIsMultiplayer) {
        if (!IsAuth_21ADD0())
            self->b14 = 0;
        int id = self->id10;
        cNetObj_AddSystem(id, ObjId_21ADD0(), self);
    }
    cFileMan_dtor(&e, -1);
    return self;
}
#undef std_vector_cSafePtr_cGOBJ_ctor /* merge_units */
#undef cGOBJ_CreateXform /* merge_units */
static inline void merge_flush_func_0021ADD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021ADD0 */

/* merge_units: begin std_vector_cSafePtr_cGOBJ_ctor */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */


Rel* std_vector_cSafePtr_cGOBJ_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_std_vector_cSafePtr_cGOBJ_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSafePtr_cGOBJ_ctor */

/* merge_units: begin func_0021B790 */
#pragma push /* merge_units */
typedef struct Gobj {
    char pad[0xC];
    int handle;
} Gobj;

typedef struct TriggerEventMsg {
    void* vtable;
    char pad[0x20];
    int event;      /* 0x24 */
    int param;      /* 0x28 */
    int other;      /* 0x2C */
    int source;     /* 0x30 */
} TriggerEventMsg;

extern int cGOBJTriggerEventMsg_mName;
#if 0 /* merge_units */
extern int cGOBJTriggerEventMsg_vtable;
#endif /* merge_units */
extern char cGOBJTriggerEventMsg_vtable []; /* merge_units */
#define cGOBJTriggerEventMsg_vtable (*(int*)&cGOBJTriggerEventMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(TriggerEventMsg*, void*);
#endif /* merge_units */



/* Constructor: cGOBJTriggerEventMsg(event, param, source, other). */
TriggerEventMsg* cGOBJTriggerEventMsg_ctor(TriggerEventMsg* m, int event, int param, Gobj* source, Gobj* other) { extern void cMessage_ctor_cMessageNameR(TriggerEventMsg*, void*); /* merge_units */
    cMessage_ctor_cMessageNameR(m, &cGOBJTriggerEventMsg_mName);
    m->vtable = &cGOBJTriggerEventMsg_vtable;
    m->event = event;
    m->param = param;
    m->source = source != 0 ? source->handle : 0;
    m->other = other != 0 ? other->handle : 0;
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJTriggerEventMsg_vtable /* merge_units */
static inline void merge_flush_func_0021B790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B790 */

/* merge_units: begin func_0021B830 */
#pragma push /* merge_units */
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop

#pragma cplusplus on

extern "C" {
void operator_delete(void* allocation);
}

struct Obj0021B830 {
    int pad[2];
    void* vtable;
};

extern "C" Obj0021B830* cDamageCallback_dtor(Obj0021B830* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DAEB0;
        if (self)
            self->vtable = cCBData_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B830 */

/* merge_units: begin func_0021B890 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cDamageCallback_Call: deliver blast damage to the target through its damage vcall */
struct Pt1BdTarget {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual void TakeDamage(float amount, Pt1BdTarget* source, int kind, int type, int a, int b, void* pos);
    char pad[0x8];
    int serial;
};
struct Pt1BdHandle { Pt1BdTarget* target; int serial; };
static inline Pt1BdTarget* Pt1Bd_Get(Pt1BdHandle* h)
{
    Pt1BdTarget* t = h->target;
    bool ok = !t || t->serial == h->serial;
    return ok ? t : 0;
}
static inline Pt1BdTarget* Pt1Bd_Get2(Pt1BdHandle* h)
{
    Pt1BdTarget* t = h->target;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != h->serial)
            ok = false;
    return ok ? t : 0;
}
struct Pt1BdEvent {
    char pad0[0xC];
    Pt1BdHandle target;
    int damage;
    Pt1BdHandle source;
    signed char type;
    char pad21[0xF];
    char pos[0x10];
};
extern "C" void cDamageCallback_Call(Pt1BdEvent* e)
{
    if (Pt1Bd_Get(&e->target)) {
        Pt1BdTarget* src = Pt1Bd_Get2(&e->source);
        Pt1Bd_Get(&e->target)->TakeDamage((float)e->damage, src, 1, e->type, 0, 0, e->pos);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B890 */

/* merge_units: begin func_0021B970 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" char cElevatorNotice_vtable[];

struct Msg_0021B970 : ClonedMessageBase {
    int a24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = cElevatorNotice_vtable; p->a24 = s->a24; p->a28 = s->a28;

extern "C" {
#if REGION_PAL || REGION_KOR
#define GAME_GOBJ_HEADER "GameGOBJ.hh"
#else

#undef GAME_GOBJ_HEADER /* merge_units */
#define GAME_GOBJ_HEADER "gamegobj.hh"
#endif
char D_004A4A58[] = GAME_GOBJ_HEADER;
}
DEFINE_MESSAGE_CLONE(cElevatorNotice_Clone, Msg_0021B970, 44, D_004A4A58, 49, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B970 */

/* merge_units: begin func_0021BA80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on


extern "C" void* const cNetLockElevatorMsg_vtable[];

struct Msg_0021BA80 : ClonedMessageBase {
    int a24;
    unsigned char b28;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = ((char*)cNetLockElevatorMsg_vtable); p->a24 = s->a24; p->b28 = s->b28;

extern "C" {
char D_004A4A28[] = GAME_GOBJ_HEADER;
}
DEFINE_MESSAGE_CLONE(cNetLockElevatorMsg_Clone, Msg_0021BA80, 44, D_004A4A28, 163, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BA80 */

/* merge_units: begin func_0021BB90 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char cGOBJTriggerEventMsg_vtable[];
#endif /* merge_units */
#define cGOBJTriggerEventMsg_vtable (*(char (*)[])&cGOBJTriggerEventMsg_vtable) /* merge_units */




struct Msg_0021BB90 : ClonedMessageBase {
    int a24;
    int a28;
    int a2C;
    int a30;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = cGOBJTriggerEventMsg_vtable; p->a24 = s->a24; p->a28 = s->a28; p->a2C = s->a2C; p->a30 = s->a30;

extern "C" {
char D_004A4A38[] = GAME_GOBJ_HEADER;
#undef GAME_GOBJ_HEADER
}
DEFINE_MESSAGE_CLONE(cGOBJTriggerEventMsg_Clone, Msg_0021BB90, 52, D_004A4A38, 112, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJTriggerEventMsg_vtable /* merge_units */
static inline void merge_flush_func_0021BB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BB90 */

/* merge_units: begin func_0021BCB0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void* cFileMan_dtor(void* member, short flags);

void* cGOBJ_dtor(void* self, short flags);
extern char D_004DAF30[];
}

struct SoundGobj0021BCB0 {
    void* vtable;
    char base[0x5C];
    char payload[0x48];
    char memberA[0x9C];
    char memberB[4];
};

extern "C" SoundGobj0021BCB0* cSoundGOBJ_dtor(SoundGobj0021BCB0* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DAF30;
        if (self->payload) {
            cFileMan_dtor(self->memberB, -1);
            cFileMan_dtor(self->memberA, -1);
        }
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BCB0 */

/* merge_units: begin func_0021BD40 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */


void cSoundGOBJ_Init(void) {
}

void cSoundGOBJ_Load(void) {
}

int cElevatorGOBJ_IsNetworked(void) {
    return 1;
}

/* Set / clear the cGOBJ byte at +0x2C (1 after construction). */
void cGameGOBJ_NetEnable(cGOBJ* self) {
    self->unk2C = 1;
}

void cGameGOBJ_NetDisable(cGOBJ* self) {
    self->unk2C = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BD40 */

/* merge_units: begin func_0021BD90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Target;

/* Virtual-call view of Target: only the slots used here are named (vtable offset in comments). */
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B();
    virtual int MethodB8(); /* +0xB8 */
};

/* Owner of a target object, called only while enabled. */
typedef struct Holder {
    char pad[0x60];
    unsigned char enabled; /* +0x60 */
    char pad61[3];
    Target* target; /* +0x64 */
} Holder;

/* Returns the target's virtual +0xB8 result while enabled, else 0. */
extern "C" int cGameGOBJ_GetCollisionModel(Holder* self)
{
    if (!self->enabled)
        return 0;
    return self->target->MethodB8();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BD90 */

/* merge_units: begin func_0021BDD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_member_base_dtor.h"

namespace mu_func_0021BDD0 { /* merge_units */
DEFINE_VTABLE_MEMBER_BASE_DTOR(cInteractGOBJ_dtor, cInteractGOBJ_vtable, 0x98, std_vector_cGameGOBJPtr_dtor, cGameGOBJ_dtor)
} /* merge_units */
#define cInteractGOBJ_dtor mu_func_0021BDD0::cInteractGOBJ_dtor /* merge_units */
#define cGameGOBJ_dtor mu_func_0021BDD0::cGameGOBJ_dtor /* merge_units */
#undef cInteractGOBJ_dtor /* merge_units */
#undef cGameGOBJ_dtor /* merge_units */
static inline void merge_flush_func_0021BDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BDD0 */

/* merge_units: begin func_0021BE50 */
#pragma push /* merge_units */
int cGameGOBJ_IsNetworked(void) {
    return 1;
}
static inline void merge_flush_func_0021BE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BE50 */

/* merge_units: begin func_0021BE60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop

#pragma cplusplus on

namespace mu_func_0021BE60 { /* merge_units */
DEFINE_VTABLE_BASE_DTOR(cFacingGOBJ_dtor, cFacingGOBJ_vtable, cGameGOBJ_dtor)
} /* merge_units */
#define cFacingGOBJ_dtor mu_func_0021BE60::cFacingGOBJ_dtor /* merge_units */
#define cGameGOBJ_dtor mu_func_0021BE60::cGameGOBJ_dtor /* merge_units */
#undef cFacingGOBJ_dtor /* merge_units */
#undef cGameGOBJ_dtor /* merge_units */
static inline void merge_flush_func_0021BE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BE60 */

/* merge_units: begin func_0021BEC0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_RESIZE_ELEMENT(Elem16_0021BEC0, 16)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cVector_resize, Elem16_0021BEC0, std_vector_imp_cVector_insert, std_vector_imp_cVector_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0021BEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BEC0 */

/* merge_units: begin func_0021BF30 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_RESIZE_ELEMENT(Elem16_0021BF30, 16)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cQuaternion_resize, Elem16_0021BF30, std_vector_imp_cQuaternion_insert, std_vector_imp_cQuaternion_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0021BF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BF30 */

/* merge_units: begin func_0021BFA0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004A4A08[] = "allocator.hh";
}
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cSafePtr_cGOBJ_dtor, std_vector_deleter_cSafePtr_cGOBJ_clear, D_004A4A08)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BFA0 */

/* merge_units: begin func_0021C090 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004A49F8[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cQuaternion_dtor, std_vector_deleter_cQuaternion_clear, D_004A49F8)
static inline void merge_flush_func_0021C090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C090 */
