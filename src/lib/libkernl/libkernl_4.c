/*
 * lib/libkernl: 19 files, 0010E2F8-0010E590
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010E2F8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Request { int value; int pad; } Request;
extern void Deci2Call(int kind, Request* req);


/* Sends request kind 2 carrying one value. */
void sceDeci2Close(int value)
{
    Request req;
    req.value = value;
    Deci2Call(2, &req);
}
/* merge_units: end func_0010E2F8 */

/* merge_units: begin func_0010E320 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc), not Metrowerks. */

typedef struct Request_0010E320 { int value; int code; } Request_0010E320;
#define Deci2Call Deci2Call__mu_func_0010E320 /* merge_units */
extern void Deci2Call(int kind, Request_0010E320* req) __asm__("Deci2Call");



/* Sends request kind 3 with (value, sign-extended byte code). */
void sceDeci2ReqSend(int value, char code)
{
    Request_0010E320 req;
    req.value = value;
    req.code = code;
    Deci2Call(3, &req);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E320 */

/* merge_units: begin func_0010E350 */
#define Deci2Call Deci2Call__mu_func_0010E350 /* merge_units */
extern void Deci2Call(int kind, void* req) __asm__("Deci2Call");


void sceDeci2Poll(int a) { int r[4]; r[0] = a; Deci2Call(4, r); }
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E350 */

/* merge_units: begin func_0010E378 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Request_0010E378 { int code; int a; int b; char pad[0x14]; } Request_0010E378;
#define Deci2Call Deci2Call__mu_func_0010E378 /* merge_units */
extern void Deci2Call(int kind, Request_0010E378* req) __asm__("Deci2Call");



/* Sends request kind 0x20 with (byte code, a, b). */
void sceDeci2GrpOpen(unsigned char code, int a, int b)
{
    Request_0010E378 req;
    req.a = a;
    req.code = code;
    req.b = b;
    Deci2Call(0x20, &req);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E378 */

/* merge_units: begin func_0010E3A8 */
#define Deci2Call Deci2Call__mu_func_0010E3A8 /* merge_units */
extern int Deci2Call(int cmd, void* arg) __asm__("Deci2Call");
/* Issues request 0x21 with a single-word argument block. */
int sceDeci2GrpClose(int a)
{
    int buf[4];
    buf[0] = a;
    return Deci2Call(0x21, buf);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E3A8 */

/* merge_units: begin func_0010E3D0 */
typedef struct Request_0010E3D0 { int a; int b; int c; int d; } Request_0010E3D0;
#define Deci2Call Deci2Call__mu_func_0010E3D0 /* merge_units */
extern void Deci2Call(int kind, Request_0010E3D0* req) __asm__("Deci2Call");


void sceDeci2ExRecv(int a, int b, unsigned short c)
{
    Request_0010E3D0 req;
    req.a = a;
    req.b = b;
    req.c = c;
    Deci2Call(-5, &req);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E3D0 */

/* merge_units: begin func_0010E408 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

#define Deci2Call Deci2Call__mu_func_0010E408 /* merge_units */
extern void Deci2Call(int command, int* params) __asm__("Deci2Call");



/* SDK: issues command -6 with parameters {a, b, (unsigned short)c}. */
void sceDeci2ExSend(int a, int b, unsigned short c)
{
    int params[3];
    params[0] = a;
    params[1] = b;
    params[2] = c;
    Deci2Call(-6, params);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E408 */

/* merge_units: begin func_0010E440 */
#define Deci2Call Deci2Call__mu_func_0010E440 /* merge_units */
extern void Deci2Call(int command, int* params) __asm__("Deci2Call");



/* SDK (EE-GCC): issues command -7 with parameters {a, (signed char)b}. */
void sceDeci2ExReqSend(int a, signed char b) {
    int params[2];
    params[0] = a;
    params[1] = b;
    Deci2Call(-7, params);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E440 */

/* merge_units: begin func_0010E470 */
#define Deci2Call Deci2Call__mu_func_0010E470 /* merge_units */
extern void Deci2Call(int kind, void* req) __asm__("Deci2Call");


void sceDeci2ExLock(int a) { int r[4]; r[0] = a; Deci2Call(-8, r); }
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E470 */

/* merge_units: begin func_0010E498 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

#define Deci2Call Deci2Call__mu_func_0010E498 /* merge_units */
extern void Deci2Call(int command, int* params) __asm__("Deci2Call");



/* SDK: issues command -9 with a single parameter. */
void sceDeci2ExUnLock(int a)
{
    int params[1];
    params[0] = a;
    Deci2Call(-9, params);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E498 */

/* merge_units: begin func_0010E4C0 */
#define Deci2Call Deci2Call__mu_func_0010E4C0 /* merge_units */
extern void Deci2Call(int kind, void* req) __asm__("Deci2Call");


void kputs(int a) { int r[4]; r[0] = a; Deci2Call(0x10, r); }
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E4C0 */

/* merge_units: begin func_0010E4E8 */
typedef struct Ring_0010E4E8 { int size; int count; unsigned char* rd; unsigned char* wr; unsigned char buf[1]; } Ring_0010E4E8;
extern Ring_0010E4E8 D_004E2840;
Ring_0010E4E8* QueueInit(int size)
{
    Ring_0010E4E8* r = &D_004E2840;
    r->count = 0;
    r->wr = r->buf;
    r->rd = r->buf;
    r->size = size;
    return r;
}
/* merge_units: end func_0010E4E8 */

/* merge_units: begin func_0010E510 */
typedef struct Ring_0010E510 { int size; int count; unsigned char* rd; unsigned char* wr; unsigned char buf[1]; } Ring_0010E510;
void QueuePeekWriteDone(Ring_0010E510* r)
{
    r->count++;
    r->wr++;
    if (r->wr == r->buf + r->size) r->wr = r->buf;
}
/* merge_units: end func_0010E510 */

/* merge_units: begin func_0010E550 */
typedef struct Ring_0010E550 { int size; int count; unsigned char* rd; unsigned char* wr; unsigned char buf[1]; } Ring_0010E550;
void QueuePeekReadDone(Ring_0010E550* r)
{
    r->count--;
    r->rd++;
    if (r->rd == r->buf + r->size) r->rd = r->buf;
}
/* merge_units: end func_0010E550 */

/* merge_units: begin func_0010E590 */
typedef struct SubE590 { int x0; int x4; int x8; char *xC; } SubE590;
typedef struct CtxE590 { int fd; volatile int x4; volatile unsigned int x8; volatile int xC; char *x10; unsigned char *x14; SubE590 *x18; } CtxE590;
extern int kprintf(const char *, ...);
#define sceDeci2ExRecv sceDeci2ExRecv__mu_func_0010E590 /* merge_units */
extern int sceDeci2ExRecv(int, void *, unsigned short) __asm__("sceDeci2ExRecv");
#define sceDeci2ExSend sceDeci2ExSend__mu_func_0010E590 /* merge_units */
extern int sceDeci2ExSend(int, void *, unsigned short) __asm__("sceDeci2ExSend");
#define QueuePeekWriteDone QueuePeekWriteDone__mu_func_0010E590 /* merge_units */
extern void QueuePeekWriteDone(SubE590 *) __asm__("QueuePeekWriteDone");
void sceTtyHandler(int cmd, int n, CtxE590 *c)
{
    int r;
    switch (cmd) {
    case 1:
    case 2:
        if (n != 0) {
            if (c->x8 + n > 0x140)
                kprintf("TTY: packet size larger than expect\n");
            {
                unsigned int off = c->x8;
                n = sceDeci2ExRecv(c->fd, c->x14 + off, n);
            }
            if (n < 0)
                kprintf("TTY: receive error");
            c->x8 += n;
        } else {
            unsigned short *h = (unsigned short *)c->x14;
            for (n = 12; n < *h; n++) {
                *c->x18->xC = c->x14[n];
                QueuePeekWriteDone(c->x18);
            }
            c->x8 = 0;
        }
        break;
    case 3:
        r = sceDeci2ExSend(c->fd, c->x10, c->x4);
        if (r < 0) {
            kprintf("TTY: send err %d\n", r);
            c->xC = 0;
        } else {
            c->x10 += r;
            c->x4 -= r;
        }
        break;
    case 4:
        if (c->x4)
            kprintf("TTY: err ti->wlen=%08x\n", c->x4);
        c->xC = 0;
        break;
    }
}
#undef sceDeci2ExRecv /* merge_units */
#undef sceDeci2ExSend /* merge_units */
#undef QueuePeekWriteDone /* merge_units */
/* merge_units: end func_0010E590 */

/* merge_units: begin func_0010E728 */
typedef struct Ring { int size; volatile int count; unsigned char *rd; unsigned char *wr; } Ring;
typedef struct Ctx { volatile int fd; volatile int x4; volatile unsigned int x8; volatile int xC; char *x10; unsigned char *x14; Ring *x18; } Ctx;
extern Ctx D_004E2950;
extern char D_004E2980[];
extern int DIntr(void);
extern int EIntr(void);
#define sceDeci2ReqSend sceDeci2ReqSend__mu_func_0010E728 /* merge_units */
extern int sceDeci2ReqSend(int, char) __asm__("sceDeci2ReqSend");
extern void sceDeci2Poll(int);
int sceTtyWrite(char *s, int n)
{
    int cnt = 0;
    int j = 0;
    int intr;
    char *p;
    char *d;
    if (D_004E2950.xC != 0)
        return -1;
    intr = DIntr();
    D_004E2950.xC = 1;
    p = (char *)((unsigned int)D_004E2980 | 0x20000000);
    D_004E2950.x10 = p;
    d = p + 12;
    while (--n != -1) {
        if (*s == '\n') {
            *d++ = '\r';
            j++;
            if (j >= 0x100)
                break;
        }
        *d = *s; j++; s++; d++;
        cnt++;
        if (j >= 0x100)
            break;
    }
    D_004E2950.x4 = j + 12;
    *(short *)p = D_004E2950.x4;
    if (sceDeci2ReqSend(D_004E2950.fd, p[7]) < 0) {
        D_004E2950.xC = 0;
        if (intr)
            EIntr();
        return -1;
    }
    while (D_004E2950.xC)
        sceDeci2Poll(D_004E2950.fd);
    if (intr)
        EIntr();
    return cnt;
}
#undef sceDeci2ReqSend /* merge_units */
/* merge_units: end func_0010E728 */

/* merge_units: begin func_0010E8A0 */
typedef struct Ctx_0010E8A0 { int fd; volatile int x4; volatile unsigned int x8; volatile int xC; char *x10; unsigned char *x14; Ring *x18; } Ctx_0010E8A0;
#define D_004E2950 D_004E2950__mu_func_0010E8A0 /* merge_units */
extern Ctx_0010E8A0 D_004E2950 __asm__("D_004E2950");

#define QueuePeekReadDone QueuePeekReadDone__mu_func_0010E8A0 /* merge_units */
extern void QueuePeekReadDone(Ring *) __asm__("QueuePeekReadDone");
int sceTtyRead(char *buf, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        while (D_004E2950.x18->count == 0)
            ;
        buf[i] = *D_004E2950.x18->rd;
        QueuePeekReadDone(D_004E2950.x18);
        if (buf[i] == '\n' || buf[i] == '\r')
            return i + 1;
    }
    return i;
}
#undef D_004E2950 /* merge_units */
#undef QueuePeekReadDone /* merge_units */
/* merge_units: end func_0010E8A0 */

/* merge_units: begin func_0010E970 */
extern char D_004E2AC0[];
extern void FlushCache(int);
extern int sceDeci2Open(int, void *, void (*)(int, int, Ctx *));
#define sceTtyHandler sceTtyHandler__mu_func_0010E970 /* merge_units */
extern void sceTtyHandler(int, int, Ctx *) __asm__("sceTtyHandler");

#define QueueInit QueueInit__mu_func_0010E970 /* merge_units */
extern Ring *QueueInit(int) __asm__("QueueInit");
int sceTtyInit(void)
{
    char *b;
    FlushCache(0);
    D_004E2950.fd = sceDeci2Open(0x210, &D_004E2950, sceTtyHandler);
    if (D_004E2950.fd < 0)
        return 0;
    D_004E2950.xC = 0;
    D_004E2950.x4 = 0;
    D_004E2950.x8 = 0;
    D_004E2950.x14 = (unsigned char *)((unsigned int)D_004E2AC0 | 0x20000000);
    b = (char *)((unsigned int)D_004E2980 | 0x20000000);
    D_004E2950.x10 = b;
    *(short *)(b + 4) = 0x210;
    b[6] = 0x45;
    b[7] = 0x48;
    *(short *)(b + 2) = 0;
    *(int *)(b + 8) = 0;
    D_004E2950.x18 = QueueInit(0x100);
    return 1;
}
#undef sceTtyHandler /* merge_units */
#undef QueueInit /* merge_units */
/* merge_units: end func_0010E970 */

/* merge_units: begin func_0010EA30 */
int kputchar(int c)
{
    while (*(volatile int*)0x1000F130 & 0x8000)
        ;
    *(volatile char*)0x1000F180 = c;
    return c;
}
/* merge_units: end func_0010EA30 */
