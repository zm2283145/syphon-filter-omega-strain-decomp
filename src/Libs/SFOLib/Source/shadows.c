/*
 * Libs/SFOLib/Source/shadows: 29 files, 003D2970-003D57A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D2970 */
#pragma push /* merge_units */
static inline float FABS(float x) { float r; __asm__("abs.s %0, %1" : "=f"(r) : "f"(x)); return r; }
extern float Libc_Tanf(float x);
void BuildProjection(float m[4][4], float* lo, float* hi, float fov, float x0, float x1, float y0, float y1, float zn, float zf, float aspect, float ay, float depth)
{
    float ta = Libc_Tanf(fov);
    float tb = Libc_Tanf(fov);
    float h;
    float w;
    m[0][0] = (2.0f * zn) / (aspect * ((2.0f * zn) * ta));
    m[1][0] = 0.0f;
    m[2][0] = 0.0f;
    m[3][0] = 0.0f;
    m[0][1] = 0.0f;
    m[1][1] = (2.0f * zn) / (ay * ((2.0f * zn) * tb));
    m[2][1] = 0.0f;
    m[3][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][2] = 0.0f;
    m[2][2] = (zf + zn) / (zf - zn);
    m[3][2] = -(2.0f * zf * zn) / (zf - zn);
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 1.0f;
    m[3][3] = 0.0f;
    w = FABS(x1 - x0); h = FABS(y1 - y0);
    lo[0] = 0.5f * w;
    lo[1] = 0.5f * -h;
    lo[2] = -64.0f;
    lo[3] = 1.0f;
    hi[0] = 0.5f * w;
    hi[1] = 0.5f * h;
    hi[2] = 64.0f;
    hi[3] = 0.0f;
    if (depth > 0.0f) {
        lo[2] = 0.0f;
        hi[2] = 128.0f * depth;
    }
}
static inline void merge_flush_func_003D2970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2970 */

/* merge_units: begin func_003D2B20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies and the VU0 unit-matrix fill as GCC-style volatile asm; the unused xx keeps retail's dead addiu */
static inline void UnitMtx_2B20(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
struct V2B20 { float x, y, z, w; } __attribute__((aligned(16)));
struct M2B20 { V2B20 r[3]; V2B20 t; };
extern "C" {
extern signed char D_004E1DA0;
extern signed char D_004E1DA8;
extern V2B20 D_00497F20;
extern V2B20 D_00497F30;
V2B20* cVector_ctor_float_float_float_float(V2B20* v, float x, float y, float z, float w);
float cVector_Z_void(V2B20* v);
float Math_Fabs(float f);
void cVector_GetNormalized_void(V2B20* out, V2B20* v);
void cVector_Cross(V2B20* out, V2B20* a, V2B20* b);
V2B20* cVector_Normalize_void(V2B20* v);
V2B20* cVector_ctor_cVectorR(V2B20* d, V2B20* s);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M2B20* m, V2B20* a, V2B20* b, V2B20* c, V2B20* t);
void cMatrix_InvertRot(M2B20* m);
int cMatrix_IsZeroTranslation(M2B20* m);
V2B20* cMatrix_GetTranslation(M2B20* m);
void cVector_NegateXYZ(V2B20* v);
void cVector_Rotate_cMatrixR(V2B20* v, M2B20* m);
void cMatrix_SetTranslation(M2B20* m, V2B20* v);
}
static inline V2B20& XAxis()
{
    if (!D_004E1DA0) {
        cVector_ctor_float_float_float_float(&D_00497F20, 1.0f, 0.0f, 0.0f, 0.0f);
        D_004E1DA0 = 1;
    }
    return D_00497F20;
}
static inline V2B20& ZAxis()
{
    if (!D_004E1DA8) {
        cVector_ctor_float_float_float_float(&D_00497F30, 0.0f, 0.0f, 1.0f, 0.0f);
        D_004E1DA8 = 1;
    }
    return D_00497F30;
}
extern "C" void BuildLookatMatrix(V2B20* pos, V2B20* dir, M2B20* m)
{
    UnitMtx_2B20(m);
    V2B20 f;
    V2B20 r;
    V2B20 u;
    V2B20 c;
    V2B20 w;
    XAxis();
    ZAxis();
    V2B20* up = Math_Fabs(cVector_Z_void(dir)) < 0.70700002f ? &D_00497F30 : &D_00497F20;
    cVector_GetNormalized_void(&f, dir);
    cVector_Cross(&c, dir, up);
    cVector_ctor_cVectorR(&r, cVector_Normalize_void(&c));
    cVector_Cross(&u, &r, &f);
    cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    {
        void* xx = &m->t; /* dead on purpose: retail keeps this addiu */
        __int128 q;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(&m->t), "r"(pos) : "memory");
    }
    cMatrix_InvertRot(m);
    if (!cMatrix_IsZeroTranslation(m)) {
        V2B20 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
static inline void merge_flush_func_003D2B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2B20 */

/* merge_units: begin func_003D2D10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct ShadowMapVector { float x, y, z, w; ShadowMapVector() {} ShadowMapVector(const ShadowMapVector& o) { Q16(this, &o); } } __attribute__((aligned(16)));
struct ShadowMapMatrix { ShadowMapVector r[4]; } __attribute__((aligned(16)));

struct Tex { char pad[0x50]; unsigned long q50; };
struct TexList { char pad[8]; Tex** tex; char padC[0xA]; unsigned char b16; char pad17; int n; short ids[0x200]; };
struct RT { int id; char pad[0x10]; };
struct Cam { int near; int pad; float far; float dist; unsigned char b10; char pad11; unsigned char b12; char pad13[0xFD]; };
struct Rend {
    char pad[0x2E4];
    Cam cams[1];
};
struct RendM { char pad[0xA80]; ShadowMapMatrix mtx[16]; };
struct RendBufs { char pad[0x1068]; RT bufs[5]; };
struct Shp { VPAD16(a) VPAD4(b) virtual void Upd(); char pad4[0x3C]; ShadowMapVector pos40; unsigned char b50; };
struct Mdl { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) virtual ShadowMapVector GetPos(); char pad4[0x4C]; Shp* shp; };
struct Lvl {
    Mdl* mdl;               /* 0x00 */
    float f4;               /* 0x04 */
    float f8;               /* 0x08 */
    short tex;              /* 0x0C */
    unsigned char kind;     /* 0x0E */
    char padF;
    ShadowMapMatrix m10;                  /* 0x10 */
    char pad50[0x4C];
    float f9C;              /* 0x9C */
    char padA0[8];
    float fA8;              /* 0xA8 */
    float fAC;              /* 0xAC */
    char padB0[0xC];
    float fBC;              /* 0xBC */
};
struct Cnt { char pad[8]; int n; };
struct S1760 { int a; Cnt* c; Cnt* Get() { return c; } };
struct Shadow {
    char pad[0x10540];
    Lvl lv[0x18];
    char pad11740[8];
    int ids[5];
    int w175C;
    S1760 s1760;
    char pad1768[4];
    int* list;
    int base;
};
struct ShadowTail { int ids[5]; int w175C; int pad1760; Cnt* c1764; char pad1768[4]; int* list; int base; };

extern "C" {
extern RendBufs g_Video;
extern TexList* g_TextureMgr;
extern int D_00539254, D_00538C60, D_00538C64, g_DrawMode, D_005382E4;
extern unsigned char D_00538C68, D_00535D60, D_00535D61;
extern float D_00539180, D_00539184;
extern ShadowMapVector D_00535D40;
void cTexMan_EndBatch(TexList*);
int cUserFrameEnv_IsVram(RT*);
struct Renderer;
struct V;
float XLib_GetFogVal(struct Renderer*, const struct V*);
void cUserFrameEnv_Activate(RT*);
int cUserFrameEnv_GetWidth(RT*);
int cUserFrameEnv_GetHeight(RT*);
struct Unk3D36D0;
int cUserFrameEnv_GetPSM(struct Unk3D36D0*);
int cUserFrameEnv_GetVramAddr(RT*);
int cUserFrameEnv_GetZPSM(struct Unk3D36D0*);
int cUserFrameEnv_GetVramZAddr(RT*);
unsigned char cUserFrameEnv_HasZBuffer(struct Unk3D36D0*);
void XLib_SetFrameEnv(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned char);
struct Unk3D3670;
void XLib_SetDepthTest(struct Unk3D3670*, int, int);
void XLib_PushViewport(int);
struct L4Entry110;
struct L4Entry110* XLib_EditViewport(struct Unk3D3670*);
Vec4* tRECT_ctor(Vec4*, float, float, float, float);
struct L4Entry110;
void cXViewport_SetWindow(struct L4Entry110*, Vec4*, int);
struct Unk3D3670;
void XLib_SetAspectRatio(struct Unk3D3670*, float);
void cUserFrameEnv_Clear(RT*, int*);
void cMan_ManRender(void*, void*, int, int, int, int);
void cUserFrameEnv_Deactivate(RT*, int);
void XLib_RestoreFrameEnv(void*);
int* cLList_int_Back(void*);
void cLList_int_Remove(void*, int);
void cLList_int_PushBackActual(void*, int*);
void cShadowMan_BuildShadowMap(char* self, int idx);
}

#define TAIL(s) ((ShadowTail*)((s) + 0x11748))
#define REND ((Rend*)&g_Video)
#define MTX (((RendM*)&g_Video)->mtx)

static inline void Q16x(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void MCopy(ShadowMapMatrix* d, const ShadowMapMatrix* s) { __int128 qa; __int128 qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline unsigned char VecEq(ShadowMapVector* a, ShadowMapVector* b) {
    int m, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori m, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne m, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline void Q16c(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline int F2I(float f) { int r = 0; asm { cvt.w.s f, f; mfc1 r, f } return r; }
static inline void Reset(TexList* g) { g->n = 0; g->b16 = 0; }
static inline void Push(TexList* g, int tx) {
    if ((unsigned)g->n < 0x200 && (g->n == 0 || g->ids[g->n - 1] != tx))
        g->ids[g->n++] = tx;
}
static inline void SetTex(Lvl* lv) {
    int tx = lv->tex;
    TexList* g = g_TextureMgr;
    unsigned long q = g->tex[tx]->q50;
    int lo = (int)(q & 0xFFFFFFFF);
    lv->f9C = *(float*)&lo;
    int hi = (int)(q >> 32);
    lv->fAC = *(float*)&hi;
    int k = lv->kind;
    lv->fBC = *(float*)&k;
    if (lv->kind == 2 || lv->kind == 3) lv->fA8 = 128.0f * lv->f4;
}

static inline void UseTex(void* w, int key) {
    if (key != *cLList_int_Back(w)) {
        cLList_int_Remove(w, (int)&key);
        cLList_int_PushBackActual(w, &key);
    }
}
static inline void SetVp(void* cam, RT* rt) {
    ShadowMapVector vp;
    float fw = (float)(cUserFrameEnv_GetWidth(rt) - 2);
    cXViewport_SetWindow((struct L4Entry110*)cam, tRECT_ctor((Vec4*)&vp, 1.0f, 1.0f, fw, (float)(cUserFrameEnv_GetHeight(rt) - 2)), 0);
}

void cShadowMan_BuildShadowMap(char* self, int idx)
{
    Shadow* t = (Shadow*)self;
    int id = t->list[t->base + idx + 1];
    Lvl* lv = &t->lv[id];
    if (lv->kind == 3) {
        Reset(g_TextureMgr);
        Push(g_TextureMgr, lv->tex);
        cTexMan_EndBatch(g_TextureMgr);
        SetTex(lv);
        return;
    }
    int slot = -1;
    for (int i = 0; i < 5; i++) {
        if (t->ids[i] == id) { slot = i; break; }
    }
    if (slot != -1 && !cUserFrameEnv_IsVram(&g_Video.bufs[slot])) slot = -1;
    if (slot == -1) {
        float fog = 1.0f;
        { S1760* sp = &t->s1760; slot = sp->Get()->n; }
        if (lv->kind == 1) {
            Shp* s = lv->mdl->shp;
            if (s->b50) s->Upd();
            float ff = XLib_GetFogVal((struct Renderer*)&g_Video, (const struct V*)&s->pos40);
            ff *= 0.0039215689f;
            fog = ff;
        }
        RT* rt = &g_Video.bufs[slot];
        D_00539254 = slot;
        cUserFrameEnv_Activate(rt);
        XLib_SetFrameEnv(&g_Video, cUserFrameEnv_GetWidth(rt), cUserFrameEnv_GetHeight(rt), cUserFrameEnv_GetPSM((struct Unk3D36D0*)rt), cUserFrameEnv_GetVramAddr(rt), 0, cUserFrameEnv_GetZPSM((struct Unk3D36D0*)rt), cUserFrameEnv_GetVramZAddr(rt), !cUserFrameEnv_HasZBuffer((struct Unk3D36D0*)rt), 0);
        if (!cUserFrameEnv_HasZBuffer((struct Unk3D36D0*)rt)) XLib_SetDepthTest((struct Unk3D3670*)&g_Video, 1, 1);
        XLib_PushViewport((int)&g_Video);
        void* cam = XLib_EditViewport((struct Unk3D3670*)&g_Video);
        SetVp(cam, rt);
        XLib_SetAspectRatio((struct Unk3D3670*)&g_Video, 1.0f);
        if (lv->kind == 1) {
            int c[4]; c[3] = 0x80; c[0] = 0; c[1] = 0; c[2] = 0;
            cUserFrameEnv_Clear(&g_Video.bufs[D_00539254], c);
        } else {
            int c[4]; c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0;
            cUserFrameEnv_Clear(&g_Video.bufs[D_00539254], c);
        }
        {
            Cam* c = &REND->cams[D_00538C60];
            c->dist = lv->f8;
            *(float*)&c->near = 2.0f;
            c->far = 1000.0f;
            c->b12 = 1;
            c->b10 = 0;
        }
        MCopy(&MTX[D_00538C64 + 1], &MTX[D_00538C64]);
        D_00538C64++;
        MCopy(&MTX[D_00538C64], &lv->m10);
        D_00538C68 = 1;
        {
            void* a = (char*)lv->mdl + 0x60;
            void* b = (char*)lv->mdl + 0x2E50;
            if (lv->kind == 1) {
                float k = 127.0f;
                g_DrawMode &= ~0x10;
                int al = F2I(1.0f + fog * (k * lv->f4));
                cMan_ManRender(a, b, 2, al, 0, 0);
            } else {
                g_DrawMode |= 0x10;
                ShadowMapVector p = lv->mdl->GetPos();
                int ne = (bool)VecEq(&D_00535D40, &p) ^ 1;
                if (ne) {
                    Q16c(&D_00535D40, &p);
                    D_00535D60 = 1;
                    D_00535D61 = 1;
                }
                cMan_ManRender(a, b, 2, 0, 1, 0);
            }
        }
        D_00538C64--;
        D_00538C68 = 1;
        cUserFrameEnv_Deactivate(&g_Video.bufs[D_00539254], 1);
        D_00539254 = -1;
        XLib_RestoreFrameEnv(&g_Video);
        D_005382E4 = 2;
        D_00538C60--;
        { Cam* c = &REND->cams[D_00538C60]; c->b12 = 1; }
        D_00539184 = D_00539180;
        t->ids[slot] = id;
        lv->tex = ((RendBufs*)&g_Video)->bufs[slot].id;
        SetTex(lv);
    }
    UseTex(&t->w175C, slot);
}
static inline void merge_flush_func_003D2D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2D10 */

/* merge_units: begin func_003D35D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Alloc { char unused; } Alloc;
typedef struct TaggedInt { Alloc alloc; int value; } TaggedInt;
extern void std_list_imp_int_remove_if(void* self, TaggedInt arg);
/* Forwards value, paired with an empty allocator tag, to std_list_imp_int_remove_if. */
void cLList_int_Remove(void* self, int value)
{
    Alloc alloc;
    TaggedInt arg;
    arg.alloc = alloc;
    arg.value = value;
    std_list_imp_int_remove_if(self, arg);
}
static inline void merge_flush_func_003D35D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D35D0 */

/* merge_units: begin func_003D3600 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

/* Returns the address 8 bytes into the object pointed to by the second word. */
int* cLList_int_Back(void* self) {
    return (int*)(((char**)self)[1] + 8);
}

void XLib_SetAspectRatio(Unk3D3670* self, float value) {
    self->unkF94 = value;
}

/* Fills an entry: position, a tag byte, and marks it in use. */
void cXViewport_SetWindow(L4Entry110* entry, Vec4* pos, int tag) {
    entry->unk00.x = pos->x;
    entry->unk00.y = pos->y;
    entry->unk00.z = pos->z;
    entry->unk00.w = pos->w;
    entry->unk105 = tag;
    entry->unk106 = 1;
}

Vec4* tRECT_ctor(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

/* Returns the current entry. */
L4Entry110* XLib_EditViewport(Unk3D3670* self) {
    return &self->entries[self->cur];
}

/* Advances to the next entry and marks it in use. */
void XLib_PushViewport(int a0) {
    int tmp0;
    int tmp1;

    /* entries[++cur].unk106 = 1; the struct form swaps an addu operand order */
    tmp0 = *(int*)((char*)a0 + 2672);
    *(int*)((char*)a0 + 2672) = (tmp0 + 1);
    tmp1 = *(int*)((char*)a0 + 2672);
    *(char*)((char*)(a0 + (tmp1 * 272)) + 758) = 1;
}

/* Assumed to act on the same object as its neighbours. */
void XLib_SetDepthTest(Unk3D3670* self, int unused, int value) {
    self->unkF4 = value & 255;
}

unsigned char cUserFrameEnv_HasZBuffer(Unk3D36D0* self) {
    return self->unk10;
}

int cUserFrameEnv_GetZPSM(Unk3D36D0* self) {
    return self->unk0C;
}

int cUserFrameEnv_GetPSM(Unk3D36D0* self) {
    return self->unk08;
}
static inline void merge_flush_func_003D3600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3600 */

/* merge_units: begin func_003D3700 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
static inline void Q3700(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q3700(this, &o); }
} __attribute__((aligned(16)));
struct M {
    V r[4];
    void Apply(V* v) const { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(this) : "memory"); }
    V Applied(V v) const { V* p = &v; Apply(p); return *p; }
};
struct Renderer { char pad0[0x180]; float f180; char pad184[0xC]; float f190; char pad194[0xF00 - 0x194]; M view; };
extern "C" void XLib_UpdateCompMat(Renderer* r);
static inline float MaxF(float a, float b) { return a > b ? a : b; }
static inline float MinF(float a, float b) { return a < b ? a : b; }
extern "C" float XLib_GetFogVal(Renderer* r, const V* p)
{
    XLib_UpdateCompMat(r);
    const M* m = &r->view;
    V v = m->Applied(*p);
    float f = r->f180 + r->f190 / v.w;
    return MinF(MaxF(f, 0.0f), 255.0f);
}
static inline void merge_flush_func_003D3700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3700 */

/* merge_units: begin func_003D37E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cShadowMan_ProcessShadows: resets the projector list, finds whether any receiver takes light (0x20) or
 * ground (0x40) shadows, collects the lights near each caster and adds its ground-plane entry, then
 * builds every caster's projections. */
/* Quadword copies (lq/sq) and the VU0 dot product have no C spelling, so they are GCC-style asm.
 * The dead `xx`/`p` copies are deliberate: retail keeps those extra address computations. */
struct V_003D37E0 {
    float x, y, z, w;
    V_003D37E0() {}
    V_003D37E0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V_003D37E0(const V_003D37E0& o) { const V_003D37E0* s = &o; void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(this) : "memory"); }
} __attribute__((aligned(16)));
struct M_003D37E0 { V_003D37E0 r[4]; };
struct ShadowReceiverModel { int x0; char* x4; char pad8[0x1C]; unsigned int flags; };
class XV {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
};
struct Xf { void* vt; char pad4[0xC]; M_003D37E0 world; unsigned char dirty; };
class Act {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual bool GetGroundNormal(V_003D37E0* n);
    char pad4[0x4C];
    Xf* x50;
    char pad54[0x14];
    ShadowReceiverModel* x68;
};
struct Obj { char pad0[0x68]; ShadowReceiverModel* x68; };
struct Recv { Obj* obj; char pad4[0x7C]; };
struct Caster { Act* actor; char pad4[0x12C]; };
struct CasterTab { char pad0[0x10]; Caster e[0xD9]; };
struct RecvTab { char pad0[0x4D0]; Recv e[0x200]; };
struct ShadowProjectionManager {
    union { CasterTab casters; RecvTab recv; };
    int nCasters;           /* 0x104D0 */
    char pad104D4[4];
    int nRecv;              /* 0x104D8 */
    char pad104DC[0x11740 - 0x104DC];
    int nProj;              /* 0x11740 */
    float groundDist;       /* 0x11744 */
    int x11748[5];          /* 0x11748 */
    char pad1175C[0x11768 - 0x1175C];
    int cur;                /* 0x11768 */
};
extern "C" {
extern int g_DrawMode;
extern char g_LightMgr[];
void cLightMan_AquireShadowSources(void* mgr, V_003D37E0* pos);
#if 0 /* merge_units */
void cShadowMan_AddReflectionSource(ShadowProjectionManager* s, V_003D37E0* pos, V_003D37E0* v, float dist);
#endif /* merge_units */
struct S5600; /* merge_units */
struct Q5600; /* merge_units */
void cShadowMan_AddReflectionSource(S5600* s, Q5600* pos, Q5600* v, float dist); /* merge_units */
#define cShadowMan_AddReflectionSource(a0, a1, a2, a3) (cShadowMan_AddReflectionSource((S5600 *)(a0), (Q5600 *)(a1), (Q5600 *)(a2), (a3))) /* merge_units */



#if 0 /* merge_units */
void cShadowMan_ProcessCaster(ShadowProjectionManager* sh, int idx);
#endif /* merge_units */
struct Shadow_003D4810; /* merge_units */
void cShadowMan_ProcessCaster(Shadow_003D4810* sh, int idx); /* merge_units */
#define cShadowMan_ProcessCaster(a0, a1) (cShadowMan_ProcessCaster((Shadow_003D4810 *)(a0), (a1))) /* merge_units */



void cShadowMan_ProcessShadows(ShadowProjectionManager* sh);
}
static inline void PosOf(M_003D37E0* m, V_003D37E0* out) { V_003D37E0* s = &m->r[3]; V_003D37E0* p = out; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(out) : "memory"); }
static inline int HasModel(ShadowReceiverModel* m) { return m->x0 ? 1 : 0; }
static inline float Dot4m(void* a, void* b) { float ret = 0.0f; int rv0; __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "=f"(ret), "=&r"(rv0) : "r"(a), "r"(b) : "memory"); return ret; }
/* empty else: `asm { .set reorder }` keeps retail's branch to the join (as in cPlayerCamera_UpdateCameraTrackingPoint.c) */
static inline float PlaneZ(V_003D37E0* n, float y, const V_003D37E0& p) { float d = 0.0f; if (d != n->z) { float nz = n->z; V_003D37E0 pt(p.x, y, 0.0f, 1.0f); float t = Dot4m(n, &pt); d = -t / nz; } else asm { .set reorder } return d; }

extern "C" void cShadowMan_ProcessShadows(ShadowProjectionManager* sh)
{
    sh->nProj = 0;
    if (g_DrawMode & 0x60) {
        bool shadowsExist = false;
        bool reflectionsExist = false;
        int r;
        int c;
        for (r = 0; r < sh->nRecv; r++) {
            ShadowReceiverModel* mdl = sh->recv.e[r].obj->x68;
            if (HasModel(mdl)) {
                if (mdl->flags & 0x20) shadowsExist = true;
                if (mdl->flags & 0x40) reflectionsExist = true;
            }
        }
        for (c = 0; c < sh->nCasters; c++) {
            Act* gobj = sh->casters.e[c].actor;
            if (shadowsExist && (g_DrawMode & 0x20)) {
                Xf* x;
                V_003D37E0 cpos;
                sh->cur = c;
                x = gobj->x50;
                if (x->dirty) ((XV*)x)->Refresh();
                { M_003D37E0* m = &x->world; PosOf(m, &cpos); }
                cLightMan_AquireShadowSources(g_LightMgr, &cpos);
            }
            if (reflectionsExist && (g_DrawMode & 0x40)) {
                V_003D37E0 refPlane;
                if (gobj->GetGroundNormal(&refPlane)) {
                    Xf* x;
                    x = gobj->x50;
                    if (x->dirty) ((XV*)x)->Refresh();
                    M_003D37E0* m = &x->world;
                    V_003D37E0 gobjPos(m->r[3]);
                    float y = gobjPos.y;
                    V_003D37E0 refPos(gobjPos.x, y, PlaneZ(&refPlane, y, gobjPos), 1.0f);
                    cShadowMan_AddReflectionSource(sh, &refPos, &V_003D37E0(0.0f, 0.0f, 1.0f, 0.0f), sh->groundDist);
                }
            }
        }
        { int s; for (s = 0; s < 5; s++) sh->x11748[s] = -1; }
        { int c; for (c = 0; c < sh->nCasters; c++) cShadowMan_ProcessCaster(sh, c); }
    }
}
#undef cShadowMan_AddReflectionSource /* merge_units */
#undef cShadowMan_ProcessCaster /* merge_units */
static inline void merge_flush_func_003D37E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D37E0 */

/* merge_units: begin func_003D3B30 */
#pragma push /* merge_units */
typedef struct E2Target { char pad[0x64]; int count; } E2Target;
typedef struct E2Anim { char pad[0x1176C]; E2Target* target; int pos; int step; } E2Anim;
void cShadowMan_NextShadowBatch(E2Anim* s) {
    if (s->target) {
        s->pos += s->step;
        if (s->pos == s->target->count) {
            s->target = 0;
            s->pos = 0;
            s->step = 0;
        }
    }
}
static inline void merge_flush_func_003D3B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3B30 */

/* merge_units: begin func_003D3BC0 */
#pragma push /* merge_units */
typedef struct C5Recv { char pad[0x64]; int count; } C5Recv;
typedef struct C5Shadow {
    char pad[0x104E0]; int drawn;
    char pad2[0x1176C - 0x104E4]; C5Recv* recv; int first; int n;
} C5Shadow;
extern long long D_004BC1B0;
extern long long D_005392D8;
extern void cShadowMan_BuildShadowMap(char* s, int i);
void cShadowMan_BeginShadowBatch(C5Shadow* s) {
    if (s->recv) {
        int n = s->recv->count - s->first;
        int i;
        int save;
        s->n = n < 4 ? n : 4;
        s->drawn = s->n;
        save = g_DrawMode;
        g_DrawMode = 5;
        D_005392D8 = D_004BC1B0;
        for (i = 0; i < s->n; i++)
            cShadowMan_BuildShadowMap((char*)s, i);
        g_DrawMode = save;
    }
}
static inline void merge_flush_func_003D3BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3BC0 */

/* merge_units: begin func_003D3CC0 */
#pragma push /* merge_units */
typedef struct E3ShRec {
    int key;            /* 0x00 */
    char pad04[0x64 - 0x04];
    int valid;          /* 0x64 */
    char pad68[0x80 - 0x68];
} E3ShRec;

typedef struct E3ShMgr {
    char pad0[0x4D0];
    E3ShRec recs[512];
    char pad104D0[8];
    int count;          /* 0x104D8 */
    char pad104DC[0x1176C - 0x104DC];
    E3ShRec* sel;       /* 0x1176C */
    int unk11770;
    int unk11774;
} E3ShMgr;

/* Selects the shadow receiver record whose key matches. */
void cShadowMan_PreRenderReceiver(E3ShMgr* m, int key)
{
    int i;
    m->sel = 0;
    m->unk11774 = 0;
    m->unk11770 = 0;
    for (i = 0; i < m->count; i++) {
        if (m->recs[i].key == key) {
            if (m->recs[i].valid) {
                m->sel = &m->recs[i];
            }
            break;
        }
    }
}
static inline void merge_flush_func_003D3CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3CC0 */

/* merge_units: begin func_003D3D50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cShadowMan_AssignShadow: adds projector idx to every receiver whose model takes this projector type,
 * lies within the shadow range of c and whose (world) bounds intersect the projector frustum.
 * VU0 math and quad copies are inline asm (as in cShadowMan_AddReceiver / cShadowMan_ProcessCaster). */
struct V_003D3D50 {
    float x, y, z, w;
    V_003D3D50() {}
    /* quad copy as lq/sq (C struct copies go through FPRs); the unused xx keeps retail's dead address set-up */
    V_003D3D50(const V_003D3D50& o) { __int128 q; V_003D3D50* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(d) : "memory"); }
    V_003D3D50& operator=(const V_003D3D50& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
struct M_003D3D50 { V_003D3D50 r[4]; };
struct Box { V_003D3D50 mn; V_003D3D50 mx; };
struct Xf_003D3D50 { void* vt; char pad4[0xC]; M_003D3D50 world; unsigned char dirty; };
struct Obj_003D3D50 { char pad0[0x50]; Xf_003D3D50* x50; char pad54[0x14]; ShadowReceiverModel* x68; };
struct Recv_003D3D50 { Obj_003D3D50* obj; int proj[24]; int nProj; char pad68[8]; V_003D3D50 c; };
struct Proj { Obj_003D3D50* actor; float x4; float fov; short x0C; unsigned char type; char padF; M_003D3D50 view; M_003D3D50 x50; char pad90[0x20]; V_003D3D50 dir; };
struct Shadow_003D3D50 {
    char pad0[0xC];
    int range;              /* 0xC */
    char pad10[0x4D0 - 0x10];
    Recv_003D3D50 recv[0x200];       /* 0x4D0 */
    char pad104D0[8];
    int count;              /* 0x104D8 */
    char pad104DC[0x10540 - 0x104DC];
    Proj proj[24];          /* 0x10540 */
};
extern "C" {

int XLib_TestBBox_cMatrixR_cVectorR_cVectorR(Obj_003D3D50* o, M_003D3D50* m, const V_003D3D50* mn, const V_003D3D50* mx);
void cShadowMan_AssignShadow(Shadow_003D3D50* sh, int idx, V_003D3D50* c);
}
static inline void Sub(V_003D3D50* r, const V_003D3D50* a, const V_003D3D50* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline V_003D3D50 operator-(const V_003D3D50& a, const V_003D3D50& b) { V_003D3D50 r; Sub(&r, &a, &b); return r; }
static inline void MulM(V_003D3D50* v, M_003D3D50* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
struct V2 : V_003D3D50 { V2(const V_003D3D50& o) { void* xx = this; V_003D3D50* d = this; const V_003D3D50* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
static inline V_003D3D50 XformPt2(const V_003D3D50& v, M_003D3D50* mm) { const V_003D3D50* sv = &v; V2 p(*sv); V_003D3D50* pp = &p; MulM(pp, mm); return *pp; }
static inline V_003D3D50 XformPt(const V_003D3D50& v, M_003D3D50* m) { M_003D3D50* mm = m; return XformPt2(v, mm); }
static inline int HasModel_003D3D50(Obj_003D3D50* o) { return o->x68->x0 ? 1 : 0; }
static inline Box* BoxOf(Obj_003D3D50* o) { return (Box*)(o->x68->x4 + 0x30); }

static inline bool HasFlag(Obj_003D3D50* o, unsigned int m) { return (o->x68->flags & m) != 0; }
static inline int TakesA(Proj* p, Recv_003D3D50* rc) { unsigned char r = 0; int one = 1; if (p->type == one) { bool f = HasFlag(rc->obj, 0x20); if (f) r = one; } return r; }
static inline bool TakesB(Proj* p, Recv_003D3D50* rc) { bool r = false; if (p->type == 2) { bool f = HasFlag(rc->obj, 0x40); if (f) r = true; } return r; }
/* World matrix of a transform, refreshed first when dirty (virtual slot 22). */
static inline M_003D3D50* WorldX(Xf_003D3D50* x) { if (x->dirty) ((XV*)x)->Refresh(); return &x->world; }
static inline M_003D3D50* World(Obj_003D3D50* o) { Xf_003D3D50* x = o->x50; if (x->dirty) ((XV*)x)->Refresh(); return &x->world; }
static inline float LenR(const V_003D3D50& v) { return v.Length(); }
#pragma opt_common_subs off
extern "C" void cShadowMan_AssignShadow(Shadow_003D3D50* sh, int idx, V_003D3D50* c)
{
    V_003D3D50 mn; Proj* p; int i; V_003D3D50 mx; Recv_003D3D50* rc;
    p = &sh->proj[idx];
    for (i = 0; i < sh->count; i++) {
        rc = &sh->recv[i];
        if (HasModel_003D3D50(rc->obj)) {
            unsigned char a = TakesA(p, rc);
            unsigned char b = TakesB(p, rc);
            if (a || b) {
                V_003D3D50 d = *c - rc->c;
                if (LenR(d) < (float)sh->range) {
                    mn = BoxOf(rc->obj)->mn;
                    mx = BoxOf(rc->obj)->mx;
                    /* bring the model-space bounds into world space; the second matrix fetch re-reads the transform */
                    Xf_003D3D50* x = rc->obj->x50;
                    if (x) {
                        mn = XformPt(mn, WorldX(x));
                        mx = XformPt(mx, World(rc->obj));
                    }
                    bool hit = XLib_TestBBox_cMatrixR_cVectorR_cVectorR((Obj_003D3D50*)((char*)&g_Video), &p->x50, &mn, &mx) != 0x80;
                    if (hit) {
                        int n = rc->nProj;
                        if (n < 24) {
                            rc->proj[n] = idx;
                            rc->nProj++;
                        }
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_003D3D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D3D50 */

/* merge_units: begin func_003D40D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies and VU0 math as GCC-style volatile asm; the unused xx locals keep retail's dead addius.
   V2 gives the XformPt copy its own pointer-local order (dst before src) without disturbing the other V copies. */
struct V_003D40D0 {
    float x, y, z, w;
    V_003D40D0() {}
    V_003D40D0(const V_003D40D0& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003D40D0& operator=(const V_003D40D0& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_003D40D0 { V_003D40D0 r[4]; };
struct Box_003D40D0 { V_003D40D0 mn; V_003D40D0 mx; V_003D40D0 Sum() const; };
struct Mdl_003D40D0 { int x0; char* x4; };
struct Xf_003D40D0 { void* vt; char pad4[0xC]; M_003D40D0 world; unsigned char dirty; };
struct Obj_003D40D0 { char pad0[0x38]; int x38; char pad3C[0x14]; Xf_003D40D0* x50; char pad54[0x14]; Mdl_003D40D0* x68; };
struct Ent { Obj_003D40D0* obj; char pad4[0x6C]; V_003D40D0 c; };
struct Shadow_003D40D0 { char pad0[0x4D0]; Ent ent[0x200]; char pad104D0[8]; int count; };
#if 0 /* merge_units */
extern "C" int g_DrawMode;
#endif /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */



static inline void Add(V_003D40D0* r, const V_003D40D0* a, const V_003D40D0* b);
static inline void Add(V_003D40D0* r, const V_003D40D0* a, const V_003D40D0* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
inline V_003D40D0 Box_003D40D0::Sum() const { V_003D40D0 c; Add(&c, &mn, &mx); return c; }
static inline V_003D40D0 Scale(V_003D40D0 v, float k) { __int128 z = 0; /* dead paddub */ V_003D40D0 r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
static inline void MulM_003D40D0(V_003D40D0* v, M_003D40D0* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
struct V2_003D40D0 : V_003D40D0 { V2_003D40D0(const V_003D40D0& o) { void* xx = this; V_003D40D0* d = this; const V_003D40D0* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
static inline V_003D40D0 XformPt2_003D40D0(const V_003D40D0& v, M_003D40D0* mm) { const V_003D40D0* sv = &v; V2_003D40D0 p(*sv); V_003D40D0* pp = &p; MulM_003D40D0(pp, mm); return *pp; }
static inline V_003D40D0 XformPt_003D40D0(const V_003D40D0& v, M_003D40D0* m) { M_003D40D0* mm = m; return XformPt2_003D40D0(v, mm); }
static inline int HasModel_003D40D0(Obj_003D40D0* o) { return o->x68->x0 ? 1 : 0; }
extern "C" int cShadowMan_AddReceiver(Shadow_003D40D0* sh, Obj_003D40D0* o, int force)
{
    int idx = -1;
    if ((g_DrawMode & 0x60) || force) {
        if (sh->count < 0x200 && o->x38 != 0x80 && HasModel_003D40D0(o)) {
            if (force) {
                int i;
                for (i = 0; i < sh->count; i++) {
                    if (sh->ent[i].obj == o) return i;
                }
            }
            {
                Ent* e;
                Xf_003D40D0* x;
                idx = sh->count;
                sh->count = idx + 1;
                e = &sh->ent[idx];
                e->obj = o;
                Box_003D40D0* b = (Box_003D40D0*)(o->x68->x4 + 0x30);
                e->c = Scale(b->Sum(), 0.5f);
                x = o->x50;
                if (x) {
                    if (x->dirty) ((XV*)x)->Refresh();
                    e->c = XformPt_003D40D0(e->c, &x->world);
                }
            }
        }
    }
    return idx;
}
#undef g_DrawMode /* merge_units */
static inline void merge_flush_func_003D40D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D40D0 */

/* merge_units: begin func_003D4300 */
#pragma push /* merge_units */
typedef struct C1E_3D43 { int f; char p[0x7C]; } C1E_3D43;
typedef struct C1S_3D43 { char pad[0x534]; C1E_3D43 e[511]; char pad2[0x24]; int count; } C1S_3D43;
void cShadowMan_ClearReceivers(C1S_3D43* s)
{
    int i;
    for (i = 0; i < s->count; i++)
        s->e[i].f = 0;
    s->count = 0;
}
static inline void merge_flush_func_003D4300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D4300 */

/* merge_units: begin func_003D4350 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cShadowMan_AddProjTex: registers an object as a shadow receiver and gives it a projector looking
 * along dir from pos (pushed back by 3x the size), with a fixed 2/7 perspective scale. VU0 math and
 * quad copies are inline asm (as in cShadowMan_ProcessCaster, cShadowMan_ProcessCaster.c). */
struct V_003D4350 {
    float x, y, z, w;
    V_003D4350() {}
    V_003D4350(const V_003D4350& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003D4350& operator=(const V_003D4350& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_003D4350 {
    float m[4][4];
    M_003D4350() {}
    M_003D4350(const M_003D4350& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M_003D4350& operator=(const M_003D4350& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
struct Obj;
struct Recv_003D4350 { Obj* obj; int proj[24]; int nProj; char pad68[0x18]; };
struct Proj_003D4350 { Obj* actor; float x4; float fov; short x0C; unsigned char type; char padF; M_003D4350 view; M_003D4350 x50; float x90; float x94; char pad98[8]; float xA0[4]; V_003D4350 dir; };
struct Renderer;
struct Shadow_003D4350 {
    char pad0[8];
    int maxSlots;           /* 0x8 */
    char padC[0x4D0 - 0xC];
    Recv_003D4350 recv[0x200];       /* 0x4D0 */
    char pad104D0[4];
    int nSlots;             /* 0x104D4 */
    char pad104D8[0x10540 - 0x104D8];
    Proj_003D4350 proj[24];          /* 0x10540 */
    int nProj;              /* 0x11740 */
};
extern "C" {
float Libc_Atanf(float);
#if 0 /* merge_units */
int cShadowMan_AddReceiver(Shadow_003D4350* sh, Obj* o, int force);
#endif /* merge_units */
#define cShadowMan_AddReceiver(a0, a1, a2) (cShadowMan_AddReceiver((Shadow_003D40D0 *)(a0), (Obj_003D40D0 *)(a1), (a2))) /* merge_units */



#if 0 /* merge_units */
float XLib_GetFogVal(Renderer* r, const V_003D4350* p);
#endif /* merge_units */
#define XLib_GetFogVal(a0, a1) (XLib_GetFogVal((a0), (const V *)(a1))) /* merge_units */



#if 0 /* merge_units */
void BuildLookatMatrix(V_003D4350* pos, V_003D4350* dir, M_003D4350* m);
#endif /* merge_units */
#define BuildLookatMatrix(a0, a1, a2) (BuildLookatMatrix((V2B20 *)(a0), (V2B20 *)(a1), (M2B20 *)(a2))) /* merge_units */




#if 0 /* merge_units */
void BuildProjection(M_003D4350* out, float* a, float* b, float fov, float f13, float f14, float f15, float f16, float n, float f, float f19, float s0, float s8);
#endif /* merge_units */
void BuildProjection(float m[4][4], float*, float*, float, float, float, float, float, float, float, float, float, float);
#define BuildProjection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (BuildProjection((float (*)[4])(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12))) /* merge_units */



#if 0 /* merge_units */
extern M_003D4350 D_00539070;
#endif /* merge_units */
extern char D_00539070 []; /* merge_units */
#define D_00539070 (*(M_003D4350*)&D_00539070) /* merge_units */


int cShadowMan_AddProjTex(Shadow_003D4350* sh, Obj* o, V_003D4350* pos, V_003D4350* dir, int id, float size, float strength);
}
static inline void Add_003D4350(V_003D4350* r, const V_003D4350* a, const V_003D4350* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void MulS_(V_003D4350* pr, const V_003D4350* pv, float k) { int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(pv), "r"(pr), "f"(k) : "memory"); }
static inline V_003D4350 MulVS0(const V_003D4350& v, float k) { V_003D4350 r; V_003D4350* rp = &r; MulS_(rp, &v, k); return r; }
static inline V_003D4350 operator*(const V_003D4350& v, float k) { return MulVS0(v, k); }
static inline V_003D4350 operator+(const V_003D4350& a, const V_003D4350& b) { V_003D4350 r; Add_003D4350(&r, &a, &b); return r; }
static inline void Neg_(V_003D4350* r, const V_003D4350* a) { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a) : "memory"); }
static inline V_003D4350 operator-(const V_003D4350& a) { V_003D4350 r; Neg_(&r, &a); return r; }
static inline void GMul(void* o, const void* a, const void* b) {
    __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(o), "r"(b), "r"(a) : "memory");
}
static inline void GMul2(void* o, const void* a, const void* b) {
    __asm__ volatile("lqc2 vf4, 0x0(%0); lqc2 vf5, 0x10(%0); lqc2 vf6, 0x20(%0); lqc2 vf7, 0x30(%0); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%1); sqc2 vf13, 0x10(%1); sqc2 vf14, 0x20(%1); sqc2 vf15, 0x30(%1)" : : "r"(a), "r"(o), "r"(b) : "memory");
}
static inline M_003D4350 MulM2(M_003D4350 a, const M_003D4350& b) { M_003D4350 r; GMul2(&r, &a, &b); return r; }
static inline M_003D4350 operator*(const M_003D4350& a, const M_003D4350& b) { M_003D4350 r; GMul(&r, &a, &b); return r; }

static inline void LookAt(V_003D4350* pos, V_003D4350 dir, M_003D4350* m) { BuildLookatMatrix(pos, &dir, m); }
extern "C" int cShadowMan_AddProjTex(Shadow_003D4350* sh, Obj* o, V_003D4350* pos, V_003D4350* dir, int id, float size, float strength)
{
    if (sh->nSlots < sh->maxSlots) {
        int r = cShadowMan_AddReceiver(sh, o, 1);
        if (r >= 0) {
            Recv_003D4350* rc = &sh->recv[r];
            if (rc->nProj < 24 && sh->nProj < 24) {
                float back;
                float dist;
                float far;
                float fov;
                Proj_003D4350* p;
                rc->proj[rc->nProj] = sh->nProj;
                back = 2.0f * size;
                rc->nProj++;
                dist = size + back;
                far = dist + back;
                fov = Libc_Atanf(size / dist);
                {
                    float fog = XLib_GetFogVal((Renderer*)((char*)&g_Video), pos);
                    p = &sh->proj[sh->nProj];
                    p->actor = 0;
                    p->fov = fov;
                    { float k = 1.0f / 255.0f; /* a local keeps retail's fog-first mul.s operand order */ p->x4 = strength * (fog * k); }
                }
                {
                    V_003D4350 lpos = *pos + *dir * dist;
                    LookAt(&lpos, -*dir, &p->view);
                }
                {
                    M_003D4350 persp;
                    BuildProjection(&persp, &p->x90, p->xA0, p->fov, 0.0f, 1.0f, 0.0f, 1.0f, size, far, 1.0f, 1.0f, 0.0f);
                    persp.m[0][0] *= 1.0f / 3.5f;
                    persp.m[1][1] *= 1.0f / 3.5f;
                    p->x90 *= 3.5f;
                    p->x94 *= 3.5f;
                    p->x50 = MulM2(persp * D_00539070, p->view);
                }
                p->dir = -*dir;
                p->type = 3;
                p->x0C = (short)id;
                sh->nProj++;
                sh->nSlots++;
                return 1;
            }
        }
    }
    return 0;
}
#undef cShadowMan_AddReceiver /* merge_units */
#undef XLib_GetFogVal /* merge_units */
#undef BuildLookatMatrix /* merge_units */
#undef BuildProjection /* merge_units */
#undef D_00539070 /* merge_units */
static inline void merge_flush_func_003D4350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D4350 */

/* merge_units: begin func_003D4800 */
#pragma push /* merge_units */
/* Clears the word at offset 0x104D4. */
void cShadowMan_ClearProjTexs(char* self)
{
    *(int*)(self + 0x104D4) = 0;
}
static inline void merge_flush_func_003D4800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D4800 */

/* merge_units: begin func_003D4810 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* Inline temps get stack slots by inline depth (deeper = allocated later = lower sp offset):
   Inverse is wrapped Inv2..Inv4, operator*(V,float) via MulVS0, the second ScaleR site via ScR1.
   Cp_ is a per-site copy helper (drops the dead ctor-result addiu at the camPos copy).
   Normalize(float*) stores the length in C; len goes through the asm as a tied "1"(len) -> "=r"(p)
   so it is materialised right before the asm and the store goes through the register. */
#pragma enumsalwaysint off
enum PType { PT0, PT1, PT2 };
#pragma enumsalwaysint reset
struct V_003D4810 {
    float x, y, z, w;
    V_003D4810() {}
    V_003D4810(const V_003D4810& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003D4810& operator=(const V_003D4810& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    V_003D4810& Normalize(float* len) {
        void* xx = this; __int128 t = 0; int r; float* p;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%2); qmfc2.ni %0, $vf4" : "=r"(r), "=r"(p) : "r"(this), "0"(t), "1"(len) : "memory");
        *(int*)p = r;
        return *this;
    }
    V_003D4810& Normalize() {
        void* xx = this;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct M_003D4810;
extern "C" M_003D4810* cMatrix_ctor_cMatrixR(M_003D4810* d, const M_003D4810* s);
struct M_003D4810 {
    float m[4][4];
    M_003D4810() {}
    M_003D4810(const M_003D4810* p);
    M_003D4810(const M_003D4810& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M_003D4810& operator=(const M_003D4810& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
struct Box_003D4810 { V_003D4810 mn; V_003D4810 mx; V_003D4810 Sum() const; V_003D4810 Center() const; };
struct Xf_003D4810 { void* vt; char pad4[0xC]; M_003D4810 world; unsigned char dirty; };
struct Act_003D4810 { char pad0[0x50]; Xf_003D4810* x50; char pad54[0xC]; Box_003D4810 box; };
struct Light { unsigned char type; char pad1[3]; float x4; char pad8[8]; V_003D4810 pos; V_003D4810 dir; };
struct Caster_003D4810 { Act_003D4810* actor; int nLights; int arg; int padC; Light lights[6]; };
struct Proj_003D4810 { Act_003D4810* actor; float x4; float fov; char padC[2]; unsigned char type; char padF; M_003D4810 view; M_003D4810 x50; float x90; float x94; char pad98[8]; float xA0[4]; V_003D4810 dir; };
struct Shadow_003D4810 { char pad0[0x10]; Caster_003D4810 casters[0xD9]; char padx[0x10540 - 0x10 - 0xD9 * 0x130]; Proj_003D4810 proj[24]; int nProj; };
extern "C" {
M_003D4810* cMatrix_ctor_cMatrixR(M_003D4810* d, const M_003D4810* s);
M_003D4810* cMatrix_InvertRotTrans(M_003D4810* m);
#if 0 /* merge_units */
void BuildLookatMatrix(V_003D4810* pos, V_003D4810* dir, M_003D4810* m);
#endif /* merge_units */
#define BuildLookatMatrix(a0, a1, a2) (BuildLookatMatrix((V2B20 *)(a0), (V2B20 *)(a1), (M2B20 *)(a2))) /* merge_units */




#if 0 /* merge_units */
void BuildProjection(M_003D4810* out, float* a, float* b, float fov, float f13, float f14, float f15, float f16, float n, float f, float f19, float s0, float s8);
#endif /* merge_units */
#define BuildProjection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (BuildProjection((float (*)[4])(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12))) /* merge_units */




#if 0 /* merge_units */
void cShadowMan_AssignShadow(Shadow_003D4810* sh, int idx, V_003D4810* c);
#endif /* merge_units */
#define cShadowMan_AssignShadow(a0, a1, a2) (cShadowMan_AssignShadow((Shadow_003D3D50 *)(a0), (a1), (V_003D3D50 *)(a2))) /* merge_units */



extern int D_00538C64;
#if 0 /* merge_units */
extern M_003D4810 D_00539070;
#endif /* merge_units */
#define D_00539070 (*(M_003D4810*)&D_00539070) /* merge_units */




}
static inline void Add_003D4810(V_003D4810* r, const V_003D4810* a, const V_003D4810* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void SubR(V_003D4810* r, const V_003D4810* a, const V_003D4810* b) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(a), "r"(r), "r"(b) : "memory"); }
static inline V_003D4810 SubV(const V_003D4810& a, const V_003D4810& b) { V_003D4810 r; SubR(&r, &a, &b); return r; }
static inline void Sub_003D4810(V_003D4810* r, const V_003D4810* a, const V_003D4810* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
inline V_003D4810 Box_003D4810::Sum() const { V_003D4810 c; Add_003D4810(&c, &mn, &mx); return c; }
static inline V_003D4810 Scale(V_003D4810 v, float k) { __int128 z = 0; V_003D4810 r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
static inline V_003D4810 Scale2(const V_003D4810& v, float k) { return Scale(v, k); }
inline V_003D4810 Box_003D4810::Center() const { V_003D4810 c = Scale(Sum(), 0.5f); return c; }
static inline void MulS_(V_003D4810* pr, const V_003D4810* pv, float k) { int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(pv), "r"(pr), "f"(k) : "memory"); }
static inline V_003D4810 MulVS0_003D4810(const V_003D4810& v, float k) { V_003D4810 r; V_003D4810* rp = &r; MulS_(rp, &v, k); return r; }
static inline V_003D4810 operator*(const V_003D4810& v, float k) { return MulVS0_003D4810(v, k); }
static inline V_003D4810 ScaleR(const V_003D4810& v, float k) { __int128 z = 0; V_003D4810 r; V_003D4810* rp = &r; MulS_(rp, &v, k); return r; }
static inline V_003D4810 ScR0(const V_003D4810& v, float k) { __int128 z = 0; V_003D4810 r; V_003D4810* rp = &r; MulS_(rp, &v, k); return r; }
static inline V_003D4810 ScR1(const V_003D4810& v, float k) { return ScR0(v, k); }
static inline V_003D4810 operator+(const V_003D4810& a, const V_003D4810& b) { V_003D4810 r; Add_003D4810(&r, &a, &b); return r; }
static inline V_003D4810 operator-(const V_003D4810& a, const V_003D4810& b) { V_003D4810 r; Sub_003D4810(&r, &a, &b); return r; }
static inline void Neg__003D4810(V_003D4810* r, const V_003D4810* a) { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a) : "memory"); }
static inline V_003D4810 operator-(const V_003D4810& a) { V_003D4810 r; Neg__003D4810(&r, &a); return r; }
static inline float Dot(const V_003D4810& a, const V_003D4810& b) {
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddz.w vf4, vf0, vf3z; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Max(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline void MulM_003D4810(V_003D4810* v, M_003D4810* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
struct V2_003D4810 : V_003D4810 { V2_003D4810(const V_003D4810& o) { void* xx = this; V_003D4810* d = this; const V_003D4810* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); } } __attribute__((aligned(16)));
static inline V_003D4810 XformPt2_003D4810(const V_003D4810& v, M_003D4810* mm) { const V_003D4810* sv = &v; V2_003D4810 p(*sv); V_003D4810* pp = &p; MulM_003D4810(pp, mm); return *pp; }
static inline V_003D4810 XformPt_003D4810(const V_003D4810& v, M_003D4810* m) { M_003D4810* mm = m; return XformPt2_003D4810(v, mm); }
static inline M_003D4810 MulM2_003D4810(const M_003D4810& a, const M_003D4810& b) { M_003D4810 r; GMul2(&r, &a, &b); return r; }
static inline M_003D4810 operator*(const M_003D4810& a, const M_003D4810& b) { M_003D4810 r; GMul(&r, &a, &b); return r; }
inline M_003D4810::M_003D4810(const M_003D4810* p) { cMatrix_ctor_cMatrixR(this, p); }
static inline M_003D4810 Inv2(const M_003D4810& m) { M_003D4810 t; return M_003D4810(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }
static inline M_003D4810 Inv3(const M_003D4810& m) { return Inv2(m); }
static inline M_003D4810 Inv4(const M_003D4810& m) { return Inv3(m); }
static inline M_003D4810 Inverse(const M_003D4810& m) { return Inv4(m); }
static inline void Cp_(V_003D4810* d, const M_003D4810& m) { void* xx = d; const V_003D4810* s = (const V_003D4810*)&m; s += 3; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" void cShadowMan_ProcessCaster(Shadow_003D4810* sh, int idx)
{
    float dist;
    float len;
    V_003D4810 center;
    V_003D4810 wc;
    V_003D4810 camPos;
    float radius;
    float fov;
    float n;
    float f;
    float scale;
    float extra;
    Caster_003D4810* e;
    int i;
    Light* l;
    Proj_003D4810* p;
    Box_003D4810* b;
    Xf_003D4810* x;
    PType type;
    e = &sh->casters[idx];
    b = &e->actor->box;
    if (e->nLights) {
        center = b->Center();
        x = e->actor->x50;
        if (x->dirty) ((XV*)x)->Refresh();
        wc = XformPt_003D4810(center, &x->world);
        radius = (b->mn - center).Length();
    }
    for (i = 0; i < e->nLights; i++) {
        l = &e->lights[i];
        p = &sh->proj[sh->nProj];
        if (l->type == 0) {
            float maxFov = 0.43633232f;
            l->dir = (wc - l->pos).Normalize(&dist);
            fov = Libc_Atanf((2.0f + radius) / dist);
            fov = fov < maxFov ? fov : maxFov;
            n = dist - radius;
            { float k = 25.0f; f = k + (dist + radius); }
            scale = 1.5f;
            type = PT1;
            extra = 0.0f;
        } else if (l->type == 1) {
            dist = 10.0f;
            l->pos = wc - l->dir * dist;
            fov = Libc_Atanf((2.0f + radius) / dist);
            n = dist - radius;
            { float k = 25.0f; f = k + (dist + radius); }
            scale = 1.5f;
            type = PT1;
            extra = 0.0f;
        } else {
            Cp_(&camPos, Inverse(*(M_003D4810*)(((char*)&g_Video) + D_00538C64 * 0x40 + 0xA80)));
            dist = (camPos - l->pos).Length();
            fov = Libc_Atanf(radius / dist);
            n = dist - 3.0f * radius - 6.0f;
            f = dist + radius;
            scale = 5.5f;
            type = PT2;
            extra = l->x4;
        }
        if (dist < radius) continue;
        fov *= 0.9f;
        n = Max(n, 1.0f);
        p->actor = e->actor;
        p->fov = fov;
        p->x4 = l->x4;
        if (type == 2) {
            V_003D4810 d = (l->pos - camPos).Normalize(&len);
            V_003D4810 refl = SubV(ScaleR(l->dir, 2.0f * Dot(d, l->dir)), d);
            l->pos = l->pos + ScR1(refl, len);
            l->dir = (wc - l->pos).Normalize();
        }
        BuildLookatMatrix(&l->pos, &l->dir, &p->view);
        {
            M_003D4810 persp;
            float inv;
            BuildProjection(&persp, &p->x90, p->xA0, fov, 0.0f, 1.0f, 0.0f, 1.0f, n, f, 1.0f, 1.0f, extra);
            inv = 1.0f / scale;
            persp.m[0][0] *= inv;
            persp.m[1][1] *= inv;
            p->x90 *= scale;
            p->x94 *= scale;
            p->x50 = MulM2_003D4810(persp * D_00539070, p->view);
        }
        p->dir = (type == 1) ? l->dir : -l->dir;
        p->type = type;
        cShadowMan_AssignShadow(sh, sh->nProj, &wc);
        sh->nProj++;
    }
}
#undef BuildLookatMatrix /* merge_units */
#undef BuildProjection /* merge_units */
#undef cShadowMan_AssignShadow /* merge_units */
#undef D_00539070 /* merge_units */
static inline void merge_flush_func_003D4810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D4810 */

/* merge_units: begin func_003D5260 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F6Info { char pad[0x51]; unsigned char b51; unsigned char b52; } F6Info;
struct F6Act { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual F6Info* GetInfo(); char pad[0x34]; int x38; char pad2[0x14]; int x50; };
typedef struct F6Ent { F6Act* actor; int x4; int arg; char pad[0x124]; } F6Ent;
typedef struct F6Sys { int x0; int max; char pad[8]; F6Ent ents[219]; char pad2[0xB0]; int count; } F6Sys;
#if 0 /* merge_units */
extern "C" int g_DrawMode;
#endif /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */



extern "C" void cShadowMan_AddCaster(F6Sys* s, F6Act* a, int arg)
{
    if (g_DrawMode & 0x60) {
        if (s->count < s->max && a->x38 != 0x80 && a->x50) {
            F6Info* p = a->GetInfo();
            if (p && (p->b52 || p->b51)) {
                F6Ent* e = &s->ents[s->count];
                e->actor = a;
                e->x4 = 0;
                e->arg = arg;
                s->count++;
            }
        }
    }
}
#undef g_DrawMode /* merge_units */
static inline void merge_flush_func_003D5260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5260 */

/* merge_units: begin func_003D5360 */
#pragma push /* merge_units */
typedef struct BigObj { char pad[0x104D0]; int v; } BigObj;
/* Clears the word at +0x104D0. */
void cShadowMan_ClearCasters(BigObj* o) { o->v = 0; }
static inline void merge_flush_func_003D5360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5360 */

/* merge_units: begin func_003D5370 */
#pragma push /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */
typedef struct Q5600 { __int128 q; } Q5600;
typedef struct E5600 { unsigned char b0; float dist; char pad8[8]; Q5600 pos; Q5600 v; } E5600;
typedef struct G5600 { int f0; int count; int max; int fC; E5600 e[6]; } G5600;
typedef struct S5600 { int max; int pad4[3]; G5600 g[1]; } S5600;

#define IDX5600(s) (*(int*)((char*)(s) + 0x11768))
static inline int Min5600(int a, int b) { int r; if (a < b) { r = a; asm { .set reorder } } else r = b; return r; }
#pragma peephole on
#pragma opt_rotateloops off
#pragma opt_common_subs off

void cShadowMan_AddReflectionSource(S5600* s, Q5600* pos, Q5600* v, float dist)
{
    if (g_DrawMode & 0x40) {
        G5600* g;
        char* p;
        int lim, n, slot;
        if (dist <= 0.0f)
            return;
        p = (char*)s + IDX5600(s)*sizeof(G5600);
        g = (G5600*)(p + 0x10);
        lim = Min5600(s->max, *(int*)(p + 0x18));
        n = g->count;
        slot = -1;
        if (n < lim) {
            slot = n;
            g->count = n + 1;
        } else {
            for (lim = 0; lim < n; lim++) {
                if (((E5600*)(lim*sizeof(E5600) + (char*)g->e))->dist < dist) {
                    slot = lim;
                    break;
                }
            }
        }
        if (slot >= 0) {
            int k = 2;
            G5600* e = (G5600*)(slot*sizeof(E5600) + (char*)g->e - 0x10);
            asm { .set reorder } /* sched barrier */
            e->e[0].b0 = k;
            { Q5600* d = &e->e[0].pos; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(pos) : "memory"); }
            ((G5600*)(slot*sizeof(E5600) + (char*)g))->e[0].v = *v;
            ((E5600*)(slot*sizeof(E5600) + (char*)g->e))->dist = dist;
        }
    }
}
#undef g_DrawMode /* merge_units */
static inline void merge_flush_func_003D5370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5370 */

/* merge_units: begin func_003D54B0 */
#pragma push /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */
#pragma peephole on
#pragma opt_rotateloops off
#pragma opt_common_subs off


void cShadowMan_AddParallelSource(S5600* s, Q5600* v, float dist)
{
    if (g_DrawMode & 0x20) {
        Q5600 zero;
        int slot;
        G5600* g;
        char* p;
        int lim;
        int n;
        int i;
        ((int*)&zero)[0] = 0;
        ((int*)&zero)[1] = 0;
        ((int*)&zero)[2] = 0;
        ((int*)&zero)[3] = 0;
        if (dist <= 0.0f)
            return;
        p = (char*)s + IDX5600(s)*sizeof(G5600);
        g = (G5600*)(p + 0x10);
        lim = Min5600(s->max, *(int*)(p + 0x18));
        n = g->count;
        slot = -1;
        if (n < lim) {
            slot = n;
            g->count = n + 1;
        } else {
            for (lim = 0; lim < n; lim++) {
                if (((E5600*)(lim*sizeof(E5600) + (char*)g->e))->dist < dist) {
                    slot = lim;
                    break;
                }
            }
        }
        if (slot >= 0) {
            Q5600* zp = &zero;
            int k = 1;
            G5600* e = (G5600*)(slot*sizeof(E5600) + (char*)g->e - 0x10);
            e->e[0].b0 = k;
            asm { .set reorder } /* sched barrier */
            { Q5600* d = &e->e[0].pos; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(zp) : "memory"); }
            ((G5600*)(slot*sizeof(E5600) + (char*)g))->e[0].v = *v;
            ((E5600*)(slot*sizeof(E5600) + (char*)g->e))->dist = dist;
        }
    }
}
#undef g_DrawMode /* merge_units */
static inline void merge_flush_func_003D54B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D54B0 */

/* merge_units: begin func_003D5600 */
#pragma push /* merge_units */
#define g_DrawMode (*(int*)&g_DrawMode) /* merge_units */
#pragma peephole off
#pragma opt_rotateloops off
#pragma opt_common_subs off


void cShadowMan_AddPointSource(S5600* s, Q5600* pos, float dist)
{
    if (g_DrawMode & 0x20) {
        Q5600 zero;
        int slot;
        G5600* g;
        char* p;
        int lim;
        int n;
        ((int*)&zero)[0] = 0;
        ((int*)&zero)[1] = 0;
        ((int*)&zero)[2] = 0;
        ((int*)&zero)[3] = 0;
        if (dist <= 0.0f)
            return;
        p = (char*)s + IDX5600(s)*sizeof(G5600);
        g = (G5600*)(p + 0x10);
        lim = Min5600(s->max, *(int*)(p + 0x18));
        n = g->count;
        slot = -1;
        if (n < lim) {
            slot = n;
            g->count = n + 1;
        } else {
            for (lim = 0; lim < n; lim++) {
                if (((E5600*)(lim*sizeof(E5600) + (char*)g->e))->dist < dist) {
                    slot = lim;
                    break;
                }
            }
        }
        if (slot >= 0) {
            G5600* e = (G5600*)(slot*sizeof(E5600) + (char*)g->e - 0x10);
            e->e[0].b0 = 0;
            asm { .set reorder } /* sched barrier */
            { Q5600* d = &e->e[0].pos; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(pos) : "memory"); }
            ((G5600*)(slot*sizeof(E5600) + (char*)g))->e[0].v = zero;
            ((E5600*)(slot*sizeof(E5600) + (char*)g->e))->dist = dist;
        }
    }
}
#undef g_DrawMode /* merge_units */
static inline void merge_flush_func_003D5600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5600 */

/* merge_units: begin func_003D5750 */
#pragma push /* merge_units */
typedef struct ListHead { int head; int value; } ListHead;
extern void std_list_deleter_int_erase_listdeleter_listdeleter(int* out, void* list, int* value, ListHead** head);

/* Calls std_list_deleter_int_erase_listdeleter_listdeleter on the list at +0x1175C with the head at +0x11760 and its value. */
void cShadowMan_Purge(char* self)
{
    int result;
    int value;
    ListHead* headp;
    ListHead* head = (ListHead*)(self + 0x11760);
    headp = head;
    value = head->value;
    std_list_deleter_int_erase_listdeleter_listdeleter(&result, self + 0x1175C, &value, &headp);
}
static inline void merge_flush_func_003D5750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5750 */

/* merge_units: begin func_003D57A0 */
#pragma push /* merge_units */
#pragma push

extern void std_list_deleter_int_insert(int* out, void* list, ListHead** pos, int* value);

typedef struct SMElemA { int a, b, c; char pad[0x130 - 0xC]; } SMElemA;
typedef struct SMElemB { int a; char pad[0x60]; int b; char pad2[0x80 - 0x68]; } SMElemB;

typedef struct ShadowMgr {
    int f0, f4, f8, fC;
    SMElemA ea[4];
    SMElemB eb[0x200];
    int c0, c4, c8, pad;
    int d0, d4, d8, dC;
    char pad2[0x11744 - 0x104F0];
    float scale;
    char pad3[0x1175C - 0x11748];
    int list;
    ListHead head;
} ShadowMgr;

void cShadowMan_Init(ShadowMgr* self)
{
    int i;
    int result;
    int value;
    ListHead* headp;
    int j;
    ListHead* head;

    self->f0 = 6;
    self->f4 = 4;
    self->f8 = 0x20;
    self->fC = 0x50;
    for (j = 0; j < 4; j++) {
        self->ea[j].a = 0;
        self->ea[j].b = 0;
        self->ea[j].c = 0;
    }
    for (j = 0; j < 0x200; j++) {
        self->eb[j].a = 0;
        self->eb[j].b = 0;
    }
    self->c0 = 0;
    self->c4 = 0;
    self->c8 = 0;
    self->d0 = 0;
    self->d4 = 0;
    self->d8 = 0;
    self->dC = 0;
    head = &self->head;
    headp = head;
    value = head->value;
    std_list_deleter_int_erase_listdeleter_listdeleter(&result, &self->list, &value, &headp);
    i = 0;
    goto tramp;
body:
    {
        int r2;
        ListHead* pos = head;
        std_list_deleter_int_insert(&r2, &self->list, &pos, &i);
    }
    i++;
test:
    if (i < 5) goto body;
    self->scale = 0.33f;
    return;
tramp:
    asm { nop }
    goto test;
}
#pragma pop
static inline void merge_flush_func_003D57A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D57A0 */

/* merge_units: begin func_003D5970 */
#pragma push /* merge_units */
extern void std_list_int_dtor(void* self, short del);
#if 0 /* merge_units */
extern void cShadowMan_tShadow_dtor(void);
#endif /* merge_units */
void* cShadowMan_tShadow_dtor(void* self, short deleteFlag); /* merge_units */



#if 0 /* merge_units */
extern void cShadowMan_tReceiver_dtor(void);
#endif /* merge_units */
void* cShadowMan_tReceiver_dtor(void* self, short deleteFlag); /* merge_units */



#if 0 /* merge_units */
extern void cShadowMan_tCaster_dtor(void);
#endif /* merge_units */
void* cShadowMan_tCaster_dtor(void* self, short deleteFlag); /* merge_units */



extern void __destroy_array(void* arr, void* dtor, int size, int n);
extern void operator_delete(void* p);
void* cShadowMan_dtor(void* self, short del)
{
    if (self) {
        void* m = (char*)self + 0x1175C;
        if (m)
            std_list_int_dtor(m, 0);
        __destroy_array((char*)self + 0x10540, (void*)cShadowMan_tShadow_dtor, 0xC0, 0x18);
        __destroy_array((char*)self + 0x4D0, (void*)cShadowMan_tReceiver_dtor, 0x80, 0x200);
        __destroy_array((char*)self + 0x10, (void*)cShadowMan_tCaster_dtor, 0x130, 4);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003D5970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5970 */

/* merge_units: begin scriptBase_3D5A30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { 
#if 0 /* merge_units */
void __destroy_array(void* p, void* dtor, int size, int n);
#endif /* merge_units */
#define __destroy_array(a0, a1, a2, a3) (__destroy_array((a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void cShadowMan_tSource_dtor(void);
#endif /* merge_units */
void* cShadowMan_tSource_dtor(void* self, short deleteFlag); /* merge_units */


void operator_delete(void* p); }
extern "C" void* cShadowMan_tCaster_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array((char*)self + 0x10, (void*)cShadowMan_tSource_dtor, 0x30, 6);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef __destroy_array /* merge_units */
static inline void merge_flush_scriptBase_3D5A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptBase_3D5A30 */

/* merge_units: begin func_003D5AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tSource_dtor)
static inline void merge_flush_func_003D5AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5AA0 */

/* merge_units: begin func_003D5AF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tReceiver_dtor)
static inline void merge_flush_func_003D5AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5AF0 */

/* merge_units: begin func_003D5B40 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tShadow_dtor)
static inline void merge_flush_func_003D5B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5B40 */

/* merge_units: begin scriptBase_3D5B90 */
#pragma push /* merge_units */
typedef struct Obj003D5B90 { char pad[0x1175C]; char tail[1]; } Obj003D5B90;
extern void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
extern void cShadowMan_tCaster_ctor(void);
extern void* cShadowMan_tCaster_dtor(void* self, short deleteFlag);
extern void cShadowMan_tReceiver_ctor(void);
extern void* cShadowMan_tReceiver_dtor(void* self, short deleteFlag);
extern void cShadowMan_tShadow_ctor(void);
extern void* cShadowMan_tShadow_dtor(void* self, short deleteFlag);
extern void std_list_deleter_int_ctor(void* p);
/* Constructor: build the three member arrays and the trailing member. */
Obj003D5B90* cShadowMan_ctor(Obj003D5B90* obj)
{
    __construct_array(obj->pad + 0x10, (void*)cShadowMan_tCaster_ctor, (void*)cShadowMan_tCaster_dtor, 0x130, 4);
    __construct_array(obj->pad + 0x4D0, (void*)cShadowMan_tReceiver_ctor, (void*)cShadowMan_tReceiver_dtor, 0x80, 0x200);
    __construct_array(obj->pad + 0x10540, (void*)cShadowMan_tShadow_ctor, (void*)cShadowMan_tShadow_dtor, 0xC0, 0x18);
    std_list_deleter_int_ctor(obj->tail);
    return obj;
}
static inline void merge_flush_scriptBase_3D5B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptBase_3D5B90 */
