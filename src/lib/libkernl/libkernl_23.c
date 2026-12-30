/*
 * lib/libkernl: 13 files, 00110528-00110DA8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00110528 */
typedef struct Sema { int count; int max_count; int init_count; int wait_threads; unsigned int attr; unsigned int option; } Sema;
typedef struct CallPkt { int x0[4]; int rec_id; int pkt_addr; int rpc_id; int client; int rpc_number; int send_size; int receive; int recv_size; int rmode; int server; } CallPkt;
typedef struct Client { int pkt_addr; int rpc_id; int sema_id; int mode; int command; int buff; int gp; int end_function; void *end_param; int server; } Client;
extern char D_004E4780[];
extern CallPkt *_sceRpcGetPacket_void(void *);
extern void sceSifWriteBackDCache(void *, int);
extern void _sceRpcFreePacket_void(void *);
extern int sceSifSendCmd(unsigned int, void *, int, void *, void *, int);
#if 0 /* merge_units */
extern int CreateSema(Sema *);
#endif /* merge_units */
int CreateSema(void*); /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */


extern int DeleteSema(int);
extern int WaitSema(int);
int sceSifCallRpc(Client *cd, int rpc_number, int mode, void *sendbuf, int ssize, void *recvbuf, int rsize, void *endfunc, void *efarg)
{
    Sema sema;
    CallPkt *call;
    void *gp;

    call = _sceRpcGetPacket_void(D_004E4780);
    if (!call)
        return -1;
    cd->end_param = efarg;
    cd->rpc_id = call->rpc_id;
    cd->pkt_addr = (int)call;
    cd->end_function = (int)endfunc;
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    cd->gp = (int)gp;
    call->rpc_number = rpc_number;
    call->send_size = ssize;
    call->receive = (int)recvbuf;
    call->recv_size = rsize;
    call->pkt_addr = (int)call;
    { int s = cd->server; call->client = (int)cd; call->server = s; }

    if (!(mode & 2)) {
        if (sendbuf == recvbuf) {
            sceSifWriteBackDCache(sendbuf, ssize < rsize ? rsize : ssize);
        } else {
            if (ssize > 0)
                sceSifWriteBackDCache(sendbuf, ssize);
            if (rsize > 0)
                sceSifWriteBackDCache(recvbuf, rsize);
        }
    }

    if (mode & 1) {
        if (!endfunc)
            call->rmode = 0;
        else
            call->rmode = 1;
        cd->sema_id = -1;
        if (sceSifSendCmd(0x8000000A, call, 0x40, sendbuf, (void *)cd->buff, ssize))
            return 0;
        _sceRpcFreePacket_void(call);
        return -2;
    }

    sema.init_count = 0;
    sema.max_count = 1;
    cd->sema_id = CreateSema(&sema);
    if (cd->sema_id < 0) {
        _sceRpcFreePacket_void(call);
        return -3;
    }
    call->rmode = 1;
    if (!sceSifSendCmd(0x8000000A, call, 0x40, sendbuf, (void *)cd->buff, ssize)) {
        DeleteSema(cd->sema_id);
        _sceRpcFreePacket_void(call);
        return -2;
    }
    WaitSema(cd->sema_id);
    DeleteSema(cd->sema_id);
    return 0;
}
#undef CreateSema /* merge_units */
/* merge_units: end func_00110528 */

/* merge_units: begin func_00110720 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int sceSifCheckStatRpc(int arg0) {
    int temp_a1;

    temp_a1 = F_(arg0, 0x0, int);
    if ((temp_a1 == NULL) || (F_(arg0, 0x4, int) != F_(temp_a1, 0x18, int)) || !(F_(temp_a1, 0x10, int) & 1)) {
        return 0;
    }
    return 1;
}
/* merge_units: end func_00110720 */

/* merge_units: begin func_00110760 */
typedef struct N0760 { int x0, x4, x8, xC, x10; struct N0760 *next; } N0760;
typedef struct L0760 { char pad[0x28]; N0760 *head; } L0760;
#if 0 /* merge_units */
extern L0760 D_004E4780;
#endif /* merge_units */
#define D_004E4780 (*(L0760*)&D_004E4780) /* merge_units */



extern int DIntr(void);
#if 0 /* merge_units */
extern void EIntr(void);
#endif /* merge_units */
int EIntr(void); /* merge_units */
#define EIntr() ((void)EIntr()) /* merge_units */



void sceSifSetRpcQueue(N0760 *n, int x)
{
    N0760 *p;
    DIntr();
    n->x0 = x;
    n->x4 = 0;
    n->x8 = 0;
    n->xC = 0;
    n->x10 = 0;
    n->next = 0;
    if (D_004E4780.head == 0) {
        D_004E4780.head = n;
    } else {
        p = D_004E4780.head;
        while (p->next) p = p->next;
        p->next = n;
    }
    EIntr();
}
#undef D_004E4780 /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_00110760 */

/* merge_units: begin func_001107F8 */
typedef struct SifServe07F8 { int command; void *func; void *buff; int xC; void *cfunc; void *cbuff; char pad[0x20]; struct SifServe07F8 *next; struct SifServe07F8 *link; void *base; } SifServe07F8;
typedef struct SifQueue07F8 { int x0; int x4; SifServe07F8 *link; } SifQueue07F8;

void sceSifRegisterRpc(SifServe07F8 *sd, int id, void *func, void *buf, void *cfunc, void *cbuf, SifQueue07F8 *qd)
{
    SifServe07F8 *p;
    DIntr();
    sd->link = 0;
    sd->next = 0;
    /* Keep link clearing ahead of command publication. */
    __asm__ __volatile__("" ::: "memory");
    sd->command = id;
    /* Keep registration state before the queue snapshot. */
    __asm__ __volatile__("" ::: "memory");
    sd->func = func;
    sd->buff = buf;
    sd->cfunc = cfunc;
    sd->cbuff = cbuf;
    sd->base = qd;
    if (qd->link == 0) {
        qd->link = sd;
    } else {
        p = qd->link;
        while (p->next) p = p->next;
        p->next = sd;
    }
    EIntr();
}
/* merge_units: end func_001107F8 */

/* merge_units: begin func_001108C8 */
typedef struct N08C8 { char pad[0x38]; struct N08C8 *next; } N08C8;
typedef struct L08C8 { char pad[0x8]; struct N08C8 *head; } L08C8;
extern int EIntr(void);

N08C8 *sceSifRemoveRpc(N08C8 *it, L08C8 *l)
{
    N08C8 *p, *n;
    DIntr();
    p = l->head;
    if (p == it) {
        l->head = p->next;
    } else if (p) {
        while (p->next != it) {
            p = p->next;
            if (!p) goto out;
        }
        p->next = it->next;
    }
out:
    EIntr();
    return p;
}
/* merge_units: end func_001108C8 */

/* merge_units: begin func_00110960 */
typedef struct N0960 { char pad[0x14]; struct N0960 *next; } N0960;
typedef struct L0960 { char pad[0x28]; struct N0960 *head; } L0960;
#if 0 /* merge_units */
extern L0960 D_004E4780;
#endif /* merge_units */
#define D_004E4780 (*(L0960*)&D_004E4780) /* merge_units */



N0960 *sceSifRemoveRpcQueue(N0960 *it)
{
    N0960 *p, *n;
    DIntr();
    p = D_004E4780.head;
    if (p == it) {
        D_004E4780.head = p->next;
    } else if (p) {
        while (p->next != it) {
            p = p->next;
            if (!p) goto out;
        }
        p->next = it->next;
    }
out:
    EIntr();
    return p;
}
#undef D_004E4780 /* merge_units */
/* merge_units: end func_00110960 */

/* merge_units: begin func_001109F0 */
typedef struct N09F0 { char pad[0x3C]; struct N09F0 *next; } N09F0;
typedef struct Q09F0 { int x0; int busy; int x8; N09F0 *head; } Q09F0;

N09F0 *sceSifGetNextRequest(Q09F0 *q)
{
    N09F0 *n;
    DIntr();
    n = q->head;
    if (n == 0) {
        q->busy = 0;
    } else {
        q->busy = 1;
        q->head = n->next;
    }
    EIntr();
    return n;
}
/* merge_units: end func_001109F0 */

/* merge_units: begin func_00110A48 */
typedef struct DmaT { int src; int dest; int size; int attr; } DmaT;
typedef struct Srv { int x0; int (*func)(int, int, int); int buf; int size; int x10; int x14; int x18; void *client; int pkt_addr; int rpc_number; int receive; int rsize; int rmode; unsigned int rid; } Srv;
typedef struct Rend { int x0[4]; int rec_id; int x14; int rpc_id; void *client; int cid; } Rend;

#if 0 /* merge_units */
extern void sceSifWriteBackDCache(int, int);
#endif /* merge_units */
#define sceSifWriteBackDCache(a0, a1) (sceSifWriteBackDCache((void *)(a0), (a1))) /* merge_units */


extern Rend *_sceRpcGetFPacket2(void *, int);
extern Rend *_sceRpcGetFPacket(void *);
#if 0 /* merge_units */
extern int sceSifSendCmd(unsigned int, void *, int, int, int, int);
#endif /* merge_units */
#define sceSifSendCmd(a0, a1, a2, a3, a4, a5) (sceSifSendCmd((a0), (a1), (a2), (void *)(a3), (void *)(a4), (a5))) /* merge_units */


extern unsigned int sceSifSetDma(DmaT *, int);
void sceSifExecRequest(Srv *sd)
{
    DmaT dmat[2];
    Rend *rend;
    int rec;
    int index, sz = 0, id, i;

    rec = sd->func(sd->rpc_number, sd->buf, sd->size);
    if (rec)
        sz = sd->rsize;
    if (sd->size > 0)
        sceSifWriteBackDCache(sd->buf, sd->size);
    if (sz > 0)
        sceSifWriteBackDCache(rec, sz);
    DIntr();
    if (sd->rid & 4)
        rend = _sceRpcGetFPacket2(D_004E4780, sd->rid >> 16);
    else
        rend = _sceRpcGetFPacket(D_004E4780);
    EIntr();
    rend->cid = 0x8000000A;
    rend->client = sd->client;
    if (sd->rmode) {
        while (!sceSifSendCmd(0x80000008, rend, 0x40, rec, sd->receive, sz))
            ;
        return;
    }
    rend->rpc_id = 0;
    rend->rec_id = 0;
    index = 0;
    if (sz > 0) {
        dmat[index].src = rec;
        dmat[index].dest = sd->receive;
        dmat[index].size = sz;
        dmat[index].attr = 0;
        index++;
    }
    dmat[index].src = (int)rend;
    dmat[index].dest = sd->pkt_addr;
    dmat[index].size = 0x40;
    dmat[index].attr = 0;
    index++;
    do {
        id = sceSifSetDma(dmat, index);
        if (id == 0) {
            i = 0x100000; while (i--) ;
        }
    } while (id == 0);
}
#undef sceSifWriteBackDCache /* merge_units */
#undef sceSifSendCmd /* merge_units */
/* merge_units: end func_00110A48 */

/* merge_units: begin func_00110C10 */
#if 0 /* merge_units */
extern void *sceSifGetNextRequest(void *);
#endif /* merge_units */
#define sceSifGetNextRequest(a0) ((void *)sceSifGetNextRequest((Q09F0 *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void sceSifExecRequest(void *);
#endif /* merge_units */
#define sceSifExecRequest(a0) (sceSifExecRequest((Srv *)(a0))) /* merge_units */



extern void SleepThread(void);

void sceSifRpcLoop(void *q)
{
    void *n;
    for (;;) {
        while ((n = sceSifGetNextRequest(q)) != 0) sceSifExecRequest(n);
        SleepThread();
    }
}
#undef sceSifGetNextRequest /* merge_units */
#undef sceSifExecRequest /* merge_units */
/* merge_units: end func_00110C10 */

/* merge_units: begin func_00110C50 */
typedef struct SemaParam0C50 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam0C50;
#if 0 /* merge_units */
extern int CreateSema(SemaParam0C50 *);
#endif /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */


int _fs_iob_semid = -1;
int _fs_fsq_semid = -1;

void _sceFsIobSemaMK(void)
{
    SemaParam0C50 p;
    if (_fs_iob_semid == -1) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        _fs_iob_semid = CreateSema(&p);
        _fs_fsq_semid = CreateSema(&p);
    }
}
#undef CreateSema /* merge_units */
/* merge_units: end func_00110C50 */

/* merge_units: begin func_00110CB0 */
typedef struct Ent0CB0 { int x0; int x4; int x8; int xC; } Ent0CB0;
extern Ent0CB0 D_004E5D00[];
extern int _fs_iob_semid;
extern void _sceFsIobSemaMK(void);
extern int SignalSema(int);

Ent0CB0 *new_iob(void)
{
    Ent0CB0 *e;
    _sceFsIobSemaMK();
    WaitSema(_fs_iob_semid);
    for (e = D_004E5D00; e < D_004E5D00 + 32; e++) {
        if (e->x4 == 0) {
            e->x4 = 0x10000000;
            SignalSema(_fs_iob_semid);
            return e;
        }
    }
    SignalSema(_fs_iob_semid);
    return 0;
}
/* merge_units: end func_00110CB0 */

/* merge_units: begin func_00110D38 */
typedef struct Ent0D38 { int a[4]; } Ent0D38;
#if 0 /* merge_units */
extern Ent0D38 D_004E5D00[];
#endif /* merge_units */
#define D_004E5D00 ((Ent0D38*)&D_004E5D00) /* merge_units */




Ent0D38 *get_iob(unsigned int idx)
{
    Ent0D38 *r;
    _sceFsIobSemaMK();
    WaitSema(_fs_iob_semid);
    if (idx >= 32) {
        SignalSema(_fs_iob_semid);
        return 0;
    }
    r = &D_004E5D00[idx];
    SignalSema(_fs_iob_semid);
    return r;
}
#undef D_004E5D00 /* merge_units */
/* merge_units: end func_00110D38 */

/* merge_units: begin libkernl_110DA8 */
/* _sceFs_Rcv_Intr (libkernl filestub.c; newer double-buffered version of the SDK 2.2 source).
   dst is pinned to t0 in the two case-2 copy loops (global-alloc priority otherwise gives the src base t0). */
typedef unsigned int size_t;
typedef struct SceFsVersion { char v[4]; } SceFsVersion;
typedef struct SceFsDirent { char v[0x144]; } SceFsDirent;
typedef struct SceFsStatRec { char v[0x40]; } SceFsStatRec;
extern void *memcpy(void *, const void *, size_t);
extern int iSignalSema(int);
extern int _fs_rcv_bufdbl;
extern int ee_retbuf_sel;
extern char D_004E5480[];
extern volatile int _sceFs_q[32];

void _sceFs_Rcv_Intr(int *arg)
{
    int id;
    int cmd;
    int buf;
    int size;
    int addr;
    int len;
    int *q;
    int i;
    int k;
    int idx;
    char *pkt;

    ee_retbuf_sel = _fs_rcv_bufdbl ? arg[3] : 0;
    pkt = (char *)((int)(D_004E5480 + ee_retbuf_sel * 0x440) | 0x20000000);
    *(SceFsVersion *)&id = *(SceFsVersion *)(pkt + 0x0);
    *(SceFsVersion *)&cmd = *(SceFsVersion *)(pkt + 0x4);
    *(SceFsVersion *)&buf = *(SceFsVersion *)(pkt + 0x8);
    *(SceFsVersion *)&size = *(SceFsVersion *)(pkt + 0xC);
    if (id >= 0)
        memcpy((void *)buf, pkt + 0x10, size);
    switch (cmd) {
    case 2:
        q = (int *)(pkt + 0x14);
        if (q[0] > 0) {
            register char *dst asm("$8") = (char *)q[2];
            char *udst = (char *)((int)dst | 0x20000000);

            for (i = 0; i < q[0]; i++) {
                char *src = (char *)q + 0x10;

                unsigned char c = src[i];

                udst[i] = c;
                dst[i] = c;
            }
        }
        if (q[1] > 0) {
            register char *dst asm("$8") = (char *)q[3];
            char *udst = (char *)((int)dst | 0x20000000);

            for (i = 0; i < q[1]; i++) {
                char *src = (char *)q + 0x50;

                unsigned char c = src[i];

                udst[i] = c;
                dst[i] = c;
            }
        }
        break;
    case 11:
        if (*(int *)buf > 0) {
            *(SceFsVersion *)&addr = *(SceFsVersion *)(pkt + 0x14);
            *(SceFsDirent *)addr = *(SceFsDirent *)(pkt + 0x18);
        }
        break;
    case 12:
        *(SceFsVersion *)&addr = *(SceFsVersion *)(pkt + 0x14);
        *(SceFsStatRec *)addr = *(SceFsStatRec *)(pkt + 0x18);
        break;
    case 23:
    case 25:
    case 26:
        *(SceFsVersion *)&addr = *(SceFsVersion *)(pkt + 0x14);
        *(SceFsVersion *)&len = *(SceFsVersion *)(pkt + 0x18);
        k = len;
        if (1024 < (unsigned int)k) {
            len = 1024;
            k = 1024;
        }
        memcpy((void *)addr, pkt + 0x1C, k);
        break;
    }
    if (id < 0) {
        id = -id;
        for (i = 0; i < 32; i++) {
            if (_sceFs_q[i] == id) {
                _sceFs_q[i] = -1;
                break;
            }
        }
    } else {
        iSignalSema(id);
    }
}
/* merge_units: end libkernl_110DA8 */
