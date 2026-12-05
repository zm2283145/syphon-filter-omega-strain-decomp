/*
 * lib/medius: 8 files, 0030E8A0-0030ECC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0030E8A0 */
typedef struct UpCtxE8A0 { char pad[8]; int arg; char pad2[0x2060 - 0xC]; int cb; char pad3[0x2A70 - 0x2064]; char buf[1]; } UpCtxE8A0;
typedef struct UpnpE8A0 { char pad[0x24]; unsigned short port; unsigned short extPort; char pad2[0x50 - 0x28]; int state; char pad3[4]; UpCtxE8A0 *ctx; } UpnpE8A0;
extern char D_004B02F0[];
extern int sprintf(char *buf, const char *fmt, ...);
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE8A0 *u);
#endif /* merge_units */
int UPnP_AllocContext(); /* merge_units */

#if 0 /* merge_units */
extern int UPnP_SendSoapAction(UpnpE8A0 *u, char *a, char *b);
#endif /* merge_units */
int UPnP_SendSoapAction(void*, char*, char*); /* merge_units */
#define UPnP_SendSoapAction(a0, a1, a2) (UPnP_SendSoapAction((void *)(a0), (a1), (a2))) /* merge_units */

extern int rt_time_get_time_stamp(void *p);
int UPnP_GetSpecificPortMappingEntry(UpnpE8A0 *u, int arg, int cb)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    u->ctx->arg = arg;
    sprintf(u->ctx->buf, D_004B02F0, u->extPort);
    r = UPnP_SendSoapAction(u, "GetSpecificPortMappingEntry", u->ctx->buf);
    if (r == 0) {
        u->state = 8;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb = cb;
    }
    return r;
}
#undef UPnP_SendSoapAction /* merge_units */
/* merge_units: end func_0030E8A0 */

/* merge_units: begin func_0030E968 */
typedef struct UpCtxE968 { char pad[8]; int arg; char pad2[0x2064 - 0xC]; int cb; char pad3[0x2A70 - 0x2068]; char buf[1]; } UpCtxE968;
typedef struct UpnpE968 { char pad[0x26]; unsigned short extPort; char pad2[0x50 - 0x28]; int state; unsigned char enabled; char pad3[3]; UpCtxE968 *ctx; } UpnpE968;
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE968 *u);
#endif /* merge_units */
int UPnP_AllocContext(); /* merge_units */


#if 0 /* merge_units */
extern int UPnP_SendSoapAction(UpnpE968 *u, char *a, char *b);
#endif /* merge_units */
#define UPnP_SendSoapAction(a0, a1, a2) (UPnP_SendSoapAction((void *)(a0), (a1), (a2))) /* merge_units */


int UPnP_DeletePortMapping(UpnpE968 *u, int arg, int cb)
{
    int r = 0;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    if (u->enabled == 0) goto ok;
    u->ctx->arg = arg;
    sprintf(u->ctx->buf, D_004B02F0, u->extPort);
    r = UPnP_SendSoapAction(u, "DeletePortMapping", u->ctx->buf);
    /* no-op: extra references raise cb's register-allocation priority (retail: cb=s1, r=s2, arg=s3) */
    cb++;
    cb--;
    if (r == 0) {
ok:
        u->state = 9;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb = cb;
    }
    return r;
}
#undef UPnP_SendSoapAction /* merge_units */
/* merge_units: end func_0030E968 */

/* merge_units: begin UPnP_SendHeartbeat */
typedef struct UpCtxEA40 { char pad[0x2068]; void *cb; } UpCtxEA40;
typedef struct UpnpEA40 {
    int sock;
    char pad[0x24];
    char host[0x10];
    unsigned short port;
    char pad2[2];
    int flag;
    int timer[2];
    int tries;
    char pad3[4];
    int state;
    char pad4[4];
    UpCtxEA40 *ctx;
} UpnpEA40;
extern void *memset(void *d, int c, unsigned int n);
extern char *strncpy(char *d, const char *s, unsigned int n);
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpEA40 *u);
#endif /* merge_units */
int UPnP_AllocContext(); /* merge_units */


extern int rt_comm_send_to(int sock, void *addr, unsigned short port, void *data, int len, unsigned short *sent);
#if 0 /* merge_units */
extern void UPnP_FreeContext(UpnpEA40 *u);
#endif /* merge_units */
int UPnP_FreeContext(); /* merge_units */

int UPnP_SendHeartbeat(UpnpEA40 *u, const char *host, unsigned short port, void *cb)
{
    char pkt[4];
    unsigned short sent = 0;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (host == 0) return 2;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    memset(u->host, 0, 0x28);
    strncpy(u->host, host, 0x10);
    u->port = port;
    u->flag = 0;
    u->ctx->cb = cb;
    pkt[2] = 0xE4;
    if (rt_comm_send_to(u->sock, u->host, u->port, pkt, 4, &sent) != 0 || sent != 4) {
        UPnP_FreeContext(u);
        return 8;
    }
    rt_time_get_time_stamp(u->timer);
    u->tries++;
    u->state = 10;
    return 0;
}
/* merge_units: end UPnP_SendHeartbeat */

/* merge_units: begin func_0030EB60 */
typedef struct ScfSvc_B60 { char pad[0x14]; char name[0x12]; unsigned short port; char pad2[0x28]; int busy; } ScfSvc_B60;
int rt_upnp_get_external_address(ScfSvc_B60 *o, char *dst, unsigned short *port)
{
    int ret = 2;
    if (o == 0) return ret;
    if (o->busy != 0) return 7;
    if (dst == 0) return ret;
    if (port == 0) return ret;
    strncpy(dst, o->name, 16);
    *port = o->port;
    return 0;
}
/* merge_units: end func_0030EB60 */

/* merge_units: begin medius_30EBC8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_upnp_disable_natservice_heartbeat(int a0) {
    int v0, v1;
    int cond;

    cond = a0 == 0;
    v0 = 0 + 2;
    if (cond) goto L0030EBE8;
    v1 = *(int*)((char*)a0 + 80);
    cond = v1 != 0;
    v0 = 0 + 7;
    if (cond) goto L0030EBE8;
    v1 = 0 + 1;
    v0 = 0;
    *(char*)((char*)a0 + 76) = v1;
L0030EBE8:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_30EBC8 */

/* merge_units: begin medius_30EBF0 */
typedef struct UpCtxEBF0 { char pad[0xC]; int busy; char pad2[0x206C - 0x10]; void *cb; } UpCtxEBF0;
typedef struct UpnpEBF0 { char pad[0x28]; char name[0x10]; unsigned short port; char pad2[0x50 - 0x3A]; int state; char pad3[4]; UpCtxEBF0 *ctx; int pad4; int user; } UpnpEBF0;
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpEBF0 *u);
#endif /* merge_units */
int UPnP_AllocContext(); /* merge_units */

extern int UPnP_SendSsdpSearch(UpnpEBF0 *u, int size, void (*cb)());
extern void UPnP_SsdpSearchCallback();
int rt_upnp_resolve_external_address(UpnpEBF0 *u, const char *name, unsigned short port, void *cb, int user)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (UPnP_AllocContext(u) != 0) return 3;
    r = UPnP_SendSsdpSearch(u, 0x1000, UPnP_SsdpSearchCallback);
    if (r == 0) {
        u->user = user;
        u->ctx->cb = cb;
        u->ctx->busy = 1;
        u->port = port;
        strncpy(u->name, name, 0x10);
    }
    return r;
}
/* merge_units: end medius_30EBF0 */

/* merge_units: begin UPnP_AllocContext */
typedef struct ScfConnCtx2 { int f0; int f4; int f8; int state; char pad[0x205C]; void (*cb)(void *o, int a, int b, int c, unsigned short d, int e); } ScfConnCtx2;
typedef struct ScfConn2 { char pad[0x58]; ScfConnCtx2 *ctx; int f5C; int f60; } ScfConn2;
extern int rt_memory_allocate_init_zero(void *pp, int size);
int UPnP_AllocContext(ScfConn2 *o)
{
    if (o->ctx == 0) {
        if (rt_memory_allocate_init_zero(&o->ctx, 0x2E70) != 0) return 3;
    }
    return 0;
}
/* merge_units: end UPnP_AllocContext */

/* merge_units: begin UPnP_FreeContext */
extern int rt_memory_free(void *pp);
int UPnP_FreeContext(ScfConn2 *o)
{
    rt_memory_free(&o->ctx);
    o->ctx = 0;
    return 0;
}
/* merge_units: end UPnP_FreeContext */
