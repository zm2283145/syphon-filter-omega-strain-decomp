/*
 * lib/medius: 5 files, 0030DDA0-0030DF28
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_30DDA0 */
typedef enum { S0 } TyDDA0;
typedef struct ScfConnCtx2 { int f0; int f4; int f8; TyDDA0 state; char pad[0x205C]; void (*cb)(void *o, int a, int b, int c, unsigned short d, int e); } ScfConnCtx2;
typedef struct ScfConn2 { char pad[0x58]; ScfConnCtx2 *ctx; int f5C; int f60; } ScfConn2;
void UPnP_InvokeUserCallback(ScfConn2 *o, int a, int b, unsigned short port)
{
    ScfConnCtx2 *c;
    if (o == 0) return;
    c = o->ctx;
    c->state = 0;
    { int e = o->f60; int f = c->f8; c->cb(o, a, f, b, port, e); }
    o->ctx->cb = 0;
    o->f60 = 0;
}
/* merge_units: end medius_30DDA0 */

/* merge_units: begin medius_30DDF0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_004AF8B0[];
static void * const dat_00491348[1] = { (void*)D_004AF8B0 };

int rt_upnp_get_version_string(void) {
    int tmp0;

    tmp0 = *(int*)((char*)dat_00491348);
    return tmp0;
}
/* merge_units: end medius_30DDF0 */

/* merge_units: begin medius_30DE00 */
typedef struct UpnpDE00 { int sock; int x4; char pad[0x1C]; unsigned short port; char pad2[0x32]; void *ctx; } UpnpDE00;
extern int rt_memory_allocate_init_zero(void *pp, unsigned long size);
extern void rt_memory_free(void *pp);
extern int rt_comm_get_local_ip(int *p);
int rt_upnp_create(UpnpDE00 **out, int sock, unsigned short port)
{
    UpnpDE00 *u = 0;
    if (out == 0) return 2;
    *out = 0;
    if (sock == 0) return 2;
    if (rt_memory_allocate_init_zero(&u, 0x64) != 0) return 3;
    if (rt_memory_allocate_init_zero(&u->ctx, 0x2E70) != 0) {
        rt_memory_free(&u);
        return 3;
    }
    if (rt_comm_get_local_ip(&u->x4) != 0) {
        rt_memory_free(&u->ctx);
        rt_memory_free(&u);
        return 5;
    }
    u->port = port;
    u->sock = sock;
    *out = u;
    return 0;
}
/* merge_units: end medius_30DE00 */

/* merge_units: begin medius_30DED8 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Sub { int handle; } Sub;
typedef struct Obj { char pad[0x58]; Sub* sub; } Obj;
extern void rt_comm_destroy(int handle);
extern void rt_memory_free(void* ref);

/* Releases an object and its sub-object; returns 2 on NULL, 0 otherwise. */
int rt_upnp_destroy(Obj* obj)
{
    Obj* local = 0;
    int ret = 2;
    if (obj != 0) {
        local = obj;
        if (obj->sub != 0) {
            rt_comm_destroy(obj->sub->handle);
            rt_memory_free(&local->sub);
        }
        rt_memory_free(&local);
        ret = 0;
    }
    return ret;
}
/* merge_units: end medius_30DED8 */

/* merge_units: begin medius_30DF28 */
typedef struct UpnpCtxDF28 {
    int sock;
    int f4;
    unsigned int type;
    int fC;
    int timer[2];
    char buf[0x100C];
    char pad1024[0x2044 - 0x1024];
    int arg;
    char pad2048[0x2070 - 0x2048];
    char msg[0x100];
} UpnpCtxDF28;
typedef struct UpnpDF28 {
    char pad[0x50];
    int active;
    int f54;
    UpnpCtxDF28 *ctx;
} UpnpDF28;
typedef struct OptsDF28 { int a; int b; int c; } OptsDF28;
extern int UPnP_AllocContext(UpnpDF28 *u);
extern unsigned char D_0049134C;
extern void *memset(void *p, int c, unsigned int n);
extern int sprintf(char *buf, const char *fmt, ...);
extern unsigned int strlen(const char *s);
extern char D_004B00F8[];
extern char D_004B0148[];
extern char D_004AFAB0[];
extern char D_004AFAE0[];
extern char D_004AFB18[];
extern char D_004AFB48[];
extern int rt_comm_create(int *sock, int a, int port, OptsDF28 *opts);
extern int rt_comm_send_to(int sock, char *addr, unsigned short port, char *data, unsigned short len, unsigned short *sent);
extern void rt_comm_destroy(int sock);
extern int rt_time_get_time_stamp(int *timer);

int UPnP_SendSsdpSearch(UpnpDF28 *u, unsigned int type, int arg)
{
    OptsDF28 opts;
    unsigned short sent = 0;

    if (u == 0)
        return 2;
    if (u->active)
        return 7;
    if (arg == 0)
        return 2;
    if (UPnP_AllocContext(u) != 0)
        return 3;
    if (!D_0049134C) {
        memset(u->ctx->buf, 0, 0x100C);
        switch (type) {
        case 0x20:
            sprintf(u->ctx->msg, D_004B00F8, D_004B0148, 0x76C, D_004AFAB0);
            break;
        case 0x40:
            sprintf(u->ctx->msg, D_004B00F8, D_004B0148, 0x76C, D_004AFAE0);
            break;
        case 0x1000:
            sprintf(u->ctx->msg, D_004B00F8, D_004B0148, 0x76C, D_004AFB18);
            break;
        case 0x800:
            sprintf(u->ctx->msg, D_004B00F8, D_004B0148, 0x76C, D_004AFB48);
            break;
        default:
            return 2;
        }
        memset(&opts, 0, sizeof(opts));
        opts.a = 1;
        opts.b = 0x800;
        if (rt_comm_create(&u->ctx->sock, 0, 0x76C, &opts) != 0)
            return 5;
        if (rt_comm_send_to(u->ctx->sock, D_004B0148, 0x76C, u->ctx->msg, strlen(u->ctx->msg), &sent) != 0
            || strlen(u->ctx->msg) != sent) {
            rt_comm_destroy(u->ctx->sock);
            return 8;
        }
    }
    u->active = 1;
    rt_time_get_time_stamp(u->ctx->timer);
    u->ctx->arg = arg;
    u->ctx->type = type;
    return 0;
}
/* merge_units: end medius_30DF28 */
