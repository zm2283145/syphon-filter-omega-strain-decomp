/*
 * lib/libmpeg: 7 files, 001093D8-00109BB8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001093D8 */
typedef struct Ctx93D8 { char pad[0x10]; volatile int x10; int x14; long x18; long x20; volatile int x28; int x2C; long x30; long x38; } Ctx93D8;
typedef struct Mpeg93D8 { char pad[0x98]; int x98; int x9C; volatile unsigned long xA0; char p1[0x20]; int xC8; int xCC; int xD0; int xD4; int xD8; int xDC; int xE0; int xE4; int xE8; char p2[0xA0]; int x18C; char p3[0x6E0]; Ctx93D8 *x870; } Mpeg93D8;
typedef struct Pic93D8 { char pad[0x10]; int x10; char p0[0x14]; int x28; char p1[0x18]; int x44; int x48; int x4C; int x50; int x54; int x58; int x5C; int x60; } Pic93D8;
extern void _getPtsDtsFlags(Mpeg93D8 *, Pic93D8 *, void *, void *, void *);
extern int _isOutSizeOK(Mpeg93D8 *, Pic93D8 *);
extern void _csc_storeRefImage(Mpeg93D8 *, Pic93D8 *);
extern void _cpr8(Mpeg93D8 *, Pic93D8 *);
extern void _markOutput(Mpeg93D8 *);

void _dispRefImageField(Mpeg93D8 *m, Pic93D8 *top, Pic93D8 *bot)
{
    Pic93D8 *first, *second;
    Ctx93D8 *c,*c2,*c3;
    int flag = 0; int val,v3,v4;
    if (m->x18C == 2) {
        first = top;
        second = bot;
        flag = 0x40;
    } else {
        first = bot;
        second = top;
    }
    c = m->x870;
    _getPtsDtsFlags(m, first, &c->x10, &c->x18, &c->x20);
    c2 = m->x870;
    val=c2->x10;
    m->xA0 = 1;
    m->x98 = val;
    _getPtsDtsFlags(m, second, &c2->x28, &c2->x30, &c2->x38);
    c3 = m->x870;
    v3=c3->x28;
    m->xA0 = 1;
    m->x98 = v3;
    m->xE4 = first->x5C;
    c3->x20 |= flag;
    v4=first->x60;
    c3->x38 |= flag;
    m->xE8 = v4;
    m->xCC = first->x44;
    m->xD0 = second->x48;
    m->xD8 = first->x50;
    m->xDC = second->x54;
    if (!_isOutSizeOK(m, top)) return;
    if (top->x28 != 1) return;
    if (bot->x28 != 1) return;
    top->x10 <<= 1;
    if (m->xC8) _csc_storeRefImage(m, top);
    else _cpr8(m, top);
    top->x10 >>= 1;
    _markOutput(m);
}
/* merge_units: end func_001093D8 */

/* merge_units: begin func_00109590 */
/* libmpeg: motion-compensation reference fetch (the tag-building tail of _motionComp0 in the SDK 2.2 mpc.c,
   split into its own function in this SDK). Builds the SPR-to DMA chain in uncached _sprtagdata_33 and kicks ch.9.
   i is pinned to t3: the source order otherwise gives tag t3 / i t2 (global-alloc priority). */
typedef struct MCRec {
    int refBuf;
    int pad4;
    int srcAddr[2][4];
    char pad28[0x12C - 0x28];
    int count;
    char pad130[0x140 - 0x130];
} MCRec;

typedef struct Mpeg9590 {
    char pad0[0x5A8];
    MCRec rec[2];
    char pad828[0x828 - 0x5A8 - 0x280];
    int cur;
} Mpeg9590;

extern char _sprtagdata_33[];
extern int DIntr(void);
extern void EIntr(void);

#define D9_CHCR ((volatile unsigned int *)0x1000D400)
#define D9_QWC  ((volatile unsigned int *)0x1000D420)
#define D9_TADR ((volatile unsigned int *)0x1000D430)
#define D9_SADR ((volatile unsigned int *)0x1000D480)

void dmaRefImage(Mpeg9590 *mp)
{
    long *tag;
    int cnt;
    register int i asm("$11");
    int s;

    tag = (long *)(((unsigned int)_sprtagdata_33 & 0x0FFFFFFF) | 0x20000000);
    cnt = mp->rec[mp->cur].count;
    for (i = 0; i < cnt; i++) {
        int id;
        long b;
        tag[0] = ((long)(mp->rec[mp->cur].srcAddr[0][i] & 0x0FFFFFFF) << 32) | (3 << 28) | 0x30;
        b = (long)(mp->rec[mp->cur].srcAddr[1][i] & 0x0FFFFFFF) << 32;
        id = i == cnt - 1 ? 0 : 3;
        tag[2] = b | ((long)id << 28) | 0x30;
        tag += 4;
    }
    s = DIntr();
    asm volatile("sync");
    *D9_SADR = mp->rec[mp->cur].refBuf;
    *D9_TADR = (unsigned int)_sprtagdata_33;
    *D9_QWC = 0;
    *D9_CHCR = 0x105;
    if (s) EIntr();
}
/* merge_units: end func_00109590 */

/* merge_units: begin func_00109700 */
void receiveDataFromIPU(unsigned int addr, int size)
{
    int s = DIntr();
    *(volatile unsigned int *)0x1000B010 = (addr & 0x0FFFFFFF) | 0x80000000;
    *(volatile int *)0x1000B020 = size >> 4;
    *(volatile int *)0x1000B000 = 0x100;
    if (s) EIntr();
}
/* merge_units: end func_00109700 */

/* merge_units: begin func_00109788 */
#define F(p, o, T) (*(T *)((char *)(p) + (o)))
#define REG(a) (*(volatile unsigned int *)(a))
#define REGI(a) (*(volatile int *)(a))

extern void _sendIpuCommand(void *, unsigned int);
extern void _dispatchMpegCallback(int, int *);

void _doCSC(void *m, unsigned int addr, int n)
{
    int buf[8];
    int old;

    while (REGI(0x10002010) < 0)
        ;
    old = DIntr();
    REG(0x1000B010) = addr & 0x0FFFFFFF;
    REG(0x1000B020) = n << 6;
    REG(0x1000B000) = 0x100;
    if (old)
        EIntr();
    _sendIpuCommand(m, n | 0x70000000);
    buf[0] = 4;
    _dispatchMpegCallback(F(m, 0x870, int), buf);
    while ((REG(0x1000B000) >> 8) & 1)
        ;
    while (REGI(0x10002010) < 0)
        ;
}
/* merge_units: end func_00109788 */

/* merge_units: begin func_001098B0 */
#define ExitHandler() __asm__ volatile("sync\n\tei")

typedef struct DmaState {
    volatile int cnt;
    int done;
    int rem;
    unsigned int addr;
    int total;
} DmaState;

int _ch3dmaCSC(int ch, DmaState *s)
{
    int last;

    REG(0x1000E010) = 8;
    s->cnt++;
    if (REG(0x1000B020) != 0 || (REG(0x1000B000) & 0x100)) {
        s->done = 1;
        ExitHandler();
        return 0;
    }
    last = s->total - 1;
    if (s->cnt < last) {
        REG(0x1000B010) = s->addr;
        REG(0x1000B020) = 0xFFC0;
        REG(0x1000B000) = 0x100;
        REG(0x10002000) = 0x700003FF;
        s->addr = (s->addr + 0xFFC00) & 0x0FFFFFFF;
    } else if (s->cnt == last) {
        s->rem -= s->cnt * 1023;
        REG(0x1000B010) = s->addr;
        REG(0x1000B020) = s->rem << 6;
        REG(0x1000B000) = 0x100;
        REG(0x10002000) = s->rem | 0x70000000;
    }
    ExitHandler();
    return 0;
}
/* merge_units: end func_001098B0 */

/* merge_units: begin func_001099F8 */
/* gcc29 cc1 + ee-gcc2.96 gas. Passing m->0x870 as void* (not int) lets the scheduler put the buf[0]=4 store after the arg loads (it lands in the jal delay slot). */


#if 0 /* merge_units */
extern int _ch3dmaCSC(int, DmaState *);
#endif /* merge_units */
#define _ch3dmaCSC(a0, a1) (_ch3dmaCSC((a0), (a1))) /* merge_units */

extern int AddDmacHandler2(int, int (*)(int, DmaState *), int, DmaState *);
extern int RemoveDmacHandler(int, int);
extern int EnableDmac(int);
extern int DisableDmac(int);
#if 0 /* merge_units */
extern void _dispatchMpegCallback(void*, int *);
#endif /* merge_units */
#define _dispatchMpegCallback(a0, a1) (_dispatchMpegCallback((int)(a0), (a1))) /* merge_units */

extern void _Error(void *, const char *);

void _doCSC2(void *m, unsigned int addr, int n)
{
    int buf[8];
    DmaState s;
    int id;
    int old;
    int qwc = 0xFFC0;

    s.total = n / 1023 + 1;
    s.rem = n;
    s.addr = (addr + 0xFFC00) & 0x0FFFFFFF;
    s.done = 0;
    s.cnt = 0;
    while (REGI(0x10002010) < 0)
        ;
    id = AddDmacHandler2(3, _ch3dmaCSC, 0, &s);
    REG(0x1000E010) = 8;
    EnableDmac(3);
    old = DIntr();
    REG(0x1000B010) = addr & 0x0FFFFFFF;
    REG(0x1000B020) = qwc;
    REG(0x1000B000) = 0x100;
    if (old)
        EIntr();
    REG(0x10002000) = 0x700003FF;
    buf[0] = 4;
    _dispatchMpegCallback(F(m, 0x870, void*), buf);
    while (s.cnt < s.total)
        ;
    if (s.done)
        _Error(m, "CSC handler error\n");
    while (REGI(0x10002010) < 0)
        ;
    DisableDmac(3);
    RemoveDmacHandler(3, id);
}
#undef _ch3dmaCSC /* merge_units */
#undef _dispatchMpegCallback /* merge_units */
/* merge_units: end func_001099F8 */

/* merge_units: begin func_00109BB8 */
typedef struct DmaChunk {
    unsigned int cnt;
    unsigned int addr;
} DmaChunk;

int _ch4dma(int ch, DmaChunk *s)
{
    REG(0x1000E010) = 0x10;
    if (s->cnt == 0) {
        ExitHandler();
        return 1;
    }
    if (s->cnt > 0xFFFF) {
        REG(0x1000B410) = s->addr;
        REG(0x1000B420) = 0xFFFF;
        REG(0x1000B400) = 0x101;
        s->addr = (s->addr + 0xFFFF0) & 0x0FFFFFFF;
        s->cnt -= 0xFFFF;
    } else {
        REG(0x1000B410) = s->addr;
        REG(0x1000B420) = s->cnt;
        REG(0x1000B400) = 0x101;
        s->cnt = 0;
    }
    ExitHandler();
    return 0;
}
/* merge_units: end func_00109BB8 */
