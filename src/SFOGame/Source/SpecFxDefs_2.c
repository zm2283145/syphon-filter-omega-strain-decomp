/*
 * SFOGame/Source/SpecFxDefs: 9 files, 00235A00-00235D70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00235A00 */
#pragma push /* merge_units */
#include "types.h"
#include "vu0_ops.h"
#include "vc_copy.h"

typedef struct ListNode235A00 {
    struct ListNode235A00* prev;
    struct ListNode235A00* next;
    struct LightRef235A00* value;
} ListNode235A00;

typedef struct LightRef235A00 {
    void* obj;
    int pad4[3];
    Vec4 pos;
} LightRef235A00;

typedef struct ListIt235A00 {
    ListNode235A00* node;
} ListIt235A00;

typedef struct Fx235A00 {
    char pad0[0x38];
    int key;
    char pad3C[0x74 - 0x3C];
    char list[8];
} Fx235A00;

typedef struct Mtx235A00 {
    Vec4 r[4];
} Mtx235A00;

#if 0 /* merge_units */
extern void std_list_cElementPtr_begin_void_2(ListIt235A00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_begin_void_2(void*, void*); /* merge_units */
#define std_list_cElementPtr_begin_void_2(a0, a1) (std_list_cElementPtr_begin_void_2((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_list_cElementPtr_end_void_2(ListIt235A00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_end_void_2(void*, void*); /* merge_units */
#define std_list_cElementPtr_end_void_2(a0, a1) (std_list_cElementPtr_end_void_2((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern ListIt235A00* cLListIterator_cElementPtr_ctor_listR_2(ListIt235A00* dst, ListIt235A00* src);
#endif /* merge_units */
void* cLListIterator_cElementPtr_ctor_listR_2(void*, void*); /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR_2(a0, a1) ((ListIt235A00 *)cLListIterator_cElementPtr_ctor_listR_2((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cParticle_Render(void* obj, int key, Mtx235A00* m);
#endif /* merge_units */
void cParticle_Render(void*, int, void*); /* merge_units */
#define cParticle_Render(a0, a1, a2) (cParticle_Render((a0), (a1), (void *)(a2))) /* merge_units */


#pragma push
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
void cCameraAtmosphericEffect_Render(Fx235A00* self) {
    ListIt235A00 it;
    ListIt235A00 first;
    ListIt235A00 last;
    ListIt235A00 tmpBegin;
    ListIt235A00 tmpEnd;
    Mtx235A00 m;

    VU0_UnitMatrix(&m);
    std_list_cElementPtr_begin_void_2(&tmpBegin, self->list);
    cLListIterator_cElementPtr_ctor_listR_2(&first, &tmpBegin);
    it = first;
    while (std_list_cElementPtr_end_void_2(&tmpEnd, self->list), cLListIterator_cElementPtr_ctor_listR_2(&last, &tmpEnd), it.node != last.node) {
        LightRef235A00* v = it.node->value;
        if (v->obj != 0) {
            /* unfolded quad copy idiom */
            VCopyF(&m.r[3], &v->pos);
            cParticle_Render(v->obj, self->key, &m);
        }
        it.node = it.node->next;
    }
}
#pragma pop
#undef std_list_cElementPtr_begin_void_2 /* merge_units */
#undef std_list_cElementPtr_end_void_2 /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */
#undef cParticle_Render /* merge_units */
static inline void merge_flush_func_00235A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235A00 */

/* merge_units: begin func_00235AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004A6E38[];
extern char D_004A6F48[];
extern char D_004DBC70[];
extern char D_004DF860[];
void* cGOBJ_dtor(void* p, short flag);
void cParticle_dtor(void* p, int flag);
void operator_delete(void* p);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
struct E_35AE0 { void* a; };
struct LNode_35AE0 { LNode_35AE0* prev; LNode_35AE0* next; E_35AE0* value; };
struct It_35AE0 { LNode_35AE0* n; };
struct List_35AE0 { int x0; int x4; LNode_35AE0* x8; };
extern "C" {
#if 0 /* merge_units */
void std_list_cElementPtr_end_void_2(It_35AE0* out, List_35AE0* list);
#endif /* merge_units */
#define std_list_cElementPtr_end_void_2(a0, a1) (std_list_cElementPtr_end_void_2((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
It_35AE0* cLListIterator_cElementPtr_ctor_listR_2(It_35AE0* dst, It_35AE0* src);
#endif /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR_2(a0, a1) ((It_35AE0 *)cLListIterator_cElementPtr_ctor_listR_2((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_cElementPtr_begin_void_2(It_35AE0* out, List_35AE0* list);
#endif /* merge_units */
#define std_list_cElementPtr_begin_void_2(a0, a1) (std_list_cElementPtr_begin_void_2((void *)(a0), (void *)(a1))) /* merge_units */


void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(It_35AE0* out, List_35AE0* list, LNode_35AE0** first, int** last);
#if 0 /* merge_units */
void std_list_cElementPtr_dtor_void_2(List_35AE0* l, int flag);
#endif /* merge_units */
void* std_list_cElementPtr_dtor_void_2(void* self, short deleteFlag); /* merge_units */
#define std_list_cElementPtr_dtor_void_2(a0, a1) ((void)std_list_cElementPtr_dtor_void_2((void *)(a0), (short)(a1))) /* merge_units */

}
struct S_35AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a);
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2f[0x74 - 0x2F]; List_35AE0 list;
};
struct F_35AE0 { float f; };
#pragma opt_propagation off
#pragma opt_common_subs off
static inline bool Ok(S_35AE0* s) { return s->b2D && s->b2C && !s->b2E; }
static inline void Beg1(It_35AE0* out, List_35AE0* l) { It_35AE0 t; std_list_cElementPtr_begin_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void End1(It_35AE0* out, List_35AE0* l) { It_35AE0 t; std_list_cElementPtr_end_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void Beg2(It_35AE0* out, List_35AE0* l) { Beg1(out, l); }
static inline void End2(It_35AE0* out, List_35AE0* l) { End1(out, l); }
static inline void Kill2(E_35AE0* e) { void* q = e->a; if (q) { AllocGuard g2; cParticle_dtor(q, -1); cMemMan_Deallocate(0, q, D_004A6F48, 298); } }
extern "C" S_35AE0* cCameraAtmosphericEffect_dtor(S_35AE0* self, short flag)
{
    if (self) {
        *(char**)self = D_004DBC70;
        {
            It_35AE0 it;
            It_35AE0 t2;
            It_35AE0 end;
            Beg2(&t2, &self->list);
            { F_35AE0* s = (F_35AE0*)&t2; F_35AE0* d = (F_35AE0*)&it; *d = *s; }
            for (; End2(&end, &self->list), it.n != end.n; it.n = it.n->next) {
                E_35AE0* e = it.n->value;
                AllocGuard g;
                if (e) {
                    Kill2(e);
                }
                cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(702, 0x2c1));
            }
        }
        {
            It_35AE0 r; LNode_35AE0* first; int* last;
            last = &self->list.x4;
            first = self->list.x8;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &self->list, &first, &last);
        }
        {
            List_35AE0* l = &self->list;
            if (l) std_list_cElementPtr_dtor_void_2(l, 0);
        }
        if (self) {
            *(char**)self = D_004DF860;
            if (Ok(self)) self->v22(1);
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_cElementPtr_end_void_2 /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */
#undef std_list_cElementPtr_begin_void_2 /* merge_units */
#undef std_list_cElementPtr_dtor_void_2 /* merge_units */
static inline void merge_flush_func_00235AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235AE0 */

/* merge_units: begin func_00235D70 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_00235D70 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((It_35AE0 *)(a0), (List_35AE0 *)(a1), (LNode_35AE0 * *)(a2), (int * *)(a3))) /* merge_units */

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cElementPtr_dtor_void_2)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00235D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235D70 */

/* merge_units: begin func_00235DF0 */
#pragma push /* merge_units */
typedef struct L_35DF0 { int x0; int x4; int x8; } L_35DF0;
typedef struct S_35DF0 { int f0; char p4[43]; signed char f2F; char p30[48]; int f60; int f64; short f68; char p6A[6]; int f70; L_35DF0 list; unsigned char f80; char p81[0xA0 - 0x81]; int fA0; float fA4; float fA8; float fAC; float fB0; float fB4; } S_35DF0;
int nGobjManager_GetNextId(int*, int);
#if 0 /* merge_units */
int cGOBJ_ctor(S_35DF0*, int*, int, int*);
#endif /* merge_units */
int cGOBJ_ctor(char*, char*, int, int*); /* merge_units */
#define cGOBJ_ctor(a0, a1, a2, a3) (cGOBJ_ctor((char *)(a0), (char *)(a1), (a2), (a3))) /* merge_units */


void std_list_deleter_voidPtr_ctor_void(L_35DF0*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, L_35DF0* l, int* first, int** last);
#endif /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */




float Libc_Asinf(float);
S_35DF0* cCameraAtmosphericEffect_ctor(S_35DF0* self, unsigned char kind, float a, float b, float c, float d)
{
    int id;
    int z;
    int r;
    int first;
    int* last;
    nGobjManager_GetNextId(&id, 0xE7);
    z = 0;
    cGOBJ_ctor(self, &id, 4, &z);
    self->f0 = (int)D_004DF860;
    self->f60 = -1;
    self->f64 = 0;
    self->f68 = 0;
    self->f70 = 0x3F800000;
    self->f2F = 1;
    self->f0 = (int)D_004DBC70;
    std_list_deleter_voidPtr_ctor_void(&self->list);
    last = &self->list.x4;
    first = self->list.x8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &self->list, &first, &last);
    self->f80 = kind;
    self->fA8 = a;
    self->fAC = b + a;
    self->fB0 = c + self->fA8;
    self->fB4 = d;
    self->fA4 = 2.0f * Libc_Asinf(a / (2.0f * c));
    self->fA0 = (int)(0.5f + 1.5707964f / self->fA4);
    return self;
}
#undef cGOBJ_ctor /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00235DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235DF0 */

/* merge_units: begin func_00235F60 */
#pragma push /* merge_units */
/* cHumanParticleGroup_NextFrame (c211nm). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "vslot_pad.h"

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V operator-(const V& b) const { V r; const V* bp = &b; V* rp = &r; const V* tp = this; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(bp), "r"(tp) : "memory"); return r; }
} __attribute__((aligned(16)));
struct M4 { float r[12]; V t; };

struct Def5F60 {
    int id;
    char p4[8];
    float rate;
    float minv;
    float k;
    unsigned char scaleRate;
    unsigned char vel;
    char p1A[2];
};
struct Obj5F60 { char p0[0x5C]; float f5C; char p60[0xA]; unsigned char b6A; };
struct Ent5F60 { Obj5F60* obj; float life; char p8[8]; V pos; };
struct Sub5F60 { VPAD32(a) VPAD32(b) virtual unsigned char f108(); char p4[0x3200]; int x3204; char p3208[0x346D - 0x3208]; unsigned char b346D; };
struct Self5F60 {
    char p0[0x74];
    Sub5F60* x74;
    Def5F60* x78;
    Ent5F60** x7C;
    float x80;
    int x84;
};

extern "C" {
extern char D_0053B540[];
void* cMemMan_Allocate(int a, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int a, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void cHumanParticleGroup_SetMatrix(Self5F60* self, int i, M4* m);
#endif /* merge_units */
struct S_6450; /* merge_units */
struct M_6450; /* merge_units */
void cHumanParticleGroup_SetMatrix(S_6450* s, int i, M_6450* out); /* merge_units */
#define cHumanParticleGroup_SetMatrix(a0, a1, a2) (cHumanParticleGroup_SetMatrix((S_6450 *)(a0), (a1), (M_6450 *)(a2))) /* merge_units */



int cParticleSystem_GetEffectID(char* lib, int id);
Obj5F60* cParticle_ctor(void* p, int id, M4* m, float rate);
#if 0 /* merge_units */
void cParticle_dtor(Obj5F60* o, int a);
#endif /* merge_units */
#define cParticle_dtor(a0, a1) (cParticle_dtor((void *)(a0), (a1))) /* merge_units */


void cParticle_NextFrame(Obj5F60* o, float dt, M4* m, V* vel);
void cParticle_SetScale(Obj5F60* o, float r);
void cHumanParticleGroup_NextFrame(Self5F60* self, float dt);
}

static inline float Max5F60(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }

extern "C" void cHumanParticleGroup_NextFrame(Self5F60* self, float dt)
{
    int i;
    float total = 0.0f;
    float acc = total;
    for (i = 0; i < self->x84; i++) {
        V vel;
        M4 m;
        Def5F60* def = &self->x78[i];
        Ent5F60* e = self->x7C[i];
        cHumanParticleGroup_SetMatrix(self, i, &m);
        if (!e->obj) {
            Obj5F60* p;
            {
                AllocGuard g;
                p = (Obj5F60*)cMemMan_Allocate(0, 0x70, D_004A6E38, REGION_KSEL(0x1E6, 0x1e9));
            }
            if (p) p = cParticle_ctor(p, cParticleSystem_GetEffectID(D_0053B540, def->id), &m, def->rate);
            e->obj = p;
            { const V* s = &m.t; e->pos = *s; }
        }
        if (e->obj) {
            Sub5F60* s = self->x74;
            float k;
            if ((s->x3204 >> 5) & 1 || s->b346D) k = 0.2f;
            else if (s->f108() == 3) k = def->k;
            else k = 3.0f * -def->k;
            e->life = e->life - k * dt;
            if (e->life < 0.0f) {
                Obj5F60* o = e->obj;
                {
                    AllocGuard g;
                    cParticle_dtor(o, -1);
                    cMemMan_Deallocate(0, o, D_004A6E38, REGION_KSEL(0x1F9, 0x1fc));
                }
                e->obj = 0;
            } else if (e->life < 0.2f) {
                Obj5F60* o = e->obj; o->b6A = 1;
            } else if (!(e->life <= 1.0f)) {
                e->life = 1.0f;
            }
        }
        if (def->vel) {
            vel = e->pos - m.t;
        } else {
            vel.x = vel.y = vel.z = 0.0f;
        }
        if (e->obj) {
            cParticle_NextFrame(e->obj, dt, &m, &vel);
            cParticle_SetScale(e->obj, def->scaleRate ? e->life * def->rate : def->rate);
            e->obj->f5C = Max5F60(def->minv, e->life);
            acc += e->life * def->rate;
        }
        total += def->rate;
        e->pos = m.t;
    }
    self->x80 = total ? acc / total : 0.0f;
}
#undef cMemMan_Deallocate /* merge_units */
#undef cHumanParticleGroup_SetMatrix /* merge_units */
#undef cParticle_dtor /* merge_units */
static inline void merge_flush_func_00235F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235F60 */

/* merge_units: begin func_00236380 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4 {
    float x, y, z, w;
    V4& operator=(const V4& o) { V4* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(&o) : "memory"); return *this; }
};
struct M4_00236380 { V4 r[3]; V4 t; };
struct Ent236380 { void* obj; char p4[0xC]; V4 pos; };
struct Sub236380 { char p0[0x38]; int x38; };
struct Self236380 {
    char p0[0x74];
    Sub236380* x74;
    char p78[4];
    Ent236380** x7C;
    char p80[4];
    int x84;
};
extern "C" {
#if 0 /* merge_units */
void cParticle_Render(void* obj, int a, M4_00236380* m);
#endif /* merge_units */
#define cParticle_Render(a0, a1, a2) (cParticle_Render((a0), (a1), (void *)(a2))) /* merge_units */

void cHumanParticleGroup_Render(Self236380* self);
}
static inline void UM(void* m) { void* p = m; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
extern "C" void cHumanParticleGroup_Render(Self236380* self) {
    int i;
    for (i = 0; i < self->x84; i++) {
        if (self->x7C[i]->obj) {
            M4_00236380 m;
            UM(&m);
            m.t = self->x7C[i]->pos;
            { Sub236380* s = self->x74; cParticle_Render(self->x7C[i]->obj, s->x38, &m); }
        }
    }
}
#undef cParticle_Render /* merge_units */
static inline void merge_flush_func_00236380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236380 */

/* merge_units: begin func_00236450 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_common_subs off

struct V_6450 { __int128 q; V_6450() {} V_6450(const V_6450& o) { V_6450* pd = this; const V_6450* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } } };
struct M_6450 { V_6450 r[4]; };
struct E_6450 { int pad0; unsigned char b4; char pad5[3]; int i8; char padC[0x10]; };
struct S_6450 { char pad[0x74]; void* actor; E_6450* ents; };

extern "C" {
extern signed char ActorNodeCodeTable[];
void* cSKM_GOBJ_GetSkeleton_void(void* h);
V_6450 cSkeleton_GetBoneToWorldTranslation(void* skel, int node);
}

static inline void Add_6450(V_6450* a, V_6450* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
}
static inline void Unit_6450(M_6450* m) {
    int t;
    asm {
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
    }
}

extern "C" void cHumanParticleGroup_SetMatrix(S_6450* s, int i, M_6450* out)
{
    E_6450* e = &s->ents[i];
    unsigned char b = e->b4;
    V_6450 p = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(s->actor), ActorNodeCodeTable[b]);
    int k = e->i8;
    if (k != 0x15) {
        unsigned char c = k;
        V_6450 q = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(s->actor), ActorNodeCodeTable[c]);
        Add_6450(&p, &q);
        {
            int tt; V_6450* d; V_6450* src; float h;
            asm { paddub tt, zero, zero } /* retail dead paddub */
            d = &p; src = &p; h = 0.5f;
            asm { .set noreorder; lqc2 vf1, 0x0(src); mfc1 tt, h; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(d); .set reorder }
        }
    }
    Unit_6450(out);
    { V_6450* pd = &out->r[3]; V_6450* ps = &p; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
}
static inline void merge_flush_func_00236450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236450 */

/* merge_units: begin func_00236580 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */



#pragma cplusplus on
extern "C" {
extern char D_004DBD80[];

}
struct E_00236580 { void* a; };
struct S_00236580 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a);
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2f[0x7C - 0x2F]; E_00236580** arr; int pad80; int n;
};
static inline void Free_00236580(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A6E38, line); }
extern "C" S_00236580* cHumanParticleGroup_dtor(S_00236580* self, short flag)
{
    if (self) {
        int i;
        *(char**)self = D_004DBD80;
        for (i = 0; i < self->n; i++) {
            E_00236580* e = self->arr[i];
            AllocGuard g;
            if (e) {
                if (e->a) { void* q = e->a; AllocGuard g2; cParticle_dtor(q, -1); cMemMan_Deallocate(0, q, "specFxDefs.hh", 0x10A); }
            }
            cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(0x1A8, 0x1ab));
        }
        Free_00236580(self->arr, REGION_KSEL(0x1AA, 0x1ad));
        if (self) {
            bool ok;
            *(char**)self = D_004DF860;
            ok = self->b2D && self->b2C && !self->b2E;
            if (ok) self->v22(1);
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00236580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236580 */

/* merge_units: begin func_00236810 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


                                  
#if 0 /* merge_units */
int nGobjManager_GetNextId(char *, int);
#endif /* merge_units */
#define nGobjManager_GetNextId(a0, a1) (nGobjManager_GetNextId((int *)(a0), (a1))) /* merge_units */

                           
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((char *)cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

                    
int cGOBJ_ctor(char * , char *, int, int *);                
#if 0 /* merge_units */
extern char D_004A6E38;
#endif /* merge_units */
#define D_004A6E38 (*(char*)&D_004A6E38) /* merge_units */



#if 0 /* merge_units */
extern char D_004DBD80;
#endif /* merge_units */
#define D_004DBD80 (*(char*)&D_004DBD80) /* merge_units */



#if 0 /* merge_units */
extern char D_004DF860;
#endif /* merge_units */
#define D_004DF860 (*(char*)&D_004DF860) /* merge_units */



extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

typedef struct PS0_00236810 { int f0; char p4[43]; signed char f2F; char p30[48]; int f60; int f64; short f68; char p6A[6]; int f70; int f74; int f78; int f7C; int f80; int f84; } PS0_00236810;
char * cHumanParticleGroup_ctor(PS0_00236810 *arg0, int arg1, int arg2, int arg3, float farg0) {
    int sp9C;
    int sp98;
    int var_s0;
    char * temp_s5;
    char * temp_s6;
    int var_s5;

    nGobjManager_GetNextId(&sp9C, 0xE7);
    sp98 = 0;
    cGOBJ_ctor(arg0, &sp9C, 4, &sp98);
    arg0->f0 = (int)(&D_004DF860);
    arg0->f60 = -1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f70 = 0x3F800000;
    arg0->f2F = 1;
    arg0->f0 = (int)(&D_004DBD80);
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s5 = cMemMan_Allocate(0, arg3 * 4, &D_004A6E38, REGION_KSEL(0x194, 0x197));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    var_s0 = 0;
    g_ProfileLockDepth -= 1;
    arg0->f7C = (int)(temp_s5);
    for (var_s0 = 0; var_s0 < arg3; var_s0++) {
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            temp_s6 = cMemMan_Allocate(0, 0x20, &D_004A6E38, REGION_KSEL(0x197, 0x19a));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (temp_s6 != NULL) {
                F_(temp_s6, 0x0, int) = 0;
                F_(temp_s6, 0x4, float) = farg0;
            }
            ((char **)arg0->f7C)[var_s0] = temp_s6;
    }
    arg0->f78 = arg2;
    arg0->f84 = arg3;
    arg0->f74 = arg1;
    arg0->f80 = 0x3C23D70A;
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef nGobjManager_GetNextId /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef D_004A6E38 /* merge_units */
#undef D_004DBD80 /* merge_units */
#undef D_004DF860 /* merge_units */
static inline void merge_flush_func_00236810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236810 */
