/*
 * Libs/SFOLib/Source/xlib: 17 files, 00379B70-0037B2C0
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
#pragma pop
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
void XLib_UpdateCompMat(R*);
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
#define XLib_ClearActiveBuffer(a0, a1, a2, a3, a4, a5) (XLib_ClearActiveBuffer((void *)(a0), (a1), (a2), (int *)(a3), (a4), (a5))) /* merge_units */



/* Forwards to XLib_ClearActiveBuffer with the object's unk1C/unk20 pair. */
void XLib_ClearScreen_tIRGBAR_bool_uint(Obj37A1C0* self, int a1, int a2, int a3) {
    XLib_ClearActiveBuffer(self, self->unk1C, self->unk20, a1, a2, a3);
}
#undef XLib_ClearActiveBuffer /* merge_units */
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
extern char D_00537F80[];
extern u64_t* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int a, int b, int c, int d, int e);

void XLib_ClearZBuffer(R1E0* o)
{
    unsigned int tbp = o->tbp[o->cur];
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(D_00537F80, 1, 1, 8, 0, 1);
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
extern u64_t D_004BC1B0[];
}

extern "C" void XLib_ClearActiveBuffer(R370* o, int w, int h, int* rgba, int flag, int idx)
{
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(D_00537F80, 1, 1, 12, 0, 1);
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
    q[9].hi = D_004BC1B0[idx]; q[10].lo = 0x42;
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
    q->hi = D_004BC1B0[idx]; q++; q->lo = 0x42;
    q->hi = (u64_t)((0x800 - ((unsigned int)w >> 1)) << 4) | ((u64_t)((0x800 - ((unsigned int)h >> 1)) << 4) << 16); q++; q->lo = 5;
    q->hi = (u64_t)((((unsigned int)w >> 1) + 0x800) << 4) | ((u64_t)((((unsigned int)h >> 1) + 0x800) << 4) << 16); q++; q->lo = 5;
#endif
    o->ready = 1;
}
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
{
    unsigned int tbp = o->tbp[o->cur];
    GsQ* q = (GsQ*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(D_00537F80, 1, 1, 8, 0, 1);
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
#define XLib_DeferDeleteDmaData(a0, a1) (XLib_DeferDeleteDmaData((char *)(a0), (a1))) /* merge_units */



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
{
    unsigned int t;
    while ((*(volatile int*)0x10009000 & 0x100) || (*(volatile int*)0x10003C00 & 3) ||
           (*(volatile int*)0x10003C00 & 0x1F000000))
        ;
    while ((*(volatile int*)0x1000A000 & 0x100) || (*(volatile int*)0x10003020 & 0xC00))
        ;
    cTexMan_TermTextureStream(c->dev);
    cDmaMan_NextFrame(D_00537F80);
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
#undef XLib_DeferDeleteDmaData /* merge_units */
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
#define XLib_NextFrameSlave(a0) (XLib_NextFrameSlave((void *)(a0))) /* merge_units */




extern void cUserFrameEnv_ReleaseVram(Rt37A9F0*);
#if 0 /* merge_units */
extern void XLib_ClearActiveBuffer(GsCtx37A9F0*, int, int, int*, int, int);
#endif /* merge_units */
#define XLib_ClearActiveBuffer(a0, a1, a2, a3, a4, a5) (XLib_ClearActiveBuffer((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */




#if 0 /* merge_units */
extern void XLib_DisplayLastFrame(GsCtx37A9F0*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct XLib_12; /* merge_units */
#pragma pop /* merge_units */
void XLib_DisplayLastFrame(const struct XLib_12* o); /* merge_units */
#define XLib_DisplayLastFrame(a0) (XLib_DisplayLastFrame((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void XLib_DeferDeleteDmaData(GsCtx37A9F0*, int);
#endif /* merge_units */
#define XLib_DeferDeleteDmaData(a0, a1) (XLib_DeferDeleteDmaData((char *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void XLib_NextPrimFrame(GsCtx37A9F0*);
#endif /* merge_units */
void XLib_NextPrimFrame(); /* merge_units */




#if 0 /* merge_units */
extern void XLib_ClearScreen_void(GsCtx37A9F0*);
#endif /* merge_units */
#define XLib_ClearScreen_void(a0) (XLib_ClearScreen_void((void *)(a0))) /* merge_units */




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
{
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
    cDmaMan_NextFrame(D_00537F80);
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
#undef XLib_NextFrameSlave /* merge_units */
#undef XLib_ClearActiveBuffer /* merge_units */
#undef XLib_DisplayLastFrame /* merge_units */
#undef XLib_DeferDeleteDmaData /* merge_units */
#undef XLib_ClearScreen_void /* merge_units */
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
int cMemMan_Deallocate(...);                       
#if 0 /* merge_units */
int std_list_deleter_tDataDelRec_generic_iterator_ctor(...);
#endif /* merge_units */
struct XlibWord; /* merge_units */
XlibWord* std_list_deleter_tDataDelRec_generic_iterator_ctor(XlibWord* self, int value); /* merge_units */
#define std_list_deleter_tDataDelRec_generic_iterator_ctor(a0, a1) ((int)std_list_deleter_tDataDelRec_generic_iterator_ctor((XlibWord *)(a0), (int)(a1))) /* merge_units */
                        
#if 0 /* merge_units */
int std_list_deleter_tDataDelRec_tail(...);
#endif /* merge_units */
struct XlibWord; /* merge_units */
void* std_list_deleter_tDataDelRec_tail(XlibWord* self); /* merge_units */
#define std_list_deleter_tDataDelRec_tail(a0) ((int)std_list_deleter_tDataDelRec_tail((XlibWord *)(a0))) /* merge_units */
                          
#if 0 /* merge_units */
char * details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(...);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9(a0) ((char *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9((void *)(a0))) /* merge_units */
                        
int std_list_deleter_tDataDelRec_erase_listdeleter(...);              
extern unsigned char g_ProfileLockEnabled;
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
#undef std_list_deleter_tDataDelRec_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_tDataDelRec_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_9 /* merge_units */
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
#define XLib_DisplayBlendedLastFrame(a0) (XLib_DisplayBlendedLastFrame((const XLib *)(a0))) /* merge_units */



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

extern void XLib_FrameBuffToUserEnv(Obj10CC*, int);
extern int cUserFrameEnv_GetVramAddr(Sub10CC*);
extern int cUserFrameEnv_GetWidth(Sub10CC*);
extern int cUserFrameEnv_GetHeight(Sub10CC*);
extern void XLib_FullScreenSprite(Obj10CC*, Rgba*, int, int, int, int, int);

/* Redraws with a neutral grey (0x80) color using the sub-object's geometry. */
void XLib_ScreenBlur(Obj10CC* o) {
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
