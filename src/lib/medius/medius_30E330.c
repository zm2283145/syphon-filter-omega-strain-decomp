/*
 * lib/medius: 5 files, 0030E330-0030E7C8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin UPnP_RequestServiceDescription */
typedef struct UpCtxE330 {
    int sock;
    int conn;
    int flags;
    char pad0C[4];
    char timer[0x2031 - 0x10];
    unsigned char b2031;
    char pad2032[0x2038 - 0x2032];
    int f2038;
    char pad203C[0x204C - 0x203C];
    int cb;
    char pad2050[0x2070 - 0x2050];
    char req[0x800];
    char path[0x800];
} UpCtxE330;
typedef struct UpnpE330 { char pad[0x50]; int state; char pad2[4]; UpCtxE330 *ctx; int f5C; } UpnpE330;
typedef struct AddrE330 { int a; int b; int c; } AddrE330;
extern unsigned char D_0049134E;
extern unsigned char D_0049134F;
extern int D_00529980;
extern int D_0052AC88;
extern int D_0052AC90;
extern char D_004B0158[];
extern int sprintf(char *buf, const char *fmt, ...);
extern unsigned int strlen(const char *s);
extern void *memset(void *p, int c, unsigned int n);
extern int UPnP_AllocContext(UpnpE330 *u);
extern int UPnP_GetScpdUrl(int *m, int flags, char *buf);
extern int UPnP_ParseUrl(char *a, char *b, char *host, unsigned short *port);
extern int UPnP_CreateXmlParser(int *p, int kind, int arg);
extern int rt_comm_create(UpCtxE330 *c, char *host, unsigned short port, AddrE330 *a);
extern int UPnP_DestroyXmlParser(int h);
extern int rt_comm_destroy(int s);
extern int rt_comm_send(int s, char *buf, unsigned short len, short *written);
extern int rt_time_get_time_stamp(void *p);
int UPnP_RequestServiceDescription(UpnpE330 *u, int flags, int cb)
{
    int r;
    int kind;
    AddrE330 addr;
    char host[16];
    unsigned short port;
    short written;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    if (((flags & 0x1000) && D_0049134E == 0) || ((flags & 0x800) && D_0049134F == 0)) {
        r = UPnP_GetScpdUrl(&D_00529980, flags, u->ctx->req);
        if (r != 0) return r;
        r = UPnP_ParseUrl(u->ctx->req, u->ctx->path, host, &port);
        if (r != 0) return r;
        if ((flags & D_00529980) == 0) return 12;
        if (flags == 0x1000) {
            kind = 8;
            D_0052AC88 = 0;
        } else {
            if (flags == 0x800) {
                kind = 7;
                D_0052AC90 = 0;
            } else {
                return 2;
            }
            /* no-op pair (optimised out); changes register choice for the u->ctx reload below (v1, as retail) */
            u->ctx->conn++;
            u->ctx->conn--;
        }
        u->ctx->b2031 = 0;
        u->ctx->f2038 = 0;
        if (UPnP_CreateXmlParser(&u->ctx->conn, kind, u->f5C) != 0 || u->ctx->conn == 0) return 4;
        memset(&addr, 0, sizeof(addr));
        addr.b = 0x800;
        addr.a = 0;
        if (rt_comm_create(u->ctx, host, port, &addr) != 0) {
            UPnP_DestroyXmlParser(u->ctx->conn);
            return 5;
        }
        sprintf(u->ctx->req, D_004B0158, u->ctx->path, host, port);
        if (rt_comm_send(u->ctx->sock, u->ctx->req, strlen(u->ctx->req), &written) != 0
            || strlen(u->ctx->req) != written) {
            rt_comm_destroy(u->ctx->sock);
            UPnP_DestroyXmlParser(u->ctx->conn);
            return 8;
        }
    }
    u->state = 3;
    rt_time_get_time_stamp(u->ctx->timer);
    u->ctx->cb = cb;
    u->ctx->flags = flags;
    return 0;
}
/* merge_units: end UPnP_RequestServiceDescription */

/* merge_units: begin func_0030E588 */
typedef struct UpCtxE588 { char pad[8]; int arg; char pad2[0x2050 - 0xC]; int cb; } UpCtxE588;
typedef struct UpnpE588 { char pad[0x50]; int state; char pad2[4]; UpCtxE588 *ctx; } UpnpE588;
extern char D_004AFFB0[];
extern char D_004AFF28[];
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE588 *u);
#endif /* merge_units */
#define UPnP_AllocContext(a0) (UPnP_AllocContext((UpnpE330 *)(a0))) /* merge_units */

extern int UPnP_SendSoapAction(UpnpE588 *u, char *a, char *b);
int UPnP_GetStatusInfo(UpnpE588 *u, int arg, int cb)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    r = UPnP_SendSoapAction(u, D_004AFFB0, D_004AFF28);
    if (r == 0) {
        u->state = 4;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb = cb;
        u->ctx->arg = arg;
    }
    return r;
}
#undef UPnP_AllocContext /* merge_units */
/* merge_units: end func_0030E588 */

/* merge_units: begin func_0030E648 */
typedef struct UpCtxE588_0030E648 { char pad[8]; int arg; char pad2[0x2050 - 0xC]; int cb2; int cb; } UpCtxE588_0030E648;
typedef struct UpnpE588_0030E648 { char pad[0x50]; int state; char pad2[4]; UpCtxE588_0030E648 *ctx; } UpnpE588_0030E648;
extern char D_004AFFF0[];
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE588_0030E648 *u);
#endif /* merge_units */
#define UPnP_AllocContext(a0) (UPnP_AllocContext((UpnpE330 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int UPnP_SendSoapAction(UpnpE588_0030E648 *u, char *a, char *b);
#endif /* merge_units */
#define UPnP_SendSoapAction(a0, a1, a2) (UPnP_SendSoapAction((UpnpE588 *)(a0), (a1), (a2))) /* merge_units */

int UPnP_GetExternalIPAddress(UpnpE588_0030E648 *u, int arg, int cb)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    r = UPnP_SendSoapAction(u, D_004AFFF0, D_004AFF28);
    if (r == 0) {
        u->state = 5;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb = cb;
        u->ctx->arg = arg;
    }
    return r;
}
#undef UPnP_AllocContext /* merge_units */
#undef UPnP_SendSoapAction /* merge_units */
/* merge_units: end func_0030E648 */

/* merge_units: begin func_0030E708 */
typedef struct UpCtxE708 { char pad[8]; int arg; char pad2[0x2058 - 0xC]; int cb; } UpCtxE708;
typedef struct UpnpE708 { char pad[0x50]; int state; char pad2[4]; UpCtxE708 *ctx; } UpnpE708;
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE708 *u);
#endif /* merge_units */
#define UPnP_AllocContext(a0) (UPnP_AllocContext((UpnpE330 *)(a0))) /* merge_units */

extern int UPnP_SendQueryStateVariable(UpnpE708 *u, int arg, char *b);
int UPnP_GetPortMappingNumberOfEntries(UpnpE708 *u, int arg, int cb)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    r = UPnP_SendQueryStateVariable(u, arg, "PortMappingNumberOfEntries");
    if (r == 0) {
        u->state = 6;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb = cb;
        u->ctx->arg = arg;
    }
    return r;
}
#undef UPnP_AllocContext /* merge_units */
/* merge_units: end func_0030E708 */

/* merge_units: begin func_0030E7C8 */
typedef struct UpCtxE7C8 { char pad[8]; int arg; char pad2[0x205C - 0xC]; int cb1; int cb2; char pad3[0x2A70 - 0x2064]; char buf[1]; } UpCtxE7C8;
typedef struct UpnpE7C8 { char pad[4]; char host[0x20]; unsigned short port; unsigned short extPort; char pad2[0x50 - 0x28]; int state; char pad3[4]; UpCtxE7C8 *ctx; } UpnpE7C8;
#if 0 /* merge_units */
extern int UPnP_AllocContext(UpnpE7C8 *u);
#endif /* merge_units */
#define UPnP_AllocContext(a0) (UPnP_AllocContext((UpnpE330 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int UPnP_SendSoapAction(UpnpE7C8 *u, char *a, char *b);
#endif /* merge_units */
#define UPnP_SendSoapAction(a0, a1, a2) (UPnP_SendSoapAction((UpnpE588 *)(a0), (a1), (a2))) /* merge_units */

int UPnP_AddPortMapping(UpnpE7C8 *u, int arg, int unused, int cb)
{
    int r;
    if (u == 0) return 2;
    if (u->state != 0) return 7;
    if (cb == 0) return 2;
    if (UPnP_AllocContext(u) != 0) return 3;
    u->ctx->arg = arg;
    sprintf(u->ctx->buf, "<NewRemoteHost></NewRemoteHost><NewExternalPort>%d</NewExternalPort><NewProtocol>UDP</NewProtocol><NewInternalPort>%d</NewInternalPort><NewInternalClient>%s</NewInternalClient><NewEnabled>1</NewEnabled><NewPortMappingDescription>SCE-RT</NewPortMappingDescription><NewLeaseDuration>0</NewLeaseDuration>", u->extPort, u->port, u->host);
    r = UPnP_SendSoapAction(u, "AddPortMapping", u->ctx->buf);
    if (r == 0) {
        u->state = 7;
        rt_time_get_time_stamp((char *)u->ctx + 0x10);
        u->ctx->cb1 = cb;
    }
    return r;
}
#undef UPnP_AllocContext /* merge_units */
#undef UPnP_SendSoapAction /* merge_units */
/* merge_units: end func_0030E7C8 */
