/*
 * lib/libkernl: 5 files, 001111E0-001112E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001111E0 */
#include "types.h"
extern int _fs_semid;
#if 0 /* merge_units */
extern void SignalSema(int);
#endif /* merge_units */
int SignalSema(int); /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */


void _sceFsSigSema(void)
{
    SignalSema(_fs_semid);
}
#undef SignalSema /* merge_units */
/* merge_units: end func_001111E0 */

/* merge_units: begin func_001111F0 */
typedef struct P11F0 { int x0; int x4; } P11F0;
extern P11F0 D_004E5F80;
extern volatile int D_004E5FC0;
int _fs_init = 0;
extern void _sceFsWaitS(int);
#if 0 /* merge_units */
extern void sceFsInit(void);
#endif /* merge_units */
int sceFsInit(); /* merge_units */

extern int DIntr(void);
extern void EIntr(void);
extern void _sceFsSigSema(void);
register int gp __asm__("$28");
int scePowerOffHandler(int a, int b)
{
    P11F0 *p = &D_004E5F80;
    int s, old;
    _sceFsWaitS(0x1B);
    if (_fs_init == 0) sceFsInit();
    s = DIntr();
    old = D_004E5F80.x0;
    p->x4 = b;
    D_004E5F80.x0 = a;
    D_004E5FC0 = gp;
    if (s) EIntr();
    _sceFsSigSema();
    return old;
}
/* merge_units: end func_001111F0 */

/* merge_units: begin func_00111298 */
typedef struct Cb11298 { void (*func)(void *); void *arg; } Cb11298;
#if 0 /* merge_units */
extern void *D_004E5FC0;
#endif /* merge_units */
#define D_004E5FC0 (*(void **)&D_004E5FC0) /* merge_units */


void _sceFs_Poff_Intr(int a, Cb11298 *cb)
{
    void (*f)(void *) = cb->func;
    if (f != 0) {
        void *save;
        /* $gp swap: save and load $gp, only expressible in asm */
        __asm__ volatile("move %0, $gp\n\tlw $gp, %1" : "=&r"(save) : "m"(D_004E5FC0));
        f(cb->arg);
        __asm__ volatile("move $gp, %0" : : "r"(save));
    }
    __asm__ volatile("sync");
    __asm__ volatile("ei");
}
#undef D_004E5FC0 /* merge_units */
/* merge_units: end func_00111298 */

/* merge_units: begin func_001112E0 */
/* sceFsInit (gcc29). D_004E5F80 is a {int;void*} pair: distinct field types give the two stores different alias sets, which drives the retail prologue schedule. */
typedef struct SceFsVersion {char v[4];} SceFsVersion;
typedef struct Client {int w[9];int serve;} Client;
extern void sceSifInitRpc(int);
extern void sceSifAddCmdHandler(int,void *,void *);
extern void _sceFs_Rcv_Intr(void); 
#if 0 /* merge_units */
extern void _sceFs_Poff_Intr(void);
#endif /* merge_units */
#define _sceFs_Poff_Intr(a0, a1) (_sceFs_Poff_Intr((int)(a0), (void *)(a1))) /* merge_units */

extern int sceSifBindRpc(void*, unsigned int, int);
extern int sceSifCallRpc(void *,int,int,void *,int,void *,int,void *,void *);
extern void _sceFsIobSemaMK(void);extern int WaitSema(int); extern int SignalSema(int);
extern int _fs_iob_semid; extern int _fs_init; extern int _fs_rcv_bufdbl;
typedef struct CB {int a;void *b;} CB;
#if 0 /* merge_units */
extern CB D_004E5F80;
#endif /* merge_units */
#define D_004E5F80 (*(CB*)&D_004E5F80) /* merge_units */

extern char D_004E5F40[]; extern char D_004E5D00[]; extern char D_004E5480[]; extern char D_004E5440[]; extern char D_004E5F28[];
extern Client D_004E5F00;
extern void *D_004E47C0[2];
int sceFsInit(void){
 char *p,*end;
 int i,intr,ver;
 CB *cb=&D_004E5F80;
 sceSifInitRpc(0);
 cb->a=0;cb->b=0;
 intr=DIntr();
 sceSifAddCmdHandler(0x80000011,_sceFs_Rcv_Intr,D_004E5F40);
 sceSifAddCmdHandler(0x80000013,_sceFs_Poff_Intr,cb);
 if(intr)EIntr();
 for(;;){
  if(sceSifBindRpc(&D_004E5F00,0x80000001,0)<0)return -1;
  if(D_004E5F00.serve!=0)break;
  for(i=0x100000;i!=-1;i--){}
 }
 _sceFsIobSemaMK();
 WaitSema(_fs_iob_semid);
 p=D_004E5D00;end=p+0x200;
 while(p<end){((int *)p)[1]=0;p+=0x10;}
 SignalSema(_fs_iob_semid);
 D_004E47C0[0]=D_004E5480;
 D_004E47C0[1]=D_004E5480+0x440;
 if(sceSifCallRpc(&D_004E5F00,0xFF,0,D_004E47C0,8,D_004E5440,8,0,0)<0)return 0xFFFEFFFF;
 *(SceFsVersion *)D_004E5F28=*(SceFsVersion *)((int)D_004E5440|0x20000000);
 *(SceFsVersion *)&ver=*(SceFsVersion *)((int)(D_004E5440+4)|0x20000000);
 _fs_rcv_bufdbl=ver==2;
 _fs_init=1;
 return 0;
}
#undef _sceFs_Poff_Intr /* merge_units */
#undef D_004E5F80 /* merge_units */
/* merge_units: end func_001112E0 */

/* merge_units: begin func_001114E8 */
extern int Libc_Memcmp(const char *, const char *, int);
extern char D_0048618C[];
extern char D_00498B68[];
static void * const dat_00486250[2] = { (void*)D_00498B68, (void*)0x0 };

int _fs_version(void)
{
    char *b = D_0048618C;
    char *a = D_004E5F28;
    int r = 0;
    if (Libc_Memcmp(a, b, 4) && Libc_Memcmp(a, (*(char **)dat_00486250), 4))
        r = Libc_Memcmp(b, (*(char **)dat_00486250), 4) != 0;
    return r;
}
/* merge_units: end func_001114E8 */
