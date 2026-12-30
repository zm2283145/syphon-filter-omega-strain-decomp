/*
 * SFOGame/Source/VisionFxMan: 24 files, 0025E460-0025F270
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0025E460 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

#if 0 /* merge_units */
extern FxLightSet* g_VisionFxMan;
#endif /* merge_units */
extern char g_VisionFxMan []; /* merge_units */
#define g_VisionFxMan (*(FxLightSet **)&g_VisionFxMan) /* merge_units */


/* args[0] = light index (0..4), args[1] = distance. */
int Script_setFxLightDist(ScriptArg* args) {
    volatile ScriptArg d; /* argument passes through the stack */
    FxLightSet* set;
    unsigned int index;
    float dist;

    d.i = args[1].i;
    set = g_VisionFxMan;
    index = args[0].i;
    dist = d.f;
    if (index < 5) {
        set->lights[index].dist = dist;
    }
    return 0;
}
#undef g_VisionFxMan /* merge_units */
static inline void merge_flush_func_0025E460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E460 */

/* merge_units: begin func_0025E4A0 */
#pragma push /* merge_units */
#pragma cplusplus on
union A25E4A0 { int i; float f; void* p; };
struct Fx25E4A0 { char p[8]; unsigned char b8; char p9[3]; unsigned char bC, bD; char pE[2]; int f10; float f14, f18, f1C, f20; char p24[4]; float f28; };
#if 0 /* merge_units */
extern "C" Fx25E4A0* g_VisionFxMan;
#endif /* merge_units */
#define g_VisionFxMan (*(Fx25E4A0 **)&g_VisionFxMan) /* merge_units */


#pragma push
#pragma opt_dead_assignments off
extern "C" int Script_setFxFlair(A25E4A0* args)
{
    Fx25E4A0* f = g_VisionFxMan;
    int tz;
int ty;
int tx;
    float z;
float y;
float x;
    float zero = 0.0f;
    tz = args[3].i; z = *(float*)&tz;
    ty = args[2].i; y = *(float*)&ty;
    tx = args[1].i; x = *(float*)&tx;
    f->b8 = args[0].i;
    f->f10 = 0;
    *(int*)&f->f20 = 0;
    *(int*)&f->f1C = 0;
    *(int*)&f->f18 = 0;
    *(int*)&f->f14 = 0;
    f->bC = 0;
    f->bD = 0;
    *(int*)&f->f14 = 0;
    f->f18 = x;
    f->f1C = y;
    f->f20 = z;
    if (!f->b8) f->f28 = zero;
    return 0;
}
#pragma pop
#undef g_VisionFxMan /* merge_units */
static inline void merge_flush_func_0025E4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E4A0 */

/* merge_units: begin func_0025E530 */
#pragma push /* merge_units */
#pragma cplusplus on
union A25E530 { int i; float f; void* p; };
struct Fx25E530 { int f0; int f4; char p8[0x28]; unsigned char b30, b31; char p32[2]; int f34; float f38, f3C, f40, f44; };
#if 0 /* merge_units */
extern "C" Fx25E530* g_VisionFxMan;
#endif /* merge_units */
#define g_VisionFxMan (*(Fx25E530 **)&g_VisionFxMan) /* merge_units */


#pragma push
#pragma opt_dead_assignments off
extern "C" int Script_setFxMode(A25E530* args)
{
    int mode = args[0].i;
    Fx25E530* f = g_VisionFxMan;
    if (f->f0 != mode) f->f4 = mode;
    if (f->f4 == -1 && mode) {
        f->f4 = mode;
        f->f34 = 0;
        *(int*)&f->f44 = 0;
        *(int*)&f->f40 = 0;
        *(int*)&f->f3C = 0;
        *(int*)&f->f38 = 0;
        f->b30 = 0;
        f->b31 = 0;
        f->f38 = 0.0f;
        f->f3C = 1.0f;
        f->f40 = 0.0f;
        f->f44 = 0.0f;
    }
    return 0;
}
#pragma pop
#undef g_VisionFxMan /* merge_units */
static inline void merge_flush_func_0025E530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E530 */

/* merge_units: begin func_0025E5B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct B8S_25E5B0 { float a; float b; float c; unsigned char d; } B8S_25E5B0;
extern "C" int D_005383C4;
static inline bool b8off(B8S_25E5B0* s) { return !s->d; }
extern "C" void cScreenFader_Render(B8S_25E5B0* s) {
    float v = 0.0f;
    unsigned char ok = 0;
    if (b8off(s) && s->b > 0.0f) ok = 1;
    if (ok) {
        v = 255.0f * (s->a / s->b);
    } else if (s->c == 1.0f) {
        v = 255.0f;
    }
    if (s->d) v = 0.0f;
    D_005383C4 = (unsigned char)(int)v;
}
static inline void merge_flush_func_0025E5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E5B0 */

/* merge_units: begin func_0025E660 */
#pragma push /* merge_units */
typedef struct S25E660 { float a; float b; float c; unsigned char fl; } S25E660;
static inline int isActive_b6(S25E660* s) { return !s->fl && s->b > 0.0f; }
void cScreenFader_NextFrame(S25E660* s, float dt)
{
    if (isActive_b6(s)) {
        s->a += s->c * dt;
        if (s->a < 0.0f || s->a > s->b) {
            *(int*)&s->a = 0;
            *(int*)&s->b = 0;
        }
    }
}
static inline void merge_flush_func_0025E660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E660 */

/* merge_units: begin func_0025E6E0 */
#pragma push /* merge_units */
typedef struct F25E6E0_t { float a; float b; float dir; char flag; } F25E6E0_t;
void cScreenFader_StartFade(F25E6E0_t* p, unsigned char mode, float t) {
    if (t > 0.0f) {
        p->flag = 0;
        switch (mode) {
        case 2:
            p->dir = 1.0f;
            p->a = 0.0f;
            break;
        case 1:
            p->dir = -1.0f;
            p->a = t;
            break;
        }
        p->b = t;
    }
}
static inline void merge_flush_func_0025E6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E6E0 */

/* merge_units: begin func_0025E750 */
#pragma push /* merge_units */
/* cSyncBar_Render: draws one two-vertex untextured strip at the top of the current viewport slot; sibling of cScreenTile_Render (same render-state push/pop, GCC-style quad copy / identity matrix asm). */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

typedef struct V4_0025E750 { float x, y, z, w; } V4_0025E750;
typedef struct Mtx_0025E750 { __int128 q[4]; } Mtx_0025E750;
typedef struct Ent_0025E750 {
    char pad[0x28];
    V4_0025E750* pos;
    V4_0025E750* c2C;
    V4_0025E750* c30;
    V4_0025E750* c34;
} Ent_0025E750;
typedef struct Slot_0025E750 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_0025E750;
typedef struct Rs_0025E750 {
    char pad[0xA80];
    Mtx_0025E750 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_0025E750 ents[1];
} Rs_0025E750;
typedef struct Arg_0025E750 { int tex; float dx; float dy; float alpha; } Arg_0025E750;

extern "C" {
typedef struct G_0025E750 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_0025E750;
#if 0 /* merge_units */
extern G_0025E750 D_00539210;
#endif /* merge_units */
extern char D_00539210 []; /* merge_units */
#define D_00539210 (*(G_0025E750*)&D_00539210) /* merge_units */

extern char gXLib[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern V4_0025E750 D_00539170;
#endif /* merge_units */
extern char D_00539170 []; /* merge_units */
#define D_00539170 (*(V4_0025E750*)&D_00539170) /* merge_units */

extern long long XLib_alphaBlendModes;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
#if 0 /* merge_units */
void cVector_opAssign(V4_0025E750* d, V4_0025E750* s);
#endif /* merge_units */
void cVector_opAssign(void*, void*); /* merge_units */
#define cVector_opAssign(a0, a1) (cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void tIRGBA_opAssign_tRGBAR(V4_0025E750* d, V4_0025E750* s);
#endif /* merge_units */
void tIRGBA_opAssign_tRGBAR(void*, void*); /* merge_units */
#define tIRGBA_opAssign_tRGBAR(a0, a1) (tIRGBA_opAssign_tRGBAR((void *)(a0), (void *)(a1))) /* merge_units */


float tVifFloatToInt_short_4_Bias(void);
#if 0 /* merge_units */
V4_0025E750* cVector_ctor_float_float_float_float(V4_0025E750* o, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
#define cVector_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4_0025E750 *)cVector_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


void XLib_DrawSprites2(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS_0025E750 ((Rs_0025E750*)gXLib)
#define SLOT_0025E750(i) ((Slot_0025E750*)(gXLib + (i) * 0x110))

static inline void UM_0025E750(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_0025E750(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

struct V4c_0025E750 {
    float x, y, z, w;
    V4c_0025E750(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
static inline void Emit_0025E750(const V4c_0025E750& pos, const V4c_0025E750& col)
{
    Ent_0025E750* e;
    XLib_NextBatchVert(gXLib);
    e = &RS_0025E750->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], (V4_0025E750*)&pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], (V4_0025E750*)&col);
    D_005381F8 = 2LL << 32;
}
static inline unsigned char Prim_0025E750(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_0025E750(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }

static inline void Setup_0025E750(const V4_0025E750* vp)
{
    g_DrawMode = 0x200;
    D_005392D8 = XLib_alphaBlendModes;
    D_00538C60++;
    { Slot_0025E750* s0 = SLOT_0025E750(D_00538C60); s0->f2F6 = 1; }
    {
        Slot_0025E750* s = SLOT_0025E750(D_00538C60);
        s->r[0] = vp->x;
        s->r[1] = vp->y;
        s->r[2] = vp->z;
        s->r[3] = vp->w;
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    {
        Slot_0025E750* s = SLOT_0025E750(D_00538C60);
        s->f2E0 = 0;
        s->f2E8 = 1.0f;
        s->f2F6 = 1;
        s->f2F4 = 1;
    }
    QR_0025E750(&RS_0025E750->mtx[D_00538C64 + 1], &RS_0025E750->mtx[D_00538C64]);
    D_00538C64++;
    UM_0025E750(&RS_0025E750->mtx[D_00538C64]);
    D_00538C68 = 1;
}

extern "C" void cSyncBar_Render(float* y)
{
    int saved;
    float hw;
    Ent_0025E750* e;
    int vp;
    /* volatile: retail loads D_00538C60 again for the push below */
    hw = 0.5f * SLOT_0025E750(*(volatile int*)&D_00538C60)->r[2];
    saved = g_DrawMode;
    vp = (int)&D_00539170;
    Setup_0025E750((V4_0025E750*)vp);
    D_00539238 = Prim_0025E750();
    D_0053923C = Mode_0025E750();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS_0025E750->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
    Emit_0025E750(V4c_0025E750(-hw, *y, 1e-8f, 1.0f), V4c_0025E750(0.0f, 0.0f, 0.0f, 0.14f));
    Emit_0025E750(V4c_0025E750(hw, 4.0f + *y, 1e-8f, 1.0f), V4c_0025E750(0.0f, 0.0f, 0.0f, 0.14f));
    XLib_DrawSprites2(gXLib);
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    SLOT_0025E750(D_00538C60)->f2F6 = 1;
    g_DrawMode = saved;
}
#undef D_00539210 /* merge_units */
#undef D_00539170 /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef tIRGBA_opAssign_tRGBAR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_0025E750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E750 */

/* merge_units: begin func_0025EC20 */
#pragma push /* merge_units */
/* cScreenTile_Render: tiled quad draw. D_00539210..D8 are one struct global, so stores to one field make MW reload g_DrawMode for each ternary as retail does. The quad copy and identity matrix are GCC-style __asm__ volatile (no CSE across them). inline_depth(10) is needed so the nested inlines expand. */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

typedef struct V4_0025EC20 { float x, y, z, w; } V4_0025EC20;
typedef struct Mtx_0025EC20 { __int128 q[4]; } Mtx_0025EC20;
typedef struct Ent_0025EC20 {
    char pad[0x28];
    V4_0025EC20* pos;
    V4_0025EC20* c2C;
    V4_0025EC20* c30;
    V4_0025EC20* c34;
} Ent_0025EC20;
typedef struct Slot_0025EC20 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_0025EC20;
typedef struct Rs_0025EC20 {
    char pad[0xA80];
    Mtx_0025EC20 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_0025EC20 ents[1];
} Rs_0025EC20;
typedef struct Arg_0025EC20 { int tex; float dx; float dy; float alpha; } Arg_0025EC20;

extern "C" {
typedef struct G_0025EC20 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_0025EC20;
#if 0 /* merge_units */
extern G_0025EC20 D_00539210;
#endif /* merge_units */
#define D_00539210 (*(G_0025EC20*)&D_00539210) /* merge_units */



#if 0 /* merge_units */
extern V4_0025EC20 D_00539170;
#endif /* merge_units */
#define D_00539170 (*(V4_0025EC20*)&D_00539170) /* merge_units */



#if 0 /* merge_units */
void cVector_opAssign(V4_0025EC20* d, V4_0025EC20* s);
#endif /* merge_units */
#define cVector_opAssign(a0, a1) (cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void tIRGBA_opAssign_tRGBAR(V4_0025EC20* d, V4_0025EC20* s);
#endif /* merge_units */
#define tIRGBA_opAssign_tRGBAR(a0, a1) (tIRGBA_opAssign_tRGBAR((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
V4_0025EC20* cVector_ctor_float_float_float_float(V4_0025EC20* o, float x, float y, float z, float w);
#endif /* merge_units */
#define cVector_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4_0025EC20 *)cVector_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */



}
#define RS_0025EC20 ((Rs_0025EC20*)gXLib)
#define SLOT_0025EC20(i) ((Slot_0025EC20*)(gXLib + (i) * 0x110))

static inline void UM_0025EC20(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_0025EC20(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

struct V4c_0025EC20 {
    float x, y, z, w;
    V4c_0025EC20(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
static inline void Emit_0025EC20(const V4c_0025EC20& pos, const V4c_0025EC20& col, const V4c_0025EC20& uv)
{
    V4_0025EC20 tmp;
    Ent_0025EC20* e;
    float u;
    XLib_NextBatchVert(gXLib);
    e = &RS_0025EC20->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], (V4_0025EC20*)&pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], (V4_0025EC20*)&col);
    u = uv.x + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(&e->c34[D_00539224 - 1], cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w));
    D_005381F8 = 6LL << 32;
}
static inline unsigned char Prim_0025EC20(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_0025EC20(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }

static inline void Setup_0025EC20(Arg_0025EC20* a, const V4_0025EC20* vp)
{
    g_DrawMode = 5;
    D_005392D8 = XLib_alphaBlendModes;
    cTexMan_SetActive(g_TextureMgr, a->tex);
    D_00538C60++;
    { Slot_0025EC20* s0 = SLOT_0025EC20(D_00538C60); s0->f2F6 = 1; }
    {
        Slot_0025EC20* s = SLOT_0025EC20(D_00538C60);
        s->r[0] = vp->x;
        s->r[1] = vp->y;
        s->r[2] = vp->z;
        s->r[3] = vp->w;
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    {
        Slot_0025EC20* s = SLOT_0025EC20(D_00538C60);
        s->f2E0 = 0;
        s->f2E8 = 1.0f;
        s->f2F6 = 1;
        s->f2F4 = 1;
    }
    QR_0025EC20(&RS_0025EC20->mtx[D_00538C64 + 1], &RS_0025EC20->mtx[D_00538C64]);
    D_00538C64++;
    UM_0025EC20(&RS_0025EC20->mtx[D_00538C64]);
    D_00538C68 = 1;
}

extern "C" void cScreenTile_Render(Arg_0025EC20* a)
{
    int vp = (int)&D_00539170;
    int saved;
    float hw, hh, y, x;
    Ent_0025EC20* e;
    hw = 0.5f * SLOT_0025EC20(D_00538C60)->r[2];
    hh = 0.5f * SLOT_0025EC20(D_00538C60)->r[3];
    saved = g_DrawMode;
    Setup_0025EC20(a, (V4_0025EC20*)vp);
    y = hh;
    D_00539238 = Prim_0025EC20();
    D_0053923C = Mode_0025EC20();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS_0025EC20->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
    for (; y > -hh; y -= a->dy) {
        for (x = -hw; x < hw; x += a->dx) {
            Emit_0025EC20(V4c_0025EC20(x, y, 1e-8f, 1.0f), V4c_0025EC20(1.0f, 1.0f, 1.0f, a->alpha), V4c_0025EC20(0.0f, 0.0f, 1.0f, 0.0f));
            Emit_0025EC20(V4c_0025EC20(x + a->dx, y - a->dy, 1e-8f, 1.0f), V4c_0025EC20(1.0f, 1.0f, 1.0f, a->alpha), V4c_0025EC20(1.0f, 1.0f, 1.0f, 0.0f));
        }
    }
    XLib_DrawSprites2(gXLib);
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    SLOT_0025EC20(D_00538C60)->f2F6 = 1;
    g_DrawMode = saved;
}
#undef D_00539224
#undef D_00539228
#undef D_00539238
#undef D_0053923C
#undef g_TextureMgr
#undef g_DrawMode
#undef D_005392D8
#undef D_00539210 /* merge_units */
#undef D_00539170 /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef tIRGBA_opAssign_tRGBAR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_0025EC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025EC20 */

/* merge_units: begin func_0025F220 */
#pragma push /* merge_units */
/* Returns 2048.0f. */
float tVifFloatToInt_short_4_Bias(void)
{
    return 2048.0f;
}
static inline void merge_flush_func_0025F220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025F220 */

/* merge_units: begin func_0025F230 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cVisionFxMan_DrawLightGlows(int*, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct List5F270; /* merge_units */
#pragma pop /* merge_units */
int cVisionFxMan_DrawLightGlows(int* mode, struct List5F270* list, int flag); /* merge_units */
#define cVisionFxMan_DrawLightGlows(a0, a1, a2) (cVisionFxMan_DrawLightGlows((a0), (void *)(a1), (a2))) /* merge_units */


/* Calls cVisionFxMan_DrawLightGlows(self, a1, 1) when the state is 1 or 2. */
void cVisionFxMan_DrawLightSfx(int* self, int a1) {
    int state = *self;

    if (state == 1 || state == 2) {
        cVisionFxMan_DrawLightGlows(self, a1, 1);
    }
}
#undef cVisionFxMan_DrawLightGlows /* merge_units */
static inline void merge_flush_func_0025F230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025F230 */

/* merge_units: begin GuiBatch_25F270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

struct Vec5F270 { float x, y, z, w; Vec5F270() {} Vec5F270(const Vec5F270 &v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct Box5F270 { float x0; float pad[3]; float x10; };

struct R5F270 { char pad[0x14]; unsigned int x14; };
struct Q5F270 {
    int x0; R5F270 *x4; short *x8;
    int Valid() { return x0 != 0; }
    /* loop form keeps the unfolded   < count test (sltu $at) */
    int Idx() { unsigned int i; for (i = 0; i < x4->x14; i++) return x8[i]; return -1; }
};
struct P5F270 { char pad[0x68]; Q5F270 *x68; };

struct Obj5F270 {
    VPAD32(a)
    virtual Box5F270 *GetBox();
    VPAD16(b) VPAD4(c) VPAD1(d)
    virtual Vec5F270 GetPos();
    char pad4[0x34];
    int x38;
    char pad3C[0xD];
    unsigned char x49;
    char pad4A[0x1A];
    P5F270 *x64;
    int x68;
};

struct List5F270 { int count; Obj5F270 *items[1]; };

struct E5F270 { char pad[0x44]; struct { char pad[0xA]; unsigned short xA; } *x44; };
struct T5F270 { char pad[8]; E5F270 **x8; };

extern "C" int *nSfxLoader_GetHandle(int);
extern "C" void XLib_DrawLensFlare(char *, Vec5F270 *, float *, float, int, bool, int);
#if 0 /* merge_units */
extern "C" char gXLib[];
#endif /* merge_units */
#define gXLib ((char*)&gXLib) /* merge_units */

#if 0 /* merge_units */
extern "C" T5F270 *g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(T5F270 **)&g_TextureMgr) /* merge_units */


static inline float Abs5F270(float x) { float r; asm { abs.s r, x } return r; }
static inline int IsLive5F270(Obj5F270 *o) { return o->x38 != 0x80 && o->x49 == 0xF; }
static inline bool IsKind5F270(Obj5F270 *o) { return o->x68 == 4 || o->x68 == 6; }
static inline bool IsOk5F270(Obj5F270 *o) { int live = IsLive5F270(o); bool r = false; if (live && IsKind5F270(o)) r = true; return r; }

extern "C" int cVisionFxMan_DrawLightGlows(int *mode, List5F270 *list, int flag)
{
    Obj5F270 **it;
    for (it = list->items; it != list->items + list->count; it++) {
        Obj5F270 *o = *it;
        if (IsOk5F270(o)) {
            int fx = *nSfxLoader_GetHandle(0x1B);
            P5F270 *p = o->x64;
            if (p != 0 && p->x68->Valid()) {
                Box5F270 *box;
                float size;
                if (flag == 0) {
                    int idx = p->x68->Idx();
                    if (g_TextureMgr->x8[idx]->x44->xA == 0)
                        fx = idx;
                }
                box = o->GetBox();
                size = 2.5f;
                if (box != 0)
                    size = 0.5f * Abs5F270(box->x10 - box->x0);
                {
                    Vec5F270 pos = o->GetPos();
                    float col[4];
                    col[0] = 0.6f;
                    col[1] = 0.6f;
                    col[2] = 0.6f;
                    col[3] = 0.77f;
                    XLib_DrawLensFlare(gXLib, &pos, col, size, fx, *mode == 1 || *mode == 2, 1);
                }
            }
        }
    }
}
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_GuiBatch_25F270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiBatch_25F270 */

/* merge_units: begin func_0025F4C0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct LightBase_F4C0 { int x0; };
struct Light_F4C0 : LightBase_F4C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual float SizeFactor();
    virtual unsigned char Flag();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Range();
    char pad8[0x1D - 0x8];
    unsigned char aux;
    char pad1E[0x20 - 0x1E];
    float color[4];
    float pos[4];
};

typedef struct LightEnt_F4C0 { Light_F4C0* light; int pad; } LightEnt_F4C0;
typedef struct LightTab_F4C0 { char pad[0x2000]; LightEnt_F4C0 e[1]; } LightTab_F4C0;
typedef struct VisionFx_F4C0 { int mode; char pad4[0x194 - 4]; Light_F4C0* skip; char pad198[0x1D4 - 0x198]; int tex[9]; } VisionFx_F4C0;

extern "C" {
extern char gLightMan[];
extern int D_00535D70;
extern LightTab_F4C0* D_00535D74;
extern float cVisionFxMan_coronaCols[9][4];


extern int D_004A7E70[];
extern float D_004A7EA0[];
void cLightMan_AquireSourcesByProperty(void* m, int a, int b, int c);
void XLib_DrawLensFlares(void* a, float* pos, float (*col)[4], int* tex, int* t0, float* t1, int n, float size, int flag, int vflag);
}

extern "C" void cVisionFxMan_DrawLensFlares(VisionFx_F4C0* fx) {
    float cols[9][4];
    int b = 0;
    int a = 0;
    int c = 0;
    float alpha = 1.0f;
    int i;
    float* col;
    int n;
    int vflag;
    int j;
    float size;
    Light_F4C0* l;
    int flag;
    float* pos;
    switch (fx->mode) {
    case 0:
        c = 1;
        a = 0x54;
        b = 0x18;
        break;
    case 1:
    case 2:
        a = 0x44;
        b = 0xFF;
        c = 1;
        alpha = 0.7f;
        break;
    }
    cLightMan_AquireSourcesByProperty(gLightMan, a, b, c);
    for (i = 0; i < D_00535D70; i++) {
        l = D_00535D74->e[i].light;
        if (l != fx->skip) {
            pos = l->pos;
            col = l->color;
            size = 0.5f * l->Range();
            if ((l->aux & 8) > 0) n = 9;
            else n = 1;
            for (j = 0; j < n; j++) {
                cols[j][0] = col[0] * cVisionFxMan_coronaCols[j][0];
                cols[j][1] = col[1] * cVisionFxMan_coronaCols[j][1];
                cols[j][2] = col[2] * cVisionFxMan_coronaCols[j][2];
                cols[j][3] = alpha * cVisionFxMan_coronaCols[j][3];
            }
            flag = (l->aux & 0x10) > 0;
            vflag = l->Flag();
            if (flag) size *= l->SizeFactor();
            XLib_DrawLensFlares(gXLib, pos, cols, fx->tex, D_004A7E70, D_004A7EA0, n, size, flag, vflag);
        }
    }
}
static inline void merge_flush_func_0025F4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025F4C0 */

/* merge_units: begin func_0025F930 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cvt.w.s+mfc1: a C (int) cast compiles to trunc.w.s
   F2I is the accepted helper from human_19.c/backpack_3.c/game_31.c, verbatim; the
   game's FTOI conversion macro is modelled with it, so each use re-moves the converted
   word to a GPR (native: one cvt.w.s, three mfc1).
   Code-shape device: the effect intensity is read through the small inline accessor
   cVisionFxMan::Intensity() (the prototype's debug info names only this/igamma, so the
   original used no float locals); this fixes the FP register colouring of the alpha/colour
   expression. tIRGBA::Set binds its inline arguments right to left (a, b, g, r). */
static inline int F2I(float f) { int r; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
struct tRGBA { float r, g, b, a; } __attribute__((aligned(16)));
struct tIRGBA { int r, g, b, a; void Set(int r_, int g_, int b_, int a_) { r = r_; g = g_; b = b_; a = a_; } };
struct cVector { float x, y, z, w;
    float GetLengthSquared()const;
    void Set(const tRGBA& c) { float a, b, d, e; e = c.a; d = c.b; b = c.g; a = c.r; x = a; y = b; z = d; w = e; }
} __attribute__((aligned(16)));
inline float cVector::GetLengthSquared()const {const cVector* p=this;__int128 reg;float result;asm {lqc2 vf1,0(p);vaddw.x vf3,vf0,vf0w;vmul.xyz vf2,vf1,vf1;vmulax.x ACC,vf3,vf2x;vmadday.x ACC,vf3,vf2y;vmaddz.x vf4,vf3,vf2z;qmfc2.ni reg,vf4;mtc1 reg,result}return result;}
#pragma push
#pragma enumsalwaysint off
enum eFxHandle {TracerFire=0,Particle=1,LightSource=2,kNumFxTypes=3};
enum eLightSrcTypes {LS_Ambient=1,LS_Parallel=2,LS_Point=4,LS_Spot=8,LS_Scene=16,LS_Projected=32,LS_DazzleOnly=64,LS_Any=-1};
#pragma pop
struct cSpecFx {eFxHandle sfxType;unsigned char expired;virtual ~cSpecFx();static void operator delete(void*);};
struct cLightSrc: cSpecFx {int id;float shadowIntsy;float attenStart,attenEnd,colLenSqr;unsigned char isActive,flags;eLightSrcTypes type;tRGBA col;cVector pos;};
struct cAmbientLight:cLightSrc {};
struct cPointLight:cLightSrc {virtual ~cPointLight();};
typedef char Spec8[sizeof(cSpecFx)==8?1:-1];typedef char Light64[sizeof(cLightSrc)==64?1:-1];typedef char Point64[sizeof(cPointLight)==64?1:-1];
struct tFxParms { char pad[0x30]; float intensity; char pad34[0xC]; };
struct cSyncBar { float ypos; void Render()const; };
struct cScreenTile { int tid; float tilew,tileh,alpha; int frame; float animTime,animRate; void Render()const; };
struct cVisionFxMan {
    void DeactivateFx();
    float Intensity() const { return effectParms[mode].intensity; }
    int mode;
    int reqMode;
    int flair;
    char flairTimer[0x18];
    float gamma;
    float overGamma;
    float ramp;
    char rampTimer[0x20];
    tFxParms effectParms[5];
    cAmbientLight* ambientSrc;
    cPointLight* pointSrc;
    cSyncBar syncBar;
    cScreenTile screenNoise;
    tRGBA saveAmbientCol;
    unsigned int saveContext;
};

struct XLib { char opaque[0x1120]; void ClearScreen(const tIRGBA&,bool,unsigned int); void ScreenBlur(); };
extern "C" {
#if 0 /* merge_units */
extern XLib gXLib;
#endif /* merge_units */
extern char gXLib []; /* merge_units */
#define gXLib (*(XLib*)&gXLib) /* merge_units */



#if 0 /* merge_units */
extern unsigned int g_DrawMode;
#endif /* merge_units */
extern char g_DrawMode []; /* merge_units */
#define g_DrawMode (*(unsigned int*)&g_DrawMode) /* merge_units */

#if 0 /* merge_units */
extern unsigned long long D_00538280;
#endif /* merge_units */
extern char D_00538280 []; /* merge_units */
#define D_00538280 (*(unsigned long long*)&D_00538280) /* merge_units */

#if 0 /* merge_units */
extern unsigned long long D_00538288;
#endif /* merge_units */
extern char D_00538288 []; /* merge_units */
#define D_00538288 (*(unsigned long long*)&D_00538288) /* merge_units */

extern unsigned char D_005382C0;
extern unsigned int D_005382E8;
extern int D_00538314;
extern unsigned char D_00535D63;




}

static inline void UpdateFrame() { unsigned long long m = (unsigned long long)*(volatile unsigned int*)&D_005382E8 << 32; D_00538280 = (D_00538280 & 0xFFFFFFFF) | m; D_00538288 = (D_00538288 & 0xFFFFFFFF) | m; }

void cVisionFxMan::DeactivateFx()
{
    tIRGBA igamma;
    if (this->ambientSrc) {
        cAmbientLight* l = this->ambientSrc;
        tRGBA& c = this->saveAmbientCol;
        cVector d;
        l->col = c;
        d.Set(c);
        l->colLenSqr = 1.0f / d.GetLengthSquared();
        this->ambientSrc = 0;
    }
    if (this->pointSrc) {
        delete this->pointSrc;
        this->pointSrc = 0;
    }
    if (this->gamma + this->overGamma > 0.0f) {
        igamma.Set(F2I(255.0f * this->Intensity()), F2I(255.0f * this->Intensity()), F2I(255.0f * this->Intensity()), F2I(128.0f * (this->gamma + this->overGamma * (1.0f - this->gamma))));
        gXLib.ClearScreen(igamma,false,2);
    }
    g_DrawMode = this->saveContext;
    D_005382E8 = 0xFF000000;
    UpdateFrame();
    D_005382C0 = 1;
    D_00538314 = 1;
    switch (this->mode) {
    case 0: break;
    case 1: D_00535D63 = 1; this->screenNoise.Render(); this->syncBar.Render(); gXLib.ScreenBlur(); break;
    case 2: D_00535D63 = 1; this->screenNoise.Render(); this->syncBar.Render(); gXLib.ScreenBlur(); break;
    case 3: break;
    case 4: break;
    }
}
#undef gXLib /* merge_units */
#undef g_DrawMode /* merge_units */
#undef D_00538280 /* merge_units */
#undef D_00538288 /* merge_units */
static inline void merge_flush_func_0025F930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025F930 */

/* merge_units: begin func_0025FBB0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef unsigned int u_long128 __attribute__((mode(TI)));
typedef int Q128_25FBB0 __attribute__((mode(TI)));
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4A_25FBB0;
typedef struct V4_25FBB0 { float x, y, z, w; } V4_25FBB0;
struct Mtx_25FBB0 { Q128_25FBB0 r[4]; Mtx_25FBB0() {} };
struct QV_25FBB0 { Q128_25FBB0 q; QV_25FBB0() {} };

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
    virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();

struct Cam_25FBB0 {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f)
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5();
    virtual QV_25FBB0 GetPos();          /* 0xE0 */
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual Mtx_25FBB0 GetMatrix();      /* 0xF4 */
};

struct Game_25FBB0 { char pad0[0x30]; Cam_25FBB0* cam; };

struct LightBase_25FBB0 { signed char kind; unsigned char flag1; };
struct Light_25FBB0 : LightBase_25FBB0 {
    virtual void Destroy(int flags);
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void SetPosition(V4A_25FBB0* pos, V4A_25FBB0* eye); /* 0x28 */
    virtual void Enable();                                    /* 0x2C */
    char pad8[4];
    float intensity;
    float f10;
    float f14;
    float invMag;
    unsigned char enabled;
    unsigned char aux;
    unsigned char type;
    char pad1F;
    V4_25FBB0 color;
    V4_25FBB0 dir;
};

typedef struct Mode_25FBB0 {
    V4_25FBB0 ambient;
    V4_25FBB0 color;
    float range;
    float scale;
    float level;
    unsigned char b2C;
    unsigned char b2D;
    char pad2E[0x12];
} Mode_25FBB0;

typedef struct VisionFx_25FBB0 {
    int mode;
    char pad4[4];
    unsigned char b8;
    char pad9[3];
    unsigned char bC;
    unsigned char bD;
    char padE[2];
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    char pad30[0x20];
    Mode_25FBB0 modes[5];
    Light_25FBB0* ambient;
    Light_25FBB0* point;
    char pad198[0x28];
    V4_25FBB0 saved;
    int flags;
} VisionFx_25FBB0;

extern "C" {
#if 0 /* merge_units */
extern int g_DrawMode;
#endif /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */



#if 0 /* merge_units */
extern unsigned long D_00538280;
#endif /* merge_units */
#define D_00538280 (*(unsigned long*)&D_00538280) /* merge_units */



#if 0 /* merge_units */
extern unsigned long D_00538288;
#endif /* merge_units */
#define D_00538288 (*(unsigned long*)&D_00538288) /* merge_units */



extern int g_VisionNight;
extern int modeIR;
extern unsigned char g_LevelLightsDirty;
extern signed char D_0048B020;
extern char cSpecFx_vtable[];
extern char cLightSrc_vtable[];
extern char cPointLight_vtable[];
extern Game_25FBB0* g_LocalPlayer;
Light_25FBB0* cLightMan_GetAmbientLight(void* pool);
Light_25FBB0* cLightMan_AddLight(void* pool, int kind);
}

static inline void Fog_SetColor(unsigned int c) {
    D_005382E8 = c;
    unsigned long hi = (unsigned long)*(volatile unsigned int*)&D_005382E8 << 32;
    D_00538280 = (D_00538280 & 0xFFFFFFFF) | hi;
    D_00538288 = (D_00538288 & 0xFFFFFFFF) | hi;
    D_005382C0 = 1;
}

static inline float Min_25FBB0(float a, float b) { float r = a; if (a < b) r = a; else r = b; return r; }
static inline float Max_25FBB0(float a, float b) { float r = a; if (a > b) r = a; else r = b; return r; }

static inline void Fade_Update(VisionFx_25FBB0* s) {
    switch (s->b8) { case 1: {
        float r = 0.0f;
        if (s->bC) {
            if (s->bD) {
                r = 1.0f;
                if (!(s->f20 <= 0.0f)) r = 0.0f;
            } else {
                r = Min_25FBB0(1.0f, s->f10 / s->f18);
                r = r - Max_25FBB0(0.0f, (*(volatile float*)&s->f10 - *(volatile float*)&s->f18 - s->f1C) / s->f20);
            }
        } else if (!(s->f20 <= 0.0f)) {
            r = 1.0f;
        }
        s->f28 = r;
    } break; }
}

static inline float LenSq_25FBB0(V4A_25FBB0* p) {
    int t;
    float r;
    asm {
        lqc2 vf1, 0x0(p)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
    }
    asm { mtc1 t, r }
    return r;
}

static inline void V4ASet_25FBB0(V4A_25FBB0* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void V4Set_25FBB0(V4_25FBB0* v, float x, float y, float z, float w) { v->w = w; v->z = z; v->y = y; v->x = x; }
static inline void V4SetF_25FBB0(V4_25FBB0* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void Copy_25FBB0(void* dst, QV_25FBB0* v) { u_long128 r; __asm__ volatile("lq %0, 0(%1)" : "=r"(r) : "r"(v)); __asm__ volatile("sq %0, 0(%1)" : : "r"(r), "r"(dst)); }
struct V4AC_25FBB0 { float x, y, z, w; V4AC_25FBB0() {} V4AC_25FBB0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16)));
static inline void Light_SetColor(Light_25FBB0* l, V4_25FBB0* c) {
    V4A_25FBB0 v;
    l->color = *c;
    V4ASet_25FBB0(&v, *(volatile float*)&c->x, c->y, c->z, c->w);
    l->invMag = 1.0f / LenSq_25FBB0(&v);
}
static inline void Light_SetColorP(Light_25FBB0* l, V4_25FBB0* c) {
    V4A_25FBB0 v;
    float q = 0.0f;
    l->color = *c;
    V4ASet_25FBB0(&v, *(volatile float*)&c->x, c->y, c->z, c->w);
    q = LenSq_25FBB0(&v);
    l->invMag = 1.0f / q;
}

static inline void MulVec_25FBB0(V4A_25FBB0* out, V4A_25FBB0* v, Mtx_25FBB0* m) {
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(out)
    }
}

static inline Light_25FBB0* NewPoint_25FBB0(void) {
    Light_25FBB0* l = cLightMan_AddLight(gLightMan, 4);
    if (l) {
        *(void**)((char*)l + 4) = cSpecFx_vtable;
        l->kind = D_0048B020;
        l->flag1 = 0;
        *(void**)((char*)l + 4) = cLightSrc_vtable;
        l->intensity = 0.0f;
        l->enabled = 0;
        l->aux = 3;
        l->type = 4;
        l->color.x = 0.0f;
        l->color.y = 0.0f;
        l->color.z = 0.0f;
        l->color.w = 0.0f;
        l->dir.x = 0.0f;
        l->dir.y = 0.0f;
        l->dir.z = 0.0f;
        l->dir.w = 1.0f;
        g_LevelLightsDirty = 1;
        *(int*)&l->invMag = 0;
        *(void**)((char*)l + 4) = cPointLight_vtable;
    }
    return l;
}

extern "C" void cVisionFxMan_ActivateFx(VisionFx_25FBB0* s)
{
    int f;
    Mode_25FBB0* m;
    s->flags = g_DrawMode;
    f = s->flags & ~0x60;
    switch (s->mode) {
    case 0:
        Fog_SetColor(0xFF000000);
        s->f24 = 0.0f;
        Fade_Update(s);
        g_VisionNight = 0;
        modeIR = 0;
        break;
    case 1:
        D_00535D63 = 0;
        s->ambient = cLightMan_GetAmbientLight(gLightMan);
        s->point = NewPoint_25FBB0();
        g_DrawMode = f;
        Fog_SetColor(0xFFFF00FF);
        Fade_Update(s);
        g_VisionNight = 1;
        break;
    case 2:
        D_00535D63 = 0;
        s->ambient = cLightMan_GetAmbientLight(gLightMan);
        s->point = NewPoint_25FBB0();
        g_DrawMode = f;
        Fog_SetColor(0xFF00FFFF);
        Fade_Update(s);
        modeIR = 1;
        break;
    case 3:
    case 4:
        break;
    }
    m = &s->modes[s->mode];
    if (s->ambient) {
        s->saved = s->ambient->color;
        Light_SetColor(s->ambient, &m->ambient);
    }
    if (s->point) {
        Mtx_25FBB0 mtx = g_LocalPlayer->cam->GetMatrix();
        QV_25FBB0 eye = g_LocalPlayer->cam->GetPos();
        V4A_25FBB0* tp = (V4A_25FBB0*)&mtx.r[3];
        Copy_25FBB0(tp, &eye);
        V4AC_25FBB0 pos(0.0f, 5.0f, 0.0f, 1.0f);
        V4_25FBB0 col;
        MulVec_25FBB0((V4A_25FBB0*)&pos, (V4A_25FBB0*)&pos, &mtx);
        V4Set_25FBB0((V4_25FBB0*)&col, *(volatile float*)&m->color.x * *(volatile float*)&s->f2C, *(volatile float*)&m->color.z * *(volatile float*)&s->f2C, *(volatile float*)&m->color.y * *(volatile float*)&s->f2C, *(volatile float*)&m->color.w * *(volatile float*)&s->f2C);
        s->point->SetPosition((V4A_25FBB0*)&pos, tp);
        Light_SetColorP(s->point, &m->color);
        s->point->f10 = m->range;
        s->point->f14 = m->scale * s->f2C;
        if (m->b2C) s->point->aux |= 8;
        if (m->b2D) s->point->aux |= 0x10;
        s->point->Enable();
    }
    s->f24 = m->level * s->f2C;
}

#pragma opt_rebuildconditionals off
#undef g_DrawMode /* merge_units */
#undef D_00538280 /* merge_units */
#undef D_00538288 /* merge_units */
static inline void merge_flush_func_0025FBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025FBB0 */

/* merge_units: begin func_002604C0 */
#pragma push /* merge_units */
typedef struct Fade_04C0 {
    unsigned char active;
    unsigned char done;
    char pad2[2];
    float t;
    float delay;
    float in;
    float hold;
    float out;
} Fade_04C0;

typedef struct TexInfo_04C0 { char pad0[0x22]; unsigned short count; } TexInfo_04C0;
typedef struct TexEnt_04C0 { char pad0[0x44]; TexInfo_04C0* info; char pad48[4]; int frame; char pad50[0x60 - 0x50]; unsigned char b60; unsigned char b61; } TexEnt_04C0;
typedef struct TexReg_04C0 { char pad0[8]; TexEnt_04C0** entries; } TexReg_04C0;

typedef struct O_04C0 {
    int state;
    int next;
    unsigned char b8;
    char pad9[3];
    Fade_04C0 f1;
    char pad24[4];
    int x28;
    float level;
    Fade_04C0 f2;
    char pad48[0x198 - 0x48];
    float scroll;
    int tex;
    char pad1A0[0x1A8 - 0x1A0];
    float x1A8;
    int frame;
    float timer;
    float period;
} O_04C0;

#if 0 /* merge_units */
extern TexReg_04C0* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(TexReg_04C0 **)&g_TextureMgr) /* merge_units */



#if 0 /* merge_units */
unsigned char cVisionFxMan_cFxTimer_Complete(Fade_04C0*);
#endif /* merge_units */
unsigned char cVisionFxMan_cFxTimer_Complete(); /* merge_units */


#if 0 /* merge_units */
void cVisionFxMan_cFxTimer_Set(Fade_04C0*, float, float, float, float);
#endif /* merge_units */
void cVisionFxMan_cFxTimer_Set(Unk260940* self, float a, float b, float c, float d); /* merge_units */
#define cVisionFxMan_cFxTimer_Set(a0, a1, a2, a3, a4) (cVisionFxMan_cFxTimer_Set((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
void cVisionFxMan_cFxTimer_Reset(Fade_04C0*);
#endif /* merge_units */
void cVisionFxMan_cFxTimer_Reset(); /* merge_units */



static inline void Fade_Update_002604C0(Fade_04C0* f, float dt) {
    if ((f->in + f->hold + f->out) && !f->done) {
        f->t += dt;
        if (!f->active && f->t > f->delay) {
            f->t -= f->delay;
            f->active = 1;
        }
        if (f->active && f->t >= f->in + f->hold + f->out) f->done = 1;
    }
}

static inline float Fade_Value(Fade_04C0* f) {
    float v = 0.0f;
    if (f->active) {
        if (f->done) {
            v = 1.0f;
            if (f->out > 0.0f) v = 0.0f;
        } else {
            float w;
            v = f->t / f->in;
            v = (1.0f < v) ? 1.0f : v;
            w = (f->t - f->in - f->hold) / f->out;
            v -= (0.0f > w) ? 0.0f : w;
        }
    } else {
        if (f->out > v) v = 1.0f;
    }
    return v;
}

static inline void Fade_Reset(Fade_04C0* f) {
    *(int*)&f->t = 0;
    *(int*)&f->out = 0;
    *(int*)&f->hold = 0;
    *(int*)&f->in = 0;
    *(int*)&f->delay = 0;
    f->active = 0;
    f->done = 0;
}

void cVisionFxMan_NextFrame(O_04C0* o, float dt) {
    Fade_Update_002604C0(&o->f2, dt);
    Fade_Update_002604C0(&o->f1, dt);
    if (o->state != o->next) {
        int none;
        if (o->next != 0 && o->next != (none = -1)) {
            cVisionFxMan_cFxTimer_Reset(&o->f2);
            cVisionFxMan_cFxTimer_Set(&o->f2, 0.0f, 1.5f, 0.0f, 0.0f);
            o->state = o->next;
        } else if (o->next != (none = -1)) {
            cVisionFxMan_cFxTimer_Reset(&o->f2);
            cVisionFxMan_cFxTimer_Set(&o->f2, 0.0f, 0.0f, 0.0f, 0.8f);
            o->next = -1;
        }
        if (cVisionFxMan_cFxTimer_Complete(&o->f2) && o->next == none) {
            o->state = 0;
            o->next = 0;
        }
    }
    o->level = Fade_Value(&o->f2);
    o->x1A8 = 0.65f * o->level;
    if (o->f1.done) {
        Fade_Reset(&o->f1);
        o->b8 = 0;
        o->x28 = 0;
    }
    switch (o->state) {
    case 1: case 2: {
        int n = g_TextureMgr->entries[o->tex]->info->count;
        if (n > 1) {
            o->timer += dt;
            if (o->timer > o->period) {
                o->timer -= o->period;
                if (++o->frame == n) o->frame = 0;
                {
                    TexEnt_04C0* e = g_TextureMgr->entries[o->tex];
                    unsigned int fr = o->frame;
                    if (fr != e->frame && fr < e->info->count) {
                        e->b60 = 0;
                        e->b61 = 0;
                        e->frame = fr;
                    }
                }
            }
        }
        {
            float s;
            float h = *(float*)(gXLib + D_00538C60 * 0x110 + 0x1FC);
            h = (0.5f) * (float)h;
            s = dt * h;
            s = o->scroll - s;
            o->scroll = s;
            if (s < -h) o->scroll = h;
        }
    } break;
    }
}
#undef g_TextureMgr /* merge_units */
#undef cVisionFxMan_cFxTimer_Set /* merge_units */
static inline void merge_flush_func_002604C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002604C0 */

/* merge_units: begin func_00260940 */
#pragma push /* merge_units */
unsigned char cVisionFxMan_cFxTimer_Complete(unsigned char* self) {
    return self[1];
}

void cVisionFxMan_cFxTimer_Set(Unk260940* self, float a, float b, float c, float d) {
    self->unk08 = a;
    self->unk0C = b;
    self->unk10 = c;
    self->unk14 = d;
}

void cVisionFxMan_cFxTimer_Reset(Unk260940* self) {
    self->unk04 = 0;
    self->unk14 = 0.0f;
    self->unk10 = 0.0f;
    self->unk0C = 0.0f;
    self->unk08 = 0.0f;
    self->unk00 = 0;
    self->unk01 = 0;
}
static inline void merge_flush_func_00260940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260940 */

/* merge_units: begin func_00260990 */
#pragma push /* merge_units */
typedef struct S_260990 { char pad[8]; unsigned char active; char p9[3]; unsigned char c; unsigned char d; char pe[2]; int a10; float v[4]; char p24[4]; float f28; } S_260990;
void ScreenFx_Start(S_260990* s, unsigned char active, float x, float y, float z, float w) {
    s->active = active;
    s->a10 = 0;
    s->v[3] = 0;
    s->v[2] = 0;
    s->v[1] = 0;
    s->v[0] = 0;
    s->c = 0;
    s->d = 0;
    s->v[0] = x;
    s->v[1] = y;
    s->v[2] = z;
    s->v[3] = w;
    if (!s->active) {
        s->f28 = 0.0f;
    }
}
static inline void merge_flush_func_00260990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260990 */

/* merge_units: begin func_002609E0 */
#pragma push /* merge_units */
typedef struct Track2609 {
    int target; int current; char pad08[0x28];
    unsigned char b30; unsigned char b31; char pad32[2];
    int f34; float v38; float v3C; float v40; float v44;
} Track2609;
void cVisionFxMan_SetMode(Track2609* s, int id, int force) {
    if (s->target != id) {
        s->current = id;
        if (force) s->target = id;
    }
    if (s->current == -1 && id != 0) {
        s->current = id;
        s->f34 = 0;
        s->v44 = 0; s->v40 = 0; s->v3C = 0; s->v38 = 0;
        s->b30 = 0;
        s->b31 = 0;
        s->v38 = 0.0f; s->v3C = 1.0f; s->v40 = 0.0f; s->v44 = 0.0f;
    }
}
static inline void merge_flush_func_002609E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002609E0 */

/* merge_units: begin func_00260A50 */
#pragma push /* merge_units */
typedef struct VfxTexInfo { char pad[4]; unsigned short w; unsigned short h; } VfxTexInfo;
typedef struct VfxTexEntry { char pad[0x44]; VfxTexInfo* info; } VfxTexEntry;
typedef struct VfxTexReg { int unk00; int unk04; VfxTexEntry** entries; } VfxTexReg;
typedef struct VfxFlareId { signed char id; char pad[3]; } VfxFlareId;

typedef struct VisionFx {
    char pad0[0x19C];
    int tex;
    float w;
    float h;
    char pad1A8[4];
    int x1AC;
    char pad1B0[0x1D4 - 0x1B0];
    int flares[9];
    int x1F8;
} VisionFx;

extern VfxFlareId D_004A7DB0[];
#if 0 /* merge_units */
extern VfxTexReg* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(VfxTexReg **)&g_TextureMgr) /* merge_units */


#if 0 /* merge_units */
extern int* nSfxLoader_GetHandle(int id);
#endif /* merge_units */
#define nSfxLoader_GetHandle(a0) (nSfxLoader_GetHandle((a0))) /* merge_units */



static inline int VfxTexW(int h) { return g_TextureMgr->entries[h]->info->w; }
static inline int VfxTexH(int h) { return g_TextureMgr->entries[h]->info->h; }

void cVisionFxMan_UpdateTxtrIds(VisionFx* self)
{
    int i;
    for (i = 0; i < 9; i++) {
        self->flares[i] = *nSfxLoader_GetHandle(D_004A7DB0[i].id);
    }
    self->x1F8 = *nSfxLoader_GetHandle(0x21);
    {
        int t = self->x1F8;
        self->tex = t;
        self->x1AC = 0;
        self->w = VfxTexW(t);
        self->h = VfxTexH(t);
    }
}
#undef g_TextureMgr /* merge_units */
#undef nSfxLoader_GetHandle /* merge_units */
static inline void merge_flush_func_00260A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260A50 */

/* merge_units: begin func_00260B40 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cVisionFxMan_dtor)
static inline void merge_flush_func_00260B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260B40 */

/* merge_units: begin func_00260B90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Fx_260B90 {
    unsigned char active; char p9[3];
    unsigned char c; unsigned char d; char pe[2];
    float a10; float v[4];
    void Reset() { a10 = 0; v[3] = 0; v[2] = 0; v[1] = 0; v[0] = 0; c = 0; d = 0; }
    void Reset2() { a10 = 0.0f; v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; c = 0; d = 0; }
};
struct Elem_260B90 {
    float a[3]; float a3;
    float b[4];
    float f20; float f24; float f28;
    unsigned char c2C; unsigned char c2D; char p2E[2];
    float f30;
    char p34[0xC];
    void Init() {
        a[0] = 0.2f; a[1] = 0.2f; a[2] = 0.2f; a3 = 0;
        b[0] = 0.8f; b[1] = 0.8f; b[2] = 0.8f; b[3] = 0.8f;
        f20 = 0; f24 = 0; f28 = 0;
        c2C = 0; c2D = 0;
        f30 = 0.98f;
    }
    void Set(float s, float w, float x) {
        a[0] = s; a[1] = s; a[2] = s; a3 = 0.0f;
        b[0] = 0.8f; b[1] = 0.8f; b[2] = 0.8f; b[3] = 0.8f;
        f20 = 0.0f; f24 = w; f28 = x;
        c2C = 0; c2D = 0;
        f30 = 0.98f;
    }
};
struct Obj_260B90 {
    int f0; int f4;
    Fx_260B90 fx;            /* 0x08 */
    int f24; int f28; float f2C;
    unsigned char b30; unsigned char b31; char p32[2];
    int f34; float v38; float v3C; float v40; float v44;
    char p48[8];
    Elem_260B90 e[5];        /* 0x50 */
    int f190; int f194; float f198; int f19C; float f1A0; float f1A4; float f1A8; int f1AC; float f1B0; float f1B4;
    char p1B8[8];
    float f1C0[4];
};
extern "C" Obj_260B90* cVisionFxMan_ctor(Obj_260B90* o) {
    Elem_260B90* p;
    o->f0 = 0;
    o->f4 = 0;
    o->fx.active = 0;
    o->fx.Reset();
    o->f24 = 0;
    o->f28 = 0;
    o->f2C = 1.0f;
    o->f34 = 0;
    o->v44 = 0; o->v40 = 0; o->v3C = 0; o->v38 = 0;
    o->b30 = 0;
    o->b31 = 0;
    p = o->e; do { p->Init(); p++; } while (p != o->e + 5);
    o->f190 = 0;
    o->f194 = 0;
    o->f198 = 0.0f;
    o->f19C = -1;
    o->f1A0 = 0.0f;
    o->f1A4 = 0.0f;
    o->f1A8 = 1.0f;
    o->f1AC = 0;
    o->f1B0 = 0.0f;
    o->f1B4 = 0.1f;
    o->f1C0[0] = 0.0f; o->f1C0[1] = 0.0f; o->f1C0[2] = 0.0f; o->f1C0[3] = 0.0f;
    o->fx.Reset2();
    o->e[1].Set(2.0f, 20.0f, 0.3f);
    o->e[2].Set(2.0f, 25.0f, 0.5f);
    return o;
}
static inline void merge_flush_func_00260B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260B90 */

/* merge_units: begin func_00260D50 */
#pragma push /* merge_units */
extern void* cInterfaceModel_GetChild(void* p);
extern int cInterfaceModel_CreateInstance(void* obj);

/* Resolves an object with cInterfaceModel_GetChild and returns cInterfaceModel_CreateInstance of it, or 0 if none. */
int nHud_CreateHudElement(void* p)
{
    void* obj = cInterfaceModel_GetChild(p);
    if (obj)
        return cInterfaceModel_CreateInstance(obj);
    return 0;
}
static inline void merge_flush_func_00260D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260D50 */

/* merge_units: begin func_00260D90 */
#pragma push /* merge_units */
typedef struct F260D90_Key { float t, r, g, b; } F260D90_Key;
#if 0 /* merge_units */
extern unsigned char D_004F8258;
#endif /* merge_units */
extern char D_004F8258 []; /* merge_units */
#define D_004F8258 (*(unsigned char*)&D_004F8258) /* merge_units */

extern unsigned char nvInited;
extern F260D90_Key NVLockVals[];
extern F260D90_Key LockVals[];
float hud_util_lockAlpha __attribute__((aligned(8))) = 0.9f;
float hud_util_NVlockAlpha __attribute__((aligned(8))) = 0.9f;
void nHud_ComputeColor(float* out, float x) {
    int i;
    unsigned char alt = D_004F8258 && nvInited;
    F260D90_Key* tab = alt ? NVLockVals : LockVals;
    for (i = 0; i < 9; i++) {
        float t1 = tab[i + 1].t;
        if (x < t1) {
            F260D90_Key* k = &tab[i];
            float f = (x - k[0].t) / (t1 - k[0].t);
            float r = ((1.0f - f) * k[0].r + f * k[1].r) / 255.0f;
            float g = ((1.0f - f) * k[0].g + f * k[1].g) / 255.0f;
            float b = ((1.0f - f) * k[0].b + f * k[1].b) / 255.0f;
            float a = alt ? hud_util_NVlockAlpha : hud_util_lockAlpha;
            out[0] = r;
            out[1] = g;
            out[2] = b;
            out[3] = a;
            return;
        }
    }
}
#undef D_004F8258 /* merge_units */
static inline void merge_flush_func_00260D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260D90 */

/* merge_units: begin func_00260EC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern char D_004F8258;
#endif /* merge_units */
#define D_004F8258 (*(char*)&D_004F8258) /* merge_units */





void nHud_UseNightVisionColors(int value) {
    D_004F8258 = value;
}
#undef D_004F8258 /* merge_units */
static inline void merge_flush_func_00260EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00260EC0 */
