/*
 * lib/libinsck: 27 files, 00358480-0035A248
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00358480 */
typedef struct N8480 { struct N8480 *next; int a; int id; } N8480;
unsigned int D_00492CD8[1] = { 0x0 };
N8480 *socket_info(int id)
{
    N8480 *n;
    for (n = (*(N8480 **)D_00492CD8); n; n = n->next)
        if (id == n->id) return n;
    return 0;
}
/* merge_units: end func_00358480 */

/* merge_units: begin func_003584B8 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int sceInsock_bswap32(int);                             
int memset(int, int, int);                                     

void conv_addr_to_inet(int arg0, int *arg1) {
    memset(arg0, 0, 0x10);
    F_(arg0, 0x4, int) = sceInsock_bswap32(*arg1);
}
/* merge_units: end func_003584B8 */

/* merge_units: begin func_00358500 */
                             

void conv_addr_from_inet(int *arg0, int arg1) {
    *arg0 = sceInsock_bswap32(F_(arg1, 0x4, int));
}
/* merge_units: end func_00358500 */

/* merge_units: begin libinsck_358530 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int sceInsock_bswap16(int);

int conv_port_to_inet(int a0) {
    int v0;
    int cond;

    cond = a0 != 0;
    if (cond) goto L00358544;
    v0 = 0 + -1;
    goto L0035854C;
L00358544:;
    a0 = a0 & 65535;
    v0 = sceInsock_bswap16(a0);
L0035854C:;
    goto ret;
ret:
    return v0;
}

int conv_port_from_inet(int a0) {
    int tmp0;

    tmp0 = sceInsock_bswap16((a0 & 65535));
    return tmp0;
}
/* merge_units: end libinsck_358530 */

/* merge_units: begin func_00358578 */
int conv_errno(int e)
{
    switch (e) {
    case 0: return 0;
    case -0x1F4: return 0x74;
    case -0x1F5: return 0x71;
    case -0x1F6: return 0x10;
    case -0x1F7: return 0x73;
    case -0x1F8: return 0xC;
    case -0x1F9:
    case -0x1FA: return 0x7D;
    case -0x1FB: return 0x7F;
    case -0x1FC: return 0x80;
    case -0x1FD: return 0x6E;
    case -0x1FE: return 0x68;
    case -0x1FF: return 0x6F;
    case -0x200:
    case -0x201: return 0x16;
    case -0x202: return 0x76;    }
    return -1;
}
/* merge_units: end func_00358578 */

/* merge_units: begin func_00358678 */
typedef struct T8678 { struct T8678 *next; int x4; int id; } T8678;
typedef struct S8678 { struct S8678 *next; int x4; int id; char pad[0x44]; T8678 *x50; int x54; T8678 *x58; } S8678;
#if 0 /* merge_units */
extern S8678 *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(S8678 **)&D_00492CD8) /* merge_units */



int unused_socket_id(void)
{
    int id = 0;
    S8678 *s;
    T8678 *t;
    for (;;) {
        for (s = D_00492CD8; s; s = s->next) {
            if (id == s->id) break;
            for (t = s->x50; t; t = t->next)
                if (id == t->id) break;
            if (t) break;
            for (t = s->x58; t; t = t->next)
                if (id == t->id) break;
            if (t) break;
        }
        if (!s) break;
        id++;
    }
    return id;
}
#undef D_00492CD8 /* merge_units */
/* merge_units: end func_00358678 */

/* merge_units: begin func_003586F0 */
typedef struct N81E0 { struct N81E0 *next; struct N81E0 *prev; int tid; int err; int x10; char x14[0x3C]; char *x50; int x54; unsigned int x58; int x5C; int x60; } N81E0;
extern int D_00492CCC;
extern N81E0 *D_00492CD0;
extern N81E0 *D_00492CD4;
extern void sceLibnetTerminate(void *);
extern void my_free(void *);
extern void *my_malloc(int);
#if 0 /* merge_units */
extern N81E0 *thread_enter(int);
#endif /* merge_units */
int thread_enter(int x); /* merge_units */
#define thread_enter(a0) ((N81E0 *)thread_enter((a0))) /* merge_units */


#if 0 /* merge_units */
extern int thread_leave(N81E0 *, int);
#endif /* merge_units */
int thread_leave(int h, int c); /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */


extern int sceLibnetInitialize(void *, unsigned int, int, int);

int sceInsockSetSifMBindRpcValue(unsigned int a, int b, int c)
{
    N81E0 *n = thread_enter(0);
    unsigned int mask;
    int err;
    if (n == 0) return -1;
    mask = 0xFFFFFFC0;
    sceLibnetTerminate(n->x14);
    my_free(n->x50);
    n->x5C = b;
    n->x60 = c;
    n->x58 = a;
    n->x50 = my_malloc((a + 0x63) | 0x3F);
    if (n->x50 == 0) {
        N81E0 *x = n->next;
        if (n->prev) n->prev->next = x;
        else D_00492CD0 = x;
        if (n->next) n->next->prev = n->prev;
        else D_00492CD4 = n->prev;
        my_free(n);
        D_00492CCC--;
        return thread_leave(n, 0xC);
    } else {
        n->x54 = (int)(n->x50 + 0x3F) & -0x40;
        if (sceLibnetInitialize(n->x14, (n->x58 + 0x63) & mask, n->x5C, n->x60) < 0) {
            N81E0 *x = n->next;
            if (n->prev) n->prev->next = x;
            else D_00492CD0 = x;
            if (n->next) n->next->prev = n->prev;
            else D_00492CD4 = n->prev;
            my_free(n);
            D_00492CCC--;
            return thread_leave(n, 0x16);
        } else {
            return thread_leave(n, 0);
        }
    }
}
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
/* merge_units: end func_003586F0 */

/* merge_units: begin func_00358890 */
typedef struct E358890 { char pad[0x60]; int f60; } E358890;
extern int thread_enter(int x);

#if 0 /* merge_units */
extern E358890* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358890 *)socket_info((a0))) /* merge_units */


extern int thread_leave(int h, int c);

int sceInsockSetRecvTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358890* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358890 */

/* merge_units: begin func_00358910 */
typedef struct E358910 { char pad[0x64]; int f60; } E358910;

#if 0 /* merge_units */
extern E358910* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358910 *)socket_info((a0))) /* merge_units */



int sceInsockSetSendTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358910* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358910 */

/* merge_units: begin func_00358990 */
typedef struct E358990 { char pad[0x68]; int f60; } E358990;

#if 0 /* merge_units */
extern E358990* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358990 *)socket_info((a0))) /* merge_units */



int sceInsockSetShutdownTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358990* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358990 */

/* merge_units: begin func_00358A10 */
#define F(p,o,T) (*(T *)((char *)(p)+(o)))
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
int unblock(void); /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */

extern int sceInsock_block(void); 
#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */

extern int sceInetAbort(void *,int,int,int);
static inline int finish8A10(void *ctx,int err,int site){
 int r=thread_leave(ctx,err);
 /* Preserve each error-return boundary without emitting instructions.
    The two list walks intentionally share their boundary (site 3). */
 __asm__ volatile("" :: "i"(site) : "memory");
 return r;
}
int sceInsockAbort(int fd,int mode){
 void *ctx=thread_enter(0),*sock,*p;
 int r;
 if(!ctx)return -1;
 sock=socket_info(fd);
 if(!sock)return finish8A10(ctx,9,0);
 if(F(sock,12,int)){
  unblock();
  r=sceInetAbort((char *)ctx+20,F(ctx,84,int),F(sock,12,int),mode);
  if(sceInsock_block()<0)return finish8A10(ctx,-1,1);
  if(r<0)return finish8A10(ctx,conv_errno(r),2);
 }
 for(p=F(sock,80,void *);p;p=F(p,0,void *)){
  if(F(p,12,int)){
   unblock();
   sceInetAbort((char *)ctx+20,F(ctx,84,int),F(p,12,int),mode);
   if(sceInsock_block()<0)return finish8A10(ctx,-1,3);
  }
 }
 for(p=F(sock,88,void *);p;p=F(p,0,void *)){
  if(F(p,12,int)){
   unblock();
   sceInetAbort((char *)ctx+20,F(ctx,84,int),F(p,12,int),mode);
   if(sceInsock_block()<0)return finish8A10(ctx,-1,3);
  }
 }
 thread_leave(ctx,0);
 return 0;
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef unblock /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
/* merge_units: end func_00358A10 */

/* merge_units: begin func_00358BB0 */
typedef struct N81E0_00358BB0 { struct N81E0_00358BB0 *next; struct N81E0_00358BB0 *prev; int tid; int err; int x10; char x14[0x3C]; void *x50; } N81E0_00358BB0;
#if 0 /* merge_units */
extern N81E0_00358BB0 *D_00492CD0;
#endif /* merge_units */
#define D_00492CD0 (*(N81E0_00358BB0 **)&D_00492CD0) /* merge_units */

#if 0 /* merge_units */
extern N81E0_00358BB0 *D_00492CD4;
#endif /* merge_units */
#define D_00492CD4 (*(N81E0_00358BB0 **)&D_00492CD4) /* merge_units */

extern int D_00492CC8;
extern int unblock(void);
extern int GetThreadId(void);
extern int DeleteSema(int);
void thread_terminate(N81E0_00358BB0 *n)
{
    N81E0_00358BB0 *x = n->next;
    if (n->prev) n->prev->next = x;
    else D_00492CD0 = x;
    if (n->next) n->next->prev = n->prev;
    else D_00492CD4 = n->prev;
    sceLibnetTerminate(n->x14);
    my_free(n->x50);
    my_free(n);
    D_00492CCC--;
}
#undef D_00492CD0 /* merge_units */
#undef D_00492CD4 /* merge_units */
/* merge_units: end func_00358BB0 */

/* merge_units: begin func_00358C30 */
typedef struct N81E0_00358C30 { struct N81E0_00358C30 *next; struct N81E0_00358C30 *prev; int tid; int err; int x10; char x14[0x3C]; void *x50; } N81E0_00358C30;
#if 0 /* merge_units */
extern N81E0_00358C30 *D_00492CD0;
#endif /* merge_units */
#define D_00492CD0 (*(N81E0_00358C30 **)&D_00492CD0) /* merge_units */

#if 0 /* merge_units */
extern N81E0_00358C30 *D_00492CD4;
#endif /* merge_units */
#define D_00492CD4 (*(N81E0_00358C30 **)&D_00492CD4) /* merge_units */

#if 0 /* merge_units */
extern void thread_terminate(N81E0_00358C30 *);
#endif /* merge_units */
#define thread_terminate(a0) (thread_terminate((void *)(a0))) /* merge_units */


int sceInsockTerminate(int tid)
{
    N81E0_00358C30 *n;
    if (tid == 0) tid = GetThreadId();
    if (sceInsock_block() < 0) return -1;
    if (tid == -1) {
        while ((n = D_00492CD0) != 0) thread_terminate(n);
    } else {
        for (n = D_00492CD0; n; n = n->next) {
            if (tid == n->tid) {
                thread_terminate(n);
                break;
            }
        }
    }
    if (D_00492CCC <= 0) {
        DeleteSema(D_00492CC8);
        D_00492CC8 = -1;
        return 0;
    }
    unblock();
    return 0;
}
#undef D_00492CD0 /* merge_units */
#undef D_00492CD4 /* merge_units */
#undef thread_terminate /* merge_units */
/* merge_units: end func_00358C30 */

/* merge_units: begin func_00358D18 */
typedef struct S8D18 { struct S8D18 *next; struct S8D18 *prev; int id; int xC; int type; char pad[0x4C]; int x60; int x64; int x68; } S8D18;
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */

#if 0 /* merge_units */
extern int thread_leave(void *, int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */

extern int unused_socket_id(void);
#if 0 /* merge_units */
extern void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((void *)memset((int)(a0), (a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern S8D18 *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(S8D18 **)&D_00492CD8) /* merge_units */

S8D18 *D_00492CDC = 0;

int sceInsockSocket(int domain, int type)
{
    void *lk = thread_enter(0);
    int id;
    S8D18 *s;
    if (!lk) return -1;
    if (domain != 2) return thread_leave(lk, 0x60);
    id = unused_socket_id();
    switch (type) {
    case 2:
        type = 0;
        break;
    case 1:
    case 3:
        break;
    default:
        return thread_leave(lk, 0x6B);
    }
    s = my_malloc(0x6C);
    if (!s) return thread_leave(lk, 0xC);
    memset(s, 0, 0x6C);
    s->type = type;
    s->id = id;
    s->x60 = -1;
    s->x64 = -1;
    s->x68 = -1;
    s->next = D_00492CD8;
    if (D_00492CD8) D_00492CD8->prev = s;
    else D_00492CDC = s;
    D_00492CD8 = s;
    s->prev = 0;
    thread_leave(lk, 0);
    return id;
}
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
#undef memset /* merge_units */
#undef D_00492CD8 /* merge_units */
/* merge_units: end func_00358D18 */

/* merge_units: begin func_00358E60 */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
typedef struct N8E60 { struct N8E60 *next; int x4; int x8; int xC; int x10; int port; } N8E60;
typedef struct Addr8E60 { unsigned char len; unsigned char family; unsigned short port; } Addr8E60;
#if 0 /* merge_units */
extern N8E60 *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((N8E60 *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern int conv_port_to_inet(int);
#endif /* merge_units */
#define conv_port_to_inet(a0) (conv_port_to_inet((a0))) /* merge_units */

#if 0 /* merge_units */
extern N8E60 *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(N8E60 **)&D_00492CD8) /* merge_units */



int sceInsockBind(int s, Addr8E60 *a, int len)
{
    void *lk = thread_enter(0);
    N8E60 *n, *p;
    int port;
    if (!lk) return -1;
    n = socket_info(s);
    if (!n) return thread_leave(lk, 9);
    if (len != 16) return thread_leave(lk, 0x16);
    if (a->family != 2) return thread_leave(lk, 0x6A);
    port = conv_port_to_inet(a->port);
    for (p = D_00492CD8; p; p = p->next) {
        if (port == p->port) return thread_leave(lk, 0x70);
    }
    n->port = port;
    return thread_leave(lk, 0);
}
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
#undef socket_info /* merge_units */
#undef conv_port_to_inet /* merge_units */
#undef D_00492CD8 /* merge_units */
/* merge_units: end func_00358E60 */

/* merge_units: begin func_00358F58 */
#define FIELD(p,o,T) (*(T *)((char *)(p)+(o)))
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_port_to_inet(int);
#endif /* merge_units */
#define conv_port_to_inet(a0) (conv_port_to_inet((a0))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */

#if 0 /* merge_units */
extern void conv_addr_to_inet(void *,void *);
#endif /* merge_units */
#define conv_addr_to_inet(a0, a1) (conv_addr_to_inet((int)(a0), (int *)(a1))) /* merge_units */
#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */

extern int sceInetCreate(void *,int,void *); extern int sceInetOpen(void *,int,int,int);
static inline int finish8F58(void *ctx,int err){
 int r=thread_leave(ctx,err);
 /* The retail wrapper returns after publishing the socket error. */
 __asm__ volatile("" ::: "memory");
 return r;
}
int sceInsockConnect(int fd,void *addr,int size){
 void *ctx=thread_enter(0),*sock,*lock;
 int r;
 if(!ctx)return -1;
 sock=socket_info(fd);
 if(!sock)return finish8F58(ctx,9);
 if(size!=16)return finish8F58(ctx,22);
 if(FIELD(addr,1,unsigned char)!=2)return finish8F58(ctx,106);
 conv_addr_to_inet((char *)sock+24,(char *)addr+4);
 FIELD(sock,40,int)=conv_port_to_inet(FIELD(addr,2,unsigned short));
 if(!FIELD(sock,20,int))FIELD(sock,20,int)=-1;
 lock=(char *)ctx+20;
 unblock();
 r=sceInetCreate(lock,FIELD(ctx,84,int),(char *)sock+16);
 if(sceInsock_block()<0)return finish8F58(ctx,-1);
 if(r<=0)return finish8F58(ctx,conv_errno(r));
 FIELD(sock,12,int)=r;
 unblock();
 r=sceInetOpen(lock,FIELD(ctx,84,int),FIELD(sock,12,int),-1);
 if(sceInsock_block()<0)return finish8F58(ctx,-1);
 if(r<0)return finish8F58(ctx,conv_errno(r));
 return finish8F58(ctx,0);
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_port_to_inet /* merge_units */
#undef conv_errno /* merge_units */
#undef conv_addr_to_inet /* merge_units */
#undef unblock /* merge_units */
/* merge_units: end func_00358F58 */

/* merge_units: begin func_003590C0 */
typedef struct Blob { int w[16]; } Blob;
#if 0 /* merge_units */
extern void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) ((void *)memset((int)(a0), (a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */

#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */


int add_listen(void *ctx, void *s)
{
    int r = unused_socket_id();
    void *n = my_malloc(0x6C);
    void *t;
    if (n == 0) return 0xC;
    memset(n, 0, 0x6C);
    F(n,8,int) = r;
    F(n,16,Blob) = F(s,16,Blob);
    F(n,0x60,int) = -1;
    F(n,0x64,int) = -1;
    F(n,0x68,int) = -1;
    t = F(s,0x54,void *);
    F(n,4,void *) = t;
    if (t) F(t,0,void *) = n;
    else F(s,0x50,void *) = n;
    F(n,0,void *) = 0;
    F(s,0x54,void *) = n;
    unblock();
    r = sceInetCreate((char *)ctx + 0x14, F(ctx,0x54,int), (char *)n + 0x10);
    if (sceInsock_block() < 0) return -1;
    if (r <= 0) {
        if (F(n,0,void *)) F(F(n,0,void *),4,void *) = F(n,4,void *);
        else F(s,0x54,void *) = F(n,4,void *);
        if (F(n,4,void *)) F(F(n,4,void *),0,void *) = F(n,0,void *);
        else F(s,0x50,void *) = F(n,0,void *);
        my_free(n);
        goto err;
    }
    F(n,0xC,int) = r;
    unblock();
    r = sceInetOpen((char *)ctx + 0x14, F(ctx,0x54,int), F(n,0xC,int), 0);
    if (sceInsock_block() < 0) return -1;
    if (r < 0 && r != -500) {
    err:
        return conv_errno(r);
    }
    return 0;
}
#undef memset /* merge_units */
#undef unblock /* merge_units */
#undef conv_errno /* merge_units */
/* merge_units: end func_003590C0 */

/* merge_units: begin func_003592A8 */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#if 0 /* merge_units */
extern int add_listen(void *,void *);
#endif /* merge_units */
#define add_listen(a0, a1) (add_listen((a0), (a1))) /* merge_units */

extern int sceInetControl(void *,int,int,int,void *,int);
static inline int finish92A8(void *ctx,int err,int site){
 int r=thread_leave(ctx,err);
 /* Keep distinct error boundaries; this compiler barrier emits no code. */
 __asm__ volatile("" :: "i"(site) : "memory");
 return r;
}
int sceInsockListen(int fd,int count){
 int info[19];
 void *ctx=thread_enter(0),*sock;
 int i,r;
 if(!ctx)return -1;
 sock=socket_info(fd);
 if(!sock)return finish92A8(ctx,9,0);
 if(F(sock,16,int)!=1)return finish92A8(ctx,95,0);
 F(sock,16,int)=2;
 if(!F(sock,20,int))F(sock,20,int)=-1;
 for(i=0;i<count;i++){
  r=add_listen(ctx,sock);
  if(r)return finish92A8(ctx,r,1);
  if(i==0 && F(sock,20,int)==-1){
   unblock();
   r=sceInetControl((char *)ctx+20,F(ctx,84,int),F(F(sock,80,void *),12,int),1,info,76);
   if(sceInsock_block()<0)return finish92A8(ctx,-1,2);
   if(r<0)return finish92A8(ctx,conv_errno(r),3);
   F(sock,20,int)=info[8];
  }
 }
 return finish92A8(ctx,0,0);
}
#undef socket_info /* merge_units */
#undef thread_enter /* merge_units */
#undef unblock /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef add_listen /* merge_units */
/* merge_units: end func_003592A8 */

/* merge_units: begin func_00359430 */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#define add_listen(a0, a1) (add_listen((a0), (a1))) /* merge_units */
extern int sceInetClose(void *, int, int, int);
#if 0 /* merge_units */
extern void conv_addr_from_inet(void *, void *);
#endif /* merge_units */
#define conv_addr_from_inet(a0, a1) (conv_addr_from_inet((int *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern short conv_port_from_inet(int);
#endif /* merge_units */
#define conv_port_from_inet(a0) ((short)conv_port_from_inet((a0))) /* merge_units */

struct Req;
#if 0 /* merge_units */
extern struct Req *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(struct Req **)&D_00492CD8) /* merge_units */

#if 0 /* merge_units */
extern struct Req *D_00492CDC;
#endif /* merge_units */
#define D_00492CDC (*(struct Req **)&D_00492CDC) /* merge_units */


int sceInsockAccept(int fd, char *addr, unsigned int *len)
{
    int info[19];
    void *ctx = thread_enter(0), *sock, *n, *t;
    int r;
    if (!ctx) return -1;
    if (*len < 16) return thread_leave(ctx, 0x16);
    sock = socket_info(fd);
    if (!sock) return thread_leave(ctx, 9);
    if (F(sock,16,int) != 2) return thread_leave(ctx, 0x5F);
    n = F(sock,0x50,void *);
    if (!n) return thread_leave(ctx, -1);
    if ((F(sock,0x50,void *) = F(n,0,void *)) != 0) F(F(n,0,void *),4,void *) = 0;
    else F(sock,0x54,void *) = 0;
    t = F(sock,0x58,void *);
    F(n,0,void *) = t;
    if (t) F(t,4,void *) = n;
    else F(sock,0x5C,void *) = n;
    F(n,4,void *) = 0;
    F(sock,0x58,void *) = n;
    unblock();
    r = sceInetOpen((char *)ctx + 0x14, F(ctx,0x54,int), F(n,0xC,int), -1);
    if (sceInsock_block() < 0) {
        r = -1;
        goto unlinkA;
    }
    if (r < 0 && r != -0x1FB) {
        r = conv_errno(r);
        goto unlinkA;
    }
    if (F(n,4,void *)) F(F(n,4,void *),0,void *) = F(n,0,void *);
    else F(sock,0x58,void *) = F(n,0,void *);
    if (F(n,0,void *)) F(F(n,0,void *),4,void *) = F(n,4,void *);
    else F(sock,0x5C,void *) = F(n,4,void *);
    t = D_00492CD8;
    F(n,0,void *) = t;
    if (t) F(t,4,void *) = n;
    else D_00492CDC = n;
    F(n,4,void *) = 0;
    D_00492CD8 = n;
    r = add_listen(ctx, sock);
    if (r) goto unlinkB;
    unblock();
    r = sceInetControl((char *)ctx + 0x14, F(ctx,0x54,int), F(n,0xC,int), 1, info, 0x4C);
    if (sceInsock_block() < 0) {
        r = -1;
        goto unlinkB;
    }
    if (r < 0) {
        r = conv_errno(r);
        goto unlinkB;
    }
    addr[1] = 2;
    conv_addr_from_inet(addr + 4, (char *)info + 0x24);
    F(addr,2,short) = conv_port_from_inet(info[13]);
    *len = 0x10;
    thread_leave(ctx, 0);
    return F(n,8,int);
unlinkA:
    if (F(n,4,void *)) F(F(n,4,void *),0,void *) = F(n,0,void *);
    else F(sock,0x58,void *) = F(n,0,void *);
    if (F(n,0,void *)) F(F(n,0,void *),4,void *) = F(n,4,void *);
    else F(sock,0x5C,void *) = F(n,4,void *);
    sceInetClose((char *)ctx + 0x14, F(ctx,0x54,int), F(n,0xC,int), 0);
    my_free(n);
    return thread_leave(ctx, r);
unlinkB:
    {
    void *p = F(n,4,void *), *x = F(n,0,void *);
    if (p) {
        F(p,0,void *) = x;
        x = F(n,0,void *);
        p = F(n,4,void *);
    } else D_00492CD8 = x;
    if (x) F(x,4,void *) = p;
    else D_00492CDC = p;
    }
    sceInetClose((char *)ctx + 0x14, F(ctx,0x54,int), F(n,0xC,int), 0);
    my_free(n);
    return thread_leave(ctx, r);
}
#undef socket_info /* merge_units */
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef unblock /* merge_units */
#undef add_listen /* merge_units */
#undef conv_addr_from_inet /* merge_units */
#undef conv_port_from_inet /* merge_units */
#undef D_00492CD8 /* merge_units */
#undef D_00492CDC /* merge_units */
/* merge_units: end func_00359430 */

/* merge_units: begin func_00359728 */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#define memset(a0, a1, a2) ((void *)memset((int)(a0), (a1), (int)(a2))) /* merge_units */
typedef struct Sock9728 { char pad[0x14]; char x14[0x40]; void *x54; } Sock9728;
typedef struct Req9728 { char pad[0xC]; int xC; int x10; int x14; char x18[0x10]; int x28; } Req9728;

int connect_check(Sock9728 *s, Req9728 *r)
{
    int n;
    if (r->xC != 0) return 0;
    if (r->x10 != 0 && r->x10 != 3) return 0x80;
    memset(r->x18, 0, 0x10);
    r->x28 = 0;
    if (r->x14 == 0) r->x14 = -1;
    n = sceInetCreate(s->x14, (int)s->x54, &r->x10);
    if (n > 0) {
        r->xC = n;
        n = sceInetOpen(s->x14, (int)s->x54, n, -1);
        if (n >= 0) goto ok;
    }
    return conv_errno(n);
ok:
    return 0;
}
#undef conv_errno /* merge_units */
#undef memset /* merge_units */
/* merge_units: end func_00359728 */

/* merge_units: begin func_003597E8 */
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *, int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#if 0 /* merge_units */
extern int connect_check(void *, void *);
#endif /* merge_units */
#define connect_check(a0, a1) (connect_check((void *)(a0), (void *)(a1))) /* merge_units */

extern int sceInetSend(void *, int, int, void *, unsigned int, int *, int);
static inline int finish97E8(void *ctx, int err, int site)
{
    int r = thread_leave(ctx, err);
    __asm__ volatile("" :: "i"(site) : "memory");
    return r;
}
long sceInsockSend(int fd, char *buf, unsigned int len, int flags)
{
    int opt;
    void *ctx, *sock;
    int total = 0;
    int chunk;
    int r;
    ctx = thread_enter(0);
    if (!ctx) return -1;
    sock = socket_info(fd);
    if (!sock) return finish97E8(ctx, 9, 0);
    if (F(sock,16,int) == 0 || F(sock,16,int) == 3) {
        if (F(ctx,0x58,unsigned int) < len) return finish97E8(ctx, 0x16, 0);
    }
    r = connect_check(ctx, sock);
    if (r) return finish97E8(ctx, r, 0);
    if (flags & 1) opt = 2;
    else opt = 0;
    while (len) {
        chunk = F(ctx,0x58,unsigned int) < len ? F(ctx,0x58,unsigned int) : len;
        unblock();
        r = sceInetSend((char *)ctx + 0x14, F(ctx,0x54,int), F(sock,12,int), buf, chunk, &opt, F(sock,0x64,int));
        if (sceInsock_block() < 0) return finish97E8(ctx, -1, 1);
        if (r < 0) return finish97E8(ctx, conv_errno(r), 1);
        buf += r;
        len -= r;
        total += r;
        if (r < chunk) break;
    }
    if (total == 0 && F(sock,0x64,int) >= 0) return finish97E8(ctx, 0xB, 0);
    thread_leave(ctx, 0);
    return total;
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef unblock /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef connect_check /* merge_units */
/* merge_units: end func_003597E8 */

/* merge_units: begin func_00359998 */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#define connect_check(a0, a1) (connect_check((void *)(a0), (void *)(a1))) /* merge_units */
extern int sceInetRecv(void *, int, int, void *, unsigned int, int *, int);
static inline int finish9998(void *ctx, int err, int site)
{
    int r = thread_leave(ctx, err);
    __asm__ volatile("" :: "i"(site) : "memory");
    return r;
}
long sceInsockRecv(int fd, char *buf, unsigned int len, int flags)
{
    int opt;
    void *ctx, *sock;
    int total = 0;
    int chunk;
    int nb;
    int r;
    ctx = thread_enter(0);
    if (!ctx) return -1;
    sock = socket_info(fd);
    if (!sock) return finish9998(ctx, 9, 0);
    if (F(sock,16,int) == 0 || F(sock,16,int) == 3) {
        if (F(ctx,0x58,unsigned int) < len) return finish9998(ctx, 0x16, 0);
    }
    r = connect_check(ctx, sock);
    if (r) return finish9998(ctx, r, 0);
    opt = 0;
    nb = flags & 0x40;
    while (len) {
        chunk = len;
        if (F(ctx,0x58,unsigned int) < len) chunk = F(ctx,0x58,unsigned int);
        unblock();
        r = sceInetRecv((char *)ctx + 0x14, F(ctx,0x54,int), F(sock,12,int), buf, chunk, &opt, F(sock,0x60,int));
        if (sceInsock_block() < 0) return finish9998(ctx, -1, 1);
        if (r < 0) return finish9998(ctx, conv_errno(r), 1);
        buf += r;
        len -= r;
        total += r;
        if (opt & 6) break;
        if (nb && (F(sock,16,int) == 1 || F(sock,16,int) == 2)) continue;
        if (r < chunk) break;
    }
    if (total == 0 && F(sock,0x60,int) >= 0 && !(opt & 4)) return finish9998(ctx, 0xB, 0);
    thread_leave(ctx, 0);
    return total;
}
#undef socket_info /* merge_units */
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef unblock /* merge_units */
#undef connect_check /* merge_units */
/* merge_units: end func_00359998 */

/* merge_units: begin func_00359B70 */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern void conv_addr_to_inet(void *,void *);
#endif /* merge_units */
#define conv_addr_to_inet(a0, a1) (conv_addr_to_inet((int)(a0), (int *)(a1))) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#if 0 /* merge_units */
extern int connect_check(void *,void *);
#endif /* merge_units */
#define connect_check(a0, a1) (connect_check((void *)(a0), (void *)(a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_port_to_inet(int);
#endif /* merge_units */
#define conv_port_to_inet(a0) (conv_port_to_inet((a0))) /* merge_units */

extern int sceInetSendTo(void *,int,int,void *,unsigned int,int *,void *,int,int);
static inline int error9B70(void *ctx,int err){ int r=thread_leave(ctx,err); /* Return after error publication. */ __asm__ volatile("" ::: "memory"); return r; }
long sceInsockSendto(int fd,void *buf,unsigned int len,int flags,void *dest){
 int addr[4],out;
 void *ctx=thread_enter(0),*sock;
 int r,err;
 if(!ctx)return -1;
 sock=socket_info(fd);
 if(!sock)return error9B70(ctx,9);
 if(F(sock,16,int)!=0 && F(sock,16,int)!=3)return error9B70(ctx,95);
 if(F(ctx,88,unsigned int)<len)return error9B70(ctx,22);
 r=connect_check(ctx,sock);
 if(r)return error9B70(ctx,r);
 out=0;
 conv_addr_to_inet(addr,(char *)dest+4);
 r=conv_port_to_inet(F(dest,2,unsigned short));
 unblock();
 r=sceInetSendTo((char *)ctx+20,F(ctx,84,int),F(sock,12,int),buf,len,&out,addr,r,F(sock,100,int));
 if(sceInsock_block()<0)return error9B70(ctx,-1);
 if(r<0)return error9B70(ctx,conv_errno(r));
 thread_leave(ctx,0);
 return r;
}
#undef socket_info /* merge_units */
#undef thread_enter /* merge_units */
#undef unblock /* merge_units */
#undef conv_addr_to_inet /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef connect_check /* merge_units */
#undef conv_port_to_inet /* merge_units */
/* merge_units: end func_00359B70 */

/* merge_units: begin func_00359CE0 */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern void conv_addr_to_inet(void *,void *);
#endif /* merge_units */
#define conv_addr_to_inet(a0, a1) (conv_addr_to_inet((int)(a0), (int *)(a1))) /* merge_units */
#if 0 /* merge_units */
extern void conv_addr_from_inet(void *,void *);
#endif /* merge_units */
#define conv_addr_from_inet(a0, a1) (conv_addr_from_inet((int *)(a0), (int)(a1))) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#if 0 /* merge_units */
extern int connect_check(void *,void *);
#endif /* merge_units */
#define connect_check(a0, a1) (connect_check((void *)(a0), (void *)(a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_port_to_inet(int);
#endif /* merge_units */
#define conv_port_to_inet(a0) (conv_port_to_inet((a0))) /* merge_units */
#if 0 /* merge_units */
extern int conv_port_from_inet(int);
#endif /* merge_units */
#define conv_port_from_inet(a0) (conv_port_from_inet((a0))) /* merge_units */

extern int sceInetRecvFrom(void *,int,int,void *,unsigned int,int *,void *,int *,int);
static inline int error9CE0(void *ctx,int err){
 int r=thread_leave(ctx,err);
 /* Return after publishing the receive error. */
 __asm__ volatile("" ::: "memory");
 return r;
}
long sceInsockRecvfrom(int fd,void *buf,unsigned int len,int flags,void *addr,unsigned int *addrlen){
 int ip[4],out,port;
 void *ctx=thread_enter(0),*sock,*addrdata;
 int r;
 if(!ctx)return -1;
 if(*addrlen<16)return error9CE0(ctx,22);
 sock=socket_info(fd);
 if(!sock)return error9CE0(ctx,9);
 if(F(sock,16,int)!=0 && F(sock,16,int)!=3)return error9CE0(ctx,95);
 if(F(ctx,88,unsigned int)<len)return error9CE0(ctx,22);
 r=connect_check(ctx,sock);
 if(r)return error9CE0(ctx,r);
 addrdata=(char *)addr+4;
 out=0;
 conv_addr_to_inet(ip,addrdata);
 port=conv_port_to_inet(F(addr,2,unsigned short));
 unblock();
 r=sceInetRecvFrom((char *)ctx+20,F(ctx,84,int),F(sock,12,int),buf,len,&out,ip,&port,F(sock,96,int));
 if(sceInsock_block()<0)return error9CE0(ctx,-1);
 if(r<0)return error9CE0(ctx,conv_errno(r));
 F(addr,1,unsigned char)=2;
 conv_addr_from_inet(addrdata,ip);
 F(addr,2,unsigned short)=conv_port_from_inet(port);
 *addrlen=16;
 thread_leave(ctx,0);
 return r;
}
#undef socket_info /* merge_units */
#undef thread_enter /* merge_units */
#undef unblock /* merge_units */
#undef conv_addr_to_inet /* merge_units */
#undef conv_addr_from_inet /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef connect_check /* merge_units */
#undef conv_port_to_inet /* merge_units */
#undef conv_port_from_inet /* merge_units */
/* merge_units: end func_00359CE0 */

/* merge_units: begin libinsck_359EA8 */
typedef struct Sock9EA8 { struct Sock9EA8 *next,*prev; int fd,id; char params[64]; struct Sock9EA8 *head,*tail; int x58,x5c,a,b,timeout; } Sock9EA8;
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */

#if 0 /* merge_units */
extern Sock9EA8 *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((Sock9EA8 *)socket_info((a0))) /* merge_units */
#if 0 /* merge_units */
extern Sock9EA8 *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(Sock9EA8 **)&D_00492CD8) /* merge_units */
#if 0 /* merge_units */
extern Sock9EA8 *D_00492CDC;
#endif /* merge_units */
#define D_00492CDC (*(Sock9EA8 **)&D_00492CDC) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *,int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */

static inline int finish9EA8(void *ctx,int err,int site){
 int r=thread_leave(ctx,err);
 /* Keep the list-cleanup error boundary distinct without emitted code. */
 __asm__ volatile("" :: "i"(site) : "memory");
 return r;
}
int sceInsockShutdown(int fd){
 void *ctx=thread_enter(0);
 Sock9EA8 *sock,*p,*prev;
 int r;
 if(!ctx)return -1;
 sock=socket_info(fd);
 if(!sock)return finish9EA8(ctx,9,0);
 r=0;
 if(sock->id){
  unblock();
  r=sceInetClose((char *)ctx+20,F(ctx,84,int),sock->id,sock->timeout);
  if(sceInsock_block()<0)return finish9EA8(ctx,-1,0);
 }
 prev=sock->prev;
 if(sock->next)sock->next->prev=prev;else D_00492CDC=prev;
 if(sock->prev)sock->prev->next=sock->next;else D_00492CD8=sock->next;
 while((p=sock->head)){
  sock->head=p->next;
  if(p->id){
   unblock();
   sceInetClose((char *)ctx+20,F(ctx,84,int),p->id,0);
   if(sceInsock_block()<0)return finish9EA8(ctx,-1,1);
  }
  my_free(p);
 }
 my_free(sock);
 if(r<0)return finish9EA8(ctx,conv_errno(r),0);
 return finish9EA8(ctx,0,0);
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef D_00492CD8 /* merge_units */
#undef D_00492CDC /* merge_units */
#undef unblock /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
/* merge_units: end libinsck_359EA8 */

/* merge_units: begin libinsck_35A020 */
typedef struct PollFd { int fd; short events; short revents; } PollFd;
#if 0 /* merge_units */
extern void *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((void *)thread_enter((a0))) /* merge_units */
#if 0 /* merge_units */
extern void *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((void *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */
#if 0 /* merge_units */
extern int thread_leave(void *, int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */
#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */
#if 0 /* merge_units */
extern int connect_check(void *, void *);
#endif /* merge_units */
#define connect_check(a0, a1) (connect_check((void *)(a0), (void *)(a1))) /* merge_units */

extern int sceInetPoll(void *, int, PollFd *, int, int);

int sceInsockPoll(PollFd *fds, int nfds, int timeout)
{
    void *ctx, *sock;
    int *save;
    PollFd *p;
    int i, r, id;
    ctx = thread_enter(0);
    if (!ctx) return -1;
    if (fds == 0 || nfds <= 0) return thread_leave(ctx, 0x16);
    save = my_malloc(nfds * 4);
    if (!save) return thread_leave(ctx, 0xC);
    for (i = 0; i < nfds; i++) save[i] = fds[i].fd;
    p = fds;
    for (i = 0; i < nfds; i++, p++) {
        sock = socket_info(p->fd);
        if (!sock) {
            p->fd = 0;
            continue;
        }
        if (F(sock,16,int) == 2 && F(sock,0x50,void *)) {
            id = F(F(sock,0x50,void *),12,int);
        } else {
            if (connect_check(ctx, sock)) {
                p->fd = 0;
                continue;
            }
            id = F(sock,12,int);
        }
        p->fd = id;
    }
    unblock();
    r = sceInetPoll((char *)ctx + 0x14, F(ctx,0x54,int), fds, nfds, timeout);
    if (sceInsock_block() < 0) {
        my_free(save);
        return thread_leave(ctx, -1);
    }
    for (i = 0; i < nfds; i++) fds[i].fd = save[i];
    my_free(save);
    if (r < 0) return thread_leave(ctx, conv_errno(r));
    thread_leave(ctx, 0);
    return r;
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef unblock /* merge_units */
#undef thread_leave /* merge_units */
#undef conv_errno /* merge_units */
#undef connect_check /* merge_units */
/* merge_units: end libinsck_35A020 */

/* merge_units: begin libinsck_35A248 */
typedef struct SA248 { char pad[0x14]; char x14[0x40]; int x54; } SA248;
typedef struct TA248 { char pad[0xC]; int xC; } TA248;
#if 0 /* merge_units */
extern SA248 *thread_enter(int);
#endif /* merge_units */
#define thread_enter(a0) ((SA248 *)thread_enter((a0))) /* merge_units */

#if 0 /* merge_units */
extern TA248 *socket_info(int);
#endif /* merge_units */
#define socket_info(a0) ((TA248 *)socket_info((a0))) /* merge_units */

#if 0 /* merge_units */
extern void unblock(void);
#endif /* merge_units */
#define unblock() ((void)unblock()) /* merge_units */

#if 0 /* merge_units */
extern int conv_errno(int);
#endif /* merge_units */
#define conv_errno(a0) (conv_errno((a0))) /* merge_units */

#if 0 /* merge_units */
extern int thread_leave(SA248 *, int);
#endif /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */

int sceInsockSendFin(int a, int b)
{
    int v[1];
    SA248 *s;
    TA248 *t;
    int r;
    v[0] = b;
    s = thread_enter(0);
    if (s == 0) return -1;
    t = socket_info(a);
    if (t == 0) return thread_leave(s, 9);
    unblock();
    r = sceInetControl(s->x14, s->x54, t->xC, 0x10, v, 4);
    if (sceInsock_block() < 0) return thread_leave(s, -1);
    if (r >= 0) return thread_leave(s, 0);
    return thread_leave(s, conv_errno(r));
}
#undef thread_enter /* merge_units */
#undef socket_info /* merge_units */
#undef unblock /* merge_units */
#undef conv_errno /* merge_units */
#undef thread_leave /* merge_units */
/* merge_units: end libinsck_35A248 */
