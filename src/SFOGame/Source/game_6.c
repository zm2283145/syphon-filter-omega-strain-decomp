/*
 * SFOGame/Source/game: 3 files, 00132E50-00133190
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00132E50 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct V4 { float x, y, z, w; V4() {} V4(const V4& o, int) { x = o.x; y = o.y; z = o.z; w = o.w; } V4(const V4& o) { float ty, tz, tw, tx; tw = o.w; tz = o.z; ty = o.y; tx = o.x; w = tw; z = tz; y = ty; x = tx; } };
struct Mq { __int128 q[4]; Mq() {} };
struct Slot { char pad[0x1F0]; V4 col; char pad200[0x2E4 - 0x200]; float f2E4; int pad2E8; float f2EC; float f2F0; char f2F4; char f2F5; char f2F6; };
struct Rs { char pad[0xA80]; Mq mtx[1]; };
struct Fog { char pad0[0x64]; float x64; char pad68[0x14]; unsigned char b7C; };
struct Env { char pad0[0xC]; Fog* fog; unsigned char b10; char pad11[0xB]; float t; char pad20[0x18]; float a; float b; };
struct Cam { char pad0[0x60]; float x60; };
struct CamHolder { char pad0[8]; Cam* cam; };
struct World {
    char pad0[REGION_KSEL(REGION_SEL(0x84, 0x8c), 0x8c)];
    Env* env;
    char pad88[0xCC - 0x88];
    CamHolder* ch;
    char padD0[0xD9 - 0xD0];
    unsigned char bD9;
    char padDA[2];
    int xDC;
    char padE0[8];
    int xE8;
};

extern "C" {
extern char g_Video[];
extern int g_DrawMode;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int D_00543790;
extern int D_00543794;
extern long D_005392D8;
extern long D_004BC1B0;
void* cGOBJ_GetXform_void(void* o);
#if 0 /* merge_units */
Mq cXform_GetInverseMatrix(void* xf);
#endif /* merge_units */
struct Mtx; /* merge_units */
struct Transform; /* merge_units */
void cXform_GetInverseMatrix(Mtx* out, Transform* xf); /* merge_units */
namespace mu_func_00132E50 { extern "C" Mq cXform_GetInverseMatrix(void* xf); } /* merge_units */
#define cXform_GetInverseMatrix mu_func_00132E50::cXform_GetInverseMatrix /* merge_units */

int GetSceneManager(void);
void cSceneManager_UpdateActivation(int z);
void cSceneManager_Render(int z);
void cBulletManager_Render(void);
void cGrenade_RenderArc(void);
void cAirTaser_RenderAll(void);
void cHud_Render(int x);
void cScreenFader_Render(int x, int y);
#if REGION_KOR
extern unsigned char KOR_00552F90;
extern void* g_TextureMgr;
int cTexMan_UseMrYuckTexture(void* self);
#endif
void cGameSystem_Render(World* self);
}

#define RS ((Rs*)g_Video)
#define SLOT(i) ((Slot*)(g_Video + (i) * 0x110))

static inline void QR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void SetTop(const Mq& m) { const Mq* xx = &m; QR(&RS->mtx[D_00538C64], (void*)&m); }

static inline float FogDensity(World* self)
{
    Env* e = self->env;
    if (e->b10) return e->a + e->t * (e->b - e->a);
    return e->fog->x64 + 0;
}

static inline Cam* SetView(V4 c, World* self)
{
    V4* p = &c;
    Slot* s = SLOT(D_00538C60);
    Cam* cam = self->ch->cam;
    s->col.x = p->x;
    s->col.y = p->y;
    s->col.z = p->z;
    s->col.w = p->w;
    s->f2F5 = 1;
    s->f2F6 = 1;
    Fog* fg = self->env->fog;
    float fa = cam->x60;
    float fx = fg->x64;
    s->f2F0 = fa;
    s->f2E4 = 2.0f;
    s->f2EC = 12.0f + fx;
    s->f2F6 = 1;
    s->f2F4 = 0;
    return cam;
}
void cGameSystem_Render(World* self)
{
    int mode = 0x75;
    Cam* cam;
    float f;
    {
        Env* e = self->env;
        if (e->b10) f = e->a + e->t * (e->b - e->a);
        else f = *(float*)((char*)e->fog + 0x6C);
    }
    if (!(f <= 0.0f)) {
        if (self->env->fog->b7C) mode |= 0x100;
        else mode |= 0x80;
    }
    g_DrawMode = mode;
    D_005392D8 = D_004BC1B0;
    D_00543790 = 2;
    D_00543794 = 4;
    {
        V4 c(SLOT(*(volatile int*)&D_00538C60)->col, 0);
        D_00538C60++;
        SLOT(D_00538C60)->f2F6 = 1;
        cam = SetView(c, self);
    }
    QR(&RS->mtx[D_00538C64 + 1], &RS->mtx[D_00538C64]);
    D_00538C64++;
    SetTop(cXform_GetInverseMatrix(cGOBJ_GetXform_void(cam)));
    D_00538C68 = 1;
    cSceneManager_UpdateActivation(GetSceneManager());
    if (!self->bD9) {
        cSceneManager_Render(GetSceneManager());
        cBulletManager_Render();
        cGrenade_RenderArc();
        cAirTaser_RenderAll();
    }
    cHud_Render(self->xDC);
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    SLOT(D_00538C60)->f2F6 = 1;
    cScreenFader_Render(self->xE8, 1);
#if REGION_KOR
    KOR_00552F90 = 1;
    cTexMan_UseMrYuckTexture(g_TextureMgr);
    KOR_00552F90 = 0;
#endif
}
#undef cXform_GetInverseMatrix /* merge_units */
static inline void merge_flush_func_00132E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132E50 */

/* merge_units: begin func_00133190 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct Mtx { float m[4][4]; } Mtx;

struct Transform {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(); /* +0x58 */
    char pad04[0x10 - 4];
    Mtx matrix;          /* +0x10 */
    unsigned char dirty; /* +0x50 */
};

extern "C" Mtx* cMatrix_ctor_cMatrixR(Mtx* dst, Mtx* src);
extern "C" Mtx* cMatrix_InvertRotTrans(Mtx* m);

/* Writes the inverse of the transform world matrix to out (updating it first when dirty). */
extern "C" void cXform_GetInverseMatrix(Mtx* out, Transform* xf)
{
    Mtx tmp;
    if (xf->dirty)
    xf->Update();
    cMatrix_ctor_cMatrixR(out, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&tmp, &xf->matrix)));
}
static inline void merge_flush_func_00133190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133190 */

/* merge_units: begin func_00133200 */
#pragma push /* merge_units */
/* cMatrix_InvertRotTrans: in-place inverse of a rigid transform (transpose the 3x3, translation = -(R^T t)). */
#pragma opt_lifetimes off
#pragma cplusplus on

typedef struct V4_00133200 { float x, y, z, w; } __attribute__((aligned(16))) V4_00133200;

static inline bool XY0(const float* v) { bool r = false; if (v[0] == 0.0f && v[1] == 0.0f) r = true; return r; }
static inline bool XYZ0(const float* v) { bool r = false; if (XY0(v) && v[2] == 0.0f) r = true; return r; }

static inline void VCopyA(void* d, const void* s) {
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s));
    asm { sq t, 0(d) }
}

static inline void V4_Neg(V4_00133200* d, const V4_00133200* s) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

static inline void V4_MulRot(V4_00133200* d, const V4_00133200* s, const Mtx* b) {
    __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(d), "r"(s), "r"(b) : "memory");
}

extern "C" Mtx* cMatrix_InvertRotTrans(Mtx* m) {
    float t;
    t = m->m[0][1]; m->m[0][1] = m->m[1][0]; m->m[1][0] = t;
    t = m->m[0][2]; m->m[0][2] = m->m[2][0]; m->m[2][0] = t;
    t = m->m[1][2]; m->m[1][2] = m->m[2][1]; m->m[2][1] = t;
    if (!XYZ0(m->m[3])) {
        V4_00133200 v;
        const float* src = m->m[3];
        VCopyA(&v, src);
        V4_Neg(&v, &v);
        V4_MulRot(&v, &v, m);
        VCopyA(m->m[3], &v);
    }
    return m;
}
static inline void merge_flush_func_00133200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133200 */
