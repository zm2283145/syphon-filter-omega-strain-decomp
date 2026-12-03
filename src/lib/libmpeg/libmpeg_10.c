/*
 * lib/libmpeg: 5 files, 0010A998-0010B210
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010A998 */
typedef struct {
    unsigned long buf;
    unsigned char *base;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    long pos;
} BS;

typedef struct {
    long id;
    int len;
    int scramble;
    long pts;
    long dts;
    int x20;
    int x24;
    int x28;
} Hdr;

typedef struct { unsigned char c[16]; } Tbl;
extern Tbl D_00498658;
extern char D_00498668[];
extern int _sysbitGet(BS *bs, int n);
extern int _sysbitMarker(BS *bs);
extern void _sysbitJump(BS *bs, int n);
extern void func_0010BD90(void *ctx, char *msg);

int _PES_packet(void *ctx, BS *bs, Hdr *hdr)
{
    Tbl tbl;
    int ptsdts, escr, flags, ext, hdrlen, start;
    int priv, pack, seq, pstd, ext2;
    int rem, n;

    hdr->x28 = bs->pos;
    tbl = D_00498658;
    _sysbitGet(bs, 24);
    hdr->id = (long)_sysbitGet(bs, 8) << 32;
    hdr->len = _sysbitGet(bs, 16);
    hdr->pts = hdr->dts = -1;
    if (hdr->id != 0xBCL << 32 && hdr->id != 0xBEL << 32 && hdr->id != 0xBFL << 32 && hdr->id != 0xF0L << 32
        && hdr->id != 0xF1L << 32 && hdr->id != 0xFFL << 32 && hdr->id != 0xF2L << 32 && hdr->id != 0xF8L << 32) {
        _sysbitGet(bs, 2);
        hdr->scramble = _sysbitGet(bs, 2);
        _sysbitGet(bs, 4);
        ptsdts = _sysbitGet(bs, 2);
        escr = _sysbitGet(bs, 1);
        flags = _sysbitGet(bs, 4);
        ext = _sysbitGet(bs, 1);
        hdrlen = _sysbitGet(bs, 8);
        start = bs->pos;
        if (ptsdts & 2) {
            unsigned int a, b, c;
            _sysbitGet(bs, 4);
            a = _sysbitGet(bs, 3);
            _sysbitMarker(bs);
            b = _sysbitGet(bs, 15);
            _sysbitMarker(bs);
            c = _sysbitGet(bs, 15);
            _sysbitMarker(bs);
            {
                unsigned int lo = (a << 30) | (b << 15) | c;
                hdr->pts = ((long)((a >> 2) & 1) << 32) | lo;
            }
        }
        if (ptsdts == 3) {
            unsigned int a, b, c;
            _sysbitGet(bs, 4);
            a = _sysbitGet(bs, 3);
            _sysbitMarker(bs);
            b = _sysbitGet(bs, 15);
            _sysbitMarker(bs);
            c = _sysbitGet(bs, 15);
            _sysbitMarker(bs);
            {
                unsigned int lo = (a << 30) | (b << 15) | c;
                hdr->dts = ((long)((a >> 2) & 1) << 32) | lo;
            }
        }
        if (escr == 1) _sysbitGet(bs, 48);
        if (flags) _sysbitGet(bs, tbl.c[flags]);
        if (ext == 1) {
            priv = _sysbitGet(bs, 1);
            pack = _sysbitGet(bs, 1);
            seq = _sysbitGet(bs, 1);
            pstd = _sysbitGet(bs, 1);
            _sysbitGet(bs, 3);
            ext2 = _sysbitGet(bs, 1);
            if (priv == 1) {
                _sysbitGet(bs, 48);
                _sysbitGet(bs, 48);
                _sysbitGet(bs, 32);
            }
            if (pack == 1) {
                func_0010BD90(ctx, D_00498668);
                return 0;
            }
            if (seq == 1) _sysbitGet(bs, 16);
            if (pstd == 1) _sysbitGet(bs, 16);
            if (ext2 == 1) {
                unsigned int i, cnt;
                _sysbitMarker(bs);
                cnt = _sysbitGet(bs, 7);
                for (i = 0; i < cnt; i++) _sysbitGet(bs, 8);
            }
        }
        rem = hdrlen - (int)((bs->pos - start) >> 3);
        if (rem) _sysbitJump(bs, rem);
        rem = hdr->len - hdrlen - 3;
        hdr->x24 = rem;
        hdr->x20 = bs->pos;
        if (hdr->id == 0xBDL << 32) {
            hdr->id |= (unsigned int)_sysbitGet(bs, 32);
            rem -= 4;
        }
        if (rem) _sysbitJump(bs, rem);
    } else if (hdr->id == 0xBCL << 32 || hdr->id == 0xBFL << 32 || hdr->id == 0xF0L << 32 || hdr->id == 0xF1L << 32
               || hdr->id == 0xFFL << 32 || hdr->id == 0xF2L << 32 || hdr->id == 0xF8L << 32) {
        n = hdr->len;
        if (hdr->id == 0xBFL << 32) {
            hdr->id |= (unsigned int)_sysbitGet(bs, 32);
            n -= 4;
        }
        if (n) _sysbitJump(bs, n);
    } else if (hdr->id == 0xBEL << 32) {
        if (hdr->len) _sysbitJump(bs, hdr->len);
    }
    return 1;
}
/* merge_units: end func_0010A998 */

/* merge_units: begin func_0010AF48 */
#define R(a) (*(volatile unsigned *)(a))
extern int DIntr(void);
extern void EIntr(void),sceIpuInit(void);
int sceMpegInit(void){
 int irq=DIntr();
 R(0x1000F590)=R(0x1000F520)|0x10000;
 R(0x1000B000)&=~0x100;
 R(0x1000B400)&=~0x100;
 R(0x1000F590)=R(0x1000F520)&~0x10000;
 if(irq)EIntr();
 {unsigned *reg0=(unsigned *)0x1000B020,*reg1=(unsigned *)0x1000B420; /* Materialize both hardware addresses before the reset stores. */ __asm__ volatile("" : "+r"(reg0), "+r"(reg1)); *reg0=0;*reg1=0;}
 sceIpuInit();return 1;
}
/* merge_units: end func_0010AF48 */

/* merge_units: begin func_0010AFF8 */
#define F_(b, o, T) (*(T *)((char *)(b) + (o)))

extern void *memset(void *, int, unsigned int);
#if 0 /* merge_units */
extern void func_0010BD90(void *, const char *);
#endif /* merge_units */
#define func_0010BD90(a0, a1) (func_0010BD90((a0), (char *)(a1))) /* merge_units */

extern void _alalcInit(void *, void *, int);
extern int _alalcAlloc(void *, void *, int, int);
extern void _clearOnce(void *);
extern void sceMpegReset(void *);
extern int sceMpegClearRefBuff(void *);
extern void _alalcSetDynamic(void *);
extern int _defStopDMA();
extern int _defRestartDMA();

int sceMpegCreate(char *mp, char *work, int size)
{
    char *p;
    unsigned int rem;

    memset(work, 0, size);
    p = (char *)(((unsigned int)work + 3) >> 2 << 2);
    rem = size - (p - work);
    if (rem < 0x10C0) {
        func_0010BD90(p, "The size of work area is too small");
        return 0;
    }
    F_(mp, 0x40, char *) = p;
    _alalcInit(p + 0x120, p + 0x10C0, rem - 0x10C0);
    F_(mp, 0x0, int) = 0;
    F_(mp, 0x4, int) = 0;
    F_(mp, 0x8, int) = 0;
    F_(mp, 0x10, long) = -1;
    F_(mp, 0x18, long) = -1;
    F_(mp, 0x20, long) = 0;
    F_(mp, 0x28, long) = -1;
    F_(mp, 0x30, long) = -1;
    F_(mp, 0x38, long) = 0;
    F_(p, 0xCC, int) = 0;
    F_(p, 0xD0, int) = 0;
    F_(p, 0xD4, int) = 0;
    F_(p, 0xD8, int) = 0;
    F_(p, 0xDC, int) = 0;
    F_(p, 0xE0, int) = 0;
    F_(p, 0xE4, int) = 0;
    F_(p, 0xE8, int) = 0;
    F_(p, 0xEC, int) = 0;
    F_(p, 0xF0, int) = 0;
    F_(p, 0xF4, int) = 0;
    F_(p, 0xF8, int) = 0;
    F_(p, 0xFC, int) = 0;
    F_(p, 0x100, int) = 0;
    F_(p, 0x110, int) = 0;
    F_(p, 0xC, int) = 0;
    F_(p, 0x18, int) = 0;
    F_(p, 0x3C, int) = 0;
    F_(p, 0x48, int) = 0;
    F_(p, 0x54, int) = 0;
    F_(p, 0x108, long) = -1;
    F_(p, 0x24, void *) = _defStopDMA;
    F_(p, 0x30, void *) = _defRestartDMA;
    F_(p, 0x60, int) = _alalcAlloc(p, p + 0x120, 0x800, 8);
    F_(p, 0x64, int) = 0;
    F_(p, 0x114, int) = 0;
    F_(p, 0x118, int) = 0;
    F_(p, 0x11C, int) = 0;
    F_(p, 0x8C, int) = 0;
    F_(p, 0x90, long) = 0;
    F_(p, 0x98, int) = -1;
    F_(p, 0xA0, long) = 0;
    F_(p, 0xA8, int) = 0;
    F_(p, 0xC4, int) = 0;
    F_(p, 0xAC, int) = -1;
    F_(p, 0xB0, int) = -1;
    F_(p, 0xB4, int) = -1;
    F_(p, 0x870, char *) = mp;
    F_(p, 0xC8, int) = 1;
    _clearOnce(p);
    sceMpegReset(mp);
    sceMpegClearRefBuff(mp);
    F_(p, 0x1D0, char *) = p + 0x200;
    F_(p, 0x1D4, char *) = p + 0x268;
    F_(p, 0x1DC, char *) = p + 0x2D0;
    F_(p, 0x1E0, char *) = p + 0x338;
    F_(p, 0x1E4, char *) = p + 0x3A0;
    F_(p, 0x1EC, char *) = p + 0x408;
    F_(p, 0x1F0, char *) = p + 0x470;
    F_(p, 0x1F4, char *) = p + 0x4D8;
    F_(p, 0x1FC, char *) = p + 0x540;
    _alalcSetDynamic(p + 0x120);
    F_(p, 0x868, int) = -1;
    F_(p, 0x864, int) = 0;
    F_(p, 0x834, int) = 0x70003600;
    F_(p, 0x86C, int) = 0;
    return 1;
}
#undef func_0010BD90 /* merge_units */
/* merge_units: end func_0010AFF8 */

/* merge_units: begin func_0010B208 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int sceMpegDelete(void) {
    return 1;
}
/* merge_units: end func_0010B208 */

/* merge_units: begin func_0010B210 */
typedef struct { char pad[0x40]; int h; } XB210;
extern void _sendDataToIPU(int h, int a, int n);
int sceMpegAddBs(XB210* p, int a, int n)
{
    _sendDataToIPU(p->h, a, ((n + 0x13) / 16) * 16);
    return 1;
}
/* merge_units: end func_0010B210 */
