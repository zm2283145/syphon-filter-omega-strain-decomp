/*
 * lib/libmpeg: 5 files, 0010BD58-0010BF08
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010BD58 */
extern int sprintf(char *, const char *, ...);
#if 0 /* merge_units */
extern int _Error(int, char *);
#endif /* merge_units */
int _Error(); /* merge_units */


int _Error1(int x, const char *fmt, int a, int b, int c, int d, int e, int f)
{
    char buf[256];
    sprintf(buf, fmt, a, b, c, d, e, f);
    return _Error(x, buf);
}
/* merge_units: end func_0010BD58 */

/* merge_units: begin func_0010BD90 */
extern int _dispatchMpegCallback(void *o, int *id);
extern int _ErrMessage(const char *msg);
int _Error(char *o, const char *msg)
{
    void *t = *(void **)(o + 0x870);
    if (t != 0 && o != 0 && *(int *)(o + 0xC) != 0) {
        int cb[2];
        cb[1] = (int)msg;
        cb[0] = 0;
        return _dispatchMpegCallback(t, cb);
    }
    return _ErrMessage(msg);
}
/* merge_units: end func_0010BD90 */

/* merge_units: begin func_0010BDE8 */
typedef unsigned long u_long __attribute__((mode(DI)));
typedef unsigned int u_int;

#define REG(a) (*(volatile unsigned int *)(a))

extern void FlushCache(int);
extern int DIntr(void);
extern void EIntr(void);

typedef struct DmaTag {
    u_long tag;
    u_long pad;
} DmaTag;

void _sendDataToIPU(char *mp, int addr, int size)
{
    DmaTag *base;
    DmaTag *t;
    int len;
    int oldintr;
    int id;
    u_int a;

    base = (DmaTag *)(((u_int)(mp + 0x88F) >> 4) << 4);
    t = base;
    while (size > 0) {
        len = size > 0xFFF40 ? 0xFFF40 : size;
        a = addr & 0xFFFFFFF;
        size -= len;
        id = size ? 3 : 0;
        t->tag = ((u_long)a << 32) | ((u_long)id << 28) | (u_long)(u_int)((len + 15) / 16);
        __asm__ __volatile__("sync");
        addr += len;
        t++;
    }
    FlushCache(0);
    oldintr = DIntr();
    REG(0x1000B430) = (u_int)base & 0xFFFFFFF;
    REG(0x1000B420) = 0;
    REG(0x1000B400) = 0x105;
    if (oldintr)
        EIntr();
}
/* merge_units: end func_0010BDE8 */

/* merge_units: begin func_0010BEE8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Pos { int unk0; int x; int y; int x16; int y16; } Pos;

/* Stores a position and its 1/16 scaled copy; returns 1. */
int _RefImageInit(Pos* p, int x, int y)
{
    p->x = x;
    p->y = y;
    p->x16 = x >> 4;
    p->y16 = y >> 4;
    return 1;
}
/* merge_units: end func_0010BEE8 */

/* merge_units: begin func_0010BF08 */
extern unsigned _nextBit(int *,int);
extern void _waitIpuIdle(int *); extern void _sendIpuCommand(int *,unsigned); extern void _setDefaultQM(int *,unsigned,void *); extern void _extensionAndUserData(int *); extern void _initSeq(int); 
#if 0 /* merge_units */
extern void _Error(int *,void *);
#endif /* merge_units */
#define _Error(a0, a1) ((void)_Error((char *)(a0), (const char *)(a1))) /* merge_units */

extern char D_004987D8[];
static const unsigned int dat_00486080[16] = { 0x13101008, 0x16161310, 0x16161616, 0x1B1A181A, 0x1A1A1B1B, 0x1B1B1A1A, 0x1D1D1D1B, 0x1D222222, 0x1B1B1D1D, 0x20201D1D, 0x26252222, 0x22232325, 0x28262623, 0x30302828, 0x38382E2E, 0x5345453A };
static const unsigned int dat_004860C0[20] = { 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x10101010, 0x49497350, 0x6962696C, 0x20207570, 0x30303832 };
void _sequenceHeader(int *m){
 unsigned bits;
 m[0xec/4]=0;
 bits=_nextBit(m,32);
 m[0x13c/4]=bits>>20;m[0x140/4]=(bits>>8)&0xfff;
 if(m[0x140/4]>2800)_Error(m,D_004987D8);
 bits=_nextBit(m,30);
 m[0x14c/4]=bits>>12;m[0x150/4]=(bits>>1)&0x3ff;
 m[0x858/4]=_nextBit(m,1);
 if(m[0x858/4]){_waitIpuIdle(m);_sendIpuCommand(m,0x50000000);_waitIpuIdle(m);}
 else _setDefaultQM(m,0x50000000,((char*)dat_00486080));
 m[0x85c/4]=_nextBit(m,1);
 if(m[0x85c/4]){_waitIpuIdle(m);_sendIpuCommand(m,0x58000000);_waitIpuIdle(m);}
 else _setDefaultQM(m,0x58000000,((char*)dat_004860C0));
 _extensionAndUserData(m);_initSeq(m[0x870/4]);
}
#undef _Error /* merge_units */
/* merge_units: end func_0010BF08 */
