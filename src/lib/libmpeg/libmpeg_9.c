/*
 * lib/libmpeg: 3 files, 0010A3B0-0010A6E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
extern unsigned int _sysbitNext(BsA3B0 *, int);
extern unsigned char *_sysbitPtr(BsA3B0 *, int);
extern int _pack_header(BsA3B0 *, unsigned int *);
extern int _PES_packet(LibA3B0 *, BsA3B0 *, PesA3B0 *);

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
/* merge_units: end func_0010A3B0 */

/* merge_units: begin func_0010A6C0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern int sceMpegDemuxPssRing(int, int, int, int, int);
#endif /* merge_units */
#define sceMpegDemuxPssRing(a0, a1, a2, a3, a4) (sceMpegDemuxPssRing((CtxA3B0 *)(a0), (unsigned char *)(a1), (a2), (unsigned char *)(a3), (a4))) /* merge_units */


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
extern Pair6E0 D_00485FB0[];
extern unsigned long long _type2id(int,int);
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
/* merge_units: end func_0010A6E0 */
