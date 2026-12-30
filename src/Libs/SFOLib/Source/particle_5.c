/*
 * Libs/SFOLib/Source/particle: 6 files, 0039B110-0039CB70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0039B110 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

typedef struct A1_Slot { int used; void* owner; float time; int val; } A1_Slot;
extern A1_Slot D_0053B560[4];
typedef struct A1_Ent { char pad[0x108]; A1_Slot* slot; } A1_Ent;
int cParticleBox_RequestBlock(A1_Ent* e, int* out, float t) {
    int ret = 0;
    int val = 0;
    int i;
    A1_Slot* s = e->slot;
    if (s != 0 && s->owner == e) {
        s->time = t;
        val = e->slot->val;
        ret = 2;
    } else {
        for (i = 0; i < 4; i++) {
            if (D_0053B560[i].used) {
                if (D_0053B560[i].owner == 0 || t < D_0053B560[i].time + 5.0f) {
                    D_0053B560[i].owner = e;
                    D_0053B560[i].time = t;
                    e->slot = &D_0053B560[i];
                    val = D_0053B560[i].val;
                    ret = 1;
                    break;
                }
            }
        }
    }
    if (!ret) e->slot = 0;
    if (out) *out = val;
    return ret;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0039B110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0039B110 */

/* merge_units: begin func_0039B210 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int cMemMan_Allocate(int, int, char *, int);
extern char D_004BC5D0;
}
typedef struct E39B { int p; int a; int b; int n; } E39B;
#if 0 /* merge_units */
extern "C" E39B D_0053B560[4];
#endif /* merge_units */
#define D_0053B560 ((E39B*)&D_0053B560) /* merge_units */


extern "C" void RainSnowPool_Create(int n) {
int i;
int p;
E39B *e;
int sz;
int m;
i = 0;
e = D_0053B560;
sz = n << 5;
m = n;
    do {
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, sz, &D_004BC5D0, REGION_KSEL(0xD70, 0xd78));
        }
        
        e->p = p;
        e->n = m;
        e++;
    } while (++i < 4);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0039B210(void) {}
#undef D_0053B560 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039B210 */

/* merge_units: begin func_0039B2F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int operator_delete(char **);                            
extern char cParticleListItem_cParticleBase_vtable;
extern void cParticleBox_Render();
extern void WeatherEmitter_Update();
extern void cParticleBase_GetRenderMatrix();
extern void cParticleBox_Done();
extern void cParticleBox_Definition();
extern void * const D_004DFAF0[];
extern char cParticleBase_vtable;
#if 0 /* merge_units */
extern char D_0053B560;
#endif /* merge_units */
#define D_0053B560 (*(char*)&D_0053B560) /* merge_units */


extern char D_0053B564;

char **WeatherEmitter_dtor(char **arg0, long long arg1) {
    int var_a0;
    char *var_v1;

    if (arg0 != NULL) {
        var_a0 = 0;
        *arg0 = &(*(char*)D_004DFAF0);
        var_v1 = &D_0053B560;
loop_2:
        if ((int)(F_(var_v1, 0x4, int)) == (int)(arg0)) {
            F_(&D_0053B564, (var_a0 * 0x10), int) = 0;
        } else {
            var_a0 += 1;
            var_v1 += 0x10;
            if (var_a0 < 4) {
                goto loop_2;
            }
        }
        if (arg0 != NULL) {
            *arg0 = &cParticleBase_vtable;
            if (arg0 != NULL) {
                *arg0 = &cParticleListItem_cParticleBase_vtable;
            }
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004DFAF0[8] = { (void*)0x0, (void*)0x0, (void*)WeatherEmitter_dtor, (void*)cParticleBox_Render, (void*)WeatherEmitter_Update, (void*)cParticleBox_Definition, (void*)cParticleBox_Done, (void*)cParticleBase_GetRenderMatrix };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0039B2F0(void) {}
#undef D_0053B560 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039B2F0 */

/* merge_units: begin func_0039B3A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct W { int x, y, z, w; W() {} W(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; } W& operator=(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    void Set2(const V& o) { __int128 t; __asm__("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o)); }
    void Set(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct M {
    V r0, r1, r2, r3;
    M() {}
    void SetB(const M& o) { __int128 qa; __int128 qb; const M* s = &o; M* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    void SetX(const M& o) { void* xx = this; __int128 qa; __int128 qb; const M* s = &o; M* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M& TrP() { M* p = this; float f; f = p->r0.y; p->r0.y = p->r1.x; p->r1.x = f; f = p->r0.z; p->r0.z = p->r2.x; p->r2.x = f; f = p->r1.z; p->r1.z = p->r2.y; p->r2.y = f; return *p; }
    M& TrT() { float f; f = r0.y; r0.y = r1.x; r1.x = f; f = r0.z; r0.z = r2.x; r2.x = f; f = r1.z; r1.z = r2.y; r2.y = f; return *this; }
    M& operator=(const M& o) { void* xx = this; __int128 qa; __int128 qb; M* d = this; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M(const M& o) { __int128 qa; __int128 qb; const M* s = &o; M* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));

/* VU0 4x4 matrix multiply, in place into d */
static inline void MulM(M* d, const M* a)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%0); lqc2 $vf9, 0x10(%0); lqc2 $vf10, 0x20(%0); lqc2 $vf11, 0x30(%0)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(a) : "memory");
}
static inline M& MulInto(M* t, const M* a) { M* p = t; MulM(p, a); return *p; }

/* VU0 3x3 rotate of a vector by a matrix */
static inline void Rot(V* o, const V* v, const M* m)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); vmulax.xyz $ACC, $vf4, $vf8x; vmadday.xyz $ACC, $vf5, $vf8y; vmaddz.xyz $vf8, $vf6, $vf8z; sqc2 $vf8, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory");
}

struct Elem {
    char pad0[0x14];
    float x14;
    char pad18[0xE0 - 0x18];
};
struct Def {
    char pad0[0x14];
    float x14;
    char pad18[0x64 - 0x18];
    unsigned char x64;
    char pad65[0x180 - 0x65];
    int count;              /* 0x180 */
    char pad184[0x190 - 0x184];
    Elem elems[8];          /* 0x190 */
    char pad890[0x8B0 - 0x890];
    M m;               /* 0x8B0 */
    char pad8F0[0x9B0 - 0x8F0];
    float f9B0, f9B4, f9B8, f9BC;
};
struct Obj {
    void* vt;
    char pad4[0x8];
    unsigned char xC;
    char padD[3];
    M m;               /* 0x10 */
    V v50;             /* 0x50 */
    float x60;
    char pad64[0x90 - 0x64];
    V a[6];            /* 0x90 */
    V xF0;             /* 0xF0 */
    Def* def;          /* 0x100 */
    int owner;         /* 0x104 */
    int pieceBlockPtr; /* 0x108 */
    char pad10C[0x12C - 0x10C];
    int floorCollisionChildId; /* 0x12C */
};
#define V40(s) (*(V*)((char*)(s) + 0x40))
#define V10(s) (*(V*)((char*)(s) + 0x10))

extern "C" Obj* cParticleBase_ctor(Obj* self, Obj* parent, Def* def, float f);
#if 0 /* merge_units */
extern "C" int GetEffectID__15cParticleSystemCFRC1(void* sys, Elem* e);
#endif /* merge_units */
extern "C" void* GetEffectID__15cParticleSystemCFRC1(void* a, void* b); /* merge_units */
#define GetEffectID__15cParticleSystemCFRC1(a0, a1) ((int)GetEffectID__15cParticleSystemCFRC1((a0), (void *)(a1))) /* merge_units */

extern char gParticleSystem;
extern W D_00538350;
extern V D_004BC550;

static inline void Compose3(Obj* self, Obj* parent, M* m, M& r)
{
    M* pm;
    M t = *m;
    const M* pa = &parent->m;
    M& rr = (r = MulInto(&t, pa));
    void* xx = &self->m;
    pm = &self->m;
    *pm = rr;
}
static inline void Compose2(Obj* self, Obj* parent, M* m, M& r) { Compose3(self, parent, m, r); }
static inline void Compose(Obj* self, Obj* parent, M* m, M& r) { Compose2(self, parent, m, r); }

static inline M& Transpose(M& a)
{
    M* p = &a;
    float f;
    f = p->r0.y; p->r0.y = p->r1.x; p->r1.x = f;
    f = p->r0.z; p->r0.z = p->r2.x; p->r2.x = f;
    f = p->r1.z; p->r1.z = p->r2.y; p->r2.y = f;
    return *p;
}
static inline V& RotBy(M b, V& v) { Rot(&v, &v, &b); return v; }
static inline M Transposed(const M* m) { M a; a.SetX(*m); return Transpose(a); }
static inline V& RotT3(V& v, const M* m) { return RotBy(Transposed(m), v); }

extern "C" Obj* cParticleBox_ctor(Obj* self, Obj* parent, Def* def, M* m, float st)
{
    M r;
    W c;

    cParticleBase_ctor(self, parent, def, st);
    self->vt = (void*)D_004DFAF0;
    {
        V* q = self->a;
        V* e = self->a + 6;
        do { q++; } while (q != e);
    }
    self->def = def;
    if (!parent) {
        self->m = def->m;
        self->a[2] = V10(m);
    } else {
        Compose3(self, parent, m, r);
        self->a[2].Set(parent->a[2]);
        float w = self->a[5].w; self->a[5].Set(parent->a[5]); self->a[5].w = w;
    }
    self->a[0] = V40(self);
    self->a[0].w = def->x14;
    c = D_00538350;
    *(W*)&self->a[1] = c;
    self->a[4].Set(D_004BC550);
    self->a[4] = RotT3(self->a[4], m);
    self->a[4].w = (float)def->x64;
    self->x60 = def->f9BC + (def->f9B8 + (def->f9B0 + def->f9B4));
    self->owner = 0;
    self->floorCollisionChildId = -1;
    for (int i = 0; i < def->count; i++) {
        float triggerFrame = def->elems[i].x14;
        if (triggerFrame < 0.0f) {
            self->floorCollisionChildId = GetEffectID__15cParticleSystemCFRC1(&gParticleSystem, &def->elems[i]);
        }
    }
    self->pieceBlockPtr = 0;
    return self;
}
#undef GetEffectID__15cParticleSystemCFRC1 /* merge_units */
static inline void merge_flush_func_0039B3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039B3A0 */

/* merge_units: begin func_0039B7B0 */
#pragma push /* merge_units */
/* 0039B7B0 cParticleShatter::Render(float, unsigned int, float, float, float) (particle.cc).
 * k5's rs/n6.c (prototype DWARF rebuild) with symbol names fixed, the function-scope static colour's
 * guard/storage written on the extern objects, and the inline-depth changes marked below.
 * VU0 / quadword operations are inline asm (no C equivalent). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_rotateloops off

struct V_0039B7B0 {
    float x, y, z, w;
    V_0039B7B0() {}
    V_0039B7B0* P() { return this; }
    V_0039B7B0(const V_0039B7B0* p, int) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(p), "r"(this) : "memory"); }
    V_0039B7B0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0039B7B0(const V_0039B7B0& o) { void* xx = this; __int128 t; V_0039B7B0* dd = this; const V_0039B7B0* ps = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(ps), "r"(dd) : "memory"); }
    V_0039B7B0& operator=(const V_0039B7B0& o) { void* xx = this; V_0039B7B0* dd = this; const V_0039B7B0* ps = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(ps), "r"(dd) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct R { float f[12]; };
struct Mx;
extern "C" signed char D_0053BB28;
extern "C" V_0039B7B0 D_0053BB30;
extern "C" void cMatrix_SetWithAxisAngle(Mx* m, float a, float b, float c, float d);
struct Mx { R r; V_0039B7B0 t;
    Mx() {}
    Mx(float a, float b, float c, float d) { cMatrix_SetWithAxisAngle(this, a, b, c, d); }
    Mx(void* q);
    void SetRot(const Mx& rot) {
        r.f[0] = rot.r.f[0]; r.f[1] = rot.r.f[1]; r.f[2] = rot.r.f[2];
        r.f[4] = rot.r.f[4]; r.f[5] = rot.r.f[5]; r.f[6] = rot.r.f[6];
        r.f[8] = rot.r.f[8]; r.f[9] = rot.r.f[9]; r.f[10] = rot.r.f[10];
        r.f[3] = rot.r.f[3]; r.f[7] = rot.r.f[7]; r.f[11] = rot.r.f[11];
    }
} __attribute__((aligned(16)));

static inline void XformInPlace(V_0039B7B0* v, const Mx* m)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory");
}
static inline V_0039B7B0 Xform(const Mx& m, const V_0039B7B0& v) { V_0039B7B0 t = v; const V_0039B7B0* pt = &t; XformInPlace((V_0039B7B0*)pt, &m); return V_0039B7B0(pt, 0); }
/* operator+: `a` bound at the outer level, result/b inside a deeper helper (vreg creation order) */
static inline void AddS(V_0039B7B0* rp_, const V_0039B7B0* pa, const V_0039B7B0& b) { V_0039B7B0* rp = rp_; const V_0039B7B0* pb = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(pa), "r"(pb) : "memory"); }
static inline V_0039B7B0 AddQ(const V_0039B7B0& a, const V_0039B7B0& b) { const V_0039B7B0* pa = &a; V_0039B7B0 r; AddS(&r, pa, b); return r; }

struct Strip { char pad[0x80]; int idx[12]; char padB0[0x10]; };
struct Ent {
    char pad[0x24];
    Strip* strip;
    V_0039B7B0* pos;
    V_0039B7B0* c2C;
    V_0039B7B0* c30;
    V_0039B7B0* c34;
};
struct Rs {
    char pad[0xFB0];
    Ent ents[1];
};
struct Part {
    char pad0[0x10];
    V_0039B7B0 pos;
    char pad20[0x10];
    char q[0x10];
    V_0039B7B0 v[3];
    V_0039B7B0 uv[3];
    unsigned char dead;
    char padA1[0xF];
};
struct Desc {
    char pad0[0x38];
    int type;
    int n;
    float f40;
    float f44;
    float f48;
    char pad4C[4];
    float f50;
    float f54;
    int f58;
    char pad5C[8];
    unsigned char f64;
    char pad65[0xF];
    int f74;
    char pad78[8];
    char f80[0x30];
    long long fB0;
    long long fB8;
    long long fC0;
    long long fC8;
    long long fD0;
    long long fD8;
    char padE0[0x50];
    long long f130;
    char pad138[0x900 - 0x138];
    V_0039B7B0 f900[9];
    char pad990[0x920 - 0x990 + 0x90];
};
struct Obj_0039B7B0 {
    char pad0[0x64];
    float f64;
    char pad68[4];
    int n6C;
    int f70;
    char pad74[0x90 - 0x74];
    V_0039B7B0 f90[6];
    char padF0[0];
};
#define OF_(p, o, T) (*(T*)((char*)(p) + (o)))

extern "C" {
typedef struct G {
    int f10; int pad14[3]; int f20; int f24; int f28; int* f2C; int f30; int f34; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G;
extern G D_00539210;
extern char gXLib[];
extern long long D_005381F8;
extern long long XLib_alphaBlendModes[];
extern int* D_005381C8;

static inline unsigned int Unpack(unsigned int a, unsigned int n) { return (0x6C000000 | ((n) << 16) | (a)); }
static inline void QCopy(const void* s, void* d, int n)
{
    __int128 t;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline void QCopy1(void* d, int n, const void* s)
{
    __int128 t;
    const void* ss = s;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu d, d, 0x10
        addi n, n, -1
        addiu ss, ss, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline void Vif_Put(unsigned int v)
{
    int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = v;
}
static inline void Vif_PutV(unsigned int v)
{
    unsigned int x = v;
    int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = x;
}
static inline void Vif_PadTo(unsigned int m)
{
    while (((unsigned int)D_005381C8 & 0xF) != m) {
        Vif_Put(0);
    }
}
extern char gDmaMan[];
extern char gVU1Man[];
extern char randomVector[];
#if 0 /* merge_units */
extern unsigned char gParticleSystem;
#endif /* merge_units */
#define gParticleSystem (*(unsigned char*)&gParticleSystem) /* merge_units */


void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void XLib_DrawStrip(void* s);
void cVector_opAssign(V_0039B7B0* d, const V_0039B7B0* s);
void tIRGBA_opAssign_tRGBAR(V_0039B7B0* d, const V_0039B7B0* s);
float tVifFloatToInt_short_4_Bias(void);
#if 0 /* merge_units */
V_0039B7B0* cVector_ctor_float_float_float_float(V_0039B7B0* o, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
#define cVector_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V_0039B7B0 *)cVector_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

int Libc_Rand(void);
float cAxisAngle_X(void* q);
float cAxisAngle_Y(void* q);
float cAxisAngle_Z(void* q);
float cAxisAngle_Angle(void* q);
inline Mx::Mx(void* q) { float a = cAxisAngle_X(q); float b = cAxisAngle_Y(q); float c = cAxisAngle_Z(q); float d = cAxisAngle_Angle(q); cMatrix_SetWithAxisAngle(this, a, b, c, d); }

float Libc_Powf(float a, float b);
int* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(void* p, int a, int b, int c, int d);
void cDmaMan_EndChain_int_ulongP(void* p, int a, void* q);
void* XLib_GetTexMan(void* s);
int cTexMan_GetHalTexture(void* a, int b);
long long* cTexture_GetTEX1_1(int a);
long long* cTexture_GetTEX0_1(int a);
void MEMCPY16(void* d, void* s, int n);
V_0039B7B0* cRandomVector_Vector(void* t, int i);
int cVU1Man_GetMSCAL(void* t, int i);
}
#define D_00539220 (D_00539210.f20)
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_0053922C (D_00539210.f2C)
#define D_00539230 (D_00539210.f30)
#define D_00539234 (D_00539210.f34)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)
#define RS ((Rs*)gXLib)

static inline unsigned char Prim(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Flush(void)
{
    Ent* e;
    D_00539238 = Prim();
    D_0053923C = Mode();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
}
static inline V_0039B7B0* UVT1(float u, const V_0039B7B0& uv) { V_0039B7B0 tmp; return cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w); }
static inline V_0039B7B0* UVT0(float u, const V_0039B7B0& uv) { return UVT1(u, uv); }
static inline V_0039B7B0* UVT(float u, const V_0039B7B0& uv) { return UVT0(u, uv); }
static inline V_0039B7B0 operator+(const V_0039B7B0& a, const V_0039B7B0& b) {  return AddQ(a, b); }
static inline void Emit(const V_0039B7B0& pos, const V_0039B7B0& col, const V_0039B7B0& uv)
{
    Ent* e;
    float u;
    XLib_NextBatchVert(gXLib);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], &col);
    u = uv.x + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(&e->c34[D_00539224 - 1], UVT(u, uv));
    D_005381F8 = 6LL << 32;
}
static inline void EndStrip(void)
{
    if (D_00539220 > 0 && D_00539230 > 0) {
        int n = D_00539220 - 1;
        if (D_00539234 < 12) {
            Ent* e = &RS->ents[D_00539210.f10]; int v = D_00539238 - 1 + D_00539230 * D_00539238; e->strip[n].idx[D_00539234] = v;
            D_00539234++;
        } else {

            if (D_00539220 > 0) D_0053922C[D_00539220 - 1] = D_00539230;
            { int v; int j; Strip* s; v = D_00539238 - 1; s = ((Strip**)(gXLib + 0xFD4))[D_00539210.f10 * 14] + D_00539220; j = 0; for (; j < 12; j++) s->idx[j] = v; }
            D_00539230 = 0;
            D_00539234 = 0;
            D_00539228++;
            D_00539220++;
        }
    }
}
#define DRAW(m, e, col) { \
    m.SetRot(Mx(e->q)); \
    SetT4(m, e->pos); \
    Emit(Xform(m, e->v[0]) + e->pos, col, e->uv[0]); \
    Emit(Xform(m, e->v[1]) + e->pos, col, e->uv[1]); \
    Emit(Xform(m, e->v[2]) + e->pos, col, e->uv[2]); }
/* m.t = e->pos goes through four pass-through inline levels: MW creates the assignment's address
   registers after Xform's copy (inline expansion is breadth-first by depth), giving retail's colours */
static inline void SetT1(Mx& m, const V_0039B7B0& p) { m.t = p; }
static inline void SetT2(Mx& m, const V_0039B7B0& p) { SetT1(m, p); }
static inline void SetT3(Mx& m, const V_0039B7B0& p) { SetT2(m, p); }
static inline void SetT4(Mx& m, const V_0039B7B0& p) { SetT3(m, p); }
static inline int RandI(int lo, int hi)
{
    float m = 2147483648.0f;
    return (int)((float)lo + (float)(hi - lo) * ((float)Libc_Rand() / (1.0f + m)));
}

extern "C" void cParticleShatter_Render(Obj_0039B7B0* o, float t, float a, float b, float c)
{
    if (OF_(o, 0x170, int) >= 0) {
        int sel;
        int cnt;
        int i;
        Mx m;
        cTexMan_SetActive(g_TextureMgr, OF_(o, 0x170, int));
        { int mn = OF_(o, 0x160, int) >= OF_(o, 0x168, int) ? OF_(o, 0x168, int) : OF_(o, 0x160, int); }
        g_DrawMode = 5;
        D_005392D8 = XLib_alphaBlendModes[OF_(o, 0x120, Desc*)->type];
        /* function-scope `static cVector col(1,1,1,1)`: its guard byte and storage are linked as data, so the
           compiler's one-time initialisation is written out on the extern objects */
        if (D_0053BB28 == 0) { float f = 1.0f; D_0053BB28 = 1; D_0053BB30.x = f; D_0053BB30.y = f; D_0053BB30.z = f; D_0053BB30.w = f; }
        sel = RandI(0, OF_(o, 0x15C, int) - 1);
        cnt = 0;
        Flush();
        for (i = 0; i < OF_(o, 0x15C, int); i++) {
            Part* e = OF_(o, 0x124, Part*) + i;
            if (e->dead == 0 && i != sel) {
                DRAW(m, e, D_0053BB30)
                cnt++;
                EndStrip();
            }
        }
        if (cnt > 0) {
            XLib_DrawStrip(gXLib);
            Flush();
        }
        {
        Part* e = OF_(o, 0x124, Part*) + sel;
        if (e->dead == 0) {
            D_005392D8 = XLib_alphaBlendModes[1];
            DRAW(m, e, D_0053BB30)
            XLib_DrawStrip(gXLib);
        }
        }
        return;
    }
    if (o->n6C > 0) {
        float s, ds;
        float y = 0.0f;
        float z = y;
        float x;
        int i;
        Desc* d = OF_(o, 0x120, Desc*);
        x = t - o->f64;
        if (d->n > 0) {
            s = 30.0f * (x + (float)d->n * d->f40);
            ds = 30.0f * d->f40;
        } else {
            ds = y;
            s = 30.0f * x;
        }
        OF_(o, 0xAC, float) = a;
        OF_(o, 0xBC, float) = b;
        if (gParticleSystem == 0 || OF_(o, 0x120, Desc*)->f58 == 0) {
            OF_(OF_(o, 0x120, Desc*), 0x98C, float) = OF_(o, 0x120, Desc*)->f50 * c;
        } else {
            OF_(OF_(o, 0x120, Desc*), 0x98C, float) = OF_(o, 0x120, Desc*)->f54 * c;
        }
        for (i = 0; i < OF_(o, 0x120, Desc*)->n + 1; i++) {
            float r = Libc_Powf(s, OF_(OF_(o, 0x120, Desc*), 0x9A8, float));
            float rm = r * OF_(OF_(o, 0x120, Desc*), 0x9AC, float);
            OF_(o, 0xC0, V_0039B7B0) = V_0039B7B0(x, s, y, z);
            OF_(OF_(o, 0x120, Desc*), 0x920, float) = r;
            OF_(OF_(o, 0x120, Desc*), 0x930, float) = rm;
            D_005381C8 = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 0);
            Vif_PutV(0x11000000);
            Vif_Put(0);
            Vif_PadTo(0xC);
            Vif_Put(Unpack(0xF, 6));
            QCopy1(D_005381C8, 6, (char*)o + 0x90);
            D_005381C8 += 0x18;
            {
                char* sp2 = (char*)OF_(o, 0x120, Desc*) + 0x900;
                Vif_PadTo(0xC);
                Vif_Put(Unpack(0x15, 9));
                QCopy(sp2, D_005381C8, 9);
            }
            D_005381C8 += 0x24;
            Vif_PadTo(0);
            cDmaMan_EndChain_int_ulongP(gDmaMan, 1, D_005381C8);
            {
                Desc* p = OF_(o, 0x120, Desc*);
                int base = o->f70;
                int left;
                int max;
                long long* pk;
                s -= ds;
                left = o->n6C;
                y += p->f44;
                z += p->f48;
                p->fB0 = *cTexture_GetTEX1_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), p->f74));
                p->fC0 = *cTexture_GetTEX0_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), p->f74));
                max = 0x21;
                if (p->f64) {
                    p->fB8 = 0x15;
                    max = 0xE;
                    p->fC8 = 7;
                    p->fD0 = 1 | (0x612F4000LL << 32);
                    p->fD8 = 1 | (0x602F4000LL << 32);
                }
                pk = (long long*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 1);
                *pk = 0;
                pk++;
                while (left > 0) {
                    int n = left < max ? left : max;
                    p->f130 = (long long)n | (0x8000 | (0x602F4000LL << 32));
                    *pk = 0;
                    pk++;
                    *pk = 0x6C0D8000LL << 32;
                    pk++;
                    MEMCPY16(pk, p->f80, 12);
                    pk += 0x18;
                    *(V_0039B7B0*)pk = *cRandomVector_Vector(randomVector, base + left);
                    pk += 2;
                    *pk = (unsigned int)cVU1Man_GetMSCAL(gVU1Man, 0x17);
                    pk++;
                    left -= n;
                    *pk = 0;
                    pk++;
                }
                cDmaMan_EndChain_int_ulongP(gDmaMan, 1, pk);
            }
        }
    }
}
#undef gParticleSystem /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_0039B7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039B7B0 */

/* merge_units: begin func_0039CB70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_0039CB70;
extern "C" {
void* cVector_ctor_void(void*);
V_0039CB70* cVector_ctor_cVectorR(V_0039CB70* d, const V_0039CB70* s);
V_0039CB70 cVector_opAdd(const V_0039CB70& a, const V_0039CB70& b);
V_0039CB70 cVector_opMul(const V_0039CB70& a, float s);
void cVector_VU0Scale(V_0039CB70* d, const V_0039CB70* s, float k);
void cVector_VU0Subtract(V_0039CB70* d, const V_0039CB70* a, const V_0039CB70* b);
void cVector_VU0Add(V_0039CB70* d, const V_0039CB70* a, const V_0039CB70* b);
V_0039CB70* cVector_Normalize_floatR(V_0039CB70* v, float* len);
V_0039CB70* cVector_Normalize_void(V_0039CB70* v);
void cVector_GetNormalized_void(V_0039CB70* d, const V_0039CB70* s);
void cVector_Cross(V_0039CB70* d, const V_0039CB70* a, const V_0039CB70* b);
int cVector_IsZeroXYZ(const V_0039CB70* v);
V_0039CB70 cVector_opSub(const V_0039CB70& c, const V_0039CB70& r);
void cVector_VU0Cross(V_0039CB70* d, const V_0039CB70* a, const V_0039CB70* b);
void* cVector_ctor_float_float_float_float(void*, float, float, float, float);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(void* m, const V_0039CB70* a, const V_0039CB70* b, const V_0039CB70* c, void* t);
void cMatrix_MakeLookAtMatrix_cVectorR(void* m, const V_0039CB70* a);
void cMatrix_SetUnit(void* m);
V_0039CB70* cVector_InverseRotate_cMatrixR(void* m, void* v);
void* GetEffectID__15cParticleSystemCFRC1(void* a, void* b);
void cParticle_AddChild(void* a, void* b, void* c, void* m, float t);
void cParticleBase_NextFrame(void* o, void* a, void* b, void* c, float t);
void cTimerDisable_ctor(void*);
void cTimerDisable_dtor(void*, int);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

void cMemMan_Deallocate(int, void*, char*, int);
#if 0 /* merge_units */
extern char D_004BC5D0[];
#endif /* merge_units */
#define D_004BC5D0 ((char*)&D_004BC5D0) /* merge_units */

extern char D_0053BB08;
extern float D_0053BB10[4];
extern int g_VideoFrameCounter;
#if 0 /* merge_units */
extern V_0039CB70 D_004BC550;
#endif /* merge_units */
#define D_004BC550 (*(V_0039CB70*)&D_004BC550) /* merge_units */

extern int D_0053BB20;
#if 0 /* merge_units */
extern char gParticleSystem[];
#endif /* merge_units */
#define gParticleSystem ((char*)&gParticleSystem) /* merge_units */

}

struct W_0039CB70;
struct V_0039CB70 {
    float x, y, z, w;
    V_0039CB70() {}
    V_0039CB70(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0039CB70(const V_0039CB70& o) { cVector_ctor_cVectorR(this, &o); }
    V_0039CB70& operator=(const V_0039CB70& o) { const V_0039CB70* s0 = &o; V_0039CB70* d = this; void* xx = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    void A2(const V_0039CB70& o) { const V_0039CB70* s0 = &o; const V_0039CB70* s = &o; void* xx = this; V_0039CB70* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void A3(const V_0039CB70& o) { const V_0039CB70* s = &o; const V_0039CB70* s0 = &o; V_0039CB70* d = this; void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void A4(const V_0039CB70& o) { const V_0039CB70* s = &o; const V_0039CB70* s0 = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); void* xx = this; V_0039CB70* d = this; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    void A5(const V_0039CB70& o) { const V_0039CB70* s = &o; const V_0039CB70* s0 = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); V_0039CB70* d = this; void* xx = this; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    void A6(const V_0039CB70& o) { __int128 t; const V_0039CB70* s0 = &o; V_0039CB70* d = this; void* xx = this; const V_0039CB70* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void A7(const V_0039CB70& o) { const V_0039CB70* s0 = &o; V_0039CB70* d = this; void* xx = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    void A9(const V_0039CB70& o) { const V_0039CB70* s = &o; const V_0039CB70* s0 = &o; __int128 q = *(const __int128*)s; void* xx = this; V_0039CB70* d = this; *(__int128*)d = q; }
    void AE(const V_0039CB70& o) { __int128 t; V_0039CB70* d = this; void* xx = this; const V_0039CB70* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void AC(const V_0039CB70& o) { __int128 t; V_0039CB70* d = this; void* xx = this; const V_0039CB70* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void AF(const V_0039CB70& o) { const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); V_0039CB70* d = this; void* xx = this; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    void AG(const V_0039CB70& o) { const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); void* xx = this; V_0039CB70* d = this; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    void AH(const V_0039CB70& o) { V_0039CB70* d = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void AI(const V_0039CB70& o) { V_0039CB70* d = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    void AP(const void* p) { V_0039CB70* d = this; const V_0039CB70* s = (const V_0039CB70*)p; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    V_0039CB70(const V_0039CB70& o, int) { V_0039CB70* d = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    void Set(const V_0039CB70& o) { void* xx = this; const V_0039CB70* s = &o; V_0039CB70* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    inline W_0039CB70 operator-() const;
    void Set3(const V_0039CB70& o) { void* xx = this; V_0039CB70* d = this; const V_0039CB70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
    V_0039CB70& operator+=(const V_0039CB70& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    V_0039CB70& operator*=(float s) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(this), "f"(s) : "memory"); return *this; }
    float Len() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    float Dot(const V_0039CB70& b) const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory"); return r; }
} __attribute__((aligned(16)));

struct U {
    float a, b, c, d;
    U() {}
    U(float x, float y, float z, float w) { a = x; b = y; c = z; d = w; }
    void Set4(float x, float y, float z, float w) { a = x; b = y; c = z; d = w; }
    void SetW(const W_0039CB70& v);
    void SetU(const U& o) { a = o.a; b = o.b; c = o.c; d = o.d; }
};

static inline V_0039CB70 SubP(const V_0039CB70& a, const V_0039CB70& b) { V_0039CB70 r; const V_0039CB70* p = &a; cVector_ctor_void(&r); cVector_VU0Subtract(&r, p, &b); return r; }
static inline V_0039CB70 Sub(const V_0039CB70& a, const V_0039CB70& b) { V_0039CB70 r; cVector_ctor_void(&r); cVector_VU0Subtract(&r, &a, &b); return r; }
static inline V_0039CB70 Sub2(const V_0039CB70& a, const V_0039CB70& b) { V_0039CB70 r; cVector_ctor_void(&r); cVector_VU0Add(&r, &a, &b); return r; }
static inline V_0039CB70 Mul(const V_0039CB70& a, float k) { V_0039CB70 r; cVector_ctor_void(&r); cVector_VU0Scale(&r, &a, k); return r; }
static inline V_0039CB70 MulP_(const V_0039CB70& a, float k) { V_0039CB70 r; const V_0039CB70* p = &a; cVector_ctor_void(&r); cVector_VU0Scale(&r, p, k); return r; }
struct N { float x, y, z, w; N(const V_0039CB70& a) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(&a), "r"(this) : "memory"); } } __attribute__((aligned(16)));
struct W_0039CB70 { float x, y, z, w; W_0039CB70() {} void FromN(const N& o) { __int128 t; W_0039CB70* d = this; void* xx = this; const N* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); } W_0039CB70(const N& o) { __int128 t; W_0039CB70* d = this; void* xx = this; const N* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); } W_0039CB70(const V_0039CB70& a, int) { __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(&a) : "memory"); } } __attribute__((aligned(16)));
inline W_0039CB70 V_0039CB70::operator-() const { return W_0039CB70(N(*this)); }
static inline U ToU(const W_0039CB70& v) { return U(v.x, v.y, v.z, 0.0f); }
static inline W_0039CB70 Neg(const V_0039CB70& a) { return W_0039CB70(a, 0); }
static inline void ToUTo(U* d, const W_0039CB70& v) { *d = U(v.x, v.y, v.z, 0.0f); }
static inline void ToUTo2(U* d, const V_0039CB70& f) { ToUTo(d, N(f)); }
inline void U::SetW(const W_0039CB70& v) { a = v.x; b = v.y; c = v.z; d = 0.0f; }
inline void* operator new(unsigned int, void* p) { return p; }
static inline void Fin(U* d, const U& u_, const W_0039CB70& w_, const V_0039CB70& f) { const_cast<W_0039CB70&>(w_).FromN(N(f)); const_cast<U&>(u_).SetW(w_); *d = u_; }
static inline void Fin2(U* d, const U& u_, const W_0039CB70& w_, const V_0039CB70& f) { W_0039CB70* w = (W_0039CB70*)&w_; U* u = (U*)&u_; *w = N(f); *u = U(w->x, w->y, w->z, 0.0f); *d = *u; }
static inline void ToUTo3(U* d, const V_0039CB70& f) { W_0039CB70 w = N(f); *d = U(w.x, w.y, w.z, 0.0f); }
static inline V_0039CB70 F3EEF0(const V_0039CB70& a, const V_0039CB70& b) { V_0039CB70 r; cVector_ctor_void(&r); cVector_VU0Cross(&r, &a, &b); return r; }
static inline V_0039CB70 Normalized_(const V_0039CB70& a) { const V_0039CB70* p = &a; V_0039CB70 v; return *cVector_Normalize_void(cVector_ctor_cVectorR(&v, p)); }
static inline V_0039CB70 NormalizedLen_(const V_0039CB70& a, float* len) { V_0039CB70 v; return *cVector_Normalize_floatR(cVector_ctor_cVectorR(&v, &a), len); }
static inline float Sqrt(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }
static inline float SqrtI(float x) { float r = 0.0f; asm { sqrt.s x, x } return x; }
static inline float SqrtG(float x) { float r = 0.0f; __asm__ volatile("sqrt.s %0, %1" : "=f"(r) : "f"(x)); return r; }
static inline float SqrtJ(float x) { float r = 0.0f; r = x; asm { sqrt.s r, r } return r; }

#pragma define_section G_DTOR ".dtors_drop" far_absolute RX
struct G_0039CB70 {
    char pad[4];
    G_0039CB70() { cTimerDisable_ctor(this); }
    /* out-of-line copy is weak and dropped at link (merged into cTimerDisable_dtor in retail) */
    __declspec(weak) __declspec(G_DTOR) ~G_0039CB70() { cTimerDisable_dtor(this, -1); }
};
static inline void* Alloc(int size, int line) { G_0039CB70 g; return cMemMan_Allocate(0, size, D_004BC5D0, line); }
static inline void Free(void* p, int line) { G_0039CB70 g; cMemMan_Deallocate(0, p, D_004BC5D0, line); }

static inline bool Eq(const V_0039CB70& a, const V_0039CB70& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static inline void Ident(V_0039CB70* m) { void* xx = m; __int128 t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $0; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $0; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void FrameFrom_(V_0039CB70* m, const V_0039CB70& up, const V_0039CB70& n)
{
    V_0039CB70 c;
    cVector_Cross(&c, &up, &n);
    if (!cVector_IsZeroXYZ(&c)) {
        V_0039CB70 a;
        cVector_GetNormalized_void(&a, &up);
        V_0039CB70 b(*cVector_Normalize_void(&c));
        V_0039CB70 d;
        V_0039CB70 tr;
        cVector_Cross(&d, &b, &a);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &b, &a, &d, cVector_ctor_float_float_float_float(&tr, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&up)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, &up);
    } else {
        cMatrix_SetUnit(m);
    }
}
static inline void FrameFrom(V_0039CB70* m, const V_0039CB70& up, const V_0039CB70& n) { FrameFrom_(m, up, n); }
static inline V_0039CB70 MulP(const V_0039CB70& a, float k) { return MulP_(a, k); }
static inline V_0039CB70 MulW(const V_0039CB70& a, float k) { return Mul(a, k); }
static inline V_0039CB70 Normalized(const V_0039CB70& a) { return Normalized_(a); }
static inline V_0039CB70 NormalizedLen(const V_0039CB70& a, float* len) { return NormalizedLen_(a, len); }
static inline V_0039CB70 MulW2(const V_0039CB70& a, float k) { return MulW(a, k); }
struct Vtx9C { V_0039CB70 p; U uv; };
struct Tri9C {
    float f0, f4;
    char pad8[8];
    V_0039CB70 c;
    V_0039CB70 vel;
    U n;
    V_0039CB70 d[3];
    U uv[3];
    unsigned char dead;
    char padA1[0xF];
};
struct Emit9C { char pad[0x190]; char x190[0x14]; float f1A4; };
struct EmitE0 { char x0[0x14]; float f14; char pad[0xE0 - 0x18]; };
struct Desc9C {
    char pad0[0x68];
    float f68;
    char pad6C[0x180 - 0x6C];
    int nEmit;
    char pad184[0x190 - 0x184];
    EmitE0 em[8];
    char pad890[0x8F4 - 0x890];
    int b8F4;
    char pad8F8[0x998 - 0x8F8];
    float f998, f99C, f9A0, f9A4, f9A8, f9AC;
};
struct Ctx9C { char pad[0x30]; V_0039CB70 v30; char pad40[0x28]; unsigned char b68; };
struct Obj9C {
    char pad0[0xC];
    unsigned char bC;
    char padD[0x40 - 0xD];
    V_0039CB70 v40;
    char pad50[0x10];
    float f60;
    float f64;
    char pad68[0x84 - 0x68];
    unsigned char b84;
    char pad85[0x90 - 0x85];
    V_0039CB70 v90;
    char padA0[0x10];
    V_0039CB70 vB0;
    char padC0[0x20];
    V_0039CB70 size;
    char padF0[0x10];
    V_0039CB70 v100;
    V_0039CB70 v110;
    Desc9C* desc;
    Tri9C* tris;
    char pad128[8];
    V_0039CB70 min;
    V_0039CB70 max;
    char pad150[4];
    float f154;
    int nV;
    int nT;
    int nx, ny, nz;
    unsigned char b16C;
    char pad16D[3];
    int i170;
};
struct Rnd9C { int i; float t[260]; };
#if 0 /* merge_units */
extern "C" Rnd9C randomVector;
#endif /* merge_units */
#define randomVector (*(Rnd9C*)&randomVector) /* merge_units */

static inline V_0039CB70& Rnd9CV() { return *(V_0039CB70*)&randomVector.t[++randomVector.i & 0xFF]; }

static inline V_0039CB70 Sc(const V_0039CB70& a, float k) { return cVector_opMul(a, k); }
static inline V_0039CB70 Sc2(const V_0039CB70& a, float k) { const V_0039CB70* p = &a; return cVector_opMul(*p, k); }
static inline Emit9C& Em(Desc9C* d, int e) { return *(Emit9C*)((char*)d + e * 0xE0); }
#define EMIT(DST) o->desc->em[DST]

#define TRI(IDX, A, B, C)                                    \
    ctr.A6(Sc2(cVector_opAdd(cVector_opAdd(A->p, B->p), C->p), 0.33333334f)); \
    { t = &o->tris[IDX];                                \
    t->d[0].A6(Sub(A->p, ctr)); t->uv[0] = A->uv;              \
    t->d[1].A6(Sub(B->p, ctr)); t->uv[1] = B->uv;              \
    t->d[2].A6(Sub(C->p, ctr)); t->uv[2] = C->uv;              \
    t->c.AC(ctr); }

static inline void InitK(V_0039CB70* p, float a, float b, float c, float d) { p->x = a; p->y = b; p->z = c; p->w = d; }
extern "C" void cParticleShatter_NextFrame(Obj9C* o, float dt, Ctx9C* ctx, Ctx9C* a2, void* a3);
void cParticleShatter_NextFrame(Obj9C* o, float dt, Ctx9C* ctx, Ctx9C* a2, void* a3)
{
    o->b16C = 1;
    if (!o->b84) {
        o->b16C = 0;
        if (o->i170 >= 0) {
            Vtx9C** v;
            int nx, hx, hy, i, j;
            float k28, k27;
            o->nx = 4;
            o->ny = 4;
            o->nz = 4;
            V_0039CB70 center(MulP(cVector_opAdd(o->min, o->max), 0.5f));
            V_0039CB70 size;
            hy = (o->ny + 1) >> 1;
            size.Set(o->size);
            if (!(size.x < size.y)) {
                nx = o->nx;
                hx = (nx + 1) >> 1;
                k28 = (center.x - o->min.x) / size.x;
            } else {
                nx = o->nz;
                hx = (nx + 1) >> 1;
                k28 = (center.y - o->min.y) / size.y;
            }
            o->nV = (nx + 1) * (o->ny + 1);
            o->nT = nx * o->ny * 2;
            o->tris = (Tri9C*)Alloc(o->nT * sizeof(Tri9C), REGION_KSEL(0xA64, 0xa6c));
            v = (Vtx9C**)Alloc(o->nV * 4, REGION_KSEL(0xA6B, 0xa73));
            for (i = 0; i < o->nV; i++) {
                v[i] = (Vtx9C*)Alloc(0x20, REGION_KSEL(0xA6E, 0xa76));
            }
            k27 = (center.z - o->min.z) / size.z;
            for (i = 0; i <= hx; i++) {
                float u0, u1, x0, x1, y0, y1, si;
                unsigned char mid = 0;
                if (i == 0) {
                    x0 = o->min.x;
                    x1 = o->max.x;
                    y0 = o->min.y;
                    y1 = o->max.y;
                    u0 = 0.0f;
                    u1 = 1.0f;
                } else if (i == hx) {
                    x0 = center.x;
                    y0 = center.y;
                    u0 = k28;
                    u1 = k28;
                    x1 = x0;
                    y1 = y0;
                } else {
                    mid = 1;
                    si = Sqrt((float)i / (float)hx);
                }
                for (j = 0; j <= hy; j++) {
                    int r0 = j * (nx + 1);
                    int r1 = (nx + 1) * (o->ny - j);
                    float w1, w0, z1, z0;
                    if (!D_0053BB08) {
                        InitK((V_0039CB70*)D_0053BB10, 0.75f, 0.75f, 0.75f, 0.75f);
                        D_0053BB08 = 1;
                    }
                    V_0039CB70 r;
                    r = Rnd9CV();
                    r = Sub2(*(V_0039CB70*)D_0053BB10, cVector_opMul(r, 0.5f));
                    if (j == 0) {
                        z1 = o->min.z;
                        z0 = o->max.z;
                        w1 = 0.0f;
                        w0 = 1.0f;
                        r.z = 1.0f;
                        r.w = 1.0f;
                    } else if (j == hy) {
                        z1 = center.z;
                        w1 = k27;
                        r.z = 1.0f;
                        w0 = k27;
                        r.w = 1.0f;
                        z0 = z1;
                    } else {
                        float sj = SqrtG((float)j / (float)hy);
                        w1 = k27 * (sj * r.z);
                        w0 = 1.0f - (1.0f - k27) * (sj * r.w);
                        z1 = o->min.z + size.z * w1;
                        z0 = o->min.z + size.z * w0;
                    }
                    if (mid) {
                        u0 = k28 * (si * r.x);
                        u1 = 1.0f - (1.0f - k28) * (si * r.y);
                        x0 = o->min.x + size.x * u0;
                        x1 = o->min.x + size.x * u1;
                        y0 = o->min.y + size.y * u0;
                        y1 = o->min.y + size.y * u1;
                    }
                    v[r0 + i]->p.Set(V_0039CB70(x0, y0, z0, 1.0f));
                    v[r0 + i]->uv = U(u0, w0, 1.0f, 0.0f);
                    v[r1 + nx - i]->p.Set(V_0039CB70(x1, y1, z1, 1.0f));
                    v[r1 + nx - i]->uv = U(u1, w1, 1.0f, 0.0f);
                    if (i < hx) {
                        v[r0 + nx - i]->p.Set(V_0039CB70(x1, y1, z0, 1.0f));
                        v[r0 + nx - i]->uv = U(u1, w0, 1.0f, 0.0f);
                        v[r1 + i]->p.Set(V_0039CB70(x0, y0, z1, 1.0f));
                        v[r1 + i]->uv = U(u0, w1, 1.0f, 0.0f);
                    }
                }
            }
            {
                int row, col;
                V_0039CB70 ctr;
                for (row = 0; row < hy; row++) {
                    for (col = 0; col < hx; col++) {
                        Tri9C* t;
                        int i0 = col + row * (nx + 1);
                        int i1 = i0 + hy * (nx + 1);
                        int q = col + row * nx;
                        int t0 = q * 2;
                        int t1 = t0 + hy * nx * 2;
                        TRI(t0, v[i0], v[i0 + nx + 1], v[i0 + nx + 2]);
                        TRI(t0 + 1, v[i0], v[i0 + 1], v[i0 + nx + 2]);
                        TRI(t0 + hx * 2, v[i0 + hx], v[i0 + 1 + hx], v[hx + (i0 + nx + 1)]);
                        TRI(t0 + hx * 2 + 1, v[i0 + 1 + hx], v[hx + (i0 + nx + 2)], v[hx + (i0 + nx + 1)]);
                        TRI(t1, v[i1], v[i1 + 1], v[i1 + nx + 1]);
                        TRI(t1 + 1, v[i1 + 1], v[i1 + 1 + nx], v[i1 + nx + 2]);
                        TRI(t1 + hx * 2, v[i1 + hx], v[hx + (i1 + nx + 2)], v[hx + (i1 + nx + 1)]);
                        TRI(t1 + hx * 2 + 1, v[i1 + hx], v[i1 + 1 + hx], v[hx + (i1 + nx + 2)]);
                    }
                }
            }
            {
                int k;
                for (k = 0; k < o->nV; k++) {
                    Free(v[k], REGION_KSEL(0xB7E, 0xb86));
                }
            }
            Free(v, REGION_KSEL(0xB80, 0xb88));
            {
                float k = 0.5f * (1.0f / MulW2(size, 0.5f).Len());
                for (i = 0; i < o->nT; i++) {
                    Tri9C* t = &o->tris[i];
                    float len;
                    V_0039CB70 r;
                    r = Rnd9CV();
                    r.x -= 0.5f;
                    r.y -= 0.5f;
                    r.z -= 0.5f;
                    r.w -= 0.5f;
                    r += r;
                    V_0039CB70 dir(NormalizedLen(t->c, &len));
                    Fin(&t->n, U(), W_0039CB70(), F3EEF0(o->vB0, dir));
                    len *= k;
                    t->vel = SubP(cVector_opMul(dir, len), cVector_opMul(o->vB0, 1.0f - len));
                    t->vel = Mul(t->vel, o->desc->f998 + o->desc->f99C * r.x);
                    t->f0 = o->desc->f9A0 + o->desc->f9A4 * r.z;
                    t->f4 = o->desc->f9A8 + o->desc->f9AC * r.w;
                    t->dead = 0;
                }
            }
        }
        { float d = o->v100.x; float e = a2->v30.x; o->v100.x = d - e; }
        o->v100.y -= a2->v30.y;
        o->v100.z -= a2->v30.z;
        o->f154 -= a2->v30.z;
    }
    if (o->i170 >= 0) {
        int i;
        for (i = 0; i < o->nT; i++) {
            Tri9C* t = &o->tris[i];
            if (!t->dead) {
                unsigned char below;
                V_0039CB70 m[4];
                V_0039CB70 pos;
                o->b16C = 0;
                t->c += t->vel;
                t->c.w = 1.0f;
                V_0039CB70 p;
                p.AE(t->c);
                V_0039CB70 n(Normalized(cVector_opSub(t->c, o->v100)));
                below = t->c.z < o->f154;
                if (below || n.Dot(o->v110) < 0.0f) {
                    int e;
                    t->dead = 1;
                    D_0053BB20 = g_VideoFrameCounter;
                    for (e = 0; e < o->desc->nEmit; e++) {
                        if (EMIT(e).f14 < 0.0f) {
                            pos.Set3(t->c);
                            if (below || Eq(o->v110, D_004BC550)) {
                                Ident(m);
                                if (below) pos.z = o->f154;
                            } else {
                                FrameFrom(m, D_004BC550, o->v110);
                            }
                            if (below) {
                                pos.z += 0.5f;
                            } else {
                                pos += o->v110;
                            }
                            pos.w = 1.0f;
                            {
                                void* r;
                                m[3].AC(pos);
                                r = GetEffectID__15cParticleSystemCFRC1(gParticleSystem, EMIT(e).x0);
                                o->bC = 0;
                                cParticle_AddChild(ctx, o, r, m, dt);
                                o->bC = 1;
                            }
                            if (!ctx->b68) {
                                ctx->b68 = 1;
                                ctx->v30.AC(pos);
                            }
                        }
                    }
                }
                t->vel *= t->f4;
                t->vel.z += t->f0;
                t->n.d += t->vel.Len() / 4.0f;
            }
        }
    }
    cParticleBase_NextFrame(o, ctx, a2, a3, dt);
    if (a3) {
        V_0039CB70 m;
        if (!(o->desc->f68 <= 0.01f)) {
        V_0039CB70* pm = &m;
        asm { .set reorder } // scheduling barrier: keeps &m first so it fills the bc1t delay slot
        pm->AH(*(V_0039CB70*)a3);
        float k = o->desc->f68;
        m.A6(Mul(*cVector_InverseRotate_cMatrixR(&m, a2), k));
        o->v90 += m;
    }
    }
    if (o->desc->b8F4 && !(dt - o->f64 <= o->f60)) {
        o->f64 = dt;
        o->v90.AF(o->v40);
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004BC5D0 /* merge_units */
#undef D_004BC550 /* merge_units */
#undef gParticleSystem /* merge_units */
#undef randomVector /* merge_units */
static inline void merge_flush_func_0039CB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039CB70 */
