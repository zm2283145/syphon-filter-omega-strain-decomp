/*
 * lib/medius: 3 files, 002E1118-002E1248
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002E1118 */
extern void *memset(void *, int, unsigned int);
int NetISetDefaultIncomingClientParams(int *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x74);
    p[0] = 1;
    return 0;
}
/* merge_units: end func_002E1118 */

/* merge_units: begin func_002E1158 */
typedef struct { int a; int err; } R2E1158;
extern int D_0048C458;
extern unsigned char D_0048C4AC;
extern int NetIsPeerToPeerHost(unsigned char *);
#if 0 /* merge_units */
extern void NetSetIncomingClient(int *, R2E1158 *);
#endif /* merge_units */
int NetSetIncomingClient(); /* merge_units */

int NetIIncomingClient(int *req, R2E1158 *res)
{
    unsigned char st = 0;
    unsigned char ready;
    if (res == 0) return 0x17;
    res->err = 0x1E;
    res->a = 1;
    if (req == 0) {
        res->err = 0x17;
        return 0x17;
    }
    if (D_0048C458 != 1) {
        res->err = 0x11;
        return 0x11;
    }
    if (*req != 1) {
        res->err = 0x26;
        return 0x26;
    }
    ready = D_0048C4AC;
    if (ready != 1) {
        res->err = 0x1A;
        return 0x1A;
    }
    res->err = NetIsPeerToPeerHost(&st);
    if (res->err == 0) {
        if (st == 1) NetSetIncomingClient(req, res);
    }
    return res->err;
}
/* merge_units: end func_002E1158 */

/* merge_units: begin medius_2E1248 */
typedef struct { char d[0x40]; } Blob2E1248;
typedef struct {
    int kind;
    char name[0x10];
    unsigned short port;
    char pad[2];
} Ent2E1248;
typedef struct {
    int type;
    Ent2E1248 e[2];
    Blob2E1248 b;
} In2E1248;
typedef struct {
    int done;
    int code;
} Res2E1248;
typedef struct {
    Blob2E1248 b;
    char name2[0x10];
    char name1[0x10];
    unsigned short port2;
    unsigned short port1;
} Req2E1248;
extern int D_0048C4B0;
#if 0 /* merge_units */
extern void *memset(void *p, int c, unsigned int n);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */

extern char *strncpy(char *d, const char *s, unsigned int n);
extern int rt_p2p_incoming_peer(int h, Req2E1248 *req);

int NetSetIncomingClient(In2E1248 *in, Res2E1248 *r)
{
    Req2E1248 req;
    unsigned int i;

    if (r == 0)
        return 0x17;
    r->code = 0x1E;
    r->done = 1;
    if (in == 0) {
        r->code = 0x17;
        return 0x17;
    }
    if (D_0048C458 != 1) {
        r->code = 0x11;
        return 0x11;
    }
    if (in->type != D_0048C458) {
        r->code = 0x26;
        return 0x26;
    }
    if (D_0048C4AC != in->type) {
        r->code = 0x1A;
        return 0x1A;
    }
    memset(&req, 0, sizeof(req));
    req.b = in->b;
    for (i = 0; i < 2; i++) {
        if (in->e[i].kind == 2) {
            strncpy(req.name2, in->e[i].name, 0x10);
            req.port2 = in->e[i].port;
        } else if (in->e[i].kind == 1) {
            strncpy(req.name1, in->e[i].name, 0x10);
            req.port1 = in->e[i].port;
        }
    }
    if (rt_p2p_incoming_peer(D_0048C4B0, &req))
        r->code = 0x25;
    else
        r->code = 0;
    return r->code;
}
#undef memset /* merge_units */
/* merge_units: end medius_2E1248 */
