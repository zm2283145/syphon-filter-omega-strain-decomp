/*
 * Libs/SFOLib/Source/mp_vibuf: 13 files, 003F45C0-003F53B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F45C0 */
#pragma push /* merge_units */
/* viBufGetTs (Sony ezmpeg sample vibuf.c), mw38. Retail asm unit 2F45A0 starts with cAnimator_SetFrame (0x18 + 8 pad); viBufGetTs proper starts at 003F45C0. */
typedef unsigned int u_int;
typedef unsigned long u_long;
typedef int u_long128 __attribute__((mode(TI)));

#define D_ENABLER ((volatile u_int *)0x1000F520)
#define D_ENABLEW ((volatile u_int *)0x1000F590)
#define D3_CHCR ((volatile u_int *)0x1000B000)
#define D3_MADR ((volatile u_int *)0x1000B010)
#define D3_QWC ((volatile u_int *)0x1000B020)
#define D4_CHCR ((volatile u_int *)0x1000B400)
#define D4_MADR ((volatile u_int *)0x1000B410)
#define D4_QWC ((volatile u_int *)0x1000B420)
#define D4_TADR ((volatile u_int *)0x1000B430)
#define IPU_CMD ((volatile u_int *)0x10002000)
#define IPU_CTRL ((volatile u_int *)0x10002010)
#define IPU_BP ((volatile u_int *)0x10002020)

typedef struct sceIpuDmaEnv {
    u_int d4madr;
    u_int d4tadr;
    u_int d4qwc;
    u_int d4chcr;
    u_int d3madr;
    u_int d3qwc;
    u_int d3chcr;
    u_int ipubp;
    u_int ipuctrl;
} sceIpuDmaEnv;

typedef struct TimeStamp {
    long pts;
    long dts;
    int pos;
    int len;
} TimeStamp;

typedef struct ViBuf {
    u_long128 *data;
    u_long128 *tag;
    int n;
    int dmaStart;
    int dmaN;
    int readBytes;
    int buffSize;
    sceIpuDmaEnv env;
    int sema;
    int isActive;
    long totalBytes;
    TimeStamp *ts;
    int n_ts;
    int count_ts;
    int wt_ts;
} ViBuf;

extern int WaitSema(int sema);
#if 0 /* merge_units */
extern int SignalSema(int sema);
#endif /* merge_units */
int SignalSema(...); /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */


#define VIBUF_ELM_SIZE 2048
#define TS_NONE (-1)
#define min(a, b) ((a) < (b) ? (a) : (b))
#define DGET_IPU_BP() (*IPU_BP)

extern inline u_int IsPtsInRegion(int tgt, int pos, int len, int size)
{
    int tgt1 = (tgt + size - pos) % size;
    return tgt1 < len;
}

int viBufGetTs(ViBuf *f, TimeStamp *ts)
{
    u_int d4madr = *D4_MADR;
    u_int ipubp = DGET_IPU_BP();
    int bp;
    int fp;
    int ifc;
    u_int d4madr_next;
    u_int stop;
    int datasize;
    int isEnd = 0;
    int tscount;
    int wt;
    int i;

    WaitSema(f->sema);

    bp = f->env.ipubp & 0x7f;
    fp = (ipubp >> 16) & 0x3;
    ifc = (ipubp >> 8) & 0xf;
    d4madr_next = d4madr - ((fp + ifc) << 4);
    datasize =  VIBUF_ELM_SIZE * f->n;

    ts->pts = TS_NONE;
    ts->dts = TS_NONE;

    stop = (d4madr_next + (bp >> 3) + datasize - (u_int)f->data)
    							% datasize;

    tscount = f->count_ts;
    wt = f->wt_ts;

    for (i = 0; i < tscount && !isEnd; i++) {

	int rd = (wt - tscount + f->n_ts + i) % f->n_ts;

	if (IsPtsInRegion(stop,
		f->ts[rd].pos, f->ts[rd].len, datasize)) {

	    ts->pts = f->ts[rd].pts;
	    ts->dts = f->ts[rd].dts;
	    f->ts[rd].pts = TS_NONE;
	    f->ts[rd].dts = TS_NONE;

	    isEnd = 1;
	    f->count_ts -= min(1, f->count_ts);
	}
    }

    SignalSema(f->sema);

    return 1;
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F45C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F45C0 */

/* merge_units: begin func_003F4770 */
#pragma push /* merge_units */
typedef struct Req {
    long a;
    long b;
    int pos;
    int len;
} Req;

typedef struct ReqQueue {
    char pad0[0x40];
    int lock;
    char pad44[0xC];
    Req* reqs;
    int cap;
    int count;
    int head;
} ReqQueue;

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


#if 0 /* merge_units */
extern void SignalSema(int);
#endif /* merge_units */
#define SignalSema(a0) ((void)SignalSema((int)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int viBufModifyPts(ReqQueue* q, Req* r);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ReqQueue_003F48B0; /* merge_units */
#pragma pop /* merge_units */
int viBufModifyPts(struct ReqQueue_003F48B0* q, Req* r); /* merge_units */
#define viBufModifyPts(a0, a1) (viBufModifyPts((void *)(a0), (a1))) /* merge_units */


int viBufPutTs(ReqQueue* q, Req* r)
{
    int ret = 0;
    WaitSema(q->lock);
    if (q->count < q->cap) {
        viBufModifyPts(q, r);
        if (r->a >= 0 || r->b >= 0) {
            q->reqs[q->head].a = r->a;
            q->reqs[q->head].b = r->b;
            q->reqs[q->head].pos = r->pos;
            q->reqs[q->head].len = r->len;
            q->count++;
            q->head = (q->head + 1) % q->cap;
        }
        ret = 1;
    }
    SignalSema(q->lock);
    return ret;
}
#undef WaitSema /* merge_units */
#undef SignalSema /* merge_units */
#undef viBufModifyPts /* merge_units */
static inline void merge_flush_func_003F4770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4770 */

/* merge_units: begin func_003F48B0 */
#pragma push /* merge_units */
typedef struct ReqQueue_003F48B0 {
    char pad0[8];
    int sectors;
    char padC[0x44];
    Req* reqs;
    int cap;
    int count;
    int head;
} ReqQueue_003F48B0;

int viBufModifyPts(ReqQueue_003F48B0* q, Req* r)
{
    int i;
    int size;
    int more;
    more = 1;
    i = (q->cap + (q->head - q->count)) % q->cap;
    size = q->sectors << 11;
    if (q->count > 0) {
        do {
            Req* e = &q->reqs[i];
            if (e->len == 0)
                break;
            if (r->len == 0)
                break;
            if ((int)((e->pos + size - r->pos) % size < r->len) != 0) {
                int n = r->pos + r->len - e->pos;
                n = n < e->len ? n : e->len;
                e->pos = (e->pos + n) % size;
                e->len -= n;
                if (e->len == 0) {
                    if (e->a >= 0) {
                        e->a = -1;
                        e->b = -1;
                        e->pos = 0;
                        e->len = 0;
                    }
                    {
                        int c = q->count - 1;
                        q->count = c > 0 ? c : 0;
                    }
                }
            } else {
                more = 0;
            }
            i = (i + 1) % q->cap;
        } while (more);
    }
    return 0;
}
static inline void merge_flush_func_003F48B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F48B0 */

/* merge_units: begin func_003F4A10 */
#pragma push /* merge_units */
#include "types.h"

typedef struct LockedBuf {
    char pad00[0x14];
    int size;   /* 0x14 */
    char pad18[0x28];
    void* lock; /* 0x40 */
} LockedBuf;
#if 0 /* merge_units */
extern int SignalSema(int sema);
#endif /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */


/* Under the lock, rounds the size up to a multiple of 0x800. */
void viBufFlush(LockedBuf* buf) {
    WaitSema((int)buf->lock);
    buf->size = (buf->size + 0x7FF) / 0x800 * 0x800;
    SignalSema((int)buf->lock);
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F4A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4A10 */

/* merge_units: begin func_003F4A60 */
#pragma push /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */
typedef struct LockedBuf_003F4A60 {
    char pad00[0x10];
    int index;  /* 0x10 */
    int base;   /* 0x14 */
    char pad18[0x28];
    void* lock; /* 0x40 */
} LockedBuf_003F4A60;

/* Under the lock, returns base + index * 0x800. */
int viBufCount(LockedBuf_003F4A60* buf) {
    int addr;
    WaitSema((int)buf->lock);
    addr = buf->base + (buf->index << 11);
    SignalSema((int)buf->lock);
    return addr;
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F4A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4A60 */

/* merge_units: begin func_003F4AB0 */
#pragma push /* merge_units */
/* Retail code re-materializes each register address (no common-subexpression elimination). */
#pragma opt_common_subs off

#define DMAC_ENABLER (*(volatile unsigned int*)0x1000F520)
#define DMAC_ENABLEW (*(volatile unsigned int*)0x1000F590)
#undef D4_CHCR /* merge_units */
#define D4_CHCR      (*(volatile unsigned int*)0x1000B400)
#undef D4_MADR /* merge_units */
#define D4_MADR      (*(volatile unsigned int*)0x1000B410)
#undef D4_QWC /* merge_units */
#define D4_QWC       (*(volatile unsigned int*)0x1000B420)
#undef D4_TADR /* merge_units */
#define D4_TADR      (*(volatile unsigned int*)0x1000B430)

typedef struct Dev40 { char pad[0x40]; int sema; } Dev40;
extern void DIntr(void); /* DI */
extern void EIntr(void); /* EI */
extern void DeleteSema(int sema);

/* Stops DMA channel 4 (with the DMAC suspended), clears its registers and signals the semaphore. */
int viBufDelete(Dev40* self)
{
    DIntr();
    DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
    D4_CHCR = 5;
    DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
    EIntr();
    D4_QWC = 0;
    D4_MADR = 0;
    D4_TADR = 0;
    DeleteSema(self->sema);
    return 1;
}
static inline void merge_flush_func_003F4AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4AB0 */

/* merge_units: begin func_003F4B40 */
#pragma push /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */
#undef D4_CHCR /* merge_units */
#define D4_CHCR ((volatile u_int *)0x1000B400)
#undef D4_MADR /* merge_units */
#define D4_MADR ((volatile u_int *)0x1000B410)
#undef D4_QWC /* merge_units */
#define D4_QWC ((volatile u_int *)0x1000B420)
#undef D4_TADR /* merge_units */
#define D4_TADR ((volatile u_int *)0x1000B430)


typedef struct TimeStamp_003F4B40 TimeStamp_003F4B40;

typedef struct ViBuf_003F4B40 {
    u_long128 *data;
    u_long128 *tag;
    int n;
    int dmaStart;
    int dmaN;
    int readBytes;
    int buffSize;
    sceIpuDmaEnv env;
    int sema;
    int isActive;
    long totalBytes;
    TimeStamp_003F4B40 *ts;
    int n_ts;
    int count_ts;
    int wt_ts;
} ViBuf_003F4B40;

#undef VIBUF_ELM_SIZE /* merge_units */
#define VIBUF_ELM_SIZE (2048)
#define DmaAddr(val) ((u_int)(val) & 0x0FFFFFFF)
#define IsInRegion(i, s, l, n) (!(0 > ((i) + (n) - (s)) % (n) || ((i) + (n) - (s)) % (n) >= (l)))

int viBufRestartDMA(ViBuf_003F4B40 *f)
{
    int bp;
    u_int d4madr_next;
    u_int d4qwc_next;
    u_int d4tadr_next;
    u_int d4chcr_next;

    WaitSema(f->sema);
    bp = f->env.ipubp & 0x7F;
    d4madr_next = f->env.d4madr - ((((f->env.ipubp >> 16) & 0x3) + ((f->env.ipubp >> 8) & 0xF)) << 4);
    d4qwc_next = f->env.d4qwc + (((f->env.ipubp >> 16) & 0x3) + ((f->env.ipubp >> 8) & 0xF));
    d4tadr_next = f->env.d4tadr;
    d4chcr_next = f->env.d4chcr | 0x100;

    if (d4madr_next < (u_int)f->data) {
        int id;
        d4qwc_next = ((u_int)f->data - d4madr_next) >> 4;
        d4madr_next += f->n * VIBUF_ELM_SIZE;
        d4tadr_next = DmaAddr(f->tag);
        id = (f->env.d4madr == (u_int)f->data || f->env.d4madr == (u_int)f->data + f->n * VIBUF_ELM_SIZE) ? 0 : 3;
        d4chcr_next = (DmaAddr(f->env.d4chcr) | (id << 28)) | 0x100;
        if (!IsInRegion(0, f->dmaStart, f->dmaN, f->n)) {
            f->dmaStart = f->n - 1;
            f->dmaN++;
        }
    } else {
        int ptr;
        int ptr_next;
        if (f->env.d4madr == DmaAddr(f->tag + (f->n + 1)))
            ptr = 0;
        else
            ptr = (f->env.d4madr - (u_int)f->data) / VIBUF_ELM_SIZE;
        if (d4madr_next == DmaAddr(f->tag + (f->n + 1)))
            ptr_next = 0;
        else
            ptr_next = (d4madr_next - (u_int)f->data) / VIBUF_ELM_SIZE;
        if (ptr != ptr_next) {
            int id;
            d4tadr_next = DmaAddr(f->tag + ptr);
            d4qwc_next = ((u_int)f->data + ptr * VIBUF_ELM_SIZE - d4madr_next) >> 4;
            if ((u_int)f->data + (f->env.d4madr - (u_int)f->data) % (f->n * VIBUF_ELM_SIZE)
                == (u_int)f->data + ((f->dmaStart + f->dmaN) % f->n) * VIBUF_ELM_SIZE)
                id = 0;
            else
                id = 3;
            d4chcr_next = (DmaAddr(f->env.d4chcr) | (id << 28)) | 0x100;
            if (!IsInRegion(ptr_next, f->dmaStart, f->dmaN, f->n)) {
                f->dmaStart = ptr_next;
                f->dmaN++;
            }
        }
    }

    if (f->env.d3madr && f->env.d3qwc) {
        *D3_MADR = f->env.d3madr;
        *D3_QWC = f->env.d3qwc;
        {
            u_int val = f->env.d3chcr | 0x100;
            DIntr();
            *D_ENABLEW = *D_ENABLER | 0x10000;
            *D3_CHCR = val;
            *D_ENABLEW = *D_ENABLER & ~0x10000;
            EIntr();
        }
    }
    if (f->dmaN) {
        while ((int)*IPU_CTRL < 0)
            ;
        *IPU_CMD = bp;
        while ((int)*IPU_CTRL < 0)
            ;
    }
    *D4_MADR = d4madr_next;
    *D4_TADR = d4tadr_next;
    *D4_QWC = d4qwc_next;
    if (f->dmaN) {
        DIntr();
        *D_ENABLEW = *D_ENABLER | 0x10000;
        *D4_CHCR = d4chcr_next;
        *D_ENABLEW = *D_ENABLER & ~0x10000;
        EIntr();
    }
    *IPU_CTRL = f->env.ipuctrl;
    f->isActive = 1;
    SignalSema(f->sema);
    return 1;
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F4B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4B40 */

/* merge_units: begin func_003F4EF0 */
#pragma push /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */
#pragma opt_common_subs off
#undef D3_CHCR /* merge_units */
#define D3_CHCR      (*(volatile unsigned int*)0x1000B000)
#undef D3_MADR /* merge_units */
#define D3_MADR      (*(volatile unsigned int*)0x1000B010)
#undef D3_QWC /* merge_units */
#define D3_QWC       (*(volatile unsigned int*)0x1000B020)
#undef D4_CHCR /* merge_units */
#define D4_CHCR      (*(volatile unsigned int*)0x1000B400)
#undef D4_MADR /* merge_units */
#define D4_MADR      (*(volatile unsigned int*)0x1000B410)
#undef D4_QWC /* merge_units */
#define D4_QWC       (*(volatile unsigned int*)0x1000B420)
#undef D4_TADR /* merge_units */
#define D4_TADR      (*(volatile unsigned int*)0x1000B430)
#undef IPU_CTRL /* merge_units */
#define IPU_CTRL     (*(volatile unsigned int*)0x10002010)
#undef IPU_BP /* merge_units */
#define IPU_BP       (*(volatile unsigned int*)0x10002020)

typedef struct IpuState {
    char pad0[0x1C];
    unsigned int d4madr;
    unsigned int d4tadr;
    unsigned int d4qwc;
    unsigned int d4chcr;
    unsigned int d3madr;
    unsigned int d3qwc;
    unsigned int d3chcr;
    unsigned int ipubp;
    unsigned int ipuctrl;
    int sema;
    int active;
} IpuState;



int viBufStopDMA(IpuState* s)
{
    WaitSema(s->sema);
    s->active = 0;
    DIntr();
    DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
    D4_CHCR = 5;
    DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
    EIntr();
    s->d4madr = D4_MADR;
    s->d4tadr = D4_TADR;
    s->d4qwc = D4_QWC;
    s->d4chcr = D4_CHCR;
    while (IPU_CTRL & 0xF0)
        ;
    DIntr();
    DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
    D3_CHCR = 0;
    DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
    EIntr();
    s->d3madr = D3_MADR;
    s->d3qwc = D3_QWC;
    s->d3chcr = D3_CHCR;
    s->ipubp = IPU_BP;
    s->ipuctrl = IPU_CTRL;
    SignalSema(s->sema);
    return 1;
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F4EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F4EF0 */

/* merge_units: begin func_003F5050 */
#pragma push /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */
typedef unsigned long u_long64;

typedef struct DmaTag {
    u_long64 tag;
    u_long64 pad;
} DmaTag;

typedef struct IpuRing {
    unsigned int base;  /* 0x00 */
    DmaTag* tags;       /* 0x04 */
    int n;              /* 0x08 */
    int head;           /* 0x0C */
    int used;           /* 0x10 */
    int bytes;          /* 0x14 */
    char pad18[0x28];
    int sema;           /* 0x40 */
    int active;         /* 0x44 */
} IpuRing;

int viBufAddDMA(IpuRing* s)
{
    unsigned int chcr;
    int started = 0;
    unsigned int madr;
    int n;
    int done;
    int tail;
    int cnt;
    int i;

    WaitSema(s->sema);
    if (!s->active) {
        SignalSema(s->sema);
        return 0;
    }
    DIntr();
    DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
    D4_CHCR = 5;
    DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
    EIntr();
    chcr = D4_CHCR;
    madr = D4_MADR;
    n = s->n;
    if (madr == ((unsigned int)&s->tags[n + 1] & 0x0FFFFFFF)) {
        done = 0;
    } else {
        done = (madr - s->base) >> 11;
    }
    {
        int k;
        k = (done + n - s->head) % n;
        s->head = (s->head + k) % s->n;
        s->used -= k;
    }
    tail = (s->head + s->used) % s->n;
    cnt = s->bytes / 2048;
    s->bytes = s->bytes % 2048;
    if (cnt > 0) {
        int last;
        started = 1;
        last = (s->head + s->used - 1 + s->n) % s->n;
        s->tags[last].tag = ((u_long64)(s->base + last * 2048) << 32) | 0x30000080;
    }
    for (i = 0; i < cnt; i++) {
        u_long64 addr = (u_long64)(unsigned int)(s->base + tail * 2048) << 32;
        u_long64 id = (unsigned int)(i == cnt - 1 ? 0 : 3);
        s->tags[tail].tag = addr | (id << 28) | 0x80;
        tail = (tail + 1) % s->n;
    }
    s->used += cnt;
    if (s->used != 0) {
        if (started) {
            chcr = (chcr & 0x0FFFFFFF) | 0x30000000;
        }
        DIntr();
        DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
        D4_CHCR = chcr | 0x100;
        DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
        EIntr();
    }
    SignalSema(s->sema);
    return 1;
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F5050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5050 */

/* merge_units: begin func_003F5350 */
#pragma push /* merge_units */
#define SignalSema(a0) (SignalSema((int)(a0))) /* merge_units */
typedef struct Counter48 {
    char pad00[0x14];
    int count;          /* 0x14 */
    char pad18[0x28];
    void* lock;         /* 0x40 */
    char pad44[4];
    long long total;    /* 0x48 */
} Counter48;


/* Under the lock, adds n to both counters. */
void viBufEndPut(Counter48* c, int n) {
    WaitSema((int)c->lock);
    c->count += n;
    c->total += n;
    SignalSema((int)c->lock);
}
#undef SignalSema /* merge_units */
static inline void merge_flush_func_003F5350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5350 */

/* merge_units: begin func_003F53B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int SignalSema(int, int, int);
#endif /* merge_units */
#define SignalSema(a0, a1, a2) (SignalSema((int)(a0), (int)(a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
int WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) (WaitSema((a0))) /* merge_units */


typedef struct PS0_003F53B0 { int f0; char p4[4]; int f8; int fC; int f10; int f14; int f18; char p1C[36]; int f40; } PS0_003F53B0;
#pragma push

void viBufBeginPut(PS0_003F53B0 *arg0, int *arg1, int *arg2, int *arg3, char * arg4) {
    int *temp_s0;
int temp_a1;
int temp_a0;
int temp_a2;
int temp_hi;
int temp_v1;

    temp_s0 = arg4;
    WaitSema(arg0->f40);
    temp_a1 = arg0->f10;
    temp_a2 = arg0->f14;
    temp_a0 = arg0->f18;
    temp_hi = (arg0->fC + temp_a1) << 0xB; temp_hi = (temp_hi + temp_a2) % temp_a0;
    temp_v1 = (((arg0->f8 - 2) - temp_a1) << 0xB) - temp_a2;
    if ((temp_a0 - temp_hi) >= temp_v1) {
        *arg1 = arg0->f0 + temp_hi;
        *arg2 = temp_v1;
        *arg3 = 0;
        *temp_s0 = 0;
    } else {
        *arg1 = arg0->f0 + temp_hi;
        *arg2 = arg0->f18 - temp_hi;
        *arg3 = arg0->f0;
        *temp_s0 = temp_v1 - (arg0->f18 - temp_hi);
    }
    SignalSema(arg0->f40, temp_hi, temp_a2);
}
#pragma pop
#undef SignalSema /* merge_units */
#undef WaitSema /* merge_units */
static inline void merge_flush_func_003F53B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F53B0 */

/* merge_units: begin func_003F54B0 */
#pragma push /* merge_units */
typedef unsigned long u64;
typedef struct Slot18 { long a; long b; int c; int d; } Slot18;
typedef struct DmaTag_003F54B0 { u64 tag; u64 pad; } DmaTag_003F54B0;

typedef struct IpuFeed {
    char* buf;      /* 0x00 */
    DmaTag_003F54B0* tags;   /* 0x04 */
    int ntags;      /* 0x08 */
    int unkC;
    int unk10;
    int unk14;
    char pad18[0x2C];
    int unk44;
    char pad48[8];
    Slot18* slots;  /* 0x50 */
    int nslots;     /* 0x54 */
    int unk58;
    int unk5C;
} IpuFeed;

#define PADDR(p) ((u64)(p) & 0x0FFFFFFF)

int viBufReset(IpuFeed* f) {
    int i;
    f->unkC = 0;
    f->unk10 = 0;
    f->unk14 = 0;
    f->unk44 = 1;
    f->unk58 = 0;
    f->unk5C = 0;
    for (i = 0; i < f->nslots; i++) {
        f->slots[i].a = -1;
        f->slots[i].b = -1;
        f->slots[i].c = 0;
        f->slots[i].d = 0;
    }
    for (i = 0; i < f->ntags; i++) {
        f->tags[i].tag = (PADDR(f->buf + i * 0x800) << 32) | 0x30000080;
    }
    f->tags[i].tag = (PADDR(f->tags) << 32) | 0x20000000;
    D4_QWC = 0;
    D4_MADR = (unsigned int)f->buf & 0x0FFFFFFF;
    D4_TADR = (unsigned int)f->tags & 0x0FFFFFFF;
    DIntr();
    DMAC_ENABLEW = DMAC_ENABLER | 0x10000;
    D4_CHCR = 5;
    DMAC_ENABLEW = DMAC_ENABLER & ~0x10000;
    EIntr();
    return 1;
}
static inline void merge_flush_func_003F54B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F54B0 */

/* merge_units: begin func_003F5650 */
#pragma push /* merge_units */
/* EE kernel semaphore parameters (ee_sema_t). */
typedef struct SemaParam {
    int count;
    int maxCount;
    int initCount;
    int waitThreads;
    unsigned int attr;
    unsigned int option;
} SemaParam;

typedef struct Stream3F5 {
    int id;
    unsigned int addr;  /* low 28 bits of the address, mode 2 in the top nibble */
    int size;
    char pad[0xC];
    int sizeShifted;    /* size << 11 */
    char pad2[0x24];
    int sema;
    char pad3[4];
    long position;
    int user0;
    int user1;
} Stream3F5;

extern int CreateSema(SemaParam* param); /* CreateSema */
#if 0 /* merge_units */
extern void viBufReset(Stream3F5* self);
#endif /* merge_units */
#define viBufReset(a0) ((void)viBufReset((void *)(a0))) /* merge_units */



/* Initializes a stream: address/size fields, a binary semaphore, then resets it. Returns 1. */
int viBufCreate(Stream3F5* self, int id, unsigned int addr, int size, int user0, int user1) {
    SemaParam param;
    self->id = id;
    self->addr = (addr & 0x0FFFFFFF) | 0x20000000;
    self->size = size;
    self->sizeShifted = size << 11;
    self->user0 = user0;
    self->user1 = user1;
    param.initCount = 1;
    param.maxCount = 1;
    self->sema = CreateSema(&param);
    viBufReset(self);
    self->position = 0;
    return 1;
}
#undef viBufReset /* merge_units */
static inline void merge_flush_func_003F5650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5650 */
