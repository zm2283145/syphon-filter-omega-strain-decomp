/*
 * SFOGame/Source/targetManager: 8 files, 0022C180-0022C440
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

extern GameUI* g_Hud;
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
#if 0 /* merge_units */
int cHudTargetManager_Add(void* mgr, int* key, int f);
#endif /* merge_units */
#define cHudTargetManager_Add(a0, a1, a2) (cHudTargetManager_Add((a0), (a1), (a2))) /* merge_units */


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
#undef cHudTargetManager_Add /* merge_units */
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
int cTargetManager_FindGobj(void*, void*); /* merge_units */
#define cTargetManager_FindGobj(a0, a1) (cTargetManager_FindGobj((void *)(a0), (void *)(a1))) /* merge_units */


void std_list_imp_cSafePtr_cGOBJ_remove_if(RList* l, Pred p);
#if 0 /* merge_units */
PIt* std_list_deleter_LosReqElem_generic_iterator_ctor(PIt* it, PNode* n);
#endif /* merge_units */
Word* std_list_deleter_LosReqElem_generic_iterator_ctor(Word* self, int value); /* merge_units */
#define std_list_deleter_LosReqElem_generic_iterator_ctor(a0, a1) ((PIt *)std_list_deleter_LosReqElem_generic_iterator_ctor((Word *)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
PNode* std_list_deleter_LosReqElem_tail(PList* l);
#endif /* merge_units */
void* std_list_deleter_LosReqElem_tail(char* self); /* merge_units */
#define std_list_deleter_LosReqElem_tail(a0) ((PNode *)std_list_deleter_LosReqElem_tail((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
PNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* n);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(a0) ((PNode *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5((a0))) /* merge_units */


void std_list_imp_LosReqElem_remove_if(PList* l, NPred p);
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
#undef std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_LosReqElem_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */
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
#define cTargetManager_FindGobj(a0, a1) (cTargetManager_FindGobj((void *)(a0), (void *)(a1))) /* merge_units */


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
