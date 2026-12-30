/*
 * Libs/SFOLib/Source/MoviePlayer: 30 files, 003F6FA0-003F8390
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F6FA0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#if 0 /* merge_units */
extern unsigned char cMoviePlayer_isProScan;
#endif /* merge_units */
extern char cMoviePlayer_isProScan []; /* merge_units */
#define cMoviePlayer_isProScan (*(unsigned char*)&cMoviePlayer_isProScan) /* merge_units */

extern volatile int isCountVblank;
extern volatile int vblankCount;
extern int sceGsSyncV(int);

void startDisplay(int id)
{
    if (!cMoviePlayer_isProScan) {
        while (sceGsSyncV(0) == id) {
        }
    }
    isCountVblank = 1;
    vblankCount = 0;
}
#undef cMoviePlayer_isProScan /* merge_units */
static inline void merge_flush_func_003F6FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F6FA0 */

/* merge_units: begin func_003F7010 */
#pragma push /* merge_units */
extern volatile int isFrameEnd;
extern char cMoviePlayer_voBuf[];
extern void voBufDecCount(void* p);
/* sync + ei (enable interrupts) have no C equivalent */
static inline void EI3F7010(void) { asm { sync }
    asm { ei } }
#pragma push
#pragma optimization_level 3
int handler_endimage(void)
{
    if (isFrameEnd) {
        voBufDecCount(cMoviePlayer_voBuf);
        isFrameEnd = 0;
    }
    asm { .set reorder } /* scheduling barrier: keeps the beqz delay slot empty and the label padded */
    EI3F7010();
    return 0;
}
#pragma pop
static inline void merge_flush_func_003F7010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7010 */

/* merge_units: begin func_003F7060 */
#pragma push /* merge_units */
typedef struct T5EA0 { int m0; void* base; int head; int count; int size; } T5EA0;
extern volatile int page;
extern char cMoviePlayer_db[];
extern char D_0055C290[];
extern char D_0055C380[];
#if 0 /* merge_units */
extern T5EA0 cMoviePlayer_voBuf;
#endif /* merge_units */
extern char cMoviePlayer_voBuf []; /* merge_units */
#define cMoviePlayer_voBuf (*(T5EA0*)&cMoviePlayer_voBuf) /* merge_units */


extern volatile int cMoviePlayer_vsyncCount;
#if 0 /* merge_units */
extern volatile unsigned char cMoviePlayer_isProScan;
#endif /* merge_units */
#define cMoviePlayer_isProScan (*(volatile unsigned char*)&cMoviePlayer_isProScan) /* merge_units */


extern char gSubtitles[];
extern int sceGsSyncPath(int, int);
extern void sceGsSetHalfOffset(unsigned long draw, short cx, short cy, short half);
extern void* sceDmaGetChan(int);
extern void sceDmaSend(void* d, void* tag);
extern int* voBufGetTag(T5EA0* q);
extern void cMovieSubtitles_PatchDma(void* db, int i, int j);
extern void sceGsSwapDBuff(void* p, int);

/* sync + ei (enable interrupts) have no C equivalent */
static inline void EI3F7060(void) { asm { sync }
    asm { ei } }

#pragma opt_propagation off
int vblankHandler(void)
{
    volatile int field;
    volatile int r;
    field = (int)((*(volatile unsigned long*)0x12001000 >> 13) & 1);
    if (isCountVblank) {
        vblankCount++;
        r = sceGsSyncPath(1, 0);
        if (r == 0) {
            int* buf = voBufGetTag(&cMoviePlayer_voBuf);
            unsigned long dma;
            T5EA0* q;
            void* d;
            int idx;
            if (!buf) {
                EI3F7060();
                return 0;
            }
            if (cMoviePlayer_isProScan) {
                field = page;
                page ^= 1;
            }
            if (field & 1)
                dma = ((unsigned long)D_0055C380 & 0x0FFFFFFF) | 0x20000000;
            else {
                unsigned long a = (unsigned long)D_0055C290;
                dma = (a & 0x0FFFFFFF) | 0x20000000;
            }
            if (!cMoviePlayer_isProScan)
                sceGsSetHalfOffset(dma, 0x800, 0x800, field ^ 1);
            d = sceDmaGetChan(2);
            q = &cMoviePlayer_voBuf;
            { int h = q->head; idx = (q->size + (h - q->count)) % q->size; }
            if (field == 0 && *buf == 2) {
                cMovieSubtitles_PatchDma(gSubtitles, idx, 0);
                sceGsSwapDBuff(cMoviePlayer_db, 0);
                sceGsSyncPath(0, 0);
                sceDmaSend(d, (char*)buf + 0x40);
                *buf = 1;
            } else if (field == 1 && *buf == 1) {
                cMovieSubtitles_PatchDma(gSubtitles, idx, 1);
                sceGsSwapDBuff(cMoviePlayer_db, 1);
                sceGsSyncPath(0, 0);
                sceDmaSend(d, (char*)buf + 0x26740);
                *buf = 0;
                isFrameEnd = 1;
            }
        }
        cMoviePlayer_vsyncCount++;
    }
    EI3F7060();
    return 0;
}
#undef cMoviePlayer_voBuf /* merge_units */
#undef cMoviePlayer_isProScan /* merge_units */
static inline void merge_flush_func_003F7060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7060 */

/* merge_units: begin func_003F72D0 */
#pragma push /* merge_units */
#define cMoviePlayer_isProScan (*(unsigned char*)&cMoviePlayer_isProScan) /* merge_units */
typedef unsigned long u_long64;
typedef unsigned int u_int;
typedef __int128 u_long128;
typedef struct GTag { u_long128 q; } GTag;
typedef struct VifPk { u_long128* cur; int a; int b; int c; } VifPk;
extern int D_0053820C;
extern int D_00538210;
extern GTag D_004939F0;
extern GTag D_00493A00;
extern void sceGifPkInit(VifPk* pk, u_int base);
extern void sceGifPkReset(VifPk* pk);
extern void sceGifPkCnt(VifPk* pk, int a, int b, int c);
extern void sceGifPkEnd(VifPk* pk, int a, int b, int c);
extern void sceGifPkOpenGifTag(VifPk* pk, u_long128 tag);
extern void sceGifPkAddGsAD(VifPk* pk, int reg, u_long64 data);
extern void sceGifPkCloseGifTag(VifPk* pk);
extern u_long64* sceGifPkReserve(VifPk* pk, int n);
extern void sceGifPkRef(VifPk* pk, u_int addr, int size, int a, int b, int c);
extern void sceGifPkTerminate(VifPk* pk);
u_long128* setImageTag(void* buf, u_long128* tex, int skip, int w, int h)
{
    GTag tagA;
    GTag tagB;
    VifPk pk;
    int tw;
    int th;
    u_long128* ret;
    int x1, y1, x0, y0, dx, dy;
    tw = D_0053820C;
    th = D_00538210;
    tagA = D_004939F0;
    tagB = D_00493A00;
    sceGifPkInit(&pk, ((u_int)buf & 0x0FFFFFFF) | 0x20000000);
    sceGifPkReset(&pk);
    if (!skip) {
        int i, j;
        int nx, ny;
        sceGifPkCnt(&pk, 0, 0, 0);
        sceGifPkOpenGifTag(&pk, tagA.q);
        sceGifPkAddGsAD(&pk, 0x50, ((u_long64)(((tw + 63) & ~63) * ((th + 31) & ~31) * sizeof(short) / 64) << 32) | ((u_long64)12 << 48));
        sceGifPkAddGsAD(&pk, 0x52, (u_long64)16 | ((u_long64)16 << 32));
        sceGifPkCloseGifTag(&pk);
        nx = w >> 4;
        ny = h >> 4;
        for (i = 0; i < nx; i++) {
            for (j = 0; j < ny; j++) {
                u_long64* p;
                sceGifPkCnt(&pk, 0, 0, 0);
                sceGifPkOpenGifTag(&pk, tagA.q);
                sceGifPkAddGsAD(&pk, 0x51, ((u_long64)(u_int)(i * 16) << 32) | ((u_long64)(u_int)(j * 16) << 48));
                sceGifPkAddGsAD(&pk, 0x53, 0);
                sceGifPkCloseGifTag(&pk);
                p = sceGifPkReserve(&pk, 4);
                p[0] = 0x40 | ((u_long64)2 << 58);
                p[1] = 0;
                sceGifPkRef(&pk, (u_int)tex & 0x0FFFFFFF, 0x40, 0, 0, 0);
                tex += 0x40;
            }
        }
    }
    y1 = h << 4;
    x1 = w << 4;
    if (cMoviePlayer_isProScan) {
        x0 = 0x6C00; y0 = 0x7100; dx = 0x2800; dy = 0x1E00;
    } else {
        x0 = 0x6C00; y0 = 0x7880; dx = 0x2800; dy = 0xF00;
    }
    sceGifPkEnd(&pk, 0, 0, 0);
    ret = pk.cur - 1;
    sceGifPkOpenGifTag(&pk, tagB.q);
    sceGifPkAddGsAD(&pk, 0x3F, 0);
    sceGifPkAddGsAD(&pk, 0x14, 0x60);
    sceGifPkAddGsAD(&pk, 0x06, (u_long64)(((tw + 63) & ~63) * ((th + 31) & ~31) * sizeof(short) / 64) | ((u_long64)12 << 14) | ((u_long64)10 << 26) | ((u_long64)10 << 30) | ((u_long64)1 << 35));
    sceGifPkAddGsAD(&pk, 0x00, 0x116);
    sceGifPkAddGsAD(&pk, 0x03, 0x80008);
    sceGifPkAddGsAD(&pk, 0x05, (u_long64)x0 | ((u_long64)y0 << 16));
    sceGifPkAddGsAD(&pk, 0x03, (u_long64)(x1 + 8) | ((u_long64)(y1 + 8) << 16));
    sceGifPkAddGsAD(&pk, 0x05, (u_long64)(x0 + dx) | ((u_long64)(y0 + dy) << 16));
    sceGifPkCloseGifTag(&pk);
    sceGifPkTerminate(&pk);
    return ret;
}
#undef cMoviePlayer_isProScan /* merge_units */
static inline void merge_flush_func_003F72D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F72D0 */

/* merge_units: begin func_003F76C0 */
#pragma push /* merge_units */
typedef struct T76C0 { char pad[0x50004]; int count; } T76C0;
int readBufEndGet(T76C0* t, int n)
{
    int k = t->count < n ? t->count : n;
    t->count -= k;
    return k;
}
static inline void merge_flush_func_003F76C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F76C0 */

/* merge_units: begin func_003F7710 */
#pragma push /* merge_units */
typedef struct T7710 { char data[0x50000]; int head; int count; int size; } T7710;
int readBufBeginGet(T7710* t, char** out)
{
    int c = t->count;
    if (c)
        *out = t->data + (t->size + (t->head - c)) % t->size;
    return t->count;
}
static inline void merge_flush_func_003F7710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7710 */

/* merge_units: begin func_003F7770 */
#pragma push /* merge_units */
typedef struct T7770 { char data[0x50000]; int head; int count; int size; } T7770;
int readBufEndPut(T7770* t, int n)
{
    int size = t->size;
    int k = size - t->count < n ? size - t->count : n;
    t->head = (t->head + k) % size;
    t->count += k;
    return k;
}
static inline void merge_flush_func_003F7770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7770 */

/* merge_units: begin func_003F77F0 */
#pragma push /* merge_units */
typedef struct T77F0 { char data[0x50000]; int head; int count; int size; } T77F0;
int readBufBeginPut(T77F0* t, char** out)
{
    int f = t->size - t->count;
    if (f)
        *out = t->data + t->head;
    return f;
}
static inline void merge_flush_func_003F77F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F77F0 */

/* merge_units: begin func_003F7830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void readBufDelete(void) {
}
static inline void merge_flush_func_003F7830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7830 */

/* merge_units: begin func_003F7840 */
#pragma push /* merge_units */
typedef struct BigBuf { char pad[0x50000]; int unk50000; int unk50004; int capacity; } BigBuf;

/* Resets the large buffer's counters and sets its capacity to 0x50000. */
void readBufCreate(BigBuf* self)
{
    self->unk50004 = 0;
    self->unk50000 = 0;
    self->capacity = 0x50000;
}
static inline void merge_flush_func_003F7840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7840 */

/* merge_units: begin func_003F7870 */
#pragma push /* merge_units */
typedef struct PlayParams { unsigned char volume; unsigned char a; unsigned char b; } PlayParams;
typedef struct Stream3F7 { int unk0; int active; char pad[8]; int cursor; } Stream3F7;
extern void snd_StreamSafeCdRead(int pos, int blocks, void* data, PlayParams* params);
extern void snd_StreamSafeCdSync(int a);

/* Submits size bytes (in 2 KB blocks) of data to the active stream and advances its cursor; returns size or 0. */
int strFileRead(Stream3F7* s, void* data, int size)
{
    int result = 0;
    if (s->active) {
        PlayParams params;
        int blocks;
        params.volume = 100;
        params.a = 0;
        params.b = 0;
        blocks = size >> 11;
        snd_StreamSafeCdRead(s->cursor, blocks, data, &params);
        s->cursor += blocks;
        snd_StreamSafeCdSync(0);
        result = size;
    }
    return result;
}
static inline void merge_flush_func_003F7870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7870 */

/* merge_units: begin func_003F78F0 */
#pragma push /* merge_units */
typedef struct S78F0 { unsigned char active; char pad1[3]; int f4; int pad8; void* handle; int pad10; char sub[4]; } S78F0;
extern void sceSifFreeIopHeap(void* h);
extern void cFileMan_Close(void* p);
int strFileClose(S78F0* s) {
    if (s->active) {
        if (s->f4 && s->handle) {
            sceSifFreeIopHeap(s->handle);
            s->handle = 0;
        }
        cFileMan_Close(s->sub);
    }
    return 1;
}
static inline void merge_flush_func_003F78F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F78F0 */

/* merge_units: begin func_003F7950 */
#pragma push /* merge_units */
typedef struct FileInfo {
    unsigned char ok;
    char pad[3];
    int open;
    int size;
    int buffer;
    int handle;
    char file[4];
} FileInfo;

#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(void* file, char* name, char* src);
#endif /* merge_units */
int cFileMan_EncodeFilename_charP_cFileManR(void*, void*, int*); /* merge_units */

extern int cFileMan_Open(void* file);
extern int cFileMan_GetSize(void* file);
extern int sceSifAllocIopHeap(int size);
extern int cFileMan_GetCDSector(void* file);

/* Opens the file named at src+4 and caches its size/buffer/handle; returns success. */
unsigned char strFileOpen(FileInfo* self, char* src) { extern void cFileMan_EncodeFilename_charP_cFileManR(void* file, char* name, char* src); /* merge_units */
    cFileMan_EncodeFilename_charP_cFileManR(self->file, src + 4, src);
    self->ok = (unsigned char)cFileMan_Open(self->file) == 0;
    if (self->ok) {
        self->size = cFileMan_GetSize(self->file);
        self->open = 1;
        self->buffer = sceSifAllocIopHeap(0x40010);
        self->handle = cFileMan_GetCDSector(self->file);
    } else {
        self->open = 0;
        self->buffer = 0;
        self->size = 0;
        self->handle = 0;
    }
    return self->ok;
}
static inline void merge_flush_func_003F7950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7950 */

/* merge_units: begin func_003F79F0 */
#pragma push /* merge_units */
extern unsigned char D_005382C0;
void FlushCache(int a);
static inline void Kick_3F79F0(void* tag, int qwc)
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
}void ClearVram(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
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
    Kick_3F79F0((void*)0x70000000, 0xA);
    D_005382C0 = 1;
}
static inline void merge_flush_func_003F79F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F79F0 */

/* merge_units: begin func_003F7BD0 */
#pragma push /* merge_units */
typedef unsigned int u32;
#if 0 /* merge_units */
extern char cMoviePlayer_audioDec;
#endif /* merge_units */
extern char cMoviePlayer_audioDec []; /* merge_units */
#define cMoviePlayer_audioDec (*(char*)&cMoviePlayer_audioDec) /* merge_units */

void audioDecBeginPut(void* q, char** p1, int* n1, char** p2, int* n2);
void audioDecEndPut(void* q, int n);
void* memcpy(void* d, const void* s, unsigned int n);

struct Hdr_F7BD0 {
    int pad0;
    int pad4;
    char* pos;
    int size;
};

int cMoviePlayer_PcmCallback(void* self, struct Hdr_F7BD0* h, char* ring)
{
    char* p1;
    char* p2;
    int n1;
    int n2;
    int len;
    int rest;
    int cap;
    char* src;
    int total;
    int a;
    int second;
    char* d1;
    char* d2;
    int first;
    char* end;

    src = h->pos + 4;
    cap = *(int*)(ring + 0x50008);
    end = ring + cap;
    if (src >= end) {
        src -= cap;
    }
    first = end - src;
    len = h->size - 4;
    first = (first < len) ? first : len;
    second = len - first;
    audioDecBeginPut(&cMoviePlayer_audioDec, &p1, &n1, &p2, &n2);
    {
        a = n1;
        d2 = p2;
        d1 = p1;
        total = first + second;
        if (a + n2 < total) {
            total = 0;
        } else if (first >= a) {
            memcpy(d1, src, a);
            memcpy(d2, src + a, first - a);
            memcpy(d2 + first - a, ring, second);
        } else {
            rest = a - first;
            if (second >= rest) {
                memcpy(d1, src, first);
                memcpy(d1 + first, ring, rest);
                memcpy(d2, ring + a - first, second - rest);
            } else {
                memcpy(d1, src, first);
                memcpy(d1 + first, ring, second);
            }
        }
    }
    audioDecEndPut(&cMoviePlayer_audioDec, total);
    return total > 0;
}
#undef cMoviePlayer_audioDec /* merge_units */
static inline void merge_flush_func_003F7BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7BD0 */

/* merge_units: begin func_003F7D90 */
#pragma push /* merge_units */
typedef unsigned long u64_7D90;
typedef struct Pkt_7D90 { char pad[8]; char* src; unsigned int len; long f10; long f18; } Pkt_7D90;
typedef struct Ring_7D90 { char data[0x50008]; int end; } Ring_7D90;
extern char cMoviePlayer_videoDec[];
extern void videoDecBeginPut(void* s, int* a, int* sz, int* b, int* bsz);
extern void videoDecPutTs(void* s, long a, long b, int c, int n);
extern void videoDecEndPut(void* s, int n);
extern void* memcpy(void* d, const void* s, unsigned int n);
int cMoviePlayer_VideoCallback(void* self, Pkt_7D90* p, Ring_7D90* r)
{
    int sz;
    unsigned int n1;
    int n2;
    char* d1;
    int total;
    char* src;
    char* d2;
    unsigned int len;
    int a, b, asz, bsz;
    src = p->src;
    len = p->len;
    n1 = (unsigned int)((char*)r + r->end - src);
    n1 = n1 < len ? n1 : len;
    n2 = len - n1;
    videoDecBeginPut(cMoviePlayer_videoDec, &a, &asz, &b, &bsz);
    total = n1 + n2;
    sz = asz;
    d1 = (char*)(((unsigned int)a & 0x0FFFFFFF) | 0x20000000);
    d2 = (char*)(((unsigned int)b & 0x0FFFFFFF) | 0x20000000);
    if (sz + bsz < total) {
        total = 0;
    } else if ((int)n1 >= sz) {
        memcpy(d1, src, sz);
        memcpy(d2, src + sz, n1 - sz);
        memcpy(d2 + n1 - sz, r, n2);
    } else {
        int rest = sz - n1;
        if (n2 >= rest) {
            memcpy(d1, src, n1);
            memcpy(d1 + n1, r, rest);
            memcpy(d2, (char*)r + sz - n1, n2 - rest);
        } else {
            memcpy(d1, src, n1);
            memcpy(d1 + n1, r, n2);
        }
    }
    if (total > 0)
        videoDecPutTs(cMoviePlayer_videoDec, p->f10, p->f18, a, total);
    videoDecEndPut(cMoviePlayer_videoDec, total);
    return total > 0;
}
static inline void merge_flush_func_003F7D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7D90 */

/* merge_units: begin func_003F7F80 */
#pragma push /* merge_units */
extern void RotateThreadReadyQueue(int code);

/* Never returns: repeatedly calls RotateThreadReadyQueue(5) (halt/exit loop). */
void cMoviePlayer_DefMain(void) {
    for (;;) {
        RotateThreadReadyQueue(5);
    }
}
static inline void merge_flush_func_003F7F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7F80 */

/* merge_units: begin func_003F7FA0 */
#pragma push /* merge_units */
#include "loose04_types.h"

extern int D_0055C748;

void Subtitles_SetEnabled(int value) {
    D_0055C748 = value;
}
static inline void merge_flush_func_003F7FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7FA0 */

/* merge_units: begin func_003F7FB0 */
#pragma push /* merge_units */
extern int D_0055C750;
/* Set a global setting if it is in range 1..6. */
void Subtitles_SelectTrack(int value)
{
    if (value > 0 && value < REGION_KSEL(7, 0x8)) {
        D_0055C750 = value;
    }
}
static inline void merge_flush_func_003F7FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7FB0 */

/* merge_units: begin func_003F7FD0 */
#pragma push /* merge_units */
extern int D_0055C5B0;
extern int D_0055C5B8;

void cMoviePlayer_SetMovieDims(int a, int b) {
    D_0055C5B0 = a;
    D_0055C5B8 = b;
}
static inline void merge_flush_func_003F7FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7FD0 */

/* merge_units: begin func_003F7FF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void RotateThreadReadyQueue();
#endif /* merge_units */

void cMoviePlayer_SwitchThread(void)
{ extern void RotateThreadReadyQueue(); /* merge_units */
    RotateThreadReadyQueue(5);
}
static inline void merge_flush_func_003F7FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F7FF0 */

/* merge_units: begin func_003F8000 */
#pragma push /* merge_units */
typedef struct Ply3F8000 {
    char pad[0x188];
    int f188;
    int f18C;
    char p190[REGION_KSEL(0xA0, 0x13C)];
    unsigned char f230;
    unsigned char f231;
    unsigned char f232;
    unsigned char f233;
    unsigned char f234;
    unsigned char f235;
    unsigned char f236;
} Ply3F8000;
typedef struct Hdr3F8000 { char pad[8]; int f8; } Hdr3F8000;
typedef struct Buf3F8000 { char pad[0x50008]; int f50008; } Buf3F8000;
#if 0 /* merge_units */
extern char cMoviePlayer_audioDec[];
#endif /* merge_units */
#define cMoviePlayer_audioDec (*(char (*)[])&cMoviePlayer_audioDec) /* merge_units */


int sceMpegDemuxPssRing(Hdr3F8000* h, int p, int n, Buf3F8000* b, int x);
void RotateThreadReadyQueue(int n);

void videoDecSetState(char* p, int n);
void videoDecAbort(char* p);
int voBufIsFull(char* p);
void audioDecSendToIOP(char* p);
int audioDecIsPreset(char* p);
void audioDecStart(char* p);
void audioDecResume(char* p);
void audioDecPause(char* p);
void endDisplay(void);
void startDisplay(int n);

#if 0 /* merge_units */
void readBufEndGet(Buf3F8000* b, int n);
#endif /* merge_units */


#if 0 /* merge_units */
int readBufBeginGet(Buf3F8000* b, int* out);
#endif /* merge_units */


#if 0 /* merge_units */
void readBufEndPut(Buf3F8000* b, int n);
#endif /* merge_units */


#if 0 /* merge_units */
int readBufBeginPut(Buf3F8000* b, int* out);
#endif /* merge_units */


#if 0 /* merge_units */
int strFileRead(void* s, int p, int n);
#endif /* merge_units */


void cMoviePlayer_ReadMpeg(Ply3F8000* self, Hdr3F8000* hdr, Buf3F8000* buf, void* strm)
{ extern void readBufEndGet(Buf3F8000* b, int n); extern int readBufBeginGet(Buf3F8000* b, int* out); extern void readBufEndPut(Buf3F8000* b, int n); extern int readBufBeginPut(Buf3F8000* b, int* out); extern int strFileRead(void* s, int p, int n); /* merge_units */
    int p1;
    int p2;
    int n;
    if (self->f18C > 0x800) {
        if (hdr->f8 > 10) {
            if (self->f232) {
                endDisplay();
                if (self->f236) audioDecPause(cMoviePlayer_audioDec);
                self->f232 = 0;
                self->f231 = 1;
            }
            if (self->f233) {
                startDisplay(1);
                if (self->f236) audioDecResume(cMoviePlayer_audioDec);
                self->f233 = 0;
                self->f231 = 0;
            }
            if (self->f235) videoDecAbort(cMoviePlayer_videoDec);
        }
        n = readBufBeginPut(buf, &p1);
        if (self->f188 > 0 && n >= 0x10000) {
            n = strFileRead(strm, p1, 0x10000);
            readBufEndPut(buf, n);
            self->f188 -= n;
        }
        RotateThreadReadyQueue(5);
        n = readBufBeginGet(buf, &p2);
        if (n > 0) {
            n = sceMpegDemuxPssRing(hdr, p2, n, buf, buf->f50008);
            readBufEndGet(buf, n);
            self->f18C -= n;
        }
        audioDecSendToIOP(cMoviePlayer_audioDec);
        if (!self->f230 && voBufIsFull(cMoviePlayer_voBuf)) {
            int ok = self->f236 ? audioDecIsPreset(cMoviePlayer_audioDec) : 1;
            if (ok) {
                startDisplay(1);
                if (self->f236) audioDecStart(cMoviePlayer_audioDec);
                self->f230 = 1;
            }
        }
    } else {
        videoDecSetState(cMoviePlayer_videoDec, 3);
    }
}
#undef cMoviePlayer_audioDec /* merge_units */
static inline void merge_flush_func_003F8000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8000 */

/* merge_units: begin func_003F8220 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Sys3F82 {
    char pad00[0x30];
    int f30;
    char pad34[0x24];
    char part58[REGION_KSEL(0x1D9, 0x275)];
    bool f231;
    char pad232[2];
    bool f234;
    bool done;
    bool f236;
} Sys3F82;
#if 0 /* merge_units */
extern char cMoviePlayer_audioDec[];
#endif /* merge_units */
#define cMoviePlayer_audioDec (*(char (*)[])&cMoviePlayer_audioDec) /* merge_units */


extern "C" {
extern void cMovieSubtitles_NextFrame(void* p);
extern int videoDecGetState(void* p);
#if 0 /* merge_units */
extern void cMoviePlayer_ReadMpeg(Sys3F82* s, void* r, int a, void* b);
#endif /* merge_units */
namespace mu_func_003F8220 { extern "C" void cMoviePlayer_ReadMpeg(Sys3F82* s, void* r, int a, void* b); } /* merge_units */
#define cMoviePlayer_ReadMpeg mu_func_003F8220::cMoviePlayer_ReadMpeg /* merge_units */


extern bool videoDecFlush(void* p);
extern bool videoDecIsFlushed(void* p);
extern void RotateThreadReadyQueue(int n);

extern void endDisplay(void);
extern void audioDecReset(void* p);
#if 0 /* merge_units */
extern void cMoviePlayer_Purge(Sys3F82* s);
#endif /* merge_units */
struct Sys3F83; /* merge_units */
void cMoviePlayer_Purge(Sys3F83* sys); /* merge_units */
namespace mu_func_003F8220 { extern "C" void cMoviePlayer_Purge(Sys3F82* s); } /* merge_units */
#define cMoviePlayer_Purge mu_func_003F8220::cMoviePlayer_Purge /* merge_units */

#if 0 /* merge_units */
extern void cMoviePlayer_Init(Sys3F82* s);
#endif /* merge_units */
struct Sys8450; /* merge_units */
int cMoviePlayer_Init(Sys8450* s); /* merge_units */
namespace mu_func_003F8220 { extern "C" void cMoviePlayer_Init(Sys3F82* s); } /* merge_units */
#define cMoviePlayer_Init mu_func_003F8220::cMoviePlayer_Init /* merge_units */

bool cMoviePlayer_NextFrame(Sys3F82* s);
}

bool cMoviePlayer_NextFrame(Sys3F82* s)
{
    cMovieSubtitles_NextFrame(gSubtitles);
    if (!s->done) {
        if (s->f234) {
            s->done = 1;
        }
        if (videoDecGetState(cMoviePlayer_videoDec) != 3) {
            cMoviePlayer_ReadMpeg(s, cMoviePlayer_videoDec, s->f30, s->part58);
        } else if (!s->f231) {
            s->done = 1;
        }
        if (s->done) {
            while (!videoDecFlush(cMoviePlayer_videoDec)) {
                RotateThreadReadyQueue(5);
            }
            while (!videoDecIsFlushed(cMoviePlayer_videoDec) && videoDecGetState(cMoviePlayer_videoDec) != 3) {
                RotateThreadReadyQueue(5);
            }
            endDisplay();
            if (s->f236) {
                audioDecReset(cMoviePlayer_audioDec);
            }
        }
        if (s->f234) {
            cMoviePlayer_Purge(s);
            cMoviePlayer_Init(s);
            s->f234 = 0;
            s->done = 0;
        }
    }
    return !s->done;
}
#undef cMoviePlayer_audioDec /* merge_units */
#undef cMoviePlayer_ReadMpeg /* merge_units */
#undef cMoviePlayer_Purge /* merge_units */
#undef cMoviePlayer_Init /* merge_units */
static inline void merge_flush_func_003F8220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8220 */

/* merge_units: begin func_003F8390 */
#pragma push /* merge_units */
typedef struct Sys3F83 {
    char pad00[0x30];
    void* device;      /* 0x30 */
    char pad34[0x1C];
    int sema50;        /* 0x50 */
    int sema54;        /* 0x54 */
    char part58[4];    /* 0x58 */
} Sys3F83;
#if 0 /* merge_units */
extern char cMoviePlayer_audioDec[];
#endif /* merge_units */
#define cMoviePlayer_audioDec (*(char (*)[])&cMoviePlayer_audioDec) /* merge_units */

extern int D_0055C530;
#if 0 /* merge_units */
extern void readBufDelete(void* device);
#endif /* merge_units */

extern void voBufDelete(void* obj);
extern void TerminateThread(int sema);
extern void DeleteThread(int sema);
extern void DisableDmac(int channel);
extern void RemoveDmacHandler(int channel, int handler);
extern void sceGsSyncVCallback(int arg);
extern void videoDecDelete(void* obj);
extern void audioDecDelete(void* obj);
#if 0 /* merge_units */
extern void strFileClose(void* part);
#endif /* merge_units */

extern void snd_CloseMovieSound(void);
extern void cMovieSubtitles_Purge(void* obj);

/* Shuts the subsystem down: stops the device, releases semaphores and handlers, clears the DMA flag. */
void cMoviePlayer_Purge(Sys3F83* sys) { extern void readBufDelete(void* device); extern void strFileClose(void* part); /* merge_units */
    readBufDelete(sys->device);
    voBufDelete(cMoviePlayer_voBuf);
    TerminateThread(sys->sema50);
    DeleteThread(sys->sema50);
    TerminateThread(sys->sema54);
    DeleteThread(sys->sema54);
    DisableDmac(2);
    RemoveDmacHandler(2, D_0055C530);
    sceGsSyncVCallback(0);
    videoDecDelete(cMoviePlayer_videoDec);
    audioDecDelete(cMoviePlayer_audioDec);
    strFileClose(sys->part58);
    *(volatile unsigned int*)0x1000E000 &= ~2;
    snd_CloseMovieSound();
    cMovieSubtitles_Purge(gSubtitles);
}
#undef cMoviePlayer_audioDec /* merge_units */
static inline void merge_flush_func_003F8390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8390 */

/* merge_units: begin func_003F8450 */
#pragma push /* merge_units */
#define cMoviePlayer_audioDec (*(char (*)[])&cMoviePlayer_audioDec) /* merge_units */
typedef struct ThreadParam8450 {
    int status;
    void* entry;
    void* stack;
    int stackSize;
    void* gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
} ThreadParam8450;
typedef struct Obj8450 { char pad[0xA0]; } Obj8450;
typedef struct Sys8450 {
    unsigned int f0;
    int pad4;
    int f8;
    int padC;
    int f10;
    int pad14;
    int f18;
    int pad1C;
    int f20;
    int pad24;
    void* f28;
    int pad2C;
    int f30;
    int pad34;
    int f38;
    int pad3C;
    void* f40;
    int pad44;
    int f48;
    int pad4C;
    int f50;
    int f54;
    char part58[8];
    int f60;
    char pad64[0x188 - 0x64];
    int f188;
    int f18C;
    char part190[4];
    char name[0x22C - 0x194];
#if REGION_KOR
    char subFile[0x9C]; /* Korean only: cFileMan of the subtitle file (built by the constructor) */
#endif
    int f22C;
    unsigned char f230;
    char pad231[4];
    unsigned char f235;
    unsigned char f236;
} Sys8450;
extern int gXLib;
#if 0 /* merge_units */
extern unsigned char cMoviePlayer_isProScan;
#endif /* merge_units */
#define cMoviePlayer_isProScan (*(unsigned char*)&cMoviePlayer_isProScan) /* merge_units */

#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_00567888; /* PAL: 50 Hz video mode */
#endif
extern int g_TextureMgr;
extern char D_004BE1D8[];
extern int D_00538200;
extern int D_00538204;
extern char D_004E9B70[];
#if 0 /* merge_units */
extern void ClearVram(int a, int b, int c, int d);
#endif /* merge_units */

extern void cTexMan_AllocStaticVram(int a, int b, int c, int d);
extern int strlen(const char* s);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern void Libc_Strcpy(char* d, const char* s);
extern void cFileMan_ctor_charP_cFileManR(Obj8450* o, char* path, void* p);
extern void* cFileMan_dtor(void* o, short f);

extern void cMovieSubtitles_Init(void* a, Obj8450* o, int b);
extern void Alloc_Lock(int id);
extern int GetThreadId(void);
extern void ChangeThreadPriority(int tid, int prio);
extern void sceGsSetDefDBuff(void* db, int psm, short w, short h, int ztest, int zpsm, int clear);
extern void FlushCache(int a);
#if 0 /* merge_units */
extern void readBufCreate(int a);
#endif /* merge_units */

extern void sceMpegInit(void);
extern void videoDecCreate(void* a, int b, int c, int d, int e, int f, int g, int h);
extern void audioDecCreate(void* a, int b, int c, int d);
extern void videoDecSetStream(void* a, int b, int c, void* d, int e);
extern void voBufCreate(void* a, unsigned int b, int c, int d);
extern int CreateThread(ThreadParam8450* tp);
extern void StartThread(int tid, void* arg);
#if 0 /* merge_units */
extern void sceGsSyncVCallback(void* f);
#endif /* merge_units */




extern int AddDmacHandler(int a, void* f, int b);
extern void EnableDmac(int a);
#if 0 /* merge_units */
extern int strFileOpen(void* a, void* b);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMoviePlayer_VideoCallback(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMoviePlayer_PcmCallback(void);
#endif /* merge_units */

extern void cMoviePlayer_DefMain(void);
extern void videoDecMain(void);
#if 0 /* merge_units */
extern void vblankHandler(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void handler_endimage(void);
#endif /* merge_units */

int cMoviePlayer_Init(Sys8450* s)
{ extern void ClearVram(int a, int b, int c, int d); extern void readBufCreate(int a); extern void sceGsSyncVCallback(void* f); extern int strFileOpen(void* a, void* b); extern void cMoviePlayer_VideoCallback(void); extern void cMoviePlayer_PcmCallback(void); extern void vblankHandler(void); extern void handler_endimage(void); /* merge_units */
#if !REGION_KOR
    char path[0x80];
    Obj8450 obj;
#endif
    ThreadParam8450 tp;
#if !REGION_KOR
    int len;
    char* name;
#endif
    int n;
    cMoviePlayer_isProScan = (gXLib & 4) != 0;
#if REGION_PAL || REGION_KOR
    D_pal_00567888 = (gXLib & 2) != 0;
#endif
    ClearVram(0, 0, 0, 0x80);
    cTexMan_AllocStaticVram(g_TextureMgr, 0x2D0, 0x240, 0x20);
#if REGION_KOR
    /* Korean: the subtitle file is a member set up by the constructor */
    cMovieSubtitles_Init(gSubtitles, (Obj8450*)s->subFile, s->f22C);
#else
    name = s->name;
    len = strlen(name);
    strncpy(path, name, len);
    Libc_Strcpy(path + len - 3, D_004BE1D8);
    cFileMan_ctor_charP_cFileManR(&obj, path, s->part190);
    cMovieSubtitles_Init(gSubtitles, &obj, s->f22C);
#endif
    *(volatile int*)0x10003010 = 0;
    Alloc_Lock(5);
    ChangeThreadPriority(GetThreadId(), 5);
    if (cMoviePlayer_isProScan) {
        sceGsSetDefDBuff(cMoviePlayer_db, 0, D_00538200, D_00538204, 0, 0, 1);
    } else {
        sceGsSetDefDBuff(cMoviePlayer_db, 0, D_00538200, D_00538204 / 2, 0, 0, 1);
    }
    FlushCache(0);
    *(volatile unsigned int*)0x1000E000 |= 3;
    *(volatile unsigned int*)0x1000E010 = 4;
    readBufCreate(s->f30);
    n = 2;
    switch (D_0055C748) {
    case 0:
        n = 2;
        break;
    case 1:
        n = 3;
        break;
    case 2:
        n = 4;
        break;
    }
    sceMpegInit();
    videoDecCreate(cMoviePlayer_videoDec, s->f18, 0x1CA200, s->f38, s->f10, 0x100, s->f48, 0x200);
    audioDecCreate(cMoviePlayer_audioDec, s->f20, 0xC000, n);
    videoDecSetStream(cMoviePlayer_videoDec, 0, 0, cMoviePlayer_VideoCallback, s->f30);
    if (s->f236) {
        videoDecSetStream(cMoviePlayer_videoDec, (unsigned char)n, D_0055C750, cMoviePlayer_PcmCallback, s->f30);
    }
    voBufCreate(cMoviePlayer_voBuf, (s->f0 & 0x0FFFFFFF) | 0x20000000, s->f8, 2);
    tp.entry = cMoviePlayer_DefMain;
    tp.stack = s->f28;
    tp.stackSize = 0x800;
    tp.initPriority = 5;
    tp.gpReg = D_004E9B70;
    tp.option = 0;
    s->f54 = CreateThread(&tp);
    StartThread(s->f54, 0);
    tp.entry = videoDecMain;
    tp.stack = s->f40;
    tp.stackSize = 0x4000;
    tp.initPriority = 5;
    tp.gpReg = D_004E9B70;
    tp.option = 0;
    s->f50 = CreateThread(&tp);
    StartThread(s->f50, cMoviePlayer_videoDec);
    sceGsSyncVCallback(vblankHandler);
    D_0055C530 = AddDmacHandler(2, handler_endimage, 0);
    EnableDmac(2);
    if (!strFileOpen(s->part58, s->part190)) {
        s->f235 = 1;
    }
    s->f188 = s->f60;
    s->f18C = s->f60;
    s->f230 = 0;
#if !REGION_KOR
    cFileMan_dtor(&obj, -1);
#endif
}
#undef cMoviePlayer_audioDec /* merge_units */
#undef cMoviePlayer_isProScan /* merge_units */
static inline void merge_flush_func_003F8450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8450 */

/* merge_units: begin func_003F8840 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "movie_player.h"
extern "C" {
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
}
/* cMemMan_Deallocate from heap 1 under the allocator lock; line is the MoviePlayer.cc source line. */
static inline void MovieFree(void* p, int line) { AllocGuard g; cMemMan_Deallocate(1, p, "MoviePlayer.cc", line); }
/* Releases the ten work buffers allocated by MoviePlayer_AllocBuffers. */
extern "C" void cMoviePlayer_PurgeBuffers(MovieBuffers* self)
{
    MovieFree(self->buf[0].raw, REGION_KSEL(REGION_SEL(0x7E, 0x7f), 0x81));
    MovieFree(self->buf[1].raw, REGION_KSEL(REGION_SEL(0x7F, 0x80), 0x82));
    MovieFree(self->buf[2].raw, REGION_KSEL(REGION_SEL(0x80, 0x81), 0x83));
    MovieFree(self->buf[3].raw, REGION_KSEL(REGION_SEL(0x82, 0x83), 0x85));
    MovieFree(self->buf[4].raw, REGION_KSEL(REGION_SEL(0x83, 0x84), 0x86));
    MovieFree(self->buf[5].raw, REGION_KSEL(REGION_SEL(0x85, 0x86), 0x88));
    MovieFree(self->buf[6].raw, REGION_KSEL(REGION_SEL(0x86, 0x87), 0x89));
    MovieFree(self->buf[7].raw, REGION_KSEL(REGION_SEL(0x87, 0x88), 0x8a));
    MovieFree(self->buf[8].raw, REGION_KSEL(REGION_SEL(0x88, 0x89), 0x8b));
    MovieFree(self->buf[9].raw, REGION_KSEL(REGION_SEL(0x89, 0x8a), 0x8c));
}
static inline void merge_flush_func_003F8840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8840 */

/* merge_units: begin func_003F8D20 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char MoviePlayer_srcFile[];
void* cMemMan_Allocate(int heap, int size, char* file, int line);
}
/* cMemMan_Allocate from heap 1 under the allocator lock; line is the MoviePlayer.cc source line. */
static inline char* MovieAlloc(int size, int line) { AllocGuard g; return (char*)cMemMan_Allocate(1, size, MoviePlayer_srcFile, line); }
/* Allocates the ten work buffers (64-byte aligned except the last). */
extern "C" int MoviePlayer_AllocBuffers(MovieBuffers* self)
{
    self->buf[0].raw = MovieAlloc(MOVIE_BUF_SIZE_0, REGION_KSEL(REGION_SEL(0x51, 0x52), 0x54));
    self->buf[0].aligned = MOVIE_ALIGN64(self->buf[0].raw);
    self->buf[1].raw = MovieAlloc(MOVIE_BUF_SIZE_1, REGION_KSEL(REGION_SEL(0x55, 0x56), 0x58));
    self->buf[1].aligned = MOVIE_ALIGN64(self->buf[1].raw);
    self->buf[2].raw = MovieAlloc(MOVIE_BUF_SIZE_2, REGION_KSEL(REGION_SEL(0x59, 0x5a), 0x5c));
    self->buf[2].aligned = MOVIE_ALIGN64(self->buf[2].raw);
    self->buf[3].raw = MovieAlloc(MOVIE_BUF_SIZE_3, REGION_KSEL(REGION_SEL(0x5E, 0x5f), 0x61));
    self->buf[3].aligned = MOVIE_ALIGN64(self->buf[3].raw);
    self->buf[4].raw = MovieAlloc(MOVIE_BUF_SIZE_4, REGION_KSEL(REGION_SEL(0x62, 0x63), 0x65));
    self->buf[4].aligned = MOVIE_ALIGN64(self->buf[4].raw);
    self->buf[5].raw = MovieAlloc(MOVIE_BUF_SIZE_5, REGION_KSEL(REGION_SEL(0x67, 0x68), 0x6a));
    self->buf[5].aligned = MOVIE_ALIGN64(self->buf[5].raw);
    self->buf[6].raw = MovieAlloc(MOVIE_BUF_SIZE_6, REGION_KSEL(REGION_SEL(0x6B, 0x6c), 0x6e));
    self->buf[6].aligned = MOVIE_ALIGN64(self->buf[6].raw);
    self->buf[7].raw = MovieAlloc(MOVIE_BUF_SIZE_7, REGION_KSEL(REGION_SEL(0x6F, 0x70), 0x72));
    self->buf[7].aligned = MOVIE_ALIGN64(self->buf[7].raw);
    self->buf[8].raw = MovieAlloc(MOVIE_BUF_SIZE_8, REGION_KSEL(REGION_SEL(0x73, 0x74), 0x76));
    self->buf[8].aligned = MOVIE_ALIGN64(self->buf[8].raw);
    self->buf[9].raw = MovieAlloc(MOVIE_BUF_SIZE_9, REGION_KSEL(REGION_SEL(0x77, 0x78), 0x7a));
    self->buf[9].aligned = self->buf[9].raw;
}
static inline void merge_flush_func_003F8D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8D20 */

/* merge_units: begin func_003F9300 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMoviePlayer_Purge(void* self);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cMoviePlayer_PurgeBuffers(void* self);
#endif /* merge_units */


extern void* cFileMan_dtor(void* p, short del);
extern void operator_delete(void* p);
void* cMoviePlayer_dtor(void* self, short del)
{ extern void cMoviePlayer_Purge(void* self); extern void cMoviePlayer_PurgeBuffers(void* self); /* merge_units */
    if (self) {
        void* m;
        cMoviePlayer_Purge(self);
        cMoviePlayer_PurgeBuffers(self);
#if REGION_KOR
        cFileMan_dtor((char*)self + 0x22C, -1);
#endif
        cFileMan_dtor((char*)self + 0x190, -1);
        m = (char*)self + 0x58;
        if (m)
            cFileMan_dtor((char*)self + 0x6C, -1);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003F9300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9300 */

/* merge_units: begin func_003F9380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (calls into MoviePlayer.cc);
 * functions are named by address until real names are known.
 */


extern int cFileMan_EncodeFilename_charP_cFileManR(void*, void*, int*);
extern int cFileMan_ctor_void(void*);
#if 0 /* merge_units */
extern int cMoviePlayer_Init(Unk3F9380*);
#endif /* merge_units */


#if 0 /* merge_units */
extern int MoviePlayer_AllocBuffers(Unk3F9380*);
#endif /* merge_units */



/* Constructor: clears the object, copies *src into the second sub-object, then runs two setup passes.
 * Korean: a second source record names the subtitle file. */
#if REGION_KOR
#define REGION_KOR_PARAM int* subSrc,
#else
#undef REGION_KOR_PARAM /* merge_units */
#define REGION_KOR_PARAM
#endif
Unk3F9380* cMoviePlayer_ctor(Unk3F9380* self, int* src, REGION_KOR_PARAM int arg) { extern int cMoviePlayer_Init(Unk3F9380*); extern int MoviePlayer_AllocBuffers(Unk3F9380*); /* merge_units */
    self->unk00[0] = 0;
    self->unk00[1] = 0;
    self->unk00[2] = 0;
    self->unk00[3] = 0;
    self->unk00[4] = 0;
    self->unk00[5] = 0;
    self->unk00[6] = 0;
    self->unk00[7] = 0;
    self->unk00[8] = 0;
    self->unk00[9] = 0;
    self->unk00[10] = 0;
    self->unk00[11] = 0;
    self->unk00[12] = 0;
    self->unk00[13] = 0;
    self->unk00[14] = 0;
    self->unk00[15] = 0;
    self->unk00[16] = 0;
    self->unk00[17] = 0;
    self->unk00[18] = 0;
    self->unk00[19] = 0;
    cFileMan_ctor_void(self->unk6C);
    self->unk188 = 0;
    self->unk18C = 0;
    cFileMan_ctor_void(self->unk190);
#if REGION_KOR
    cFileMan_ctor_void(self->korSubFile);
#endif
    self->unk22C = arg;
    self->unk230 = 0;
    self->unk231 = 0;
    self->unk232 = 0;
    self->unk233 = 0;
    self->unk234 = 0;
    self->unk235 = 0;
    self->unk236 = 1;
    cFileMan_EncodeFilename_charP_cFileManR(self->unk190, src + 1, src);
#if REGION_KOR
    cFileMan_EncodeFilename_charP_cFileManR(self->korSubFile, subSrc + 1, subSrc);
#endif
    MoviePlayer_AllocBuffers(self);
    cMoviePlayer_Init(self);
    return self;
}
static inline void merge_flush_func_003F9380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9380 */

/* merge_units: begin func_003F9470 */
#pragma push /* merge_units */
typedef struct O9470 { char pad[0x14C]; unsigned char active; } O9470;
typedef struct N9470 { int m0; struct N9470* next; O9470 obj; char pad[0x170 - 0x8 - sizeof(O9470)]; unsigned char keep; } N9470;
typedef struct T9470 { int m0; int list; } T9470;
extern N9470* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(void* list);
extern void cHogFile_CloseHog(O9470* o);
extern void std_list_deleter_cHogFile_erase_listdeleter(N9470** out, T9470* self, N9470** pos);
void cHogList_CloseAll(T9470* self)
{
    N9470* end;
    N9470* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(&self->list)->next;
    end = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(&self->list);
    while (n != end) {
        O9470* o = &n->obj;
        if (!n->keep || !o->active) {
            N9470* r;
            N9470* pos;
            if (o->active)
                cHogFile_CloseHog(o);
            pos = n;
            std_list_deleter_cHogFile_erase_listdeleter(&r, self, &pos);
            n = r;
        } else {
            n = n->next;
        }
    }
}
static inline void merge_flush_func_003F9470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9470 */
