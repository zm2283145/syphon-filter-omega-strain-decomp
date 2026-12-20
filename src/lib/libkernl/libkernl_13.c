/*
 * lib/libkernl: 41 files, 001115B0-001143F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_1115B0 */
typedef char *va_list;
#define va_start(v,l) (v = (va_list)__builtin_next_arg(l) - 0x30)
typedef struct Sema { int count; int max_count; int init_count; int wait_threads; unsigned int attr; unsigned int option; } Sema;
typedef struct OpenPkt { int sema; int *ret; int x8; int flags; int mode; char name[0x400]; int fd; } OpenPkt;
typedef struct Fd { int x0; int flags; int x8; int xC; } Fd;
#if 0 /* merge_units */
extern OpenPkt D_004E4800;
#endif /* merge_units */
extern char D_004E4800 []; /* merge_units */
#define D_004E4800 (*(OpenPkt*)&D_004E4800) /* merge_units */

#if 0 /* merge_units */
extern Fd D_004E5D00[];
#endif /* merge_units */
extern char D_004E5D00 []; /* merge_units */
#define D_004E5D00 (*(Fd (*)[])&D_004E5D00) /* merge_units */

extern char D_004E5F00[];
#if 0 /* merge_units */
extern int D_004E5440[];
#endif /* merge_units */
extern char D_004E5440 []; /* merge_units */
#define D_004E5440 (*(int (*)[])&D_004E5440) /* merge_units */

extern int D_0048623C;
extern int D_00486248;
extern int _sceFsWaitS(int);
extern void _sceFsSigSema(void);
extern void sceFsInit(void);
extern int _fs_version(void);
#if 0 /* merge_units */
extern Fd *new_iob(void);
#endif /* merge_units */
void* new_iob(void); /* merge_units */
#define new_iob() ((Fd *)new_iob()) /* merge_units */

#if 0 /* merge_units */
extern int CreateSema(Sema *);
#endif /* merge_units */
int CreateSema(void*); /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */

extern int DeleteSema(int);
extern int WaitSema(int);
extern int SignalSema(int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceOpen(const char *name, int flags, ...)
{
    va_list ap;
    Sema sema;
    int ret;
    int mode;
    Fd *fd;
    int i;
    int sid;
    int idx;
    int ok;
    OpenPkt *p;

    p = &D_004E4800;
    va_start(ap, flags);
    _sceFsWaitS(0);
    if (D_0048623C == 0)
        sceFsInit();
    if (_fs_version()) {
        _sceFsSigSema();
        return 0xFFFEFFFC;
    }
    fd = new_iob();
    if (!fd) {
        _sceFsSigSema();
        return -19;
    }
    mode = *(int *)ap;
    for (i = 0; i < 0x400; i++) {
        if ((p->name[i] = name[i]) == 0)
            break;
    }
    if (i == 0x400)
        p->name[0x3FF] = 0;
    idx = fd - D_004E5D00;
    p->flags = flags & 0x7FFFFFFF;
    p->mode = mode;
    sema.max_count = 1;
    p->fd = idx;
    sema.init_count = 0;
    sema.option = 0;
    sid = CreateSema(&sema);
    p->ret = &ret;
    p->sema = sid;
    p->x8 = 4;
    if (sceSifCallRpc(D_004E5F00, 0, 0, &D_004E4800, 0x418, D_004E5440, 4, 0, 0) < 0) {
        DeleteSema(sid);
        _sceFsSigSema();
        return -11;
    }
    ok = *(int *)((int)D_004E5440 | 0x20000000);
    _sceFsSigSema();
    if (!ok) {
        DeleteSema(sid);
        return -11;
    }
    WaitSema(sid);
    DeleteSema(sid);
    if (ret < 0) {
        WaitSema(D_00486248);
        fd->flags = 0;
        SignalSema(D_00486248);
        return ret;
    }
    ok = idx;
    WaitSema(D_00486248);
    fd->x0 = ret;
    fd->flags |= flags;
    SignalSema(D_00486248);
    return ok;
}
#undef D_004E4800 /* merge_units */
#undef D_004E5D00 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef new_iob /* merge_units */
#undef CreateSema /* merge_units */
/* merge_units: end libkernl_1115B0 */

/* merge_units: begin func_00111838 */
typedef struct Entry {int fd,used,a,b;} Entry;
#if 0 /* merge_units */
extern int D_004E4800[];
#endif /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#if 0 /* merge_units */
extern int D_004E5440;
#endif /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */

#if 0 /* merge_units */
extern Entry D_004E5D00[];
#endif /* merge_units */
#define D_004E5D00 (*(Entry (*)[])&D_004E5D00) /* merge_units */

#if 0 /* merge_units */
extern Entry *get_iob(int);
#endif /* merge_units */
int* get_iob(int); /* merge_units */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */
 
#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */

#if 0 /* merge_units */
extern void DeleteSema(int);
#endif /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */

extern int CreateSema(void *);
int sceClose(int fd){
 int sem[8],out;
 Entry *entry=get_iob(fd);
 int *req=D_004E4800;
 int id,status;
 _sceFsWaitS(1);
 if(!D_0048623C){_sceFsSigSema();return -1;}
 if(!entry || !entry->used){_sceFsSigSema();return -9;}
 req[3]=entry->fd;req[4]=entry-D_004E5D00;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req[0]=id;req[1]=(int)&out;req[2]=4;
 if(sceSifCallRpc(D_004E5F00,1,0,req,20,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 entry->used=0;
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);if(out<0)return out;return 0;
}
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E5D00 /* merge_units */
#undef get_iob /* merge_units */
#undef WaitSema /* merge_units */
#undef DeleteSema /* merge_units */
/* merge_units: end func_00111838 */

/* merge_units: begin func_001119B8 */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E5D00 (*(Entry (*)[])&D_004E5D00) /* merge_units */
extern int D_0048624C;
extern volatile int D_004861B8[32];
#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */

#if 0 /* merge_units */
extern void SignalSema(int);
#endif /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */


static inline int isNowait(unsigned short mode){return mode&0x8000;}
int sceLseek(int fd,int offset,int whence){
 int *g=D_004E4800;
 Entry *iob;
 int inuse,uv,h,rc,i,result;
 int sema[8];
 iob=get_iob(fd);
 _sceFsWaitS(4);
 if(D_0048623C==0){_sceFsSigSema();return -1;}
 if(iob==0||(inuse=iob->used)==0){_sceFsSigSema();return -9;}
 g[3]=iob->fd;
 g[4]=offset;
 g[5]=whence;
 g[6]=iob-D_004E5D00;
 sema[1]=1;sema[2]=0;sema[5]=0;
 D_004E4800[0]=h=CreateSema(sema);
 *(int **)(g+1)=&result;
 g[2]=4;
 if(inuse&0x8000){
  WaitSema(D_0048624C);
  for(i=0;i<32;i++){
   if(D_004861B8[i]==-1){D_004861B8[i]=g[0];g[0]=-g[0];break;}
  }
  SignalSema(D_0048624C);
 }
 rc=sceSifCallRpc(D_004E5F00,4,0,D_004E4800,0x1C,&D_004E5440,4,0,0);
 if(rc<0){DeleteSema(h);_sceFsSigSema();return -11;}
 uv=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(uv==0){DeleteSema(h);return -11;}
 if(isNowait(inuse)){DeleteSema(h);return 0;}
 WaitSema(h);DeleteSema(h);return result;
}
#undef get_iob /* merge_units */
#undef DeleteSema /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E5D00 /* merge_units */
#undef WaitSema /* merge_units */
#undef SignalSema /* merge_units */
/* merge_units: end func_001119B8 */

/* merge_units: begin func_00111BF0 */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E5D00 (*(Entry (*)[])&D_004E5D00) /* merge_units */
extern void sceSifWriteBackDCache(void *,int);
int sceRead(int fd,void *buf,int nbyte){
 int *g=D_004E4800;
 Entry *iob;
 int inuse,uv,h,rc,i,result;
 int sema[8];
 iob=get_iob(fd);
 _sceFsWaitS(2);
 if(D_0048623C==0){_sceFsSigSema();return -1;}
 if(iob==0||(inuse=iob->used)==0){_sceFsSigSema();return -9;}
 g[3]=iob->fd;
 g[7]=iob-D_004E5D00;
 *(void **)(g+4)=buf;
 g[5]=nbyte;
 sema[1]=1;sema[2]=0;sema[5]=0;
 D_004E4800[0]=h=CreateSema(sema);
 *(int **)(g+1)=&result;
 g[2]=4;
 if(inuse&0x8000){
  WaitSema(D_0048624C);
  for(i=0;i<32;i++){
   if(D_004861B8[i]==-1){D_004861B8[i]=g[0];g[0]=-g[0];break;}
  }
  SignalSema(D_0048624C);
 }
 if((inuse&0x20000000)==0)sceSifWriteBackDCache(buf,nbyte);
 sceSifWriteBackDCache(g,0x20);
 rc=sceSifCallRpc(D_004E5F00,2,0,D_004E4800,0x20,&D_004E5440,4,0,0);
 if(rc<0){DeleteSema(h);_sceFsSigSema();return -11;}
 uv=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(uv==0){DeleteSema(h);return -11;}
 if(isNowait(inuse)){DeleteSema(h);return 0;}
 WaitSema(h);DeleteSema(h);return result;
}
#undef get_iob /* merge_units */
#undef WaitSema /* merge_units */
#undef DeleteSema /* merge_units */
#undef SignalSema /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E5D00 /* merge_units */
/* merge_units: end func_00111BF0 */

/* merge_units: begin func_00111E50 */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E5D00 (*(Entry (*)[])&D_004E5D00) /* merge_units */
int sceWrite(int fd,void *buf,int nbyte){
 int *g=D_004E4800;
 Entry *iob;
 int inuse,uv,h,rc,i,j,nb,result;
 char *dst;
 int sema[8];
 iob=get_iob(fd);
 _sceFsWaitS(3);
 if(D_0048623C==0){_sceFsSigSema();return -1;}
 if(iob==0||(inuse=iob->used)==0){_sceFsSigSema();return -9;}
 g[3]=iob->fd;
 g[11]=iob-D_004E5D00;
 g[5]=nbyte;
 *(void **)(g+4)=buf;
 sema[1]=1;sema[2]=0;sema[5]=0;
 D_004E4800[0]=h=CreateSema(sema);
 *(int **)(g+1)=&result;
 g[2]=4;
 if(inuse&0x8000){
  WaitSema(D_0048624C);
  for(i=0;i<32;i++){
   if(D_004861B8[i]==-1){D_004861B8[i]=g[0];g[0]=-g[0];break;}
  }
  SignalSema(D_0048624C);
 }
 if(((unsigned)buf&0xF)==0)nb=0;
 else nb=(unsigned)buf/16*16+16-(unsigned)buf;
 if(nb>nbyte)nb=nbyte;
 if((inuse&0x20000000)==0)sceSifWriteBackDCache(buf,nbyte);
 buf=(char *)((unsigned)buf|0x20000000);
 g[6]=nb;
 for(j=0;j<nb;j++){dst=(char *)(g+7);dst[j]=((char *)buf)[j];}
 rc=sceSifCallRpc(D_004E5F00,3,0,D_004E4800,0x30,&D_004E5440,4,0,0);
 if(rc<0){DeleteSema(h);_sceFsSigSema();return -11;}
 uv=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(uv==0){DeleteSema(h);return -11;}
 if(isNowait(inuse)){DeleteSema(h);return 0;}
 WaitSema(h);DeleteSema(h);return result;
}
#undef get_iob /* merge_units */
#undef WaitSema /* merge_units */
#undef DeleteSema /* merge_units */
#undef SignalSema /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E5D00 /* merge_units */
/* merge_units: end func_00111E50 */

/* merge_units: begin func_00112110 */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
typedef struct SceIoctlArg {char b[1024];} SceIoctlArg;extern int D_00486238;
extern char D_004E5490[];
extern void *D_004E47C8; 
#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */

#if 0 /* merge_units */
extern void SignalSema(int);
#endif /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */


int sceIoctl(int fd,int request,void *argp){
 int *g=D_004E4800;
 Entry *iob;
 int uv,h,rc,i,result;
 int sema[8];
 rc=1;
 iob=get_iob(fd);
 _sceFsWaitS(5);
 D_004E47C8=argp;
 if(D_0048623C==0)sceFsInit();
 if(iob==0||iob->used==0){_sceFsSigSema();return -9;}
 g[0x105]=0;g[0x106]=0;
 switch(request){
 case 1:
  WaitSema(D_0048624C);
  for(i=0;i<0x20;i++){if(D_004861B8[i]!=-1)break;}
  if(i==0x20)*(int *)D_004E47C8=0;else *(int *)D_004E47C8=1;
  SignalSema(D_0048624C);
  _sceFsSigSema();
  return 0;
 case 2:
  *(int *)argp=*(int *)((unsigned)(D_004E5490+D_00486238*0x440)|0x20000000);
  _sceFsSigSema();
  return 0;
 case 3:
  *(long *)argp=*(long *)((unsigned)(D_004E5490+D_00486238*0x440)|0x20000000);
  _sceFsSigSema();
  return 0;
 }
 g[3]=iob->fd;
 g[4]=request;
 if(argp==0)g[0x107]=0;
 else{g[0x107]=1024;*(SceIoctlArg *)((char *)g+0x14)=*(SceIoctlArg *)argp;}
 sema[1]=1;sema[2]=0;sema[5]=0;
 h=CreateSema(sema);
 g[2]=4;
 *(int **)(g+1)=&result;
 g[0]=h;
 sceSifWriteBackDCache(D_004E4800,0x420);
 rc=sceSifCallRpc(D_004E5F00,5,0,D_004E4800,0x420,&D_004E5440,4,0,0);
 if(rc<0){DeleteSema(h);_sceFsSigSema();return -11;}
 uv=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(uv==0){DeleteSema(h);return -11;}
 WaitSema(h);DeleteSema(h);return result;
}
#undef get_iob /* merge_units */
#undef DeleteSema /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef WaitSema /* merge_units */
#undef SignalSema /* merge_units */
/* merge_units: end func_00112110 */

/* merge_units: begin func_00112488 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
typedef struct Request {int sem,out,size,fd,cmd;char payload[1024];int outbuf,outlen,inlen;} Request;
#if 0 /* merge_units */
extern char D_004E4800[];
#endif /* merge_units */
#define D_004E4800 (*(char (*)[])&D_004E4800) /* merge_units */


extern int *get_iob(int);
#if 0 /* merge_units */
extern void _sceFsWaitS(int);
#endif /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


extern void *memcpy(void*, const void*, unsigned int);
int sceIoctl2(int fd,int cmd,void *in,unsigned inlen,void *outbuf,unsigned outlen){
 int sem[8],out,id,status;
 Request *req=(Request *)D_004E4800;int *entry=get_iob(fd);
 _sceFsWaitS(26);
 if(!D_0048623C)sceFsInit();
 if(!entry || !entry[1]){_sceFsSigSema();return -9;}
 if(inlen>1024 || outlen>1024){_sceFsSigSema();return -22;}
 if(!in)req->inlen=0;else memcpy(req->payload,in,inlen);
 {int handle=entry[0];req->cmd=cmd;req->fd=handle;}
 req->inlen=inlen;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->outlen=outlen;req->out=(int)&out;req->size=4;req->outbuf=(int)outbuf;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,1056);
 if(sceSifCallRpc(D_004E5F00,26,0,D_004E4800,1056,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef WaitSema /* merge_units */
/* merge_units: end func_00112488 */

/* merge_units: begin func_00112668 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
typedef struct PathReq { int sem,out,size;signed char name[1024]; } PathReq;
#if 0 /* merge_units */
extern char D_004E4800[];
#endif /* merge_units */
#define D_004E4800 (*(char (*)[])&D_004E4800) /* merge_units */

#if 0 /* merge_units */
extern void _sceFsWaitS(int);
#endif /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


int _sceCallCode(unsigned char *name,int arg){
 int sem[8],out,n,id,status;PathReq *req=(PathReq *)D_004E4800;
 _sceFsWaitS(arg);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024){req->name[1023]=0;n=1023;}

 sem[2]=0;sem[1]=1;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,arg,0,D_004E4800,n+13,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef WaitSema /* merge_units */
/* merge_units: end func_00112668 */

/* merge_units: begin libkernl_112810 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern int _sceCallCode(int, int);
#endif /* merge_units */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */




int sceRemove(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 6);
    return tmp0;
}
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_112810 */

/* merge_units: begin libkernl_112830 */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_rnl_112830 { int sem,out,size,arg;signed char name[1024]; } PathReq_rnl_112830;
int sceMkdir(unsigned char *name,int arg){
 int sem[8],out,n,id,status;PathReq_rnl_112830 *req=(PathReq_rnl_112830 *)D_004E4800;
 _sceFsWaitS(7);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024){req->name[1023]=0;n=1023;}
 req->arg=arg;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,7,0,D_004E4800,n+17,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef WaitSema /* merge_units */
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end libkernl_112830 */

/* merge_units: begin libkernl_1129E0 */
#if 0 /* merge_units */
extern int _sceCallCode(int, int);
#endif /* merge_units */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */




int sceRmdir(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 8);
    return tmp0;
}
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_1129E0 */

/* merge_units: begin libkernl_112A00 */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_rnl_112A00 { int sem,out,size;signed char name[1024],name2[1024];unsigned char payload[1024];int len; } PathReq_rnl_112A00;
int sceFormat(unsigned char *name,unsigned char *name2,unsigned char *payload,int len){
 int sem[8],out,n,id,status;PathReq_rnl_112A00 *req=(PathReq_rnl_112A00 *)D_004E4800;
 _sceFsWaitS(14);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 if(!name2)req->name2[0]=0;else {
 for(n=0;n<1024&&(req->name2[n]=name2[n]);n++){}
 if(n==1024)req->name2[1023]=0; }
 if(len>1024){_sceFsSigSema();return -7;}
 for(n=0;n<len;n++)req->payload[n]=payload[n];
 req->len=len;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->size=4;req->out=(int)&out;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,3088);
 if(sceSifCallRpc(D_004E5F00,14,0,D_004E4800,3088,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef WaitSema /* merge_units */
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end libkernl_112A00 */

/* merge_units: begin libkernl_112C70 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
typedef struct SemaParam2C70 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam2C70;
typedef struct S2C70 { int sema; int *res; int size; int xC; } S2C70;
#if 0 /* merge_units */
extern S2C70 D_004E4800;
#endif /* merge_units */
#define D_004E4800 (*(S2C70*)&D_004E4800) /* merge_units */


#if 0 /* merge_units */
extern char D_004E5440[];
#endif /* merge_units */
#define D_004E5440 (*(char (*)[])&D_004E5440) /* merge_units */


#if 0 /* merge_units */
extern int CreateSema(SemaParam2C70 *);
#endif /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


#if 0 /* merge_units */
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


int sceAddDrv(int a)
{
    S2C70 *p = &D_004E4800;
    SemaParam2C70 sp;
    int result;
    int s, r;
    _sceFsWaitS(0xF);
    if (D_0048623C == 0) sceFsInit();
    p->xC = a;
    sp.initCount = 0;
    sp.maxCount = 1;
    sp.option = 0;
    s = CreateSema(&sp);
    D_004E4800.sema = s;
    p->res = &result;
    p->size = 4;
    if (sceSifCallRpc(D_004E5F00, 0xF, 0, p, 0x10, D_004E5440, 4, 0, 0) < 0) {
        DeleteSema(s);
        _sceFsSigSema();
        return -1;
    }
    r = *(int *)((int)D_004E5440 | 0x20000000);
    _sceFsSigSema();
    if (r == 0) {
        DeleteSema(s);
        return -1;
    }
    WaitSema(s);
    DeleteSema(s);
    return result;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef CreateSema /* merge_units */
#undef WaitSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end libkernl_112C70 */

/* merge_units: begin libkernl_112D90 */
#if 0 /* merge_units */
extern int _sceCallCode(int, int);
#endif /* merge_units */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */



int sceDelDrv(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 16);
    return tmp0;
}
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_112D90 */

/* merge_units: begin libkernl_112DB0 */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
typedef struct Entry2DB0 { int fd, used, a, b; } Entry2DB0;
#if 0 /* merge_units */
extern Entry2DB0 D_004E5D00[];
#endif /* merge_units */
#define D_004E5D00 (*(Entry2DB0 (*)[])&D_004E5D00) /* merge_units */

#if 0 /* merge_units */
extern Entry2DB0 *new_iob(void);
#endif /* merge_units */
#define new_iob() ((Entry2DB0 *)new_iob()) /* merge_units */

#if 0 /* merge_units */
extern int _sceCallCode(int,int);
#endif /* merge_units */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */

int sceDopen(int path){
 Entry2DB0 *e;
 int r, sem;
 _sceFsWaitS(9);
 if(!D_0048623C)sceFsInit();
 _sceFsSigSema();
 e=new_iob();
 if(!e)return -19;
 r=_sceCallCode(path,9);
 if(r<0){WaitSema(D_00486248);e->used=0;sem=D_00486248;}
 else{WaitSema(D_00486248);e->fd=r;sem=D_00486248;r=e-D_004E5D00;}
 SignalSema(sem);
 return r;
}
#undef _sceFsWaitS /* merge_units */
#undef D_004E5D00 /* merge_units */
#undef new_iob /* merge_units */
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_112DB0 */

/* merge_units: begin libkernl_112E78 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#if 0 /* merge_units */
extern S2C70 D_004E4800;
#endif /* merge_units */
#define D_004E4800 (*(S2C70*)&D_004E4800) /* merge_units */


#if 0 /* merge_units */
extern char D_004E5440[];
#endif /* merge_units */
#define D_004E5440 (*(char (*)[])&D_004E5440) /* merge_units */


typedef struct E2E78 { int x0; int x4; } E2E78;
#if 0 /* merge_units */
extern E2E78 *get_iob(int);
#endif /* merge_units */
#define get_iob(a0) ((E2E78 *)get_iob((a0))) /* merge_units */


#if 0 /* merge_units */
extern int CreateSema(SemaParam2C70 *);
#endif /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


#if 0 /* merge_units */
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


int sceDclose(int fd)
{
    S2C70 *p = &D_004E4800;
    SemaParam2C70 sp;
    int result;
    int s, r;
    E2E78 *e = get_iob(fd);
    _sceFsWaitS(0xA);
    if (D_0048623C == 0) {
        _sceFsSigSema();
        return -1;
    }
    if (e == 0 || e->x4 == 0) {
        _sceFsSigSema();
        return -9;
    }
    p->xC = e->x0;
    sp.initCount = 0;
    sp.maxCount = 1;
    sp.option = 0;
    s = CreateSema(&sp);
    D_004E4800.sema = s;
    p->res = &result;
    p->size = 4;
    if (sceSifCallRpc(D_004E5F00, 0xA, 0, p, 0x14, D_004E5440, 4, 0, 0) < 0) {
        DeleteSema(s);
        _sceFsSigSema();
        return -11;
    }
    e->x4 = 0;
    r = *(int *)((int)D_004E5440 | 0x20000000);
    _sceFsSigSema();
    if (r == 0) {
        DeleteSema(s);
        return -11;
    }
    WaitSema(s);
    DeleteSema(s);
    if (result < 0) return result;
    return 0;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef get_iob /* merge_units */
#undef CreateSema /* merge_units */
#undef WaitSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end libkernl_112E78 */

/* merge_units: begin libkernl_112FE0 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define get_iob(a0) ((E2E78 *)get_iob((a0))) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#if 0 /* merge_units */
extern void _sceFsWaitS(int);
#endif /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


int sceDread(int fd,int arg){
 int sem[8],out;
 int *entry=get_iob(fd),*req=D_004E4800;
 int id,status;
 _sceFsWaitS(11);
 if(!D_0048623C){_sceFsSigSema();return -1;}
 if(!entry || !entry[1]){_sceFsSigSema();return -9;}
 {int handle=entry[0];req[4]=arg;req[3]=handle;}
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req[0]=id;req[1]=(int)&out;req[2]=4;
 if(sceSifCallRpc(D_004E5F00,11,0,req,32,&D_004E5440,4,0,0)<0){WaitSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef get_iob /* merge_units */
#undef D_004E4800 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef WaitSema /* merge_units */
/* merge_units: end libkernl_112FE0 */

/* merge_units: begin func_00113138 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
typedef struct PathReq_00113138 { int sem,out,size,arg;unsigned char name[1024]; } PathReq_00113138;
#if 0 /* merge_units */
extern char D_004E4800[];
#endif /* merge_units */
#define D_004E4800 (*(char (*)[])&D_004E4800) /* merge_units */

#if 0 /* merge_units */
extern void _sceFsWaitS(int);
#endif /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


int sceGetstat(unsigned char *name,int arg){
 int sem[8],out,n,id,status;PathReq_00113138 *req=(PathReq_00113138 *)D_004E4800;
 _sceFsWaitS(12);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024){req->name[1023]=0;n=1023;}
 req->arg=arg;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,12,0,D_004E4800,n+17,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef WaitSema /* merge_units */
/* merge_units: end func_00113138 */

/* merge_units: begin func_001132D8 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_001132D8 { int sem,out,size,arg;char info[64];unsigned char name[1024]; } PathReq_001132D8;
int sceChstat(unsigned char *name,void *info,int arg){
 int sem[8],out,n,id,status;PathReq_001132D8 *req=(PathReq_001132D8 *)D_004E4800;
 _sceFsWaitS(13);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024){req->name[1023]=0;n=1023;}
 __builtin_memcpy(req->info,info,64);
 req->arg=arg;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->size=4;req->out=(int)&out;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,1104);
 if(sceSifCallRpc(D_004E5F00,13,0,D_004E4800,n+81,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_001132D8 */

/* merge_units: begin func_00113518 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_00113518 { int sem,out,size;signed char name[1024],name2[1024]; } PathReq_00113518;
int sceRename(unsigned char *name,unsigned char *name2){
 int sem[8],out,n,id,status;PathReq_00113518 *req=(PathReq_00113518 *)D_004E4800;
 _sceFsWaitS(17);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 for(n=0;n<1024&&(req->name2[n]=name2[n]);n++){}
 if(n==1024)req->name2[1023]=0;
 sem[2]=0;sem[1]=1;sem[5]=0;
 id=CreateSema(sem);
 req->size=4;req->out=(int)&out;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,2060);
 if(sceSifCallRpc(D_004E5F00,17,0,D_004E4800,2060,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_00113518 */

/* merge_units: begin libkernl_113708 */
#if 0 /* merge_units */
extern int _sceCallCode(int, int);
#endif /* merge_units */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */



int sceChdir(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 18);
    return tmp0;
}
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_113708 */

/* merge_units: begin func_00113728 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_00113728 { int sem,out,size,pad,arg;signed char name[1024]; } PathReq_00113728;
int sceSync(unsigned char *name,int arg){
 int sem[8],out,n,id,status;PathReq_00113728 *req=(PathReq_00113728 *)D_004E4800;
 _sceFsWaitS(19);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 req->arg=arg;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,19,0,D_004E4800,1044,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_00113728 */

/* merge_units: begin func_001138C0 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_001138C0 { int sem,out,size;signed char name[1024],name2[1024];unsigned char payload[1024];int mode,len; } PathReq_001138C0;
int sceMount(unsigned char *name,unsigned char *name2,int mode,unsigned char *payload,int len){
 int sem[8],out,n,id,status;PathReq_001138C0 *req=(PathReq_001138C0 *)D_004E4800;
 _sceFsWaitS(20);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 for(n=0;n<1024&&(req->name2[n]=name2[n]);n++){}
 if(n==1024)req->name2[1023]=0;
 if(len>1024){_sceFsSigSema();return -7;}
 for(n=0;n<len;n++)req->payload[n]=payload[n];
 req->len=len;req->mode=mode;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->size=4;req->out=(int)&out;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,3092);
 if(sceSifCallRpc(D_004E5F00,20,0,D_004E4800,3092,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_001138C0 */

/* merge_units: begin libkernl_113B30 */
#define _sceCallCode(a0, a1) (_sceCallCode((unsigned char *)(a0), (a1))) /* merge_units */
int sceUmount(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 21);
    return tmp0;
}
#undef _sceCallCode /* merge_units */
/* merge_units: end libkernl_113B30 */

/* merge_units: begin libkernl_113B50 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define D_004E5D00 (*(Entry (*)[])&D_004E5D00) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
#if 0 /* merge_units */
extern Entry *get_iob(int);
#endif /* merge_units */
#define get_iob(a0) ((Entry *)get_iob((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */

#if 0 /* merge_units */
extern void SignalSema(int);
#endif /* merge_units */
#define SignalSema(a0) ((void)SignalSema((a0))) /* merge_units */


long long sceLseek64(int fd,long long offset,int whence){
 int *g=D_004E4800;
 Entry *iob;
 int inuse,uv,h,rc,i;
 long long result;
 int sema[8];
 iob=get_iob(fd);
 _sceFsWaitS(0x16);
 if(D_0048623C==0){_sceFsSigSema();return -1;}
 if(iob==0||(inuse=iob->used)==0){_sceFsSigSema();return -9;}
 *(long long *)(g+4)=offset;
 g[3]=iob->fd;
 g[6]=whence;
 g[7]=iob-D_004E5D00;
 sema[1]=1;sema[2]=0;sema[5]=0;
 D_004E4800[0]=h=CreateSema(sema);
 *(int **)(g+1)=&result;
 g[2]=8;
 if(inuse&0x8000){
  WaitSema(D_0048624C);
  for(i=0;i<32;i++){
   if(D_004861B8[i]==-1){D_004861B8[i]=g[0];g[0]=-g[0];break;}
  }
  SignalSema(D_0048624C);
 }
 rc=sceSifCallRpc(D_004E5F00,0x16,0,D_004E4800,0x20,&D_004E5440,4,0,0);
 if(rc<0){DeleteSema(h);_sceFsSigSema();return -11;}
 uv=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(uv==0){DeleteSema(h);return -11;}
 if(isNowait(inuse)){DeleteSema(h);return 0;}
 WaitSema(h);DeleteSema(h);return result;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef D_004E5D00 /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
#undef get_iob /* merge_units */
#undef WaitSema /* merge_units */
#undef SignalSema /* merge_units */
/* merge_units: end libkernl_113B50 */

/* merge_units: begin func_00113D88 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
typedef struct PathReq_00113D88 { int sem,out,size;signed char name[1024];unsigned char payload[1024];int mode,len,outbuf,outlen; } PathReq_00113D88;
#if 0 /* merge_units */
extern char D_004E4800[];
#endif /* merge_units */
#define D_004E4800 (*(char (*)[])&D_004E4800) /* merge_units */

#if 0 /* merge_units */
extern void _sceFsWaitS(int);
#endif /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */

#if 0 /* merge_units */
extern void WaitSema(int);
#endif /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */


int sceDevctl(unsigned char *name,int mode,unsigned char *payload,unsigned len,void *outbuf,unsigned outlen){
 int sem[8],out,n,id,status;PathReq_00113D88 *req;
 _sceFsWaitS(23);req=(PathReq_00113D88 *)D_004E4800;
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;

 if(len>1024 || outlen>1024){_sceFsSigSema();return -22;}
 for(n=0;n<len;n++)req->payload[n]=payload[n];
 req->len=len;req->mode=mode;
 sem[1]=1;sem[2]=0;sem[5]=0;
 id=CreateSema(sem);
 req->outlen=outlen;req->out=(int)&out;req->size=4;req->outbuf=(int)outbuf;req->sem=id;
 sceSifWriteBackDCache(D_004E4800,2076);
 if(sceSifCallRpc(D_004E5F00,23,0,D_004E4800,2076,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef WaitSema /* merge_units */
/* merge_units: end func_00113D88 */

/* merge_units: begin func_00113FC0 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_00113FC0 { int sem,out,size;signed char name[1024],name2[1024]; } PathReq_00113FC0;
int sceSymlink(unsigned char *name,unsigned char *name2){
 int sem[8],out,n,id,status;PathReq_00113FC0 *req=(PathReq_00113FC0 *)D_004E4800;
 _sceFsWaitS(17);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 for(n=0;n<1024&&(req->name2[n]=name2[n]);n++){}
 if(n==1024)req->name2[1023]=0;
 sem[2]=0;sem[1]=1;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,24,0,D_004E4800,2060,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_00113FC0 */

/* merge_units: begin func_001141A0 */
#define DeleteSema(a0) ((void)DeleteSema((a0))) /* merge_units */
#define _sceFsWaitS(a0) ((void)_sceFsWaitS((a0))) /* merge_units */
#define CreateSema(a0) (CreateSema((void *)(a0))) /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define WaitSema(a0) ((void)WaitSema((a0))) /* merge_units */
#define D_004E5440 (*(int*)&D_004E5440) /* merge_units */
#define D_004E4800 (*(int (*)[])&D_004E4800) /* merge_units */
typedef struct PathReq_001141A0 { int sem,out,size,pad,arg;signed char name[1024]; } PathReq_001141A0;
int sceReadlink(unsigned char *name,void *arg,unsigned len){
 int sem[8],out,n,id,status;PathReq_001141A0 *req=(PathReq_001141A0 *)D_004E4800;
 _sceFsWaitS(17);
 if(!D_0048623C)sceFsInit();
 for(n=0;n<1024&&(req->name[n]=name[n]);n++){}
 if(n==1024)req->name[1023]=0;
 len=len<1024?len:1023;
 req->arg=(int)arg;req->pad=len;sceSifWriteBackDCache(arg,len);
 sem[2]=0;sem[1]=1;sem[5]=0;
 id=CreateSema(sem);
 req->out=(int)&out;req->sem=id;req->size=4;
 if(sceSifCallRpc(D_004E5F00,25,0,D_004E4800,2060,&D_004E5440,4,0,0)<0){DeleteSema(id);_sceFsSigSema();return -11;}
 status=*(int *)((unsigned)&D_004E5440|0x20000000);
 _sceFsSigSema();
 if(!status){DeleteSema(id);return -11;}
 WaitSema(id);DeleteSema(id);return out;
}
#undef DeleteSema /* merge_units */
#undef _sceFsWaitS /* merge_units */
#undef CreateSema /* merge_units */
#undef sceSifCallRpc /* merge_units */
#undef WaitSema /* merge_units */
#undef D_004E5440 /* merge_units */
#undef D_004E4800 /* merge_units */
/* merge_units: end func_001141A0 */

/* merge_units: begin func_00114368 */
typedef struct RpcCd { char pad[0x24]; int serve; } RpcCd;
#if 0 /* merge_units */
extern RpcCd D_004E6000;
#endif /* merge_units */
extern char D_004E6000 []; /* merge_units */
#define D_004E6000 (*(RpcCd*)&D_004E6000) /* merge_units */

unsigned int D_00486258[2] = { 0xFFFFFFFF, 0x0 };
#if 0 /* merge_units */
extern int sceSifBindRpc(RpcCd*, unsigned int, int);
#endif /* merge_units */
int sceSifBindRpc(void*, unsigned int, int); /* merge_units */
#define sceSifBindRpc(a0, a1, a2) (sceSifBindRpc((void *)(a0), (a1), (a2))) /* merge_units */

int sceSifInitIopHeap(void) {
    int n;
    for (;;) {
        if (sceSifBindRpc(&D_004E6000, 0x80000003, 0) < 0) return -1;
        if (D_004E6000.serve) break;
        n = 0x100000;
        while (n--) {}
    }
    (*(int*)D_00486258) = 0;
    /* Keep the completion store before the return-value setup. */
    __asm__ __volatile__("" ::: "memory");
    return 0;
}
#undef D_004E6000 /* merge_units */
#undef sceSifBindRpc /* merge_units */
/* merge_units: end func_00114368 */

/* merge_units: begin func_001143F0 */
#if 0 /* merge_units */
extern int D_00486258;
#endif /* merge_units */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */

#if 0 /* merge_units */
extern char D_004E6000[];
#endif /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */

#if 0 /* merge_units */
extern int D_004E6040[];
#endif /* merge_units */
extern char D_004E6040 []; /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */

extern int D_004E6080[];
#if 0 /* merge_units */
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


int sceSifAllocIopHeap(int a0)
{
    if (D_00486258 < 0) return 0;
    D_004E6080[0] = a0;
    if (sceSifCallRpc(D_004E6000, 1, 0, D_004E6080, 4, D_004E6040, 4, 0, 0) < 0) return 0;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end func_001143F0 */

/* merge_units: begin func_00114460 */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
int sceSifAllocSysMemory(int a0, int a1, int a2)
{
    if (D_00486258 < 0) return 0;
    D_004E6080[0] = a1;
    D_004E6080[1] = a0;
    D_004E6080[2] = a2;
    if (sceSifCallRpc(D_004E6000, 4, 0, D_004E6080, 12, D_004E6040, 4, 0, 0) < 0) return 0;
    return D_004E6040[0];
}
#undef sceSifCallRpc /* merge_units */
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_00114460 */

/* merge_units: begin func_001144E0 */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
int sceSifFreeSysMemory(int a0)
{
    if (D_00486258 < 0) return 0;
    D_004E6080[0] = a0;
    if (sceSifCallRpc(D_004E6000, 2, 0, D_004E6080, 4, D_004E6040, 4, 0, 0) < 0) return -1;
    return D_004E6040[0];
}
#undef sceSifCallRpc /* merge_units */
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_001144E0 */

/* merge_units: begin libkernl_114558 */
#if 0 /* merge_units */
extern int sceSifFreeSysMemory(int);
#endif /* merge_units */
#define sceSifFreeSysMemory(a0) (sceSifFreeSysMemory((a0))) /* merge_units */



int sceSifFreeIopHeap(int a0) {
    int tmp0;

    tmp0 = sceSifFreeSysMemory(a0);
    return tmp0;
}
#undef sceSifFreeSysMemory /* merge_units */
/* merge_units: end libkernl_114558 */

/* merge_units: begin libkernl_114578 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
typedef struct Path4578 { int mode; signed char name[252]; } Path4578;
#if 0 /* merge_units */
extern int D_004E6040;
#endif /* merge_units */
#define D_004E6040 (*(int*)&D_004E6040) /* merge_units */


extern Path4578 D_004E60C0;

int sceSifLoadIopHeap(unsigned char *name,int mode)
{
 int n,r;
 if(D_00486258<0)return 0;
 for(n=0;n<252 && (D_004E60C0.name[n]=name[n]);n++){}
 if(n==252){D_004E60C0.name[251]=0;n=251;}
 D_004E60C0.mode=mode;
 D_004E60C0.name[251]=0;
 r=sceSifCallRpc(D_004E6000,3,0,&D_004E60C0,n+5,&D_004E6040,4,0,0);
 if(r<0)return -1;
 return D_004E6040;
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end libkernl_114578 */

/* merge_units: begin func_00114668 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
unsigned int sceSifQueryMemSize(void)
{
    if (D_00486258 < 0) return 0;
    if (sceSifCallRpc(D_004E6000, 5, 0, 0, 0, D_004E6040, 4, 0, 0) < 0) return 0xFFFFFFFF;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_00114668 */

/* merge_units: begin func_001146D8 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
unsigned int sceSifQueryMaxFreeMemSize(void)
{
    if (D_00486258 < 0) return 0;
    if (sceSifCallRpc(D_004E6000, 6, 0, 0, 0, D_004E6040, 4, 0, 0) < 0) return 0xFFFFFFFF;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_001146D8 */

/* merge_units: begin func_00114748 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
unsigned int sceSifQueryTotalFreeMemSize(void)
{
    if (D_00486258 < 0) return 0;
    if (sceSifCallRpc(D_004E6000, 7, 0, 0, 0, D_004E6040, 4, 0, 0) < 0) return 0xFFFFFFFF;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_00114748 */

/* merge_units: begin func_001147B8 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
unsigned int sceSifQueryBlockTopAddress(int a0)
{
    if (D_00486258 < 0) return 0;
    D_004E6080[0] = a0;
    if (sceSifCallRpc(D_004E6000, 8, 0, D_004E6080, 4, D_004E6040, 4, 0, 0) < 0) return 0xFFFFFFFF;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_001147B8 */

/* merge_units: begin func_00114838 */
#define D_00486258 (*(int*)&D_00486258) /* merge_units */
#define D_004E6000 (*(char (*)[])&D_004E6000) /* merge_units */
#define D_004E6040 (*(int (*)[])&D_004E6040) /* merge_units */
unsigned int sceSifQueryBlockSize(int a0)
{
    if (D_00486258 < 0) return 0;
    D_004E6080[0] = a0;
    if (sceSifCallRpc(D_004E6000, 9, 0, D_004E6080, 4, D_004E6040, 4, 0, 0) < 0) return 0xFFFFFFFF;
    return D_004E6040[0];
}
#undef D_00486258 /* merge_units */
#undef D_004E6000 /* merge_units */
#undef D_004E6040 /* merge_units */
/* merge_units: end func_00114838 */

/* merge_units: begin func_001148B8 */
typedef struct RpcCd_001148B8 { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd_001148B8;
typedef struct Name4 { char c[4]; } Name4;
extern RpcCd_001148B8 D_004E63C0;
extern int D_004E61C0[];
#if 0 /* merge_units */
extern Name4 D_004E63E8;
#endif /* merge_units */
extern char D_004E63E8 []; /* merge_units */
#define D_004E63E8 (*(Name4*)&D_004E63E8) /* merge_units */

unsigned int D_00486260[1] = { 0xFFFFFFFF };
#if 0 /* merge_units */
extern int sceSifBindRpc(RpcCd_001148B8*,unsigned int,int);
#endif /* merge_units */
#define sceSifBindRpc(a0, a1, a2) (sceSifBindRpc((void *)(a0), (a1), (a2))) /* merge_units */



int _lf_bind(void) {
 int n;
 if((*(int*)D_00486260)<0) {
retry:
 if(sceSifBindRpc(&D_004E63C0,0x80000006,0)<0)return -1;
 if(D_004E63C0.serve) {
  (*(int*)D_00486260)=0;
  if(sceSifCallRpc(&D_004E63C0,0xFF,0,0,0,D_004E61C0,4,0,0)<0)return -0x10001;
  D_004E63E8=*(Name4*)D_004E61C0;
  return 0;
 }
 n=0x100000;
 while(n--){}
 goto retry;
 }
 return 0;
}
#undef D_004E63E8 /* merge_units */
#undef sceSifBindRpc /* merge_units */
/* merge_units: end func_001148B8 */

/* merge_units: begin func_001149B8 */
extern int Libc_Memcmp(const char *, const char *, int);
#if 0 /* merge_units */
extern char D_004E63E8[];
#endif /* merge_units */
#define D_004E63E8 (*(char (*)[])&D_004E63E8) /* merge_units */



extern char D_0048618C[];
extern char D_00498B70[];
static char *D_00486264 = D_00498B70;
int _lf_version(void)
{
    char *b = D_0048618C;
    char *a = D_004E63E8;
    int r = 0;
    if (Libc_Memcmp(a, b, 4) && Libc_Memcmp(a, D_00486264, 4))
        r = Libc_Memcmp(b, D_00486264, 4) != 0;
    return r;
}
#undef D_004E63E8 /* merge_units */
/* merge_units: end func_001149B8 */
