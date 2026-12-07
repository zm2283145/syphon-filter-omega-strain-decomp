/*
 * SFOGame/Source/grenade: 6 files, 00259490-002596A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00259490 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void cAreaEffect_Render(void) {
}
static inline void merge_flush_func_00259490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00259490 */

/* merge_units: begin func_002594A0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { V4* d = this; const V4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
struct Iter_002594A0 {
    int *p;
    bool operator==(const Iter_002594A0 &o) const { int *q = o.p; return p == q; }
    Iter_002594A0() {}
    Iter_002594A0(const Iter_002594A0 &o) : p(o.p) {}
    Iter_002594A0 &operator=(const Iter_002594A0 &o) { p = o.p; return *this; }
    bool operator!=(const Iter_002594A0 &o) const { return !(*this == o); }
    Iter_002594A0 &operator++() { ++p; return *this; }
};
struct SmokeDef { char pad0[0xBC]; unsigned char bBC; char padBD[0xC8 - 0xBD]; float fC8; };
struct Smoke {
    char pad0[0x60];
    float f60;
    char pad64[0xC];
    V4 pos;
    SmokeDef *def;
    char pad84[0xD5 - 0x84];
    unsigned char bD5;
    unsigned char bD6;
};
extern "C" {
extern char D_004F8040[];
extern float D_0048AFE8;
extern float D_0048AFE0;
#if 0 /* merge_units */
int *AreaEffectPtrVec_Begin(void *);
#endif /* merge_units */
int* AreaEffectPtrVec_Begin(PtrVec* v); /* merge_units */
namespace mu_func_002594A0 { extern "C" int *AreaEffectPtrVec_Begin(void *); } /* merge_units */
#define AreaEffectPtrVec_Begin mu_func_002594A0::AreaEffectPtrVec_Begin /* merge_units */

#if 0 /* merge_units */
int *AreaEffectPtrVec_End(void *);
#endif /* merge_units */
int* AreaEffectPtrVec_End(PtrVec* v); /* merge_units */
namespace mu_func_002594A0 { extern "C" int *AreaEffectPtrVec_End(void *); } /* merge_units */
#define AreaEffectPtrVec_End mu_func_002594A0::AreaEffectPtrVec_End /* merge_units */

#if 0 /* merge_units */
Iter_002594A0 std_list_cAreaEffectPtr_generic_iterator_ctor(void *, int *const &);
#endif /* merge_units */
void std_list_cAreaEffectPtr_generic_iterator_ctor(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_002594A0 { extern "C" Iter_002594A0 std_list_cAreaEffectPtr_generic_iterator_ctor(void *, int *const &); } /* merge_units */
#define std_list_cAreaEffectPtr_generic_iterator_ctor mu_func_002594A0::std_list_cAreaEffectPtr_generic_iterator_ctor /* merge_units */

int ClipSegmentToZRange(V4 *, V4 *, float, float);
int SegmentIntersectsSphere(V4 *, V4 *, V4 *, float);
}
static inline Iter_002594A0 Begin() { return std_list_cAreaEffectPtr_generic_iterator_ctor(D_004F8040, AreaEffectPtrVec_Begin(D_004F8040)); }
static inline Iter_002594A0 End() { return std_list_cAreaEffectPtr_generic_iterator_ctor(D_004F8040, AreaEffectPtrVec_End(D_004F8040)); }
#pragma opt_rotateloops off
extern "C" Smoke *cAreaEffect_LOS_Obscured(V4 *a, V4 *b)
{
    Iter_002594A0 it, end;
    it = Begin();
    end = End();
    for (; it != end; ++it) {
        Smoke *s = (Smoke *)*it.p;
        if (s->bD6) {
            V4 p0 = *a;
            V4 q0 = *b;
            float ratio = 1.0f;
            unsigned char hit = 0;
            float k;
            if (!s->bD5 && s->f60 < D_0048AFE8 && s->def->bBC != 4)
                ratio = s->f60 / D_0048AFE8;
            k = s->def->fC8 * ratio;
            float h = D_0048AFE0 * (1.0f + ratio) / 2.0f;
            if (ClipSegmentToZRange(&p0, &q0, s->pos.z, s->pos.z + h)) {
                V4 c = s->pos;
                c.z += D_0048AFE0 / 2.0f;
                hit = SegmentIntersectsSphere(&p0, &q0, &c, k);
            }
            if (hit) return (Smoke *)*it.p;
        }
    }
    return 0;
}
#undef AreaEffectPtrVec_Begin /* merge_units */
#undef AreaEffectPtrVec_End /* merge_units */
#undef std_list_cAreaEffectPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_002594A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002594A0 */

/* merge_units: begin AreaEffectPtrVec_End */
#pragma push /* merge_units */
#include "loose01_types.h"

int* AreaEffectPtrVec_End(PtrVec* v) {
    return v->data + v->count;
}

void std_list_cAreaEffectPtr_generic_iterator_ctor(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* AreaEffectPtrVec_Begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_AreaEffectPtrVec_End(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AreaEffectPtrVec_End */

/* merge_units: begin func_002596E0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { QC(this, &o); }
} __attribute__((aligned(16)));
static inline V Sub(const V& a0, const V& b0) {
    V r; V* p = &r; const V* a = &a0; const V* b = &b0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return r;
}
struct Query {
    struct WV { float x, y, z, w; } __attribute__((aligned(16))) v[3];
    char pad30[0x10];
    unsigned char b40;
    unsigned char b41;
    unsigned char b42;
    char pad43[0x1D];
    int w60;
    int w64;
    int pad68[2];
    Query() { Query* s = this; WV* p = s->v; do { ++p; } while (p != s->v + 3); s->b40 = 0; s->b42 = 0; s->w60 = 0; s->w64 = 0; }
};
struct Hit { int w[4]; };
struct Actor { char pad[0x346B]; unsigned char b346B; };
struct Eff { char pad[0x70]; V m70; char pad80[0x10]; V m90[4]; };
extern "C" {
extern char g_Game[];
extern char g_LosCheckService[];
extern signed char g_HeadNodeCode;
void* cSystemContainer_GetSystem(void* a, void* b);
int cSKM_GOBJ_GetSkeleton_void(Actor* a);
void cSkeleton_GetBoneToWorldTranslation(V* out, int n, int node);
int cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(void* mgr, Hit* a, Query* b, V* c, const V& d, void* e1, void* e2, int g, unsigned char h, unsigned char i, int j, unsigned char k);
}
extern "C" bool cAreaEffect_GasCheck(Eff* self, Actor* actor)
{
    if (!actor->b346B) {
        Hit hit;
        Query q;
        void* mgr = cSystemContainer_GetSystem(g_Game, g_LosCheckService);
        for (int i = 0; i < 5; i++) {
            V from;
            V pos;
            QC(&from, i ? &self->m90[i - 1] : &self->m70);
            cSkeleton_GetBoneToWorldTranslation(&pos, cSKM_GOBJ_GetSkeleton_void(actor), g_HeadNodeCode);
            from.z = pos.z;
            { void* xx = &pos; /* dead on purpose: retail keeps this addiu */ }
            V d(Sub(pos, from));
            if (!(unsigned char)cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(mgr, &hit, &q, &from, d, 0, 0, 0, 0x58, 0, 0, 0))
                { bool r = true; return r; }
        }
    }
    return false;
}
static inline void merge_flush_func_002596E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002596E0 */

/* merge_units: begin func_00259880 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#include "vslot_pad.h"

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
struct V_00259880 { float x, y, z, w; V_00259880() {} V_00259880(const V_00259880& o) { V_00259880* d = this; Q16(d, &o); } } __attribute__((aligned(16)));
struct M { V_00259880 r[4]; } __attribute__((aligned(16)));

static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }

struct Sub58 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char Big(); };
struct Actor_00259880;
struct Hdl { Actor_00259880* obj; int serial;
    int IsValid();
    Actor_00259880* Get() { return IsValid() ? obj : 0; } };
struct Actor_00259880 {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(c2) VPAD1(c3) virtual V_00259880 GetPos(); VPAD2(d) VPAD1(d2) virtual M GetMtx(); VPAD2(e)
    virtual void Damage(Actor_00259880* src, int a, int kind, int b, int c, int d, float amt); VPAD1(f) virtual unsigned char Cls();
    char pad4[8];
    int serial;             /* 0x0C */
    char pad10[4];
    unsigned char b14;      /* 0x14 */
    char pad15[0x2F];
    int m44;                /* 0x44 */
    char pad48[4];
    int m4C;                /* 0x4C */
    char pad50[8];
    Sub58* s58;             /* 0x58 */
    char pad5C[0x320E];
    unsigned char b326A;    /* 0x326A */
    char pad326B[0x13A];
    unsigned char b33A5;    /* 0x33A5 */
    char pad33A6[0x12];
    unsigned char b33B8;    /* 0x33B8 */
    char pad33B9[0xB7];
    unsigned char b3470;    /* 0x3470 */
};
inline int Hdl::IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }

struct WNode { WNode* prev; WNode* next; Hdl h; };
struct It { WNode* n; It() {} It(const It& o) : n(o.n) {} Hdl& operator*() { return n->h; } void Next() { n = n->next; } };
struct WList { WNode* prev; WNode* next;
    It begin() { It i; i.n = next; return i; }
    It end() { It i; i.n = (WNode*)this; return i; } };

struct Def { char pad[0xBC]; unsigned char kind; char padBD[0xB]; float radius; char padCC[4]; float life; };
struct Eff_00259880 {
    char pad[0x60];
    float t;                /* 0x60 */
    char pad64[0xC];
    V_00259880 pos;                  /* 0x70 */
    Def* def;               /* 0x80 */
    Hdl owner;              /* 0x84 */
    char pad8C[0x48];
    unsigned char doneD4;   /* 0xD4 */
    unsigned char bD5;      /* 0xD5 */
};

extern "C" {
struct WList;
WList* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(WList*);
extern float D_0048AFE8, D_0048AFE0, D_0048B000, D_0048B008, BlindDuration, BlindNVFactor;
extern struct G78DC { int a; WList list; WList* L() { return details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&list); } } D_004F78DC;
extern int g_HumanActorClassKey[];
extern char g_ActorActionMsgClass[], D_004E0840[], g_Game[];
int cHuman_IsInvulnerable(Actor_00259880*);
void Actor_Ignite(Actor_00259880*, unsigned char, Actor_00259880*, unsigned char, int, float);
void cHuman_SetDeaf(Actor_00259880*, int, float);
void cHuman_SetBlinded(Actor_00259880*, int, float);
void cMatrix_InvertRot(M*);
int cMatrix_IsZeroTranslation(M*);
V_00259880* cMatrix_GetTranslation(M*);
V_00259880* cVector_ctor_cVectorR(V_00259880*, const V_00259880*);
void cVector_NegateXYZ(V_00259880*);
void cVector_Rotate_cMatrixR(V_00259880*, M*);
void cMatrix_SetTranslation(M*, V_00259880*);
float Libc_Atanf(float);
#if 0 /* merge_units */
bool cAreaEffect_GasCheck(Eff_00259880*, Actor_00259880*);
#endif /* merge_units */
namespace mu_func_00259880 { extern "C" bool cAreaEffect_GasCheck(Eff_00259880*, Actor_00259880*); } /* merge_units */
#define cAreaEffect_GasCheck mu_func_00259880::cAreaEffect_GasCheck /* merge_units */


void* cGameSystem_GetAgentData(void*, int);
void cAgentData_AddScore(void*, int, int);
void cMessage_ctor_cMessageNameR(void*, void*);
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
void nGobjManager_RemoveGOBJ(Eff_00259880*);
#endif /* merge_units */
int nGobjManager_RemoveGOBJ(void*); /* merge_units */
namespace mu_func_00259880 { extern "C" void nGobjManager_RemoveGOBJ(Eff_00259880*); } /* merge_units */
#define nGobjManager_RemoveGOBJ mu_func_00259880::nGobjManager_RemoveGOBJ /* merge_units */


#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(Eff_00259880*, float);
#endif /* merge_units */
int cSystem_ActualScheduleDelete(void*, float); /* merge_units */
namespace mu_func_00259880 { extern "C" void cSystem_ActualScheduleDelete(Eff_00259880*, float); } /* merge_units */
#define cSystem_ActualScheduleDelete mu_func_00259880::cSystem_ActualScheduleDelete /* merge_units */


extern "C" void cAreaEffect_NextFrame(Eff_00259880* self, float dt);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[7]; int id; unsigned char sub; char pad29[7];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct Msg6 : MsgB {
    Msg6() : MsgB(g_ActorActionMsgClass) { vtable = D_004E0840; id = 6; sub = 0; }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg6() { vtable = D_004E0840; }
};

static inline V_00259880 Sub_00259880(const V_00259880& a0, const V_00259880& b0) {
    V_00259880 r; V_00259880* p = &r; const V_00259880* a = &a0; const V_00259880* b = &b0;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(p), "r"(a), "r"(b) : "memory");
    return r;
}
static inline void Xform(V_00259880* v, M* m) {
    V_00259880* d = v; M* mm = m; V_00259880* p = v;
    __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(mm), "r"(p) : "memory");
}
static inline void FixTrans(M* m) {
    if (!cMatrix_IsZeroTranslation(m)) {
        V_00259880 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
static inline void Xf0(V_00259880* v, M* m) { Xform(v, m); }
static inline void Dmg(Actor_00259880* a, Actor_00259880* o, int t, int k, float amt) { a->Damage(o, t, k, 0, 0, 0, amt); }
static inline float Fabs(float x) { float r = 0.0f; __asm__ volatile("abs.s %0, %1" : "+f"(r) : "f"(x)); return r; }
static inline unsigned char IsPlayer(Actor_00259880* a) { unsigned char r = 0; if (a->s58 && a->s58->Big()) r = 1; return r; }
static inline int Cur() { int* p = g_HumanActorClassKey; return *p; }
struct ActorI { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(c2) VPAD1(c3) virtual V_00259880 GetPos(); VPAD2(d) VPAD1(d2) virtual M GetMtx(); VPAD2(e)
    virtual void Damage(Actor_00259880* src, int a, int kind, int b, int c, int d, float amt); VPAD1(f) virtual int Cls(); };

static inline bool IsDown(unsigned char c) { return c == 3 || c == 2; }

extern "C" void cAreaEffect_NextFrame(Eff_00259880* self, float dt)
{
    float k = 1.0f;
    if (!self->bD5 && self->t < D_0048AFE8 && self->def->kind != 4)
        k = self->t / D_0048AFE8;
    float r = self->def->radius * k;
    float hz = D_0048AFE0 * (1.0f + k) / 2.0f;
    float r2 = r * r;
    G78DC* g = &D_004F78DC;
    It it = g->L()->begin();
    It e = g->L()->end();
    Actor_00259880* owner = self->owner.Get();
    for (; it.n != e.n; it.Next()) {
        Actor_00259880* a = (*it).Get();
        if (!a) continue;
        if (a->Cls() == 3 && self->def->kind != 4) continue;
        {
            unsigned char sel = 1;
            unsigned char pl = IsPlayer(a);
            if (!pl && !IsNullNV(owner)) sel = 0;
            if (!(sel ? a->b14 : owner->b14)) continue;
        }
        if (a->m4C != Cur()) continue;
        V_00259880 p = a->GetPos();
        V_00259880 dd(Sub_00259880(p, self->pos));
        float dy = dd.y; float y2 = dy * dy; float x2 = dd.x * dd.x; float dsq = x2 + y2;
        if (!(dsq < r2)) continue;
        if (!(Fabs(dd.z) < hz)) continue;
        switch (self->def->kind) {
        case 4:
            if (a->b33B8) break;
            if (cHuman_IsInvulnerable(a)) break;
            if (a->b326A) break;
            Actor_Ignite(a, 1, owner, 1, 0, -1.0f);
            break;
        case 3: {
            float f = (r2 - dsq) / r2;
            cHuman_SetDeaf(a, 0, D_0048B000 * f);
            M m = a->GetMtx();
            cMatrix_InvertRot(&m);
            FixTrans(&m);
            V_00259880 lp(self->pos);
            Xf0(&lp, &m);
            if (lp.y <= 0.0f) break;
            float yaw = Libc_Atanf(lp.x / lp.y);
            float pitch = Libc_Atanf(lp.z / lp.y);
            if (Fabs(yaw) < D_0048B008 && Fabs(pitch) < D_0048B008) {
                float b = BlindDuration * f;
                if (a->b3470 == 1) b *= BlindNVFactor;
                { float q = b / 200.0f; int lv = 100 - a->m44; b -= q * lv; }
                cHuman_SetBlinded(a, 0, b);
            }
            break;
        }
        case 7:
            if (cHuman_IsInvulnerable(a)) break;
            if (a->b33A5) break;
            if (!cAreaEffect_GasCheck(self, a)) break;
            if (owner && IsPlayer(owner) && owner->b14 && !IsPlayer(a))
                cAgentData_AddScore(cGameSystem_GetAgentData(g_Game, -1), 6, 1);
            a->Damage(owner, 1, 7, 0, 0, 0, 0.0f);
            break;
        case 5:
            if (cHuman_IsInvulnerable(a)) break;
            if (IsDown(((ActorI*)a)->Cls())) break;
            if (!cAreaEffect_GasCheck(self, a)) break;
            if (owner && IsPlayer(owner) && owner->b14 && !IsPlayer(a))
                cAgentData_AddScore(cGameSystem_GetAgentData(g_Game, -1), 4, 1);
            { float one = 1.0f; Dmg(a, owner, 2, (signed char)self->def->kind, one); }
            break;
        case 6:
            if (cAreaEffect_GasCheck(self, a)) {
                Msg6 msg;
                QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
            }
            break;
        }
    }
    if (self->def->kind == 3) self->t = self->def->life;
    self->t += dt;
    if (!(self->t <= self->def->life) && !self->doneD4) {
        self->doneD4 = 1;
        nGobjManager_RemoveGOBJ(self);
        cSystem_ActualScheduleDelete(self, 0.1f);
    }
}
#undef cAreaEffect_GasCheck /* merge_units */
#undef nGobjManager_RemoveGOBJ /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
static inline void merge_flush_func_00259880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00259880 */

/* merge_units: begin func_0025A120 */
#pragma push /* merge_units */
typedef struct O_A120 { char pad[0xD4]; unsigned char done; } O_A120;
O_A120 **AreaEffectPtrVec_opIndex(void *, int);
#if 0 /* merge_units */
int cSystem_ActualScheduleDelete(O_A120 *, float);
#endif /* merge_units */


#if 0 /* merge_units */
int nGobjManager_RemoveGOBJ(O_A120 *);
#endif /* merge_units */


#if 0 /* merge_units */
extern char D_004F8040;
#endif /* merge_units */
extern char D_004F8040 []; /* merge_units */
#define D_004F8040 (*(char*)&D_004F8040) /* merge_units */

extern int D_004F8044;
void AreaEffect_FinishAll(void) { extern int cSystem_ActualScheduleDelete(O_A120 *, float); extern int nGobjManager_RemoveGOBJ(O_A120 *); /* merge_units */
    int i;
    for (i = 0; i < D_004F8044; i++) {
        O_A120* o = *AreaEffectPtrVec_opIndex(&D_004F8040, i);
        if (!o->done) {
            o->done = 1;
            nGobjManager_RemoveGOBJ(o);
            cSystem_ActualScheduleDelete(o, 0.1f);
        }
    }
}
#undef D_004F8040 /* merge_units */
static inline void merge_flush_func_0025A120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025A120 */
