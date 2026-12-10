/*
 * SFOGame/Source/targetManager: 16 files, 0022C180-0022D4F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022C180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

#if 0 /* merge_units */
extern GameUI* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(GameUI **)&g_Hud) /* merge_units */

extern MarkerTarget* cGOBJ_SOBJ_convert(void*);
extern int SetRadarBlip_cGOBJP(MarkerTarget*);
extern int printf(char*, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float);
extern int cHudTargetManager_Add(void*, int*, int);

int Script_SetRadarBlip(ScriptArg* args) {
    SetRadarBlip_cGOBJP(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

/* Prints the deprecation message "******* Don't use this function, Use SetRadarBlip( gobj )\n", then sets the blip. */
int SetRadarBlip_cGOBJP_float(MarkerTarget* obj, int a1, int a2, int a3, int t0, int t1, int t2, int t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19) {
    printf("******* Don't use this function, Use SetRadarBlip( gobj )\n", a1, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    return SetRadarBlip_cGOBJP(obj);
}

int SetRadarBlip_cGOBJP(MarkerTarget* obj) {
    return cHudTargetManager_Add(g_Hud->markerMgr, &obj->markerKey, 1);
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0022C180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C180 */

/* merge_units: begin func_0022C210 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int Active(); /* 0x54 */
};
struct Tgt {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E();
    virtual unsigned char Kind(); /* 0xC4 */
    int pad4[2];
    int id;
    char p10[0x2C - 0x10];
    bool x2C; bool x2D; bool x2E; char p2F;
    char p30[0x58 - 0x30];
    Ctl* x58;
    bool Alive() { return x2D && x2C && !x2E; }
};
struct Hnd { Tgt* p; int id; };
static inline Tgt* HGet2(Hnd* h) {
    bool ok = !h->p || h->p->id == h->id;
    return ok ? h->p : 0;
}
static inline bool IdEq(Tgt* p, Hnd* h) { return p->id == h->id; }
static inline Tgt* HGet(Hnd* h) {
    bool ok = !h->p || IdEq(h->p, h);
    return ok ? h->p : 0;
}
struct WNode { WNode* prev; WNode* next; Hnd h; };
struct Player { char p[0xC8]; Hnd lock; };
struct World { char p[0x90]; char markers[1]; };
struct WL { int x0; int list; };

extern "C" {
#if 0 /* merge_units */
extern World* g_Hud;
#endif /* merge_units */
#define g_Hud (*(World **)&g_Hud) /* merge_units */



extern char D_004F78DC[];
WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
int cHudTargetManager_Add(void* mgr, int* key, int f);


void cPlayerControls_Untarget(Player* p, Tgt* t);
int cHudTargetManager_Remove(void* mgr, int* key, int f);
}

extern "C" void SeedPlayerLos(Tgt* self, Player* pl)
{
    void* mgr;
    WL* wl = (WL*)D_004F78DC;
    WNode* it = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&wl->list)->next;
    WNode* end = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&wl->list);
    mgr = g_Hud->markers;
    for (; it != end; it = it->next) {
        Hnd* h = &it->h;
        Tgt* t = HGet(h);
        if (!t || t == self) continue;
        bool active = false;
        if (t->x58 && t->x58->Active()) active = true;
        if (active) {
            cHudTargetManager_Add(mgr, &t->id, 0);
        } else if (HGet2(&pl->lock) == t || t->Kind() == 2) {
            if (t->Alive()) {
                cHudTargetManager_Add(mgr, &t->id, 0);
            } else {
                cPlayerControls_Untarget(pl, t);
                cHudTargetManager_Remove(mgr, &t->id, 0);
            }
        } else if ((unsigned char)t->Kind() == 0) {
            cPlayerControls_Untarget(pl, t);
            cHudTargetManager_Remove(mgr, &t->id, 0);
        }
    }
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0022C210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C210 */

/* merge_units: begin func_0022C440 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_registerField(int, char *, int, int);                
extern int D_00493888;
extern int D_00493890;
extern int D_004F78F0;

void TargSettings_SOBJ_init(int arg0) {
    cScriptBase_registerField(D_004F78F0, "maxDist", arg0, D_00493890);
    cScriptBase_registerField(D_004F78F0, "distFactor", arg0 + 4, D_00493890);
    cScriptBase_registerField(D_004F78F0, "freshFactor", arg0 + 8, D_00493890);
    cScriptBase_registerField(D_004F78F0, "angFactor", arg0 + 0xC, D_00493890);
    cScriptBase_registerField(D_004F78F0, "pitchFactor", arg0 + 0x10, D_00493890);
    cScriptBase_registerField(D_004F78F0, "zoneFactor", arg0 + 0x14, D_00493890);
    cScriptBase_registerField(D_004F78F0, "zone1MaxDist", arg0 + 0x18, D_00493890);
    cScriptBase_registerField(D_004F78F0, "zone1MinAng", arg0 + 0x1C, D_00493890);
    cScriptBase_registerField(D_004F78F0, "zone2MinAng", arg0 + 0x20, D_00493890);
    cScriptBase_registerField(D_004F78F0, "zone3MinAng", arg0 + 0x24, D_00493890);
    cScriptBase_registerField(D_004F78F0, "extraLosFrames", arg0 + 0x28, D_00493888);
    cScriptBase_registerField(D_004F78F0, "autoMinAng", arg0 + 0x2C, D_00493890);
    cScriptBase_registerField(D_004F78F0, "autoMaxDist", arg0 + 0x30, D_00493890);
    cScriptBase_registerField(D_004F78F0, "autoPrevClamp", arg0 + 0x34, D_00493890);
    cScriptBase_registerField(D_004F78F0, "debugDisplay", arg0 + 0x38, D_00493888);
}
static inline void merge_flush_func_0022C440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C440 */

/* merge_units: begin func_0022C640 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_004F78E8[];

int TargSettings_SOBJ_getClassId(void) {
    return (int)D_004F78E8;
}
static inline void merge_flush_func_0022C640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C640 */

/* merge_units: begin func_0022C650 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cTargetManager_AddGobj: add an actor to the visibility registry (30 slots + handle list) */
struct Pt1TvActor { char pad0[0xC]; int serial; };
struct Pt1TvHandle { Pt1TvActor* target; int serial; };
struct Pt1TvIt { void* p; };
struct Pt1TvReg {
    char pad0[0x98];
    Pt1TvActor* slots[30];
    char pad110[0x11C - 0x110];
    char list[4];
    char sentinel[4];
};
extern "C" void std_list_deleter_cSafePtr_cGOBJ_insert(Pt1TvIt* out, void* list, Pt1TvIt* pos, Pt1TvHandle* h);
extern "C" int cTargetManager_AddGobj(Pt1TvReg* r, Pt1TvActor* a)
{
    for (int i = 0; i < 30; i++)
        if (r->slots[i] == a)
            return 0;
    for (int i = 0; i < 30; i++) {
        if (!r->slots[i]) {
            Pt1TvIt res;
            Pt1TvIt pos;
            int none;
            Pt1TvHandle h;
            r->slots[i] = a;
            h.serial = -1;
            h.target = a;
            h.serial = *(a ? &a->serial : (none = -1, &none));
            pos.p = r->sentinel;
            std_list_deleter_cSafePtr_cGOBJ_insert(&res, r->list, &pos, &h);
            return 1;
        }
    }
    return 0;
}
static inline void merge_flush_func_0022C650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C650 */

/* merge_units: begin func_0022C720 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct Tgt_0022C720 { char p[0xC]; int id; };
static inline int IdOf(Tgt_0022C720* a) { int none; return *(a ? &a->id : (none = -1, &none)); }
struct HndT {
    Tgt_0022C720* p; int id;
    HndT(Tgt_0022C720* a) { id = -1; p = a; id = IdOf(a); }
};
struct Eq {};
struct Pred { Eq op; HndT* value; Pred(const Eq& o, const HndT& v) : op(o) { value = (HndT*)&v; } };
struct RList { int count; void* head; };

struct Pair { char p[8]; int a; int b; };
struct PNode { PNode* prev; PNode* next; Pair v; };
struct PIt { PNode* n; };
struct PList { int size; PNode* sprev; PNode* first; };
struct NEq {};
struct NPred { NEq op; Pair* value; NPred(const NEq& o, Pair& v) : op(o) { value = &v; } };

struct Cell { int a; int b; char p8[5]; unsigned char flag; char pE[2];
    void Clear() { b = 0; a = 0; flag = 0; } };

struct TVis {
    char p0[0x20];
    Cell* rows[30];
    int slots[30];
    PList pairs;
    RList recent;
};

extern "C" {
#if 0 /* merge_units */
int cTargetManager_FindGobj(TVis* s, Tgt_0022C720* t);
#endif /* merge_units */
struct S22D380; /* merge_units */
int cTargetManager_FindGobj(S22D380* s, int v); /* merge_units */
namespace mu_func_0022C720 { extern "C" int cTargetManager_FindGobj(TVis* s, Tgt_0022C720* t); } /* merge_units */
#define cTargetManager_FindGobj mu_func_0022C720::cTargetManager_FindGobj /* merge_units */



#if 0 /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(RList* l, Pred p);
#endif /* merge_units */
struct List22D740; /* merge_units */
struct Pred22D740; /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(List22D740* self, Pred22D740 pred); /* merge_units */
namespace mu_func_0022C720 { extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(RList* l, Pred p); } /* merge_units */
#define std_list_imp_cSafePtr_cGOBJ_remove_if mu_func_0022C720::std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */

#if 0 /* merge_units */
PIt* std_list_deleter_LosReqElem_generic_iterator_ctor(PIt* it, PNode* n);
#endif /* merge_units */
Word* std_list_deleter_LosReqElem_generic_iterator_ctor(Word* self, int value); /* merge_units */
namespace mu_func_0022C720 { extern "C" PIt* std_list_deleter_LosReqElem_generic_iterator_ctor(PIt* it, PNode* n); } /* merge_units */
#define std_list_deleter_LosReqElem_generic_iterator_ctor mu_func_0022C720::std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */



#if 0 /* merge_units */
PNode* std_list_deleter_LosReqElem_tail(PList* l);
#endif /* merge_units */
void* std_list_deleter_LosReqElem_tail(char* self); /* merge_units */
namespace mu_func_0022C720 { extern "C" PNode* std_list_deleter_LosReqElem_tail(PList* l); } /* merge_units */
#define std_list_deleter_LosReqElem_tail mu_func_0022C720::std_list_deleter_LosReqElem_tail /* merge_units */



#if 0 /* merge_units */
PNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* n);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self); /* merge_units */
namespace mu_func_0022C720 { extern "C" PNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 mu_func_0022C720::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */



#if 0 /* merge_units */
void std_list_imp_LosReqElem_remove_if(PList* l, NPred p);
#endif /* merge_units */
struct List22D650; /* merge_units */
struct NamePred22D650; /* merge_units */
void std_list_imp_LosReqElem_remove_if(List22D650* self, NamePred22D650 pred); /* merge_units */
namespace mu_func_0022C720 { extern "C" void std_list_imp_LosReqElem_remove_if(PList* l, NPred p); } /* merge_units */
#define std_list_imp_LosReqElem_remove_if mu_func_0022C720::std_list_imp_LosReqElem_remove_if /* merge_units */

}

static inline PNode* PBegin(PList* l) { return details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(&l->sprev)->next; }
static inline PNode* PEnd(PList* l) { PIt t; std_list_deleter_LosReqElem_generic_iterator_ctor(&t, std_list_deleter_LosReqElem_tail(l)); return t.n; }

extern "C" int cTargetManager_RemoveGobj(TVis* self, Tgt_0022C720* t)
{
    int slot = cTargetManager_FindGobj(self, t);
    if (slot >= 0) {
    {
        int n = 0x1D - slot;
        Cell* c = self->rows[slot];
        for (int j = 0; j < n; j++) { c->Clear(); c++; }
    }
    for (int i = 0; i < slot; i++) self->rows[i][slot - i - 1].Clear();
    self->slots[slot] = 0;
    { Eq eq; HndT h(t); std_list_imp_cSafePtr_cGOBJ_remove_if(&self->recent, Pred(eq, h)); }
    for (PNode* it = PBegin(&self->pairs); it != PEnd(&self->pairs); it = it->next) {
        if (slot == it->v.a || slot == it->v.b) {
            { NEq eq; std_list_imp_LosReqElem_remove_if(&self->pairs, NPred(eq, it->v)); }
            break;
        }
    }
    return 1;
    }
    return 0;
}
#undef cTargetManager_FindGobj /* merge_units */
#undef std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */
#undef std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_LosReqElem_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */
#undef std_list_imp_LosReqElem_remove_if /* merge_units */
static inline void merge_flush_func_0022C720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C720 */

/* merge_units: begin func_0022CAE0 */
#pragma push /* merge_units */
Word* std_list_deleter_LosReqElem_generic_iterator_ctor(Word* self, int value) {
    self->value = value;
    return self;
}

void* std_list_deleter_LosReqElem_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self) {
    return self;
}
static inline void merge_flush_func_0022CAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022CAE0 */

/* merge_units: begin func_0022CB10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    static void VU0Subtract(V& vecOut, const V& vecIn0, const V& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V operator-(const V& vector) const { V result; VU0Subtract(result, *this, vector); return result; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    void Scale(float k) { V* d = this; const V* s = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(s), "f"(k) : "memory"); }
} __attribute__((aligned(16)));

struct Entry { int time; int interval; int result; unsigned char c; unsigned char pending; };
struct Ctl_0022CB10 {
    VPAD16(a) VPAD2(b) virtual void c18();
    virtual int Active();
};
struct Obj {
    VPAD32(a) VPAD8(b) VPAD4(c) virtual void o44();
    virtual V GetPos();
    char pad4[0x10]; unsigned char b14; char pad15[0x37]; int f4C; char pad50[8]; Ctl_0022CB10* ctl;
};
struct Svc { virtual void s0(); virtual void Send(void* m); };
struct Vis {
    virtual void v0(); virtual void Send(void* m);
    char pad4[0x1C]; Entry* rows[0x3C]; char map[4]; char end[4];
};
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; V n; unsigned char b40; char b41; unsigned char b42; char pad43[0x1D]; int f60; int f64; void Init() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; } HitSub* InitR() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; return q; } };
struct HitRes { unsigned char hit; char pad1[0xF]; V pos; HitSub s; int res; char pad94[0xC]; HitSub* Init() { HitRes* p = this; return p->s.InitR(); } };
struct RayMsg { void* vt; char base[0x20]; void* f24; int* f28; HitRes* res; V start; V end; Obj* pl; Obj* cl; int f58; unsigned char b5C; RayMsg() {} RayMsg(void* o, int* r, HitRes* h, const V& s, const V& en, Obj* p, Obj* c, int f, unsigned char bb); };
struct HS2 { char pad[0x70]; void Touch() { HS2* q = this; if (q) q = 0; } };
struct HR2 { char pad[0x20]; HS2 s; char tail[0x10]; };
struct ResMsg { void* vt; char base[0x20]; char pad24[0xC]; HR2 res; };
struct Key { Entry* e; int result; int lo; int hi; Key(Entry* a, int b, int c, int d) { e = a; result = b; lo = c; hi = d; } };

extern "C" {
extern int g_FrameCounter;
extern int g_HumanActorClassKey;
extern char g_Game[]; extern char g_LosCheckService[];
extern char g_LosRequestMsgClass[]; extern char g_LosResultMsgClass[];
extern char D_004D9180[]; extern char D_004D91C0[];
#if 0 /* merge_units */
int cTargetManager_FindGobj(Vis* v, Obj* o);
#endif /* merge_units */
struct S22D380; /* merge_units */
namespace mu_func_0022CB10 { extern "C" int cTargetManager_FindGobj(Vis* v, Obj* o); } /* merge_units */
#define cTargetManager_FindGobj mu_func_0022CB10::cTargetManager_FindGobj /* merge_units */



Svc* cSystemContainer_GetSystem(void* a, void* b);
int func_0014D460(Obj* o);
int func_0014D450(int x);
int func_0014D410(int x);
int func_001AE360(Svc* s);
void LosProvider_SeedRegion(int a, int b);
int cAreaEffect_LOS_Obscured(V* a, V* b, HitSub* s);
void cLosResult_ctor_cLosResultR(void* d, HitRes* r);
void std_list_deleter_LosReqElem_insert(void* out, void* map, void* it, const Key* k);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void* cMessage_dtor(void* m, short flags);
}

inline RayMsg::RayMsg(void* o, int* r, HitRes* h, const V& s, const V& en, Obj* p, Obj* c, int f, unsigned char bb) { char b2 = bb; RayMsg* m = this; cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass); m->vt = D_004D9180; m->f24 = o; m->f28 = r; m->res = h; m->start = s; m->end = en; m->pl = p; m->cl = c; m->f58 = f; m->b5C = b2; m->start.w = 1.0f; m->end.w = 0.0f; }
static inline bool IsActive(Obj* o)
{
    bool r = 0;
    if (o->ctl && o->ctl->Active()) r = 1;
    return r;
}
static inline void Insert(void* it, void* map, void* end, const Key& k) { std_list_deleter_LosReqElem_insert(it, map, end, &k); }

extern "C" int cTargetManager_IsLosBlocked(Vis* self, Obj* a, Obj* b, int delay, bool force)
{
    int out;
    char it1[4];
    void* end1;
    char it2[4];
    void* end2;
    int lo;
    int hi;
    int ret;
    Entry* e;
    int now;
    Svc* svc;

    lo = cTargetManager_FindGobj(self, a);
    hi = cTargetManager_FindGobj(self, b);
    ret = 0;
    if (lo < 0 || hi < 0) return ret;
    if (lo == hi) return ret;
    if (IsActive(a) && IsActive(b)) return ret;
    if (hi < lo) { int t = lo; lo = hi; hi = t; }
    e = &self->rows[lo][hi - lo - 1];
    now = g_FrameCounter;
    if (force || (!e->pending && e->time - 20 < now)) {
        if ((IsActive(b) && b->b14) || (IsActive(a) && !a->b14)) {
            Obj* t = a; a = b; b = t;
        }
        V posB = b->GetPos();
        V posA = a->GetPos();
        V dir = posB - posA;
        svc = cSystemContainer_GetSystem(g_Game, g_LosCheckService);
        int* gp = &g_HumanActorClassKey;
        int id = *gp;
        if (a->f4C == id) {
            int h = func_0014D410(func_0014D450(func_0014D460(a)));
            if (h) LosProvider_SeedRegion(func_001AE360(svc), h);
        }
        force = 1;
        if (!force) {
            RayMsg ma(self, &out, 0, posA, dir, a, b, 4, 2);
            RayMsg* m = &ma;
            e->pending = 1;
            svc->Send(&ma);
            Insert(it1, self->map, (end1 = self->end, &end1), Key(e, out, lo, hi));
            ma.vt = D_004D9180;
            cMessage_dtor(m, 0);
        } else if (now - delay >= e->interval) {
            HitRes r;
            int hit = cAreaEffect_LOS_Obscured(&posA, &posB, r.Init());
            if (hit) {
                e->result = hit;
                e->c = 0;
                e->pending = 0;
                e->time = g_FrameCounter + 40;
            } else {
                dir.Normalize();
                dir.Scale(250.0f);
                RayMsg mb;
                RayMsg* m = &mb;
                cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass);
                m->vt = D_004D9180;
                m->f24 = 0;
                m->f28 = 0;
                m->res = &r;
                m->start = posA;
                m->end = dir;
                m->pl = a;
                m->cl = b;
                m->f58 = 4;
                m->b5C = 0;
                m->start.w = 1.0f;
                m->end.w = 0.0f;
                svc->Send(&mb);
                out = 0;
                r.res = out;
                if (r.hit) {
                    float l1 = (r.pos - posA).LenSq();
                    if (!(l1 <= (posB - posA).LenSq())) r.hit = 0;
                }
                ResMsg mr;
                ResMsg* q = &mr;
                cMessage_ctor_cMessageNameR(q, g_LosResultMsgClass);
                q->vt = D_004D91C0;
                cLosResult_ctor_cLosResultR(&q->res, &r);
                { void* en = self->end; e->pending = 1; Insert(it2, self->map, (end2 = en, &end2), Key(e, out, lo, hi)); }
                self->Send(q);
                { void* vt = D_004D91C0; HS2* hs = &mr.res.s; mr.vt = vt; hs->Touch(); }
                cMessage_dtor(q, 0);
                mb.vt = D_004D9180;
                cMessage_dtor(&mb, 0);
            }
        }
    }
    if (now - delay < e->interval) ret = 0;
    else if (now < e->time) ret = e->result;
    return ret;
}
#undef cTargetManager_FindGobj /* merge_units */
static inline void merge_flush_func_0022CB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022CB10 */

/* merge_units: begin func_0022D1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct TargetSlot_D1F0 { int unk0; int unk4; int unk8; unsigned char unkC; unsigned char unkD; } TargetSlot_D1F0;

struct Name_D1F0 { int id; bool operator==(const Name_D1F0& o) const { return id == o.id; } };
struct Msg_D1F0 {
    char p0[0x30];
    unsigned char hit;
    char p31[0xB4 - 0x31];
    int* pB4;
    char pB8[0xC0 - 0xB8];
    int reqId;
};
struct ReqElem_D1F0 { TargetSlot_D1F0* elem; int id; int p8; int pC; };
struct Node_D1F0 { Node_D1F0* prev; Node_D1F0* next; ReqElem_D1F0 v; };
struct List_D1F0 { int size; Node_D1F0* sentPrev; Node_D1F0* first; };
struct It_D1F0 { Node_D1F0* p; };
struct EqualTo_D1F0 { };

struct Binder_D1F0 {
    EqualTo_D1F0 op;
    const ReqElem_D1F0* value;
    Binder_D1F0(const EqualTo_D1F0& x, const ReqElem_D1F0& y) : op(x), value(&y) {}
};
static inline Binder_D1F0 Bind2nd_D1F0(const EqualTo_D1F0& op, const ReqElem_D1F0& x) { return Binder_D1F0(op, x); }
static inline void SetMin_D1F0(int& a, const int& b) { if (b < a) a = b; }
struct TM_D1F0 { char p0[0x110]; List_D1F0 pending; };

extern "C" {
Name_D1F0* cMessage_Name(Msg_D1F0* m);
#if 0 /* merge_units */
extern Name_D1F0 g_LosResultMsgClass;
#endif /* merge_units */
extern char g_LosResultMsgClass []; /* merge_units */
#define g_LosResultMsgClass (*(Name_D1F0*)&g_LosResultMsgClass) /* merge_units */

#if 0 /* merge_units */
Node_D1F0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" Node_D1F0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 mu_func_0022D1F0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */

#if 0 /* merge_units */
Node_D1F0* std_list_deleter_LosReqElem_tail(List_D1F0* self);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" Node_D1F0* std_list_deleter_LosReqElem_tail(List_D1F0* self); } /* merge_units */
#define std_list_deleter_LosReqElem_tail mu_func_0022D1F0::std_list_deleter_LosReqElem_tail /* merge_units */

#if 0 /* merge_units */
It_D1F0* std_list_deleter_LosReqElem_generic_iterator_ctor(It_D1F0* self, Node_D1F0* value);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" It_D1F0* std_list_deleter_LosReqElem_generic_iterator_ctor(It_D1F0* self, Node_D1F0* value); } /* merge_units */
#define std_list_deleter_LosReqElem_generic_iterator_ctor mu_func_0022D1F0::std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_imp_LosReqElem_remove_if(List_D1F0* self, Binder_D1F0 pred);
#endif /* merge_units */
struct List22D650; /* merge_units */
struct NamePred22D650; /* merge_units */
namespace mu_func_0022D1F0 { extern "C" void std_list_imp_LosReqElem_remove_if(List_D1F0* self, Binder_D1F0 pred); } /* merge_units */
#define std_list_imp_LosReqElem_remove_if mu_func_0022D1F0::std_list_imp_LosReqElem_remove_if /* merge_units */

}

static inline Node_D1F0* End_D1F0(List_D1F0* l) { It_D1F0 e; std_list_deleter_LosReqElem_generic_iterator_ctor(&e, std_list_deleter_LosReqElem_tail(l)); return e.p; }
extern "C" unsigned char cTargetManager_HandleMessage(TM_D1F0* self, Msg_D1F0* m) {
    if (*cMessage_Name(m) == g_LosResultMsgClass) {
        Msg_D1F0* msg = m;
        int id = msg->reqId;
        Node_D1F0* n;
        for (n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(&self->pending.sentPrev)->next; n != End_D1F0(&self->pending); n = n->next) {
            if (id == n->v.id) {
                int frame = g_FrameCounter;
                n->v.elem->unk0 = frame + 40;
                n->v.elem->unkC = msg->hit == 0;
                n->v.elem->unkD = 0;
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    s->unk8 = s->unkC ? 0 : *msg->pB4;
                }
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    if (s->unkC) {
                        s->unk4 = s->unk0;
                    } else {
                        SetMin_D1F0(n->v.elem->unk4, frame);
                    }
                }
                EqualTo_D1F0 eq;
                std_list_imp_LosReqElem_remove_if(&self->pending, Bind2nd_D1F0(eq, n->v));
                break;
            }
        }
    } else {
        return 0;
    }
    return 1;
}
#undef g_LosResultMsgClass /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */
#undef std_list_deleter_LosReqElem_tail /* merge_units */
#undef std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */
#undef std_list_imp_LosReqElem_remove_if /* merge_units */
static inline void merge_flush_func_0022D1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D1F0 */

/* merge_units: begin func_0022D380 */
#pragma push /* merge_units */
typedef struct S22D380 { char pad[0x98]; int a[30]; } S22D380;
int cTargetManager_FindGobj(S22D380* s, int v) {
    int i;
    for (i = 0; i < 30; i++) {
        if (s->a[i] == v) return i;
    }
    return -1;
}
static inline void merge_flush_func_0022D380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D380 */

/* merge_units: begin func_0022D3C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "targetManager_types.h"

struct LIt_D3C0 { void* p; LIt_D3C0() {} LIt_D3C0(void* q) : p(q) {} };
struct LList_D3C0 { int alloc; void* prev; void* next; };

extern "C" {
LIt_D3C0 std_list_deleter_LosReqElem_erase(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
LIt_D3C0 std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
}

struct TM_D3C0 {
    char p0[0x20];
    struct LosElem* rows[30];
    void* sparseGobjs[30];
    LList_D3C0 pending;
    LList_D3C0 gobjs;
};

/* memset(p, 0, n) expansion (16-byte sq loop or byte loop) as an inline asm macro */
static inline void MemClear_D3C0(void* d0, int n0) { int n = n0; void* dst = d0;
    __asm__ volatile(
        ".set noreorder\n"
        "blez %1, mc_done\n"
        "nop\n"
        "andi $a0, %0, 0xF\n"
        "andi $v1, %1, 0xF\n"
        "or $a0, $a0, $v1\n"
        "nop\n"
        "bgtz $a0, mc_bytes\n"
        "srl $v1, %1, 4\n"
        "nop\n"
        "blez $v1, mc_bytes\n"
        "nop\n"
        "nop\n"
        "mc_quads:\n"
        "addi $v1, $v1, -1\n"
        "sq $zero, 0(%0)\n"
        "bgtz $v1, mc_quads\n"
        "addiu %0, %0, 0x10\n"
        "b mc_done\n"
        "nop\n"
        "mc_bytes:\n"
        "addi %1, %1, -1\n"
        "sb $zero, 0(%0)\n"
        "bgtz %1, mc_bytes\n"
        "addiu %0, %0, 1\n"
        "mc_done:\n"
        ".set reorder\n"
        : "+r"(dst), "+r"(n) : : "a0", "v1", "memory");
}
static inline LIt_D3C0 Begin_D3C0(LList_D3C0* l) { return LIt_D3C0(l->next); }
static inline LIt_D3C0 End_D3C0(LList_D3C0* l) { return LIt_D3C0(&l->prev); }

struct LosElem { int expirationFrame; int lastLosFrame; void* blockingGobj; unsigned char hasLos; unsigned char pending;
  void Init() { lastLosFrame = 0; expirationFrame = 0; hasLos = 0; pending = 0; }
};

extern "C" void cTargetManager_Reset(TM_D3C0* self) {
    int i;
    int j;
    MemClear_D3C0(self->sparseGobjs, 0x78);
    std_list_deleter_LosReqElem_erase(&self->pending, Begin_D3C0(&self->pending), End_D3C0(&self->pending));
    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&self->gobjs, Begin_D3C0(&self->gobjs), End_D3C0(&self->gobjs));
    for (i = 0; i < 29; i++) {
        for (j = 0; j < 29 - i; j++) {
            self->rows[i][j].Init();
        }
    }
}
static inline void merge_flush_func_0022D3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D3C0 */

/* merge_units: begin func_0022D4F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct M22D4F0 { void* vt; char p4[0x1C]; void* arr[29]; char p94[0x7C]; char a110[0xC]; char a11C[4]; } M22D4F0;
extern "C" {
void cSystem_ctor(M22D4F0*, void*);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* __construct_new_array(void* p, void* ctor, int dtor, int size, int n);
void std_list_deleter_cSafePtr_cGOBJ_ctor(void*);
#if 0 /* merge_units */
void cTargetManager_Reset(M22D4F0*);
#endif /* merge_units */
namespace mu_func_0022D4F0 { extern "C" void cTargetManager_Reset(M22D4F0*); } /* merge_units */
#define cTargetManager_Reset mu_func_0022D4F0::cTargetManager_Reset /* merge_units */

void std_list_deleter_LosReqElem_ctor(void*);
extern char D_004DB850[];
extern char D_004F77A8[];
TargetSlot* cTargetManager_LosElem_ctor(TargetSlot* self);
}
#pragma push

#pragma opt_strength_reduction off

extern "C" M22D4F0* cTargetManager_ctor(M22D4F0* m) {
    int i;
    int n;
    int off;
    void* p;
    cSystem_ctor(m, D_004F77A8);
    m->vt = D_004DB850;
    std_list_deleter_LosReqElem_ctor(m->a110);
    std_list_deleter_cSafePtr_cGOBJ_ctor(m->a11C);
    for (i = 0, off = 0; i < 29; i++, off += 4) {
        n = 29 - i;
        { AllocGuard g; p = cMemMan_Allocate(0, (n << 4) + 0x10, "targetManager.cc", 0x2B); }
        *(void**)((char*)m + off + 0x20) = __construct_new_array(p, (void*)cTargetManager_LosElem_ctor, 0, 0x10, n);
    }
    cTargetManager_Reset(m);
    return m;
}
#pragma pop
#undef cTargetManager_Reset /* merge_units */
static inline void merge_flush_func_0022D4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D4F0 */

/* merge_units: begin func_0022D630 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

/* Constructor: clears the slot. */
TargetSlot* cTargetManager_LosElem_ctor(TargetSlot* self) {
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkD = 0;
    return self;
}
static inline void merge_flush_func_0022D630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D630 */

/* merge_units: begin func_0022D650 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Node22D650 {
    Node22D650* prev;
    Node22D650* next;
    char name[16];
};

struct List22D650 {
    int size;
    Node22D650* sentinelPrev;
    Node22D650* first;
};

extern "C" {
int Libc_Memcmp(const char* a, const char* b, int n);
#if 0 /* merge_units */
void std_list_deleter_LosReqElem_erase(Node22D650** result, List22D650* list, Node22D650** first, Node22D650** last);
#endif /* merge_units */
namespace mu_func_0022D650 { extern "C" void std_list_deleter_LosReqElem_erase(Node22D650** result, List22D650* list, Node22D650** first, Node22D650** last); } /* merge_units */
#define std_list_deleter_LosReqElem_erase mu_func_0022D650::std_list_deleter_LosReqElem_erase /* merge_units */

}

struct NamePred22D650 {
    int pad;
    const char* name;
};

static inline bool NameEq22D650(Node22D650* n, const char* name) {
    bool r = !Libc_Memcmp(n->name, name, 16);
    return r;
}

#pragma push
#pragma opt_common_subs off
extern "C" void std_list_imp_LosReqElem_remove_if(List22D650* self, NamePred22D650 pred) {
    Node22D650* end = (Node22D650*)&self->sentinelPrev;
    Node22D650* i = self->first;
    const char* name = pred.name;
    while (i != end) {
        if (NameEq22D650(i, name)) {
            Node22D650* j = i->next;
            while (j != end) {
                if (!NameEq22D650(j, name)) {
                    break;
                }
                j = j->next;
            }
            {
                Node22D650* result;
                Node22D650* first;
                Node22D650* last;
                last = j;
                first = i;
                std_list_deleter_LosReqElem_erase(&result, self, &first, &last);
                i = result;
                if (result == end) {
                    break;
                }
            }
        }
        i = i->next;
    }
}
#pragma pop
#undef std_list_deleter_LosReqElem_erase /* merge_units */
static inline void merge_flush_func_0022D650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D650 */

/* merge_units: begin func_0022D740 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Handle22D740 {
    void* obj;
    int id;
};

struct Node22D740 {
    Node22D740* prev;
    Node22D740* next;
    Handle22D740 value;
};

struct List22D740 {
    int size;
    Node22D740* sentinelPrev;
    Node22D740* first;
};

struct Pred22D740 {
    int pad;
    Handle22D740* target;
};

extern "C" {
bool std_equal_to_cSafePtr_cGOBJ_opCall(Pred22D740* self, Handle22D740* x, Handle22D740* y);
#if 0 /* merge_units */
void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(Node22D740** result, List22D740* list, Node22D740** first, Node22D740** last);
#endif /* merge_units */
namespace mu_func_0022D740 { extern "C" void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(Node22D740** result, List22D740* list, Node22D740** first, Node22D740** last); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter mu_func_0022D740::std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */

}

#pragma push
#pragma opt_common_subs off
extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(List22D740* self, Pred22D740 pred) {
    Node22D740* end = (Node22D740*)&self->sentinelPrev;
    Node22D740* i = self->first;
    Handle22D740** tp;
    if (i != end) {
    tp = &pred.target;
    do {
        if (std_equal_to_cSafePtr_cGOBJ_opCall(&pred, &i->value, *tp)) {
            Node22D740* j = i->next;
            while (j != end) {
                if (!std_equal_to_cSafePtr_cGOBJ_opCall(&pred, &j->value, *tp)) {
                    break;
                }
                j = j->next;
            }
            {
                Node22D740* result;
                Node22D740* first;
                Node22D740* last;
                last = j;
                first = i;
                std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&result, self, &first, &last);
                i = result;
                if (result == end) {
                    break;
                }
            }
        }
        i = i->next;
    } while (i != end);
    }
}
#pragma pop
#undef std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_0022D740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D740 */

/* merge_units: begin func_0022D820 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O0022D820 { char p[0xC]; int id; };
struct H0022D820 { O0022D820* p; int id; };
static inline O0022D820* Get0022D820(H0022D820* h) {
    bool isNull;
bool ok;
O0022D820* t;
    t = h->p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != h->id) ok = false;
    return ok ? t : 0;
}
namespace mu_func_0022D820 {
extern "C" bool std_equal_to_cSafePtr_cGOBJ_opCall(void* self, H0022D820* x, H0022D820* y)
{
    O0022D820* b = Get0022D820(y); return Get0022D820(x) == b;
}
}
static inline void merge_flush_func_0022D820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D820 */
