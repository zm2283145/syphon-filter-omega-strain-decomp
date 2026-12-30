/*
 * lib/medius: 3 files, 002E7DC8-002E80D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2E7DC8 */
typedef struct H2E7DC8 { unsigned char type, f1, cb, f3, f4, pad5; unsigned short size; unsigned short f8; unsigned short len; char payload[4]; } H2E7DC8;
typedef struct E2E7DC8 { unsigned short pad0; unsigned short pad2; unsigned short pad4; unsigned short pad6; unsigned short pad8; unsigned short base; unsigned short span; } E2E7DC8;
typedef struct O2E7DC8 { unsigned char state, f1, f2, f3, f4, f5; char pad6[6]; int fC; char *buf; char *end; char *f18; int f1C; int f20; int pad24; int f28; char sub[8]; int f34; int pad38; char *f3C; } O2E7DC8;
#if 0 /* merge_units */
extern int NetGetStreamChannel(unsigned char, O2E7DC8 **);
#endif /* merge_units */
int NetGetStreamChannel(unsigned char, void*); /* merge_units */
#define NetGetStreamChannel(a0, a1) (NetGetStreamChannel((a0), (void *)(a1))) /* merge_units */

extern char *DMEmalloc(unsigned short);
extern int rt_circ_buf_create(void *, unsigned short, char *);
#if 0 /* merge_units */
extern void DmeFree(void *);
#endif /* merge_units */
int DmeFree(void*); /* merge_units */
#define DmeFree(a0) ((void)DmeFree((a0))) /* merge_units */

extern int NetIGetSessionMasterClientIndex(int*, unsigned int);
extern int NetIGetClient(E2E7DC8 **, int, int);
extern int rt_circ_buf_get_avail(void *, unsigned int *);
extern int rt_circ_buf_free(void *, int);
extern int rt_circ_buf_store(void *, char *, unsigned int);
extern int rt_circ_buf_normalize(void *, int);
extern void *memcpy(void *, const void *, unsigned int);
extern void (*D_00598358[])(int, unsigned char, char *, unsigned short);
extern int CurrentNetTime;
int DataStreamUpdatePacketHandler(int a, int b, int c, H2E7DC8 *h)
{
    O2E7DC8 *o = 0;
    int cnt = 0x100;
    E2E7DC8 *e = 0;
    unsigned int n;
    char *p;
    int i;
    void (*cb)(int, unsigned char, char *, unsigned short);
    if (h == 0) return -1;
    if (NetGetStreamChannel(h->type, &o) != 0 || o == 0) return h->len + 0xC;
    if (o->state != 2) {
        if (h->f4 != 0) {
            o->buf = DMEmalloc(h->size);
            if (o->buf == 0) {
                o->state = 0;
                return h->len + 0xC;
            }
            if (rt_circ_buf_create(o->sub, h->size, o->buf) != 0) {
                DmeFree(&o->buf);
                o->buf = 0;
                return h->len + 0xC;
            }
            o->end = o->buf + h->size;
            o->f3 = h->cb;
            o->f5 = h->f1;
            o->f18 = o->buf;
            o->f1C = 0;
            o->f1 = h->f3;
            o->f2 = h->f4;
            o->f4 = 0;
            o->f20 = 90000;
            o->f28 = 0;
        }
        o->state = 2;
        NetIGetSessionMasterClientIndex(&cnt, a);
        if (c != cnt) {
            o->fC = c;
        } else {
            for (i = 0; i < 0x100; i++) {
                if (NetIGetClient(&e, a, i) != 0) continue;
                if (e == 0) continue;
                if ((int)(h->type - e->base) < e->span) {
                    o->fC = i;
                    break;
                }
            }
        }
    }
    p = h->payload;
    if (h->f4 != 0) {
        n = 0;
        if (rt_circ_buf_get_avail(o->sub, &n) == 0) {
            if (h->f3 != 0) {
                if (rt_circ_buf_free(o->sub, h->len - n) == 0) {
                    rt_circ_buf_store(o->sub, p, h->len);
                    rt_circ_buf_normalize(o->sub, 1);
                    memcpy(o->buf, o->f3C, o->f34);
                }
            } else if (n != 0) {
                n = h->len < n ? h->len : n;
                rt_circ_buf_store(o->sub, p, n);
                memcpy(o->buf, o->f3C, o->f34);
            }
        }
    }
    cb = D_00598358[h->cb];
    if (cb) cb(c, h->type, p, h->len);
    o->f28 = CurrentNetTime;
    return h->len + 0xC;
}
#undef NetGetStreamChannel /* merge_units */
#undef DmeFree /* merge_units */
/* merge_units: end medius_2E7DC8 */

/* merge_units: begin func_002E80D0 */
typedef struct Tab80D0 { int v[256]; unsigned int cur; } Tab80D0;
typedef struct Ent80D0 { unsigned char state, b1, active, slot, flag, ready; char pad[10]; int x10; int x14; char pad2[0x14]; char x2C[1]; } Ent80D0;
typedef struct Src80D0 { unsigned char id; } Src80D0;
typedef void (*Cb80D0)(int, unsigned int);
extern Cb80D0 D_00598398[];
extern int D_00590318[];
extern int JoinConnectionIndex;
#if 0 /* merge_units */
extern int NetGetStreamChannel(unsigned int, Ent80D0 **);
#endif /* merge_units */
#define NetGetStreamChannel(a0, a1) (NetGetStreamChannel((unsigned char)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetConnInfo(int, Tab80D0 **);
#endif /* merge_units */
int NetGetConnInfo(unsigned int, char**); /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((unsigned int)(a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetSessionMasterClientIndex(int*, unsigned int);
#endif /* merge_units */
#define NetIGetSessionMasterClientIndex(a0, a1) (NetIGetSessionMasterClientIndex((int *)(a0), (a1))) /* merge_units */

extern int DmeFree(void *);
extern int rt_circ_buf_destroy(void *);
int DataStreamEndPacketHandler(int a0, int a1, int a2, Src80D0 *src)
{
    Ent80D0 *p = 0;
    Tab80D0 *tab = 0;
    unsigned int n = 0x100;
    Cb80D0 cb;
    if (src == 0) return -1;
    if (NetGetStreamChannel(src->id, &p) == 0 && p != 0 && p->state == 2) {
        cb = D_00598398[p->slot];
        if (cb != 0) cb(a2, src->id);
        if (NetGetConnInfo(JoinConnectionIndex, &tab) == 0 && tab != 0) {
            NetIGetSessionMasterClientIndex(&n, a0);
            if (tab->cur == n && p->ready != 0 && D_00590318[p->slot] != 0) {
                p->flag = 1;
            } else {
                p->state = 1;
                if (p->active != 0) {
                    DmeFree(&p->x10);
                    rt_circ_buf_destroy(p->x2C);
                    p->x10 = 0;
                    p->x14 = 0;
                }
            }
        }
    }
    return 1;
}
#undef NetGetStreamChannel /* merge_units */
#undef NetGetConnInfo /* merge_units */
#undef NetIGetSessionMasterClientIndex /* merge_units */
/* merge_units: end func_002E80D0 */

/* merge_units: begin func_002E8228 */
extern int NetGetConnInfo(unsigned int, char **);

extern int NetGetClientInfo(unsigned int, unsigned int, char**);
extern void SendMyClientStatus(unsigned int, int);
extern void AcceptClientIntoGame(unsigned int, int, int, int);
int ArbitrateJoinPacketHandler(unsigned int port, int unused, unsigned int b, unsigned char *m)
{
    char *p = 0;
    unsigned char *q = 0;
    int ret = -1;
    unsigned int idx;
    if (m == 0) return ret;
    if (port >= 4) return ret;
    if (b >= 0x100) return ret;
    if (NetGetConnInfo(port, &p) != 0) return -1;
    if (p == 0) goto fail;
    if (NetGetClientInfo(port, m[1], &q) != 0) return -1;
    if (q == 0) {
fail:
        return -1;
    }
    if (q[0x28] != 1) return -1;
    *(int *)(q + 0x14) = m[0];
    idx = *(unsigned int *)(p + 0x400);
    if (idx >= 0x100) return ret;
    SendMyClientStatus(port, m[1]);
    if (*(int *)(*(char **)(p + (idx << 2)) + 0x14) == 5) AcceptClientIntoGame(port, m[1], m[2], m[3]);
    return 4;
}
/* merge_units: end func_002E8228 */
