/*
 * Libs/SFOLib/Source/dmaman: 2 files, 00375650-00375770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00375650 */
#pragma push /* merge_units */
#include "types.h"
typedef struct B375650 { int pad0[3]; long long* start; long long* end; int count; int pad18; unsigned char open; char pad1D[3]; } B375650;
typedef struct S375650 {
    int pad0; B375650* curA; B375650* curB; char padC[0x20]; char bufs[0xA4];
    B375650* lastA; B375650* lastB; int aD8; int padDC; int idxA; int idxB; int padE8; int sizeA; int sizeB;
} S375650;
#if 0 /* merge_units */
extern void cDmaMan_Kick(S375650* o, int a);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S375770; /* merge_units */
#pragma pop /* merge_units */
void cDmaMan_Kick(struct S375770* o, int ch); /* merge_units */
#define cDmaMan_Kick(a0, a1) (cDmaMan_Kick((void *)(a0), (a1))) /* merge_units */

extern void DELETE_DELAYS(void);
void cDmaMan_NextFrame(S375650* o)
{
    B375650* p;
    cDmaMan_Kick(o, 1);
    o->sizeA = (o->curA->end - o->curA->start) * 8;
    o->lastA = o->curA;
    o->idxA ^= 1;
    o->curA = (B375650*)((char*)o + o->idxA * 96 + 0x2C);
    p = o->curA;
    p->end = p->start;
    p->count = 0;
    p->open = 0;
    o->sizeB = (o->curB->end - o->curB->start) * 8;
    o->lastB = o->curB;
    o->idxB ^= 1;
    o->curB = (B375650*)((char*)o + o->idxB * 96 + 0x4C);
    p = o->curB;
    p->end = p->start;
    p->count = 0;
    p->open = 0;
    DELETE_DELAYS();
    if (o->aD8 >= 0) o->aD8 = -1;
}
#undef cDmaMan_Kick /* merge_units */
static inline void merge_flush_func_00375650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00375650 */

/* merge_units: begin func_00375770 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct B375770 { int pad0[3]; long long* start; long long* end; int count; int pad18; unsigned char open; char pad1D[3]; } B375770;
typedef struct S375770 {
    B375770* cur[3]; char padC[0x20]; char bufs[0xA0];
    B375770* last0; B375770* lastA; B375770* lastB; int aD8; int idx0; int idxA; int idxB; int size0; int sizeA; int sizeB;
} S375770;
extern "C" void FlushCache(int a);
#define R(a) (*(volatile unsigned int*)(a))
static inline void KickVif(unsigned int base, int bit, int tag, int mode)
{
    while (R(base) & 0x100) {
    }
    R(base + 0x20) = 0;
    R(0x1000E020) |= bit;
    R(0x1000E010) = bit;
    if (((unsigned int)tag & 0x70000000) == 0x70000000) {
        R(base + 0x30) = (unsigned int)tag | 0x80000000;
    } else {
        R(base + 0x30) = (unsigned int)tag & 0x0FFFFFFF;
        FlushCache(0);
    }
    int v = 0x185;
    if (mode) v |= 0x40;
    asm volatile ("sync");
    R(base) = v;
}
static inline void KickGif(int tag)
{
    while (R(0x1000A000) & 0x100) {
    }
    R(0x1000A020) = 0;
    R(0x1000E010) = 4;
    if (((unsigned int)tag & 0x70000000) == 0x70000000) {
        R(0x1000A030) = (unsigned int)tag | 0x80000000;
    } else {
        R(0x1000A030) = (unsigned int)tag & 0x0FFFFFFF;
        FlushCache(0);
    }
    asm volatile ("sync");
    R(0x1000A000) = 0x185;
}
static inline void Flip(S375770* o)
{
    B375770* p = o->cur[0];
    o->size0 = (p->end - p->start) * 8;
    o->last0 = o->cur[0];
    o->idx0 ^= 1;
    o->cur[0] = (B375770*)((char*)o + o->idx0 * 96 + 0xC);
    {
        B375770* q = o->cur[0];
        q->end = q->start;
        q->count = 0;
        q->open = 0;
    }
}
extern "C" void cDmaMan_Kick(S375770* o, int ch)
{
    B375770* b;
    if (o->aD8 < 0) {
        b = o->cur[ch];
        if (b->end != b->start) {
            *b->end++ = 0x70000000;
            *b->end++ = 0;
            if (ch == 1) {
                KickVif(0x10009000, 2, (int)b->start, 0x40);
            } else if (ch == 2) {
                KickGif((int)b->start);
            } else if (ch == 0) {
                KickVif(0x10008000, 1, (int)b->start, 0x40);
                Flip(o);
            }
        }
    }
}
static inline void merge_flush_func_00375770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00375770 */
