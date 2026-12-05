/*
 * lib/libkernl: 6 files, 00112488-00112A00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00112488 */
typedef struct Request {int sem,out,size,fd,cmd;char payload[1024];int outbuf,outlen,inlen;} Request;
extern char D_004E4800[],D_004E5F00[];
extern int D_0048623C,D_004E5440;
extern int *get_iob(int);
extern void _sceFsWaitS(int),_sceFsSigSema(void),sceFsInit(void),WaitSema(int),DeleteSema(int),sceSifWriteBackDCache(void *,int);
extern void *memcpy(void*, const void*, unsigned int);
extern int CreateSema(void *),sceSifCallRpc(void *,int,int,void *,int,void *,int,void *,void *);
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
/* merge_units: end func_00112488 */

/* merge_units: begin func_00112668 */
typedef struct PathReq { int sem,out,size;signed char name[1024]; } PathReq;
extern char D_004E4800[];
extern char D_004E5F00[];
extern void sceFsInit(void),_sceFsWaitS(int),_sceFsSigSema(void),WaitSema(int),DeleteSema(int);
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
typedef struct PathReq_rnl_112A00 { int sem,out,size;signed char name[1024],name2[1024];unsigned char payload[1024];int len; } PathReq_rnl_112A00;
extern void sceSifWriteBackDCache(void *,int);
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
/* merge_units: end libkernl_112A00 */
