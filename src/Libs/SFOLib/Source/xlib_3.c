/*
 * Libs/SFOLib/Source/xlib: 34 files, 00379B70-0037B810
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00379B70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
struct BBoxVector {
    float x, y, z, w;
    BBoxVector() {}
    BBoxVector(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    BBoxVector& operator=(const BBoxVector& o) { void* xx = this; __int128 t; BBoxVector* d = this; const BBoxVector* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
};
struct M;
struct Obj;
struct O_9E20; struct M4_9E20; struct OutVector;
extern "C" int XLib_GetOutCode(O_9E20*, M4_9E20*, OutVector*);
/* Writes the 8 corners of an AABB to the scratchpad and classifies them against the view clip
   planes: 0x80 all outside one plane, 4 any behind (0x20), 1 fully inside, 2 straddling; |0x10 if any 0x40. */
extern "C" int XLib_TestBBox_cMatrixR_cVectorR_cVectorR(Obj* o, M* m, const BBoxVector* mn, const BBoxVector* mx)
{
    BBoxVector* sp = (BBoxVector*)0x70000000;
    int orAll = 0;
    int andAll = 0x3F;
    int cnt = 0;
    int i;
    int r;
    sp[0] = BBoxVector(mn->x, mn->y, mn->z, 1.0f);
    sp[1] = BBoxVector(mn->x, mx->y, mn->z, 1.0f);
    sp[2] = BBoxVector(mx->x, mn->y, mn->z, 1.0f);
    sp[3] = BBoxVector(mx->x, mx->y, mn->z, 1.0f);
    sp[4] = BBoxVector(mn->x, mx->y, mx->z, 1.0f);
    sp[5] = BBoxVector(mx->x, mn->y, mx->z, 1.0f);
    sp[6] = BBoxVector(mn->x, mn->y, mx->z, 1.0f);
    sp[7] = BBoxVector(mx->x, mx->y, mx->z, 1.0f);
    for (i = 0; i < 8; i++) {
        int c = XLib_GetOutCode((O_9E20*)o, (M4_9E20*)m, (OutVector*)&sp[i]);
        orAll |= c;
        andAll &= c;
        cnt += c & 0x20;
    }
    if (andAll) return 0x80;
    if (cnt) {
        r = 4;
    } else if (orAll == 0 || orAll == 0x40) {
        r = 1;
    } else {
        r = 2;
    }
    if (orAll & 0x40) r |= 0x10;
    return r;
}
static inline void merge_flush_func_00379B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00379B70 */

/* merge_units: begin func_00379E20 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma optimization_level 1
typedef struct OutVector { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct M4_9E20 { V4 r[4]; } M4_9E20;
typedef struct O_9E20 { char p[0x1B8]; float nearz; } O_9E20;
/* VU0 clip test against the VU0-memory near plane: hand-scheduled block emitted as written */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00379E20 { extern "C" /* merge_units */
int XLib_GetOutCode(O_9E20* o, M4_9E20* m, V4* v) {
    int r; float* vm; float n; float z;
    asm {
        .set noreorder
        lqc2 vf5, 0x0(v)
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        lqc2 vf4, 0x30(m)
        vmulax.xyzw ACC, vf1, vf5x
        vmadday.xyzw ACC, vf2, vf5y
        vmaddaz.xyzw ACC, vf3, vf5z
        vmaddw.xyzw vf6, vf4, vf5w
        vnop
        vnop
        vnop
        .word 0x4BC631FF
        vsqi.xyzw vf6, (vi0++)
        vnop
        vnop
        vnop
        cfc2.ni r, vi18
    }
    r &= 0x3F;
    vm = (float*)0x11004000;
    z = o->nearz; n = vm[2]; if (!(n < z)) r |= 0x40;
    return r;
}
} /* merge_units */
#pragma pop /* merge_units */
#define XLib_GetOutCode mu_func_00379E20::XLib_GetOutCode /* merge_units */

#pragma pop
#undef XLib_GetOutCode /* merge_units */
static inline void merge_flush_func_00379E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00379E20 */

/* merge_units: begin func_00379EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* Returns true if point p, transformed by the renderer's camera matrix
 * (0xF00), lies inside the clip volume (|x|,|y|,|z| <= |w|). */

/* 16-byte quad copy (lq/sq have no C equivalent). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V {
    float x, y, z, w;
    V() {}
    /* The unused xx keeps retail's dead address addiu. */
    V(const V& o) { void* xx = this; Q16(this, &o); }
} __attribute__((aligned(16)));
struct M { V r[4]; };
struct R { char pad[0xF00]; M m; };

extern "C" {
#if 0 /* merge_units */
void XLib_UpdateCompMat(R*);
#endif /* merge_units */
struct Renderer; /* merge_units */
void XLib_UpdateCompMat(Renderer* r); /* merge_units */
namespace mu_func_00379EA0 { extern "C" void XLib_UpdateCompMat(R*); } /* merge_units */
#define XLib_UpdateCompMat mu_func_00379EA0::XLib_UpdateCompMat /* merge_units */

bool XLib_Inside(R* r, V* p);
}

static inline V Xform(M* m, const V& v)
{
    V t = v;
    V* pp = &t;
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
    return *pp;
}

bool XLib_Inside(R* r, V* p)
{
    XLib_UpdateCompMat(r);
    V c = Xform(&r->m, *p);
    float aw = 0.0f;
    float cw = c.w;
    asm { abs.s aw, cw } /* fabs: same asm idiom as src/main/cSkaParams_HasJustArrivedAtTarget.c */
    return c.x <= aw && c.x >= -aw && c.y <= aw && c.y >= -aw && c.z <= aw && c.z >= -aw;
}
#undef XLib_UpdateCompMat /* merge_units */
static inline void merge_flush_func_00379EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00379EA0 */

/* merge_units: begin func_00379FE0 */
#pragma push /* merge_units */
typedef struct R_79FE0 { char pad[0xD0]; unsigned char ready; } R_79FE0;
void FlushCache(int a);
static inline void Kick_79FE0(void* tag, int qwc)
{
    while (*(volatile int*)0x1000A000 & 0x100) {
    }
    *(volatile int*)0x1000A020 = qwc;
    *(volatile int*)0x1000E010 = 4;
    if (((unsigned int)tag & 0x70000000) == 0x70000000) {
        *(volatile unsigned int*)0x1000A010 = (unsigned int)tag | 0x80000000;
    } else {
        *(volatile unsigned int*)0x1000A010 = (unsigned int)tag;
        FlushCache(0);
    }
    asm volatile ("sync");
    *(volatile int*)0x1000A000 = 0x181;
    while (*(volatile int*)0x1000A000 & 0x100) {
    }
}
void XLib_ClearVram(R_79FE0* self, unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    unsigned long* p = (unsigned long*)0x70000000;
    *p++ = 0x8009 | ((unsigned long)0x10000000 << 32);
    *p++ = 0xE;
    *p++ = 1;
    *p++ = 0x1A;
    *p++ = 0x100000;
    *p++ = 0x4C;
    *p++ = 0;
    *p++ = 0x18;
    *p++ = 0x04000000 | ((unsigned long)0x04000000 << 32);
    *p++ = 0x40;
    *p++ = 0;
    *p++ = 0x47;
    *p++ = 6;
    *p++ = 0;
    *p++ = (unsigned long)r | ((unsigned long)g << 8) | ((unsigned long)b << 16) | ((unsigned long)a << 24) | ((unsigned long)0x3F800000 << 32);
    *p++ = 1;
    *p++ = 0;
    *p++ = 4;
    *p++ = 0x40004000;
    *p++ = 4;
    Kick_79FE0((void*)0x70000000, 0xA);
    self->ready = 1;
}
static inline void merge_flush_func_00379FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00379FE0 */

/* merge_units: begin func_0037A1C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern void XLib_ClearActiveBuffer(Obj37A1C0* self, int a1, int a2, int a3, int a4, int a5);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct R370; /* merge_units */
#pragma pop /* merge_units */
void XLib_ClearActiveBuffer(struct R370* o, int w, int h, int* rgba, int flag, int idx); /* merge_units */




/* Forwards to XLib_ClearActiveBuffer with the object's unk1C/unk20 pair. */
void XLib_ClearScreen_tIRGBAR_bool_uint(Obj37A1C0* self, int a1, int a2, int a3) { extern void XLib_ClearActiveBuffer(Obj37A1C0* self, int a1, int a2, int a3, int a4, int a5); /* merge_units */
    XLib_ClearActiveBuffer(self, self->unk1C, self->unk20, a1, a2, a3);
}
static inline void merge_flush_func_0037A1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A1C0 */

/* merge_units: begin func_0037A1E0 */
#pragma push /* merge_units */
#if !REGION_KOR /* func_0037A1E0: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037A1E0) */
typedef unsigned long long u64_t;
typedef struct GsQ { u64_t lo, hi; } GsQ;
typedef struct R1E0 {
    char pad0[0x1C];
    int w;
    int h;
    char pad24[0x2C - 0x24];
    int psm;
    char pad30[0xD0 - 0x30];
    unsigned char ready;
    char padD1[0x12C - 0xD1];
    unsigned int tbp[5];
    int cur;
} R1E0;
extern char gDmaMan[];
#if 0 /* merge_units */
extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e);
#endif /* merge_units */
void* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void*, int, int, int, int, int); /* merge_units */


void XLib_ClearZBuffer(R1E0* o)
{ extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e); /* merge_units */
    unsigned int tbp = o->tbp[o->cur];
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 8, 0, 1);
#if REGION_KOR
    q[0].lo = 0x11000000ULL | ((u64_t)0x50000008 << 32);
    q[0].hi = 0x8007ULL | ((u64_t)0x10000000 << 32);
    q[1].lo = 0xE;
    q[1].hi = 1; q[2].lo = 0x1A;
    q[2].hi = (u64_t)tbp | ((u64_t)(o->w >> 6) << 16) | ((u64_t)o->psm << 24); q[3].lo = 0x4C;
    q[3].hi = 0x32001; q[4].lo = 0x47;
    q[4].hi = 6; q[5].lo = 0;
    q[5].hi = 0; q[6].lo = 1;
    q[6].hi = ((0x800 - (o->w >> 1)) << 4) | ((u64_t)((0x800 - (o->h >> 1)) << 4) << 16); q[7].lo = 5;
    q[7].hi = (((o->w >> 1) + 0x800) << 4) | ((u64_t)(((o->h >> 1) + 0x800) << 4) << 16); q[8].lo = 5;
#else
    q->lo = 0x11000000ULL | ((u64_t)0x50000008 << 32);
    q->hi = 0x8007ULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = 1; q++; q->lo = 0x1A;
    q->hi = (u64_t)tbp | ((u64_t)(o->w >> 6) << 16) | ((u64_t)o->psm << 24); q++; q->lo = 0x4C;
    q->hi = 0x32001; q++; q->lo = 0x47;
    q->hi = 6; q++; q->lo = 0;
    q->hi = 0; q++; q->lo = 1;
    q->hi = ((0x800 - (o->w >> 1)) << 4) | ((u64_t)((0x800 - (o->h >> 1)) << 4) << 16); q++; q->lo = 5;
    q->hi = (((o->w >> 1) + 0x800) << 4) | ((u64_t)(((o->h >> 1) + 0x800) << 4) << 16); q++; q->lo = 5;
#endif
    o->ready = 1;
}
static inline void merge_flush_func_0037A1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A1E0 */

/* merge_units: begin func_0037A370 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0037A370 { extern "C" u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e); } /* merge_units */
#pragma pop /* merge_units */
#define cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc mu_func_0037A370::cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc /* merge_units */
#if !REGION_KOR /* func_0037A370: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037A370) */
#pragma cplusplus on
/* XLib_ClearActiveBuffer: queues a GS packet that clears a w x h rectangle of the
 * renderer's frame/z buffers with the given RGBA colour (z test off when
 * flag is set). Same packet builder shape as XLib_ClearZBuffer/XLib_ClearScreen_void. */

typedef struct R370 {
    char pad0[0x90];
    u64_t frame;
    char pad98[0xA0 - 0x98];
    u64_t zbuf;
    u64_t test;
    char padB0[0xD0 - 0xB0];
    unsigned char ready;
} R370;
extern "C" {
#if 0 /* merge_units */
extern u64_t XLib_alphaBlendModes[];
#endif /* merge_units */
extern char XLib_alphaBlendModes []; /* merge_units */
#define XLib_alphaBlendModes (*(u64_t (*)[])&XLib_alphaBlendModes) /* merge_units */

}

extern "C" void XLib_ClearActiveBuffer(R370* o, int w, int h, int* rgba, int flag, int idx)
{
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 12, 0, 1);
#if REGION_KOR
    q[0].lo = 0x11000000ULL | ((u64_t)0x5000000C << 32);
    q[0].hi = 0x800BULL | ((u64_t)0x10000000 << 32);
    q[1].lo = 0xE;
    q[1].hi = o->frame; q[2].lo = 0x4C;
    q[2].hi = o->zbuf; q[3].lo = 0x4E;
    q[3].hi = o->test; q[4].lo = 0x18;
    q[4].hi = ((u64_t)(unsigned int)(w - 1) << 16) | ((u64_t)(unsigned int)(h - 1) << 48); q[5].lo = 0x40;
    q[5].hi = (u64_t)!(bool)flag | 0x31000; q[6].lo = 0x47;
    q[6].hi = 1; q[7].lo = 0x1A;
    q[7].hi = 0x4E; q[8].lo = 0;
    q[8].hi = (u64_t)rgba[0] | ((u64_t)rgba[1] << 8) | ((u64_t)rgba[2] << 16) | ((u64_t)rgba[3] << 24) | ((u64_t)0x3F800000 << 32); q[9].lo = 1;
    q[9].hi = XLib_alphaBlendModes[idx]; q[10].lo = 0x42;
    q[10].hi = (u64_t)((0x800 - ((unsigned int)w >> 1)) << 4) | ((u64_t)((0x800 - ((unsigned int)h >> 1)) << 4) << 16); q[11].lo = 5;
    q[11].hi = (u64_t)((((unsigned int)w >> 1) + 0x800) << 4) | ((u64_t)((((unsigned int)h >> 1) + 0x800) << 4) << 16); q[12].lo = 5;
#else
    q->lo = 0x11000000ULL | ((u64_t)0x5000000C << 32);
    q->hi = 0x800BULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = o->frame; q++; q->lo = 0x4C;
    q->hi = o->zbuf; q++; q->lo = 0x4E;
    q->hi = o->test; q++; q->lo = 0x18;
    q->hi = ((u64_t)(unsigned int)(w - 1) << 16) | ((u64_t)(unsigned int)(h - 1) << 48); q++; q->lo = 0x40;
    q->hi = (u64_t)!(bool)flag | 0x31000; q++; q->lo = 0x47;
    q->hi = 1; q++; q->lo = 0x1A;
    q->hi = 0x4E; q++; q->lo = 0;
    q->hi = (u64_t)rgba[0] | ((u64_t)rgba[1] << 8) | ((u64_t)rgba[2] << 16) | ((u64_t)rgba[3] << 24) | ((u64_t)0x3F800000 << 32); q++; q->lo = 1;
    q->hi = XLib_alphaBlendModes[idx]; q++; q->lo = 0x42;
    q->hi = (u64_t)((0x800 - ((unsigned int)w >> 1)) << 4) | ((u64_t)((0x800 - ((unsigned int)h >> 1)) << 4) << 16); q++; q->lo = 5;
    q->hi = (u64_t)((((unsigned int)w >> 1) + 0x800) << 4) | ((u64_t)((((unsigned int)h >> 1) + 0x800) << 4) << 16); q++; q->lo = 5;
#endif
    o->ready = 1;
}
#undef cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc /* merge_units */
#undef XLib_alphaBlendModes /* merge_units */
static inline void merge_flush_func_0037A370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A370 */

/* merge_units: begin func_0037A5C0 */
#pragma push /* merge_units */
#if !REGION_KOR /* func_0037A5C0: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037A5C0) */

typedef struct R5C0 {
    char pad0[0x1C];
    int w;
    int h;
    char pad24[0x2C - 0x24];
    int psm;
    char pad30[0xC8 - 0x30];
    u64_t alpha;
    unsigned char ready;
    char padD1[0x12C - 0xD1];
    unsigned int tbp[5];
    int cur;
} R5C0;

void XLib_ClearScreen_void(R5C0* o)
{ extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e); /* merge_units */
    unsigned int tbp = o->tbp[o->cur];
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 8, 0, 1);
#if REGION_KOR
    q[0].lo = 0x11000000ULL | ((u64_t)0x50000008 << 32);
    q[0].hi = 0x8007ULL | ((u64_t)0x10000000 << 32);
    q[1].lo = 0xE;
    q[1].hi = 1; q[2].lo = 0x1A;
    q[2].hi = (u64_t)tbp | ((u64_t)(o->w >> 6) << 16) | ((u64_t)o->psm << 24); q[3].lo = 0x4C;
    q[3].hi = 0x30000; q[4].lo = 0x47;
    q[4].hi = 6; q[5].lo = 0;
    q[5].hi = o->alpha; q[6].lo = 1;
    q[6].hi = ((0x800 - (o->w >> 1)) << 4) | ((u64_t)((0x800 - (o->h >> 1)) << 4) << 16); q[7].lo = 5;
    q[7].hi = (((o->w >> 1) + 0x800) << 4) | ((u64_t)(((o->h >> 1) + 0x800) << 4) << 16); q[8].lo = 5;
#else
    q->lo = 0x11000000ULL | ((u64_t)0x50000008 << 32);
    q->hi = 0x8007ULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = 1; q++; q->lo = 0x1A;
    q->hi = (u64_t)tbp | ((u64_t)(o->w >> 6) << 16) | ((u64_t)o->psm << 24); q++; q->lo = 0x4C;
    q->hi = 0x30000; q++; q->lo = 0x47;
    q->hi = 6; q++; q->lo = 0;
    q->hi = o->alpha; q++; q->lo = 1;
    q->hi = ((0x800 - (o->w >> 1)) << 4) | ((u64_t)((0x800 - (o->h >> 1)) << 4) << 16); q++; q->lo = 5;
    q->hi = (((o->w >> 1) + 0x800) << 4) | ((u64_t)(((o->h >> 1) + 0x800) << 4) << 16); q++; q->lo = 5;
#endif
    o->ready = 1;
}
static inline void merge_flush_func_0037A5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A5C0 */

/* merge_units: begin func_0037A750 */
#pragma push /* merge_units */
typedef unsigned long u64;
typedef long s64;

typedef struct GsCtx37A750 {
    char p0[0x1C];
    unsigned int w;       /* 0x1C */
    unsigned int h;       /* 0x20 */
    char p24[0x8];
    unsigned int psm;     /* 0x2C */
    unsigned int zpsm;    /* 0x30 */
    char p34[0x30];
    unsigned char field;  /* 0x64 */
    char p65[0x2B];
    u64 frame;            /* 0x90 */
    u64 frame2;           /* 0x98 */
    u64 zbuf;             /* 0xA0 */
    u64 xyoffset;         /* 0xA8 */
    char pB0[0x20];
    unsigned char dirty;  /* 0xD0 */
    char pD1[0x27];
    unsigned int fbmsk;   /* 0xF8 */
    unsigned int zmsk;    /* 0xFC */
    char p100[0x2C];
    unsigned int fbp[2];  /* 0x12C */
    unsigned int zbp;     /* 0x134 */
    char p138[0x8];
    int buf;              /* 0x140 */
    char p144[0x94];
    int frames;           /* 0x1D8 */
    char p1DC[0xA70 - 0x1DC];
    int slot;             /* 0xA70 */
    char pA74[0x1058 - 0xA74];
    int dev;              /* 0x1058 */
} GsCtx37A750;

typedef struct Slot37A750 { char p0[0x110]; } Slot37A750;

extern void cTexMan_TermTextureStream(int);
extern void cDmaMan_NextFrame(void*);
#if 0 /* merge_units */
extern void XLib_DeferDeleteDmaData(GsCtx37A750*, int);
#endif /* merge_units */
void XLib_DeferDeleteDmaData(char* arg0, int arg1); /* merge_units */




#if 0 /* merge_units */
extern void XLib_NextPrimFrame(GsCtx37A750*);
#endif /* merge_units */
void XLib_NextPrimFrame(); /* merge_units */





extern void cTexMan_StartFrame(int);
extern int g_TimerAccum;
extern s64 g_TickCounter64;

#define GS_FRAME(fbp, fbw, psm, fbmsk) ((u64)(fbp) | ((u64)(fbw) << 16) | ((u64)(psm) << 24) | ((u64)(fbmsk) << 32))
#define GS_ZBUF(zbp, psm, zmsk) ((u64)(zbp) | ((u64)(psm) << 24) | ((u64)(zmsk) << 32))
#define GS_XYOFFSET(ofx, ofy) ((u64)(ofx) | ((u64)(ofy) << 32))

static inline void GsCtx_SetBufferRegs(GsCtx37A750* c, unsigned int w, unsigned int h, unsigned int psm, unsigned int fbp, unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned char field)
{
    unsigned int ofx;
    unsigned int ofy;
    ofx = (0x800 - (w >> 1)) << 4;
    ofy = (0x800 - (h >> 1)) << 4;
    if (field) {
        ofy += (unsigned char)!(int)((*(volatile u64*)0x12001000 >> 13) & 1) << 3;
    }
    c->frame = GS_FRAME(fbp, w >> 6, psm, fbmsk);
    c->frame2 = GS_FRAME(fbp, w >> 6, psm, 0xFFFFFF);
    c->zbuf = GS_ZBUF(zbp, zpsm, zmsk);
    c->xyoffset = GS_XYOFFSET(ofx, ofy);
    c->dirty = 1;
}
void XLib_NextFrameSlave(GsCtx37A750* c)
{ extern void XLib_DeferDeleteDmaData(GsCtx37A750*, int); /* merge_units */
    unsigned int t;
    while ((*(volatile int*)0x10009000 & 0x100) || (*(volatile int*)0x10003C00 & 3) ||
           (*(volatile int*)0x10003C00 & 0x1F000000))
        ;
    while ((*(volatile int*)0x1000A000 & 0x100) || (*(volatile int*)0x10003020 & 0xC00))
        ;
    cTexMan_TermTextureStream(c->dev);
    cDmaMan_NextFrame(gDmaMan);
    XLib_DeferDeleteDmaData(c, 0);
    c->buf ^= 1;
    XLib_NextPrimFrame(c);
    c->frames++;
    GsCtx_SetBufferRegs(c, c->w, c->h, c->psm, c->fbp[c->buf], c->fbmsk, c->zpsm, c->zbp, c->zmsk, c->field);
    ((unsigned char*)c)[c->slot * 0x110 + 0x2F6] = 1;
    cTexMan_StartFrame(c->dev);
    t = *(volatile int*)0x10000800 + g_TimerAccum;
    g_TickCounter64 += (int)((float)t / 5.76f);
    *(volatile int*)0x10000800 = 0;
    *(volatile int*)0x10000810 = 0x82;
    g_TimerAccum = 0;
}
static inline void merge_flush_func_0037A750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A750 */

/* merge_units: begin func_0037A9F0 */
#pragma push /* merge_units */
typedef struct Rt37A9F0 { char p0[0x14]; } Rt37A9F0;

typedef struct GsCtx37A9F0 {
    unsigned int flags;   /* 0x00 */
    char p4[0x18];
    unsigned int w;       /* 0x1C */
    unsigned int h;       /* 0x20 */
    char p24[0x8];
    unsigned int psm;     /* 0x2C */
    unsigned int zpsm;    /* 0x30 */
    char p34[0x30];
    unsigned char field;  /* 0x64 */
    char p65[0x2B];
    u64 frame;            /* 0x90 */
    u64 frame2;           /* 0x98 */
    u64 zbuf;             /* 0xA0 */
    u64 xyoffset;         /* 0xA8 */
    char pB0[0x20];
    unsigned char dirty;  /* 0xD0 */
    char pD1[0x27];
    unsigned int fbmsk;   /* 0xF8 */
    unsigned int zmsk;    /* 0xFC */
    char p100[0x2C];
    unsigned int fbp[2];  /* 0x12C */
    unsigned int zbp;     /* 0x134 */
    char p138[0x8];
    int buf;              /* 0x140 */
    char p144[0x8C];
    int clear0;           /* 0x1D0 */
    int clear1;           /* 0x1D4 */
    int frames;           /* 0x1D8 */
    char p1DC[0x4];
    float dt;             /* 0x1E0 */
    unsigned int maxRate; /* 0x1E4 */
    float rate;           /* 0x1E8 */
    char p1EC[0xA70 - 0x1EC];
    int slot;             /* 0xA70 */
    char pA74[0x1058 - 0xA74];
    int dev;              /* 0x1058 */
    void* listeners;      /* 0x105C */
    char p1060[0x8];
    Rt37A9F0 rt[6];       /* 0x1068 */
} GsCtx37A9F0;

#if 0 /* merge_units */
extern void XLib_NextFrameSlave(GsCtx37A9F0*);
#endif /* merge_units */





extern void cUserFrameEnv_ReleaseVram(Rt37A9F0*);
#if 0 /* merge_units */
extern void XLib_ClearActiveBuffer(GsCtx37A9F0*, int, int, int*, int, int);
#endif /* merge_units */





#if 0 /* merge_units */
extern void XLib_DisplayLastFrame(GsCtx37A9F0*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct XLib_12; /* merge_units */
#pragma pop /* merge_units */
void XLib_DisplayLastFrame(const struct XLib_12* o); /* merge_units */


#if 0 /* merge_units */
extern void XLib_DeferDeleteDmaData(GsCtx37A9F0*, int);
#endif /* merge_units */





#if 0 /* merge_units */
extern void XLib_NextPrimFrame(GsCtx37A9F0*);
#endif /* merge_units */
void XLib_NextPrimFrame(); /* merge_units */





#if 0 /* merge_units */
extern void XLib_ClearScreen_void(GsCtx37A9F0*);
#endif /* merge_units */





extern void cAnimTexMan_NextFrame(void*, float);

#define GS_CSR (*(volatile u64*)0x12001000)
#define T0_COUNT (*(volatile int*)0x10000800)

static inline void GsCtx_SetBufferRegs_0037A9F0(GsCtx37A9F0* c, unsigned int w, unsigned int h, unsigned int psm, unsigned int fbp, unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned char field)
{
    unsigned int ofx;
    unsigned int ofy;
    ofx = (0x800 - (w >> 1)) << 4;
    ofy = (0x800 - (h >> 1)) << 4;
    if (field) {
        ofy += (unsigned char)!(int)((GS_CSR >> 13) & 1) << 3;
    }
    c->frame = GS_FRAME(fbp, w >> 6, psm, fbmsk);
    c->frame2 = GS_FRAME(fbp, w >> 6, psm, 0xFFFFFF);
    c->zbuf = GS_ZBUF(zbp, zpsm, zmsk);
    c->xyoffset = GS_XYOFFSET(ofx, ofy);
    c->dirty = 1;
}

#if REGION_PAL || REGION_KOR
extern void (*D_pal_00544440)(void);
#endif
void XLib_NextFrame(GsCtx37A9F0* c)
{ extern void XLib_NextFrameSlave(GsCtx37A9F0*); extern void XLib_ClearActiveBuffer(GsCtx37A9F0*, int, int, int*, int, int); extern void XLib_DisplayLastFrame(GsCtx37A9F0*); extern void XLib_DeferDeleteDmaData(GsCtx37A9F0*, int); extern void XLib_ClearScreen_void(GsCtx37A9F0*); /* merge_units */
    int i;
    unsigned int t;
    if (c->flags & 8) {
        XLib_NextFrameSlave(c);
        return;
    }
    for (i = 0; i < 6; i++) {
        cUserFrameEnv_ReleaseVram(&c->rt[i]);
    }
    if (c->clear0) {
        int col[4];
        col[3] = c->clear0;
        col[0] = 0x80;
        col[1] = 0x80;
        col[2] = 0x80;
        XLib_ClearActiveBuffer(c, c->w, c->h, col, 0, 2);
    }
    if (c->clear1) {
        int col[4];
        col[3] = c->clear1;
        col[0] = 0x80;
        col[1] = 0x80;
        col[2] = 0x80;
        XLib_ClearActiveBuffer(c, c->w, c->h, col, 0, 3);
    }
#if REGION_PAL || REGION_KOR
    if (D_pal_00544440) {
        D_pal_00544440();
        D_pal_00544440 = 0;
    }
#endif
    while ((*(volatile int*)0x10009000 & 0x100) || (*(volatile int*)0x10003C00 & 3) ||
           (*(volatile int*)0x10003C00 & 0x1F000000))
        ;
    while ((*(volatile int*)0x1000A000 & 0x100) || (*(volatile int*)0x10003020 & 0xC00))
        ;
    if (c->frames > 1) {
        unsigned char waited;
        c->rate = 576000.0f / (float)(int)(T0_COUNT + g_TimerAccum);
        waited = 0;
        if (c->maxRate) {
            while (576000.0f / (float)(int)(T0_COUNT + g_TimerAccum) > (float)c->maxRate) {
                waited = 1;
                GS_CSR = 8;
                while (!(GS_CSR & 8))
                    ;
            }
        }
        if ((c->clear0 || c->clear1) && !waited) {
            GS_CSR = 8;
            while (!(GS_CSR & 8))
                ;
        }
        c->dt = (float)(int)(T0_COUNT + g_TimerAccum) / 576000.0f;
        t = T0_COUNT + g_TimerAccum;
        g_TickCounter64 += (int)((float)t / 5.76f);
        T0_COUNT = 0;
        *(volatile int*)0x10000810 = 0x82;
        g_TimerAccum = 0;
        XLib_DisplayLastFrame(c);
    } else {
        t = T0_COUNT + g_TimerAccum;
        g_TickCounter64 += (int)((float)t / 5.76f);
        T0_COUNT = 0;
        *(volatile int*)0x10000810 = 0x82;
        g_TimerAccum = 0;
    }
    cTexMan_TermTextureStream(c->dev);
    cDmaMan_NextFrame(gDmaMan);
    XLib_DeferDeleteDmaData(c, 0);
    XLib_NextPrimFrame(c);
    c->buf ^= 1;
    c->frames++;
    GsCtx_SetBufferRegs_0037A9F0(c, c->w, c->h, c->psm, c->fbp[c->buf], c->fbmsk, c->zpsm, c->zbp, c->zmsk, c->field);
    ((unsigned char*)c)[c->slot * 0x110 + 0x2F6] = 1;
    XLib_ClearScreen_void(c);
    cAnimTexMan_NextFrame(c->listeners, c->dt);
    cTexMan_StartFrame(c->dev);
}
static inline void merge_flush_func_0037A9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037A9F0 */

/* merge_units: begin func_0037B000 */
#pragma push /* merge_units */
typedef struct Q37B000 { int a, b, c, d; } Q37B000;
typedef struct H37B000 { char p0[0xFC4]; Q37B000 cur; char pD4[4]; Q37B000 prev; char pE8[0x10]; } H37B000;
typedef struct R37B000 {
    H37B000 h; /* 0x000 */
    char pad[0x1020 - sizeof(H37B000)];
    int buf; int p1024; int count; int f102C; int f1030; int f1034; int f1038; int* arr; int f1040;
    char p1044[0xC]; int max1050; int max1054; char p1058[8]; int f1060;
} R37B000;
/* Frame flip: keeps the peaks, swaps buffers, snapshots the current quad and clears the counters. */
void XLib_NextPrimFrame(R37B000* r)
{
    int i;
    r->max1050 = r->max1050 > r->f102C ? r->max1050 : r->f102C;
    r->max1054 = r->max1054 > r->f1030 ? r->max1054 : r->f1030;
    r->buf ^= 1;
    {
        H37B000* e = (H37B000*)((char*)r + r->buf * 56);
        e->prev.a = e->cur.a; e->prev.b = e->cur.b; e->prev.c = e->cur.c; e->prev.d = e->cur.d;
    }
    r->f1040 = 0;
    r->f1034 = 0;
    r->f102C = 0;
    r->f1038 = 0;
    r->f1030 = 0;
    for (i = 0; i < r->count; i++) r->arr[i] = 0;
    r->f1060 = -1;
}
static inline void merge_flush_func_0037B000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B000 */

/* merge_units: begin func_0037B0C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
namespace mu_func_0037B0C0 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#define cMemMan_Deallocate mu_func_0037B0C0::cMemMan_Deallocate /* merge_units */
                       
#if 0 /* merge_units */
int std_list_deleter_tDataDelRec_generic_iterator_ctor(...);
#endif /* merge_units */
struct XlibWord; /* merge_units */
XlibWord* std_list_deleter_tDataDelRec_generic_iterator_ctor(XlibWord* self, int value); /* merge_units */
namespace mu_func_0037B0C0 { extern "C" int std_list_deleter_tDataDelRec_generic_iterator_ctor(...); } /* merge_units */
#define std_list_deleter_tDataDelRec_generic_iterator_ctor mu_func_0037B0C0::std_list_deleter_tDataDelRec_generic_iterator_ctor /* merge_units */

                        
#if 0 /* merge_units */
int std_list_deleter_tDataDelRec_tail(...);
#endif /* merge_units */
struct XlibWord; /* merge_units */
void* std_list_deleter_tDataDelRec_tail(XlibWord* self); /* merge_units */
namespace mu_func_0037B0C0 { extern "C" int std_list_deleter_tDataDelRec_tail(...); } /* merge_units */
#define std_list_deleter_tDataDelRec_tail mu_func_0037B0C0::std_list_deleter_tDataDelRec_tail /* merge_units */

                          
#if 0 /* merge_units */
char * details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(...);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(void* self); /* merge_units */
namespace mu_func_0037B0C0 { extern "C" char * details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(...); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9 mu_func_0037B0C0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9 /* merge_units */

                        
#if 0 /* merge_units */
int std_list_deleter_tDataDelRec_erase_listdeleter(...);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void std_list_deleter_tDataDelRec_erase_listdeleter(EraseFileNode** result, EraseFileList* list, EraseFileNode** pos); /* merge_units */
namespace mu_func_0037B0C0 { extern "C" int std_list_deleter_tDataDelRec_erase_listdeleter(...); } /* merge_units */
#define std_list_deleter_tDataDelRec_erase_listdeleter mu_func_0037B0C0::std_list_deleter_tDataDelRec_erase_listdeleter /* merge_units */
              
extern unsigned char cTimerDisable_m_bEnable;
}
#pragma inline_depth(10)
static inline int ite0(char *l) { int r; std_list_deleter_tDataDelRec_generic_iterator_ctor(&r, std_list_deleter_tDataDelRec_tail(l)); return r; }
static inline void er0(char *l, char *n) { int sp84; char *sp80; sp80 = n; std_list_deleter_tDataDelRec_erase_listdeleter(&sp84, l, &sp80); }
static inline void er1(char *l, char *n) { er0(l, n); }
static inline int ite1(char *l) { return ite0(l); }
extern "C" void XLib_DeferDeleteDmaData(char * arg0, int arg1) {
    int temp_s3;
    char * var_s2;
    char * temp_s1;
    int temp_s0;
    int temp_s0_2;

    if (F_(arg0, 0x1108, int) != 0) {
        var_s2 = (char *)(F_(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(arg0 + 0x110C), 0x4, int));
        while (ite0(arg0 + 0x1108) != (int)var_s2) {
                F_(var_s2, 0x10, int) = (int) (F_(var_s2, 0x10, int) - 1);
                if ((F_(var_s2, 0x10, int) == 0) || (arg1 != 0)) {
temp_s1 = var_s2;
var_s2 = (char *)(F_(var_s2, 0x4, int));
temp_s0 = F_(temp_s1, 0xC, int);
                    if (temp_s0 == -1) {
                        temp_s0_2 = F_(temp_s1, 0x8, int);
                        {
                            AllocGuard g;
                        cMemMan_Deallocate(0, temp_s0_2, "xlib.cc", REGION_KSEL(REGION_SEL(0x812, 0x81b), 0x81f));
                        }
                    } else {
                        temp_s3 = F_(temp_s1, 0x8, int);
                        {
                            AllocGuard g;
                        cMemMan_Deallocate(temp_s0, temp_s3, "xlib.cc", REGION_KSEL(REGION_SEL(0x814, 0x81d), 0x821));
                        }
                    }
                    er0(arg0 + 0x1108, temp_s1);
                } else {
                    var_s2 = (char *)(F_(var_s2, 0x4, int));
                }
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_tDataDelRec_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_tDataDelRec_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9 /* merge_units */
#undef std_list_deleter_tDataDelRec_erase_listdeleter /* merge_units */
static inline void merge_flush_func_0037B0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B0C0 */

/* merge_units: begin func_0037B2C0 */
#pragma push /* merge_units */
#include "xlib_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * xlib.cc
 */


/* Construct from a single word. */
XlibWord* std_list_deleter_tDataDelRec_generic_iterator_ctor(XlibWord* self, int value) {
    self->value = value;
    return self;
}

/* Address of the payload following the header word. */
void* std_list_deleter_tDataDelRec_tail(XlibWord* self) {
    return self->data;
}

/* Identity accessor. */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037B2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B2C0 */

/* merge_units: begin func_0037B2F0 */
#pragma push /* merge_units */
typedef struct Request3 { int a; int b; int kind; } Request3;
extern void std_list_deleter_tDataDelRec_insert(int* out, void* list, void** slot, Request3* req);

/* Builds a kind-2 request (a, b) and submits it to the list at +0x1108 with slot +0x110C. */
void XLib_RequestDeleteDmaData(char* self, int a, int b)
{
    int result;
    void* slot;
    Request3 req;
    req.a = a;
    req.b = b;
    req.kind = 2;
    slot = self + 0x110C;
    std_list_deleter_tDataDelRec_insert(&result, self + 0x1108, &slot, &req);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037B2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B2F0 */

/* merge_units: begin func_0037B330 */
#pragma push /* merge_units */
/* 0037B330 XLib_DisplayBlendedLastFrame - xlib.cc */
#pragma cplusplus on
typedef unsigned long u_long64;
struct BTexHdr { char p0[4]; unsigned short width; unsigned short height; char p8[2]; unsigned short psm; };
struct BTex { char p0[0x44]; BTexHdr* hdr; char p48[8]; u_long64 tex0; };
struct BTexMan { char p0[8]; BTex** tex; };
struct XLib {
    unsigned int displayFlags;
    char p4[0x10 - 4];
    int width, height, depth, buffWidth, buffHeight, buffDepth, buffZDepth, psm;
    char p30[0x64 - 0x30];
    unsigned char ishalf;
    char p65[0x12C - 0x65];
    int frameBuffAddr[2];
    int zBuffAddr, frameFxBuffAddr, txtrBuffAddr, currFrameBuf;
    char p144[0x1058 - 0x144];
    BTexMan* texMan;
    char p105C[0x1100 - 0x105C];
    int scrBlendTID;
    int scrBlendAlpha;
};
static inline u_long64 SetDispFB(int fbp, int fbw, int psm)
{ return (u_long64)fbp | ((u_long64)fbw << 9) | ((u_long64)psm << 15); }
static inline u_long64 SetDisplay(unsigned int dx, unsigned int dy, unsigned int magh, unsigned int magv, unsigned int dw, unsigned int dh)
{ return (u_long64)dx | ((u_long64)dy << 12) | ((u_long64)magh << 23) | ((u_long64)magv << 27) | ((u_long64)dw << 32) | ((u_long64)dh << 44); }
static inline int Max(int a, int b) { return a > b ? a : b; }
extern "C" void XLib_DisplayBlendedLastFrame(const XLib* o)
{
    int dispBuffAddr;
    unsigned char isInterlace;
    unsigned char isPal;
    int magh;
    BTex* tex; u_long64 pm; unsigned int dx; int tw; int th; int ps; unsigned int ta;
    dispBuffAddr = o->frameBuffAddr[!o->currFrameBuf];
    tex = o->texMan->tex[o->scrBlendTID];
    isInterlace = !((o->displayFlags & 4) != 0);
    isPal = (o->displayFlags & 2) != 0;
    pm = ((u_long64)o->scrBlendAlpha << 8) | 0x63;
    ta = (unsigned int)(tex->tex0 & 0x3fff);
    tw = tex->hdr->width;
    th = tex->hdr->height;
    ps = tex->hdr->psm;
    *(volatile u_long64*)0x12000000 = pm;
    dx = isPal ? 656 : 636;
    *(volatile u_long64*)0x12000020 = (u_long64)isInterlace | ((u_long64)o->ishalf << 1);
    *(volatile u_long64*)0x12000070 = SetDispFB(dispBuffAddr, o->buffWidth >> 6, o->psm);
    *(volatile u_long64*)0x12000090 = SetDispFB(ta >> 5, tw >> 6, ps);
    magh = (o->width + 2559) / o->width - 1;
    *(volatile u_long64*)0x12000080 = SetDisplay(dx, isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25), magh, 0, o->width * 4 - 1, o->height - 1);
    {
    int magh2 = Max(0, o->width * 4 / tw - 1);
    int magv = Max(0, o->height / th - 1);
    int dh = o->height - 1;
    int dw = o->width * 4 - 1;
    unsigned int dx2 = isPal ? 656 : 636;
    *(volatile u_long64*)0x120000A0 = SetDisplay(dx2, isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25), magh2, magv, dw, dh);
    }
}
static inline void merge_flush_func_0037B330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B330 */

/* merge_units: begin xlib_12 */
#pragma push /* merge_units */
/* XLib::DisplayLastFrame() const (prototype name), retail 0x37B5C0, 428 bytes, mwccps2 3.0b38.
 * Plain source: no pragmas beyond cplusplus, no volatile reads, no asm, no fixed registers.
 * Two source choices decide the match (see notes.md):
 *  - the progressive-scan override of kMagH is a conditional expression, not an if statement
 *    (an if statement puts an alignment directive on the join label, which shifts the first
 *    scheduling pass by one slot and loads the 656 constant before the multiply);
 *  - the display extents are declared in the order they are computed (dh, dw, dx, dy). */
#pragma cplusplus on

struct XLib_12 {
    unsigned int displayFlags;
    char p4[0x10 - 4];
    int width, height, depth, buffWidth, buffHeight, buffDepth, buffZDepth, psm;
    char p30[0x64 - 0x30];
    unsigned char ishalf;
    char p65[0x12C - 0x65];
    int frameBuffAddr[2];
    int zBuffAddr, frameFxBuffAddr, txtrBuffAddr, currFrameBuf;
    char p144[0x1100 - 0x144];
    int scrBlendTID;
};
/* GS privileged registers */
#define GS_PMODE    (*(volatile u_long64*)0x12000000)
#define GS_SMODE2   (*(volatile u_long64*)0x12000020)
#define GS_DISPFB1  (*(volatile u_long64*)0x12000070)
#define GS_DISPLAY1 (*(volatile u_long64*)0x12000080)

#if 0 /* merge_units */
extern "C" void XLib_DisplayBlendedLastFrame(const XLib_12* o);
#endif /* merge_units */
namespace mu_xlib_12 { extern "C" void XLib_DisplayBlendedLastFrame(const XLib_12* o); } /* merge_units */
#define XLib_DisplayBlendedLastFrame mu_xlib_12::XLib_DisplayBlendedLastFrame /* merge_units */




extern "C" void XLib_DisplayLastFrame(const XLib_12* o);
void XLib_DisplayLastFrame(const XLib_12* o)
{
    if (o->scrBlendTID != -1) {
        XLib_DisplayBlendedLastFrame(o);
    } else {
        int dispBuffAddr;
        unsigned char isInterlace, isPal, isPscan;
        int kPScanOffX;
        int xpos, ypos;
        int kMagH;
        dispBuffAddr = o->frameBuffAddr[!o->currFrameBuf];
        isInterlace = !((o->displayFlags & 4) != 0);
        isPscan = (o->displayFlags & 4) != 0;
        isPal = (o->displayFlags & 2) != 0;
        GS_PMODE = 0xFF61;
        GS_SMODE2 = (u_long64)isInterlace | ((u_long64)o->ishalf << 1);
        GS_DISPFB1 = SetDispFB(dispBuffAddr, o->buffWidth >> 6, o->psm);
        kPScanOffX = -o->width / 2;
        xpos = 0;
        ypos = 0;
        if (isPscan) xpos += kPScanOffX;
        else if (isPal) ypos += 4;
        kMagH = (o->width + 2559) / o->width - 1;
        kMagH = isPscan ? 1 : kMagH;
        {
            unsigned int dh, dw, dx, dy;
            dh = o->height - 1;
            dw = o->width * (kMagH + 1) - 1;
            dx = isPal ? 656 : 636;
            dy = isPal ? (isInterlace ? 72 : 36) : (isInterlace ? 50 : 25);
            GS_DISPLAY1 = SetDisplay(dx + xpos, dy + ypos, kMagH, 0, dw, dh);
        }
    }
}
#undef XLib_DisplayBlendedLastFrame /* merge_units */
static inline void merge_flush_xlib_12(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end xlib_12 */

/* merge_units: begin func_0037B770 */
#pragma push /* merge_units */
typedef struct Sub10CC {
    int unk0;
    int unk4;
    int unk8;
} Sub10CC;

typedef struct Obj10CC {
    char pad[0x10CC];
    Sub10CC sub;
} Obj10CC;

typedef struct Rgba {
    int r, g, b, a;
} Rgba;

#if 0 /* merge_units */
extern void XLib_FrameBuffToUserEnv(Obj10CC*, int);
#endif /* merge_units */
void XLib_FrameBuffToUserEnv(); /* merge_units */

#if 0 /* merge_units */
extern int cUserFrameEnv_GetVramAddr(Sub10CC*);
#endif /* merge_units */
int cUserFrameEnv_GetVramAddr(void*); /* merge_units */

extern int cUserFrameEnv_GetWidth(Sub10CC*);
extern int cUserFrameEnv_GetHeight(Sub10CC*);
#if 0 /* merge_units */
extern void XLib_FullScreenSprite(Obj10CC*, Rgba*, int, int, int, int, int);
#endif /* merge_units */
void XLib_FullScreenSprite(); /* merge_units */


/* Redraws with a neutral grey (0x80) color using the sub-object's geometry. */
void XLib_ScreenBlur(Obj10CC* o) { extern int cUserFrameEnv_GetVramAddr(Sub10CC*); /* merge_units */
    Rgba color;
    Sub10CC* sub;
    int extra;
    int a;
    int b;
    sub = &o->sub;
    XLib_FrameBuffToUserEnv(o, 0);
    extra = sub->unk8;
    color.r = 0x80;
    color.g = 0x80;
    color.b = 0x80;
    color.a = 0x80;
    a = cUserFrameEnv_GetVramAddr(sub);
    b = cUserFrameEnv_GetWidth(sub);
    XLib_FullScreenSprite(o, &color, a, b, cUserFrameEnv_GetHeight(sub), extra, 0);
}
static inline void merge_flush_func_0037B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B770 */

/* merge_units: begin func_0037B810 */
#pragma push /* merge_units */
#if !REGION_KOR /* func_0037B810: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037B810) */

typedef struct RB810 {
    char pad0[0x1C];
    int w;
    int h;
    char pad24[0xD0 - 0x24];
    unsigned char ready;
    char padD1[0x120 - 0xD1];
    unsigned int f120;
    unsigned int f124;
    unsigned int f128;
    char pad12C[0x160 - 0x12C];
    int f160;
    int f164;
    int f168;
    char pad16C[0x1060 - 0x16C];
    int f1060;
    char pad1064[0x10E8 - 0x1064];
    u64_t f10E8;
} RB810;
#if 0 /* merge_units */
extern u64_t XLib_alphaBlendModes[];
#endif /* merge_units */
#define XLib_alphaBlendModes (*(u64_t (*)[])&XLib_alphaBlendModes) /* merge_units */


#if 0 /* merge_units */
extern GsQ *cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void *q, int a, int b, int c, int d, int e);
#endif /* merge_units */


extern void cDmaMan_EndChain_int(void *q, int a);
extern u64_t *cTexMan_GetTEX1_1(void *p, int i);
extern u64_t *cTexMan_GetTEX0_1(void *p, int i);
extern void *XLib_GetTexMan(RB810 *o);
extern u64_t XLib_GetPixelEnv(RB810 *o);
extern u64_t XLib_GetPrimEnv(RB810 *o);
#if 0 /* merge_units */
extern void XLib_UpdateRenderFrameEnv(RB810 *o);
#endif /* merge_units */
void XLib_UpdateRenderFrameEnv(void*); /* merge_units */



void XLib_FullScreenSprite(RB810 *o, int *rgba, int fbp, unsigned int fbw, int tv, int psm, int ai)
{ extern GsQ *cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void *q, int a, int b, int c, int d, int e); extern void XLib_UpdateRenderFrameEnv(RB810 *o); /* merge_units */
    unsigned int x1;
#if REGION_KOR
    unsigned int y1;
#else
    int y1;
#endif
    unsigned int tu;
#if REGION_KOR
    unsigned int tv16;
#else
    int tv16;
#endif
    int x0;
    int y0;
    int n;
    GsQ *q;

    tv16 = tv * 16;
    tu = fbw * 16;
    x0 = (0x800 - (o->w >> 1)) * 16;
    y0 = (0x800 - (o->h >> 1)) * 16;
    x1 = x0 + o->w * 16;
    y1 = y0 + o->h * 16;
    if (o->ready) {
        XLib_UpdateRenderFrameEnv(o);
        o->ready = 0;
    }
    n = 9;
    if (o->f1060 != -1) {
        n += 2;
    }
    q = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, n + 2, 0, 1);
    q->lo = 0x11000000;
    q->hi = 0x300002EULL | ((u64_t)0x20001E9 << 32);
    q++;
    q->lo = ((u64_t)(unsigned int)((n + 1) | 0x50000000) << 32) | 0x1000404;
    q->hi = (long long)n | 0x8000ULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = o->f120; q++; q->lo = 0x1A;
    q->hi = XLib_GetPrimEnv(o); q++; q->lo = 0x1B;
    q->hi = XLib_GetPixelEnv(o); q++; q->lo = 0x47;
    q->hi = o->f124; q++; q->lo = 0x46;
    if (o->f10E8 == XLib_alphaBlendModes[0]) {
        q->hi = (long long)o->f160 | ((long long)o->f164 << 8) | ((long long)o->f168 << 16); q++;
    } else {
        q->hi = 0; q++;
    }
    q->lo = 0x3D;
    q->hi = o->f128 | ((u64_t)o->f128 << 2); q++; q->lo = 8;
    q->hi = o->f128 | ((u64_t)o->f128 << 2); q++; q->lo = 9;
    q->hi = 0; q++; q->lo = 0x3F;
    q->hi = o->f10E8; q++; q->lo = 0x42;
    if (o->f1060 != -1) {
        q->hi = *cTexMan_GetTEX0_1(XLib_GetTexMan(o), o->f1060); q++; q->lo = 6;
        q->hi = *cTexMan_GetTEX1_1(XLib_GetTexMan(o), o->f1060); q++; q->lo = 0x14;
        o->f1060 = -1;
    }
    cDmaMan_EndChain_int(gDmaMan, 1);
    q = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 0xE, 0, 1);
    q->lo = 0x11000000ULL | ((u64_t)0x5000000E << 32);
    q->hi = 0x800DULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = 1; q++; q->lo = 0x1A;
    q->hi = 0x31001; q++; q->lo = 0x47;
    q->hi = XLib_alphaBlendModes[ai]; q++; q->lo = 0x42;
    q->hi = 0; q++; q->lo = 0x3F;
    q->hi = 0x60; q++; q->lo = 0x14;
    q->hi = (u64_t)(unsigned int)(fbp << 5) | ((u64_t)(fbw >> 6) << 14) | ((u64_t)(unsigned int)psm << 20) | 0xAA8000000ULL; q++; q->lo = 6;
    q->hi = 5; q++; q->lo = 8;
    q->hi = 0x156; q++; q->lo = 0;
    q->hi = (long long)rgba[0] | ((long long)rgba[1] << 8) | ((long long)rgba[2] << 16) | ((long long)rgba[3] << 24) | ((u64_t)0x3F800000 << 32); q++; q->lo = 1;
    q->hi = 0; q++; q->lo = 3;
    q->hi = (u64_t)(unsigned int)x0 | ((u64_t)(unsigned int)y0 << 16); q++; q->lo = 5;
#if REGION_KOR
    q->hi = (u64_t)tu | ((u64_t)tv16 << 16); q++; q->lo = 3;
    q->hi = (u64_t)x1 | ((u64_t)y1 << 16); q++; q->lo = 5;
#else
    { u64_t t = tu; q->hi = t | ((u64_t)(unsigned int)tv16 << 16); } q++; q->lo = 3;
    { u64_t t = x1; q->hi = t | ((u64_t)(unsigned int)y1 << 16); } q++; q->lo = 5;
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef XLib_alphaBlendModes /* merge_units */
static inline void merge_flush_func_0037B810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037B810 */

/* merge_units: begin func_0037BD40 */
#pragma push /* merge_units */
#define XLib_alphaBlendModes (*(u64_t (*)[])&XLib_alphaBlendModes) /* merge_units */
#if !REGION_KOR /* func_0037BD40: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037BD40) */

typedef struct RB810_0037BD40 {
    char pad0[0x1C];
    int w;
    int h;
    char pad24[0x2C - 0x24];
    int psm;
    char pad30[0xD0 - 0x30];
    unsigned char ready;
    char padD1[0x120 - 0xD1];
    unsigned int f120;
    unsigned int f124;
    unsigned int f128;
    int tbp[5];
    int cur;
    char pad144[0x160 - 0x144];
    int f160;
    int f164;
    int f168;
    char pad16C[0x1060 - 0x16C];
    int f1060;
    char pad1064[0x10CC - 0x1064];
    Sub10CC sub;
    char pad10D8[0x10E8 - 0x10D8];
    u64_t f10E8;
} RB810_0037BD40;
#if 0 /* merge_units */
extern void *XLib_GetTexMan(RB810_0037BD40 *o);
#endif /* merge_units */




#if 0 /* merge_units */
extern u64_t XLib_GetPixelEnv(RB810_0037BD40 *o);
#endif /* merge_units */




#if 0 /* merge_units */
extern u64_t XLib_GetPrimEnv(RB810_0037BD40 *o);
#endif /* merge_units */




#if 0 /* merge_units */
extern void XLib_UpdateRenderFrameEnv(RB810_0037BD40 *o);
#endif /* merge_units */




#if 0 /* merge_units */
extern unsigned int cUserFrameEnv_GetVramAddr(Sub10CC *s);
#endif /* merge_units */

extern int cUserFrameEnv_GetHeight(Sub10CC *s);
extern int cUserFrameEnv_GetWidth(Sub10CC *s);
extern void cUserFrameEnv_Deactivate(Sub10CC *s, int a);
extern void cUserFrameEnv_Activate(Sub10CC *s);

static inline u64_t Tex(unsigned int a, int b, int c) { u64_t t = (u64_t)a | ((long long)b << 16); return t | ((u64_t)(unsigned int)c << 24); }

void XLib_FrameBuffToUserEnv(RB810_0037BD40 *o, int ai)
{ extern GsQ *cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void *q, int a, int b, int c, int d, int e); extern void *XLib_GetTexMan(RB810_0037BD40 *o); extern u64_t XLib_GetPixelEnv(RB810_0037BD40 *o); extern u64_t XLib_GetPrimEnv(RB810_0037BD40 *o); extern void XLib_UpdateRenderFrameEnv(RB810_0037BD40 *o); extern unsigned int cUserFrameEnv_GetVramAddr(Sub10CC *s); /* merge_units */
    GsQ *r;
    Sub10CC *sub;
    int x1;
    int y1;
    unsigned int tu;
    int tv;
    int tbp;
    int x0;
    int y0;
    unsigned int t20;
    int n;
    GsQ *q;

    sub = &o->sub;
    cUserFrameEnv_Activate(sub);
    x0 = (0x800 - (cUserFrameEnv_GetWidth(sub) >> 1)) * 16;
    y0 = (0x800 - (cUserFrameEnv_GetHeight(sub) >> 1)) * 16;
    x1 = x0 + cUserFrameEnv_GetWidth(sub) * 16;
    y1 = y0 + cUserFrameEnv_GetHeight(sub) * 16;
    tu = o->w * 16;
    tv = o->h * 16;
    tbp = o->tbp[o->cur];
    t20 = cUserFrameEnv_GetVramAddr(sub);
    if (o->ready) {
        XLib_UpdateRenderFrameEnv(o);
        o->ready = 0;
    }
    n = 9;
    if (o->f1060 != -1) {
        n += 2;
    }
    q = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, n + 2, 0, 1);
    q->lo = 0x11000000;
    q->hi = 0x300002EULL | ((u64_t)0x20001E9 << 32);
    q++;
    q->lo = ((u64_t)(unsigned int)((n + 1) | 0x50000000) << 32) | 0x1000404;
    q->hi = (long long)n | 0x8000ULL | ((u64_t)0x10000000 << 32);
    q++;
    q->lo = 0xE;
    q->hi = o->f120; q++; q->lo = 0x1A;
    q->hi = XLib_GetPrimEnv(o); q++; q->lo = 0x1B;
    q->hi = XLib_GetPixelEnv(o); q++; q->lo = 0x47;
    q->hi = o->f124; q++; q->lo = 0x46;
    if (o->f10E8 == XLib_alphaBlendModes[0]) {
        q->hi = (long long)o->f160 | ((long long)o->f164 << 8) | ((long long)o->f168 << 16); q++;
    } else {
        q->hi = 0; q++;
    }
    q->lo = 0x3D;
    q->hi = o->f128 | ((u64_t)o->f128 << 2); q++; q->lo = 8;
    q->hi = o->f128 | ((u64_t)o->f128 << 2); q++; q->lo = 9;
    q->hi = 0; q++; q->lo = 0x3F;
    q->hi = o->f10E8; q++; q->lo = 0x42;
    if (o->f1060 != -1) {
        q->hi = *cTexMan_GetTEX0_1(XLib_GetTexMan(o), o->f1060); q++; q->lo = 6;
        q->hi = *cTexMan_GetTEX1_1(XLib_GetTexMan(o), o->f1060); q++; q->lo = 0x14;
        o->f1060 = -1;
    }
    cDmaMan_EndChain_int(gDmaMan, 1);
    r = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 0x11, 0, 1);
    r->lo = 0x11000000ULL | ((u64_t)0x50000011 << 32);
    r->hi = 0x8010ULL | ((u64_t)0x10000000 << 32);
    r++;
    r->lo = 0xE;
    r->hi = 1; r++; r->lo = 0x1A;
    r->hi = Tex(t20, cUserFrameEnv_GetWidth(sub) >> 6, sub->unk8); r++; r->lo = 0x4D;
    r->hi = (u64_t)(unsigned int)x0 | ((u64_t)(unsigned int)y0 << 32); r++; r->lo = 0x19;
    r->hi = ((long long)(cUserFrameEnv_GetWidth(sub) - 1) << 16) | ((long long)(cUserFrameEnv_GetHeight(sub) - 1) << 48); r++; r->lo = 0x41;
    r->hi = 0x31001; r++; r->lo = 0x48;
    r->hi = XLib_alphaBlendModes[(long long)ai]; r++; r->lo = 0x43;
    r->hi = 0; r++; r->lo = 0x3F;
    r->hi = 0x60; r++; r->lo = 0x15;
    r->hi = (u64_t)(unsigned int)(tbp << 5) | ((long long)(o->w >> 6) << 14) | ((long long)o->psm << 20) | 0xAA8000000ULL; r++; r->lo = 7;
    r->hi = 5; r++; r->lo = 9;
    r->hi = 0x356; r++; r->lo = 0;
    r->hi = 0x80808080ULL | ((u64_t)0x3F800000 << 32); r++; r->lo = 1;
    r->hi = 0; r++; r->lo = 3;
    r->hi = (u64_t)(unsigned int)x0 | ((u64_t)(unsigned int)y0 << 16); r++; r->lo = 5;
    r->hi = (u64_t)(unsigned int)tu | ((u64_t)(unsigned int)tv << 16); r++; r->lo = 3;
    r->hi = (u64_t)(unsigned int)x1 | ((u64_t)(unsigned int)y1 << 16); r++; r->lo = 5;
    o->ready = 1;
    cUserFrameEnv_Deactivate(sub, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef XLib_alphaBlendModes /* merge_units */
static inline void merge_flush_func_0037BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037BD40 */

/* merge_units: begin func_0037C350 */
#pragma push /* merge_units */
#if !REGION_KOR /* func_0037C350: the Korean build compiles this with default propagation */
#pragma opt_propagation off
#endif /* !REGION_KOR (func_0037C350) */
#if !REGION_KOR
#pragma opt_common_subs off
#endif


typedef struct R7C350 {
    char pad0[0xD0];
    unsigned char restore;      /* 0xD0 */
    char padD1[0x120 - 0xD1];
    unsigned int prim;          /* 0x120 */
    unsigned int alphaFix;      /* 0x124 */
    unsigned int fog;           /* 0x128 */
    char pad12C[0x160 - 0x12C];
    int fogR, fogG, fogB;       /* 0x160 */
    char pad16C[0x1060 - 0x16C];
    int tex;                    /* 0x1060 */
    char pad1064[0x10E0 - 0x1064];
    unsigned int baseFlags;     /* 0x10E0 */
    int dirty;                  /* 0x10E4 */
    u64_t alpha;                /* 0x10E8 */
} R7C350;
extern char gLightMan[];
#if 0 /* merge_units */
extern u64_t XLib_alphaBlendModes;
#endif /* merge_units */
#define XLib_alphaBlendModes (*(u64_t*)&XLib_alphaBlendModes) /* merge_units */



extern int D_00554F04;
extern int D_00537E50;
#if 0 /* merge_units */
extern void XLib_UpdateRenderFrameEnv(R7C350*);
#endif /* merge_units */



#if 0 /* merge_units */
extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e);
#endif /* merge_units */



#if 0 /* merge_units */
extern u64_t XLib_GetPrimEnv(R7C350*);
#endif /* merge_units */



#if 0 /* merge_units */
extern u64_t XLib_GetPixelEnv(R7C350*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int XLib_GetTexMan(R7C350*);
#endif /* merge_units */



#if 0 /* merge_units */
extern u64_t* cTexMan_GetTEX0_1(int reg, int index);
#endif /* merge_units */



#if 0 /* merge_units */
extern u64_t* cTexMan_GetTEX1_1(int reg, int index);
#endif /* merge_units */



extern void cDmaMan_EndChain_int(void* q, int n);

extern void cLightMan_Update(void* m, unsigned int mask, unsigned int flags, void* out);
extern void XLib_ApplyContext(R7C350*, unsigned int);
static inline u64_t Dup2_7C350(u64_t v) { return v | (v << 2); }

unsigned int XLib_SetModelContext(R7C350* r, void* model0, unsigned int req0, unsigned int extra)
{ extern void XLib_UpdateRenderFrameEnv(R7C350*); extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e); extern u64_t XLib_GetPrimEnv(R7C350*); extern u64_t XLib_GetPixelEnv(R7C350*); extern int XLib_GetTexMan(R7C350*); extern u64_t* cTexMan_GetTEX0_1(int reg, int index); extern u64_t* cTexMan_GetTEX1_1(int reg, int index); /* merge_units */
    R7C350* self = r;   /* parameter copies: give retail s5/s4/s3 and keep r in a0 for the call */
    void* mdl = model0;
    unsigned int rq = req0;
    unsigned int f;
    int n;
    GsQ* q;
    if (rq & 0x80) {
        return 0x80000000;
    }
    f = (self->baseFlags | extra) & 0xBFFFFFFF;
    if (f & 0x80000) {
        self->alpha = XLib_alphaBlendModes;
        self->alphaFix = 1;
        self->fog = 0;
        if (self->restore) {
            XLib_UpdateRenderFrameEnv(r);
            self->restore = 0;
        }
        n = 9;
        if (self->tex != -1) {
            n += 2;
        }
        {
            int one = 1;
            q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, one, one, n + 2, 0, one);
        }
        q->lo = 0x11000000;
        q->hi = 0x300002E | ((u64_t)0x20001E9 << 32);
        q++;
        q->lo = 0x1000404 | ((u64_t)(unsigned int)((n + 1) | 0x50000000) << 32);
        q->hi = (long long)n | (0x8000 | ((u64_t)0x10000000 << 32));
        q++;
        q->lo = 0xE;
        q->hi = self->prim;
        q++;
        q->lo = 0x1A;
        q->hi = XLib_GetPrimEnv(self);
        q++;
        q->lo = 0x1B;
        q->hi = XLib_GetPixelEnv(self);
        q++;
        q->lo = 0x47;
        q->hi = self->alphaFix;
        q++;
        q->lo = 0x46;
        if (self->alpha == XLib_alphaBlendModes) {
            q->hi = (long long)self->fogR | ((long long)self->fogG << 8) | ((long long)self->fogB << 16);
            q++;
        } else {
            q->hi = 0;
            q++;
        }
        q->lo = 0x3D;
        q->hi = Dup2_7C350(self->fog);
        q++;
        q->lo = 8;
        q->hi = Dup2_7C350(self->fog);
        q++;
        q->lo = 9;
        q->hi = 0;
        q++;
        q->lo = 0x3F;
        q->hi = self->alpha;
        q++;
        q->lo = 0x42;
        n = self->tex;
        if (n != -1) {
            q->hi = *cTexMan_GetTEX0_1(XLib_GetTexMan(self), n);
            q++;
            q->lo = 6;
            q->hi = *cTexMan_GetTEX1_1(XLib_GetTexMan(self), self->tex);
            q++;
            q->lo = 0x14;
            self->tex = -1;
        }
        cDmaMan_EndChain_int(gDmaMan, 1);
        if ((f & 0x80) || (f & 0x100)) {
            if (!(rq & 0x10)) {
                f &= ~0x180;
            }
        }
        if (rq & 4) {
            f |= 0x40000000;
        }
        if (f & 0x10) {
            cLightMan_Update(gLightMan, 0x17, 3, mdl);
        }
        self->dirty = 0;
    } else {
        unsigned int lights = 0;
        if (rq & 1) {
            f |= 0x20000000;
        }
        self->alphaFix = 1;
        self->fog = 0;
        if (rq & 4) {
            f |= 0x40000000;
        }
        if (f & 0x4000) {
            f &= 0xBFFFFFFF;
        }
        if (f & 0x10000000) {
            f &= 0xBFFFFFFF;
        }
        if ((f & 0x80) && !(rq & 0x10)) {
            f &= ~0x80;
        }
        if (f & 0x100) {
            if (!(rq & 0x10)) {
                f &= ~0x100;
            } else {
                f &= 0xBFFFFFFF;
            }
        }
        if (f & 0x100000) {
            f &= 0xFF3FFE0F;
            f |= 0x10000000;
        }
        if (f & 0x800000) {
            f &= ~0x20;
        }
        if (D_00554F04) {
            f &= 0xBF9DE3EF;
            f |= 0x10800000;
            self->fog = 1;
        } else {
            f &= ~0x60;
        }
        if (f & 0x20000) {
            f &= 0xFF1FE27F;
        }
        if (f & 0x1000) {
            lights |= 6;
            f &= 0xFFFDF3FF;
        } else if (f & 0xC00) {
            f &= 0xFFFDEFFF;
        }
        if (f & 0x10) {
            unsigned int m = lights | 4;
            cLightMan_Update(gLightMan, m, m, mdl);
            if (!D_00537E50) {
                f &= ~0x10;
            }
        }
        XLib_ApplyContext(self, f);
    }
    return f;
}
#undef XLib_alphaBlendModes /* merge_units */
static inline void merge_flush_func_0037C350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037C350 */

/* merge_units: begin func_0037C870 */
#pragma push /* merge_units */
/* XLib_ApplyContext (0x0037C870, 4388 B): lanes W2 + X1, 2026-11-02. MATCH with mw38.
   The one-quadword UNPACK copies (AddV4_*) are MW `asm volatile { .set noreorder ... }` blocks: owner-approved
   2026-11-02 for this function only (retail's two-register lw/sw copy exists nowhere else; no C form produces it).
   The AddV4_* variants differ only in local declaration order, which selects retail's register colouring per site. */
#pragma cplusplus on
#pragma always_inline on
typedef unsigned long long U64;
typedef unsigned int u32;
typedef __int128 u_long128;

static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void Mul44(void* d, const void* a, const void* b)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%2); lqc2 $vf5, 0x10(%2); lqc2 $vf6, 0x20(%2); lqc2 $vf7, 0x30(%2)\n"
        "lqc2 $vf8, 0x0(%1); lqc2 $vf9, 0x10(%1); lqc2 $vf10, 0x20(%1); lqc2 $vf11, 0x30(%1)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(b), "r"(a) : "memory");
}

struct V_0037C870 {
    float x, y, z, w;
    V_0037C870() {}
    V_0037C870(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0037C870(const V_0037C870& o) { void* xx = this; RQ(this, &o); }
    V_0037C870& operator=(const V_0037C870& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_0037C870 {
    float m[4][4];
    V_0037C870& R(int i) { return *(V_0037C870*)m[i]; }
} __attribute__((aligned(16)));
struct IV {
    int x, y, z, w;
    IV() {}
    IV(int a, int b, int c, int d) { x = a; y = b; z = c; w = d; }
    IV& operator=(const IV& o) { RQ(this, &o); return *this; }
} __attribute__((aligned(16)));
struct W4 { u32 x, y, z, w; };
struct tGSReg { U64 val; U64 reg; };

struct cXform {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update();
    char pad04[0x10 - 4];
    M_0037C870 transform;
    unsigned char dirty;
    M_0037C870* GetMatrix() { if (dirty) Update(); return &transform; }
};
struct XFHolder { char pad[0x50]; cXform* xf; };
struct tShadow { char pad0[0x50]; M_0037C870 smat; V_0037C870 sscl; V_0037C870 soff; V_0037C870 sdir; };
struct ShadowMan {
    char pad0[0x104E0];
    V_0037C870 lightDir;                 /* 0x104E0 = D_00553C70 */
    char pad104F0[0x10540 - 0x104F0];
    tShadow shadows[1];         /* 0x10540 */
};
struct cTexture { char pad[0x60]; unsigned char txtrIsVram; unsigned char clutIsVram; };
struct cTexMan {
    int txtrBuffAddr;
    int txtrBuffEndAddr;
    cTexture** textures;
    int maxTextures;
    int numTextures;
    unsigned char txtrsModifiable;
    unsigned char txtrsNoUploads;
    unsigned char batchTerm;
    unsigned int numBatchTIDs;
    short batchTIDs[512];
    void AddTID(int id) {
        unsigned n = numBatchTIDs;
        if (n < 512) {
            if (n == 0 || batchTIDs[n - 1] != id) batchTIDs[numBatchTIDs++] = id;
        }
    }
};
struct XLib_0037C870 {
    char pad0[0x1C];
    int buffWidth;          /* 0x1C */
    int buffHeight;         /* 0x20 */
    char pad24[0x2C - 0x24];
    int psm;                /* 0x2C */
    int zpsm;               /* 0x30 */
    char pad34[0x64 - 0x34];
    unsigned char ishalf;   /* 0x64 */
    float gbScaleX[4];      /* 0x68 */
    float gbScaleY[4];      /* 0x78 */
    int gbScaleNum;         /* 0x88 */
    U64 frame1;             /* 0x90 */
    U64 frame2;             /* 0x98 */
    U64 zbuf;               /* 0xA0 */
    U64 xyoffset;           /* 0xA8 */
    char padB0[0xD0 - 0xB0];
    unsigned char frameEnvChanged; /* 0xD0 */
    char padD1[0xD8 - 0xD1];
    u32 ate;                /* 0xD8 */
    u32 atst;
    u32 aref;
    u32 afail;
    u32 date;
    u32 datm;
    u32 zte;
    u32 ztst;
    u32 fbmsk;              /* 0xF8 */
    u32 zmsk;               /* 0xFC */
    u32 iip;
    u32 tme;                /* 0x104 */
    u32 fge;                /* 0x108 */
    u32 abe;
    u32 aa1;                /* 0x110 */
    u32 fst;                /* 0x114 */
    u32 ctxt;
    u32 fix;
    u32 prmodecont;         /* 0x120 */
    u32 colClamp;           /* 0x124 */
    u32 texClamp;           /* 0x128 */
    int frameBuffAddr[2];   /* 0x12C */
    int zBuffAddr;          /* 0x134 */
    int frameFxBuffAddr;
    int txtrBuffAddr;
    int currFrameBuf;       /* 0x140 */
    char pad144[0x160 - 0x144];
    int fogR, fogG, fogB, fogA; /* 0x160 */
    V_0037C870 fogColorf;            /* 0x170 */
    char pad180[0x1A0 - 0x180];
    V_0037C870 fogCoeff;             /* 0x1A0 */
    char pad1B0[0xA70 - 0x1B0];
    int viewportNum;        /* 0xA70 */
    int viewNum;            /* 0xA74 */
    char padA78[0xA80 - 0xA78];
    M_0037C870 viewStack[16];        /* 0xA80 */
    char padE80[0xFA0 - 0xE80];
    V_0037C870 lookatVec;            /* 0xFA0 */
    char padFB0[0x1058 - 0xFB0];
    cTexMan* texMan;        /* 0x1058 */
    void* animTexMan;
    int activeTID;          /* 0x1060 */
    int userEnv;
    char pad1068[0x10CC - 0x1068];
    int userFbuffTID5;      /* 0x10CC */
    char pad10D0[0x10E0 - 0x10D0];
    u32 context;            /* 0x10E0 */
    u32 lastContext;        /* 0x10E4 */
    U64 alphaReg;           /* 0x10E8 */
    V_0037C870 colOff;               /* 0x10F0 */
    float GetGuardBandScaleX() const { return gbScaleX[gbScaleNum]; }
    float GetGuardBandScaleY() const { return gbScaleY[gbScaleNum]; }
};

extern "C" {
extern u32* D_005381C8;
extern char gVU1Man[];
extern W4 D_00537F30;
extern W4 D_00537E70[];
extern int D_00554F00;
extern int* D_00554EFC;
extern ShadowMan gShadowMan;
extern V_0037C870 D_00537D90;
extern u_long128 D_00493330;
extern IV D_005381D0;
#if 0 /* merge_units */
extern U64 XLib_alphaBlendModes;
#endif /* merge_units */
#define XLib_alphaBlendModes (*(U64*)&XLib_alphaBlendModes) /* merge_units */


u32* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(void*, int, int, int, int);
#if 0 /* merge_units */
U64* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void*, int, int, int, int, int);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" U64* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void*, int, int, int, int, int); } /* merge_units */
#define cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc mu_func_0037C870::cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc /* merge_units */


void cDmaMan_EndChain_int_ulongP(void*, int, void*);
void cDmaMan_EndChain_int(void*, int);
M_0037C870 cMatrix_Copy_InvertRotTrans(const M_0037C870*);
void cTexMan_EndBatch(cTexMan*);
#if 0 /* merge_units */
void XLib_UpdateRenderFrameEnv(XLib_0037C870*);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" void XLib_UpdateRenderFrameEnv(XLib_0037C870*); } /* merge_units */
#define XLib_UpdateRenderFrameEnv mu_func_0037C870::XLib_UpdateRenderFrameEnv /* merge_units */


#if 0 /* merge_units */
U64 XLib_GetPrimEnv(XLib_0037C870*);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" U64 XLib_GetPrimEnv(XLib_0037C870*); } /* merge_units */
#define XLib_GetPrimEnv mu_func_0037C870::XLib_GetPrimEnv /* merge_units */


#if 0 /* merge_units */
U64 XLib_GetPixelEnv(XLib_0037C870*);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" U64 XLib_GetPixelEnv(XLib_0037C870*); } /* merge_units */
#define XLib_GetPixelEnv mu_func_0037C870::XLib_GetPixelEnv /* merge_units */


#if 0 /* merge_units */
cTexMan* XLib_GetTexMan(XLib_0037C870*);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" cTexMan* XLib_GetTexMan(XLib_0037C870*); } /* merge_units */
#define XLib_GetTexMan mu_func_0037C870::XLib_GetTexMan /* merge_units */


#if 0 /* merge_units */
U64* cTexMan_GetTEX0_1(cTexMan*, int);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" U64* cTexMan_GetTEX0_1(cTexMan*, int); } /* merge_units */
#define cTexMan_GetTEX0_1 mu_func_0037C870::cTexMan_GetTEX0_1 /* merge_units */


#if 0 /* merge_units */
U64* cTexMan_GetTEX1_1(cTexMan*, int);
#endif /* merge_units */
namespace mu_func_0037C870 { extern "C" U64* cTexMan_GetTEX1_1(cTexMan*, int); } /* merge_units */
#define cTexMan_GetTEX1_1 mu_func_0037C870::cTexMan_GetTEX1_1 /* merge_units */


void cVU1Man_SetView(void*);
}

#define UNPACK(addr, n) ((addr) | ((n) << 16) | 0x6C000000)
static inline void Add32(u32 v) { u32* p = D_005381C8; D_005381C8 = p + 1; *p = v; }
static inline void Add32V(u32 v);
static inline void Add32V2(u32 v) { Add32V(v); }
static inline void Add32V(u32 v) { u32 x = v; u32* p = D_005381C8; D_005381C8 = p + 1; *p = x; }
/* one-quadword UNPACK: VIF code plus four words; retail's two-register copy is a volatile asm block (see W2 NOTES) */
static inline void AddV4_0(u32 addr, const void* src)
{
    u32 a; u32 c = UNPACK(addr, 1); const void* q = src; u32* p = D_005381C8;
    asm volatile {
        .set noreorder
        lw a, 0(q)
        sw c, 0(p)
        lw c, 4(q)
        sw a, 4(p)
        sw c, 8(p)
        lw a, 8(q)
        lw c, 12(q)
        sw a, 12(p)
        sw c, 16(p)
        .set reorder }
    D_005381C8 += 5;
}
static inline void AddV4_8(u32 addr, const void* src)
{
    u32 a; const void* q = src; u32 c = UNPACK(addr, 1); u32* p = D_005381C8;
    asm volatile {
        .set noreorder
        lw a, 0(q)
        sw c, 0(p)
        lw c, 4(q)
        sw a, 4(p)
        sw c, 8(p)
        lw a, 8(q)
        lw c, 12(q)
        sw a, 12(p)
        sw c, 16(p)
        .set reorder }
    D_005381C8 += 5;
}
static inline void AddV4_9(u32 addr, const void* src)
{
    const void* q = src; u32 a; u32 c = UNPACK(addr, 1); u32* p = D_005381C8;
    asm volatile {
        .set noreorder
        lw a, 0(q)
        sw c, 0(p)
        lw c, 4(q)
        sw a, 4(p)
        sw c, 8(p)
        lw a, 8(q)
        lw c, 12(q)
        sw a, 12(p)
        sw c, 16(p)
        .set reorder }
    D_005381C8 += 5;
}
/* pointer advance through an inline temp: selects retail's colouring at the first AddUnpack site */
static inline void Inc5b() { u32* t = D_005381C8; D_005381C8 = t + 5; }
static inline void AddV4_I(u32 addr, const void* src)
{
    const void* q = src; u32 a; u32 c = UNPACK(addr, 1); u32* p = D_005381C8;
    asm volatile {
        .set noreorder
        lw a, 0(q)
        sw c, 0(p)
        lw c, 4(q)
        sw a, 4(p)
        sw c, 8(p)
        lw a, 8(q)
        lw c, 12(q)
        sw a, 12(p)
        sw c, 16(p)
        .set reorder }
    Inc5b();
}
/* one inline level deeper: selects retail's colouring at this site */
static inline void AddV4_W(u32 addr, const void* src) { AddV4_I(addr, src); }
static inline void AddV4_10(u32 addr, const void* src)
{
    const void* q = src; u32 c = UNPACK(addr, 1); u32 a; u32* p = D_005381C8;
    asm volatile {
        .set noreorder
        lw a, 0(q)
        sw c, 0(p)
        lw c, 4(q)
        sw a, 4(p)
        sw c, 8(p)
        lw a, 8(q)
        lw c, 12(q)
        sw a, 12(p)
        sw c, 16(p)
        .set reorder }
    D_005381C8 += 5;
}
/* packet data copy: quadword lq/sq loop when everything is 16-byte aligned, word loop otherwise (inline asm, no C equivalent for lq/sq) */
static inline void VifCopy(int n, u32* d, const void* s)
{
    u32 u, t;
    asm {
        .set noreorder
        blez n, done
        andi t, s, 0xF
        andi u, d, 0xF
        or t, t, u
        andi u, n, 3
        or t, t, u
        nop
        bgtz t, wl
    ql:
        lq u, 0(s)
        addiu d, d, 0x10
        addi n, n, -4
        addiu s, s, 0x10
        bgtz n, ql
        sq u, -0x10(d)
        b done
        nop
    wl:
        lw u, 0(s)
        lw t, 4(s)
        addi n, n, -4
        sw u, 0(d)
        addiu s, s, 0x10
        sw t, 4(d)
        lw u, -8(s)
        addiu d, d, 0x10
        lw t, -4(s)
        sw u, -8(d)
        bgtz n, wl
        sw t, -4(d)
    done:
        .set reorder
    }
}
static inline void AddUnpack(u32 addr, const void* src, int qwc)
{
    const void* s = src;
    Add32V2(UNPACK(addr, qwc));
    qwc *= 4;
    VifCopy(qwc, D_005381C8, s);
    D_005381C8 += qwc;
}

#undef GS_FRAME /* merge_units */
#define GS_FRAME(fbp, fbw, psm, fbmsk) ((U64)(fbp) | ((U64)(fbw) << 16) | ((U64)(psm) << 24) | ((U64)(fbmsk) << 32))

#undef GS_ZBUF /* merge_units */
#define GS_ZBUF(zbp, psm, zmsk) ((U64)(zbp) | ((U64)(psm) << 24) | ((U64)(zmsk) << 32))

#undef GS_XYOFFSET /* merge_units */
#define GS_XYOFFSET(ofx, ofy) ((U64)(ofx) | ((U64)(ofy) << 32))
static inline void SetFrameEnv(XLib_0037C870* c, unsigned int w, unsigned int h, unsigned int psm, unsigned int fbp, unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned char field)
{
    unsigned int ofx;
    unsigned int ofy;
    ofx = (0x800 - (w >> 1)) << 4;
    ofy = (0x800 - (h >> 1)) << 4;
    if (field) {
        ofy += (unsigned char)!(int)((*(volatile U64*)0x12001000 >> 13) & 1) << 3;
    }
    c->frame1 = GS_FRAME(fbp, w >> 6, psm, fbmsk);
    c->frame2 = GS_FRAME(fbp, w >> 6, psm, 0xFFFFFF);
    c->zbuf = GS_ZBUF(zbp, zpsm, zmsk);
    c->xyoffset = GS_XYOFFSET(ofx, ofy);
    c->frameEnvChanged = 1;
}
static inline void RestoreFrameEnv(XLib_0037C870* c)
{
    SetFrameEnv(c, c->buffWidth, c->buffHeight, c->psm, c->frameBuffAddr[c->currFrameBuf], c->fbmsk, c->zpsm, c->zBuffAddr, c->zmsk, c->ishalf);
    ((unsigned char*)c)[c->viewportNum * 0x110 + 0x2F6] = 1;
}
static inline void SendGSRegs(tGSReg* regs, int n)
{
    U64* p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 4, 0, 1);
    *p++ = 0x11000000 | ((U64)0x50000003 << 32);
    *p++ = 0x8002 | ((U64)0x10000000 << 32);
    *p++ = 0xE;
    for (unsigned int i = 0; i < 2; i++) {
        *p++ = regs[i].val;
        *p++ = regs[i].reg;
    }
    *p++ = 0x11000000;
    *p++ = 0;
}
static inline U64 Dup2(U64 v) { return v | (v << 2); }
static inline void FlushContext(XLib_0037C870* self)
{
    int n;
    U64* p;
    if (self->frameEnvChanged) {
        XLib_UpdateRenderFrameEnv(self);
        self->frameEnvChanged = 0;
    }
    n = 9;
    if (self->activeTID != -1) n += 2;
    p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, n + 2, 0, 1);
    *p++ = 0x11000000;
    *p++ = 0x300002E | ((U64)0x20001E9 << 32);
    *p++ = 0x1000404 | ((U64)(u32)((n + 1) | 0x50000000) << 32);
    *p++ = (long long)n | (0x8000 | ((U64)0x10000000 << 32));
    *p++ = 0xE;
    *p++ = self->prmodecont;
    *p++ = 0x1A;
    *p++ = XLib_GetPrimEnv(self);
    *p++ = 0x1B;
    *p++ = XLib_GetPixelEnv(self);
    *p++ = 0x47;
    *p++ = self->colClamp;
    *p++ = 0x46;
    if (self->alphaReg == XLib_alphaBlendModes) {
        *p++ = (long long)self->fogR | ((long long)self->fogG << 8) | ((long long)self->fogB << 16);
    } else {
        *p++ = 0;
    }
    *p++ = 0x3D;
    *p++ = Dup2(self->texClamp);
    *p++ = 8;
    *p++ = Dup2(self->texClamp);
    *p++ = 9;
    *p++ = 0;
    *p++ = 0x3F;
    *p++ = self->alphaReg;
    *p++ = 0x42;
    if (self->activeTID != -1) {
        *p++ = *cTexMan_GetTEX0_1(XLib_GetTexMan(self), self->activeTID);
        *p++ = 6;
        *p++ = *cTexMan_GetTEX1_1(XLib_GetTexMan(self), self->activeTID);
        *p++ = 0x14;
        self->activeTID = -1;
    }
    cDmaMan_EndChain_int(gDmaMan, 1);
}

namespace mu_func_0037C870 { extern "C" /* merge_units */
void XLib_ApplyContext(XLib_0037C870* self, u32 flags)
{
    u32 drawParms;
    int lqwc;
    u32 vu1Addr;
    M_0037C870 xFormMat;
    M_0037C870* matUsed;
    cXform* xForm;
    tShadow* shadow;
    int count;
    int s;
    V_0037C870 camPos;
    V_0037C870 bumpLightNorm;
    float uScl;
    float vScl;
    V_0037C870 uvScale;
    V_0037C870 uvOffset;
    u_long128 clipPrimTag;
    IV drawParmsVec;
    tGSReg regs[2];

    drawParms = 0;
    matUsed = 0;
    lqwc = 0;
    D_005381C8 = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 0);
    Add32V(0x11000000);
    Add32(0);
    if (flags & 0x40000) {
        drawParms |= 1;
        flags &= 0xFF5FFFDF;
        flags |= 0x400000;
    } else {
        flags &= ~0x200;
    }
    if (flags & 0x4000) {
        AddV4_9(0x1E, &self->colOff);
        drawParms |= 4;
    }
    if (flags & 0x10) {
        if (D_00537E50) {
            lqwc = D_00537E50 * 2;
            AddV4_W(0xF, &D_00537F30);
            AddUnpack(0x10, D_00537E70, lqwc);
            drawParms |= 0x10;
        }
    }
    if (D_00554F04) {
        vu1Addr = 0xF;
        AddV4_9(vu1Addr, &gShadowMan.lightDir);
        vu1Addr++;
        xForm = ((XFHolder*)D_00554EFC[0])->xf;
        count = D_00554F04;
        for (s = 0; s < count; s++) {
            shadow = &gShadowMan.shadows[D_00554EFC[D_00554F00 + s + 1]];
            if (xForm) {
                Mul44(&xFormMat, &shadow->smat, xForm->GetMatrix());
                matUsed = &xFormMat;
            } else {
                matUsed = &shadow->smat;
            }
            AddUnpack(vu1Addr, matUsed, 4);
            AddV4_8(vu1Addr + 4, &shadow->sscl);
            AddV4_8(vu1Addr + 5, &shadow->soff);
            AddV4_0(vu1Addr + 6, &shadow->sdir);
            vu1Addr += 7;
        }
        drawParms |= 0x20;
    }
    if (flags & 0x21C00) {
        if (flags & 0xC00) {
            camPos = cMatrix_Copy_InvertRotTrans(&self->viewStack[self->viewNum]).R(3);
            AddV4_9(0x1C, &camPos);
        } else if (flags & 0x1000) {
            bumpLightNorm = D_00537D90;
            bumpLightNorm.w = 0.0f;
            AddV4_9(0x1C, &bumpLightNorm);
        } else {
            AddV4_9(0x1C, &self->lookatVec);
            drawParms |= 0x80;
        }
    }
    if (flags & 0x80) {
        AddV4_9(0x2C, &self->fogCoeff);
        drawParms |= 2;
        if (flags & 0x20) flags &= ~0x80;
    } else if (flags & 0x100) {
        AddV4_9(0x2C, &self->fogCoeff);
        AddV4_9(0x2D, &self->fogColorf);
        drawParms |= 0x40;
    }
    if (flags & 0x2000) {
        uScl = 1.0f / (float)(self->buffWidth << 4);
        vScl = 1.0f / (float)(self->buffHeight << 4);
        uvScale.x = 0.5f * self->GetGuardBandScaleX();
        uvScale.y = -0.5f * self->GetGuardBandScaleY();
        uvScale.z = 1.0f;
        uvScale.w = 1.0f;
        uvOffset.x = 0.5f;
        uvOffset.y = 0.5f;
        uvOffset.z = uScl;
        uvOffset.w = vScl;
        AddV4_8(0x2C, &uvScale);
        AddV4_9(0x2D, &uvOffset);
    }
    if (flags & 0x40000000) {
        /* 128-bit copy: lq/sq have no C equivalent here (C-level 128-bit copies fold the addresses) */
        { __int128 t; void* d = &clipPrimTag; const void* s = &D_00493330; asm { lq t, 0(s)
 sq t, 0(d) } }
        AddV4_10(0x1F, &clipPrimTag);
    }
    if (flags & 0x10000000) {
        drawParms |= 1;
    }
    if (flags & 0x20000000) {
        drawParms |= 8;
    }
    drawParmsVec.y = 329;
    drawParmsVec.x = drawParms;
    drawParmsVec.z = 0;
    drawParmsVec.w = 0;
    AddV4_9(0, &drawParmsVec);
    while ((u32)D_005381C8 & 0xF) Add32(0);
    cDmaMan_EndChain_int_ulongP(gDmaMan, 1, D_005381C8);
    self->tme = (flags & 1) != 0;
    self->fge = (flags & 0x80) != 0;
    self->aa1 = (flags & 0x200) != 0;
    self->fst = (flags & 0x1000000) != 0;
    self->prmodecont = 0;
    if (flags & 0x40000) {
        D_005381D0 = IV(0, 0, 0, 0);
    }
    if (flags & 0xD22000) {
        if (flags & 0x400000) {
            self->ate = 1; self->atst = 6; self->aref = 64; self->afail = 1;
        } else if (flags & 0x800000) {
            self->ate = 1; self->atst = 6; self->aref = 0; self->afail = 0;
        } else if (flags & 0x2000) {
            RestoreFrameEnv(self);
            regs[0].val = 0x51001;
            regs[0].reg = 0x48;
            regs[1].val = 0x88;
            regs[1].reg = 0x43;
            SendGSRegs(regs, 2);
            self->prmodecont = 1;
            self->ate = 1; self->atst = 0; self->aref = 0; self->afail = 3;
            self->alphaReg = 0x54;
            self->activeTID = self->userFbuffTID5;
        } else {
            self->ate = 1; self->atst = 0; self->aref = 0; self->afail = 1;
        }
    } else {
        self->ate = 1; self->atst = 6; self->aref = 0; self->afail = 0;
    }
    if (self->activeTID >= 0) {
        cTexMan* tm = self->texMan;
        cTexture* t = tm->textures[self->activeTID];
        if (!(t->txtrIsVram & t->clutIsVram)) {
            tm->numBatchTIDs = 0;
            tm->batchTerm = 0;
            self->texMan->AddTID(self->activeTID);
            cTexMan_EndBatch(self->texMan);
        }
    }
    FlushContext(self);
    cVU1Man_SetView(gVU1Man);
    self->lastContext = flags;
}
} /* merge_units */
#define XLib_ApplyContext mu_func_0037C870::XLib_ApplyContext /* merge_units */
#undef XLib_alphaBlendModes /* merge_units */
#undef cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc /* merge_units */
#undef XLib_UpdateRenderFrameEnv /* merge_units */
#undef XLib_GetPrimEnv /* merge_units */
#undef XLib_GetPixelEnv /* merge_units */
#undef XLib_GetTexMan /* merge_units */
#undef cTexMan_GetTEX0_1 /* merge_units */
#undef cTexMan_GetTEX1_1 /* merge_units */
#undef XLib_ApplyContext /* merge_units */
static inline void merge_flush_func_0037C870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037C870 */

/* merge_units: begin func_0037D9A0 */
#pragma push /* merge_units */
/* 0037D9A0 XLib_UpdateCompMat - xlib.cc */
#pragma cplusplus on

struct V4_0037D9A0 {
    float x, y, z, w;
    V4_0037D9A0() {}
    V4_0037D9A0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V4_0037D9A0(const V4_0037D9A0& s, int) { void* xx = this; V4_0037D9A0& refThis = *this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&s) : "memory"); }
    V4_0037D9A0(const V4_0037D9A0& s) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(q) : "r"(&s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(this) : "memory"); }
    V4_0037D9A0& operator=(const V4_0037D9A0& s) { void* xx = this; __int128 reg; V4_0037D9A0& refThis = *this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&s) : "memory"); return refThis; }
} __attribute__((aligned(16)));

static inline void GQR(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void MulM4c(void* out0, const void* c0, const void* a0)
{ void* out = out0; const void* c = c0; const void* a = a0;
        asm {
            lqc2 vf4, 0x0(a)
            lqc2 vf5, 0x10(a)
            lqc2 vf6, 0x20(a)
            lqc2 vf7, 0x30(a)
            lqc2 vf8, 0x0(c)
            lqc2 vf9, 0x10(c)
            lqc2 vf10, 0x20(c)
            lqc2 vf11, 0x30(c)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            vmulax.xyzw ACC, vf4, vf9x
            vmadday.xyzw ACC, vf5, vf9y
            vmaddaz.xyzw ACC, vf6, vf9z
            vmaddw.xyzw vf13, vf7, vf9w
            vmulax.xyzw ACC, vf4, vf10x
            vmadday.xyzw ACC, vf5, vf10y
            vmaddaz.xyzw ACC, vf6, vf10z
            vmaddw.xyzw vf14, vf7, vf10w
            vmulax.xyzw ACC, vf4, vf11x
            vmadday.xyzw ACC, vf5, vf11y
            vmaddaz.xyzw ACC, vf6, vf11z
            vmaddw.xyzw vf15, vf7, vf11w
            sqc2 vf12, 0x0(out)
            sqc2 vf13, 0x10(out)
            sqc2 vf14, 0x20(out)
            sqc2 vf15, 0x30(out)
        }
}
struct M4 {
    float m[4][4];
    M4() {}
    M4(const M4& s) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&s) : "memory"); }
    M4& operator=(const M4& s) { void* xx = this; M4& refThis = *this; GQR(&refThis, &s); return refThis; }
    M4 operator*(const M4& b) const {
        M4 o; MulM4c(&o, &b, this); return o;
    }
    V4_0037D9A0 operator*(const V4_0037D9A0& v) const;
};

static inline V4_0037D9A0* MVa(void* p0, const void* m0) { void* p = p0; const void* m = m0;
        asm {
            lqc2 vf8, 0x0(p)
            lqc2 vf4, 0x0(m)
            lqc2 vf5, 0x10(m)
            lqc2 vf6, 0x20(m)
            lqc2 vf7, 0x30(m)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(p)
        }
    return (V4_0037D9A0*)p;
}
static inline V4_0037D9A0 MulMV(const M4& mm, const V4_0037D9A0& v) {
        V4_0037D9A0 r(v, 0); V4_0037D9A0* pr = &r;
        return *MVa(pr, &mm);
}
static inline V4_0037D9A0 MulMV1(const M4& mm, const V4_0037D9A0& v) { return MulMV(mm, v); }
static inline V4_0037D9A0 MulA(const M4& mm, const V4_0037D9A0& v) { return MulMV1(mm, v); }
static inline V4_0037D9A0 MulB(const M4& mm, const V4_0037D9A0& v) { return MulMV(mm, v); }
inline V4_0037D9A0 M4::operator*(const V4_0037D9A0& v) const { return MulMV1(*this, v); }
static inline float Recip(float x) { return 1.0f / x; }
struct Viewport {
    char pad0[0x10];
    M4 ortho;
    M4 persp;
    char pad90[0x104 - 0x90];
    unsigned char isOrtho;
    unsigned char pad105;
    unsigned char dirty;
    char pad107[0x110 - 0x107];
    bool IsDirty() const { return dirty; }
};

struct Renderer {
    char pad0[0x68];
    float sx[4];
    float sy[4];
    int scaleIdx;
    char pad8C[0x158 - 0x8C];
    float nearZ;
    float farZ;
    char pad160[0x1B0 - 0x160];
    V4_0037D9A0 nearPt;
    V4_0037D9A0 farPt;
    char pad1D0[0x1F0 - 0x1D0];
    Viewport vp[(0xA70 - 0x1F0) / 0x110];
    int curVp;
    int projIdx;
    unsigned char dirty;
    char padA79[0xA80 - 0xA79];
    M4 proj[16];
    M4 view;
    M4 viewProj2;
    M4 viewProj;
};

extern "C" void cXViewport_Validate(Viewport* vp);

#pragma inline_depth(10)
#pragma opt_common_subs off
#pragma opt_propagation off

extern "C" void XLib_UpdateCompMat(Renderer* r)
{
    Viewport* vp = &r->vp[r->curVp];
    if ((vp->IsDirty() ^ 1) == 0) {
        r->dirty = 1;
    }
    if (r->dirty) {
        cXViewport_Validate(vp);
        const M4& src = vp->isOrtho ? vp->ortho : vp->persp; M4 cam; cam = src;
        float fx = Recip(r->sx[r->scaleIdx]);
        float fy = Recip(r->sy[r->scaleIdx]);
        Viewport* vp2 = &r->vp[r->curVp]; if (!vp2->isOrtho) {
            r->viewProj = cam * r->view * r->proj[r->projIdx];
            cam.m[0][0] *= fx;
            cam.m[1][1] *= fy;
            r->viewProj2 = cam * r->view * r->proj[r->projIdx];
            r->nearPt = MulB(cam, V4_0037D9A0(0.0f, 0.0f, r->nearZ, 1.0f));
            r->farPt = MulA(cam, V4_0037D9A0(0.0f, 0.0f, r->farZ, 1.0f));
        } else {
            r->viewProj = cam * r->proj[r->projIdx];
            cam.m[0][0] *= fx;
            cam.m[1][1] *= fy;
            r->viewProj2 = cam * r->proj[r->projIdx];
        }
        r->dirty = 0;
    }
}
static inline void merge_flush_func_0037D9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037D9A0 */

/* merge_units: begin func_0037E0D0 */
#pragma push /* merge_units */
typedef struct GsCtx37E0D0 {
    char p0[0x1C];
    unsigned int w;       /* 0x1C */
    unsigned int h;       /* 0x20 */
    char p24[0x8];
    unsigned int psm;     /* 0x2C */
    unsigned int zpsm;    /* 0x30 */
    char p34[0x30];
    unsigned char field;  /* 0x64 */
    char p65[0x2B];
    u64 frame;            /* 0x90 */
    u64 frame2;           /* 0x98 */
    u64 zbuf;             /* 0xA0 */
    u64 xyoffset;         /* 0xA8 */
    char pB0[0x20];
    unsigned char dirty;  /* 0xD0 */
    char pD1[0x27];
    unsigned int fbmsk;   /* 0xF8 */
    unsigned int zmsk;    /* 0xFC */
    char p100[0x2C];
    unsigned int fbp[2];  /* 0x12C */
    unsigned int zbp;     /* 0x134 */
    char p138[0x8];
    int buf;              /* 0x140 */
    char p144[0x94];
    int frames;           /* 0x1D8 */
    char p1DC[0xA70 - 0x1DC];
    int slot;             /* 0xA70 */
    char pA74[0x1058 - 0xA74];
    int dev;              /* 0x1058 */
} GsCtx37E0D0;

typedef struct Slot37E0D0 { char p0[0x110]; } Slot37E0D0;


#undef GS_FRAME /* merge_units */
#define GS_FRAME(fbp, fbw, psm, fbmsk) ((u64)(fbp) | ((u64)(fbw) << 16) | ((u64)(psm) << 24) | ((u64)(fbmsk) << 32))

#undef GS_ZBUF /* merge_units */
#define GS_ZBUF(zbp, psm, zmsk) ((u64)(zbp) | ((u64)(psm) << 24) | ((u64)(zmsk) << 32))

#undef GS_XYOFFSET /* merge_units */
#define GS_XYOFFSET(ofx, ofy) ((u64)(ofx) | ((u64)(ofy) << 32))

static inline void GsCtx_SetBufferRegs_0037E0D0(GsCtx37E0D0* c, unsigned int w, unsigned int h, unsigned int psm, unsigned int fbp, unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned char field)
{
    unsigned int ofx;
    unsigned int ofy;
    ofx = (0x800 - (w >> 1)) << 4;
    ofy = (0x800 - (h >> 1)) << 4;
    if (field) {
        ofy += (unsigned char)!(int)((*(volatile u64*)0x12001000 >> 13) & 1) << 3;
    }
    c->frame = GS_FRAME(fbp, w >> 6, psm, fbmsk);
    c->frame2 = GS_FRAME(fbp, w >> 6, psm, 0xFFFFFF);
    c->zbuf = GS_ZBUF(zbp, zpsm, zmsk);
    c->xyoffset = GS_XYOFFSET(ofx, ofy);
    c->dirty = 1;
}
void XLib_RestoreFrameEnv(GsCtx37E0D0* c)
{
    GsCtx_SetBufferRegs_0037E0D0(c, c->w, c->h, c->psm, c->fbp[c->buf], c->fbmsk, c->zpsm, c->zbp, c->zmsk, c->field);
    ((unsigned char*)c)[c->slot * 0x110 + 0x2F6] = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037E0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037E0D0 */

/* merge_units: begin func_0037E210 */
#pragma push /* merge_units */
typedef unsigned long long u64_f4;
typedef struct GsTarget_f4 { char pad[0x90]; u64_f4 frame; u64_f4 frameNoMask; u64_f4 zbuf; u64_f4 xyoffset; char padB0[0x20]; unsigned char dirty; } GsTarget_f4;
void XLib_SetFrameEnv(GsTarget_f4* t, unsigned int w, unsigned int h, unsigned int psm, unsigned int fbp,
                   unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned char field)
{
    unsigned int ofx = (2048 - (w >> 1)) << 4;
    unsigned int ofy = (2048 - (h >> 1)) << 4;
    u64_f4 lo;
    if (field) {
        ofy += (unsigned char)!(int)((*(volatile u64_f4*)0x12001000 >> 13) & 1) << 3;
    }
    lo = (u64_f4)fbp | ((u64_f4)(w >> 6) << 16) | ((u64_f4)psm << 24);
    t->frame = ((u64_f4)fbmsk << 32) | lo;
    t->frameNoMask = lo | ((u64_f4)0xFFFFFF << 32);
    t->zbuf = (u64_f4)zbp | ((u64_f4)zpsm << 24) | ((u64_f4)zmsk << 32);
    t->xyoffset = (u64_f4)ofx | ((u64_f4)ofy << 32);
    t->dirty = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037E210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037E210 */

/* merge_units: begin func_0037E310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * xlib.cc
 */


/* Set flag unkA78. */
void XLib_Restore(XlibObj* self) {
    self->unkA78 = 1;
}
static inline void merge_flush_func_0037E310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037E310 */

/* merge_units: begin func_0037E320 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004BC200[];
#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_0037E320 { extern "C" void cMemMan_Deallocate(int heap, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_0037E320::cMemMan_Deallocate /* merge_units */

void cDmaMan_Reset(void* p);
#if 0 /* merge_units */
void XLib_DeferDeleteDmaData(void* p, int a);
#endif /* merge_units */
namespace mu_func_0037E320 { extern "C" void XLib_DeferDeleteDmaData(void* p, int a); } /* merge_units */
#define XLib_DeferDeleteDmaData mu_func_0037E320::XLib_DeferDeleteDmaData /* merge_units */

void cTexMan_RemoveTexture(void* p, int id, int a);
void cTexMan_dtor(void* p, int flag);
}
struct VO_0037E320 { int pad[4]; virtual void Destroy(int flag); };
struct E1_0037E320 { int id; int pad[3]; unsigned char flag; char pad11[3]; };
struct E2_0037E320 { void* a; int b; void* c; void* d; void* e; char pad[0x24]; };
struct S_0037E320 {
    int flags; char pad4[0xFB0 - 4]; E2_0037E320 e2[2]; char pad1020[0x103C - 0x1020];
    void* p103C; char pad1040[0x1058 - 0x1040]; void* p1058; VO_0037E320* p105C; char pad1060[8];
    E1_0037E320 e1[6];
};
static inline void Free_0037E320(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BC200, line); }
static inline void DelA_0037E320(void* p, int line) { AllocGuard g; cTexMan_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BC200, line); }
static inline void DelV_0037E320(VO_0037E320* p, int line) { AllocGuard g; p->Destroy(-1); cMemMan_Deallocate(0, p, D_004BC200, line); }
extern "C" void Renderer_Teardown(S_0037E320* self)
{
    int i;
    if (self->flags == -1) return;
    cDmaMan_Reset(gDmaMan);
    if (!(self->flags & 8)) {
        for (i = 0; i < 6; i++) {
            E1_0037E320* e = &self->e1[i];
            cTexMan_RemoveTexture(self->p1058, e->id, 0);
            if (e->flag) cTexMan_RemoveTexture(self->p1058, e->id + 1, 0);
        }
    }
    { int j; for (j = 0; j < 2; j++) {
        E2_0037E320* e = &self->e2[j];
        Free_0037E320(e->a, REGION_KSEL(REGION_SEL(0x23E, 0x247), 0x24b));
        Free_0037E320(e->c, REGION_KSEL(REGION_SEL(0x242, 0x24b), 0x24f));
        Free_0037E320(e->d, REGION_KSEL(REGION_SEL(0x243, 0x24c), 0x250));
        Free_0037E320(e->e, REGION_KSEL(REGION_SEL(0x244, 0x24d), 0x251));
        e->a = 0;
        e->b = 0;
        e->c = 0;
        e->d = 0;
        e->e = 0;
    }}
    Free_0037E320(self->p103C, REGION_KSEL(REGION_SEL(0x24C, 0x255), 0x259));
    self->p103C = 0;
    DelA_0037E320(self->p1058, REGION_KSEL(REGION_SEL(0x24F, 0x258), 0x25c));
    self->p1058 = 0;
    DelV_0037E320(self->p105C, REGION_KSEL(REGION_SEL(0x251, 0x25a), 0x25e));
    self->p105C = 0;
    XLib_DeferDeleteDmaData(self, 1);
    self->flags = -1;
}
#undef cMemMan_Deallocate /* merge_units */
#undef XLib_DeferDeleteDmaData /* merge_units */
static inline void merge_flush_func_0037E320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037E320 */

/* merge_units: begin func_0037E780 */
#pragma push /* merge_units */
/* XLib::Init (retail 0x37E780, 3816 bytes), Libs/SFOLib xlib.cc.
 * Metrowerks CodeWarrior PS2 3.0b38, default flags (-O4,p). No unit pragmas.
 * Sets the screen/pixel/fog environment, resets the GS, creates the texture managers and the two primitive frames.
 *
 * No fixed registers, ordering barriers, optimisation pragmas or per-file flags. The only `volatile` accesses are the
 * memory-mapped hardware registers (GS CSR read, VIF0/VIF1 ERR writes), which are volatile by nature.
 * Locals follow the prototype debug info (dimx, kVertBuffByteSize, kStripBuffByteSize, b, buf, s, i).
 *  - `int dimx[16] = {0};` declared at its point of use: the null-checked byte loop at 0x800-0x820 is the compiler's own
 *    aggregate-initialiser loop (its exit label is not alignment-padded and its counters are coloured first; a
 *    hand-written loop is padded and coloured last). The prototype lists dimx as the function's only stack local.
 *  - The allocator lock around cMemMan_Allocate is the AllocGuard scoped object (include/alloc_guard.h) inside the
 *    XNew inline; the guard objects are what reserve retail's 32 bytes at the top of the frame (frame 336).
 * Hardware helpers, each the statement an accepted unit already uses: F2I (cvt.w.s/mfc1 MW asm with `int r = 0`, as
 * scene_4.c / XLib_DrawLensFlares.c), F2IC (same statement on a local copy of the argument, as FloatToFixed in
 * func_003E57B0.c), the VU0 unit-matrix store and the lq/sq vector copy (as shadows.c, bone.c).
 * Code-shape devices (search DEVICE):
 *  - SetFogColor: locals assigned in the order fr, fb, fg (retail's FP zero order r, b, g);
 *  - SetBGColor: converts through F2IC (local copy), int locals declared ib, ig, ir;
 *  - SetBuffers: parameter order of the forwarding inline, frame-buffer address passed as an expression.
 * Called by its symbol_addrs.txt name XLib_Init (extern "C", explicit self).
 */
#pragma cplusplus on
typedef unsigned long u_long;

class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

class cMatrix {
public:
    float m[4][4];
    cMatrix& SetUnit() { cMatrix& refThis=*this; unsigned __int128 reg; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this) : "memory"); return refThis; }
} __attribute__((aligned(16)));

struct tIRGBA { int r, g, b, a; };
struct tRGBA { float r, g, b, a; };
struct tRECT { float x, y, w, h; };

struct tScrEnv {
    int width, height, depth, buffWidth, buffHeight, buffDepth, buffZDepth, psm, zpsm;
    float zmin, zmax, xoff, yoff, xscl, yscl, buffScaleX, buffScaleY, buffOffsetX, buffOffsetY, orthoScaleX, orthoScaleY;
    unsigned char ishalf;
    float gbScaleX[4];
    float gbScaleY[4];
    int gbScaleNum;
    u_long frame1, frame2, zbuf, xyoffset, scissor, dthe, dimx, bgColor;
    unsigned char frameEnvChanged;
};

struct tPixelEnv {
    unsigned int ate, atst, aref, afail, date, datm, zte, ztst, fbmsk, zmsk, iip, tme, fge, abe, aa1, fst, ctxt, fix, prmodecont, colClamp, texClamp;
};

struct tVramMap { int frameBuffAddr[2]; int zBuffAddr; int frameFxBuffAddr; int txtrBuffAddr; int currFrameBuf; };

struct tFogEnv {
    float min, max, near, far;
    tIRGBA color;
    tRGBA colorf;
    float aval;
    float bval __attribute__((aligned(16)));
    cVector coeff, tnear, tfar;
};

struct cXViewport {
    tRECT win;
    cMatrix orthoMat, perspMat;
    cVector scale, offset, orthoClipMin, orthoClipMax, perspClipMin, perspClipMax;
    float ominz, pminz, omaxz, pmaxz, fov;
    unsigned char isOrtho, isOnScreen, isDirty;
    void SetDirty() { isDirty = 1; }
    u_long scissorReg;
};

struct tVU1InputBuffHeader {
    cVector drawParms[2];
    u_long ctxtGifTag[2];
    u_long ctxt[6];
    cVector minPt, maxPt;
    int adcInds[12];
    u_long inputGifTag[2];
};

struct tXPrimBuf {
    char* vertsMem; char* normsMem; char* colsMem; char* stqsMem; char* stripsMem;
    cVector* frameVerts; cVector* frameNorms; tIRGBA* frameCols; cVector* frameSTQs; tVU1InputBuffHeader* frameStrips;
    cVector* batchVerts; cVector* batchNorms; tIRGBA* batchCols; cVector* batchSTQs;
};

struct cUserFrameEnv { int fbuffTID, zbuffTID; unsigned int fpsm, zpsm; unsigned char isZBuff; };
struct cTexMan;
struct cAnimTexMan;
struct cLList { int a, b, c; };

struct XLib_0037E780 {
    unsigned int displayFlags;
    u_long gifTagFlags;
    tScrEnv screen;
    tPixelEnv pixenv;
    tVramMap vram;
    tFogEnv fog;
    unsigned int gammaVal, blackVal;
    int frame, timerHID;
    float frameTime;
    unsigned int frameRateCap;
    float fps;
    cXViewport viewportStack[8];
    int viewportNum, viewNum;
    unsigned char compMatDirty;
    cMatrix viewStack[16];
    cMatrix flipMat, compMat, compMatNoGB, unitMat;
    tRECT fullscreenViewport;
    float defaultAspectRatio, aspectRatio;
    cVector lookatVec;
    tXPrimBuf primBuf[2];
    unsigned int currPrimBuf;
    int maxFrameVerts, maxFrameStrips, numFrameVerts, numFrameStrips, numBatchVerts, numBatchStrips;
    int* numStripVerts;
    int currStripVerts, currStripBreaks, batchElemSize, maxStripVerts, maxUsedFrameVerts, maxUsedFrameStrips;
    cTexMan* texMan;
    cAnimTexMan* animTexMan;
    int activeTID, userEnv;
    cUserFrameEnv userFrameEnvs[6];
    unsigned int context, lastContext;
    u_long alphaReg;
    cVector colOff;
    int scrBlendTID, scrBlendAlpha;
    cLList dmaDelDataList;
};

extern "C" {
void XLib_Init(XLib_0037E780* self, int scrWidth, int scrHeight, int scrDepth, int zDepth, unsigned int modeFlags, int maxVerts, int maxStrips);
extern char D_004BC208[], D_004BC218[], D_004BC228[], D_004BC238[], D_004BC248[], D_004BC258[];
#if 0 /* merge_units */
extern u_long XLib_alphaBlendModes;
#endif /* merge_units */
#define XLib_alphaBlendModes (*(u_long*)&XLib_alphaBlendModes) /* merge_units */




#if 0 /* merge_units */
void Renderer_Teardown(XLib_0037E780* x);
#endif /* merge_units */
namespace mu_func_0037E780 { extern "C" void Renderer_Teardown(XLib_0037E780* x); } /* merge_units */
#define Renderer_Teardown mu_func_0037E780::Renderer_Teardown /* merge_units */




void sceGsResetPath(void);
void sceGsResetGraph(short mode, short inter, short omode, short ffmode);
void FlushCache(int);
int sceGsSyncV(int);
int sceGsSyncPath(int, int);
#if 0 /* merge_units */
void XLib_InitScreenSpace(XLib_0037E780* x);
#endif /* merge_units */
void XLib_InitScreenSpace(struct XLib_0037E780* renderer); /* merge_units */
namespace mu_func_0037E780 { extern "C" void XLib_InitScreenSpace(XLib_0037E780* x); } /* merge_units */
#define XLib_InitScreenSpace mu_func_0037E780::XLib_InitScreenSpace /* merge_units */



#if 0 /* merge_units */
void XLib_CalcVramAddrs(XLib_0037E780* x);
#endif /* merge_units */
void XLib_CalcVramAddrs(struct XLib_0037E780* texture); /* merge_units */
namespace mu_func_0037E780 { extern "C" void XLib_CalcVramAddrs(XLib_0037E780* x); } /* merge_units */
#define XLib_CalcVramAddrs mu_func_0037E780::XLib_CalcVramAddrs /* merge_units */



void* cMemMan_Allocate(int, unsigned int, char*, int);
cTexMan* cTexMan_ctor(void*, int, int);
cAnimTexMan* cAnimTexMan_ctor(void*);
void cUserFrameEnv_Init(cUserFrameEnv*, char*, int, int, int, int);
void* memset(void*, int, unsigned int);
#if 0 /* merge_units */
void XLib_NextPrimFrame(XLib_0037E780* x);
#endif /* merge_units */
namespace mu_func_0037E780 { extern "C" void XLib_NextPrimFrame(XLib_0037E780* x); } /* merge_units */
#define XLib_NextPrimFrame mu_func_0037E780::XLib_NextPrimFrame /* merge_units */

#if 0 /* merge_units */
void XLib_ClearVram(XLib_0037E780* x, int, int, int, int);
#endif /* merge_units */
namespace mu_func_0037E780 { extern "C" void XLib_ClearVram(XLib_0037E780* x, int, int, int, int); } /* merge_units */
#define XLib_ClearVram mu_func_0037E780::XLib_ClearVram /* merge_units */

}

static inline unsigned int Al16(void* p) { return ((unsigned int)p + 15) & ~15; }
static inline void* XNew(unsigned int sz, int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, sz, D_004BC200, line);
    }
    return p;
}

/* float->int as cvt.w.s + mfc1 (a C cast compiles to trunc.w.s); accepted helper form */
static inline int F2I(float f) { int r = 0; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }

/* DEVICE: the same conversion statement on a local copy of the argument (as FloatToFixed in func_003E57B0.c):
   each constant argument gets its own FP register, loaded ahead of the conversions as in retail */
static inline int F2IC(float f) { int r = 0; float s = f; float t; asm { cvt.w.s t, s; mfc1 r, t } return r; }

static inline void SetFogColor(XLib_0037E780* self, float r, float g, float b)
{
    float fr, fg, fb;
    fr = r; fb = b; fg = g; /* DEVICE: assignment order r, b, g */
    fr *= 256.0f; fg *= 256.0f; fb *= 256.0f;
    self->fog.colorf.r = fr;
    self->fog.colorf.g = fg;
    self->fog.colorf.b = fb;
    self->fog.colorf.a = 256.0f;
    self->fog.color.r = F2I(fr);
    self->fog.color.g = F2I(fg);
    self->fog.color.b = F2I(fb);
    self->fog.color.a = 0x80;
}

static inline void SetBGColor(XLib_0037E780* self, float r, float g, float b)
{
    /* DEVICE: declaration order ib, ig, ir (register colouring) */
    int ib, ig, ir; ir = F2IC(r); ig = F2IC(g); ib = F2IC(b); self->screen.bgColor = ((u_long)(long)ib << 16) | ((u_long)(long)ir | ((u_long)(long)ig << 8)) | ((u_long)0x3F800000 << 32);
}

/* DEVICE: parameter order of this inline (argument temporaries' numbering); fbp is passed as an expression */
static inline void SetBuffers(XLib_0037E780* self, unsigned int fbw, unsigned int psm, unsigned int fbmsk, unsigned int zpsm, unsigned int zbp, unsigned int zmsk, unsigned int fbh, unsigned int fbp, unsigned char half)
{
    unsigned int xoff = (2048 - (fbw >> 1)) << 4;
    unsigned int yoff = (2048 - (fbh >> 1)) << 4;
    if (half)
        yoff += (unsigned char)!(int)((*(volatile u_long*)0x12001000 >> 13) & 1) << 3;
    self->screen.frame1 = (u_long)fbp | ((u_long)(fbw >> 6) << 16) | ((u_long)psm << 24) | ((u_long)fbmsk << 32);
    self->screen.frame2 = (u_long)fbp | ((u_long)(fbw >> 6) << 16) | ((u_long)psm << 24) | ((u_long)0xFFFFFF << 32);
    self->screen.zbuf = (u_long)zbp | ((u_long)zpsm << 24) | ((u_long)zmsk << 32);
    self->screen.xyoffset = (u_long)xoff | ((u_long)yoff << 32);
}

#if REGION_PAL
extern "C" void (*D_pal_00544440)(void); /* the callback xlib_4 calls and clears; XLib_Init clears it first */
#elif REGION_KOR
extern "C" void (*KOR_00550F60)(void); /* Korean address of the callback XLib_Init clears first (PAL 0x544440) */
#endif
/* PAL's xlib.cpp has eight more lines above XLib_Init, the Korean one twelve */
#define LN_XI(x) ((x) + REGION_KSEL(REGION_SEL(0, 8), 0xC))
void XLib_Init(XLib_0037E780* self, int scrWidth, int scrHeight, int scrDepth, int zDepth, unsigned int modeFlags, int maxVerts, int maxStrips)
{
    unsigned int kVertBuffByteSize;
    unsigned int kStripBuffByteSize;
    int b;
    int s;
    int i;

#if REGION_PAL
    D_pal_00544440 = 0;
#elif REGION_KOR
    KOR_00550F60 = 0;
#endif
    if (self->displayFlags != -1)
        Renderer_Teardown(self);
    self->displayFlags = modeFlags;
    self->screen.width = scrWidth;
    self->screen.height = scrHeight;
    self->screen.depth = scrDepth;
    self->screen.buffWidth = scrWidth;
    self->screen.buffHeight = (self->displayFlags & 1) ? scrHeight / 2 : scrHeight;
    self->screen.buffDepth = scrDepth;
    self->screen.buffZDepth = zDepth;
    self->screen.ishalf = (self->displayFlags & 1) != 0;
    if (scrDepth == 16)
        self->screen.psm = (scrDepth == zDepth) ? 2 : 10;
    else if (scrDepth == 24)
        self->screen.psm = 1;
    else
        self->screen.psm = 0;
    if (zDepth == 16) {
        self->screen.zpsm = (zDepth == scrDepth) ? 50 : 58;
        self->screen.zmin = 0.0f;
        self->screen.zmax = 65535.0f;
    } else if (zDepth == 24) {
        self->screen.zpsm = 49;
        self->screen.zmin = 0.0f;
        self->screen.zmax = 16777215.0f;
    } else {
        self->screen.zpsm = 48;
        self->screen.zmin = 0.0f;
        self->screen.zmax = 4294967296.0f;
    }
    self->screen.gbScaleNum = 0;
    self->screen.gbScaleX[self->screen.gbScaleNum] = 4095.0f / (float)self->screen.buffWidth;
    self->screen.gbScaleY[self->screen.gbScaleNum] = 4095.0f / (float)self->screen.buffHeight;
    self->viewportStack[self->viewportNum].SetDirty();
    sceGsResetPath();
    if (self->displayFlags & 4)
        sceGsResetGraph(0, 0, 0x50, 1);
    else if (self->displayFlags & 2)
        sceGsResetGraph(0, 1, 3, 1);
    else
        sceGsResetGraph(0, 1, 2, 1);
    FlushCache(0);
    while (!sceGsSyncV(0)) ;
    sceGsSyncPath(0, 0);
    self->viewportNum = 0;
    self->viewStack[0].SetUnit();
    self->viewNum = 0;
    self->compMat.SetUnit();
    self->unitMat.SetUnit();
    self->compMatDirty = 1;
    self->lookatVec = cVector(0.0f, 0.0f, 0.0f, 0.0f);
    XLib_InitScreenSpace(self);
    {
    SetBuffers(self, self->screen.buffWidth, self->screen.psm, self->pixenv.fbmsk, self->screen.zpsm, self->vram.zBuffAddr, self->pixenv.zmsk, self->screen.buffHeight, self->vram.frameBuffAddr[self->vram.currFrameBuf], self->screen.ishalf);
    }
    self->screen.frameEnvChanged = 1;
    self->viewportStack[self->viewportNum].SetDirty();
    self->flipMat.m[0][0] = 1.0f; self->flipMat.m[1][0] = 0.0f; self->flipMat.m[2][0] = 0.0f; self->flipMat.m[3][0] = 0.0f;
    self->flipMat.m[0][1] = 0.0f; self->flipMat.m[1][1] = 0.0f; self->flipMat.m[2][1] = 1.0f; self->flipMat.m[3][1] = 0.0f;
    self->flipMat.m[0][2] = 0.0f; self->flipMat.m[1][2] = 1.0f; self->flipMat.m[2][2] = 0.0f; self->flipMat.m[3][2] = 0.0f;
    self->flipMat.m[0][3] = 0.0f; self->flipMat.m[1][3] = 0.0f; self->flipMat.m[2][3] = 0.0f; self->flipMat.m[3][3] = 1.0f;
    XLib_CalcVramAddrs(self);
    {
        void* p = XNew(0x494, LN_XI(0x14B));
        if (p) p = cTexMan_ctor(p, self->vram.txtrBuffAddr, 0x800);
        self->texMan = (cTexMan*)p;
    }
    {
        void* p = XNew(0x14, LN_XI(0x14D));
        if (p) p = cAnimTexMan_ctor(p);
        self->animTexMan = (cAnimTexMan*)p;
    }
    if (!(self->displayFlags & 8)) {
        cUserFrameEnv_Init(&self->userFrameEnvs[0], D_004BC208, 0x80, 0x80, 0x20, 0x10);
        cUserFrameEnv_Init(&self->userFrameEnvs[1], D_004BC218, 0x80, 0x80, 0x20, 0x10);
        cUserFrameEnv_Init(&self->userFrameEnvs[2], D_004BC228, 0x80, 0x80, 0x20, 0x10);
        cUserFrameEnv_Init(&self->userFrameEnvs[3], D_004BC238, 0x80, 0x80, 0x20, 0x10);
        cUserFrameEnv_Init(&self->userFrameEnvs[4], D_004BC248, 0x80, 0x80, 0x20, 0x10);
        cUserFrameEnv_Init(&self->userFrameEnvs[5], D_004BC258, 0x100, 0x100, self->screen.buffDepth, 0);
    }
    self->userEnv = -1;
    self->context = 0;
    self->lastContext = 0;
    self->pixenv.ate = 1;
    self->pixenv.atst = 6;
    self->pixenv.aref = 0;
    self->pixenv.afail = 0;
    self->pixenv.date = 0;
    self->pixenv.datm = 0;
    self->pixenv.zte = 1;
    self->pixenv.ztst = 2;
    self->pixenv.fbmsk = 0xFF000000;
    self->pixenv.zmsk = 0;
    self->pixenv.iip = 1;
    self->pixenv.tme = 1;
    self->pixenv.fge = 0;
    self->pixenv.abe = 1;
    self->pixenv.aa1 = 0;
    self->pixenv.fst = 0;
    self->pixenv.ctxt = 0;
    self->pixenv.fix = 0;
    self->pixenv.prmodecont = 0;
    self->pixenv.colClamp = 1;
    self->pixenv.texClamp = 0;
    self->alphaReg = XLib_alphaBlendModes;
    SetFogColor(self, 0.0f, 0.0f, 0.0f);
    int dimx[16] = {0};
    self->screen.dthe = 0;
    self->screen.frameEnvChanged = 1;
    self->frame = 0;
    self->activeTID = -1;
    self->scrBlendTID = -1;
    self->gammaVal = 0;
    self->blackVal = 0;
    self->frameRateCap = 60;
    self->fps = 0;
    if (maxVerts == -1) maxVerts = 3500;
    if (maxStrips == -1) maxStrips = 350;
    self->maxFrameVerts = maxVerts;
    self->maxFrameStrips = maxStrips;
    kVertBuffByteSize = self->maxFrameVerts * sizeof(cVector) + 16;
    kStripBuffByteSize = self->maxFrameStrips * sizeof(tVU1InputBuffHeader) + 16;
    for (b = 0; b < 2; b++) {
        tXPrimBuf& buf = self->primBuf[b];
        buf.vertsMem = (char*)XNew(kVertBuffByteSize, LN_XI(0x1A8));
        memset(buf.vertsMem, 0, kVertBuffByteSize);
        buf.normsMem = 0;
        buf.colsMem = (char*)XNew(kVertBuffByteSize, LN_XI(0x1AE));
        memset(buf.colsMem, 0, kVertBuffByteSize);
        buf.stqsMem = (char*)XNew(kVertBuffByteSize, LN_XI(0x1AF));
        memset(buf.stqsMem, 0, kVertBuffByteSize);
        buf.stripsMem = (char*)XNew(kStripBuffByteSize, LN_XI(0x1B0));
        memset(buf.stripsMem, 0, kStripBuffByteSize);
        buf.frameVerts = (cVector*)Al16(buf.vertsMem);
        buf.frameNorms = 0;
        buf.frameCols = (tIRGBA*)Al16(buf.colsMem);
        buf.frameSTQs = (cVector*)Al16(buf.stqsMem);
        buf.frameStrips = (tVU1InputBuffHeader*)Al16(buf.stripsMem);
        for (s = 0; s < self->maxFrameStrips; s++) {
            buf.frameStrips[s].drawParms[0] = cVector(0.0f, 0.0f, 0.0f, 0.0f);
            buf.frameStrips[s].drawParms[1] = cVector(0.0f, 0.0f, 0.0f, 0.0f);
            buf.frameStrips[s].ctxtGifTag[0] = 3 | ((u_long)1 << 60);
            buf.frameStrips[s].ctxtGifTag[1] = 0xE;
            buf.frameStrips[s].ctxt[0] = 0;
            buf.frameStrips[s].ctxt[1] = 0x7F;
            buf.frameStrips[s].ctxt[2] = 0;
            buf.frameStrips[s].ctxt[3] = 0x7F;
            buf.frameStrips[s].ctxt[4] = 0;
            buf.frameStrips[s].ctxt[5] = 0x7F;
            buf.frameStrips[s].minPt = cVector(0.0f, 0.0f, 0.0f, 0.0f);
            buf.frameStrips[s].maxPt = cVector(0.0f, 0.0f, 0.0f, 0.0f);
            for (i = 0; i < 12; i++)
                buf.frameStrips[s].adcInds[i] = 0;
            buf.frameStrips[s].inputGifTag[0] = (u_long)1 << 60;
            buf.frameStrips[s].inputGifTag[1] = 0xE;
        }
    }
    self->numStripVerts = (int*)XNew(self->maxFrameStrips * sizeof(int), LN_XI(0x1D0));
    self->currPrimBuf = 0;
    self->maxUsedFrameVerts = 0;
    self->maxUsedFrameStrips = 0;
    XLib_NextPrimFrame(self);
    XLib_NextPrimFrame(self);
    self->alphaReg = XLib_alphaBlendModes;
    SetBGColor(self, 0.0f, 0.0f, 0.0f);
    self->frameTime = 0.0f;
    if (!(self->displayFlags & 8)) {
        XLib_ClearVram(self, 0, 0, 0, 0x80);
        *(volatile unsigned int*)0x10003820 = 6;
        *(volatile unsigned int*)0x10003C20 = 6;
    }
}
#undef XLib_alphaBlendModes /* merge_units */
#undef Renderer_Teardown /* merge_units */
#undef XLib_InitScreenSpace /* merge_units */
#undef XLib_CalcVramAddrs /* merge_units */
#undef XLib_NextPrimFrame /* merge_units */
#undef XLib_ClearVram /* merge_units */
static inline void merge_flush_func_0037E780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037E780 */

/* merge_units: begin func_0037F670 */
#pragma push /* merge_units */
typedef struct T37F670 { char p0[0x1C]; int w; int h; int bpp; int clut; char p2C[0x100]; int f12C; int f130; int f134; int f138; int f13C; int f140; } T37F670;
/* Computes the texture's VRAM page layout (page counts for image and CLUT). */
struct XLib_0037E780;
void XLib_CalcVramAddrs(struct XLib_0037E780* texture)
{
    T37F670* t = (T37F670*)texture;
    int bw; unsigned char big; int bh; int pages; int cl; int ch;
    bw = (t->w + 63) >> 6;
    big = 1;
    if (t->bpp != 32 && t->bpp != 24) big = 0;
    if (big) bh = (t->h + 31) >> 5;
    else bh = (t->h + 63) >> 6;
    pages = bw * bh;
    if (t->clut == 16) ch = (t->h + 63) >> 6;
    else ch = (t->h + 31) >> 5;
    cl = t->clut > 0 ? bw * ch : 0;
    t->f12C = 0;
    t->f130 = t->f12C + pages;
    t->f138 = t->f130 + pages;
    t->f134 = t->f138;
    t->f13C = (t->f134 + cl) << 5;
    t->f140 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037F670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037F670 */

/* merge_units: begin func_0037F740 */
#pragma push /* merge_units */
typedef struct Res { float w, h; } Res;
typedef struct Rnd {
    unsigned int flags;
    char pad4[0x10 - 4];
    int dispw;
    int disph;
    char pad18[0x1C - 0x18];
    int w;
    int h;
    char pad24[0x3C - 0x24];
    float f3C, f40, f44, f48, sx, sy, f54, f58, f5C, f60;
    char pad64[0xF80 - 0x64];
    int iF80, iF84;
    float resw, resh;
    float aspect, aspect2;
} Rnd;
extern Res D_004BC1D0[];

struct XLib_0037E780;
void XLib_InitScreenSpace(struct XLib_0037E780* renderer)
{
    Rnd* r = (Rnd*)renderer;
    int sel;
    int iw;
    int ih;
    int i;
    Res* p;
    int dw;
    int dh;
    dw = r->dispw;
    dh = r->disph;
    iw = 0;
    ih = 0;

    for (i = 0, p = D_004BC1D0; i < 6; i++, p++) {
        if ((float)dw <= p->w) iw = i;
        if ((float)dh <= p->h) ih = i;
        if (iw != i || ih != i) {
            sel = i - 1;
            break;
        }
    }
    r->iF80 = 0;
    r->iF84 = 0;
    r->resw = D_004BC1D0[sel].w;
    r->resh = D_004BC1D0[sel].h;
    r->sx = r->w / r->resw;
    r->sy = r->h / r->resh;
    r->f54 = 0.0f;
    r->f58 = 0.0f;
    r->f5C = 1.0f;
    r->f60 = 1.0f;
    if (r->flags & 4) {
        r->f60 *= r->w / 720.0f;
    } else if (r->flags & 2) {
        r->f60 *= 1.0666667f;
    }
    r->f44 = 1.0f;
    r->f48 = 1.0f;
    r->f3C = 0.0f;
    r->f40 = 0.0f;
    r->aspect2 = r->aspect = r->resw / r->resh;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0037F740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037F740 */

/* merge_units: begin func_0037F8D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: list member at +0x1108, array of 6 20-byte elements at +0x1068. */
extern "C" {
#if 0 /* merge_units */
void* std_list_tDataDelRec_dtor(void* self, short flags);
#endif /* merge_units */
struct L37F950; /* merge_units */
L37F950* std_list_tDataDelRec_dtor(L37F950* self, short deleteFlag); /* merge_units */
namespace mu_func_0037F8D0 { extern "C" void* std_list_tDataDelRec_dtor(void* self, short flags); } /* merge_units */
#define std_list_tDataDelRec_dtor mu_func_0037F8D0::std_list_tDataDelRec_dtor /* merge_units */





void* cUserFrameEnv_dtor(void* self, short flags);
void __destroy_array(void* array, void* dtor, unsigned int size, unsigned int count);
void operator_delete(void* allocation);
}
extern "C" void* XLib_dtor(void* self, short deleteFlag)
{
    if (self) {
        char* l = (char*)self + 0x1108;
        if (l)
            std_list_tDataDelRec_dtor(l, 0);
        __destroy_array((char*)self + 0x1068, (void*)cUserFrameEnv_dtor, 0x14, 6);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_tDataDelRec_dtor /* merge_units */
static inline void merge_flush_func_0037F8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037F8D0 */

/* merge_units: begin func_0037F950 */
#pragma push /* merge_units */
#pragma cplusplus on

/* List destructor (three inlined null tests): erase [first, sentinel), then delete. */
struct N37F950;
struct L37F950 { int count; N37F950* sentinelPrev; N37F950* first; };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter(N37F950** result, L37F950* self, N37F950** first, N37F950** last);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter(EraseFileNode** result, EraseFileList* list, EraseFileNode** first, EraseFileNode** last); /* merge_units */
namespace mu_func_0037F950 { extern "C" void std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter(N37F950** result, L37F950* self, N37F950** first, N37F950** last); } /* merge_units */
#define std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter mu_func_0037F950::std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter /* merge_units */




}
extern "C" L37F950* std_list_tDataDelRec_dtor(L37F950* self, short deleteFlag)
{
    if (self) {
        if (self) {
            if (self) {
                N37F950* result;
                N37F950* first;
                N37F950* last;
                last = (N37F950*)&self->sentinelPrev;
                first = self->first;
                std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter(&result, self, &first, &last);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_0037F950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037F950 */

/* merge_units: begin func_0037F9D0 */
#pragma push /* merge_units */
/* Runtime array constructor: (array, ctor, dtor, element size, count). */
extern int __construct_array(void* array, void* ctor, void* dtor, int size, int count);
extern int cXViewport_ctor(void*);
extern List* std_list_deleter_tDataDelRec_ctor(List*);
#if 0 /* merge_units */
extern int cUserFrameEnv_dtor(int, int);
#endif /* merge_units */





extern int cUserFrameEnv_ctor(int);

/* Constructor: 8 sub-objects, two counters, six Slot20 entries. */
Manager37F9D0* XLib_ctor(Manager37F9D0* self) { extern int cUserFrameEnv_dtor(int, int); /* merge_units */
    char* item;

    self->unk00 = -1;
    item = self->items[0];
    do {
        cXViewport_ctor(item);
        item += 272;
    } while (item != self->items[8]);
    self->unk1058 = 0;
    self->unk105C = 0;
    __construct_array(self->slots, cUserFrameEnv_ctor, cUserFrameEnv_dtor, 20, 6);
    std_list_deleter_tDataDelRec_ctor(&self->unk1108);
    return self;
}
static inline void merge_flush_func_0037F9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037F9D0 */

/* merge_units: begin func_0037FA60 */
#pragma push /* merge_units */
#pragma cplusplus on
#define cMemMan_Deallocate cMemMan_Deallocate__mu_func_0037FA60 /* merge_units */
#include "object_list_erase_file.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BC2A8[] = "allocator.hh"; }
DEFINE_OBJECT_LIST_ERASE_RANGE_FILE(std_list_deleter_tDataDelRec_erase_listdeleter_listdeleter, D_004BC2A8)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_0037FA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037FA60 */

/* merge_units: begin func_0037FBA0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_OBJECT_LIST_ERASE_ONE_FILE(std_list_deleter_tDataDelRec_erase_listdeleter, D_004BC2A8)
static inline void merge_flush_func_0037FBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037FBA0 */
