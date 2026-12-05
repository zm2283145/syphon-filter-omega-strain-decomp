/*
 * lib/libgraph: 9 files, 00104450-00104730
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00104450 */
typedef struct Pkt4450 { unsigned int *buf; int x4; int *tag; } Pkt4450;

unsigned int *sceGifPkTerminate(Pkt4450 *p)
{
    unsigned int *a = p->buf;
    int *tag = p->tag;
    while ((unsigned int)a & 0xC) *a++ = 0;
    if (tag) { int n = (((char *)a - (char *)tag) >> 4) - 1; *tag += n; }
    p->buf = a;
    p->tag = 0;
    return a;
}
/* merge_units: end func_00104450 */

/* merge_units: begin func_001044A8 */
typedef struct Pkt44A8 { unsigned int *buf; int x4; unsigned int *tag; } Pkt44A8;
#if 0 /* merge_units */
extern unsigned int *sceGifPkTerminate(Pkt44A8 *);
#endif /* merge_units */
#define sceGifPkTerminate(a0) (sceGifPkTerminate((Pkt4450 *)(a0))) /* merge_units */



void sceGifPkCnt(Pkt44A8 *p, unsigned int x1, unsigned int x2, unsigned int n)
{
    unsigned int *a;
    p->tag = sceGifPkTerminate(p);
    a = p->buf;
    *a++ = n | 0x10000000;
    a[0] = 0;
    a[1] = x1;
    a[2] = x2;
    p->buf = a + 3;
}
#undef sceGifPkTerminate /* merge_units */
/* merge_units: end func_001044A8 */

/* merge_units: begin func_00104520 */
typedef struct Pkt4520 { unsigned int *buf; int x4; unsigned int *tag; } Pkt4520;
#if 0 /* merge_units */
extern unsigned int *sceGifPkTerminate(Pkt4520 *);
#endif /* merge_units */
#define sceGifPkTerminate(a0) (sceGifPkTerminate((Pkt4450 *)(a0))) /* merge_units */



void sceGifPkRef(Pkt4520 *p, unsigned int addr, unsigned int id, unsigned int x2, unsigned int x3, unsigned int n)
{
    unsigned int *a;
    sceGifPkTerminate(p);
    a = p->buf;
    { unsigned int t = id | 0x30000000; *a++ = n | t; }
    a[0] = addr & 0x9FFFFFFF;
    a[1] = x2;
    a[2] = x3;
    p->buf = a + 3;
}
#undef sceGifPkTerminate /* merge_units */
/* merge_units: end func_00104520 */

/* merge_units: begin func_001045B8 */
typedef struct Pkt45B8 { unsigned int *buf; int x4; unsigned int *tag; } Pkt45B8;
#if 0 /* merge_units */
extern unsigned int *sceGifPkTerminate(Pkt45B8 *);
#endif /* merge_units */
#define sceGifPkTerminate(a0) (sceGifPkTerminate((Pkt4450 *)(a0))) /* merge_units */



void sceGifPkEnd(Pkt45B8 *p, unsigned int x1, unsigned int x2, unsigned int n)
{
    unsigned int *a;
    p->tag = sceGifPkTerminate(p);
    a = p->buf;
    *a++ = n | 0x70000000;
    a[0] = 0;
    a[1] = x1;
    a[2] = x2;
    p->buf = a + 3;
}
#undef sceGifPkTerminate /* merge_units */
/* merge_units: end func_001045B8 */

/* merge_units: begin libgraph_104630 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int sceGifPkReserve(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)(char*)a0;
    *(int*)((char*)a0) = (tmp0 + (a1 << 2));
    return tmp0;
}
/* merge_units: end libgraph_104630 */

/* merge_units: begin func_00104648 */
typedef int u_long128 __attribute__((mode(TI)));
typedef struct QBuf { u_long128 *p; int a, b; u_long128 *last; } QBuf;
void sceGifPkOpenGifTag(QBuf *b, u_long128 q) { b->last = b->p; *b->p++ = q; }
/* merge_units: end func_00104648 */

/* merge_units: begin func_00104660 */
typedef struct Pkt4660 {
    unsigned long *cur;
    int pad4;
    int pad8;
    unsigned long *tag;
} Pkt4660;

void sceGifPkCloseGifTag(Pkt4660 *p)
{
    unsigned long *tag = p->tag;
    unsigned long *cur = p->cur;
    unsigned long t = *tag;
    unsigned int n = (cur - tag) - 2;
    unsigned long flg = (t >> 58) & 3;
    unsigned int *w;
    if (flg != 1) n >>= 1;
    if (flg != 2) {
        unsigned int nreg = t >> 60;
        if (nreg == 0) nreg = 16;
        n = (n + nreg - 1) / nreg;
    }
    p->tag = 0;
    *tag = t + n;
    w = (unsigned int *)cur;
    while ((unsigned int)w & 0xc) *w++ = 0;
    p->cur = (unsigned long *)w;
}
/* merge_units: end func_00104660 */

/* merge_units: begin libgraph_104708 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Packet { unsigned long* cur; } Packet;

/* Appends a (data, register) qword pair to a GIF packet. */
void sceGifPkAddGsAD(Packet* pkt, unsigned int reg, unsigned long data)
{
    unsigned long* p = pkt->cur;
    *p++ = data;
    *p++ = reg;
    pkt->cur = p;
}
/* merge_units: end libgraph_104708 */

/* merge_units: begin libgraph_104730 */
/* libmpeg _motionComp0 (SDK 2.2 mpc.c) on the context-pointer libmpeg: the tag loop is split out into dmaRefImage,
   _getAllRefs is _getAllRefs, _Error1 is _Error1. */
typedef struct MCRec {
    int refBuf;
    int pad4;
    int srcAddr[2][4];
    char pad28[0x128 - 0x28];
    int dst;
    int count;
    int intra;
    int coded;
    int busy;
    char pad13C[0x140 - 0x13C];
} MCRec;

typedef struct MpegFrame {
    int *buf;
    int pad4[3];
    int w;
} MpegFrame;

typedef struct Mpeg4730 {
    char pad0[0x134];
    int isError;
    char pad138[0x144 - 0x138];
    int widthMB;
    char pad148[0x18C - 0x148];
    int picture_structure;
    char pad190[0x1D8 - 0x190];
    int *curFrame;
    char pad1DC[0x1E8 - 0x1DC];
    int *curTop;
    char pad1EC[0x1F8 - 0x1EC];
    int *curBot;
    char pad1FC[0x5A8 - 0x1FC];
    MCRec rec[2];
    char pad828[0x828 - 0x5A8 - 0x280];
    int cur;
} Mpeg4730;

#define D9_CHCR ((volatile unsigned int *)0x1000D400)

extern void _Error1(Mpeg4730 *, const char *, int);
extern void _getAllRefs(Mpeg4730 *, int, int, int, int, int (*)[2][2], int (*)[2], int *);
extern void dmaRefImage(Mpeg4730 *);

int _motionComp0(Mpeg4730 *mp, int mba, int inc, int mb_type, int motion_type, int PMV[2][2][2],
                  int mv_field_sel[2][2], int *dmvector)
{
    int col = mba % mp->widthMB;
    int row = mba / mp->widthMB;
    int x = col * 16;
    int y = row * 16;
    int intra = mb_type & 1;

    if (intra) {
        while ((*D9_CHCR >> 8) & 1) {}
        mp->rec[mp->cur].busy = 0;
    } else {
        if ((unsigned int)(motion_type - 1) >= 3) {
            _Error1(mp, "Invalid modion type -- ignored(%d)", motion_type);
            mp->isError = 1;
            return 0;
        }
        _getAllRefs(mp, x, y, mb_type, motion_type, PMV, mv_field_sel, dmvector);
        while ((*D9_CHCR >> 8) & 1) {}
        dmaRefImage(mp);
        mp->rec[mp->cur].busy = 1;
    }
    if (inc == 1 && (mb_type & 2)) {
        mp->rec[mp->cur].coded = inc;
    } else {
        mp->rec[mp->cur].coded = 0;
    }
    mp->rec[mp->cur].intra = intra;
    if (mp->picture_structure == 3) {
        int *p = mp->curFrame;
        mp->rec[mp->cur].dst = p[0] + (col * p[4] + row) * 0x180;
    } else {
        int *p = mp->picture_structure == 2 ? mp->curBot : mp->curTop;
        mp->rec[mp->cur].dst = p[0] + (col * p[4] + row) * 0x180;
    }
    return 1;
}
/* merge_units: end libgraph_104730 */
