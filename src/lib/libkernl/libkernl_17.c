/*
 * lib/libkernl: 17 files, 00114A80-00115798
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00114A80 */
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
typedef struct Blk252 { char d[0xFC]; } Blk252;
typedef struct RpcBuf { int ret; int size; char name[0xFC]; char data[0xFC]; } RpcBuf;
extern RpcCd D_004E63C0;
extern RpcBuf D_004E61C0;
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
extern int _lf_bind(void);
extern int _lf_version(void);
extern void *memcpy(void *, const void *, unsigned int);

int _sceSifLoadModuleBuffer(int id, int size, void *data, int *out)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    D_004E61C0.ret = id;
    if (data != 0) {
        if (size > 0xFC) {
            *(Blk252 *)D_004E61C0.data = *(Blk252 *)data;
            D_004E61C0.size = 0xFC;
        } else {
            memcpy(D_004E61C0.data, data, size);
            D_004E61C0.size = size;
        }
    } else {
        D_004E61C0.size = 0;
    }
    if (sceSifCallRpc(&D_004E63C0, 6, 0, &D_004E61C0, 0x200, &D_004E61C0, 8, 0, 0) < 0) return -0x10001;
    { int r = D_004E61C0.ret; *out = D_004E61C0.size; return r; }
}
/* merge_units: end func_00114A80 */

/* merge_units: begin func_00114C88 */
int sceSifStopModule(int id, int size, void *data, int *out)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    D_004E61C0.ret = id;
    if (data != 0) {
        if (size > 0xFC) {
            *(Blk252 *)D_004E61C0.data = *(Blk252 *)data;
            D_004E61C0.size = 0xFC;
        } else {
            memcpy(D_004E61C0.data, data, size);
            D_004E61C0.size = size;
        }
    } else {
        D_004E61C0.size = 0;
    }
    if (sceSifCallRpc(&D_004E63C0, 7, 0, &D_004E61C0, 0x200, &D_004E61C0, 8, 0, 0) < 0) return -0x10001;
    { int r = D_004E61C0.ret; *out = D_004E61C0.size; return r; }
}
/* merge_units: end func_00114C88 */

/* merge_units: begin func_00114E90 */
typedef struct Name4 { char c[4]; } Name4;
#if 0 /* merge_units */
extern int D_004E61C0[];
#endif /* merge_units */
#define D_004E61C0 ((int*)&D_004E61C0) /* merge_units */


extern Name4 D_004E63E8;
extern int _bind_check;
extern int sceSifBindRpc(RpcCd *cd, unsigned int id, int mode);
extern char *strncpy(char *, const char *, unsigned int);
int sceSifUnloadModule(int a0)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    D_004E61C0[0] = a0;
    if (sceSifCallRpc(&D_004E63C0, 8, 0, D_004E61C0, 4, D_004E61C0, 4, 0, 0) < 0) return -0x10001;
    return D_004E61C0[0];
}
#undef D_004E61C0 /* merge_units */
/* merge_units: end func_00114E90 */

/* merge_units: begin func_00114F20 */
typedef struct RpcBuf_00114F20 { int ret; int pad; char name[0xFC]; } RpcBuf_00114F20;
#if 0 /* merge_units */
extern RpcBuf_00114F20 D_004E61C0;
#endif /* merge_units */
#define D_004E61C0 (*(RpcBuf_00114F20*)&D_004E61C0) /* merge_units */


int sceSifSearchModuleByName(const char *name)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    strncpy(D_004E61C0.name, name, 0xFC);
    D_004E61C0.name[0xFB] = 0;
    if (sceSifCallRpc(&D_004E63C0, 9, 0, &D_004E61C0, 0x200, &D_004E61C0, 4, 0, 0) < 0) return -0x10001;
    return D_004E61C0.ret;
}
#undef D_004E61C0 /* merge_units */
/* merge_units: end func_00114F20 */

/* merge_units: begin func_00114FC0 */
#if 0 /* merge_units */
extern int D_004E61C0[];
#endif /* merge_units */
#define D_004E61C0 ((int*)&D_004E61C0) /* merge_units */


int sceSifSearchModuleByAddress(int a0)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    D_004E61C0[0] = a0;
    if (sceSifCallRpc(&D_004E63C0, 10, 0, D_004E61C0, 4, D_004E61C0, 4, 0, 0) < 0) return -0x10001;
    return D_004E61C0[0];
}
#undef D_004E61C0 /* merge_units */
/* merge_units: end func_00114FC0 */

/* merge_units: begin func_00115050 */
#include "types.h"
#if 0 /* merge_units */
extern int _sceSifLoadModuleBuffer(int a, int b, int c, void* sp);
#endif /* merge_units */
#define _sceSifLoadModuleBuffer(a0, a1, a2, a3) (_sceSifLoadModuleBuffer((a0), (a1), (void *)(a2), (int *)(a3))) /* merge_units */

/* Calls _sceSifLoadModuleBuffer passing the current stack pointer. */
int sceSifLoadModuleBuffer(int a, int b, int c) { int dummy; return _sceSifLoadModuleBuffer(a, b, c, &dummy); }
#undef _sceSifLoadModuleBuffer /* merge_units */
/* merge_units: end func_00115050 */

/* merge_units: begin func_00115070 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int _sceSifLoadModuleBuffer(int, int, int, int);
#endif /* merge_units */
#define _sceSifLoadModuleBuffer(a0, a1, a2, a3) (_sceSifLoadModuleBuffer((a0), (a1), (void *)(a2), (int *)(a3))) /* merge_units */



int sceSifLoadStartModuleBuffer(int a0, int a1, int a2, int a3) {
    int tmp0;

    tmp0 = _sceSifLoadModuleBuffer(a0, a1, a2, a3);
    return tmp0;
}
#undef _sceSifLoadModuleBuffer /* merge_units */
/* merge_units: end func_00115070 */

/* merge_units: begin libkernl_115090 */
int _sceSifLoadModule(const char *name, int size, void *data, int *out, int fno)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    strncpy(D_004E61C0.name, name, 0xFC);
    D_004E61C0.name[0xFB] = 0;
    if (data != 0) {
        if (size > 0xFC) {
            *(Blk252 *)D_004E61C0.data = *(Blk252 *)data;
            D_004E61C0.ret = 0xFC;
        } else {
            memcpy(D_004E61C0.data, data, size);
            D_004E61C0.ret = size;
        }
    } else {
        D_004E61C0.data[0] = 0;
        D_004E61C0.ret = 0;
    }
    if (sceSifCallRpc(&D_004E63C0, fno, 0, &D_004E61C0, 0x200, &D_004E61C0, 8, 0, 0) < 0) return -0x10001;
    { int r = D_004E61C0.ret; *out = D_004E61C0.size; return r; }
}
/* merge_units: end libkernl_115090 */

/* merge_units: begin func_001152B8 */
#if 0 /* merge_units */
extern int _sceSifLoadModule(int a, int b, int c, void* sp, int e);
#endif /* merge_units */
#define _sceSifLoadModule(a0, a1, a2, a3, a4) (_sceSifLoadModule((const char *)(a0), (a1), (void *)(a2), (int *)(a3), (a4))) /* merge_units */

/* Calls _sceSifLoadModule with a stack scratch buffer and a zero flag. */
int sceSifLoadModule(int a, int b, int c)
{
    int buf[4];
    return _sceSifLoadModule(a, b, c, buf, 0);
}
#undef _sceSifLoadModule /* merge_units */
/* merge_units: end func_001152B8 */

/* merge_units: begin func_001152D8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int _sceSifLoadModule(int, int, int, int, int);
#endif /* merge_units */
#define _sceSifLoadModule(a0, a1, a2, a3, a4) (_sceSifLoadModule((const char *)(a0), (a1), (void *)(a2), (int *)(a3), (a4))) /* merge_units */



int sceSifLoadStartModule(int a0, int a1, int a2, int a3) {
    int tmp0;

    tmp0 = _sceSifLoadModule(a0, a1, a2, a3, 0);
    return tmp0;
}
#undef _sceSifLoadModule /* merge_units */
/* merge_units: end func_001152D8 */

/* merge_units: begin libkernl_1152F8 */
int _sceSifLoadElfPart(const char *n1, const char *n2, int *out, int fno)
{
    if (_lf_bind() < 0) return -0x10000;
    if (_lf_version() != 0) return -0x10004;
    strncpy(D_004E61C0.name, n1, 0xFC);
    D_004E61C0.name[0xFB] = 0;
    strncpy(D_004E61C0.data, n2, 0xFC);
    D_004E61C0.data[0xFB] = 0;
    if (sceSifCallRpc(&D_004E63C0, fno, 0, &D_004E61C0, 0x200, &D_004E61C0, 0x10, 0, 0) < 0) return -0x10001;
    if (D_004E61C0.ret == 0) return -0x10003;
    out[0] = D_004E61C0.ret;
    out[1] = D_004E61C0.size;
    return 0;
}
/* merge_units: end libkernl_1152F8 */

/* merge_units: begin libkernl_115400 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int _sceSifLoadElfPart(int, int, int, int);
#endif /* merge_units */
#define _sceSifLoadElfPart(a0, a1, a2, a3) (_sceSifLoadElfPart((const char *)(a0), (const char *)(a1), (int *)(a2), (a3))) /* merge_units */


int sceSifLoadElfPart(int a0, int a1, int a2) {
    int tmp0;

    tmp0 = _sceSifLoadElfPart(a0, a1, a2, 1);
    return tmp0;
}

int sceSifLoadElf(int a0, int a1) {
    int tmp0;

    tmp0 = _sceSifLoadElfPart(a0, (int)"all", a1, 1);
    return tmp0;
}
#undef _sceSifLoadElfPart /* merge_units */
/* merge_units: end libkernl_115400 */

/* merge_units: begin func_00115448 */
int sceSifGetIopAddr(int id, void *out, unsigned int size)
{
    if (_lf_bind() < 0) return -0x10000;
    if (size >= 3) goto invalid;
        D_004E61C0.ret = id;
        D_004E61C0.size = size;
        if (sceSifCallRpc(&D_004E63C0, 3, 0, &D_004E61C0, 0x20, &D_004E61C0, 0x20, 0, 0) < 0) return -0x10001;
        if (size == 0) { *(unsigned char *)out = *(unsigned char *)&D_004E61C0; goto success; }
        if (size == 1) { *(unsigned short *)out = *(unsigned short *)&D_004E61C0; goto success; }
        if (size == 2) goto word;
invalid:
    return -0x10002;
word:
    *(int *)out = D_004E61C0.ret;
success:
    return 0;
}
/* merge_units: end func_00115448 */

/* merge_units: begin func_00115538 */
int sceSifSetIopAddr(int id, void *in, int size)
{
    if (_lf_bind() < 0) return -0x10000;
    D_004E61C0.ret = id;
    D_004E61C0.size = size;
    if (size == 0) *(unsigned char *)D_004E61C0.name = *(unsigned char *)in;
    else if (size == 1) *(unsigned short *)D_004E61C0.name = *(unsigned short *)in;
    else if (size == 2) *(int *)D_004E61C0.name = *(int *)in;
    else return -0x10002;
    if (sceSifCallRpc(&D_004E63C0, 2, 0, &D_004E61C0, 0x20, &D_004E61C0, 0x10, 0, 0) < 0) return -0x10001;
    return 0;
}
/* merge_units: end func_00115538 */

/* merge_units: begin func_00115618 */
typedef struct ResetPacket5618 { unsigned long psize:8; unsigned long dsize:24; int dest; unsigned int cmd; int opt; int length,mode; char args[80]; } ResetPacket5618;
typedef struct Dma5618 { void *src; unsigned int dest; int size,attr; } Dma5618;
extern ResetPacket5618 D_004E6400;
extern int sceSifExecNotifyHandler(int,int);
extern void sceSifStopDma(void);
extern unsigned int sceSifGetReg(unsigned int);
extern void sceSifWriteBackDCache(void *,int);
extern int sceSifSetReg(unsigned int,unsigned int);
extern int sceSifSetDma(Dma5618 *,int);
int sceSifResetIop(char *args,int mode)
{
 Dma5618 dma;
 int n;
 unsigned int dest;
 sceSifExecNotifyHandler(0,0);sceSifExecNotifyHandler(1,0);
 sceSifStopDma();dest=sceSifGetReg(0x80000000);
 D_004E6400.mode=mode;
 for(n=0;args[n];n++)D_004E6400.args[n]=args[n];
 D_004E6400.dest=0;
 D_004E6400.length=n;
 D_004E6400.cmd=0x80000003;
 D_004E6400.dsize=0;
 D_004E6400.psize=0x68;
 dma.src=&D_004E6400;dma.dest=dest;dma.size=0x68;dma.attr=0x44;
 sceSifWriteBackDCache(&D_004E6400,0x68);
 sceSifSetReg(4,0x40000);
 if(sceSifSetDma(&dma,1)){
  sceSifSetReg(4,0x10000);sceSifSetReg(4,0x20000);
  sceSifSetReg(0x80000002,0);sceSifSetReg(0x80000000,0);
  return 1;
 }
 return 0;
}
/* merge_units: end func_00115618 */

/* merge_units: begin func_00115770 */
#if 0 /* merge_units */
extern unsigned int sceSifGetReg(int);
#endif /* merge_units */
#define sceSifGetReg(a0) (sceSifGetReg((unsigned int)(a0))) /* merge_units */


int sceSifIsAliveIop(void) { if (sceSifGetReg(4) & 0x10000) return 1; return 0; }
#undef sceSifGetReg /* merge_units */
/* merge_units: end func_00115770 */

/* merge_units: begin libkernl_115798 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

#if 0 /* merge_units */
extern unsigned int sceSifGetReg(int reg);
#endif /* merge_units */
#define sceSifGetReg(a0) (sceSifGetReg((unsigned int)(a0))) /* merge_units */

extern void sceResetttyinit(void);
#if 0 /* merge_units */
extern void sceSifExecNotifyHandler(int a, int b);
#endif /* merge_units */
#define sceSifExecNotifyHandler(a0, a1) ((void)sceSifExecNotifyHandler((a0), (a1))) /* merge_units */


/* If status bit 0x40000 is set, acknowledges it and signals channels 1 and 0; returns whether it was set. */
int sceSifSyncIop(void)
{
    if ((sceSifGetReg(4) & 0x40000) == 0)
        return 0;
    sceResetttyinit();
    sceSifExecNotifyHandler(1, 1);
    sceSifExecNotifyHandler(0, 1);
    return 1;
}
#undef sceSifGetReg /* merge_units */
#undef sceSifExecNotifyHandler /* merge_units */
/* merge_units: end libkernl_115798 */
