/*
 * lib/libmpeg: 17 files, 00109F70-0010A3B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00109F70 */
typedef struct BitStream9f70 {
    unsigned long buf;
    int pad8;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    unsigned long pos;
    unsigned char *start;
    unsigned char *end;
} BitStream9f70;

void _sysbitFlush(BitStream9f70 *s, int n)
{
    s->buf <<= n;
    s->bits -= n;
    while (s->bits <= 56) {
        s->buf |= (unsigned long)*s->ptr++ << (56 - s->bits);
        if (s->ptr >= s->end) s->ptr = s->start;
        s->bits += 8;
    }
    s->pos += n;
}
/* merge_units: end func_00109F70 */

/* merge_units: begin func_0010A008 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int _sysbitNext();                                
#define _sysbitFlush _sysbitFlush__mu_func_0010A008 /* merge_units */
int _sysbitFlush(int, int) __asm__("_sysbitFlush");
                            

int _sysbitGet(int arg0, int arg1) {
    int temp_s2;

    temp_s2 = _sysbitNext();
    _sysbitFlush(arg0, arg1);
    return temp_s2;
}
#undef _sysbitFlush /* merge_units */
/* merge_units: end func_0010A008 */

/* merge_units: begin func_0010A058 */
#define NULL 0
#pragma mpwc_relax on
#define _sysbitNext _sysbitNext__mu_func_0010A058 /* merge_units */
int _sysbitNext(int, int) __asm__("_sysbitNext");

                            

int _sysbitMarker(int arg0) {
    int temp_s1;

    temp_s1 = _sysbitNext(arg0, 1);
    _sysbitFlush(arg0, 1);
    return temp_s1;
}
#undef _sysbitNext /* merge_units */
/* merge_units: end func_0010A058 */

/* merge_units: begin func_0010A0A0 */
typedef struct BitStreamA0A0 {
    unsigned long buf;
    unsigned char *base;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    long pos;
    unsigned char *start;
    unsigned char *end;
    int size;
} BitStreamA0A0;

#define _sysbitFlush _sysbitFlush__mu_func_0010A0A0 /* merge_units */
extern void _sysbitFlush(BitStreamA0A0 *s, int n) __asm__("_sysbitFlush");



void _sysbitJump(BitStreamA0A0 *s, int n)
{
    s->buf = 0;
    s->bits = 0;
    s->pos += n * 8;
    s->ptr = s->base + (int)(s->pos >> 3);
    if (s->ptr >= s->end) s->ptr -= s->size;
    _sysbitFlush(s, 0);
}
#undef _sysbitFlush /* merge_units */
/* merge_units: end func_0010A0A0 */

/* merge_units: begin func_0010A0F8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int _sysbitPtr(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 8);
    a1 = a1 >> 3;
    v0 = *(int*)((char*)a0 + 36);
    v1 = v1 + a1;
    v0 = (unsigned int)v1 < (unsigned int)v0;
    cond = v0 != 0;
    if (cond) goto L0010A11C;
    v0 = *(int*)((char*)a0 + 40);
    v1 = v1 - v0;
L0010A11C:;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_0010A0F8 */

/* merge_units: begin func_0010A128 */
typedef struct VlcEnt {
    unsigned long code;
    unsigned long mask;
} VlcEnt;

extern VlcEnt D_00485FB0[];

unsigned long _type2id(unsigned int i, int v)
{
    unsigned long r = 0;
    int sh = 0;

    if (i < 10) {
        switch (D_00485FB0[i].mask) {
        case 0xFFFFFFFFFF:
            sh = 0;
            break;
        case 0xFFFF000000:
            sh = 24;
            break;
        case 0xFF00000000:
            sh = 32;
            break;
        }
        r = D_00485FB0[i].code | (unsigned long)v << sh;
    }
    return r;
}
/* merge_units: end func_0010A128 */

/* merge_units: begin func_0010A1B0 */
int _id2type(int *idx, int *val, unsigned long x)
{
    VlcEnt *e = D_00485FB0;
    int found = 0;
    unsigned int i = 0;
    unsigned long t;
    unsigned long bits;

    for (; i < 10 && !found; i++, e++) {
        switch (e->mask) {
        case 0xFFFFFFFFFF:
            t = x & 0xFFFFFF0000;
            if (t == e->code) {
                *idx = i;
                *val = (int)(x & 0xFFFF);
                found = 1;
            }
            break;
        case 0xFFFF000000:
            switch (e->code) {
            case 0xBD20000000:
                t = x & 0xFFE0000000;
                bits = 0x1F;
                break;
            case 0xBD80000000:
            case 0xBD88000000:
            case 0xBD90000000:
            case 0xBDA0000000:
                t = x & 0xFFF8000000;
                bits = 7;
                break;
            default:
                t = x & 0xFFFF000000;
                bits = 0;
                break;
            }
            if (t == e->code) {
                *idx = i;
                *val = (x >> 24) & bits;
                found = 1;
            }
            break;
        case 0xFF00000000:
            if (e->code == 0xE000000000) {
                t = x & 0xF000000000;
                bits = 0xF;
            } else if (e->code == 0xC000000000) {
                t = x & 0xE000000000;
                bits = 0x1F;
            } else {
                t = x & e->mask;
                bits = 0;
            }
            if (t == e->code) {
                *idx = i;
                *val = (x >> 32) & bits;
                found = 1;
            }
            break;
        }
    }
    return found;
}
/* merge_units: end func_0010A1B0 */

/* merge_units: begin func_0010A3B0 */
typedef struct BsA3B0 {
    unsigned long buf;
    unsigned char *base;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    unsigned long pos;
    unsigned char *start;
    unsigned char *end;
    int size;
} BsA3B0;

typedef struct PesA3B0 {
    long id;
    int len;
    int scramble;
    long pts;
    long dts;
    int x20;
    int x24;
    int x28;
} PesA3B0;

typedef enum { CbA3B0_NONE = 0, CbA3B0_STR = 6 } CbTypeA3B0;

typedef struct CbArgA3B0 {
    CbTypeA3B0 type;
    unsigned char *header;
    unsigned char *data;
    unsigned int len;
    long pts;
    long dts;
} CbArgA3B0;

typedef struct HdrA3B0 {
    unsigned int pack[6];
    PesA3B0 pes;
} HdrA3B0;

typedef int (*HandlerA3B0)(void *, CbArgA3B0 *, void *);

typedef struct HookA3B0 {
    unsigned long key;
    unsigned long mask;
    HandlerA3B0 handler;
    void *arg;
    void *gp;
    int pad;
} HookA3B0;

typedef struct LibA3B0 {
    char pad[0x60];
    HookA3B0 *hooks;
    int count;
} LibA3B0;

typedef struct CtxA3B0 {
    char pad[0x40];
    LibA3B0 *lib;
} CtxA3B0;

extern void _sysbitInit(BsA3B0 *, unsigned char *, unsigned char *, int);
#define _sysbitNext _sysbitNext__mu_func_0010A3B0 /* merge_units */
extern unsigned int _sysbitNext(BsA3B0 *, int) __asm__("_sysbitNext");

#define _sysbitPtr _sysbitPtr__mu_func_0010A3B0 /* merge_units */
extern unsigned char *_sysbitPtr(BsA3B0 *, int) __asm__("_sysbitPtr");
#define _pack_header _pack_header__mu_func_0010A3B0 /* merge_units */
extern int _pack_header(BsA3B0 *, unsigned int *) __asm__("_pack_header");

#define _PES_packet _PES_packet__mu_func_0010A3B0 /* merge_units */
extern int _PES_packet(LibA3B0 *, BsA3B0 *, PesA3B0 *) __asm__("_PES_packet");


static __inline__ void *ChangeGP_A3B0(void *gp)
{
    void *old;
    /* $gp swap: register moves only expressible in asm */
    __asm__ volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

static __inline__ void SetGP_A3B0(void *gp)
{
    /* $gp restore: register move only expressible in asm */
    __asm__ volatile("move $gp, %0" : : "r"(gp) : "memory");
}

int sceMpegDemuxPssRing(CtxA3B0 *m, unsigned char *p, int n, unsigned char *start, int size)
{
    BsA3B0 bs;
    HdrA3B0 hdr;
    CbArgA3B0 cb;
    BsA3B0 *b;
    HdrA3B0 *hp = &hdr;
    LibA3B0 *lib = m->lib;
    HandlerA3B0 deffunc = 0;
    void *defarg = 0;
    HookA3B0 *hooks = lib->hooks;
    int ret = 0;
    void *defgp;
    int cont = 1;
    int i;
    void *old;

    _sysbitInit(&bs, p, start, size);
    b = &bs;
    for (i = 0; !deffunc && i < lib->count; i++) {
        if (hooks[i].key == 0xBDFF000000) {
            deffunc = hooks[i].handler;
            defarg = hooks[i].arg;
            defgp = hooks[i].gp;
        }
    }
    do {
        if (_sysbitNext(b, 32) == 0x1BA)
            _pack_header(b, hp->pack);
        while (_sysbitNext(b, 24) == 1 && _sysbitNext(b, 32) != 0x1BA
               && _sysbitNext(b, 32) != 0x1B9 && b->pos < n * 8 && cont) {
            _PES_packet(lib, b, &hp->pes);
            if (n * 8 < b->pos)
                continue;
            for (i = 0; i < lib->count; i++) {
                if (hooks[i].key == (hp->pes.id & hooks[i].mask)) {
                    cb.type = CbA3B0_STR;
                    cb.header = _sysbitPtr(b, hp->pes.x28);
                    cb.data = _sysbitPtr(b, hp->pes.x20);
                    cb.len = hp->pes.x24;
                    cb.pts = hp->pes.pts;
                    cb.dts = hp->pes.dts;
                    old = ChangeGP_A3B0(hooks[i].gp);
                    cont = hooks[i].handler(m, &cb, hooks[i].arg);
                    SetGP_A3B0(old);
                    break;
                }
            }
            if (i == lib->count && deffunc) {
                cb.type = CbA3B0_STR;
                cb.header = _sysbitPtr(b, hp->pes.x28);
                cb.data = _sysbitPtr(b, hp->pes.x20);
                cb.len = hp->pes.x24;
                cb.pts = hp->pes.pts;
                cb.dts = hp->pes.dts;
                old = ChangeGP_A3B0(defgp);
                cont = deffunc(m, &cb, defarg);
                SetGP_A3B0(old);
            }
            if (cont)
                ret = b->pos >> 3;
        }
        if (n * 8 < b->pos)
            break;
    } while (_sysbitNext(b, 32) == 0x1BA);
    return ret;
}
#undef _sysbitNext /* merge_units */
#undef _sysbitPtr /* merge_units */
#undef _pack_header /* merge_units */
#undef _PES_packet /* merge_units */
/* merge_units: end func_0010A3B0 */

/* merge_units: begin func_0010A6C0 */
#define sceMpegDemuxPssRing sceMpegDemuxPssRing__mu_func_0010A6C0 /* merge_units */
extern int sceMpegDemuxPssRing(int, int, int, int, int) __asm__("sceMpegDemuxPssRing");



int sceMpegDemuxPss(int a0, int a1, int a2) {
    int tmp0;

    tmp0 = sceMpegDemuxPssRing(a0, a1, a2, 0, -1);
    return tmp0;
}
#undef sceMpegDemuxPssRing /* merge_units */
/* merge_units: end func_0010A6C0 */

/* merge_units: begin func_0010A6E0 */
register int context_gp asm("$28");
typedef struct Hook6E0 { unsigned long long key, mask; int handler, arg; void *gp; int pad; } Hook6E0;
typedef struct Lib6E0 { char pad[0x60]; Hook6E0 *hooks; int count; } Lib6E0;
typedef struct Ctx6E0 { char pad[0x40]; Lib6E0 *lib; } Ctx6E0;
typedef struct Pair6E0 { unsigned long long a,b; } Pair6E0;
#define D_00485FB0 D_00485FB0__mu_func_0010A6E0 /* merge_units */
extern Pair6E0 D_00485FB0[] __asm__("D_00485FB0");
#define _type2id _type2id__mu_func_0010A6E0 /* merge_units */
extern unsigned long long _type2id(int,int) __asm__("_type2id");
static inline int current_gp(void){int v=context_gp; /* Snapshot the callback global-pointer context. */ __asm__ volatile("" : "+r"(v) :: "memory"); return v;}
int sceMpegAddStrCallback(Ctx6E0 *ctx,int kind,int code,int handler,int arg)
{
 Lib6E0 *lib=ctx->lib;
 Hook6E0 *hooks=lib->hooks;
 int old=0,i;
 unsigned long long key=_type2id(kind,code);
 for(i=0;i<lib->count;i++){
  if(key==hooks[i].key){old=hooks[i].handler;break;}
 }
 if(i<64){
  hooks[i].key=key;
  hooks[i].handler=handler;
  hooks[i].arg=arg;
  hooks[i].mask=D_00485FB0[kind].b;
  /* Publish the callback mask before snapshotting its global-pointer context. */
  __asm__ volatile("" : "+r"(context_gp) :: "memory");
  hooks[i].gp=(void *)current_gp();
  lib->count++;
 }
 return old;
}
#undef D_00485FB0 /* merge_units */
#undef _type2id /* merge_units */
/* merge_units: end func_0010A6E0 */

/* merge_units: begin func_0010A7D8 */
#define _sysbitGet _sysbitGet__mu_func_0010A7D8 /* merge_units */
extern unsigned _sysbitGet(void *,int) __asm__("_sysbitGet"); 
#define _sysbitNext _sysbitNext__mu_func_0010A7D8 /* merge_units */
extern unsigned _sysbitNext(void *,int) __asm__("_sysbitNext");
#define _sysbitMarker _sysbitMarker__mu_func_0010A7D8 /* merge_units */
extern void _sysbitMarker(void *) __asm__("_sysbitMarker"); 
#define _system_header _system_header__mu_func_0010A7D8 /* merge_units */
extern void _system_header(void *,unsigned *) __asm__("_system_header");

int _pack_header(void *ctx,unsigned *out){
 unsigned hi,mid,lo,n,i=0;
 _sysbitGet(ctx,34);
 hi=_sysbitGet(ctx,3);
 _sysbitMarker(ctx);
 mid=_sysbitGet(ctx,15);
 _sysbitMarker(ctx);
 lo=_sysbitGet(ctx,15);
 _sysbitMarker(ctx);
 out[0]=_sysbitGet(ctx,9);
 _sysbitGet(ctx,30);
 n=_sysbitGet(ctx,3);
 out[2]=(hi>>2)&1;
 out[1]=(hi<<30)|(mid<<15)|lo;
 for(;i<n;i++)_sysbitGet(ctx,8);
 if(_sysbitNext(ctx,32)==0x1bb){out[3]=1;_system_header(ctx,out);}else out[3]=0;
 return 1;
}
#undef _sysbitGet /* merge_units */
#undef _sysbitNext /* merge_units */
#undef _sysbitMarker /* merge_units */
#undef _system_header /* merge_units */
/* merge_units: end func_0010A7D8 */

/* merge_units: begin func_0010A928 */
#define _sysbitGet _sysbitGet__mu_func_0010A928 /* merge_units */
extern void _sysbitGet(int, int) __asm__("_sysbitGet");

#define _sysbitNext _sysbitNext__mu_func_0010A928 /* merge_units */
extern int _sysbitNext(int, int) __asm__("_sysbitNext");

int _system_header(int x)
{
    _sysbitGet(x, 0x38);
    _sysbitGet(x, 0x28);
    while (_sysbitNext(x, 1) == 1) _sysbitGet(x, 0x18);
    return 1;
}
#undef _sysbitGet /* merge_units */
#undef _sysbitNext /* merge_units */
/* merge_units: end func_0010A928 */

/* merge_units: begin func_0010A998 */
typedef struct BS {
    unsigned long buf;
    unsigned char *base;
    unsigned char *ptr;
    unsigned int bits;
    int pad14;
    long pos;
} BS;

typedef struct Hdr {
    long id;
    int len;
    int scramble;
    long pts;
    long dts;
    int x20;
    int x24;
    int x28;
} Hdr;

typedef struct Tbl { unsigned char c[16]; } Tbl;
extern Tbl D_00498658;
extern char D_00498668[];
#define _sysbitGet _sysbitGet__mu_func_0010A998 /* merge_units */
extern int _sysbitGet(BS *bs, int n) __asm__("_sysbitGet");

#define _sysbitMarker _sysbitMarker__mu_func_0010A998 /* merge_units */
extern int _sysbitMarker(BS *bs) __asm__("_sysbitMarker");

#define _sysbitJump _sysbitJump__mu_func_0010A998 /* merge_units */
extern void _sysbitJump(BS *bs, int n) __asm__("_sysbitJump");
extern void _Error(void* ctx, const char* msg);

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
                _Error(ctx, D_00498668);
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
#undef _sysbitGet /* merge_units */
#undef _sysbitMarker /* merge_units */
#undef _sysbitJump /* merge_units */
/* merge_units: end func_0010A998 */

/* merge_units: begin func_0010AF48 */
#define R(a) (*(volatile unsigned *)(a))
extern int DIntr(void);
extern void EIntr(void); extern void sceIpuInit(void);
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
extern void *memset(void *, int, unsigned int);
extern void _Error(void *, const char *);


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
        _Error(p, "The size of work area is too small");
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
/* merge_units: end func_0010AFF8 */

/* merge_units: begin func_0010B208 */
int sceMpegDelete(void) {
    return 1;
}
/* merge_units: end func_0010B208 */

/* merge_units: begin func_0010B210 */
typedef struct XB210 { char pad[0x40]; int h; } XB210;
extern void _sendDataToIPU(int h, int a, int n);
int sceMpegAddBs(XB210* p, int a, int n)
{
    _sendDataToIPU(p->h, a, ((n + 0x13) / 16) * 16);
    return 1;
}
/* merge_units: end func_0010B210 */
