/*
 * Libs/SFOLib/Source/lights: 28 files, 003718B0-00372C50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003718B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

typedef struct LE18B0 { int pad0; void* light; char pad8[24]; } LE18B0;
typedef struct LM18B0 { char pad0[0x4C]; int count; char pad50[0x10]; LE18B0 ents[1]; } LM18B0;
typedef struct LR18B0 { char pad[0x60]; LE18B0 e; } LR18B0;

struct L18B0 {
    char pad0[4];
    void* vt;
    int x8;
    char padC[0x12];
    unsigned char type;
};

extern "C" {
extern char D_004DF700[];
extern char cLightSrc_vtable[];
extern char cSpecFx_vtable[];
extern unsigned char g_LevelLightsDirty;
extern LM18B0 gLightMan;
#if 0 /* merge_units */
void SyncDCache(LE18B0*, LE18B0*);
#endif /* merge_units */
void SyncDCache(void* a, void* b); /* merge_units */
#define SyncDCache(a0, a1) (SyncDCache((void *)(a0), (void *)(a1))) /* merge_units */

}

static inline void QMove18B0(void* d, void* s, int n) {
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

struct VB18B0 { char k; char f; };
struct VI18B0 : VB18B0 { VPAD8(a) VPAD2(b) virtual void Disable(); };

#pragma opt_rotateloops off
#pragma opt_strength_reduction off
static inline void Remove18B0(LM18B0* m, L18B0* l) {
    int i;
    switch (l->type) {
    case 1:
        break;
    case 2:
        break;
    case 4:
        l->x8 = -1;
        break;
    case 0x10:
        break;
    }
    for (i = 0; i < m->count; i++) {
        if (*(L18B0**)((int)&m->ents[0].light + (i << 5)) == l) {
            m->count = m->count - 1;
            QMove18B0(&((LR18B0*)((int)m + (i << 5)))->e, &m->ents[i + 1], (m->count - i) * 2);
            SyncDCache(m->ents, &m->ents[m->count]);
            return;
        }
    }
}

extern "C" L18B0* cSceneLight_dtor(L18B0* p, short flag)
{
    if (p) {
        p->vt = D_004DF700;
        if (p) {
            p->vt = cLightSrc_vtable;
            p->x8 = -1;
            ((VI18B0*)p)->Disable();
            g_LevelLightsDirty = 1;
            if (p) p->vt = cSpecFx_vtable;
        }
        if (flag > 0) Remove18B0(&gLightMan, p);
    }
    return p;
}
#undef SyncDCache /* merge_units */
static inline void merge_flush_func_003718B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003718B0 */

/* merge_units: begin func_00371A60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct E2Slot { void* obj; int arg; } E2Slot;
typedef struct E2Group {
    char pad0[0x1C];
    unsigned char dirty;
    char pad1[0x58 - 0x1D];
    unsigned char active;
    char pad2[3];
    int count;
    E2Slot slots[16];
} E2Group;
extern void cVU1Model_UpdateLighting(void*, int, int);
void cSceneLight_Deactivate(E2Group* g) {
    int i;
    if (g->active && g->count) {
        for (i = 0; i < 16; i++) {
            E2Slot* s = &g->slots[i];
            if (s->obj) cVU1Model_UpdateLighting(s->obj, s->arg, 0);
        }
        g->active = 0;
    }
    if (g->dirty) {
        g->dirty = 0;
        g_LevelLightsDirty = 1;
    }
}
static inline void merge_flush_func_00371A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371A60 */

/* merge_units: begin func_00371B00 */
#pragma push /* merge_units */
typedef struct E4Slot { void* a; int b; } E4Slot;
typedef struct E4Obj {
    char pad0[0x1C];
    unsigned char b1C;
    char pad1D[0x58 - 0x1D];
    unsigned char b58;
    char pad59[3];
    int n5C;
    E4Slot slots[16];
} E4Obj;
#if 0 /* merge_units */
extern void cVU1Model_UpdateLighting(void* a, int b, int c);
#endif /* merge_units */
#define cVU1Model_UpdateLighting(a0, a1, a2) (cVU1Model_UpdateLighting((a0), (a1), (a2))) /* merge_units */


void cSceneLight_Activate(E4Obj* o)
{
    int i;
    if (!o->b58 && o->n5C) {
        for (i = 0; i < 16; i++) {
            E4Slot* p = &o->slots[i]; if (p->a) cVU1Model_UpdateLighting(p->a, p->b, 1);
        }
        o->b58 = 1;
    }
    if (!o->b1C) {
        o->b1C = 1;
        g_LevelLightsDirty = 1;
    }
}
#undef cVU1Model_UpdateLighting /* merge_units */
static inline void merge_flush_func_00371B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371B00 */

/* merge_units: begin func_00371B90 */
#pragma push /* merge_units */
typedef struct LmSlot { int id; int val; } LmSlot;
typedef struct LmGroup {
    char pad0[8];
    int key;
    char padc[0x5C - 0xC];
    int count;
    LmSlot slots[16];
    char pade0[0xE0 - 0xE0];
} LmGroup;
typedef struct LightMgr { char pad0[0xC]; LmGroup* groups; char pad10[0xC]; int numGroups; } LightMgr;
void cLightMan_RemoveSceneLightRef(LightMgr* mgr, int key, int id)
{
    LmGroup* g = 0;
    int i;
    int j;
    for (i = 0; i < mgr->numGroups; i++) {
        if (key == mgr->groups[i].key) {
            g = &mgr->groups[i];
            break;
        }
    }
    if (!g) return;
    for (j = 0; j < 16; j++) {
        if (g->slots[j].id == id) {
            /* unsigned index keeps the stores out of strength reduction */
            g->slots[(unsigned)j].id = 0;
            g->slots[(unsigned)j].val = -1;
            g->count--;
        }
    }
}
static inline void merge_flush_func_00371B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371B90 */

/* merge_units: begin func_00371C30 */
#pragma push /* merge_units */
void cLightMan_AddSceneLightRef(LightMgr* mgr, int key, int id, int val)
{
    LmGroup* g = 0;
    int i;
    int free;
    int j;
    for (i = 0; i < mgr->numGroups; i++) {
        if (key == mgr->groups[i].key) {
            g = &mgr->groups[i];
            break;
        }
    }
    free = -1;
    if (!g) return;
    for (j = 0; j < 16; j++) {
        if (g->slots[j].id == id) return;
        if (g->slots[j].id == 0) {
            free = j;
            break;
        }
    }
    if (free >= 0) {
        g->slots[free].id = id;
        g->slots[free].val = val;
        g->count++;
    }
}
static inline void merge_flush_func_00371C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371C30 */

/* merge_units: begin func_00371CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { const V* s = &o; void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M { float m[4][4]; } __attribute__((aligned(16)));
extern "C" {
M* cMatrix_ctor_cMatrixR(M* d, const M* s);
M* cMatrix_InvertRotTrans(M* m);
}
static inline V MulV(const M& m, V v) {
    const M* pm = &m; V* pv = &v;
    __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(pv), "r"(pm) : "memory");
    return *pv;
}
static inline void Inverse(M* out, const M* m) { M a; cMatrix_ctor_cMatrixR(out, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&a, m))); }
struct Src {
    int f0;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual float Radius();
    char pad8[8];
    float f10;
    char pad14[0xC];
    float f20, f24, f28;
    char pad2C[4];
    V v30;
};
struct Ent { V pos; float sx, sy, sz, r; };
struct Sys {
    char pad[0x2130];
    int count;
    Src* src[7];
    Ent ents[6];
    int f2210;
};
static inline void Inverse2(M* out, const M* m) { Inverse(out, m); }
static inline V XP2(const M* m, const V& p) { M inv; Inverse2(&inv, m); return MulV(inv, p); }
static inline void CopyTo(const V* s, V* d) { void* xx = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" void cLightMan_VU1PreparePoint(Sys* s, const M* m)
{
    int i;
    for (i = 0; i < s->count; i++) {
        Src* o = s->src[i];
        s->ents[i].sx = 128.0f * o->f20;
        s->ents[i].sy = 128.0f * o->f24;
        s->ents[i].sz = 128.0f * o->f28;
        s->ents[i].r = o->f10;
        s->ents[i].pos = o->v30;
        if (m) {
            { V r = XP2(m, s->ents[i].pos); CopyTo(&r, &s->ents[i].pos); }
        }
        s->ents[i].pos.w = o->Radius();
    }
    s->f2210 = s->count;
}
static inline void merge_flush_func_00371CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371CF0 */

/* merge_units: begin func_00371E70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_00371E70 {
    float x, y, z, w;
    V_00371E70() {}
    V_00371E70(const V_00371E70& o) { V_00371E70* d = this; const V_00371E70* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_00371E70& operator=(const V_00371E70& o) { void* xx = this; const V_00371E70* s = &o; V_00371E70* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
};
static inline void XformInPlace(V_00371E70* v, const M* m)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory");
}
static inline V_00371E70 Xform(V_00371E70 v, const M& m) { XformInPlace(&v, &m); return v; }
static inline void QMoveA(void* s, int n, void* d) {
    __int128 t; int nn = n; void* dd = d; void* ss = s; 
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }
}
static inline void QMoveB(void* d, int n, void* s) {
    int nn = n; __int128 t; void* ss = s; void* dd = d;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }
}
struct LData { char pad[0x2800]; V_00371E70 lights[4]; V_00371E70 x2840[4]; };
struct LMgr {
    char pad0[0x54];
    LData* data;
    char pad58[0x2070 - 0x58];
    V_00371E70 x2070[4];
    float x20B0[4][4];
    V_00371E70 x20F0[4];
};
extern "C" {
}
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
static inline M* InvCopy(M* b, M* m) { M a; return cMatrix_ctor_cMatrixR(b, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&a, m))); }
extern "C" void cLightMan_VU1PrepareParallel(LMgr* self, M* m)
{
    V_00371E70 rows[4];
    if (m) {
        M b;
        InvCopy(&b, m);
        for (int i = 0; i < 4; i++) {
            rows[i] = Xform(self->data->lights[i], b);
        }
    } else {
        for (int i = 0; i < 4; i++) {
            rows[i] = self->data->lights[i];
        }
    }
    QMoveA(self->data->lights, 4, self->x2070);
    QMoveB(self->x20B0, 4, rows);
    {
        float (*t)[4] = self->x20B0;
        float f;
        f = t[0][1]; t[0][1] = t[1][0]; t[1][0] = f;
        f = t[0][2]; t[0][2] = t[2][0]; t[2][0] = f;
        f = t[1][2]; t[1][2] = t[2][1]; t[2][1] = f;
        f = t[0][3]; t[0][3] = t[3][0]; t[3][0] = f;
        f = t[1][3]; t[1][3] = t[3][1]; t[3][1] = f;
        f = t[2][3]; t[2][3] = t[3][2]; t[3][2] = f;
    }
    QMoveA(self->data->x2840, 4, self->x20F0);
    self->x20F0[0].x *= 128.0f; self->x20F0[0].y *= 128.0f; self->x20F0[0].z *= 128.0f;
    self->x20F0[1].x *= 128.0f; self->x20F0[1].y *= 128.0f; self->x20F0[1].z *= 128.0f;
    self->x20F0[2].x *= 128.0f; self->x20F0[2].y *= 128.0f; self->x20F0[2].z *= 128.0f;
    self->x20F0[3].x *= 128.0f; self->x20F0[3].y *= 128.0f; self->x20F0[3].z *= 128.0f;
}
#pragma pop
static inline void merge_flush_func_00371E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371E70 */

/* merge_units: begin func_00372120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void CopyLightQuadword(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
struct V_00372120 {
    float x, y, z, w;
    V_00372120() {}
    V_00372120(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00372120(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; }
    V_00372120(const V_00372120& o) { void* xx = this; CopyLightQuadword(this, &o); }
    V_00372120& operator=(const V_00372120& o) { void* xx = this; CopyLightQuadword(this, &o); return *this; }
    V_00372120& operator+=(const V_00372120& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
    V_00372120& operator*=(float s) { int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(this), "f"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct C {
    float r, g, b, a;
    C() {}
    C(float x, float y, float z, float w) { r = x; g = y; b = z; a = w; }
};
struct Light {
    char pad[0x1D]; unsigned char b1D; unsigned char b1E; char pad1F;
    float f20, f24, f28; char pad2C[4];
    V_00372120 v30; V_00372120 v40;
};
struct Amb { char pad[0x1C]; unsigned char b1C; char pad1D[3]; float f20, f24, f28; char pad2C[0x40 - 0x2C]; };
struct Ent_00372120 { Light* l; int x; };
struct Out { char pad[0x2000]; Ent_00372120 ents[0x100]; V_00372120 dirs[4]; C cols[4]; };
struct Ctx {
    Amb* amb; char pad4[0xC]; int nAmb; char pad14[0xC];
    V_00372120 pos; char pad30[0x43 - 0x30]; unsigned char b43; char pad44[4];
    int n48; int n4C; int n50; Out* out;
    char pad58[0x2060 - 0x58]; V_00372120 v2060;
    char pad2070[0x2130 - 0x2070]; int n2130; Light* lights[6];
    char pad214C[0x2220 - 0x214C]; unsigned char b2220; unsigned char b2221; char pad2222[0xE];
    V_00372120 v2230; V_00372120 v2240;
};
extern "C" {
#if 0 /* merge_units */
unsigned char cLightSrc_GetType(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
signed char cLightSrc_GetType(Obj372AC0* self); /* merge_units */
#define cLightSrc_GetType(a0) ((unsigned char)cLightSrc_GetType((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
V_00372120* cParallelLight_GetDirection(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
void* cParallelLight_GetDirection(Obj372AC0* self); /* merge_units */
#define cParallelLight_GetDirection(a0) ((V_00372120 *)cParallelLight_GetDirection((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
V_00372120* cLightSrc_GetPosition(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
void* cLightSrc_GetPosition(Obj372AC0* self); /* merge_units */
#define cLightSrc_GetPosition(a0) ((V_00372120 *)cLightSrc_GetPosition((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
float cLightSrc_GetAttenStart(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
float cLightSrc_GetAttenStart(Obj372AC0* self); /* merge_units */
#define cLightSrc_GetAttenStart(a0) (cLightSrc_GetAttenStart((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
float cLightSrc_GetAttenEnd(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
float cLightSrc_GetAttenEnd(Obj372AC0* self); /* merge_units */
#define cLightSrc_GetAttenEnd(a0) (cLightSrc_GetAttenEnd((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
float cSceneLight_GetHotspotAngleCos(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
float cSceneLight_GetHotspotAngleCos(Obj372AC0* self); /* merge_units */
#define cSceneLight_GetHotspotAngleCos(a0) (cSceneLight_GetHotspotAngleCos((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
V_00372120* cSceneLight_GetDirection(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
void* cSceneLight_GetDirection(Obj372AC0* self); /* merge_units */
#define cSceneLight_GetDirection(a0) ((V_00372120 *)cSceneLight_GetDirection((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
float cSceneLight_GetFalloffAngleCos(Light* l);
#endif /* merge_units */
struct Obj372AC0; /* merge_units */
float cSceneLight_GetFalloffAngleCos(Obj372AC0* self); /* merge_units */
#define cSceneLight_GetFalloffAngleCos(a0) (cSceneLight_GetFalloffAngleCos((Obj372AC0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cVector_opAssign(V_00372120* d, const V_00372120* s);
#endif /* merge_units */
void cVector_opAssign(void*, void*); /* merge_units */
#define cVector_opAssign(a0, a1) (cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cVector_opSub(V_00372120* o, const V_00372120* a, const V_00372120* b);
#endif /* merge_units */
void cVector_opSub(void*, void*, void*); /* merge_units */
#define cVector_opSub(a0, a1, a2) (cVector_opSub((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
float cVector_GetLength(const V_00372120* v);
#endif /* merge_units */
float cVector_GetLength(void*); /* merge_units */
#define cVector_GetLength(a0) (cVector_GetLength((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
float cVector_Dot(const V_00372120* a, const V_00372120* b);
#endif /* merge_units */
float cVector_Dot(void*, void*); /* merge_units */
#define cVector_Dot(a0, a1) (cVector_Dot((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
V_00372120* cVector_ctor_void(V_00372120* v);
#endif /* merge_units */
void* cVector_ctor_void(void*); /* merge_units */
#define cVector_ctor_void(a0) ((V_00372120 *)cVector_ctor_void((void *)(a0))) /* merge_units */

float MAX(float a, float b);
float Math_MinF(float a, float b);
}
static inline float Falloff(Light* l, float len)
{
    float a = MAX(0.0f, len - cLightSrc_GetAttenStart(l));
    float r = cLightSrc_GetAttenEnd(l) - cLightSrc_GetAttenStart(l);
    if (a < r) return 1.0f - a / r;
    return 0.0f;
}
static inline float Intensity(Light* l, Ctx* c, V_00372120* d)
{
    float k = 1.0f;
    switch (cLightSrc_GetType(l)) {
    case 2:
        if (d) cVector_opAssign(d, cParallelLight_GetDirection(l));
        break;
    case 4: {
        V_00372120 t;
        cVector_opSub(&t, cLightSrc_GetPosition(l), &c->pos);
        k = cVector_GetLength(&t);
        if (d) {
            d->x = t.x / k;
            d->y = t.y / k;
            d->z = t.z / k;
            d->w = 0.0f;
        }
        k = Falloff(l, k);
        break;
    }
    case 0x10: {
        V_00372120 t;
        cVector_opSub(&t, cLightSrc_GetPosition(l), &c->pos);
        float len = cVector_GetLength(&t);
        V_00372120 n;
        cVector_ctor_void(&n);
        n.w = 0.0f;
        n.x = t.x / len;
        n.y = t.y / len;
        n.z = t.z / len;
        if (d) cVector_opAssign(d, &n);
        k = Falloff(l, len);
        if (cSceneLight_GetHotspotAngleCos(l) != 1.0f) {
            float dot = cVector_Dot(cSceneLight_GetDirection(l), &n);
            float lo = cSceneLight_GetFalloffAngleCos(l);
            if (!(dot <= lo)) {
                float hi = cSceneLight_GetHotspotAngleCos(l);
                if (dot < hi)
                {
                    float a = 1.0f - dot;
                    float e = 1.0f - lo;
                    float b = 1.0f - hi;
                    k *= 1.0f - (a - b) / (e - b);
                }
            } else
                k = 0.0f;
        }
        break;
    }
    }
    k = MAX(k, 0.0f);
    k = Math_MinF(k, 1.0f);
    return k;
}
extern "C" void cLightMan_UpdateSources(Ctx* c, unsigned int mask, unsigned int flags)
{
    if (flags & 2) c->n48 = 0;
    if (flags & 4) c->n2130 = 0;
    c->b2221 = 0;
    if (flags & 1) __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&c->v2060) : "memory");
    int n = 0;
    for (int i = 0; i < c->n50; i++) {
        Light* l = c->out->ents[i].l;
        if (!(mask & l->b1E)) continue;
        bool added = 0;
        if ((flags & 2) && c->n48 < 4) {
            V_00372120* d = &c->out->dirs[c->n48];
            float k = Intensity(l, c, d);
            C* col = &c->out->cols[c->n48];
            col->r = k * l->f20;
            col->g = k * l->f24;
            col->b = k * l->f28;
            col->a = 0.0f;
            added = 1;
            if (c->b2220 && !c->b2221 && (l->b1D & 0x20) > 0 && l->b1E == 2) {
                c->b2221 = 1;
                c->v2240 = l->v40;
                c->v2230 = l->v30;
            }
            c->n48++;
        }
        if ((flags & 4) && c->n2130 < 6)
            c->lights[c->n2130++] = l;
        if ((flags & 1) && c->b43 && n < 4) {
            if (added) {
                C* col = &c->out->cols[c->n48 - 1];
                c->v2060.x += col->r;
                c->v2060.y += col->g;
                c->v2060.z += col->b;
            } else {
                float k = Intensity(l, c, 0);
                c->v2060.x += k * l->f20;
                c->v2060.y += k * l->f24;
                c->v2060.z += k * l->f28;
            }
            n++;
        }
    }
    if (flags & 2) {
        for (int j = c->n48; j < 4; j++) {
            c->out->dirs[c->n48] = V_00372120(0.0f, 0.0f, 0.0f, 0.0f);
            c->out->cols[c->n48] = C(0.0f, 0.0f, 0.0f, 0.0f);
            c->n48++;
        }
    }
    if (flags & 1) {
        if (c->b43) {
            c->v2060 *= 1.0f / 6.0f;
        } else {
            for (int j = 0; j < c->nAmb; j++) {
                Amb* a = &c->amb[j];
                if (a->b1C) c->v2060 += V_00372120(a->f20, a->f24, a->f28);
            }
        }
        float s = 128.0f;
        V_00372120* a = &c->v2060;
        *a *= s;
        c->v2060.w = s;
    }
}
#undef cLightSrc_GetType /* merge_units */
#undef cParallelLight_GetDirection /* merge_units */
#undef cLightSrc_GetPosition /* merge_units */
#undef cLightSrc_GetAttenStart /* merge_units */
#undef cLightSrc_GetAttenEnd /* merge_units */
#undef cSceneLight_GetHotspotAngleCos /* merge_units */
#undef cSceneLight_GetDirection /* merge_units */
#undef cSceneLight_GetFalloffAngleCos /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_GetLength /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cVector_ctor_void /* merge_units */
static inline void merge_flush_func_00372120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00372120 */

/* merge_units: begin func_00372AC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Field accessors of Obj372AC0.
 */

#include "loose03_types.h"

float cSceneLight_GetFalloffAngleCos(Obj372AC0* self) {
    return self->unk50;
}

void* cSceneLight_GetDirection(Obj372AC0* self) {
    return self->unk40;
}

float cSceneLight_GetHotspotAngleCos(Obj372AC0* self) {
    return self->unk54;
}

float cLightSrc_GetAttenEnd(Obj372AC0* self) {
    return self->unk14;
}

float cLightSrc_GetAttenStart(Obj372AC0* self) {
    return self->unk10;
}

void* cLightSrc_GetPosition(Obj372AC0* self) {
    return self->unk30;
}

void* cParallelLight_GetDirection(Obj372AC0* self) {
    return self->unk40;
}

signed char cLightSrc_GetType(Obj372AC0* self) {
    return self->unk1E;
}
static inline void merge_flush_func_00372AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00372AC0 */

/* merge_units: begin func_00372B40 */
#pragma push /* merge_units */
typedef struct Light_00372B40 { unsigned char m; unsigned char t; unsigned char f; unsigned char p3; int v; char pad[0x18]; } Light_00372B40;
typedef struct Cor { int v; int z; } Cor;
typedef struct Big { Light_00372B40 l[256]; Cor c[1]; } Big;
typedef struct LightMgr_00372B40 { char pad[0x4C]; int n; int nc; char* buf; char pad58[8]; char d[1]; } LightMgr_00372B40;
static inline void TransferLightsToScratchpad(int sadr, int madr, int qwc)
{
    *(volatile int*)0x1000D420 = qwc;
    *(volatile int*)0x1000D480 = sadr;
    *(volatile int*)0x1000D410 = madr;
    *(volatile int*)0x1000D400 = 0x100;
    __asm__ volatile ("sync");
}
static inline void WaitForLightScratchpad(void)
{
    while (*(volatile int*)0x1000D400 & 0x100)
        ;
}
void cLightMan_AquireSourcesByProperty(LightMgr_00372B40* m, int a, int b, int c)
{
    int i;
    Light_00372B40* l;
    TransferLightsToScratchpad((int)m->buf, (int)m->d, m->n * 2);
    WaitForLightScratchpad();
    m->nc = 0;
    for (i = 0; i < m->n; i++) {
        l = (Light_00372B40*)(m->buf + i * 32);
        if (!(l->m & a)) continue;
        if (b != 0xFF && !(l->t & b)) continue;
        if (!(l->f & c)) continue;
        ((Cor*)(m->buf + 0x2000))[m->nc].z = 0;
        ((Cor*)(m->buf + 0x2000))[m->nc].v = l->v;
        m->nc++;
    }
}
static inline void merge_flush_func_00372B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00372B40 */

/* merge_units: begin func_00372C50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cLightMan_AquireShadowSources: rebuild the point/spot light candidates around pos (TestPointSpot,
 * sorted by CompareSources) and hand the strongest ones to the shadow system:
 * directional lights as a reversed direction, the others as a position weighted by
 * their intensity at pos. Intensity is cLightMan_UpdateSources' (cLightMan_UpdateSources.c). */
/* quad copy as lq/sq (C struct copies go through FPRs) */
static inline void Q1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_00372C50 {
    float x, y, z, w;
    V_00372C50() {}
    /* the unused xx reproduces retail's dead address set-up */
    V_00372C50(const V_00372C50& o) { void* xx = this; Q1(this, &o); }
    V_00372C50& operator=(const V_00372C50& o) { void* xx = this; Q1(this, &o); return *this; }
} __attribute__((aligned(16)));
/* VU0 negate: ACC = 0, vf1 = ACC - vf1 * 1 */
static inline V_00372C50 operator-(const V_00372C50& a) { V_00372C50 r; __asm__ volatile("lqc2 vf1, 0x0(%0); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%1)" : : "r"(&a), "r"(&r) : "memory"); return r; }
struct Light_00372C50 {
    char pad[0xC]; float scale; char pad10[0xE]; unsigned char type; char pad1F;
    float f20, f24, f28; char pad2C[4];
    V_00372C50 pos; V_00372C50 dir;
};
struct Entry { unsigned char flags; char pad1[0x1F]; };
struct Cand { Light_00372C50* l; float key; };
struct Table { Entry entries[0x100]; Cand cand[1]; };
struct Mgr {
    char pad0[0x14]; int x14; int x18; int x1C;
    char pad20[0x4C - 0x20]; int count; int candCount; Table* table;
    char pad58[8]; char slots[0x10];
};
extern "C" {
extern char gShadowMan[];
extern int D_00543794;
#if 0 /* merge_units */
unsigned char cLightSrc_GetType(Light_00372C50* l);
#endif /* merge_units */
#define cLightSrc_GetType(a0) ((unsigned char)cLightSrc_GetType((Obj372AC0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
V_00372C50* cParallelLight_GetDirection(Light_00372C50* l);
#endif /* merge_units */
#define cParallelLight_GetDirection(a0) ((V_00372C50 *)cParallelLight_GetDirection((Obj372AC0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
V_00372C50* cLightSrc_GetPosition(Light_00372C50* l);
#endif /* merge_units */
#define cLightSrc_GetPosition(a0) ((V_00372C50 *)cLightSrc_GetPosition((Obj372AC0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
float cLightSrc_GetAttenStart(Light_00372C50* l);
#endif /* merge_units */
#define cLightSrc_GetAttenStart(a0) (cLightSrc_GetAttenStart((Obj372AC0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
float cLightSrc_GetAttenEnd(Light_00372C50* l);
#endif /* merge_units */
#define cLightSrc_GetAttenEnd(a0) (cLightSrc_GetAttenEnd((Obj372AC0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
float cSceneLight_GetHotspotAngleCos(Light_00372C50* l);
#endif /* merge_units */
#define cSceneLight_GetHotspotAngleCos(a0) (cSceneLight_GetHotspotAngleCos((Obj372AC0 *)(a0))) /* merge_units */



#if 0 /* merge_units */
V_00372C50* cSceneLight_GetDirection(Light_00372C50* l);
#endif /* merge_units */
#define cSceneLight_GetDirection(a0) ((V_00372C50 *)cSceneLight_GetDirection((Obj372AC0 *)(a0))) /* merge_units */



#if 0 /* merge_units */
float cSceneLight_GetFalloffAngleCos(Light_00372C50* l);
#endif /* merge_units */
#define cSceneLight_GetFalloffAngleCos(a0) (cSceneLight_GetFalloffAngleCos((Obj372AC0 *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cVector_opAssign(V_00372C50* d, const V_00372C50* s);
#endif /* merge_units */
#define cVector_opAssign(a0, a1) (cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cVector_opSub(V_00372C50* o, const V_00372C50* a, const V_00372C50* b);
#endif /* merge_units */
#define cVector_opSub(a0, a1, a2) (cVector_opSub((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
float cVector_GetLength(const V_00372C50* v);
#endif /* merge_units */
#define cVector_GetLength(a0) (cVector_GetLength((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
float cVector_Dot(const V_00372C50* a, const V_00372C50* b);
#endif /* merge_units */
#define cVector_Dot(a0, a1) (cVector_Dot((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
V_00372C50* cVector_ctor_void(V_00372C50* v);
#endif /* merge_units */
#define cVector_ctor_void(a0) ((V_00372C50 *)cVector_ctor_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void FASTDMA_ToSPR(Table* t, void* slots, int n);
#endif /* merge_units */
void FASTDMA_ToSPR(int sadr, int madr, int qwc); /* merge_units */
#define FASTDMA_ToSPR(a0, a1, a2) (FASTDMA_ToSPR((int)(a0), (int)(a1), (a2))) /* merge_units */



void FASTDMA_Wait_ToSPR(void);
#if 0 /* merge_units */
void cLightMan_AddLightScore(Mgr* m, Entry* e, V_00372C50* pos);
#endif /* merge_units */
struct Pt1LcGather; /* merge_units */
struct Pt1LcEntry; /* merge_units */
struct Pt1LcVec; /* merge_units */
void cLightMan_AddLightScore(Pt1LcGather* g, Pt1LcEntry* e, Pt1LcVec* pos); /* merge_units */
#define cLightMan_AddLightScore(a0, a1, a2) (cLightMan_AddLightScore((Pt1LcGather *)(a0), (Pt1LcEntry *)(a1), (Pt1LcVec *)(a2))) /* merge_units */



int CompareSources(const void* a, const void* b);
void qsort(void* base, int n, int size, int (*cmp)(const void*, const void*));
void cShadowMan_AddParallelSource(char* s, V_00372C50* dir, float k);
void cShadowMan_AddPointSource(char* s, V_00372C50* pos, float k);
void cLightMan_AquireShadowSources(Mgr* m, V_00372C50* pos);
}
static inline float Falloff_00372C50(Light_00372C50* l, float len)
{
    float a = MAX(0.0f, len - cLightSrc_GetAttenStart(l));
    float r = cLightSrc_GetAttenEnd(l) - cLightSrc_GetAttenStart(l);
    if (a < r) return 1.0f - a / r;
    return 0.0f;
}
static inline float Intensity_00372C50(Light_00372C50* l, V_00372C50* pos, V_00372C50* d)
{
    float k = 1.0f;
    switch (cLightSrc_GetType(l)) {
    case 2:
        if (d) cVector_opAssign(d, cParallelLight_GetDirection(l));
        break;
    case 4: {
        V_00372C50 t;
        cVector_opSub(&t, cLightSrc_GetPosition(l), pos);
        k = cVector_GetLength(&t);
        if (d) {
            d->x = t.x / k;
            d->y = t.y / k;
            d->z = t.z / k;
            d->w = 0.0f;
        }
        k = Falloff_00372C50(l, k);
        break;
    }
    case 0x10: {
        V_00372C50 t;
        cVector_opSub(&t, cLightSrc_GetPosition(l), pos);
        float len = cVector_GetLength(&t);
        V_00372C50 n;
        cVector_ctor_void(&n);
        n.w = 0.0f;
        n.x = t.x / len;
        n.y = t.y / len;
        n.z = t.z / len;
        if (d) cVector_opAssign(d, &n);
        k = Falloff_00372C50(l, len);
        if (cSceneLight_GetHotspotAngleCos(l) != 1.0f) {
            float dot = cVector_Dot(cSceneLight_GetDirection(l), &n);
            float lo = cSceneLight_GetFalloffAngleCos(l);
            if (!(dot <= lo)) {
                float hi = cSceneLight_GetHotspotAngleCos(l);
                if (dot < hi)
                {
                    float a = 1.0f - dot;
                    float e = 1.0f - lo;
                    float b = 1.0f - hi;
                    k *= 1.0f - (a - b) / (e - b);
                }
            } else
                k = 0.0f;
        }
        break;
    }
    }
    k = MAX(k, 0.0f);
    k = Math_MinF(k, 1.0f);
    return k;
}
extern "C" void cLightMan_AquireShadowSources(Mgr* m, V_00372C50* pos)
{
    int left;
    int i;
    if (m->x14 || m->x18 || m->x1C) {
        m->candCount = 0;
        if (m->count) {
            FASTDMA_ToSPR(m->table, m->slots, m->count * 2);
            FASTDMA_Wait_ToSPR();
            int j;
            for (j = 0; j < m->count; j++) {
                if (m->table->entries[j].flags & 0x16)
                    cLightMan_AddLightScore(m, &m->table->entries[j], pos);
            }
            if (m->candCount)
                qsort(m->table->cand, m->candCount, 8, CompareSources);
        }
        left = D_00543794;
        for (i = 0; i < m->candCount && left; i++) {
            Light_00372C50* l = m->table->cand[i].l;
            float s = l->scale;
            if (s <= 0.0f) continue;
            if (l->type == 2) {
                /* directional light: pass the reversed direction */
                V_00372C50 d = -l->dir;
                cShadowMan_AddParallelSource(gShadowMan, &d, s);
            } else {
                float k = Intensity_00372C50(l, pos, 0);
                cShadowMan_AddPointSource(gShadowMan, &l->pos, k * s);
            }
            left--;
        }
    }
}
#undef cLightSrc_GetType /* merge_units */
#undef cParallelLight_GetDirection /* merge_units */
#undef cLightSrc_GetPosition /* merge_units */
#undef cLightSrc_GetAttenStart /* merge_units */
#undef cLightSrc_GetAttenEnd /* merge_units */
#undef cSceneLight_GetHotspotAngleCos /* merge_units */
#undef cSceneLight_GetDirection /* merge_units */
#undef cSceneLight_GetFalloffAngleCos /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_GetLength /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cVector_ctor_void /* merge_units */
#undef FASTDMA_ToSPR /* merge_units */
#undef cLightMan_AddLightScore /* merge_units */
static inline void merge_flush_func_00372C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00372C50 */

/* merge_units: begin func_003730F0 */
#pragma push /* merge_units */
/* light candidate test: range/cone check, appends (light, key) to the gather list */
typedef struct Pt1LcVec { float x, y, z, w; } __attribute__((aligned(16))) Pt1LcVec;
typedef struct Pt1LcEntry {
    unsigned char flags;
    char pad1[3];
    void* light;
    float range;
    float weight;
    Pt1LcVec pos;
} Pt1LcEntry;
typedef struct Pt1LcCand { void* light; float key; } Pt1LcCand;
typedef struct Pt1LcList { char pad[0x2000]; Pt1LcCand cand[1]; } Pt1LcList;
typedef struct Pt1LcGather {
    char pad0[0x50];
    int count;
    Pt1LcList* list;
} Pt1LcGather;
#if 0 /* merge_units */
extern void cVector_opSub(Pt1LcVec* out, Pt1LcVec* a, Pt1LcVec* b);
#endif /* merge_units */
#define cVector_opSub(a0, a1, a2) (cVector_opSub((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */



extern void cVector_ctor_cVectorR(Pt1LcVec* out, Pt1LcVec* src);
extern void cVector_GetNormalized_void(Pt1LcVec* out, Pt1LcVec* src);
#if 0 /* merge_units */
extern float cVector_Dot(Pt1LcVec* a, Pt1LcVec* b);
#endif /* merge_units */
#define cVector_Dot(a0, a1) (cVector_Dot((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern float cSceneLight_GetFalloffAngleCos(void* light);
#endif /* merge_units */
#define cSceneLight_GetFalloffAngleCos(a0) (cSceneLight_GetFalloffAngleCos((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern Pt1LcVec* cSceneLight_GetDirection(void* light);
#endif /* merge_units */
#define cSceneLight_GetDirection(a0) ((Pt1LcVec *)cSceneLight_GetDirection((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern float cSceneLight_GetHotspotAngleCos(void* light);
#endif /* merge_units */
#define cSceneLight_GetHotspotAngleCos(a0) (cSceneLight_GetHotspotAngleCos((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern float cVector_GetLengthSquared(Pt1LcVec* v);
#endif /* merge_units */
float cVector_GetLengthSquared(); /* merge_units */





void cLightMan_AddLightScore(Pt1LcGather* g, Pt1LcEntry* e, Pt1LcVec* pos)
{
    Pt1LcVec dir;
    Pt1LcVec n;
    Pt1LcVec d;
    Pt1LcVec v;
    float key;
    float outer;
    unsigned char ok = 0;
    void* light;

    if (e->flags & 0x14) {
        cVector_opSub(&d, pos, &e->pos);
        key = cVector_GetLengthSquared(&d);
        if (key < e->range * e->range) {
            ok = 1;
            key *= e->weight;
            if (e->flags == 0x10) {
                light = e->light;
                if (cSceneLight_GetHotspotAngleCos(light) != 1.0f) {
                    cVector_ctor_cVectorR(&dir, cSceneLight_GetDirection(light));
                    cVector_opSub(&v, &e->pos, pos);
                    cVector_GetNormalized_void(&n, &v);
                    outer = 1.0f - cSceneLight_GetFalloffAngleCos(light);
                    if (!(1.0f - cVector_Dot(&dir, &n) <= outer))
                        ok = 0;
                }
            }
        }
    } else if (e->flags == 2) {
        key = 0.0f;
        ok = 1;
    }
    if (ok) {
        g->list->cand[g->count].key = key;
        g->list->cand[g->count].light = e->light;
        g->count++;
    }
}
#undef cVector_opSub /* merge_units */
#undef cVector_Dot /* merge_units */
#undef cSceneLight_GetFalloffAngleCos /* merge_units */
#undef cSceneLight_GetDirection /* merge_units */
#undef cSceneLight_GetHotspotAngleCos /* merge_units */
static inline void merge_flush_func_003730F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003730F0 */

/* merge_units: begin func_00373290 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
float cVector_GetLengthSquared(V4* a) {
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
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
static inline void merge_flush_func_00373290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373290 */

/* merge_units: begin func_003732C0 */
#pragma push /* merge_units */
/* Busy-waits until bit 8 of the hardware register 0x1000D400 clears. */
void FASTDMA_Wait_ToSPR(void)
{
    while (*(volatile int*)0x1000D400 & 0x100)
        ;
}
static inline void merge_flush_func_003732C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003732C0 */

/* merge_units: begin func_003732F0 */
#pragma push /* merge_units */
void FASTDMA_ToSPR(int sadr, int madr, int qwc)
{
    *(volatile int*)0x1000D420 = qwc;
    *(volatile int*)0x1000D480 = sadr;
    *(volatile int*)0x1000D410 = madr;
    *(volatile int*)0x1000D400 = 0x100;
    __asm__ volatile ("sync");
}
static inline void merge_flush_func_003732F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003732F0 */

/* merge_units: begin func_00373320 */
#pragma push /* merge_units */
/* cLightMan_Update: rebuild the sorted light candidate list when dirty, then emit */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Pt1GlV4;
typedef struct Pt1GlEntry { unsigned char flags; char pad1[0x1F]; } Pt1GlEntry;
typedef struct Pt1GlCand { void* light; float key; } Pt1GlCand;
typedef struct Pt1GlTable { Pt1GlEntry entries[0x100]; Pt1GlCand cand[1]; } Pt1GlTable;
typedef struct Pt1GlMgr {
    char pad0[0x20];
    char xform[0x10];
    Pt1GlV4 center;
    unsigned char pointMode;
    unsigned char force;
    unsigned char dirty;
    char pad43;
    unsigned int lastMask;
    char pad48[4];
    int count;
    int candCount;
    Pt1GlTable* table;
    char pad58[8];
    char slots[0x10];
} Pt1GlMgr;
#if 0 /* merge_units */
extern void FASTDMA_ToSPR(Pt1GlTable* table, void* slots, int n);
#endif /* merge_units */
#define FASTDMA_ToSPR(a0, a1, a2) (FASTDMA_ToSPR((int)(a0), (int)(a1), (a2))) /* merge_units */




extern void FASTDMA_Wait_ToSPR(void);
#if 0 /* merge_units */
extern void cLightMan_AddLightScore(Pt1GlMgr* m, Pt1GlEntry* e, void* xform);
#endif /* merge_units */
#define cLightMan_AddLightScore(a0, a1, a2) (cLightMan_AddLightScore((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */




#if 0 /* merge_units */
extern void cLightMan_AddLightScoreBox(Pt1GlMgr* m, Pt1GlV4* pos, Pt1GlEntry* e, float radius);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt1TbGather; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt1TbVec; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt1TbEntry; /* merge_units */
#pragma pop /* merge_units */
void cLightMan_AddLightScoreBox(struct Pt1TbGather* g, struct Pt1TbVec* pos, struct Pt1TbEntry* e, float radius); /* merge_units */
#define cLightMan_AddLightScoreBox(a0, a1, a2, a3) (cLightMan_AddLightScoreBox((void *)(a0), (void *)(a1), (void *)(a2), (a3))) /* merge_units */


extern void cBox_Center(Pt1GlV4* out, void* xform);
#if 0 /* merge_units */
extern void cVector_opSub(Pt1GlV4* out, Pt1GlV4* a, Pt1GlV4* b);
#endif /* merge_units */
#define cVector_opSub(a0, a1, a2) (cVector_opSub((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */




#if 0 /* merge_units */
extern float cVector_GetLength(Pt1GlV4* v);
#endif /* merge_units */
#define cVector_GetLength(a0) (cVector_GetLength((void *)(a0))) /* merge_units */



extern int CompareSources(const void* a, const void* b);
extern void qsort(void* base, int n, int size, int (*cmp)(const void*, const void*));
#if 0 /* merge_units */
extern void cLightMan_UpdateSources(Pt1GlMgr* m, unsigned int mask, unsigned int flags);
#endif /* merge_units */
#define cLightMan_UpdateSources(a0, a1, a2) (cLightMan_UpdateSources((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void cLightMan_VU1PreparePoint(Pt1GlMgr* m, void* out);
#endif /* merge_units */
#define cLightMan_VU1PreparePoint(a0, a1) (cLightMan_VU1PreparePoint((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cLightMan_VU1PrepareParallel(Pt1GlMgr* m, void* out);
#endif /* merge_units */
#define cLightMan_VU1PrepareParallel(a0, a1) (cLightMan_VU1PrepareParallel((void *)(a0), (void *)(a1))) /* merge_units */


void cLightMan_Update(Pt1GlMgr* m, unsigned int mask, unsigned int flags, void* out)
{
    if (m->force) {
        m->dirty = 1;
        m->force = 0;
    }
    if (!m->dirty && mask != m->lastMask)
        m->dirty = 1;
    if (m->dirty) {
        if (m->pointMode) {
            m->candCount = 0;
            if (m->count) {
                int i;
                FASTDMA_ToSPR(m->table, m->slots, m->count * 2);
                FASTDMA_Wait_ToSPR();
                for (i = 0; i < m->count; i++) {
                    if (mask & m->table->entries[i].flags)
                        cLightMan_AddLightScore(m, &m->table->entries[i], m->xform);
                }
                if (m->candCount)
                    qsort(m->table->cand, m->candCount, 8, CompareSources);
            }
        } else {
            m->candCount = 0;
            if (m->count) {
                Pt1GlV4 pos;
                Pt1GlV4 d;
                float radius;
                int i;
                FASTDMA_ToSPR(m->table, m->slots, m->count * 2);
                FASTDMA_Wait_ToSPR();
                cBox_Center(&pos, m->xform);
                cVector_opSub(&d, &m->center, &pos);
                radius = cVector_GetLength(&d);
                for (i = 0; i < m->count; i++) {
                    if (mask & m->table->entries[i].flags)
                        cLightMan_AddLightScoreBox(m, &pos, &m->table->entries[i], radius);
                }
                if (m->candCount)
                    qsort(m->table->cand, m->candCount, 8, CompareSources);
            }
        }
        m->dirty = 0;
        m->lastMask = mask;
        cLightMan_UpdateSources(m, mask, flags);
    }
    if (flags & 4)
        cLightMan_VU1PreparePoint(m, out);
    if (flags & 2)
        cLightMan_VU1PrepareParallel(m, out);
}
#undef FASTDMA_ToSPR /* merge_units */
#undef cLightMan_AddLightScore /* merge_units */
#undef cLightMan_AddLightScoreBox /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_GetLength /* merge_units */
#undef cLightMan_UpdateSources /* merge_units */
#undef cLightMan_VU1PreparePoint /* merge_units */
#undef cLightMan_VU1PrepareParallel /* merge_units */
static inline void merge_flush_func_00373320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373320 */

/* merge_units: begin func_00373590 */
#pragma push /* merge_units */
/* cLightMan_AddLightScoreBox: bounding-sphere test of a light entry, appends (light, key) to the gather list */
typedef struct Pt1TbVec { float x, y, z, w; } __attribute__((aligned(16))) Pt1TbVec;
typedef struct Pt1TbEntry {
    unsigned char flags;
    char pad1[3];
    void* light;
    float range;
    float weight;
    Pt1TbVec pos;
} Pt1TbEntry;
typedef struct Pt1TbCand { void* light; float key; } Pt1TbCand;
typedef struct Pt1TbList { char pad[0x2000]; Pt1TbCand cand[1]; } Pt1TbList;
typedef struct Pt1TbGather {
    char pad0[0x50];
    int count;
    Pt1TbList* list;
} Pt1TbGather;

void cLightMan_AddLightScoreBox(Pt1TbGather* g, Pt1TbVec* pos, Pt1TbEntry* e, float radius)
{
    float key;
    unsigned char ok;
    if (e->flags == 2) {
        key = 0.0f;
        ok = 1;
    } else {
        int r;
        int st;
        int k;
        asm {
            lqc2 vf1, 0x0(pos)
            lqc2 vf2, 0x10(e)
            vsub.xyzw vf3, vf2, vf1
            mfc1 r, radius
            qmtc2 r, vf5
            lqc2 vf6, 0x0(e)
            vaddz.x vf7, vf5, vf6z
            vmul.xyz vf4, vf3, vf3
            vaddw.x vf9, vf0, vf0w
            vmul.x vf8, vf7, vf7
            vmulax.x ACC, vf9, vf4x
            vmadday.x ACC, vf9, vf4y
            vmaddz.x vf10, vf9, vf4z
            vsub.x vf11, vf10, vf8
            vnop
            vnop
            vnop
            vmulw.x vf8, vf10, vf6w
            cfc2 st, vi16
            qmfc2 k, vf8
        }
        {
            /* S flag (bit 1) of dist^2 - (radius + range)^2: inside the light's reach */
            unsigned s = (st >> 1) << 31;
            unsigned zero = 0;
            ok = !(s <= zero);
        }
        asm { mtc1 k, key } /* key bits from VU0 into an FPR */
    }
    if (ok) {
        g->list->cand[g->count].key = key;
        g->list->cand[g->count].light = e->light;
        g->count++;
    }
}
static inline void merge_flush_func_00373590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373590 */

/* merge_units: begin func_00373670 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cLightMan_BuildVisibleLightSubset: rebuilds the per-frame light table: takes the
 * current view matrix and a camera vector scaled by the field of view,
 * pushes an identity matrix, runs cLightMan_TestVisibleLight over the three light
 * lists, flushes the table from the data cache and pops the matrix. Types
 * as in cLightMan_TestVisibleLight (cLightMan_TestVisibleLight.c); camera as in
 * cVU1Man_SetView (cVU1Man_SetView.c). */
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Mtx { __int128 r[4]; Mtx() {} Mtx(const Mtx& o) { const Mtx* s = &o; Mtx* d = this; GQR(d, (void*)s); } };
typedef struct Render { char pad0[0xA80]; Mtx mtx[0x14]; } Render;
struct V_00373670 { float x, y, z, w; };
struct Cam { char pad0[0xF8]; float fovA; float fovB; float half; unsigned char useA; };
struct L40 { char d[0x40]; };
struct LE0 { char d[0xE0]; };
struct L50 { char d[0x50]; };
struct LEnt { char d[0x20]; };
struct LMgr_00373670 { int pad0; L50* l50; L40* l40; LE0* lE0; int pad10; int n50; int n40; int nE0; char pad20[0x4C - 0x20]; int count; char pad50[0x10]; LEnt ents[1]; };
extern "C" {
extern char gXLib[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
float Libc_Cosf(float a);
void SyncDCache(void* a, void* b);
#if 0 /* merge_units */
void cLightMan_TestVisibleLight(LMgr_00373670* self, void* l, Mtx* m, V_00373670* cam, float f);
#endif /* merge_units */
struct LMgr_00373940; /* merge_units */
struct Light_00373940; /* merge_units */
struct V_00373940; /* merge_units */
void cLightMan_TestVisibleLight(LMgr_00373940* self, Light_00373940* l, M* m, V_00373940* cam, float f); /* merge_units */
#define cLightMan_TestVisibleLight(a0, a1, a2, a3, a4) (cLightMan_TestVisibleLight((LMgr_00373940 *)(a0), (Light_00373940 *)(a1), (M *)(a2), (V_00373940 *)(a3), (a4))) /* merge_units */



void cLightMan_BuildVisibleLightSubset(LMgr_00373670* self);
}
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline Cam* CurCam() { return (Cam*)(gXLib + D_00538C60 * 0x110 + 0x1F0); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void cLightMan_BuildVisibleLightSubset(LMgr_00373670* self)
{
    float f;
    int i;
    self->count = 0;
    Mtx m(*MtxAt(D_00538C64));
    V_00373670 c;
    {
        Cam* cam = CurCam();
        f = 0.5f * (cam->useA ? cam->fovA : cam->fovB);
    }
    c.x = 0.0f;
    c.y = f;
    c.z = 0.0f;
    c.w = 1.0f;
    f = f / Libc_Cosf(CurCam()->half);
    GQR(MtxAt(D_00538C64 + 1), MtxAt(D_00538C64));
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    for (i = 0; i < self->n40; i++)
        cLightMan_TestVisibleLight(self, &self->l40[i], &m, &c, f);
    for (i = 0; i < self->nE0; i++)
        cLightMan_TestVisibleLight(self, &self->lE0[i], &m, &c, f);
    for (i = 0; i < self->n50; i++)
        cLightMan_TestVisibleLight(self, &self->l50[i], &m, &c, f);
    SyncDCache(&self->ents[0], &self->ents[self->count]);
    D_00538C64--;
    D_00538C68 = 1;
}
#undef cLightMan_TestVisibleLight /* merge_units */
static inline void merge_flush_func_00373670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373670 */

/* merge_units: begin func_00373940 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_00373940 {
    float x, y, z, w;
    V_00373940() {}
    V_00373940(const V_00373940& o, int) { __int128 t; V_00373940* d = this; const V_00373940* s = &o; d = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_00373940(const V_00373940& o) { const V_00373940* s = &o; void* xx = this; V_00373940* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_00373940& operator=(const V_00373940& o) { void* xx = this; const V_00373940* s = &o; V_00373940* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
};
static inline V_00373940& XformInPlace_00373940(V_00373940* v, const M* m)
{
    __asm__ volatile(
        "lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "sqc2 $vf12, 0x0(%0)" : "+r"(v) : "r"(m) : "memory");
    return *v;
}
static inline V_00373940 Xform3(V_00373940 v, const M* m) { V_00373940& r = XformInPlace_00373940(&v, m); return V_00373940(r, 0); }
static inline void Sub(V_00373940* c, const V_00373940* a, const V_00373940* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
struct LV { char vpad[4]; virtual float v0(); virtual float v1(); virtual float v2(); virtual float v3(); virtual float v4(); virtual float v5(); virtual float v6(); virtual float v7(); virtual float v8(); virtual float v9(); virtual float v10(); virtual float v11(); };
struct Light_00373940 {
    char pad0[4];
    void* vt;
    char pad8[0x14 - 0x8];
    float x14;
    float x18;
    unsigned char x1C;
    unsigned char x1D;
    signed char type;
    char pad1F[0x30 - 0x1F];
    V_00373940 pos;
};
struct LEnt_00373940 { signed char type; unsigned char x61; unsigned char code; char pad; Light_00373940* light; float x68; float x6C; V_00373940 pos; };
struct LMgr_00373940 { char pad0[0x4C]; int count; char pad50[0x10]; LEnt_00373940 ents[1]; };
extern "C" {
void XLib_UpdateCompMat(void*);
unsigned int XLib_GetOutCode(void*, M*, V_00373940*);
extern M D_005390F0;
}
/* Adds a light to the manager's per-frame table if it is directional (type 2), its transformed
   position passes the camera clip test, or it lies within its radius (+f) of the camera. */
extern "C" void cLightMan_TestVisibleLight(LMgr_00373940* self, Light_00373940* l, M* m, V_00373940* cam, float f)
{
    int code;
    bool ok;
    if (!l->x1C) return;
    if ((unsigned char)l->type == 2) {
        code = 1;
        ok = true;
    } else {
        V_00373940 q = Xform3(l->pos, m); V_00373940 e; V_00373940 d;
        XLib_UpdateCompMat(gXLib);
        M* view = &D_005390F0;
        ok = (XLib_GetOutCode(gXLib, view, &q) & ~0x40) == 0;
        if (ok) {
            code = 3;
        } else {
            float lim = f + 0.5f * ((LV*)l)->v11();
            Sub(&d, cam, &q);
            e = d;
            ok = e.Length() < lim;
            if (ok) {
                code = 2;
            }
        }
    }
    if (ok) {
        self->ents[self->count].type = l->type;
        self->ents[self->count].x61 = (unsigned char)(int)l->x1D;
        self->ents[self->count].code = (unsigned char)code;
        self->ents[self->count].light = l;
        self->ents[self->count].x68 = l->x14;
        self->ents[self->count].x6C = l->x18;
        self->ents[self->count].pos = l->pos;
        self->count++;
    }
}
static inline void merge_flush_func_00373940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373940 */

/* merge_units: begin func_00373BA0 */
#pragma push /* merge_units */
typedef struct A5_00373BA0 { float a; float b; } A5_00373BA0;
int CompareSources(const void* xa, const void* ya) {
    float b = ((const A5_00373BA0*)ya)->b, a = ((const A5_00373BA0*)xa)->b;
    if (a < b) return -1;
    else if (a > b) return (unsigned char)(a > b);
    return (unsigned char)(a > b);
}
static inline void merge_flush_func_00373BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373BA0 */

/* merge_units: begin func_00373BE0 */
#pragma push /* merge_units */
int cLightMan_GetAmbientLight(int a0) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 16);
    cond = v1 == 0;
    v0 = 0;
    if (cond) goto L00373BF0;
    v0 = *(int*)(char*)a0;
L00373BF0:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_00373BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373BE0 */

/* merge_units: begin func_00373C00 */
#pragma push /* merge_units */
typedef struct LtA { char pad0[8]; int id; char padC[0x34]; } LtA;
typedef struct LtB { char pad0[8]; int id; char padC[0x44]; } LtB;
typedef struct LtD { char pad0[8]; int id; char padC[0xD4]; } LtD;
typedef struct LtMgr { LtA* amb; LtB* pt; LtA* dir; LtD* spot; int nAmb; int nPt; int nDir; int nSpot; } LtMgr;

void* cLightMan_GetLightSource(LtMgr* m, int type, int id) {
    switch (type) {
    case 1: {
        int i;
        for (i = 0; i < m->nAmb; i++) {
            if (m->amb[i].id == id) return &m->amb[i];
        }
        } break;
    case 2: {
        int i;
        for (i = 0; i < m->nPt; i++) {
            if (m->pt[i].id == id) return &m->pt[i];
        }
        } break;
    case 4: {
        int i;
        for (i = 0; i < m->nDir; i++) {
            if (m->dir[i].id == id) return &m->dir[i];
        }
        } break;
    case 0x10: {
        int i;
        for (i = 0; i < m->nSpot; i++) {
            if (m->spot[i].id == id) return &m->spot[i];
        }
        } break;
    }
    return 0;
}
static inline void merge_flush_func_00373C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373C00 */

/* merge_units: begin func_00373D70 */
#pragma push /* merge_units */
typedef struct Pt2_LEnt { int pad0; void* light; char pad8[24]; } Pt2_LEnt;
typedef struct Pt2_LMgr { char pad0[0x4C]; int count; char pad50[0x10]; Pt2_LEnt ents[1]; } Pt2_LMgr;
typedef struct Pt2_Light { char pad0[8]; int x8; char padC[0x12]; unsigned char type; } Pt2_Light;
typedef struct Pt2_Row { char pad[0x60]; Pt2_LEnt e; } Pt2_Row;
#if 0 /* merge_units */
extern void SyncDCache(Pt2_LEnt*, Pt2_LEnt*);
#endif /* merge_units */
#define SyncDCache(a0, a1) (SyncDCache((void *)(a0), (void *)(a1))) /* merge_units */



static inline void Pt2_QMove(void* d, void* s, int n) {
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
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void cLightMan_RemoveLight(Pt2_LMgr* m, Pt2_Light* l) {
    int i;
    switch (l->type) {
    case 1:
        break;
    case 2:
        break;
    case 4:
        l->x8 = -1;
        break;
    case 0x10:
        break;
    }
    for (i = 0; i < m->count; i++) {
        Pt2_Row* r = (Pt2_Row*)((i << 5) + (int)m);
        if (r->e.light == l) {
            m->count = m->count - 1;
            Pt2_QMove(&r->e, &m->ents[i + 1], (m->count - i) * 2);
            SyncDCache(m->ents, &m->ents[m->count]);
            return;
        }
    }
}
#pragma pop
#undef SyncDCache /* merge_units */
static inline void merge_flush_func_00373D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373D70 */

/* merge_units: begin func_00373E70 */
#pragma push /* merge_units */
typedef struct LmA { char pad[8]; int id; char padC[0x34]; } LmA;
typedef struct LmB { char pad[8]; int id; char padC[0x44]; } LmB;
typedef struct LmC { char pad[8]; int id; char padC[0x34]; } LmC;
typedef struct LmD { char pad[8]; int id; char padC[0xD4]; } LmD;
typedef struct LmAny { char pad[8]; int id; } LmAny;
typedef struct LightMgr_00373E70 {
    LmA* a;
    LmB* b;
    LmC* c;
    LmD* d;
    int na;
    int nb;
    int nc;
    int nd;
} LightMgr_00373E70;
LmAny* cLightMan_AddLight(LightMgr_00373E70* m, unsigned char kind)
{
    LmAny* l = 0;
    int i;
    switch (kind) {
    case 1:
        for (i = 0; i < m->na && !l; i++) {
            if (m->a[i].id == -1)
                l = (LmAny*)&m->a[i];
        }
        break;
    case 2:
        for (i = 0; i < m->nb && !l; i++) {
            if (m->b[i].id == -1)
                l = (LmAny*)&m->b[i];
        }
        break;
    case 4:
        for (i = 0; i < m->nc && !l; i++) {
            if (m->c[i].id == -1)
                l = (LmAny*)&m->c[i];
        }
        break;
    case 0x10:
        for (i = 0; i < m->nd && !l; i++) {
            if (m->d[i].id == -1)
                l = (LmAny*)&m->d[i];
        }
        break;
    }
    if (l)
        l->id = i;
    return l;
}
static inline void merge_flush_func_00373E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00373E70 */

/* merge_units: begin func_00374020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct S374020 { void* p[4]; int n[4]; };
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
static inline void Rel374020(void* p, int line)
{
    AllocGuard g;
    cMemMan_Deallocate(0, p, "lights.cc", line);
}
extern "C" void cLightMan_DeallocateLightSources(S374020* s)
{
    if (s->p[0]) {
        Rel374020(s->p[0], 0x94);
        s->p[0] = 0;
        s->n[0] = 0;
    }
    if (s->p[1]) {
        Rel374020(s->p[1], 0x9B);
        s->p[1] = 0;
        s->n[1] = 0;
    }
    if (s->p[2]) {
        Rel374020(s->p[2], 0xA1);
        s->p[2] = 0;
        s->n[2] = 0;
    }
    if (s->p[3]) {
        Rel374020(s->p[3], 0xA7);
        s->p[3] = 0;
        s->n[3] = 0;
    }
}
static inline void merge_flush_func_00374020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00374020 */

/* merge_units: begin func_00374270 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
extern char D_004BC150[];
}

/* the original zeroes each pool with this inline-asm clear (quadword or byte loop) */
static inline void MemClear_4270(void* dst, int n) {
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v1, n, 0xF
        or $a0, $a0, $v1
        nop
        bgtz $a0, bytes
        srl $v1, n, 4
        nop
        blez $v1, bytes
        nop
    quads:
        addi $v1, $v1, -1
        sq $zero, 0(dst)
        bgtz $v1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}

struct LightA_4270 { int f0; int f4; int f8; char pad[0x40 - 0xC]; };
struct LightB_4270 { int f0; int f4; int f8; char pad[0x50 - 0xC]; };
struct LightC_4270 { int f0; int f4; int f8; char pad[0x40 - 0xC]; };
struct LightD_4270 { int f0; int f4; int f8; char pad[0xE0 - 0xC]; };

struct LightPools_4270 {
    LightA_4270* a;
    LightB_4270* b;
    LightC_4270* c;
    LightD_4270* d;
    unsigned int na;
    unsigned int nb;
    unsigned int nc;
    unsigned int nd;
};

/* pool init loops: no unrolling or strength reduction, test at the bottom; the
   explicit off/mid/neg temporaries in this declaration order give retail's registers */
#pragma opt_unroll_loops off
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
extern "C" void cLightMan_AllocateLightSources(LightPools_4270* m, unsigned char type, unsigned int n)
{
    switch (type) {
    case 1: {
        int size = n * sizeof(LightA_4270);
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, size, D_004BC150, 0x5E);
        }
        m->a = (LightA_4270*)p;
        MemClear_4270(m->a, size);
        m->na = n;
        {
            unsigned int i;
            int off;
            int neg;
            i = 0;
            neg = -1;
            for (; i < n; i++) {
                off = i * sizeof(*m->a);
                *(int*)((char*)m->a + off + 8) = neg;
            }
        }
        break;
    }
    case 2: {
        int size = n * sizeof(LightB_4270);
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, size, D_004BC150, 0x6A);
        }
        m->b = (LightB_4270*)p;
        MemClear_4270(m->b, size);
        m->nb = n;
        {
            unsigned int i;
            int off;
            int mid;
            int neg;
            i = 0;
            neg = -1;
            for (; i < n; i++) {
                mid = i * 5;
                off = mid << 4;
                *(int*)((char*)m->b + off + 8) = neg;
            }
        }
        break;
    }
    case 4: {
        int size = n * sizeof(LightC_4270);
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, size, D_004BC150, 0x76);
        }
        m->c = (LightC_4270*)p;
        MemClear_4270(m->c, size);
        m->nc = n;
        {
            unsigned int i;
            int off;
            int neg;
            i = 0;
            neg = -1;
            for (; i < n; i++) {
                off = i * sizeof(*m->c);
                *(int*)((char*)m->c + off + 8) = neg;
            }
        }
        break;
    }
    case 0x10: {
        int size = n * sizeof(LightD_4270);
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, size, D_004BC150, 0x82);
        }
        m->d = (LightD_4270*)p;
        MemClear_4270(m->d, size);
        m->nd = n;
        {
            unsigned int i;
            int off;
            int mid;
            int neg;
            i = 0;
            neg = -1;
            for (; i < n; i++) {
                mid = i * 7;
                off = mid << 5;
                *(int*)((char*)m->d + off + 8) = neg;
            }
        }
        break;
    }
    }
}
static inline void merge_flush_func_00374270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00374270 */

/* merge_units: begin func_00374740 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "self_call_dtor.h"

/* DEFINE_SELF_CALL_DTOR(cLightMan_dtor, cLightMan_DeallocateLightSources), with the cleanup typed as lights_3 defines it */
struct S374020;
extern "C" void cLightMan_DeallocateLightSources(S374020* s);
extern "C" void* cLightMan_dtor(void* self, short deleteFlag)
{
    if (self) {
        cLightMan_DeallocateLightSources((S374020*)self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00374740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00374740 */

/* merge_units: begin func_003747A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cLightMan_ctor: the LightMgr constructor (gLightMan, StaticInit_lights.c): bounds set to the
 * inverted extreme box, the scratchpad light table at 0x70000000, everything else cleared,
 * then the per-frame Reset. Returns the object as a constructor does (retail's move v0,a0). */

struct V_003747A0 {
    float x, y, z, w;
    V_003747A0() {}
    V_003747A0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V_003747A0(const V_003747A0& o) { void* xx = this; Q1(this, &o); }
    V_003747A0& operator=(const V_003747A0& o) { void* xx = this; Q1(this, &o); return *this; }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct IV {
    int x, y, z, w;
    IV() {}
    IV(int a, int b, int c, int d) : x(a), y(b), z(c), w(d) {}
    IV& operator=(const IV& o) { void* xx = this; Q1(this, &o); return *this; }
} __attribute__((aligned(16)));
struct W4 { int a, b, c, d; W4() {} W4(int i) : a(i), b(i), c(i), d(i) {} };
struct Entry_003747A0 { char pad0[2]; unsigned char flags; char pad3[0x1D]; };
struct Slot { char pad[0x20]; };
struct Table;
struct LightMgr_003747A0 {
    int x00, x04, x08, x0C;
    int x10, x14, x18, x1C;
    V_003747A0 bmin, bmax;
    unsigned char b40, b41, b42, b43;
    int x44, x48, x4C, x50;
    Table* table;
    char pad58[8];
    Entry_003747A0 entries[256];
    IV x2060;
    V_003747A0 mats[12];
    int x2130;
    int x2134[6];
    char pad214C[4];
    Slot slots[6];
    W4 x2210;
    unsigned char b2220, b2221;
    char pad2222[0xE];
    V_003747A0 x2230;
    V_003747A0 x2240;
    void Reset();
};
extern "C" LightMgr_003747A0* cLightMan_ctor(LightMgr_003747A0* m);

inline void LightMgr_003747A0::Reset()
{
    x4C = 0;
    x50 = 0;
    x48 = 0;
    x2130 = 0;
    x2210 = W4(0);
    bmin = V_003747A0(0.0f, 0.0f, 0.0f, 0.0f);
    bmax = V_003747A0(0.0f, 0.0f, 0.0f, 0.0f);
    b40 = 1;
    b41 = 1;
    b42 = 1;
    x44 = 0;
    b2220 = 0;
    b2221 = 0;
    x2230 = V_003747A0(0.0f, 0.0f, 0.0f, 0.0f);
    x2240 = V_003747A0(0.0f, 0.0f, 0.0f, 0.0f);
}

extern "C" LightMgr_003747A0* cLightMan_ctor(LightMgr_003747A0* m)
{
    int i;
    int j;
    m->bmin.x = 3.4028235e38f; m->bmin.y = 3.4028235e38f; m->bmin.z = 3.4028235e38f; m->bmin.w = 1.0f;
    m->bmax.x = -3.4028235e38f; m->bmax.y = -3.4028235e38f; m->bmax.z = -3.4028235e38f; m->bmax.w = 1.0f;
    /* stand-ins for the construction of the entries[] and slots[] members (empty constructors) */
    { Entry_003747A0* q = m->entries; do { q++; } while (q != m->entries + 256); }
    { Slot* q = m->slots; do { q++; } while (q != m->slots + 6); }
    m->table = (Table*)0x70000000;
    m->x10 = 0; m->x14 = 0; m->x18 = 0; m->x1C = 0;
    m->x00 = 0; m->x04 = 0; m->x08 = 0; m->x0C = 0;
    m->x2060 = IV(0, 0, 0, 0);
    m->mats[0].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[1].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[2].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[3].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[4].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[5].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[6].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[7].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[8].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[9].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[10].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->mats[11].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m->b43 = 1;
    for (i = 0; i < 6; i++) m->x2134[i] = 0;
    for (j = 0; j < 256; j++) m->entries[j].flags = 0;
    m->Reset();
    return m;

}
static inline void merge_flush_func_003747A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003747A0 */
