/*
 * SFOGame/Source/SpecFxDefs: 10 files, 00231E60-002324A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00231E60 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cNetShatterMsg_dtor, D_004DE5F0, cMessage_dtor)
static inline void merge_flush_func_00231E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00231E60 */

/* merge_units: begin func_00231EC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Indexed access into a 16-byte element table.
 */

#include "SpecFxDefs_types.h"

extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(SpecTableOwner* owner, char** it);

/* Returns the address of element index of owner's table. */
char* cCollisionModel_Data_GetVertex(SpecTableOwner* owner, int index) {
    char* it[1];

    it[0] = owner->table;
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(owner, it) + (index << 4);
}
static inline void merge_flush_func_00231EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00231EC0 */

/* merge_units: begin func_00231F00 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"

typedef struct LDesc_f4 { float pos[4]; float dir[4]; float a; float b; float c; } LDesc_f4;
typedef struct LFx_f4 { char pad[0x14]; void* vt; } LFx_f4;
#if 0 /* merge_units */
LFx_f4* cLightBundle_ctor(LFx_f4* self, LDesc_f4* d); /* gsynth: defined below */
#endif /* merge_units */
LFx_f4 * cLightBundle_ctor(); /* merge_units */
typedef struct Q231F00 { __int128 q; } Q231F00;
typedef struct O231F00 { char p[0x30]; Q231F00 pos; } O231F00;
typedef struct L231F00 { float sx, sy, sz, pad; Q231F00 pos; int f20; float a; float b; int pad2; } L231F00;
extern void* cSfxBundle_opNew(int size);
#if 0 /* merge_units */
extern void cLightBundle_ctor(void* p, L231F00* l);
#endif /* merge_units */
LFx_f4 * cLightBundle_ctor(); /* merge_units */



void SfxLightEffect(O231F00* o, float a, float b)
{
    L231F00 l;
    void* p;
    l.f20 = 0;
l.sx = 1.0f;
l.a = a;
l.sy = 1.0f;
l.sz = 1.0f;
{ Q231F00* s = &o->pos; Q231F00* d = &l.pos; V4Copy(d, s); }
l.b = b;
    p = cSfxBundle_opNew(0x18);
    if (p) cLightBundle_ctor(p, &l);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00231F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00231F00 */

/* merge_units: begin func_00231F60 */
#pragma push /* merge_units */
void cSfxScheduler_AddItem(void* list, void* owner, float x, float y); /* gsynth: defined below */typedef struct V4_f4 { float x, y, z, w; } V4_f4;


typedef struct LObj_f4 { int pad0; void* vt; } LObj_f4;
extern void cLightBundle_dtor();
extern void cSfxScheduler_Render();
extern void cSfxScheduler_NextFrame();
void * const cLightBundle_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cLightBundle_dtor, (void*)cSfxScheduler_NextFrame, (void*)cSfxScheduler_Render, (void*)0x0, (void*)0x0, (void*)0x0 };
extern char gLightMan[];
extern char cPointLight_vtable[];
extern void cSfxBundle_ctor(LFx_f4*);
extern LObj_f4* cLightMan_AddLight(void*, int);
extern V4_f4* tRGBA_ctor_tRGBR_float(V4_f4*, LDesc_f4*, float);
extern void cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(LObj_f4*, int, V4_f4*, float*, int);
extern void LightEffect_SetInner(LObj_f4*, float);
extern void LightEffect_SetOuter(LObj_f4*, float);
#if 0 /* merge_units */
extern void cSfxScheduler_AddItem(LFx_f4*, LObj_f4*, float, float);
#endif /* merge_units */
void cSfxScheduler_AddItem(void* list, void* owner, float x, float y); /* merge_units */
#define cSfxScheduler_AddItem(a0, a1, a2, a3) (cSfxScheduler_AddItem((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */



LFx_f4* cLightBundle_ctor(LFx_f4* self, LDesc_f4* d)
{
    LObj_f4* o;
    cSfxBundle_ctor(self);
    self->vt = ((char*)cLightBundle_vtable);
    o = cLightMan_AddLight(gLightMan, 4);
    if (o) {
        float a, b;
        V4_f4 v;
        b = d->b;
        a = d->a;
        cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(o, 4, tRGBA_ctor_tRGBR_float(&v, d, 0.0f), d->dir, 3);
        o->vt = cPointLight_vtable;
        LightEffect_SetInner(o, a);
        LightEffect_SetOuter(o, b);
    }
    if (o) {
        cSfxScheduler_AddItem(self, o, 0.0f, d->c);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSfxScheduler_AddItem /* merge_units */
static inline void merge_flush_func_00231F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00231F60 */

/* merge_units: begin func_00232050 */
#pragma push /* merge_units */
typedef struct FxSlot232050 {
    void* owner;
    float x;
    float y;
    int pad;
} FxSlot232050;

extern FxSlot232050 cSfxScheduler_allocItems[384];
extern int cSfxScheduler_numAllocItems;
#if 0 /* merge_units */
extern void* std_list_tItemPtr_push_back(void* list, FxSlot232050** value);
#endif /* merge_units */
SpecListPos * std_list_tItemPtr_push_back(); /* merge_units */
#define std_list_tItemPtr_push_back(...) ((void *)std_list_tItemPtr_push_back(__VA_ARGS__)) /* merge_units */


void cSfxScheduler_AddItem(void* list, void* owner, float x, float y) {
    FxSlot232050* found = 0;
    FxSlot232050* tmp;
    float off = *(float*)((char*)list + 0x10);
    float fy = y + off;
    float fx = x + off;
    int i;

    for (i = 0; i < 384; i++) {
        if (cSfxScheduler_allocItems[i].owner == 0) {
            found = &cSfxScheduler_allocItems[i];
            found->owner = owner;
            found->x = fx;
            found->y = fy;
            cSfxScheduler_numAllocItems++;
            break;
        }
    }
    tmp = found;
    if (found != 0) {
        std_list_tItemPtr_push_back(list, &tmp);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_tItemPtr_push_back /* merge_units */
static inline void merge_flush_func_00232050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232050 */

/* merge_units: begin func_002320F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List push_back helper.
 */


extern SpecListPos* std_list_deleter_voidPtr_insert(SpecListPos* result, void* list, SpecListPos* pos, int* value);

/* push_back on a list whose sentinel node is at +4. */
SpecListPos* std_list_tItemPtr_push_back(void* list, int* value) {
    SpecListPos result;
    SpecListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_002320F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002320F0 */

/* merge_units: begin func_00232120 */
#pragma push /* merge_units */
typedef struct FxEnt232120 { int x0; unsigned char x4; } FxEnt232120;
extern FxEnt232120 nSfxLoader_effects[];
void SfxParticleEffect_int_cMatrixR(int id, void* matrix);

static inline FxEnt232120* GetFx232120(int id) {
    if (!nSfxLoader_effects[id].x4) return 0;
    if ((unsigned int)id < 41) return &nSfxLoader_effects[id];
    return 0;
}
void SfxParticleEffect_eEffectName_cMatrixR(signed char id, void* matrix) {
    SfxParticleEffect_int_cMatrixR(GetFx232120(id)->x0, matrix);
}
static inline void merge_flush_func_00232120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232120 */

/* merge_units: begin func_00232180 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Nrm_(void* p) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void Crs_(void* d, const void* l, const void* r) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); }
static inline void UnitM(void* m) {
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
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { Q16(this, &o); }
    V(const V* o) { V* d = this; const V* s = o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { Q16(this, &o); return *this; }
    void Normalize() { Nrm_(this); }
    void Set(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V& NormalizeR() { Nrm_(this); return *this; }
} __attribute__((aligned(16)));
struct VX : V { VX() {} };
static inline V Cross(const V& a, const V& b) { VX c; Crs_(&c, &a, &b); return c; }
static inline V Normalized(V v) { v.Normalize(); return v; }
struct M;
extern "C" {
void cMatrix_InvertRot(M* m);
int cMatrix_IsZeroTranslation(M* m);
V* cMatrix_GetTranslation(M* m);
void cVector_ctor_cVectorR(V* d, V* s);
void cVector_NegateXYZ(V* v);
void cVector_Rotate_cMatrixR(V* v, M* m);
void cMatrix_SetTranslation(M* m, V* t);
#if 0 /* merge_units */
void SfxParticleEffect_int_cMatrixR(int id, M* m);
#endif /* merge_units */
#define SfxParticleEffect_int_cMatrixR(a0, a1) ((void)SfxParticleEffect_int_cMatrixR((int)(a0), (M *)(a1))) /* merge_units */


}
struct M {
    V r0, r1, r2, t;
    void Identity() { UnitM(this); }
    void Invert() { InvertJ(); }
    void InvertJ() { InvertI(); }
    void InvertI() {
        cMatrix_InvertRot(this);
        if (!cMatrix_IsZeroTranslation(this)) {
            V tr;
            cVector_ctor_cVectorR(&tr, cMatrix_GetTranslation(this));
            cVector_NegateXYZ(&tr);
            cVector_Rotate_cMatrixR(&tr, this);
            cMatrix_SetTranslation(this, &tr);
        }
    }
} __attribute__((aligned(16)));
extern "C" void SfxParticleEffect_int_cVectorR_cVectorR(int id, V* pos, V* dir)
{
    M m;
    V p(pos);
    V a;
    V b;
    V c;
    p.w = 1.0f;
    m.Identity();
    if (0.0f == dir->x && 0.0f == dir->y) {
        if (dir->z < 0.0f) {
            m.Invert();
        }
    } else {
        a = Cross(*dir, V(0.0f, 0.0f, 1.0f, 1.0f)); a.Normalize(); a = a;
        b = Cross(*dir, a); b.Normalize(); b = b;
        c = Cross(a, b); c.Normalize(); c.Set(c);
        m.r0 = a;
        m.r1 = b;
        m.r2 = c;
    }
    m.t = p;
    SfxParticleEffect_int_cMatrixR(id, &m);
}
#undef SfxParticleEffect_int_cMatrixR /* merge_units */
static inline void merge_flush_func_00232180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232180 */

/* headers shared by the blocks below */
#include "types.h"
#include "q4r.h"

/* merge_units: begin func_00232460 */
#pragma push /* merge_units */
typedef struct Mtx2324A0 {
    Vec4 r[4];
} Mtx2324A0;
typedef struct FxDesc2324A0 {
    int id;
    Mtx2324A0* m;
} FxDesc2324A0;
typedef struct Fx2324A0 {
    char pad[0x14];
    void* vt;
} Fx2324A0;
Fx2324A0* cParticleBundle_ctor(Fx2324A0* self, FxDesc2324A0* d); /* gsynth: defined below */

void SfxParticleEffect_int_cMatrixR(int id, void* matrix) {
    FxDesc2324A0 desc;
    Fx2324A0* fx;
    desc.id = id;
    desc.m = (Mtx2324A0*)matrix;
    fx = (Fx2324A0*)cSfxBundle_opNew(0x18);
    if (fx) cParticleBundle_ctor(fx, &desc);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00232460(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00232460 */

/* merge_units: begin func_002324A0 */
#pragma push /* merge_units */
typedef struct FxObj2324A0 {
    signed char flag;
    unsigned char active;
    char pad2[2];
    void* vt;
    int id;
    int count;
    Mtx2324A0 m;
} FxObj2324A0;





extern char cParticleBundle_vtable[];
extern char cSpecFx_vtable[];
extern char cParticleFx_vtable[];
extern signed char D_0048AD80;

extern FxObj2324A0* cSpecFx_opNew(int size);
extern

Fx2324A0* cParticleBundle_ctor(Fx2324A0* self, FxDesc2324A0* d) {
    cSfxBundle_ctor((LFx_f4*)self);
    self->vt = cParticleBundle_vtable;
    if (d->id >= 0) {
        FxObj2324A0* o = cSpecFx_opNew(0x50);
        if (o != 0) {
            Mtx2324A0* src = d->m;
            Mtx2324A0* dst;
            __int128 qa;
            __int128 qb;
            o->vt = cSpecFx_vtable;
            o->flag = D_0048AD80;
            o->active = 0;
            o->vt = cParticleFx_vtable;
            o->id = d->id;
            o->count = 0;
            dst = &o->m;
            /* retail two-register quad matrix copy idiom */
            Q4COPY_N(dst, src, qa, qb);
        }
        cSfxScheduler_AddItem(self, o, 0.0f, 0.0f);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002324A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002324A0 */
