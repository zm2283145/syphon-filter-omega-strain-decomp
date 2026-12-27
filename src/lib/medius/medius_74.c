/*
 * lib/medius: 10 files, 003071E8-00307A20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003071E8 */
typedef struct Ent71e8 {
    int type;
    char pad4[0x20];
    unsigned int total0;
    unsigned int used0;
    char pad2C[0x10];
    unsigned int total1;
    unsigned int used1;
    char pad44[0x90 - 0x44];
} Ent71e8;

typedef struct Mgr71e8 {
    int pad0;
    Ent71e8 *ents;
    char pad8[0x24];
    unsigned int count;
} Mgr71e8;

int rt_udp_get_buffer_stats(Mgr71e8 *m, unsigned int idx, int which,
                  unsigned int *total, unsigned int *used, unsigned int *pct)
{
    Ent71e8 *e;
    unsigned int v;

    if (m == 0) return 2;
    if (idx >= m->count) return 3;
    if (m->ents == 0) return 3;
    e = &m->ents[idx];
    if (e->type != 12) return 3;
    if (which == 0) {
        if (total != 0) *total = e->total0;
        if (used != 0) *used = e->used0;
        if (pct != 0) {
            v = e->used0 * 100 / e->total0;
            *pct = v;
            if (v > 100) *pct = 100;
        }
        return 0;
    }
    if (which == 1) {
        if (total != 0) *total = e->total1;
        if (used != 0) *used = e->used1;
        if (pct != 0) {
            v = e->used1 * 100 / e->total1;
            *pct = v;
            if (v > 100) *pct = 100;
        }
        return 0;
    }
    return 1;
}
/* merge_units: end func_003071E8 */

/* merge_units: begin func_00307328 */
typedef struct Req7328 {
    char name[16];
    unsigned short port;
} Req7328;

typedef struct Obj7328 {
    int sock;
    int pad4;
    void *upnp;
    char padC[0x34];
    int arg40;
    unsigned char pad44;
    unsigned char active;
    unsigned short port;
    unsigned int mode;
} Obj7328;

extern void *D_00491320;
extern unsigned char D_00491324;
extern int rt_upnp_create(void **out, int sock, unsigned short port);
extern int UPnP_SetUserData(void *obj, int value);
extern int rt_upnp_resolve_external_address(void *u, const char *name, unsigned short port, void *cb, Obj7328 *user);
extern void rt_udp_uber_resolve_cb(void);

int rt_udp_resolve_address(Obj7328 *o, Req7328 *r)
{
    if (o == 0) return 2;
    if (r == 0) return 1;
    if (o->active != 0) return 15;
    if (o->mode < 8) {
        if (D_00491320 == 0) {
            if (rt_upnp_create(&D_00491320, o->sock, o->port) != 0) return 15;
            if (UPnP_SetUserData(D_00491320, o->arg40) != 0) return 15;
        }
        o->upnp = D_00491320;
        if (D_00491324 == 0) {
            if (rt_upnp_resolve_external_address(D_00491320, r->name, r->port, rt_udp_uber_resolve_cb, o) != 0) return 15;
            o->active = 1;
            D_00491324 = 1;
            goto done;
        }
    } else {
        if (o->upnp == 0) {
            if (rt_upnp_create(&o->upnp, o->sock, o->port) != 0) return 15;
            if (UPnP_SetUserData(o->upnp, o->arg40) != 0) return 15;
        }
        if (rt_upnp_resolve_external_address(o->upnp, r->name, r->port, rt_udp_uber_resolve_cb, o) != 0) return 15;
    }
    o->active = 1;
done:
    return 0;
}
/* merge_units: end func_00307328 */

/* merge_units: begin func_00307488 */
typedef struct Obj7488 { char pad[8]; int h; } Obj7488;
extern int rt_upnp_get_external_address(int h);
#if 0 /* merge_units */
extern int rt_udp_get_local_address(Obj7488 *o, void *a, void *b);
#endif /* merge_units */
int rt_udp_get_local_address(); /* merge_units */

int rt_udp_get_resolved_address(Obj7488 *o, void *a, void *b)
{
    int r;
    if (o == 0) return 2;
    if (a == 0) return 1;
    if (b == 0) return 1;
    if (o->h != 0) {
        r = rt_upnp_get_external_address(o->h);
        if (r == 0) return r;
        return rt_udp_get_local_address(o, a, b);
    }
    return rt_udp_get_local_address(o, a, b);
}
/* merge_units: end func_00307488 */

/* merge_units: begin medius_307530 */
typedef struct ScfSock_530 { char pad[0x46]; unsigned short h46; } ScfSock_530;
extern int rt_comm_get_local_ip(void *a);
int rt_udp_get_local_address(ScfSock_530 *o, void *a, unsigned short *out)
{
    int ret = 2;
    if (o == 0) return ret;
    ret = 1;
    if (a == 0) return ret;
    if (out == 0) return ret;
    if (rt_comm_get_local_ip(a) != 0) return 0x10;
    *out = o->h46;
    return 0;
}
/* merge_units: end medius_307530 */

/* merge_units: begin medius_307598 */
typedef struct RtPeer { int f0; int f4; char name[16]; unsigned short port; char pad[0x76]; } RtPeer;
typedef struct RtUdp {
    int f0; RtPeer *peers; int f8; char q[0x20]; unsigned int npeers;
} RtUdp;
typedef struct RtAddr { char name[16]; unsigned char port[2]; } RtAddr;
extern int rt_list_buf_get_head(void *list, void **pkt);
extern char *rt_list_buf_get_data_ptr(void *pkt);
extern char *strncpy(char *d, const char *s, unsigned int n);
int rt_udp_get_address(RtUdp *r, unsigned int ep, char *addr, unsigned short *port)
{
    int ret = 2;
    void *pkt = 0;
    RtAddr a;
    if (r == 0) return ret;
    ret = 1;
    if (addr == 0) return ret;
    if (port == 0) return ret;
    if (ep < r->npeers) {
        strncpy(addr, r->peers[ep].name, 16);
        *port = r->peers[ep].port;
        return 0;
    }
    if (ep == (unsigned int)-2) {
    if (rt_list_buf_get_head(r->q, &pkt) != 0) return 10;
    a = *(RtAddr *)rt_list_buf_get_data_ptr(pkt);
    strncpy(addr, a.name, 16);
    *port = *(unsigned short *)a.port;
    return 0;
    }
    return 3;
}
/* merge_units: end medius_307598 */

/* merge_units: begin medius_3076B8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int rt_upnp_disable_natservice_heartbeat(int);

int rt_udp_disable_nat_service_heartbeat(int a0) {
    int v0;
    int cond;

    v0 = 0 + 2;
    cond = a0 == 0;
    if (cond) goto L003076D4;
    a0 = *(int*)((char*)a0 + 8);
    v0 = rt_upnp_disable_natservice_heartbeat(a0);
    v0 = 0;
L003076D4:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_3076B8 */

/* merge_units: begin medius_3076E0 */
typedef struct RtPeer_s_3076E0 {
    int state; int f4; char name[16]; unsigned short port; char pad1A[2];
    char f1C[0x18]; char f34[0x18]; char f4C[8]; char f54[8]; char pad5C[0x10];
    int f6C; int f70; int f74; int f78; int f7C; char pad80[0xC]; int f8C;
} RtPeer_s_3076E0;
typedef struct RtUdp_s_3076E0 {
    int f0; RtPeer_s_3076E0 *peers; int f8; char q[0x20]; unsigned int npeers; int f30; int f34;
} RtUdp_s_3076E0;
typedef struct RtAddr_s_3076E0 { char name[16]; unsigned short port; int f14; } RtAddr_s_3076E0;
#if 0 /* merge_units */
extern int rt_udp_get_resolved_address(RtUdp_s_3076E0 *r, char *name, unsigned short *port);
#endif /* merge_units */
#define rt_udp_get_resolved_address(a0, a1, a2) (rt_udp_get_resolved_address((Obj7488 *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int rt_udp_get_local_address(RtUdp_s_3076E0 *r, char *name, unsigned short *port);
#endif /* merge_units */
#define rt_udp_get_local_address(a0, a1, a2) (rt_udp_get_local_address((ScfSock_530 *)(a0), (void *)(a1), (a2))) /* merge_units */

extern int strcmp(const char *a, const char *b);
extern int rt_udp_find_free_connection(RtUdp_s_3076E0 *r, int *idx);
extern int rt_list_buf_create(void *q, int n);
extern int randomNoneZero(void);
extern int rt_time_start(void *t);
extern int GetUDPSecurityMode(void);
extern int KM_GetSymmetricKey(int a, int b, unsigned char *buf);
extern int rt_udp_send_peerkey(RtUdp_s_3076E0 *r, RtPeer_s_3076E0 *p, unsigned char *buf);
#if 0 /* merge_units */
extern int rt_udp_setup_packet_header(RtUdp_s_3076E0 *r, RtPeer_s_3076E0 *p, int kind, unsigned char *hdr);
#endif /* merge_units */
int rt_udp_setup_packet_header(void*, void*, int, void*); /* merge_units */
#define rt_udp_setup_packet_header(a0, a1, a2, a3) (rt_udp_setup_packet_header((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern int rt_udp_buffer_data_for_send(RtPeer_s_3076E0 *p, unsigned char *hdr, void *body, int n);
#endif /* merge_units */
int rt_udp_buffer_data_for_send(void*, void*, void*, int); /* merge_units */
#define rt_udp_buffer_data_for_send(a0, a1, a2, a3) (rt_udp_buffer_data_for_send((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

int rt_udp_connect(RtUdp_s_3076E0 *r, RtAddr_s_3076E0 *a, int *out)
{
    RtAddr_s_3076E0 self;
    unsigned char buf[0x40];
    unsigned char hdr[16];
    int idx = -1;
    RtPeer_s_3076E0 *p;
    int ret;
    if (out == 0) return 1;
    *out = -1;
    if (a == 0) return 1;
    if (r == 0) return 2;
    self.name[0] = 0;
    self.port = 0;
    rt_udp_get_resolved_address(r, self.name, &self.port);
    if (a->port == self.port && strcmp(a->name, self.name) == 0) return 0x15;
    self.name[0] = 0;
    self.port = 0;
    rt_udp_get_local_address(r, self.name, &self.port);
    if (a->port == self.port && strcmp(a->name, self.name) == 0) return 0x15;
    ret = rt_udp_find_free_connection(r, &idx);
    if (ret != 0) return ret;
    *out = idx;
    p = &r->peers[idx];
    if (rt_list_buf_create(p->f1C, r->f30) != 0) {
        r->peers[idx].state = 6;
        return 7;
    }
    if (rt_list_buf_create(p->f34, r->f34) != 0) {
        p->state = 6;
        return 7;
    }
    p->state = 9;
    p->f74 = randomNoneZero();
    p->f78 = randomNoneZero();
    p->f7C = randomNoneZero();
    p->port = a->port;
    strncpy(p->name, a->name, 16);
    rt_time_start(p->f4C);
    rt_time_start(p->f54);
    p->f70 = 1000;
    p->f6C = 0;
    p->f8C = a->f14;
    if (GetUDPSecurityMode() == 1) {
        KM_GetSymmetricKey(-1, p->f8C, buf);
        ret = rt_udp_send_peerkey(r, p, buf);
    } else {
        if (rt_udp_setup_packet_header(r, p, 4, hdr) != 0) {
            p->state = 6;
            return 7;
        }
        hdr[0] |= 0x40;
        ret = rt_udp_buffer_data_for_send(p, hdr, 0, 0);
    }
    if (ret != 0) {
        p->state = 6;
        return 7;
    }
    return 0;
}
#undef rt_udp_get_resolved_address /* merge_units */
#undef rt_udp_get_local_address /* merge_units */
#undef rt_udp_setup_packet_header /* merge_units */
#undef rt_udp_buffer_data_for_send /* merge_units */
/* merge_units: end medius_3076E0 */

/* merge_units: begin func_00307928 */
typedef struct Ent7928 { int state; char pad[0x8C]; } Ent7928;
typedef struct Pool7928 { char pad[4]; Ent7928 *ents; char pad2[0x24]; unsigned int count; } Pool7928;
#if 0 /* merge_units */
extern int rt_udp_setup_packet_header(Pool7928 *p, Ent7928 *e, int kind, unsigned char *hdr);
#endif /* merge_units */
#define rt_udp_setup_packet_header(a0, a1, a2, a3) (rt_udp_setup_packet_header((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern int rt_udp_buffer_data_for_send(Ent7928 *e, unsigned char *hdr, void *body, int n);
#endif /* merge_units */
#define rt_udp_buffer_data_for_send(a0, a1, a2, a3) (rt_udp_buffer_data_for_send((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

int rt_udp_disconnect(Pool7928 *p, unsigned int idx)
{
    unsigned char hdr[12];
    Ent7928 *e;
    int r;
    if (p == 0) return 2;
    if (idx >= p->count) return 3;
    e = &p->ents[idx];
    if (e->state == 12 || e->state == 3) {
        e->state = 5;
        r = rt_udp_setup_packet_header(p, e, 4, hdr);
        if (r != 0) return r;
        hdr[0] |= 0x10;
        r = rt_udp_buffer_data_for_send(e, hdr, 0, 0);
        if (r != 0) return r;
    } else {
        e->state = 4;
    }
    return 0;
}
#undef rt_udp_setup_packet_header /* merge_units */
#undef rt_udp_buffer_data_for_send /* merge_units */
/* merge_units: end func_00307928 */

/* merge_units: begin func_003079E0 */
typedef struct ScfEnt { int type; char pad[0x18]; int f1C; int f20; int f24; int f28; int f2C; int f30; int f34; int f38; int f3C; char pad2[0x4C]; int f8C; } ScfEnt;
typedef struct ScfTbl { int f0; ScfEnt *ent; char pad[0x24]; unsigned int count; } ScfTbl;
int rt_udp_set_peer_id(ScfTbl *t, unsigned int idx, int val)
{
    int ret = 2;
    if (t == 0) return ret;
    if (idx >= t->count) return 3;
    t->ent[idx].f8C = val;
    return 0;
}
/* merge_units: end func_003079E0 */

/* merge_units: begin medius_307A20 */
typedef struct RtPeer_s_307A20 { int state; char pad4[0x18]; char q1C[0x48]; int f64; char pad68[0x20]; int f88; char pad8C[4]; } RtPeer_s_307A20;
typedef struct RtUdp_s_307A20 {
    int f0; RtPeer_s_307A20 *peers; char pad8[0x24]; unsigned int npeers; char pad30[8]; unsigned int f38; int f3C;
} RtUdp_s_307A20;
typedef struct RtHdr {
    unsigned char flags; unsigned char b1;
    unsigned short len; unsigned int seq4; unsigned int seq8;
} RtHdr;
#if 0 /* merge_units */
extern int rt_udp_setup_packet_header(RtUdp_s_307A20 *r, RtPeer_s_307A20 *e, int kind, RtHdr *hdr);
#endif /* merge_units */
#define rt_udp_setup_packet_header(a0, a1, a2, a3) (rt_udp_setup_packet_header((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern int rt_udp_buffer_data_for_send(RtPeer_s_307A20 *e, RtHdr *hdr, void *body, int n);
#endif /* merge_units */
#define rt_udp_buffer_data_for_send(a0, a1, a2, a3) (rt_udp_buffer_data_for_send((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

extern void rt_udp_send_messages(RtUdp_s_307A20 *r, RtPeer_s_307A20 *e);
extern void *rt_list_buf_get_next(void *pkt);
extern int rt_udp_append_data_to_packet(RtUdp_s_307A20 *r, RtPeer_s_307A20 *e, int flags, void *pkt, void *data, int len);
/* The 12-byte send record rt_udp_get_send_header copies out of a queued packet; byte 0 is its state. */
typedef struct ScfAddr12 { unsigned char b[12]; } ScfAddr12;
extern int rt_udp_get_send_header(void *pkt, ScfAddr12 *st);
extern int rt_udp_get_packet_header(void *pkt, RtHdr *hdr);
int rt_udp_send(RtUdp_s_307A20 *r, unsigned int idx, unsigned char flags, void *data, unsigned int len)
{
    RtHdr h;
    ScfAddr12 st;
    void *p;
    void *found = 0;
    RtPeer_s_307A20 *e;
    int ret;
    p = 0;
    if (r == 0) return 2;
    if (idx >= r->npeers) return 3;
    e = &r->peers[idx];
    if (e->state != 12) return 3;
    if (data == 0 || len == 0 || r->f38 < len) return 1;
    if (rt_list_buf_get_head(e->q1C, &p) != 0) return 10;
    while (p != 0 && !(unsigned char)(flags & 1) && r->f3C != 0) {
        if (rt_udp_get_send_header(p, &st) != 0 || rt_udp_get_packet_header(p, &h) != 0 || st.b[0] != 0) { p = rt_list_buf_get_next(p); continue; }
        {
            if (found != 0 && (flags & 2)) {
                found = (h.flags & 2) ? 0 : found;
            }
            if ((h.flags & 7) == (flags & 7) && found == 0 && h.len + len <= r->f38 && !(h.flags & 0x80))
                found = p;
        }
        p = rt_list_buf_get_next(p);
    }
    if (found != 0) {
        ret = rt_udp_append_data_to_packet(r, e, flags, found, data, len);
        if (ret != 0) return ret;
    } else {
        ret = rt_udp_setup_packet_header(r, e, flags, &h);
        if (ret != 0) return ret;
        h.flags |= 0x40;
        h.len = len;
        ret = rt_udp_buffer_data_for_send(e, &h, data, len);
        if (ret != 0) return ret;
        if ((unsigned char)(flags & 1)) e->f88++;
        if (e->f64 == 0 && (flags & 4)) e->f64 = h.seq8;
    }
    rt_udp_send_messages(r, e);
    return 0;
}
#undef rt_udp_setup_packet_header /* merge_units */
#undef rt_udp_buffer_data_for_send /* merge_units */
/* merge_units: end medius_307A20 */
