/*
 * lib/libdbc: 11 files, 0026A2D0-0026B838
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libdbc */
/*
 * libdbc.c: Sony EE libdbc (dbcman.irx client: controller/device sockets
 * over SIF RPC).  Compiler: EE-GCC 2.9-991111 -O2 -G0.
 */
#include "ee_kernel_types.h"
#include "sif_rpc_types.h"

#define DBC_SERVER       0x80001300
#define DBC_SERVER_SEND2 0x8000131B
#define DBC_SERVER_SEND3 0x8000131C
#define DBC_RPC_SIZE     0x280

/* RPC request/reply layouts in the shared buffer D_004F8640 */
typedef struct DbcHdr { void *f0; void *f4; void *f8; void *fC; void *f10; } DbcHdr;
typedef struct DbcSock {
    DbcHdr h;
    char name[16];
    int ret;
    int a;
    int b;
} DbcSock;
typedef struct DbcSR { int x0, x4, x8, xC; unsigned char sdata[0x200]; unsigned char rdata[0x200]; int x410; } DbcSR;
typedef struct DbcSD { int x0, x4, x8; unsigned char data[0x200]; int x20C; } DbcSD;
typedef struct DbcSD2 { int x0, x4, x8; unsigned char data[0x1084]; } DbcSD2;
typedef struct DbcSD3 { int x0, x4, x8; unsigned char data[0x2084]; } DbcSD3;
typedef struct DbcRD { int x0, x4, x8; unsigned char data[0x200]; int x20C; } DbcRD;
/* 64-byte socket state block DMA'd by dbcman.irx */
typedef struct Blk64 { unsigned char b[64]; } Blk64;

extern int D_0048B238;                  /* initialised flag */
extern SifRpcClientData D_004F85C8;     /* main RPC client */
extern SifRpcClientData D_004F85F0;     /* SendData2 client */
extern SifRpcClientData D_004F8618;     /* SendData3 client */
extern int D_004F8640[];                /* RPC buffer (0x280) */
extern DbcSD2 D_004F88C0;               /* SendData2 buffer */
extern DbcSD3 D_004F99C0;               /* SendData3 buffer */
extern Blk64 D_004FBAC0;                /* socket states (DMA target) */
extern Blk64 D_004FBB40;                /* socket states (copy) */
extern int D_004FBB80;                  /* semaphore id */

extern void sceSifInitRpc(int);
extern int DIntr(void);         /* DI */
extern int EIntr(void);         /* EI */
extern void SyncDCache(void *, void *);
extern int sceSifBindRpc(SifRpcClientData *, unsigned int, int);
extern int sceSifCallRpc(void* cd, int fno, int mode, void* send, int ssize, void* recv, int rsize, void* endf, void* endp);
extern int sceSifCheckStatRpc(void *);
extern int scePrintf(const char *, ...);

int sceDbcGetModVersion(void);
int sceDbcSetWorkAddr(int addr);
void DPRINT(const char *fmt, ...);

/* Returns the dbcman.irx module version (major << 8 | minor). */
int sceDbcGetModVersion(void)
{
    sceSifCallRpc(&D_004F85C8, 0x80001363, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0);
    return D_004F8640[0];
}

int sceDbcInit(void)
{
    SemaParam sp;
    int i;
    int ver;

    if (D_0048B238 == 1) return 1;
    D_004FBB80 = 0;
    sceSifInitRpc(0);
    for (;;) {
        if (sceSifBindRpc(&D_004F85C8, DBC_SERVER, 0) < 0) {
            DPRINT("libdbc: bind failed\n");
            return 0;
        }
        if (D_004F85C8.server) break;
        i = 0x10000;
        while (i--) {}
    }
    for (;;) {
        if (sceSifBindRpc(&D_004F85F0, DBC_SERVER_SEND2, 0) < 0) {
            DPRINT("libdbc: bind failed\n");
            return 0;
        }
        if (D_004F85F0.server) break;
        i = 0x10000;
        while (i--) {}
    }
    for (;;) {
        if (sceSifBindRpc(&D_004F8618, DBC_SERVER_SEND3, 0) < 0) {
            DPRINT("libdbc: bind failed\n");
            return 0;
        }
        if (D_004F8618.server) break;
        i = 0x10000;
        while (i--) {}
    }
    ver = sceDbcGetModVersion();
    if ((ver >> 8) != 3) {
        scePrintf("libdbc: Module version mismatch ");
        scePrintf("[libdbc.a = %d.%d, dbcman.irx = %d.%d]\n", 3, 0, ver >> 8, ver & 0xFF);
        return 0;
    }
    sp.initCount = 1;
    sp.maxCount = 0x7F;
    D_004FBB80 = CreateSema(&sp);
    if (D_004FBB80 < 0) return 0;
    for (i = 15; i >= 0; i--) ((int *)&D_004FBB40)[i] = 0;
    DPRINT("libdbc: SifDmaAddr %08x\n", &D_004FBAC0);
    sceDbcSetWorkAddr((int)&D_004FBAC0);
    D_0048B238 = 1;
    return 1;
}

/* Shutdown: if initialised, clears the flag and deletes the semaphore (if valid); returns 1, else 0. */
int sceDbcEnd(void)
{
    if (D_0048B238 == 0) return 0;
    D_0048B238 = 0;
    if (D_004FBB80 >= 0) DeleteSema(D_004FBB80);
    return 1;
}

int sceDbcSetWorkAddr(int addr)
{
    D_004F8640[1] = addr;
    if (sceSifCallRpc(&D_004F85C8, 0x80001304, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcSetWorkAddr: rpc error\n");
        return 0;
    }
    return D_004F8640[0];
}

int sceDbcCreateSocket(DbcSock *s, int a, int b)
{
    int i;
    DbcSock *p;
    if (D_0048B238 == 0) return 0;
    p = (DbcSock *)D_004F8640;
    p->h.f0 = s->h.f0;
    p->a = a;
    p->h.f4 = s->h.f4;
    p->b = b;
    p->h.f8 = s->h.f8;
    p->h.fC = s->h.fC;
    p->h.f10 = s->h.f10;
    for (i = 0; i < 16; i++) p->name[i] = s->name[i];
    if (sceSifCallRpc(&D_004F85C8, 0x80001301, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcCreateSocket: rpc error\n");
        return 0;
    }
    return p->ret;
}

int sceDbcDeleteSocket(int a)
{
    if (D_0048B238 == 0) return 0;
    D_004F8640[0] = a;
    if (sceSifCallRpc(&D_004F85C8, 0x80001302, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcDeleteSocket: rpc error\n");
        return 0;
    }
    return D_004F8640[1];
}

int sceDbcGetDepNumber(int sock)
{
    SyncDCache(&D_004FBAC0, (char *)&D_004FBAC0 + 0x80);
    DIntr();
    D_004FBB40 = D_004FBAC0;
    EIntr();
    if (((int *)&D_004FBB40)[sock] != 1) return -12;
    D_004F8640[0] = sock;
    if (sceSifCallRpc(&D_004F85C8, 0x80001303, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcGetDepNumber: rpc error\n");
        return 0;
    }
    return D_004F8640[1];
}

/* Socket state: 1 if socket `sock` is connected, else 3. */
int sceDbcGetConnection(int sock)
{
    SyncDCache(&D_004FBAC0, (char *)&D_004FBAC0 + 0x80);
    DIntr();
    D_004FBB40 = D_004FBAC0;
    EIntr();
    return ((int *)&D_004FBB40)[sock] == 1 ? 1 : 3;
}

int sceDbcInitSocket(int a)
{
    D_004F8640[0] = a;
    if (sceSifCallRpc(&D_004F85C8, 0x80001315, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcInitSocket: rpc error\n");
        return 0;
    }
    return D_004F8640[1];
}

int sceDbcResetSocket(int a)
{
    D_004F8640[0] = a;
    if (sceSifCallRpc(&D_004F85C8, 0x80001316, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcResetSocket: rpc error\n");
        return 0;
    }
    return D_004F8640[1];
}

/* sceDbcGetDeviceStatus (by its message) */
int sceDbcGetDeviceStatus(int a)
{
    D_004F8640[0] = a;
    if (sceSifCallRpc(&D_004F85C8, 0x80001317, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcGetDeviceStatus: rpc error\n");
        return 0;
    }
    return D_004F8640[1];
}

/* RPC 0x1D; reuses the GetDeviceStatus error message. */
int sceDbcSearchPortSpecific(int *p)
{
    D_004F8640[2] = 2;
    D_004F8640[4] = p[2];
    D_004F8640[5] = p[3];
    if (sceSifCallRpc(&D_004F85C8, 0x8000131D, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcGetDeviceStatus: rpc error\n");
        return -1;
    }
    return D_004F8640[1];
}

int sceDbcSRData(int a, int b, int *slen, unsigned char *sdata, int *rlen, unsigned char *rdata)
{
    DbcSR *p = (DbcSR *)D_004F8640;
    int i;
    p->x0 = a;
    p->x4 = b;
    p->x8 = *slen;
    p->xC = *rlen;
    for (i = 0; i < *slen; i++) p->sdata[i] = sdata[i];
    if (sceSifCallRpc(&D_004F85C8, 0x80001318, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcSRData: rpc error\n");
        return 0;
    }
    if (p->x410 >= 0) {
        *slen = p->x8;
        *rlen = p->xC;
        for (i = 0; i < p->xC; i++) rdata[i] = p->rdata[i];
    }
    return p->x410;
}

int sceDbcSendData(int a, int b, int *len, unsigned char *in)
{
    DbcSD *p;
    int i;
    WaitSema(D_004FBB80);
    p = (DbcSD *)D_004F8640;
    p->x0 = a;
    p->x4 = b;
    p->x8 = *len;
    for (i = 0; i < *len; i++) p->data[i] = in[i];
    if (sceSifCallRpc(&D_004F85C8, 0x80001319, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcSendData: rpc error\n");
        SignalSema(D_004FBB80);
        return 0;
    }
    if (p->x20C >= 0) *len = p->x8;
    SignalSema(D_004FBB80);
    return p->x20C;
}

int sceDbcSendData2(int a, int b, int *len, unsigned char *in)
{
    DbcSD2 *p;
    int i;
    if (*len > 0x1080) {
        DPRINT("libdbc: SendData2 data length too long [%d]\n", *len);
        return 0;
    }
    WaitSema(D_004FBB80);
    p = &D_004F88C0;
    p->x0 = a;
    p->x4 = b;
    p->x8 = *len;
    for (i = 0; i < *len; i++) p->data[i] = in[i];
    if (sceSifCheckStatRpc(&D_004F85F0) == 1) {
        DPRINT("dbcman : SendData2 BUSY\n");
        SignalSema(D_004FBB80);
        return 0;
    }
    if (sceSifCallRpc(&D_004F85F0, 0x8000131B, 1, &D_004F88C0, 0x1090, &D_004F88C0, 0x1090, 0, 0) < 0) {
        DPRINT("sceDbcSendData2: rpc error\n");
        SignalSema(D_004FBB80);
        return 0;
    }
    SignalSema(D_004FBB80);
    return 1;
}

int sceDbcSendData3(int a, int b, int *len, unsigned char *in, void *endf)
{
    DbcSD3 *p;
    int i;
    if (*len > 0x2080) {
        DPRINT("libdbc: SendData3 data length too long\n");
        return 0;
    }
    WaitSema(D_004FBB80);
    p = &D_004F99C0;
    p->x0 = a;
    p->x4 = b;
    p->x8 = *len;
    for (i = 0; i < *len; i++) p->data[i] = in[i];
    if (sceSifCheckStatRpc(&D_004F8618) == 1) {
        DPRINT("dbcman : SendData3 BUSY\n");
        SignalSema(D_004FBB80);
        return 0;
    }
    if (sceSifCallRpc(&D_004F8618, 0x8000131C, 1, &D_004F99C0, 0x2090, &D_004F99C0, 0x2090, endf, 0) < 0) {
        SignalSema(D_004FBB80);
        return 0;
    }
    SignalSema(D_004FBB80);
    return 1;
}

int sceDbcReceiveData(int a, int b, int *len, unsigned char *out)
{
    DbcRD *p = (DbcRD *)D_004F8640;
    int i;
    p->x0 = a;
    p->x4 = b;
    p->x8 = *len;
    if (sceSifCallRpc(&D_004F85C8, 0x8000131A, 0, D_004F8640, DBC_RPC_SIZE, D_004F8640, DBC_RPC_SIZE, 0, 0) < 0) {
        DPRINT("sceDbcReceiveData: rpc error\n");
        return 0;
    }
    if (p->x20C >= 0) {
        *len = p->x8;
        for (i = 0; i < p->x8; i++) out[i] = p->data[i];
    }
    return p->x20C;
}

/* Debug printf, compiled out in retail. */
void DPRINT(const char *fmt, ...)
{
}
/* merge_units: end libdbc */

/* merge_units: begin libdbc_26B1F0 */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
unsigned int D_0048B250[4] = { 0x0, 0x0, 0x0, 0x0 };
extern char D_004FBB88;

int scePad2Init(void) {
    char *var_a0;

    (*(int*)D_0048B250) = 1;
    var_a0 = &D_004FBB88;
    do {
        F_(var_a0, 0x0, int) = 0;
        F_(var_a0, 0x4, int) = 0;
        F_(var_a0, 0x8, int) = 0;
        F_(var_a0, 0xC, int) = 0;
        var_a0 += 0x334;
    } while ((int) var_a0 < (int) (&D_004FBB88 + 0x3340));
    return 1;
}
/* merge_units: end libdbc_26B1F0 */

/* merge_units: begin libdbc_26B230 */
typedef struct E26B230 { int used; char pad[0x330]; } E26B230;
#define D_0048B250 D_0048B250__mu_libdbc_26B230 /* merge_units */
extern int D_0048B250 __asm__("D_0048B250");


#define D_004FBB88 D_004FBB88__mu_libdbc_26B230 /* merge_units */
extern E26B230 D_004FBB88[16] __asm__("D_004FBB88");


extern int scePad2DeleteSocket(int i);
int scePad2End(void)
{
    int i;
    D_0048B250 = 0;
    for (i = 0; i < 16; i++) {
        if (D_004FBB88[i].used) {
            int r = scePad2DeleteSocket(i);
            if (r < 0) return r;
        }
    }
    return 1;
}
#undef D_0048B250 /* merge_units */
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B230 */

/* merge_units: begin libdbc_26B298 */
typedef struct N26B298 { unsigned char b[16]; } N26B298;
typedef struct P26B298 { int f0; int f4; int f8; int fc; N26B298 name; } P26B298;
typedef struct S26B298 { int f0; int f4; int f8; int fc; int f10; N26B298 name; } S26B298;
typedef struct E26B298 { int used; char pad[0xC]; void* buf; char pad2[0x334 - 0x14]; } E26B298;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B298 /* merge_units */
extern E26B298 D_004FBB88[] __asm__("D_004FBB88");
#define sceDbcCreateSocket sceDbcCreateSocket__mu_libdbc_26B298 /* merge_units */
extern int sceDbcCreateSocket(S26B298* p, void* rbuf, void* sbuf) __asm__("sceDbcCreateSocket");
extern int scePrintf(const char* fmt, ...);
extern void scePad2InitDmaDBuff(int i);
int scePad2CreateSocket(P26B298* p, void* buf)
{
    S26B298 s;
    int r;
    if ((int)buf & 0x3F) {
        scePrintf("libpad2: buffer addr is not 64 byte align. %08x\n", buf);
        return -1;
    }
    if (p) {
        s.f0 = p->f0;
        s.f8 = p->f4;
        s.fc = p->f8;
        s.f10 = p->fc;
        s.name = p->name;
    } else {
        s.f0 = 0;
        s.f8 = 0;
        s.fc = 0;
        s.f10 = 0;
        s.name.b[0] = 0;
    }
    s.f4 = 1;
    s.f0 |= 1;
    r = sceDbcCreateSocket(&s, buf, (char*)buf + 0x80);
    if (r < 0) return r;
    D_004FBB88[r].used = 1;
    D_004FBB88[r].buf = buf;
    scePad2InitDmaDBuff(r);
    return r;
}
#undef D_004FBB88 /* merge_units */
#undef sceDbcCreateSocket /* merge_units */
/* merge_units: end libdbc_26B298 */

/* merge_units: begin libdbc_26B3A0 */
typedef struct E26B3A0 { int f0; int f4; int f8; int fc; char pad[0x334 - 0x10]; } E26B3A0;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B3A0 /* merge_units */
extern E26B3A0 D_004FBB88[] __asm__("D_004FBB88");
extern int sceDbcDeleteSocket(int port);
int scePad2DeleteSocket(int port)
{
    int r = sceDbcDeleteSocket(port);
    if (r >= 0) {
        int off = port * sizeof(E26B3A0);
        ((E26B3A0*)(off + (int)D_004FBB88))->f0 = 0;
        D_004FBB88[port].f4 = 0;
        D_004FBB88[port].fc = 0;
        return 1;
    }
    return r;
}
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B3A0 */

/* merge_units: begin libdbc_26B3F8 */
typedef struct R26B3F8 { unsigned char b0, b1, b2, b3; int f4; char pad[0x14]; unsigned char name[0x20]; } R26B3F8;
typedef struct E26B3F8 { int f0; int f4; char pad[0xC]; unsigned char f14[0x334 - 0x14]; } E26B3F8;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B3F8 /* merge_units */
extern E26B3F8 D_004FBB88[] __asm__("D_004FBB88");
extern void* memcpy(void* d, const void* s, unsigned int n);
extern int scePad2LinkDriver(int port);
extern R26B3F8* scePad2GetSide(int port);
extern void scePad2SetButtonOrder(unsigned char* p, unsigned char* q);
int scePad2Read(int port, unsigned char* dst)
{
    R26B3F8* r;
    if (D_004FBB88[port].f0 == 0) return -1;
    if (D_004FBB88[port].f4 == 0) {
        if (scePad2LinkDriver(port) < 0) return -1;
    }
    r = scePad2GetSide(port);
    if (r->b2 && r->name) {
        memcpy(dst, r->name, r->b2);
        scePad2SetButtonOrder(r->name + r->b2, D_004FBB88[port].f14);
    }
    if (r->f4 == 0) return -1;
    return r->b2;
}
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B3F8 */

/* merge_units: begin libdbc_26B4D0 */
typedef struct R26B4D0 { unsigned char b0, b1, b2, b3; int f4; char pad[0x14]; unsigned char name[0x20]; } R26B4D0;
typedef struct E26B4D0 { int f0; int f4; char pad[0xC]; unsigned char f14[0x334 - 0x14]; } E26B4D0;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B4D0 /* merge_units */
extern E26B4D0 D_004FBB88[] __asm__("D_004FBB88");
#define scePad2GetState scePad2GetState__mu_libdbc_26B4D0 /* merge_units */
extern void scePad2GetState() __asm__("scePad2GetState");
extern R26B4D0* scePad2GetSide2(int port);
int scePad2GetButtonProfile(int port, unsigned char* dst)
{
    R26B4D0* r;
    scePad2GetState(port);
    if (D_004FBB88[port].f4 == 0) {
        if (scePad2LinkDriver(port) < 0) return -1;
    }
    r = scePad2GetSide2(port);
    if (r->b3 && r->name) {
        memcpy(dst, r->name + r->b2, r->b3);
        scePad2SetButtonOrder(r->name + r->b2, D_004FBB88[port].f14);
    }
    if (r->f4 == 0) return -1;
    return r->b3;
}
#undef D_004FBB88 /* merge_units */
#undef scePad2GetState /* merge_units */
/* merge_units: end libdbc_26B4D0 */

/* merge_units: begin libdbc_26B5A0 */
typedef struct DbcCmd_b5a0 {
    unsigned long cmd : 14;
    unsigned long mode : 2;
    unsigned long len : 8;
    unsigned long dev : 8;
} DbcCmd_b5a0;


typedef struct Dev_b5a0 {
    int h0;
    int active;
    char rest[0x334 - 8];
} Dev_b5a0;

typedef struct Ent_b5a0 {
    unsigned char b0;
    int active;
} Ent_b5a0;

#define D_004FBB88 D_004FBB88__mu_libdbc_26B5A0 /* merge_units */
extern Dev_b5a0 D_004FBB88[] __asm__("D_004FBB88");
extern int scePad2LinkDriver(int dev);
extern int scePad2CheckDma(int dev);
#define scePad2GetSide2 scePad2GetSide2__mu_libdbc_26B5A0 /* merge_units */
extern Ent_b5a0 *scePad2GetSide2(int dev) __asm__("scePad2GetSide2");
extern void scePad2InitDmaDBuff(int dev);
extern int sceDbcReceiveData(int a, int b, int *len, unsigned char *out);

int scePad2GetState(int dev)
{
    unsigned char data;
    int len;
    long c;
    Ent_b5a0 *p;

    if (D_004FBB88[dev].active == 0) {
        if (scePad2LinkDriver(dev) < 0) return 0;
    }
    if (scePad2CheckDma(dev) != 0) {
        p = scePad2GetSide2(dev);
        if (p->active == 0) {
            if (scePad2LinkDriver(dev) < 0) goto fail;
        }
        data = p->b0;
    } else {
        c &= ~0x3FFFL;
        c |= 12;
        c &= ~0xC000L;
        c |= 0x8000;
        c &= ~0xFF0000L;
        c |= 0x10000;
        c &= ~0xFF000000L;
        c |= 0x1000000;
        if (sceDbcReceiveData(dev, c, &len, &data) < 0) {
        fail:
            D_004FBB88[dev].active = 0;
            scePad2InitDmaDBuff(dev);
            return 0;
        }
    }
    return data;
}
#undef D_004FBB88 /* merge_units */
#undef scePad2GetSide2 /* merge_units */
/* merge_units: end libdbc_26B5A0 */

/* merge_units: begin libdbc_26B6E0 */
typedef struct Field_b6e0 {
    int valid;
    int nbits;
    int byte;
    int shift;
} Field_b6e0;

typedef struct Dev_b6e0 {
    char hdr[0x14];
    Field_b6e0 f[50]; /* sizeof == 0x334 */
} Dev_b6e0;

#define D_004FBB88 D_004FBB88__mu_libdbc_26B6E0 /* merge_units */
extern Dev_b6e0 D_004FBB88[] __asm__("D_004FBB88");

int scePad2GetButtonInfo(int dev, unsigned char *data, int idx)
{
    Field_b6e0 e = D_004FBB88[dev].f[idx];
    unsigned char v;

    if (e.valid != 0) {
        switch (e.nbits) {
        case 1:
            if ((data[e.byte] >> e.shift) & 1) return 0;
            return 1;
        case 8:
            v = data[e.byte] >> e.shift;
            if (e.shift != 0) {
                e.byte++;
                v |= data[e.byte] << (8 - e.shift);
            }
            return v;
        default:
            return -1;
        }
    }
    return -1;
}
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B6E0 */

/* merge_units: begin libdbc_26B7C0 */
typedef struct R26B7C0 { unsigned char b0, b1, b2, b3; int f4; char pad[0x14]; unsigned char name[0x20]; char pad2[0x7C - 0x3C]; int f7c; } R26B7C0;
typedef struct E26B7C0 { char pad[0x10]; R26B7C0* recs; char pad2[0x334 - 0x14]; } E26B7C0;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B7C0 /* merge_units */
extern E26B7C0 D_004FBB88[] __asm__("D_004FBB88");
extern void* memset(void* d, int c, unsigned int n);
void scePad2InitDmaDBuff(int i)
{
    R26B7C0* r = D_004FBB88[i].recs;
    int n;
    for (n = 1; n >= 0; n--) {
        r->b0 = 0;
        r->f7c = 0;
        r->b1 = 0;
        r->b3 = 0;
        r->b2 = 0;
        r->f4 = 0;
        memset(r->name, 0xFF, 0x20);
        r++;
    }
}
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B7C0 */

/* merge_units: begin libdbc_26B838 */
typedef struct E26B838 { int f0; int f4; int f8; int fc; char pad[0x334 - 0x10]; } E26B838;
#define D_004FBB88 D_004FBB88__mu_libdbc_26B838 /* merge_units */
extern E26B838 D_004FBB88[] __asm__("D_004FBB88");
extern int sceDbcGetDepNumber(int port);
int scePad2LinkDriver(int port)
{
    int n = sceDbcGetDepNumber(port);
    if (n < 0) return n;
    D_004FBB88[port].fc = n;
    D_004FBB88[port].f4 = 1;
    return n;
}
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B838 */
