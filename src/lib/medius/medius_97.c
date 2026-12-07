/*
 * lib/medius: 5 files, 0030BE60-0030C418
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin UPnP_RecvSsdpSearchResponse */
typedef struct UpnpReq {
    int sock;
    char pad4[4];
    unsigned int kind;
    char padC[4];
    char timer[8];
    char hdr[0xA24 - 0x18];
    char service[0x2070 - 0xA24];
    char resp[0x800];
} UpnpReq;
typedef struct UpnpObj {
    char pad0[0x58];
    UpnpReq *req;
} UpnpObj;
extern int rt_comm_receive_from(int sock, void *from, unsigned short *fromlen, char *buf, int size, unsigned short *len);
extern int UPnP_ParseHttpHeader(char *resp, char *hdr);
extern int rt_time_elapsed(void *timer, unsigned int *ms);
extern int Libc_Strncmp(const char* a, const char* b, int n);
extern char D_004AFAB0[];
extern char D_004AFAE0[];
extern char D_004AFB18[];
extern char D_004AFB48[];

/* Polls the UPnP discovery reply; sets *done and returns 0 when the expected service answered. */
int UPnP_RecvSsdpSearchResponse(UpnpObj *o, unsigned char *done)
{
    char from[16];
    unsigned short fromlen = 0;
    unsigned short len = 0;
    unsigned int ms;
    char *svc;

    if (rt_comm_receive_from(o->req->sock, from, &fromlen, o->req->resp, 0x800, &len) != 0) {
        *done = 1;
        return 5;
    }
    if (len != 0) {
        *done = 1;
        o->req->resp[len] = 0;
        len = UPnP_ParseHttpHeader(o->req->resp, o->req->hdr);
        if (len == 200) {
            switch (o->req->kind) {
            case 0x20:
                if (Libc_Strncmp(D_004AFAB0, o->req->service, 0x200) != 0) return 10;
                break;
            case 0x40:
                if (Libc_Strncmp(D_004AFAE0, o->req->service, 0x200) != 0) return 10;
                break;
            case 0x1000:
                if (Libc_Strncmp(D_004AFB18, o->req->service, 0x200) != 0) return 10;
                break;
            case 0x800:
                if (Libc_Strncmp(D_004AFB48, o->req->service, 0x200) != 0) return 10;
                break;
            default:
                return 13;
            }
        } else {
            return 11;
        }
    } else {
        rt_time_elapsed(o->req->timer, &ms);
        if (ms >= 5001) {
            *done = 1;
            return 6;
        }
    }
    return 0;
}
/* merge_units: end UPnP_RecvSsdpSearchResponse */

/* merge_units: begin func_0030BFE8 */
typedef struct Req_30BFE8 {
    void* p0;
    void* h;
    char pad8[0x2030 - 0x8];
    char b2030;
    char b2031;
    char pad2032[6];
    int f2038;
    char pad203C[0x2070 - 0x203C];
    char buf[0x800];
    char host[0x100];
} Req_30BFE8;

typedef struct Conn_30BFE8 {
    char pad[0x58];
    Req_30BFE8* req;
    int f5C;
} Conn_30BFE8;

typedef struct Blob_30BFE8 { int flags; } Blob_30BFE8;
typedef struct Opt_30BFE8 { int a; int b; int c; } Opt_30BFE8;

extern Blob_30BFE8 D_00529980;
extern char D_004AFB78[];

int UPnP_GetControlUrl(Blob_30BFE8* d, int flags, char* buf);
int UPnP_ParseUrl(char* url, char* host, char* addr, unsigned short* port);
int UPnP_CreateXmlParser(void** h, int n, int x);
int rt_comm_create(void* p, char* addr, unsigned short port, Opt_30BFE8* o);
int UPnP_DestroyXmlParser(void* h);
int rt_comm_destroy(void* p);
int rt_comm_send(void* p, char* buf, unsigned short len, unsigned short* out);
void* memset(void* d, int c, unsigned int n);
int sprintf(char* d, const char* fmt, ...);
int strlen(const char* s);

int UPnP_SendQueryStateVariable(Conn_30BFE8* c, int flags, char* body)
{
    Opt_30BFE8 o;
    char addr[16];
    unsigned short port;
    unsigned short written;
    int r;

    c->req->b2030 = 0;
    c->req->b2031 = 0;
    c->req->f2038 = 0;
    r = UPnP_GetControlUrl(&D_00529980, flags, c->req->buf);
    if (r != 0) return r;
    r = UPnP_ParseUrl(c->req->buf, c->req->host, addr, &port);
    if (r != 0) return r;
    if (!(flags & D_00529980.flags)) return 0xC;
    if (flags != 0x1000 && !(flags & 0x800)) return 2;
    if (UPnP_CreateXmlParser(&c->req->h, 10, c->f5C) != 0 || c->req->h == 0) return 4;
    memset(&o, 0, 0xC);
    o.a = 0;
    o.b = 0x800;
    if (rt_comm_create(c->req, addr, port, &o) != 0) {
        UPnP_DestroyXmlParser(c->req->h);
        return 5;
    }
    sprintf(c->req->buf, D_004AFB78, c->req->host, addr, port, strlen(body) + 0x11C, body);
    if (rt_comm_send(c->req->p0, c->req->buf, strlen(c->req->buf), &written) != 0
        || strlen(c->req->buf) != written) {
        rt_comm_destroy(c->req->p0);
        UPnP_DestroyXmlParser(c->req->h);
        return 8;
    }
    return 0;
}
/* merge_units: end func_0030BFE8 */

/* merge_units: begin func_0030C1B8 */
typedef struct Req_30C1B8 {
    void* p0;
    void* h;
    int flags;
    char pad0C[0x2030 - 0xC];
    char b2030;
    char b2031;
    char pad2032[6];
    int f2038;
    char pad203C[0x2070 - 0x203C];
    char buf[0x800];
    char host[0x400];
    char path[0x200];
} Req_30C1B8;

typedef struct Conn_30C1B8 {
    char pad[0x58];
    Req_30C1B8* req;
    int f5C;
} Conn_30C1B8;

typedef struct Blob_30C1B8 { int flags; } Blob_30C1B8;
typedef struct Opt_30C1B8 { int a; int b; int c; } Opt_30C1B8;

#define D_00529980 D_00529980__mu_func_0030C1B8 /* merge_units */
extern Blob_30C1B8 D_00529980 __asm__("D_00529980");

extern char D_004AFD48[];
extern char D_004AFD58[];
extern char D_004AFD70[];

#define UPnP_GetControlUrl UPnP_GetControlUrl__mu_func_0030C1B8 /* merge_units */
int UPnP_GetControlUrl(Blob_30C1B8* d, int flags, char* buf) __asm__("UPnP_GetControlUrl");

#define rt_comm_create rt_comm_create__mu_func_0030C1B8 /* merge_units */
int rt_comm_create(void* p, char* addr, unsigned short port, Opt_30C1B8* o) __asm__("rt_comm_create");

char* strncpy(char* d, const char* s, unsigned int n);

int UPnP_SendSoapAction(Conn_30C1B8* c, char* action, char* args)
{
    Opt_30C1B8 o;
    char addr[16];
    unsigned short port;
    unsigned short written;
    int r;
    int n1, n2;

    c->req->b2030 = 1;
    c->req->b2031 = 0;
    c->req->f2038 = 0;
    r = UPnP_GetControlUrl(&D_00529980, c->req->flags, c->req->buf);
    if (r != 0) return r;
    r = UPnP_ParseUrl(c->req->buf, c->req->host, addr, &port);
    if (r != 0) return r;
    if (!(c->req->flags & D_00529980.flags)) return 0xC;
    if (c->req->flags != 0x1000 && !(c->req->flags & 0x800)) return 2;
    if (UPnP_CreateXmlParser(&c->req->h, 0xB, c->f5C) != 0 || c->req->h == 0) return 4;
    if (c->req->flags == 0x1000)
        strncpy(c->req->path, D_004AFD48, 0x200);
    else
        strncpy(c->req->path, D_004AFD58, 0x200);
    memset(&o, 0, 0xC);
    o.a = 0;
    o.b = 0x800;
    if (rt_comm_create(c->req, addr, port, &o) != 0) {
        UPnP_DestroyXmlParser(c->req->h);
        return 5;
    }
    n1 = strlen(args) + 0xD7;
    n2 = strlen(c->req->path) + strlen(action) * 2;
    sprintf(c->req->buf, D_004AFD70, c->req->host, addr, port,
            n1 + n2,
            c->req->path, action, action, c->req->path, args, action);
    if (rt_comm_send(c->req->p0, c->req->buf, strlen(c->req->buf), &written) != 0
        || strlen(c->req->buf) != written) {
        rt_comm_destroy(c->req->p0);
        UPnP_DestroyXmlParser(c->req->h);
        return 8;
    }
    return 0;
}
#undef D_00529980 /* merge_units */
#undef UPnP_GetControlUrl /* merge_units */
#undef rt_comm_create /* merge_units */
/* merge_units: end func_0030C1B8 */

/* merge_units: begin UPnP_HandleDescriptionResponse */
typedef struct Req_30C418 {
    void* p0;
    void* h;
    int flags;
    char pad[0x1024 - 0xC];
    int status;
    char pad1028[0x2048 - 0x1028];
    void (*cb)(void* c, int r, int flags);
} Req_30C418;

typedef struct Conn_30C418 {
    char pad[0x50];
    int f50;
    int pad54;
    Req_30C418* req;
} Conn_30C418;

typedef struct Blob_30C418 { int flags; char rest[0x1300]; } Blob_30C418;

extern char D_0049134D;
extern int D_00491354;
extern char D_004AFF28[];
#define D_00529980 D_00529980__mu_UPnP_HandleDescriptionResponse /* merge_units */
extern Blob_30C418 D_00529980 __asm__("D_00529980");

int UPnP_RecvHttpResponse(Conn_30C418* c, unsigned char* ok);
int UPnP_ParseXml(void* h, char* name, int a, int b);
int UPnP_XmlGetResult(void* h, Blob_30C418** out);
#define rt_comm_destroy rt_comm_destroy__mu_UPnP_HandleDescriptionResponse /* merge_units */
void rt_comm_destroy(void* p) __asm__("rt_comm_destroy");

int UPnP_HandleDescriptionResponse(Conn_30C418* c)
{
    unsigned char ok;
    int r;
    Req_30C418* q;

    ok = 0;
    r = UPnP_RecvHttpResponse(c, &ok);
    if (r != 0 || ok != 0) {
    q = c->req;
    if (q->status == 200 && ok) {
        Blob_30C418* v = 0;
        if (UPnP_ParseXml(q->h, D_004AFF28, 0, 1) == 0 && UPnP_XmlGetResult(c->req->h, &v) == 0) {
            D_00529980 = *v;
            c->req->flags = D_00529980.flags;
        }
    }
    D_0049134D = 1;
    D_00491354 = r;
    UPnP_DestroyXmlParser(c->req->h);
    c->req->h = 0;
    rt_comm_destroy(c->req->p0);
    c->req->p0 = 0;
    c->req->cb(c, r, c->req->flags);
    c->req->cb = 0;
    memset(&c->req->status, 0, 0x100C);
    c->f50 = 0;
    }
    return r;
}
#undef D_00529980 /* merge_units */
#undef rt_comm_destroy /* merge_units */
/* merge_units: end UPnP_HandleDescriptionResponse */

/* merge_units: begin UPnP_HandleScpdResponse */
typedef struct Req_30C5E8 {
    void* p0;
    void* h;
    int flags;
    char pad[0x1024 - 0xC];
    int status;
    char pad1028[0x204C - 0x1028];
    void (*cb)(void* c, int r, int flags);
} Req_30C5E8;

typedef struct Conn_30C5E8 {
    char pad[0x50];
    int f50;
    int pad54;
    Req_30C5E8* req;
} Conn_30C5E8;

extern char D_0049134E;
extern char D_0049134F;
extern int D_00491358;
extern int D_0049135C;
extern int D_0052AC88;
extern int D_0052AC90;

#define UPnP_RecvHttpResponse UPnP_RecvHttpResponse__mu_UPnP_HandleScpdResponse /* merge_units */
int UPnP_RecvHttpResponse(Conn_30C5E8* c, unsigned char* ok) __asm__("UPnP_RecvHttpResponse");

#define UPnP_XmlGetResult UPnP_XmlGetResult__mu_UPnP_HandleScpdResponse /* merge_units */
int UPnP_XmlGetResult(void* h, int** out) __asm__("UPnP_XmlGetResult");


int UPnP_HandleScpdResponse(Conn_30C5E8* c)
{
    unsigned char ok;
    int r;
    Req_30C5E8* q;

    ok = 0;
    r = UPnP_RecvHttpResponse(c, &ok);
    if (r != 0 || ok != 0) {
    q = c->req;
    if (q->status == 200 && ok) {
        if (q->flags & 0x1000) {
            int* v = 0;
            if (UPnP_ParseXml(q->h, D_004AFF28, 0, 1) == 0 && UPnP_XmlGetResult(c->req->h, &v) == 0) {
                D_0052AC88 = *v;
                D_0049134E = 1;
                D_00491358 = r;
            }
        } else if (q->flags & 0x800) {
            int* v = 0;
            if (UPnP_ParseXml(q->h, D_004AFF28, 0, 1) == 0 && UPnP_XmlGetResult(c->req->h, &v) == 0) {
                D_0052AC90 = *v;
                D_0049134F = 1;
                D_0049135C = r;
            }
        }
    }
    UPnP_DestroyXmlParser(c->req->h);
    c->req->h = 0;
    rt_comm_destroy(c->req->p0);
    c->req->p0 = 0;
    c->req->cb(c, r, c->req->flags);
    c->req->cb = 0;
    memset(&c->req->status, 0, 0x100C);
    c->f50 = 0;
    }
    return r;
}
#undef UPnP_RecvHttpResponse /* merge_units */
#undef UPnP_XmlGetResult /* merge_units */
/* merge_units: end UPnP_HandleScpdResponse */
