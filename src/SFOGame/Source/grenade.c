/*
 * SFOGame/Source/grenade: 29 files, 00259490-0025AD80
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
#if 0 /* merge_units */
int SegmentIntersectsSphere(V4 *, V4 *, V4 *, float);
#endif /* merge_units */
struct V_0025AA20; /* merge_units */
int SegmentIntersectsSphere(V_0025AA20* a, V_0025AA20* b, V_0025AA20* c, float r); /* merge_units */
namespace mu_func_002594A0 { extern "C" int SegmentIntersectsSphere(V4 *, V4 *, V4 *, float); } /* merge_units */
#define SegmentIntersectsSphere mu_func_002594A0::SegmentIntersectsSphere /* merge_units */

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
#undef SegmentIntersectsSphere /* merge_units */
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
extern char gGameSystem[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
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
        void* mgr = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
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
extern int cHuman_mSubclassId[];
extern char nMSGLIB_cCharActionMsg_mName[], nMSGLIB_cCharActionMsg_vtable[], gGameSystem[];
int cHuman_IsInvulnerable(Actor_00259880*);
void Actor_Ignite(Actor_00259880*, unsigned char, Actor_00259880*, unsigned char, int, float);
void cHuman_SetDeaf(Actor_00259880*, int, float);
void cHuman_SetBlinded(Actor_00259880*, int, float);
void cMatrix_InvertRot(M*);
int cMatrix_IsZeroTranslation(M*);
V_00259880* cMatrix_GetTranslation(M*);
#if 0 /* merge_units */
V_00259880* cVector_ctor_cVectorR(V_00259880*, const V_00259880*);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_00259880 { extern "C" V_00259880* cVector_ctor_cVectorR(V_00259880*, const V_00259880*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00259880::cVector_ctor_cVectorR /* merge_units */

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
    Msg6() : MsgB(nMSGLIB_cCharActionMsg_mName) { vtable = nMSGLIB_cCharActionMsg_vtable; id = 6; sub = 0; }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg6() { vtable = nMSGLIB_cCharActionMsg_vtable; }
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
static inline int Cur() { int* p = cHuman_mSubclassId; return *p; }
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
                cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 6, 1);
            a->Damage(owner, 1, 7, 0, 0, 0, 0.0f);
            break;
        case 5:
            if (cHuman_IsInvulnerable(a)) break;
            if (IsDown(((ActorI*)a)->Cls())) break;
            if (!cAreaEffect_GasCheck(self, a)) break;
            if (owner && IsPlayer(owner) && owner->b14 && !IsPlayer(a))
                cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 4, 1);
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
#undef cVector_ctor_cVectorR /* merge_units */
#undef cAreaEffect_GasCheck /* merge_units */
#undef nGobjManager_RemoveGOBJ /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
static inline void merge_flush_func_00259880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00259880 */

/* merge_units: begin func_0025A120 */
#pragma push /* merge_units */
typedef struct O_A120 { char pad[0xD4]; unsigned char done; } O_A120;
#if 0 /* merge_units */
O_A120 **AreaEffectPtrVec_opIndex(void *, int);
#endif /* merge_units */
int * AreaEffectPtrVec_opIndex(); /* merge_units */
#define AreaEffectPtrVec_opIndex(...) ((O_A120 * *)AreaEffectPtrVec_opIndex(__VA_ARGS__)) /* merge_units */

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
#undef AreaEffectPtrVec_opIndex /* merge_units */
#undef D_004F8040 /* merge_units */
static inline void merge_flush_func_0025A120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025A120 */

/* merge_units: begin AreaEffectPtrVec_opIndex */
#pragma push /* merge_units */
#include "region.h"

int* AreaEffectPtrVec_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_AreaEffectPtrVec_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AreaEffectPtrVec_opIndex */

/* merge_units: begin func_0025A1D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);
struct Vec25A { int cap; int count; int* data; };
struct VObj25A;

struct VObj25A { int head; virtual ~VObj25A(); };
struct GObj25A { void* vt; char pad[0xCC]; VObj25A* fD0; };
extern "C" {
#if 0 /* merge_units */
extern Vec25A D_004F8040;
#endif /* merge_units */
#define D_004F8040 (*(Vec25A*)&D_004F8040) /* merge_units */
extern int* D_004F8048;
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
#if 0 /* merge_units */
extern "C" void cAreaEffect_NextFrame();
#endif /* merge_units */
namespace mu_func_0025A1D0 { extern "C" void cAreaEffect_NextFrame(); } /* merge_units */
#define cAreaEffect_NextFrame mu_func_0025A1D0::cAreaEffect_NextFrame /* merge_units */

extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cGOBJ_getSOBJClassId();
extern "C" void cGOBJ_ScriptHandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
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
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cAreaEffect_Render();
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
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern void * const D_004DC5B0[];
void std_vector_pod_int_resize(Vec25A* v, int n, int* fill);
void* cGOBJ_dtor(void* self, short flag);
}
#pragma opt_strength_reduction off
extern "C" GObj25A* AreaEffect_dtor(GObj25A* self, short deleteFlag) {
    if (self) {
        self->vt = ((char*)((char*)D_004DC5B0));
        {
            int i;
            int last = D_004F8044 - 1;
            int fill;
#if REGION_KOR
            for (i = 0; i <= last; i++) {
#else
            for (i = 0; last >= i; i++) {
#endif
                int* e = &D_004F8048[i];
                if (*e == (int)self) {
                    *e = D_004F8048[last];
                    last--;
                }
            }
            fill = 0;
            std_vector_pod_int_resize(&D_004F8040, last + 1, &fill);
        }
        {
            VObj25A* m = self->fD0;
            if (m) delete m;
        }
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#pragma opt_strength_reduction reset
void * const D_004DC5B0[68] = { (void*)0x0, (void*)0x0, (void*)AreaEffect_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cAreaEffect_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cAreaEffect_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
#undef D_004F8040 /* merge_units */
#undef cAreaEffect_NextFrame /* merge_units */
static inline void merge_flush_func_0025A1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025A1D0 */

/* merge_units: begin func_0025A2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct V_0025A2D0 {
    float x, y, z, w;
    V_0025A2D0() {}
    V_0025A2D0(const V_0025A2D0& o) { V_0025A2D0* d = this; Q16(d, &o); }
    V_0025A2D0& operator=(const V_0025A2D0& o) { V_0025A2D0* d = this; const V_0025A2D0* s = &o; Q16(d, s); return *this; }
} __attribute__((aligned(16)));
struct M4P { V_0025A2D0 r0, r1, r2, r3; M4P() {} } __attribute__((aligned(16)));
static inline void UM(void* p0) { void* p = p0; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline V_0025A2D0 operator-(const V_0025A2D0& a0, const V_0025A2D0& b0) {
    V_0025A2D0 r; V_0025A2D0* p = &r; const V_0025A2D0* a = &a0; const V_0025A2D0* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(p), "r"(a), "r"(b) : "memory");
    return r;
}
static inline V_0025A2D0 operator+(const V_0025A2D0& a0, const V_0025A2D0& b0) {
    V_0025A2D0 r; V_0025A2D0* p = &r; const V_0025A2D0* a = &a0; const V_0025A2D0* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(p), "r"(a), "r"(b) : "memory");
    return r;
}
static inline V_0025A2D0 operator*(const V_0025A2D0& a0, float k) {
    V_0025A2D0 r; V_0025A2D0* p = &r; const V_0025A2D0* a = &a0; __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(p), "r"(a), "f"(k) : "memory");
    return r;
}
static inline V_0025A2D0 Mul2(const V_0025A2D0& a0, float k) {
    const V_0025A2D0* a = &a0; V_0025A2D0 r; V_0025A2D0* p = &r; __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(p), "r"(a), "f"(k) : "memory");
    return r;
}

struct Def_0025A2D0 { char pad[0xBC]; unsigned char kind; char padBD[0xB]; float radius; char padCC[0x10]; int opaque; };
struct Owner { char pad[0xC]; int serial; };
struct XNode { virtual void v0(); virtual void SetMatrix(const M4P& m); };
struct RGB { float r, g, b; RGB(float r0, float g0, float b0) : r(r0), g(g0), b(b0) {} };
struct RGBA { float r, g, b, a; RGBA() {} };
struct Light { int x0; char* vt; };
struct LightV { int x0; VPAD8(a) VPAD1(b) virtual void Enable(); };
struct Face {
    struct VV { float x, y, z, w; } verts[3];
    V_0025A2D0 normal;
    unsigned char b40, b41, b42;
    char pad43[0x60 - 0x43];
    int l60, l64;
    char pad68[8];
    
} __attribute__((aligned(16)));
static inline void FaceInit(Face* f) { __asm__("" : "+r"(f)); { Face::VV* e = f->verts; Face::VV* end = f->verts + 3; do { e++; } while (e != end); } f->b40 = 0; f->b42 = 0; f->l60 = 0; f->l64 = 0; }
struct Los;
struct AE {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Activate(int on);
    VPAD8(d) VPAD4(e)
    virtual void CreateXform(const void* m, int f);
    char pad4[0x2B];
    unsigned char b2F;
    char pad30[0x50 - 0x30];
    XNode* xform;
    char pad54[0x60 - 0x54];
    float t;
    char pad64[0xC];
    V_0025A2D0 loc;
    Def_0025A2D0* entry;
    Owner* owner;
    int ownerId;
    char pad8C[4];
    V_0025A2D0 edge[4];
    Light* light;
    unsigned char deletePending;
    unsigned char instant;
    unsigned char opaque;
};

extern "C" {




extern char cPointLight_vtable[];
extern char cMatrix_sUnitMatrix[];




extern char gLightMan[];
extern float D_0048B010;
extern float D_0048B018;
extern signed char D_004F8050;
extern V_0025A2D0 D_004F8060[4];
void nGobjManager_GetNextId(int* id, int kind);
void cGOBJ_ctor(void* self, int* gid, int n, int* tag);
void nGobjManager_AddGOBJ(void* o);
#if 0 /* merge_units */
void AreaEffectPtrVec_PushBack(void* list, AE** p);
#endif /* merge_units */
int AreaEffectPtrVec_PushBack(PtrVec* v, int* value); /* merge_units */
namespace mu_func_0025A2D0 { extern "C" void AreaEffectPtrVec_PushBack(void* list, AE** p); } /* merge_units */
#define AreaEffectPtrVec_PushBack mu_func_0025A2D0::AreaEffectPtrVec_PushBack /* merge_units */


void* cLightMan_AddLight(void* mgr, int type);
RGBA* tRGBA_ctor_tRGBR_float(RGBA* out, const RGB* c, float a);
Light* cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(Light* l, int type, RGBA* c, V_0025A2D0* pos, int f);
void LightEffect_SetInner(Light* l, float r);
void LightEffect_SetOuter(Light* l, float r);
#if 0 /* merge_units */
Los* cSystemContainer_GetSystem(void* c, void* name);
#endif /* merge_units */
namespace mu_func_0025A2D0 { extern "C" Los* cSystemContainer_GetSystem(void* c, void* name); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_0025A2D0::cSystemContainer_GetSystem /* merge_units */

#if 0 /* merge_units */
bool cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(Los* los, V_0025A2D0* hit, Face* face, V_0025A2D0* from, V_0025A2D0* ray, void* g1, void* g2, int a, int b, int c, void* cb, int d);
#endif /* merge_units */
namespace mu_func_0025A2D0 { extern "C" bool cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(Los* los, V_0025A2D0* hit, Face* face, V_0025A2D0* from, V_0025A2D0* ray, void* g1, void* g2, int a, int b, int c, void* cb, int d); } /* merge_units */
#define cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest mu_func_0025A2D0::cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest /* merge_units */


AE* cAreaEffect_ctor(AE* self, Owner* thrower, V_0025A2D0* loc, Def_0025A2D0* entry, unsigned char instant);
}

struct PointLight : Light {
    PointLight(const RGB& c, AE** s, float in, float out); 
    void* operator new(unsigned int, void* p) { return p; }
};

inline PointLight::PointLight(const RGB& c, AE** s, float in, float out) { cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(this, 4, tRGBA_ctor_tRGBR_float(&RGBA(), &c, 0.0f), &(*s)->loc, 3); vt = cPointLight_vtable; LightEffect_SetInner(this, in); LightEffect_SetOuter(this, out); }
static inline Light* NewLight(AE** ps) { return new (cLightMan_AddLight(gLightMan, 4)) PointLight(RGB(1.0f, 1.0f, 1.0f), ps, D_0048B018, D_0048B010); }
static inline Light* NewLight2(AE** ps) { return NewLight(ps); }
static inline Light* NewLight3(AE** ps) { return NewLight2(ps); }
static inline Light* NewLight4(AE** ps) { return NewLight3(ps); }
AE* cAreaEffect_ctor(AE* self, Owner* thrower, V_0025A2D0* loc, Def_0025A2D0* entry, unsigned char instant)
{
    int id;
    int tag;
    tag = 0;
    nGobjManager_GetNextId(&id, 245);
    cGOBJ_ctor(self, &id, 3, &tag);
    *(char**)self = ((char*)D_004DC5B0);
    self->ownerId = -2;
    self->owner = 0;
    { V_0025A2D0* e = self->edge; V_0025A2D0* end = self->edge + 4; do { e++; } while (e != end); }
    self->b2F = 1;
    self->owner = thrower;
    {
        int none;
        self->ownerId = *(thrower ? &thrower->serial : (none = -1, &none));
    }
    self->loc = *loc;
    self->entry = entry;
    self->deletePending = 0;
    self->t = 0.0f;
    self->instant = instant;
    {
        M4P mat;
        UM(&mat);
        mat.r3 = *loc;
        self->CreateXform(cMatrix_sUnitMatrix, 0);
        self->xform->SetMatrix(mat);
        self->Activate(1);
        nGobjManager_AddGOBJ(self);
        AreaEffectPtrVec_PushBack(D_004F8040, &self);
        self->opaque = self->entry->opaque != 0;
        if (self->entry->kind == 3) {
            self->light = NewLight4(&self);
        } else {
            self->light = 0;
        }
        if (self->light) ((LightV*)self->light)->Enable();
        {
            unsigned char k = self->entry->kind;
            if (k == 5 || k == 6 || k == 7) {
                Los* los = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
                if (!D_004F8050) {
                    D_004F8060[0].x = 0.0f; D_004F8060[0].y = 1.0f; D_004F8060[0].z = 0.0f; D_004F8060[0].w = 0.0f;
                    D_004F8060[1].x = 0.0f; D_004F8060[1].y = -1.0f; D_004F8060[1].z = 0.0f; D_004F8060[1].w = 0.0f;
                    D_004F8060[2].x = 1.0f; D_004F8060[2].y = 0.0f; D_004F8060[2].z = 0.0f; D_004F8060[2].w = 0.0f;
                    D_004F8060[3].x = -1.0f; D_004F8060[3].y = 0.0f; D_004F8060[3].z = 0.0f; D_004F8060[3].w = 0.0f;
                    D_004F8050 = 1;
                }
                for (int i = 0; i < 4; i++) {
                    V_0025A2D0 hitPoint;
                    Face face;
                    FaceInit(&face);
                    V_0025A2D0 ray = D_004F8060[i] * self->entry->radius;
                    bool hit = cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(los, &hitPoint, &face, loc, &ray, 0, 0, 0, 88, 0, 0, 0);
                    if (hit) {
                        self->edge[i] = *loc + Mul2(hitPoint - *loc, 0.9f);
                    } else {
                        self->edge[i] = *loc + ray;
                    }
                }
            }
        }
    }
    return self;
}
#undef AreaEffectPtrVec_PushBack /* merge_units */
#undef cSystemContainer_GetSystem /* merge_units */
#undef cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest /* merge_units */
static inline void merge_flush_func_0025A2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025A2D0 */

/* merge_units: begin AreaEffectPtrVec_PushBack */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec*, int*, int, int*);

/* push_back */
int AreaEffectPtrVec_PushBack(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_AreaEffectPtrVec_PushBack(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AreaEffectPtrVec_PushBack */

/* merge_units: begin func_0025A880 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_A880;
static inline V4_A880 Sub_A880(V4_A880* a, V4_A880* b) {
    V4_A880 r; V4_A880* p = &r;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return *p;
}
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0025A880 { extern "C" /* merge_units */
int ClipSegmentToZRange(V4_A880* a, V4_A880* b, float lo, float hi) {
    V4_A880 d = Sub_A880(b, a);
    float t;
    float z;
    z = a->z;
    if (z > hi) {
        if (b->z > hi) return 0;
        t = (hi - z) / d.z;
        a->x += d.x * t;
        a->y += d.y * t;
        a->z = hi;
    } else if (z < lo) {
        if (b->z < lo) return 0;
        t = (lo - z) / d.z;
        a->x += d.x * t;
        a->y += d.y * t;
        a->z = lo;
    }
    z = b->z;
    if (z > hi) {
        t = (hi - z) / d.z;
        b->x += d.x * t;
        b->y += d.y * t;
        b->z = hi;
    } else if (z < lo) {
        t = (lo - z) / d.z;
        b->x += d.x * t;
        b->y += d.y * t;
        b->z = lo;
    }
    return 1;
}
} /* merge_units */
#pragma pop /* merge_units */
#define ClipSegmentToZRange mu_func_0025A880::ClipSegmentToZRange /* merge_units */
#undef ClipSegmentToZRange /* merge_units */
static inline void merge_flush_func_0025A880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025A880 */

/* merge_units: begin func_0025AA20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* SegmentIntersectsSphere: does the segment a-b pass within radius r of point c */
struct V_0025AA20;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV(V_0025AA20* rp, const V_0025AA20* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V_0025AA20 {
    float x, y, z, w;
    V_0025AA20() {}
    // 128-bit lq/sq quadword copy idiom
    V_0025AA20(const V_0025AA20& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AA20 operator-(const V_0025AA20& o) const;
    V_0025AA20 operator*(float k) const { V_0025AA20 r; ScaleV(&r, this, k); return r; }
} __attribute__((aligned(16)));
static inline void SubV(V_0025AA20* d, const V_0025AA20* a, const V_0025AA20* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
inline V_0025AA20 V_0025AA20::operator-(const V_0025AA20& o) const { V_0025AA20 r; SubV(&r, this, &o); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq(const V_0025AA20* a) { int t; float r = 0.0f; __asm__("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float Len(const V_0025AA20* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }
// VU0 macro-mode dot product (COP2), not expressible in C
static inline float Dot3(const V_0025AA20* a, const V_0025AA20* b)
{
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
extern "C" int SegmentIntersectsSphere(V_0025AA20* a, V_0025AA20* b, V_0025AA20* c, float r);
static inline float LenSq0(const V_0025AA20* a) { return LenSq(a); }
static inline float LenSqV(V_0025AA20 v) { return LenSq0(&v); }
int SegmentIntersectsSphere(V_0025AA20* a, V_0025AA20* b, V_0025AA20* c, float r)
{
    
    V_0025AA20 ac = *c - *a;
    float r2 = r * r;
    float d2 = LenSq(&ac);
    if (d2 < r2 || LenSqV(*c - *b) < r2) return 1;
    V_0025AA20 ab = *b - *a;
    float len = Len(&ab);
    V_0025AA20 dir = ab * (1.0f / len);
    float t = Dot3(&ac, &dir);
    if (t > 0.0f && t < len && d2 - t * t < r2) return 1;
    return 0;
}
static inline void merge_flush_func_0025AA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AA20 */

/* merge_units: begin func_0025AC00 */
#pragma push /* merge_units */
typedef struct ObjBC {
    char pad[0xBC];
    signed char value;
} ObjBC;

typedef struct Holder120 {
    char pad[0x120];
    ObjBC* obj;
} Holder120;

/* Returns the signed byte at obj+0xBC of the linked object, or 0. */
int cGrenade_GetDamageType(Holder120* h) {
    if (h->obj != 0) return h->obj->value;
    return 0;
}
static inline void merge_flush_func_0025AC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AC00 */

/* merge_units: begin func_0025AC20 */
#pragma push /* merge_units */
#include "grenade_types.h"


extern char emptyBox[];   /* default resource */

/* Vtable slot +0x88: resource for the projectile, or the default one. */
char* cGrenade_GetBBox(Grenade* self) {
    char* res = self->def->unk13C;

    if (res != 0) {
        return res + 992;
    }
    return emptyBox;
}
static inline void merge_flush_func_0025AC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AC20 */

/* merge_units: begin func_0025AC50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_AC5 { float x, y, z, w; V_AC5() {} } __attribute__((aligned(16)));
struct R_AC5 {
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad[0x4C];
    unsigned char x50;
};
struct Q_AC5 { char pad[0x11C]; void* x11C; char pad2[0x1C]; void* x13C; };
struct O_AC5 {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d)
    virtual V_AC5 GetPos();
    char pad[0x34];
    int x38;
    char pad3C[0x14];
    R_AC5* x50;
    char pad54[0x90];
    unsigned char xE4;
    char padE5[0x3B];
    Q_AC5* x120;
};
extern "C" {
extern V_AC5 D_00535D40;
extern unsigned char D_00535D60;
extern unsigned char D_00535D61;
void gunList_GunRender(void* a, int b, void* c, int d);
void cGrenade_Render(O_AC5* o);
}
static inline unsigned char eq4_(V_AC5* a, V_AC5* b) {
    int k, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
#pragma push
#pragma bool off
#pragma opt_common_subs off

void cGrenade_Render(O_AC5* o)
{
    if (!o->xE4) {
        void* m; R_AC5* r; V_AC5 p = o->GetPos();
        if ((eq4_(&D_00535D40, (V_AC5*)&p) != 0) ^ 1) {
            { const V_AC5* s = &p; V_AC5* d = &D_00535D40; __int128 t; asm { .set reorder; lq t, 0(s) } asm { sq t, 0(d) } }
            D_00535D60 = 1; D_00535D61 = 1;
        }
        /* empty barrier keeps the then-block (b over the else) like retail */
        { Q_AC5* q = o->x120; m = q->x11C; if (m) { asm { .set reorder } } else m = q->x13C; }
        if (m) {
            r = o->x50;
            if (r->x50) r->Update();
            gunList_GunRender(m, o->x38, (void*)((int)r + 0x10), 0);
        }
    }
}
#pragma pop
static inline void merge_flush_func_0025AC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AC50 */

/* merge_units: begin func_0025AD80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "sound_event.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct M_0025AD80;
struct V_0025AD80;
static inline void AddV(V_0025AD80* d, V_0025AD80* a, V_0025AD80* b);
static inline void AddV2(V_0025AD80* d, V_0025AD80* a, V_0025AD80* b) { AddV(d, a, b); }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void AddV(V_0025AD80* d, V_0025AD80* a, V_0025AD80* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }

// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV_0025AD80(V_0025AD80* rp, const V_0025AD80* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V_0025AD80 {
    float x, y, z, w;
    V_0025AD80() {}
    V_0025AD80(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    // 128-bit lq/sq quadword copy idiom
    V_0025AD80(const V_0025AD80& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V_0025AD80& operator=(const V_0025AD80& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AD80 operator-(const V_0025AD80& o) const { V_0025AD80 r; V_0025AD80* rp = &r; const V_0025AD80* tp = this; const V_0025AD80* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AD80 operator+(V_0025AD80 o) const { V_0025AD80 r; const V_0025AD80* tp = this; V_0025AD80* rp = &r; const V_0025AD80* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    V_0025AD80 operator*(float k) const { V_0025AD80 r; ScaleV_0025AD80(&r, this, k); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AD80& operator*=(float k) { V_0025AD80* tp = this; int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(tp), "f"(k) : "memory"); return *this; }
    V_0025AD80& operator+=(V_0025AD80 o) { AddV2(this, this, &o); return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AD80 Sub3(const V_0025AD80& o) const { V_0025AD80 r; const V_0025AD80* op = &o; const V_0025AD80* tp = this; V_0025AD80* rp = &r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    void Set(V_0025AD80 o) { *this = o; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_0025AD80 Sub2(const V_0025AD80& o) const { V_0025AD80 r; const V_0025AD80* op = &o; V_0025AD80* rp = &r; const V_0025AD80* tp = this; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    // 128-bit lq/sq quadword copy idiom
    V_0025AD80& Asg(const V_0025AD80& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    inline V_0025AD80& Xform(M_0025AD80* m);
} __attribute__((aligned(16)));

struct M_0025AD80 {
    V_0025AD80 r0, r1, r2, r3;
    M_0025AD80() {}
    M_0025AD80(V_0025AD80* a, V_0025AD80* b, V_0025AD80* c, const V_0025AD80& d);
    // 128-bit lq/sq quadword copy idiom
    M_0025AD80(const M_0025AD80& o) { M_0025AD80* d = this; __int128 qa, qb; const M_0025AD80* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    float* f() { return (float*)this; }
};

// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Apply(V_0025AD80* o, M_0025AD80* m, V_0025AD80* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
inline V_0025AD80& V_0025AD80::Xform(M_0025AD80* m) { Apply(this, m, this); return *this; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void MMulH(M_0025AD80* rp, M_0025AD80* ap, M_0025AD80* bp) { __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); }
static inline M_0025AD80 MMul(M_0025AD80& a, M_0025AD80& b) { M_0025AD80 r; M_0025AD80* rp = &r; M_0025AD80* bp = &b; M_0025AD80* ap = &a; MMulH(rp, ap, bp); return r; }
static inline M_0025AD80 Transpose(M_0025AD80 a) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; return *(M_0025AD80*)p; }
static inline M_0025AD80& TransposeR(M_0025AD80 a) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; return *(M_0025AD80*)p; }
// Out-param form: the transposed copy happens in TransposeW (fixes register colours) with no dead ref-result address.
static inline void TransposeO(M_0025AD80 a, const M_0025AD80*& out) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; out = (M_0025AD80*)p; }
static inline M_0025AD80 TransposeW(M_0025AD80& a) { const M_0025AD80* r; TransposeO(a, r); return *r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V_0025AD80 Cross(const V_0025AD80& a, const V_0025AD80& b) { V_0025AD80 r; V_0025AD80* rp = &r; const V_0025AD80* ap = &a; const V_0025AD80* bp = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V_0025AD80& Unit(V_0025AD80& v) { V_0025AD80* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return v; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq(const V_0025AD80* a) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float Len_0025AD80(V_0025AD80* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }
// abs.s: no C equivalent for this float abs form
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Ident(M_0025AD80* m) { M_0025AD80* p = m; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

struct Obj;
struct Obj {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual void Hit(Obj* src, int one, signed char kind, int a, int b, int c, float dmg);
    char pad4[8];
    int serial;
};
struct H { Obj* p; int serial; };
static inline bool IEq(int a, int b) { return a == b; }
static inline bool HValid(H* h) { return !h->p || IEq(h->p->serial, h->serial); }
static inline Obj* HGet(H* h) { return HValid(h) ? h->p : 0; }

struct Type {
    char pad0[0x10];
    char name[0x10];
    char snd[0x10];
    unsigned char b30;
    char pad31[3];
    int t34; int t38; int t3C;
    char pad40[0x24];
    int d64; int d68; int d6C;
    char pad70[0xBC - 0x70];
    unsigned char kind;
    char padBD[0xC4 - 0xBD];
    float rC4; float rC8;
    char padCC[0xD4 - 0xCC];
    unsigned char bD4;
    char padD5[3];
    int fxD8;
    char padDC[0xF0 - 0xDC];
    unsigned char cls;
    char padF1[0xFC - 0xF1];
    float noise;
    int DamageAt(float t)
    {
        int d = d68;
        if (t > (float)t34) {
            float c, b, a;
            if (t > (float)t38) { c = (float)(d6C - d64); b = (float)(t3C - t38); a = t - (float)t38; }
            else if (t > (float)t34) { c = (float)(d64 - d68); b = (float)(t38 - t34); a = t - (float)t34; }
            d = (int)((float)d + c * a / b);
        }
        return d;
    }
};

struct XNode_0025AD80 {
    VPAD1(a)
    virtual void SetMatrix(M_0025AD80 m);
    VPAD16(b) VPAD2(c)
    virtual void Update();
    char pad4[0xC];
    M_0025AD80 m;
    unsigned char b50;
    const M_0025AD80& Mtx() { if (b50) Update(); return m; }
    const V_0025AD80& Pos() { if (b50) Update(); return m.r3; }
};

struct Projectile {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V_0025AD80 GetPos();
    char pad4[8];
    int serial;
    char pad10[0x40];
    XNode_0025AD80* XNode_0025AD80;
    char pad54[0x10];
    float invMass;
    char pad68[8];
    V_0025AD80 pos;
    V_0025AD80 prev;
    V_0025AD80 vel;
    V_0025AD80 accel;
    V_0025AD80 force;
    char padC0[0x20];
    float fuse;
    unsigned char retired;
    unsigned char rest;
    unsigned char first;
    char padE7;
    unsigned char stuck;
    char padE9[7];
    V_0025AD80 launch;
    float prevdt;
    float age;
    char pad108[8];
    float sx, sy, sz;
    char pad11C[4];
    Type* rec;
    H owner;
    V_0025AD80 Move() { return pos - prev; }
};

struct Query_0025AD80 {
    Obj* owner;
    M_0025AD80* mtx;
    Obj* other;
    unsigned char b5C, b5D;
    int id;
    float step;
    Type* type;
    float age;
    unsigned char b70;
    int n74;
    float f78;
    unsigned char b7C, b7D;
    int hit;
    float dist;
    char pad38[0x18];
    Query_0025AD80() { id = -1; b70 = 0; age = 0.0f; b7C = 1; b7D = 1; b5C = 0; other = 0; n74 = 0; }
};

struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct LosHit {
    VP arr[3];
    V_0025AD80 normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    H* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; VP* e = q->arr + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V_0025AD80 pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};

struct Svc { VPAD1(a) virtual void Post(void* m); };

extern "C" {
extern float g_ThrowGravity;
#if 0 /* merge_units */
extern V_0025AD80 g_GameGravity;
#endif /* merge_units */
extern char g_GameGravity []; /* merge_units */
#define g_GameGravity (*(V_0025AD80*)&g_GameGravity) /* merge_units */


extern float D_0048AF98;
extern float D_0048AF30;
extern float D_0048AF88;
extern float D_0048AF28;
extern float D_0048AF50;
extern float D_0048AF48;
extern float D_0048AF58;
extern float D_0048AF20;
extern float D_0048AFA0;
extern char cLosRequestMessage_mName[];
extern char cLosRequestMessage_vtable[];
extern char cAISoundSystem_name[];
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
extern char D_004DAE30[];
extern char D_004A7C88[];
extern char D_004A7C98[];
extern char D_004A7CA8[];
extern void* g_DecalMgr;
void cVector_opSub(V_0025AD80* o, const V_0025AD80* a, const V_0025AD80* b);
void cVector_opMul(V_0025AD80* o, V_0025AD80* a, float k);
void cVector_opAdd(V_0025AD80* o, V_0025AD80* a, V_0025AD80* b);
#if 0 /* merge_units */
void cVector_opAssign(V_0025AD80* d, V_0025AD80* s);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_opAssign(V_0025AD80* d, V_0025AD80* s); } /* merge_units */
#define cVector_opAssign mu_func_0025AD80::cVector_opAssign /* merge_units */



#if 0 /* merge_units */
void cVector_WSet1(V_0025AD80* v);
#endif /* merge_units */
void cVector_WSet1(void*); /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_WSet1(V_0025AD80* v); } /* merge_units */
#define cVector_WSet1 mu_func_0025AD80::cVector_WSet1 /* merge_units */


#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_0025AD80* d, V_0025AD80* s);
#endif /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_ctor_cVectorR(V_0025AD80* d, V_0025AD80* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025AD80::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
Svc* cSystemContainer_GetSystem(void* a, void* b);
#endif /* merge_units */
namespace mu_func_0025AD80 { extern "C" Svc* cSystemContainer_GetSystem(void* a, void* b); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_0025AD80::cSystemContainer_GetSystem /* merge_units */

#if 0 /* merge_units */
void nGobjManager_RemoveGOBJ(Projectile* p);
#endif /* merge_units */
namespace mu_func_0025AD80 { extern "C" void nGobjManager_RemoveGOBJ(Projectile* p); } /* merge_units */
#define nGobjManager_RemoveGOBJ mu_func_0025AD80::nGobjManager_RemoveGOBJ /* merge_units */

#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(Projectile* p, float t);
#endif /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cSystem_ActualScheduleDelete(Projectile* p, float t); } /* merge_units */
#define cSystem_ActualScheduleDelete mu_func_0025AD80::cSystem_ActualScheduleDelete /* merge_units */

void cVector_Cross(V_0025AD80* o, V_0025AD80* a, const V_0025AD80& b);
int cVector_IsZeroXYZ(V_0025AD80* v);
void cVector_GetNormalized_void(V_0025AD80* o, V_0025AD80* i);
V_0025AD80* cVector_Normalize_void(V_0025AD80* v);
#if 0 /* merge_units */
V_0025AD80* cVector_ctor_float_float_float_float(V_0025AD80* v, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_0025AD80 { extern "C" V_0025AD80* cVector_ctor_float_float_float_float(V_0025AD80* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025AD80::cVector_ctor_float_float_float_float /* merge_units */


void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_0025AD80* m, V_0025AD80* a, V_0025AD80* b, V_0025AD80* c, const V_0025AD80& t);
inline M_0025AD80::M_0025AD80(V_0025AD80* a, V_0025AD80* b, V_0025AD80* c, const V_0025AD80& d) { M_0025AD80* t = this; V_0025AD80* pb = b; V_0025AD80* pc = c; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(t, a, pb, pc, d); }
void cMatrix_MakeLookAtMatrix_cVectorR(M_0025AD80* m, V_0025AD80* a);
void cMatrix_SetUnit(M_0025AD80* m);
void CheckBulletCollisions(Query_0025AD80* q);
void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(void* msg, int* sender, int action, float a, float b);
void cAISoundSystemGOBJPositionMessage_ctor(void* msg, float a, float b, int* id, V_0025AD80* pos, signed char kind);
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(M_0025AD80* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void Blast_Prepare(Obj* obj, int dmg, float fdmg, float r0, float r1, unsigned char flag, V_0025AD80* at, unsigned char skipHumans, int quiet);
void SfxLightEffect(M_0025AD80* m, float a, float b);
int* nSfxLoader_GetHandle(int id);
void cDecalMan_AddProjectedDecal(void* r, V_0025AD80* p, int id, int z, float f);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cAreaEffect_ctor(void* self, Obj* o, V_0025AD80 pos, Type* t, int f);
#endif /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cAreaEffect_ctor(void* self, Obj* o, V_0025AD80 pos, Type* t, int f); } /* merge_units */
#define cAreaEffect_ctor mu_func_0025AD80::cAreaEffect_ctor /* merge_units */

void SfxParticleEffect_int_cMatrixR(int id, M_0025AD80* m);
}

struct AiMsg {
    void* vt; char d[0x4C];
    AiMsg(float a, float b, int* id, V_0025AD80* pos, signed char k) { cAISoundSystemGOBJPositionMessage_ctor(this, a, b, id, pos, k); }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~AiMsg() { vt = nMSGGAME_cAISoundSystemMessage_vtable; cMessage_dtor(this, 0); }
};

struct FireMsg {
    void* vt; char d[0x34];
    FireMsg(int* id, int act, float a, float b) { int* i = id; cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(this, i, act, a, b); }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FireMsg() { vt = nMSGGAME_cAISoundSystemMessage_vtable; cMessage_dtor(this, 0); }
};

struct LosMsg {
    CMSG_HEADER;
    int x24;
    int x28;
    LosRes* res;
    V_0025AD80 from;
    V_0025AD80 dir;
    Projectile* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V_0025AD80& f, const V_0025AD80& d, Projectile* o)
    {
        LosMsg* m = this;
        const V_0025AD80* fp = &f;
        cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
        m->vtable = cLosRequestMessage_vtable;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = *fp;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = 0x10;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
};

struct AreaEffect {
    char d[0xE0];
    AreaEffect(Obj* o, V_0025AD80 p, Type* t, int f) { cAreaEffect_ctor(this, o, p, t, f); }
    static void* operator new(unsigned int sz, int line)
    {
        void* p;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, sz, D_004A7C88, line);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        return p;
    }
};

static inline void Integrate3(Projectile* s, float ratio, float dt2, float inv)
{
    V_0025AD80 nx; V_0025AD80 ov; V_0025AD80 t3; V_0025AD80 t2; V_0025AD80 t1; V_0025AD80 t4; V_0025AD80 v2; V_0025AD80 v1; V_0025AD80 a2; V_0025AD80 a1;
    cVector_opSub(&t1, &s->pos, &s->prev);
    cVector_opMul(&t2, &t1, ratio);
    cVector_opAdd(&t3, &s->pos, &t2);
    cVector_opMul(&t4, &s->force, s->invMass * dt2);
    cVector_opAdd(&nx, &t3, &t4);
    cVector_opAssign(&s->prev, &s->pos);
    cVector_opAssign(&s->pos, &nx);
    cVector_WSet1(&s->pos);
    cVector_ctor_cVectorR(&ov, &s->vel);
    cVector_opSub(&v1, &s->pos, &s->prev);
    cVector_opMul(&v2, &v1, inv);
    cVector_opAssign(&s->vel, &v2);
    cVector_opSub(&a1, &s->vel, &ov);
    cVector_opMul(&a2, &a1, inv);
    cVector_opAssign(&s->accel, &a2);
}

static inline void BuildFrame3(M_0025AD80* m, V_0025AD80* d, const V_0025AD80& z)
{
    V_0025AD80 side; V_0025AD80 fwd; V_0025AD80 a; V_0025AD80 up; V_0025AD80 t;
    { const V_0025AD80* pz = &z; cVector_Cross(&side, d, *pz); }
    if (!cVector_IsZeroXYZ(&side)) {
        cVector_GetNormalized_void(&fwd, d);
        cVector_ctor_cVectorR(&a, cVector_Normalize_void(&side));
        cVector_Cross(&up, &a, fwd);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &a, &fwd, &up, *cVector_ctor_float_float_float_float(&t, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(d)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, d);
    } else {
        cMatrix_SetUnit(m);
    }
}

static inline void Integrate2(Projectile* s, float ratio, float dt2, float inv) { Integrate3(s, ratio, dt2, inv); }
static inline void Integrate(Projectile* s, float ratio, float dt2, float inv) { Integrate2(s, ratio, dt2, inv); }
static inline void BuildFrame2(M_0025AD80* m, V_0025AD80* d, const V_0025AD80& z) { BuildFrame3(m, d, z); }
static inline void BuildFrame(M_0025AD80* m, V_0025AD80* d, const V_0025AD80& z) { BuildFrame2(m, d, z); }
// The unused this-copy keeps the dead addiu of the temp address that retail has at 0xA50.
struct VQ : V_0025AD80 { VQ(float a, float b, float c, float d) : V_0025AD80(a, b, c, d) { V_0025AD80* p = this; (void)p; } };
// 128-bit sq zero store (quadword clear), not expressible in C
static inline void QZero(V_0025AD80* p) { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void ReqKill(SoundRequest* r) { cFileMan_dtor(&r->b, -1); cFileMan_dtor(&r->a, -1); SoundRequest* p = r; (void)p; }

extern "C" void cGrenade_NextFrame(Projectile* s, float dt)
{
    V_0025AD80 pad;
    if (s->retired) return;
    if (0) pad = s->vel;
    V_0025AD80 move;
    V_0025AD80 impact;
    bool det = false;
    bool sticky;
    bool hit;
    sticky = s->rec->bD4 == 2;
    s->age += dt;
    hit = false;
    if (!s->rest) {
        if (s->rec->cls == 7) g_ThrowGravity += D_0048AF98;
        if (s->first) {
            s->launch *= dt;
            s->prev.Set(s->pos.Sub3(s->launch));
            s->force += g_GameGravity * D_0048AF30;
            s->prevdt = dt;
            s->first = 0;
        }
        float inv;
        float ratio;
        float dt2 = dt * dt;
        inv = 1.0f / dt;
        ratio = dt / s->prevdt;
        s->prevdt = dt;
        Integrate(s, ratio, dt2, inv);
        V_0025AD80 D = s->Move();
        move = D;
        if (s->rec->cls == 7) g_ThrowGravity -= D_0048AF98;
        if (s->prev.z < D_0048AF88) {
            nGobjManager_RemoveGOBJ(s);
            cSystem_ActualScheduleDelete(s, D_0048AF28);
            s->retired = 1;
            return;
        }
        LosRes res;
        LosMsg msg(&res, s->prev, D, s);
        cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName)->Post(&msg);
        hit = res.hit;
        if (hit) {
            s->stuck = 0;
            impact.Asg(res.pt);
            if (s->rec->cls == 7) {
                Obj* tgt = res.h.x64->p;
                Obj* src = HGet(&s->owner);
                int dmg = s->rec->DamageAt(0.0f);
                tgt->Hit(src, 1, s->rec->kind, 0, 0, 0, (float)dmg);
            }
            float k = D_0048AF50;
            k *= k;
            if (LenSq(&D) < k) s->rest = 1;
        } else if (!s->stuck) {
            Query_0025AD80 q;
            M_0025AD80 frame;
            BuildFrame(&frame, &D, V_0025AD80(0.0f, 0.0f, 1.0f, 1.0f));
            frame.r3.Asg(s->prev);
            q.owner = HGet(&s->owner);
            q.mtx = &frame;
            q.step = Len_0025AD80(&D);
            q.type = s->rec;
            q.b70 = s->rec->cls != 7;
            q.f78 = 0.4f;
            CheckBulletCollisions(&q);
            if (q.hit) {
                if (s->rec->cls == 7) s->retired = 1;
                hit = true;
                s->stuck = 1;
                s->prev = s->pos;
                QZero(&s->vel);
                impact = V_0025AD80(0.0f, q.dist, 0.0f, 1.0f).Xform(&frame);
            }
        }
        if (hit && sticky) {
            det = true;
        } else {
            if (hit) {
                V_0025AD80 P0 = s->prev;
                s->pos.Set(P0);
                if (!s->stuck) {
                    V_0025AD80 h(0.0f, 0.0f, 1.0f, 1.0f);
                    V_0025AD80 n = res.h.normal;
                    if (!(Abs(n.z) <= 0.5f)) { h.x = 1.0f; h.z = 0.0f; }
                    V_0025AD80 u = Cross(n, h);
                    u = Unit(u);
                    V_0025AD80 v = Cross(n, u);
                    v = Unit(v);
                    V_0025AD80 w = Cross(u, v);
                    w = Unit(w);
                    M_0025AD80 m(&u, &v, &w, VQ(0.0f, 0.0f, 0.0f, 1.0f));
                    M_0025AD80 mt = TransposeW(m);
                    D.Xform(&mt);
                    D.z = -D.z * D_0048AF48;
                    D.x = D.x * D_0048AF58;
                    D.y = D.y * D_0048AF58;
                    D.Xform(&m);
                    s->prev.Set(P0 - D);
                    Integrate(s, ratio, dt2, inv);
                    if (s->age > 0.5f) {
                        Svc* svc = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
                        FireMsg(&s->serial, 5, 1.0f, 15.0f).Send(svc);
                        SoundRequest req;
                        SoundEventP ev;
                        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, s->rec->snd, 0, 0);
                        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, s);
                        ev.kind = 1;
                        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
                        s->age = 0.0f;
                        ev.vtable = D_004DAE30;
                        cFileMan_dtor(&ev.req.b, -1);
                        cFileMan_dtor(&ev.req.a, -1);
                        cMessage_dtor(&ev, 0);
                        ReqKill(&req);

                    }
                }
            }
            XNode_0025AD80* XNode_0025AD80 = s->XNode_0025AD80;
            M_0025AD80 nm = XNode_0025AD80->Mtx();
            nm.r3 = s->pos;
            V_0025AD80 ang;
            ang.x = s->sx;
            ang.y = s->sy;
            ang.z = s->sz;
            ang.x *= dt;
            ang.y *= dt;
            ang.z *= dt;
            M_0025AD80 r;
            {
                float ay = ang.y; float ax = ang.x; float az = ang.z;
                float cy = COS(ay); float sy = SIN(ay);
                float cx = COS(ax); float sx = SIN(ax);
                float cz = COS(az); float sz = SIN(az);
                float czcy = cz * cy; float czsy = cz * sy; float szcy = sz * cy; float szsy = sz * sy;
                cMatrix_Set_ColumnMajorForm(&r, czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                                  szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                                  -cx * sy, sx, cx * cy);
            }
            struct XNode_0025AD80* xn = s->XNode_0025AD80;
            xn->SetMatrix(MMul(nm, r));
        }
        msg.vtable = cLosRequestMessage_vtable;
        cMessage_dtor(&msg, 0);
    }
    if (!sticky) {
        s->fuse -= dt;
        det = s->fuse <= 0.0f;
    }
    if (det) {
        M_0025AD80 ident;
        Ident(&ident);
        XNode_0025AD80* XNode_0025AD80 = s->XNode_0025AD80;
        if (XNode_0025AD80) ident.r3 = XNode_0025AD80->Pos();
        else ident.r3 = s->GetPos();
        unsigned char kind = s->rec->kind;
        if (kind == 2 || kind == 4 || kind == 13) {
            int r8 = (int)s->rec->rC8;
            int r4 = (int)s->rec->rC4;
            if (s->rec->kind == 4) { r8 /= 2; r4 /= 2; }
            V_0025AD80 b = ident.r3;
            Blast_Prepare(HGet(&s->owner), s->rec->d64, D_0048AF20, (float)r4, (float)r8, 1, &b, 0, 1);
            SfxLightEffect(&ident, 10.0f, 0.5f);
            int id = *nSfxLoader_GetHandle(0x25);
            if (id > -1) {
                int z = 0;
                float dist = Len_0025AD80(&move);
                V_0025AD80 d = impact.Sub2(s->prev);
                V_0025AD80 p = s->prev + d * 0.9f;
                cDecalMan_AddProjectedDecal(g_DecalMgr, &p, id, z, D_0048AFA0);
            }
        }
        if (HGet(&s->owner)) {
            Svc* svc = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
            int* id = &HGet(&s->owner)->serial;
            float one = 1.0f;
            AiMsg(one, s->rec->noise, id, &ident.r3, 4).Send(svc);
        }
#if REGION_KOR
        switch (s->rec->kind) {
        case 3:
#else
        switch (s->rec->kind - 3) {
        case 0:
#endif
            { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x1F6); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), ident.r3, s->rec, 1); }
            break;
#if REGION_KOR
        case 4: case 5: case 6: case 7: case 8:
#else
        case 1: case 2: case 3: case 4: case 5:
#endif
            if (hit) {
                V_0025AD80 d = impact.Sub2(s->prev);
                V_0025AD80 p = s->prev + d * 0.9f;
                { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x202); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), p, s->rec, 0); }
            } else {
                { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x205); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), ident.r3, s->rec, 0); }
            }
            break;
        }
        if (s->rec->fxD8 != -1) SfxParticleEffect_int_cMatrixR(s->rec->fxD8, &ident);
        const char* name = D_004A7C98;
        if (s->rec->cls == 7) name = D_004A7CA8;
        else if (s->rec->b30 == 8) name = s->rec->name;
        SoundRequest req;
        SoundEventP ev;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, name, 0, 0);
        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, s);
        ev.kind = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
        nGobjManager_RemoveGOBJ(s);
        cSystem_ActualScheduleDelete(s, D_0048AF28);
        s->retired = 1;
        ev.vtable = D_004DAE30;
        cFileMan_dtor(&ev.req.b, -1);
        cFileMan_dtor(&ev.req.a, -1);
        cMessage_dtor(&ev, 0);
        cFileMan_dtor(&req.b, -1);
        cFileMan_dtor(&req.a, -1);
    }
}
#undef g_GameGravity /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cSystemContainer_GetSystem /* merge_units */
#undef nGobjManager_RemoveGOBJ /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cAreaEffect_ctor /* merge_units */
static inline void merge_flush_func_0025AD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AD80 */

/* merge_units: begin cGrenade_RenderArc */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

typedef struct V4_2A20 { float x, y, z, w; } V4_2A20;
typedef struct Ent_2A20 {
    char pad[0x28];
    V4_2A20* pos;
    V4_2A20* c2C;
    V4_2A20* c30;
    V4_2A20* c34;
} Ent_2A20;
typedef struct Rs_2A20 {
    char pad[0xFB0];
    Ent_2A20 ents[1];
} Rs_2A20;
static inline void QS(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void QN(void* d, const void* s) { __int128* dd = (__int128*)d; const __int128* ss = (const __int128*)s; *dd = *ss; }
static inline void QB(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void QR(const void* s, void* d) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QL(void* d, const void* s) { void* dd = d; const void* ss = s; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(dd), "r"(ss) : "memory"); }
static inline void QM(void* d, const void* s) { __int128 t; const void* ss = s; void* dd = d; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(dd), "r"(ss) : "memory"); }
struct V_0025C650 {
    float x, y, z, w;
    V_0025C650() {}
    static void W1(void* d, const void* s) { QC(d, s); }
    V_0025C650& Add1(const V_0025C650& b) { return Add0(b); }
    V_0025C650& Add2(const V_0025C650& b) { return Add1(b); }
    V_0025C650& Add3(const V_0025C650& b) { return Add2(b); }
    V_0025C650(const V_0025C650& o) { QC(this, &o); }
    V_0025C650 operator-(const V_0025C650& b) const { V_0025C650 r; __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(this), "r"(&b) : "memory"); return r; }
    V_0025C650& operator+=(const V_0025C650& b) { return Add1(b); }
    V_0025C650& Add0(const V_0025C650& b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&b) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct tRGBA { float r, g, b, a; tRGBA(float r0, float g0, float b0, float a0) { r = r0; g = g0; b = b0; a = a0; } };
struct VList { int f0; int count; V_0025C650* data; int pad; V_0025C650 off; };

extern "C" {
typedef struct G_2A20 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_2A20;
extern G_2A20 D_00539210;
extern char gXLib[];
extern long long D_005381F8;
extern long long XLib_alphaBlendModes;
#if 0 /* merge_units */
extern VList D_004F8000;
#endif /* merge_units */
extern char D_004F8000 []; /* merge_units */
#define D_004F8000 (*(VList*)&D_004F8000) /* merge_units */


extern float D_0048AFB0, D_0048AFB8, D_0048AFC0, D_0048AFC8, D_0048AFD0;
#if 0 /* merge_units */
void XLib_NewStrip(void* s);
#endif /* merge_units */
struct S_CD10; /* merge_units */
void XLib_NewStrip(S_CD10* s); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void XLib_NewStrip(void* s); } /* merge_units */
#define XLib_NewStrip mu_cGrenade_RenderArc::XLib_NewStrip /* merge_units */


#if 0 /* merge_units */
void XLib_NextBatchVert(void* s);
#endif /* merge_units */
struct Strip_0025CA40; /* merge_units */
void XLib_NextBatchVert(Strip_0025CA40* s); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void XLib_NextBatchVert(void* s); } /* merge_units */
#define XLib_NextBatchVert mu_cGrenade_RenderArc::XLib_NextBatchVert /* merge_units */


#if 0 /* merge_units */
void cVector_opAssign(V4_2A20* d, V_0025C650* s);
#endif /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void cVector_opAssign(V4_2A20* d, V_0025C650* s); } /* merge_units */
#define cVector_opAssign mu_cGrenade_RenderArc::cVector_opAssign /* merge_units */



#if 0 /* merge_units */
void tIRGBA_opAssign_tRGBAR(V4_2A20* d, tRGBA* s);
#endif /* merge_units */
int* tIRGBA_opAssign_tRGBAR(int* out, float* in); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void tIRGBA_opAssign_tRGBAR(V4_2A20* d, tRGBA* s); } /* merge_units */
#define tIRGBA_opAssign_tRGBAR mu_cGrenade_RenderArc::tIRGBA_opAssign_tRGBAR /* merge_units */


void XLib_DrawStrip(void* s);
#if 0 /* merge_units */
void std_vector_deleter_cVector_clear(VList* l);
#endif /* merge_units */
void std_vector_deleter_cVector_clear(void*); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void std_vector_deleter_cVector_clear(VList* l); } /* merge_units */
#define std_vector_deleter_cVector_clear mu_cGrenade_RenderArc::std_vector_deleter_cVector_clear /* merge_units */


void cGrenade_RenderArc(void);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)
#define RS_2A20 ((Rs_2A20*)gXLib)

static inline unsigned char Prim_2A20(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_2A20(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Emit_2A20(V_0025C650* pos, tRGBA* col)
{
    Ent_2A20* e;
    XLib_NextBatchVert(gXLib);
    e = &RS_2A20->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], col);
    D_005381F8 = 2LL << 32;
}

extern "C" void cGrenade_RenderArc(void)
{
    tRGBA arcCol(D_0048AFB0, D_0048AFB8, D_0048AFC0, D_0048AFC8);
    int saved;
    int cnt;
    int i;
    float step;
    saved = g_DrawMode;
    cnt = D_004F8000.count;
    g_DrawMode = 0;
    D_005392D8 = XLib_alphaBlendModes;
    D_00539238 = Prim_2A20();
    D_0053923C = Mode_2A20();
    D_00539228 = 0;
    D_0053923C &= ~1;
    {
        Ent_2A20* e = &RS_2A20->ents[D_00539210.f10];
        e->pos += D_00539224;
        e->c2C += D_00539224;
        e->c30 += D_00539224;
        e->c34 += D_00539224;
    }
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
    step = (D_0048AFC8 - D_0048AFD0) / cnt;
    for (i = 0; i < cnt; i++) {
        V_0025C650 p; QL(&p, &D_004F8000.data[i]);
        V_0025C650 lo(p - D_004F8000.off);
        p += D_004F8000.off;
        Emit_2A20(&lo, &arcCol);
        Emit_2A20(&p, &arcCol);
        arcCol.a -= step;
    }
    XLib_DrawStrip(gXLib);
    g_DrawMode = saved;
    std_vector_deleter_cVector_clear(&D_004F8000);
}
#undef D_004F8000 /* merge_units */
#undef XLib_NewStrip /* merge_units */
#undef XLib_NextBatchVert /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef tIRGBA_opAssign_tRGBAR /* merge_units */
#undef std_vector_deleter_cVector_clear /* merge_units */
static inline void merge_flush_cGrenade_RenderArc(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGrenade_RenderArc */

/* merge_units: begin func_0025C9D0 */
#pragma push /* merge_units */
/* Converts four floats to ints scaled by 128. */
int* tIRGBA_opAssign_tRGBAR(int* out, float* in) {
    out[0] = (int)(128.0f * in[0]);
    out[1] = (int)(128.0f * in[1]);
    out[2] = (int)(128.0f * in[2]);
    out[3] = (int)(128.0f * in[3]);
    return out;
}
static inline void merge_flush_func_0025C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025C9D0 */

/* merge_units: begin func_0025CA40 */
#pragma push /* merge_units */
typedef struct V4_0025CA40 { float x, y, z, w; } V4_0025CA40;
typedef struct Blk_0025CA40 { char pad[0x80]; int idx[12]; char padB0[0x10]; } Blk_0025CA40;
typedef struct Ent_0025CA40 {
    char pad[0x24];
    Blk_0025CA40* blocks;
    V4_0025CA40* pos;
    V4_0025CA40* c2C;
    V4_0025CA40* c30;
    V4_0025CA40* c34;
    char pad38[0x38 - 0x38];
} Ent_0025CA40;
typedef struct Strip_0025CA40 {
    char pad0[8];
    long long flags;
    char pad10[0xFB0 - 0x10];
    Ent_0025CA40 ents[1];
    char padFE8[0x1020 - 0xFE8];
    int cur;
    int pad1024;
    int pad1028;
    int n102C;
    int nBlocks;
    int nVerts;
    int n1038;
    int* list;
    int run;
    int n1044;
    int n1048;
    int maxRun;
} Strip_0025CA40;
#if 0 /* merge_units */
extern void cVector_opAssign(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */





#if 0 /* merge_units */
extern void tIRGBA_opAssign_tIRGBAR(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */
Quad * tIRGBA_opAssign_tIRGBAR(); /* merge_units */






void XLib_NextBatchVert(Strip_0025CA40* s)
{ extern void cVector_opAssign(V4_0025CA40* dst, V4_0025CA40* src); /* merge_units */
    if (s->run == s->maxRun) {
        int v;
        int i;
        Blk_0025CA40* p;
        Ent_0025CA40* e;
        if (s->nBlocks > 0)
            s->list[s->nBlocks - 1] = s->run;
        v = s->n1048 - 1;
        p = &s->ents[s->cur].blocks[s->nBlocks];
        for (i = 0; i < 12; i++)
            p->idx[i] = v;
        s->n1038++;
        s->nBlocks++;
        s->run = 0;
        s->n1044 = 0;
        e = &s->ents[s->cur];
        cVector_opAssign(&e->pos[s->nVerts], &e->pos[s->nVerts - 2]);
        cVector_opAssign(&e->pos[s->nVerts + 1], &e->pos[s->nVerts - 1]);
        if (s->flags & 0x200000000LL) {
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts], &e->c30[s->nVerts - 2]);
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts + 1], &e->c30[s->nVerts - 1]);
        }
        if (s->flags & 0x400000000LL) {
            cVector_opAssign(&e->c34[s->nVerts], &e->c34[s->nVerts - 2]);
            cVector_opAssign(&e->c34[s->nVerts + 1], &e->c34[s->nVerts - 1]);
        }
        if (s->flags & 0x100000000LL) {
            cVector_opAssign(&e->c2C[s->nVerts], &e->c2C[s->nVerts - 2]);
            cVector_opAssign(&e->c2C[s->nVerts + 1], &e->c2C[s->nVerts - 1]);
        }
        s->run += 2;
        s->nVerts += 2;
        s->n102C += 2;
    }
    s->run++;
    s->nVerts++;
    s->n102C++;
}
static inline void merge_flush_func_0025CA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CA40 */

/* merge_units: begin func_0025CCE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* tIRGBA_opAssign_tIRGBAR(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_func_0025CCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CCE0 */

/* merge_units: begin func_0025CD10 */
#pragma push /* merge_units */
typedef struct Rec_CD10 { char pad[0x80]; int v[12]; char pad2[0xC0 - 0xB0]; } Rec_CD10;
typedef struct Ent_CD10 { char pad[0x34]; Rec_CD10* recs; } Ent_CD10;
typedef struct S_CD10 {
    char pad[0xFA0];
    Ent_CD10 ent[1];
    char pad1[0x1020 - 0xFA0 - 0x38];
    int cur;        /* 0x1020 */
    char pad1024[0xC];
    int n;          /* 0x1030 */
    int pad1034;
    int count;      /* 0x1038 */
    int* arr;       /* 0x103C */
    int val;        /* 0x1040 */
    int val2;       /* 0x1044 */
    int x1048;      /* 0x1048 */
} S_CD10;
void XLib_NewStrip(S_CD10* s)
{
    int v;
    int i;
    Rec_CD10* r;
    if (s->n > 0) s->arr[s->n - 1] = s->val;
    v = s->x1048 - 1;
    r = &s->ent[s->cur].recs[s->n];
    for (i = 0; i < 12; i++) r->v[i] = v;
    s->count++;
    s->n++;
    s->val = 0;
    s->val2 = 0;
}
static inline void merge_flush_func_0025CD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CD10 */

/* merge_units: begin func_0025CDC0 */
#pragma push /* merge_units */
/* 0025CDC0 cGrenade::CalculateArcPoints(const cVector&, const cVector&, float, float) (grenade.cc),
 * rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0025CDC0 {
    float x, y, z, w;
    V_0025CDC0() {}
    V_0025CDC0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V_0025CDC0(const V_0025CDC0& o) { V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_0025CDC0(const V_0025CDC0& o, int) { const void* xx = this; V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_0025CDC0& operator=(const V_0025CDC0& o) { V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    V_0025CDC0& Normalize();
    V_0025CDC0 GetNormalized() const;
    V_0025CDC0 GetNormalizedX() const;
    float LengthSq() const;
} __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void SubM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
/* source before destination: inline arguments are evaluated right to left, so &dest is set up first (retail order) */
static inline void MulT(const V_0025CDC0* p, V_0025CDC0* d, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
static inline void NormM(V_0025CDC0* v) { asm volatile { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } }
static inline void CrossM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0; sqc2 vf3, 0x0(d) } }
static inline float LenSqM(const V_0025CDC0* v)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
inline V_0025CDC0& V_0025CDC0::Normalize() { V_0025CDC0* t = this; NormM(t); return *this; }
inline float V_0025CDC0::LengthSq() const { return LenSqM(this); }
static inline V_0025CDC0 operator-(const V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0 r; V_0025CDC0* pd = &r; const V_0025CDC0* pa = &a; const V_0025CDC0* pb = &b; SubM(pd, pa, pb); return r; }
static inline V_0025CDC0 operator*(const V_0025CDC0& v, float s) { V_0025CDC0 r; MulT(&v, &r, s); return r; }
static inline V_0025CDC0 MulB(const V_0025CDC0& v, float s) { V_0025CDC0 r; const V_0025CDC0* pv = &v; V_0025CDC0* pd = &r; MulT(pv, pd, s); return r; }
static inline void AddB(V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0* pd = &a; const V_0025CDC0* pa = &a; const V_0025CDC0* pb = &b; AddM(pd, pa, pb); }

static inline V_0025CDC0& operator+=(V_0025CDC0& a, const V_0025CDC0& b) { AddM(&a, &a, &b); return a; }
static inline V_0025CDC0& operator*=(V_0025CDC0& a, float s) { V_0025CDC0* pd = &a; const V_0025CDC0* pp = &a; MulT(pp, pd, s); return a; }
static inline V_0025CDC0 NormalizedV(V_0025CDC0 v) { V_0025CDC0* p = &v; p->Normalize(); return *p; }
static inline V_0025CDC0 NormalizedX(V_0025CDC0 v) { V_0025CDC0* p = &v; p->Normalize(); return V_0025CDC0(*p, 0); }
inline V_0025CDC0 V_0025CDC0::GetNormalized() const { return NormalizedV(*this); }
inline V_0025CDC0 V_0025CDC0::GetNormalizedX() const { return NormalizedX(*this); }
static inline V_0025CDC0 Cross(const V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0 r; CrossM(&r, &a, &b); return r; }

extern "C" {
#if 0 /* merge_units */
V_0025CDC0* cVector_ctor_float_float_float_float(V_0025CDC0* d, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_ctor_float_float_float_float(V_0025CDC0* d, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025CDC0::cVector_ctor_float_float_float_float /* merge_units */



#if 0 /* merge_units */
V_0025CDC0* cVector_ctor_cVectorR(V_0025CDC0* d, const V_0025CDC0* s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_ctor_cVectorR(V_0025CDC0* d, const V_0025CDC0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025CDC0::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
const V_0025CDC0* cVector_GetZero(void);
#endif /* merge_units */
void* cVector_GetZero(void); /* merge_units */
namespace mu_func_0025CDC0 { extern "C" const V_0025CDC0* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_0025CDC0::cVector_GetZero /* merge_units */



void cPointMass_SetMass(void* pm, float m);
V_0025CDC0 nPhysics_CalculateInitialVelocityForTrajectory(const V_0025CDC0* from, const V_0025CDC0* to, float g, float k, float minAng, V_0025CDC0* extra);
#if 0 /* merge_units */
V_0025CDC0 cVector_opSub(const V_0025CDC0* a, const V_0025CDC0* b);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opSub(const V_0025CDC0* a, const V_0025CDC0* b); } /* merge_units */
#define cVector_opSub mu_func_0025CDC0::cVector_opSub /* merge_units */


#if 0 /* merge_units */
V_0025CDC0 cVector_opMul(const V_0025CDC0* a, float s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opMul(const V_0025CDC0* a, float s); } /* merge_units */
#define cVector_opMul mu_func_0025CDC0::cVector_opMul /* merge_units */


#if 0 /* merge_units */
V_0025CDC0 cVector_opAdd(const V_0025CDC0* a, const V_0025CDC0* b);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opAdd(const V_0025CDC0* a, const V_0025CDC0* b); } /* merge_units */
#define cVector_opAdd mu_func_0025CDC0::cVector_opAdd /* merge_units */


V_0025CDC0 opMul(float s, const V_0025CDC0* v);
#if 0 /* merge_units */
V_0025CDC0* cVector_opAssign(V_0025CDC0* d, const V_0025CDC0* s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_opAssign(V_0025CDC0* d, const V_0025CDC0* s); } /* merge_units */
#define cVector_opAssign mu_func_0025CDC0::cVector_opAssign /* merge_units */





#if 0 /* merge_units */
void cVector_WSet1(V_0025CDC0* v);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" void cVector_WSet1(V_0025CDC0* v); } /* merge_units */
#define cVector_WSet1 mu_func_0025CDC0::cVector_WSet1 /* merge_units */


struct VList_0025CDC0 { int pad0; int count; V_0025CDC0* data; };
#if 0 /* merge_units */
void std_vector_deleter_cVector_clear(VList_0025CDC0* l);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" void std_vector_deleter_cVector_clear(VList_0025CDC0* l); } /* merge_units */
#define std_vector_deleter_cVector_clear mu_func_0025CDC0::std_vector_deleter_cVector_clear /* merge_units */


void std_vector_imp_cVector_insert(VList_0025CDC0* l, V_0025CDC0* pos, int n, const V_0025CDC0* v);
#if 0 /* merge_units */
extern V_0025CDC0 g_GameGravity;
#endif /* merge_units */
#define g_GameGravity (*(V_0025CDC0*)&g_GameGravity) /* merge_units */


extern float D_004F7FE0;
extern float D_0048AFD8, D_0048AFA8, D_0048AF80;
#if 0 /* merge_units */
extern VList_0025CDC0 D_004F8000;
#endif /* merge_units */
#define D_004F8000 (*(VList_0025CDC0*)&D_004F8000) /* merge_units */


extern V_0025CDC0 D_004F8010;
}

struct cPointMass {
    float mass;
    float invMass;
    char pad8[0x10 - 8];
    V_0025CDC0 pos;
    V_0025CDC0 prevPos;
    V_0025CDC0 vel;
    V_0025CDC0 accel;
    V_0025CDC0 force;
    V_0025CDC0 v60;
    int n70;
    cPointMass() { Init1(); }
    void Init1() { Init2(); }
    void Init2() { Init3(); }
    void Init3()
    {
        cVector_ctor_cVectorR(&pos, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&prevPos, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&vel, cVector_GetZero());
        cVector_ctor_cVectorR(&accel, cVector_GetZero());
        cVector_ctor_cVectorR(&force, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 0.0f));
        cVector_ctor_cVectorR(&v60, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 0.0f));
        n70 = 0;
        cPointMass_SetMass(this, 1.0f);
    }
    void SetPosition(V_0025CDC0 p) { pos = p; }
    void SetPositionR(const V_0025CDC0& p) { pos = p; }
    V_0025CDC0 Disp() const { return pos - prevPos; }
    void SetPrevPosition(V_0025CDC0 p) { prevPos = p; }
    void AddForce(V_0025CDC0 f) { force += f; }
    void Integrate(float timeStep, float invTimeStep, float sqTimeStep) { Integrate2(timeStep, invTimeStep, sqTimeStep); }
    void Integrate2(float timeStep, float invTimeStep, float sqTimeStep) { Integrate3(timeStep, invTimeStep, sqTimeStep); }
    void Integrate3(float timeStep, float invTimeStep, float sqTimeStep) { Integrate4(timeStep, invTimeStep, sqTimeStep); }
    void Integrate4(float timeStep, float invTimeStep, float sqTimeStep)
    {
        V_0025CDC0 newPos = cVector_opAdd(&cVector_opSub(&opMul(2.0f, &pos), &prevPos), &cVector_opMul(&force, invMass * sqTimeStep));
        cVector_opAssign(&prevPos, &pos);
        cVector_opAssign(&pos, &newPos);
        cVector_WSet1(&pos);
        V_0025CDC0 oldVel;
        cVector_ctor_cVectorR(&oldVel, &vel);
        cVector_opAssign(&vel, &cVector_opMul(&cVector_opSub(&pos, &prevPos), invTimeStep));
        cVector_opAssign(&accel, &cVector_opMul(&cVector_opSub(&vel, &oldVel), invTimeStep));
    }
};

static inline void PushBack(VList_0025CDC0& l, const V_0025CDC0& v) { const V_0025CDC0* pv = &v; std_vector_imp_cVector_insert(&l, l.data + l.count, 1, pv); }

extern "C" void cGrenade_CalculateArcPoints(const V_0025CDC0& startPos, const V_0025CDC0& targetPos, float angle, float maxVel)
{
    cPointMass pointMass;
    float gravity = g_ThrowGravity;
    V_0025CDC0 fwd = (targetPos - startPos).GetNormalized();
    D_004F8010 = Cross(fwd, V_0025CDC0(0.0f, 0.0f, 1.0f, 1.0f));
    V_0025CDC0 start = startPos;
    AddB(start, D_004F8010 * D_0048AFD8);
    D_004F8010 *= D_0048AFA8 / 3.0f;
    pointMass.SetPosition(start);
    V_0025CDC0 velocity = nPhysics_CalculateInitialVelocityForTrajectory(&start, &targetPos, gravity, angle, D_004F7FE0, 0);
    float maxVelSq = maxVel * maxVel;
    if (velocity.LengthSq() > maxVelSq)
        velocity = MulB(velocity.GetNormalizedX(), maxVel);
    float timeStep = 1.0f / D_0048AF80;
    float invTimeStep = 1.0f / timeStep;
    float sqTimeStep = timeStep * timeStep;
    V_0025CDC0 vec = velocity * timeStep;
    pointMass.prevPos = start - vec;
    pointMass.AddForce(g_GameGravity * pointMass.mass);
    unsigned char goingUp = 1;
    float endz = targetPos.z;
    std_vector_deleter_cVector_clear(&D_004F8000);
    PushBack(D_004F8000, pointMass.pos);
    do {
        pointMass.Integrate(timeStep, invTimeStep, sqTimeStep);
        goingUp = pointMass.Disp().z >= 0.0f;
        PushBack(D_004F8000, pointMass.pos);
    } while (goingUp || pointMass.pos.z > endz);
}
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_opMul /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef std_vector_deleter_cVector_clear /* merge_units */
#undef g_GameGravity /* merge_units */
#undef D_004F8000 /* merge_units */
static inline void merge_flush_func_0025CDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CDC0 */

/* merge_units: begin func_0025D3D0 */
#pragma push /* merge_units */
typedef struct D2_Proj { void* vt; } D2_Proj;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void cGrenade_NextFrame();
#endif /* merge_units */


extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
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
extern void cGOBJ_IsNetworked();
extern void cGOBJ_CheckBullet();
#if 0 /* merge_units */
extern void cGrenade_GetBBox();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cGrenade_Render();
#endif /* merge_units */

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
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const cGrenade_vtable[];
extern void* cGOBJ_dtor(void* p, short flag);
extern void operator_delete(void* p);
D2_Proj* cGrenade_dtor(D2_Proj* p, short flag) {
    if (p != 0) {
        p->vt = ((char*)cGrenade_vtable);
        cGOBJ_dtor(p, 0);
        if (flag > 0) {
            operator_delete(p);
        }
    }
    return p;
}
void * const cGrenade_vtable[68] = { (void*)0x0, (void*)0x0, (void*)cGrenade_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGrenade_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGrenade_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGrenade_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_0025D3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D3D0 */

/* merge_units: begin func_0025D430 */
#pragma push /* merge_units */
float D_0048AF70 __attribute__((aligned(8))) = 0.100000002f;
float D_0048AF78 __attribute__((aligned(8))) = 0.7f;
float cGrenade_FigureThrowAngle(float t) {
    if (t > 1.0f) t = 1.0f;
    return D_0048AF70 + t * (D_0048AF78 - D_0048AF70);
}
static inline void merge_flush_func_0025D430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D430 */

/* merge_units: begin func_0025D470 */
#pragma push /* merge_units */
static const float dat_0048AF60[2] = { 5.0f, 0.0f };
static const float dat_0048AF68[2] = { 100.0f, 0.0f };
float cGrenade_FigureThrowDist(float t) {
    if (t > 1.0f) t = 1.0f;
    return (*(float*)dat_0048AF60) + t * ((*(float*)dat_0048AF68) - (*(float*)dat_0048AF60));
}
static inline void merge_flush_func_0025D470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D470 */

/* merge_units: begin func_0025D4B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cGrenade_SetInitialVelocity: solve the ballistic launch velocity and clamp its speed to the projectile type's range */
struct V_0025D4B0;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV_0025D4B0(V_0025D4B0* rp, const V_0025D4B0* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V_0025D4B0 {
    float x, y, z, w;
    V_0025D4B0() {}
    // 128-bit lq/sq quadword copy idiom
    V_0025D4B0(const V_0025D4B0& o) { V_0025D4B0* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
    // 128-bit lq/sq quadword copy idiom
    V_0025D4B0& operator=(const V_0025D4B0& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V_0025D4B0& Unit_0025D4B0(V_0025D4B0& v) { V_0025D4B0* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return *p; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq_0025D4B0(const V_0025D4B0* a) { int t; float r = 0.0f; __asm__("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline V_0025D4B0 UnitOf(const V_0025D4B0& a) { V_0025D4B0 t(a); V_0025D4B0& r = Unit_0025D4B0(t); return r; }
struct Type_0025D4B0 { char pad[0xF0]; unsigned char cls; char padF1[0x104 - 0xF1]; int range; };
struct Projectile_0025D4B0 { char pad[0x70]; V_0025D4B0 pos; char pad80[0xF0 - 0x80]; V_0025D4B0 launch; char pad100[0x120 - 0x100]; Type_0025D4B0* rec; };
extern "C" {
#if 0 /* merge_units */
void nPhysics_CalculateInitialVelocityForTrajectory(V_0025D4B0* out, const V_0025D4B0* from, const V_0025D4B0* to, V_0025D4B0* extra, float g, float k, float minAng);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" void nPhysics_CalculateInitialVelocityForTrajectory(V_0025D4B0* out, const V_0025D4B0* from, const V_0025D4B0* to, V_0025D4B0* extra, float g, float k, float minAng); } /* merge_units */
#define nPhysics_CalculateInitialVelocityForTrajectory mu_func_0025D4B0::nPhysics_CalculateInitialVelocityForTrajectory /* merge_units */



void cGrenade_SetInitialVelocity(Projectile_0025D4B0* p, V_0025D4B0* to, float k);
}
void cGrenade_SetInitialVelocity(Projectile_0025D4B0* p, V_0025D4B0* to, float k)
{
    bool lob = p->rec->cls == 1;
    float minAng;
    minAng = !lob ? -1000.0f : D_004F7FE0;
    float g = g_ThrowGravity;
    if (p->rec->cls == 7) g += D_0048AF98;
    V_0025D4B0 vel;
    V_0025D4B0* from = &p->pos;
    nPhysics_CalculateInitialVelocityForTrajectory(&vel, from, to, 0, g, k, minAng);
    V_0025D4B0* pa = &vel;
    int r = p->rec->range;
    int rr = r * r;
    if (!(LenSq_0025D4B0(pa) <= (float)rr)) {
        vel = UnitOf(*pa);
        ScaleV_0025D4B0(&vel, &vel, (float)p->rec->range);
    }
    float f;
    if (lob) f = 0.1f;
    else f = 0.9f;
    float m = (float)p->rec->range * f;
    float mm = m * m;
    pa = &vel;
    if (LenSq_0025D4B0(pa) < mm) {
        vel = UnitOf(*pa);
        ScaleV_0025D4B0(&vel, &vel, (float)p->rec->range * f);
    }
    p->launch = vel;
}

/* cGrenade_ctor: set up a projectile object at the launcher's matrix */
struct VC { float x, y, z, w; VC() {}
    // 128-bit lq/sq quadword copy idiom (copy ctor and assignment)
    VC(const VC& o) { VC* d = this; const VC* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); } VC& operator=(const VC& o) { VC* d = this; const VC* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); return *this; } } __attribute__((aligned(16)));
struct M4P_0025D4B0 { V_0025D4B0 r0, r1, r2; VC r3;
    M4P_0025D4B0() {}
    // 128-bit lq/sq quadword copy idiom (64 bytes, two registers)
    M4P_0025D4B0(const M4P_0025D4B0& o) { const M4P_0025D4B0* s = &o; M4P_0025D4B0* d = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
// VU0 unit matrix (COP2/MMI), not expressible in C

struct PNodeC { virtual void v0(); virtual void SetMatrix(const M4P_0025D4B0& m); };
struct PTypeC { char pad[0xC0]; float fuse; char padC4[0xF0 - 0xC4]; unsigned char cls; };
struct POwnerC { char pad[0xC]; int serial; };
struct ProjC {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Activate(int on);
    VPAD8(d) VPAD4(e)
    virtual void SetName(const char* n, int f);
    char pad4[0x2B];
    unsigned char b2F;
    char pad30[0x50 - 0x30];
    PNodeC* node;
    char pad54[0x60 - 0x54];
    char phys[0x10];
    V_0025D4B0 pos;
    V_0025D4B0 prev;
    V_0025D4B0 vel;
    V_0025D4B0 accel;
    V_0025D4B0 force;
    V_0025D4B0 torque;
    int xD0;
    char padD4[0xE0 - 0xD4];
    float fuse;
    unsigned char retired;
    unsigned char rest;
    unsigned char first;
    char padE7;
    unsigned char stuck;
    char padE9[7];
    int xF0, xF4, xF8, xFC;
    char pad100[4];
    int age;
    char pad108[8];
    float sx, sy, sz;
    char pad11C[4];
    PTypeC* rec;
    POwnerC* owner;
    int ownerId;
};
extern "C" {
extern float D_0048AF38;
extern float D_004F7FE8;
extern float D_0048AF40;
extern float D_0048AF90;
#if 0 /* merge_units */
V_0025D4B0* cVector_ctor_float_float_float_float(V_0025D4B0* out, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" V_0025D4B0* cVector_ctor_float_float_float_float(V_0025D4B0* out, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025D4B0::cVector_ctor_float_float_float_float /* merge_units */



#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_0025D4B0* d, V_0025D4B0* s);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" void cVector_ctor_cVectorR(V_0025D4B0* d, V_0025D4B0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025D4B0::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
V_0025D4B0* cVector_GetZero(void);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" V_0025D4B0* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_0025D4B0::cVector_GetZero /* merge_units */



void cPointMass_SetMass(void* p, float m);
ProjC* cGrenade_ctor(ProjC* self, POwnerC* owner, M4P_0025D4B0* mtx, PTypeC* rec);
}
// 128-bit lq/sq quadword copy idiom
static inline void CpA(VC* d0, const VC* s0) { const VC* s = s0; VC* d = d0; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
ProjC* cGrenade_ctor(ProjC* self, POwnerC* owner, M4P_0025D4B0* mtx, PTypeC* rec)
{
    int id;
    int tag;
    float mass;
    tag = 0;
    nGobjManager_GetNextId(&id, 245);
    cGOBJ_ctor(self, &id, 3, &tag);
    *(char**)self = ((char*)cGrenade_vtable);
    mass = D_0048AF30;
    cVector_ctor_cVectorR(&self->pos, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 1.0f));
    cVector_ctor_cVectorR(&self->prev, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 1.0f));
    cVector_ctor_cVectorR(&self->vel, cVector_GetZero());
    cVector_ctor_cVectorR(&self->accel, cVector_GetZero());
    cVector_ctor_cVectorR(&self->force, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 0.0f));
    cVector_ctor_cVectorR(&self->torque, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 0.0f));
    self->xD0 = 0;
    cPointMass_SetMass(self->phys, mass);
    self->xF0 = 0;
    self->xF4 = 0;
    self->xF8 = 0;
    self->xFC = 0;
    self->ownerId = -2;
    self->owner = 0;
    self->b2F = 1;
    {
        VC p;
        CpA(&p, &mtx->r3);
        M4P_0025D4B0 m = *mtx;
        if (rec->cls == 1) {
            self->sx = D_0048AF38;
            self->sy = D_004F7FE8;
            self->sz = D_0048AF40;
        } else {
            self->sx = self->sy = self->sz = 0.0f;
            UM(&m);
            m.r3 = p;
            if (rec->cls == 7) self->sz = D_0048AF90;
        }
        { VC t(p); *(VC*)&self->pos = t; }
        self->first = 1;
        self->owner = owner;
        {
            int none;
            self->ownerId = *(owner ? &owner->serial : (none = -1, &none));
        }
        self->SetName(cMatrix_sUnitMatrix, 0);
        self->node->SetMatrix(m);
        self->Activate(1);
        nGobjManager_AddGOBJ(self);
        self->retired = 0;
        self->rest = 0;
        self->rec = rec;
        self->fuse = rec->fuse;
        self->age = 0;
        self->stuck = 0;
    }
    return self;
}
#undef nPhysics_CalculateInitialVelocityForTrajectory /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetZero /* merge_units */
static inline void merge_flush_func_0025D4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D4B0 */

/* merge_units: begin func_0025DA40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(cLList_cAreaEffectPtr_dtor, std_vector_imp_cAreaEffectPtr_1_dtor)
static inline void merge_flush_func_0025DA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DA40 */

/* merge_units: begin std_vector_imp_cAreaEffectPtr_1_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cAreaEffectPtr_1_dtor)
static inline void merge_flush_std_vector_imp_cAreaEffectPtr_1_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cAreaEffectPtr_1_dtor */

/* merge_units: begin func_0025DB90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);
extern int std_vector_imp_cVector_reserve(int, int);

int PtrVec_Reserve_Thunk_25DB90(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cAreaEffectPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_cVector_reserve(int a0, int a1) {
    return std_vector_imp_cVector_reserve(a0, a1);
}
static inline void merge_flush_func_0025DB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DB90 */
