/*
 * lib/libkernl: 7 files, 0010FFD0-00110288
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010FFD0 */
typedef struct RFFD0 { char p0[0x10]; unsigned int x10; int x14; char p1[4]; int x1C; unsigned int x20; int x24; int x28; int x2C; } RFFD0;
#if 0 /* merge_units */
extern RFFD0 *_sceRpcGetFPacket(int);
#endif /* merge_units */
void* _sceRpcGetFPacket(int); /* merge_units */
#define _sceRpcGetFPacket(a0) ((RFFD0 *)_sceRpcGetFPacket((a0))) /* merge_units */

extern RFFD0 *_sceRpcGetFPacket2(int, unsigned int);
extern int isceSifSendCmd(unsigned int, void *, int, int, int, int);
extern void iSetTimerAlarm(int, void *, void *);
extern void _alarm_rdata(void);
void _request_rdata(RFFD0 *p, int b)
{
    RFFD0 *r;
    if (p->x10 & 4) r = _sceRpcGetFPacket2(b, p->x10 >> 16);
    else r = _sceRpcGetFPacket(b);
    { int t14 = p->x14; int t1C = p->x1C; r->x14 = t14; r->x1C = t1C; }
    r->x20 = 0x8000000C;
    r->x24 = p->x20;
    r->x28 = p->x24;
    r->x2C = p->x28;
    if (isceSifSendCmd(0x80000008, r, 0x40, p->x20, p->x24, p->x28) == 0) iSetTimerAlarm(0x800, _alarm_rdata, r);
}
#undef _sceRpcGetFPacket /* merge_units */
/* merge_units: end func_0010FFD0 */

/* merge_units: begin func_001100A0 */
extern char D_004E4780[];
extern int *_sceRpcGetPacket_void(void *);
extern void _sceRpcFreePacket_void(void *),DeleteSema(int),WaitSema(int);
extern int CreateSema(void *),sceSifSendCmd(unsigned,void *,int,void *,int,int);
int sceSifGetOtherData(int *client,int src,int dst,int len,int mode){
 int sem[8],*packet;

 packet=_sceRpcGetPacket_void(D_004E4780);
 if(!packet)return -1;
 {int token=packet[6];client[0]=(int)packet;client[1]=token;}
 packet[8]=src;packet[9]=dst;packet[10]=len;packet[5]=(int)packet;packet[7]=(int)client;
 if(!(mode&1)){
  sem[2]=0;sem[1]=1;
  client[2]=CreateSema(sem);
  if(client[2]<0){_sceRpcFreePacket_void(packet);return -3;}
  if(!sceSifSendCmd(0x8000000c,packet,64,0,0,0)){
   _sceRpcFreePacket_void(packet);DeleteSema(client[2]);return -2;
  }
  WaitSema(client[2]);DeleteSema(client[2]);return 0;
 }else{
  client[2]=-1;
  if(!sceSifSendCmd(0x8000000c,packet,64,0,0,0)){_sceRpcFreePacket_void(packet);return -2;}
  return 0;
 }
}
/* merge_units: end func_001100A0 */

/* merge_units: begin func_001101F8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Item { int key; char pad[0x34]; struct Item* next; } Item;
typedef struct Group { char pad[8]; Item* items; char padC[8]; struct Group* next; } Group;
typedef struct Owner { char pad[0x28]; Group* groups; } Owner;

/* Searches all groups of owner for the item with the given key. */
Item* _search_svdata(int key, Owner* owner)
{
    Group* g;
    Item* it;
    for (g = owner->groups; g != 0; g = g->next) {
        for (it = g->items; it != 0; it = it->next) {
            if (it->key == key)
                return it;
        }
    }
    return 0;
}
/* merge_units: end func_001101F8 */

/* merge_units: begin func_00110248 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int isceSifSendCmd(int, int, int, int, int, int);
#endif /* merge_units */
#define isceSifSendCmd(a0, a1, a2, a3, a4, a5) (isceSifSendCmd((unsigned int)(a0), (void *)(a1), (a2), (a3), (a4), (a5))) /* merge_units */


int _alarm_bind(int a0, int a1, int a2, int a3) {
    int t0, t1, v0, v1;

    a1 = a3;
    a0 = 0x80000000;
    a0 = a0 | 0x8;
    a2 = 0 + 64;
    a3 = 0;
    t0 = 0;
    t1 = 0;
    v0 = isceSifSendCmd(a0, a1, a2, a3, t0, t1);
    v1 = 0 + 2048;
    if (v0 != 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
#undef isceSifSendCmd /* merge_units */
/* merge_units: end func_00110248 */

/* merge_units: begin func_00110288 */
typedef struct R0288 { char p0[0x14]; int x14; char p1[4]; int x1C; unsigned int x20; int x24; int x28; } R0288;
typedef struct S0288 { int x0; int x4; int x8; } S0288;
#if 0 /* merge_units */
extern R0288 *_sceRpcGetFPacket(int);
#endif /* merge_units */
#define _sceRpcGetFPacket(a0) ((R0288 *)_sceRpcGetFPacket((a0))) /* merge_units */

#if 0 /* merge_units */
extern S0288 *_search_svdata(unsigned int, int);
#endif /* merge_units */
#define _search_svdata(a0, a1) ((S0288 *)_search_svdata((int)(a0), (Owner *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void _alarm_bind(void);
#endif /* merge_units */

void _request_bind(R0288 *p, int b)
{
    R0288 *r = _sceRpcGetFPacket(b);
    S0288 *s;
    { int t14 = p->x14; int t1C = p->x1C; r->x1C = t1C; r->x14 = t14; }
    r->x20 = 0x80000009;
    s = _search_svdata(p->x20, b);
    if (s == 0) {
        r->x24 = 0;
        r->x28 = 0;
    } else {
        r->x24 = (int)s;
        r->x28 = s->x8;
    }
    if (isceSifSendCmd(0x80000008, r, 0x40, 0, 0, 0) == 0) iSetTimerAlarm(0x800, _alarm_bind, r);
}
#undef _sceRpcGetFPacket /* merge_units */
#undef _search_svdata /* merge_units */
/* merge_units: end func_00110288 */

/* merge_units: begin func_00110358 */
int sceSifBindRpc(int *client,int sid,int mode){
 int sem[8],*packet;
 client[4]=0;client[9]=0;
 packet=_sceRpcGetPacket_void(D_004E4780);
 if(!packet)return -1;
 {int token=packet[6];client[0]=(int)packet;client[1]=token;}
 packet[8]=sid;packet[5]=(int)packet;packet[7]=(int)client;
 if(!(mode&1)){
  sem[2]=0;sem[1]=1;
  client[2]=CreateSema(sem);
  if(client[2]<0){_sceRpcFreePacket_void(packet);return -3;}
  if(!sceSifSendCmd(0x80000009,packet,64,0,0,0)){
   _sceRpcFreePacket_void(packet);DeleteSema(client[2]);return -2;
  }
  WaitSema(client[2]);DeleteSema(client[2]);return 0;
 }else{
  client[2]=-1;
  if(!sceSifSendCmd(0x80000009,packet,64,0,0,0)){_sceRpcFreePacket_void(packet);return -2;}
  return 0;
 }
}
/* merge_units: end func_00110358 */

/* merge_units: begin func_00110498 */
typedef struct Srv Srv;
typedef struct Queue { int tid; int active; int x8; int start; int end; } Queue;
struct Srv { int x0; int x4; int x8; int s0C; int x10; int x14; int x18; int s1C; int s20; int s24; int s28; int s2C; int s30; int s34; int x38; Srv *link; Queue *base; };
typedef struct CallPkt { int x0; int x4; int x8; int xC; int r10; int r14; int x18; int r1C; int r20; int r24; int r28; int r2C; int r30; Srv *server; } CallPkt;
extern void iWakeupThread(int);
void _request_call(CallPkt *req, void *data)
{
    Srv *server = req->server;
    Queue *base = server->base;
    if (!base->start)
        base->start = (int)server;
    else
        ((Srv *)base->end)->link = server;
    base->end = (int)server;
    { int a = req->r14; int b = req->r1C; server->s20 = a; server->s1C = b; }
    server->s24 = req->r20;
    server->s0C = req->r24;
    server->s28 = req->r28;
    server->s2C = req->r2C;
    server->s30 = req->r30;
    server->s34 = req->r10;
    if (base->tid >= 0 && base->active == 0)
        iWakeupThread(base->tid);
}
/* merge_units: end func_00110498 */
