/*
 * lib/libkernl: 14 files, 0010E2F8-0010E3A8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010E2F8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Request { int value; int pad; } Request;
#if 0 /* merge_units */
extern void Deci2Call(int kind, Request* req);
#endif /* merge_units */
int Deci2Call(int cmd, void* arg); /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */


/* Sends request kind 2 carrying one value. */
void sceDeci2Close(int value)
{
    Request req;
    req.value = value;
    Deci2Call(2, &req);
}
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E2F8 */

/* merge_units: begin func_0010E320 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc), not Metrowerks. */

typedef struct Request_0010E320 { int value; int code; } Request_0010E320;
#if 0 /* merge_units */
extern void Deci2Call(int kind, Request_0010E320* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */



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
#if 0 /* merge_units */
extern void Deci2Call(int kind, void* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (a1))) /* merge_units */


void sceDeci2Poll(int a) { int r[4]; r[0] = a; Deci2Call(4, r); }
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E350 */

/* merge_units: begin func_0010E378 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Request_0010E378 { int code; int a; int b; char pad[0x14]; } Request_0010E378;
#if 0 /* merge_units */
extern void Deci2Call(int kind, Request_0010E378* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */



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
extern int Deci2Call(int cmd, void* arg);
/* Issues request 0x21 with a single-word argument block. */
int sceDeci2GrpClose(int a)
{
    int buf[4];
    buf[0] = a;
    return Deci2Call(0x21, buf);
}
/* merge_units: end func_0010E3A8 */

/* merge_units: begin func_0010E3D0 */
typedef struct Request_0010E3D0 { int a; int b; int c; int d; } Request_0010E3D0;
#if 0 /* merge_units */
extern void Deci2Call(int kind, Request_0010E3D0* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */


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

#if 0 /* merge_units */
extern void Deci2Call(int command, int* params);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */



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
#if 0 /* merge_units */
extern void Deci2Call(int command, int* params);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */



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
#if 0 /* merge_units */
extern void Deci2Call(int kind, void* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (a1))) /* merge_units */


void sceDeci2ExLock(int a) { int r[4]; r[0] = a; Deci2Call(-8, r); }
#undef Deci2Call /* merge_units */
/* merge_units: end func_0010E470 */

/* merge_units: begin func_0010E498 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

#if 0 /* merge_units */
extern void Deci2Call(int command, int* params);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (void *)(a1))) /* merge_units */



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
#if 0 /* merge_units */
extern void Deci2Call(int kind, void* req);
#endif /* merge_units */
#define Deci2Call(a0, a1) ((void)Deci2Call((a0), (a1))) /* merge_units */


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
