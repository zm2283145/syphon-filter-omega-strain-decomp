/*
 * lib/medius: 7 files, 00307DD8-003084B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00307DD8 */
typedef struct RtPeer { int state; char pad4[0x30]; char q34[0x50]; int f84; char pad88[8]; } RtPeer;
typedef struct RtUdp {
    int f0; RtPeer *peers; int f8; char q[0x20]; unsigned int npeers;
} RtUdp;
typedef struct RtHdr {
    unsigned char flags; unsigned char b1;
    unsigned short len; unsigned int seq4; unsigned int seq;
} RtHdr;
extern int rt_list_buf_get_head(void *list, void **pkt);
extern char *rt_list_buf_get_data_ptr(void *pkt);
extern int rt_list_buf_get_data_size(void *pkt);
extern void *rt_list_buf_get_next(void *pkt);
extern void rt_list_buf_remove(void *list, void *pkt);
extern void *memcpy(void *d, const void *s, unsigned int n);
int rt_udp_recv(RtUdp *r, unsigned int idx, void *dst, unsigned int max, unsigned int *out)
{
    void *p = 0;
    RtHdr h;
    RtPeer *e;
    int ret = 1;
    if (r == 0) return ret;
    if (dst == 0) return ret;
    if (max == 0) return ret;
    if (out == 0) return ret;
    *out = 0;
    if (idx == (unsigned)-2) {
        if (rt_list_buf_get_head(r->q, &p) != 0) return 10;
        if (p == 0 || rt_list_buf_get_data_size(p) == 0) { *out = 0; return 0; }
        memcpy(&h, rt_list_buf_get_data_ptr(p) + 0x12, sizeof(h));
        *out = (h.len >= max) ? max : h.len;
        memcpy(dst, rt_list_buf_get_data_ptr(p) + 0x1E, *out);
        rt_list_buf_remove(r->q, p);
        return 0;
    }
    if (idx < r->npeers) {
    e = &r->peers[idx];
    if (e->state != 12) return 4;
    if (rt_list_buf_get_head(e->q34, &p) != 0) return 10;
    while (p != 0) {
        if (rt_list_buf_get_data_size(p) != 0) {
            memcpy(&h, rt_list_buf_get_data_ptr(p), sizeof(h));
            if ((*(unsigned int *)&h & 6) == 6 || (h.flags & 4)) {
                if (h.seq == e->f84 + 1 || e->f84 == 0) {
                *out = (h.len >= max) ? max : h.len;
                memcpy(dst, rt_list_buf_get_data_ptr(p) + 0xC, *out);
                rt_list_buf_remove(e->q34, p);
                e->f84 = h.seq;
                if (e->f84 == (unsigned)-1) e->f84 = 0;
                return 0;
                }
            } else {
            *out = (h.len >= max) ? max : h.len;
            memcpy(dst, rt_list_buf_get_data_ptr(p) + 0xC, *out);
            rt_list_buf_remove(e->q34, p);
            return 0;
            }
        }
        p = rt_list_buf_get_next(p);
    }
    *out = 0;
    return 0;
    }
    return 1;
}
/* merge_units: end func_00307DD8 */

/* merge_units: begin func_00308048 */
int rt_udp_peek(RtUdp *r, unsigned int idx, void *dst, unsigned int max, unsigned int *out)
{
    void *p = 0;
    RtHdr h;
    RtPeer *e;
    int ret = 1;
    if (r == 0) return ret;
    if (dst == 0) return ret;
    if (max == 0) return ret;
    if (out == 0) return ret;
    *out = 0;
    if (idx == (unsigned)-2) {
        if (rt_list_buf_get_head(r->q, &p) != 0) return 10;
        if (p == 0 || rt_list_buf_get_data_size(p) == 0) { *out = 0; return 0; }
        memcpy(&h, rt_list_buf_get_data_ptr(p) + 0x12, sizeof(h));
        *out = (h.len >= max) ? max : h.len;
        memcpy(dst, rt_list_buf_get_data_ptr(p) + 0x1E, *out);
        return 0;
    }
    if (idx < r->npeers) {
    e = &r->peers[idx];
    if (e->state != 12) return 4;
    if (rt_list_buf_get_head(e->q34, &p) != 0) return 10;
    while (p != 0) {
        if (rt_list_buf_get_data_size(p) != 0) {
            memcpy(&h, rt_list_buf_get_data_ptr(p), sizeof(h));
            if ((*(unsigned int *)&h & 6) == 6 || (h.flags & 4)) {
                if (h.seq == e->f84 + 1 || e->f84 == 0) {
                *out = (h.len >= max) ? max : h.len;
                memcpy(dst, rt_list_buf_get_data_ptr(p) + 0xC, *out);
                return 0;
                }
            } else {
            *out = (h.len >= max) ? max : h.len;
            memcpy(dst, rt_list_buf_get_data_ptr(p) + 0xC, *out);
            return 0;
            }
        }
        p = rt_list_buf_get_next(p);
    }    *out = 0;
    return 0;
    }
    return 1;
}
/* merge_units: end func_00308048 */

/* merge_units: begin medius_308258 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_udp_listen(int a0, int a1) {
    int v0;
    int cond;

    a1 = a1 & 255;
    cond = a0 == 0;
    v0 = 0 + 1;
    if (cond) goto L0030826C;
    *(char*)((char*)a0 + 68) = a1;
    v0 = 0;
L0030826C:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_308258 */

/* merge_units: begin medius_308278 */
typedef struct RtPeer_s_308278 { int state; char pad[0x88]; int f8C; } RtPeer_s_308278;
typedef struct RtUdp_s_308278 { int f0; RtPeer_s_308278 *peers; char pad[0x24]; unsigned int npeers; } RtUdp_s_308278;
extern int rt_udp_setup_packet_header(RtUdp_s_308278 *p, RtPeer_s_308278 *e, int kind, unsigned char *hdr);
extern int rt_udp_buffer_data_for_send(RtPeer_s_308278 *e, unsigned char *hdr, void *body, int n);
extern int GetUDPSecurityMode(void);
extern int KM_GetSymmetricKey(int a, int b, void *out);
extern int rt_udp_send_peerkey(RtUdp_s_308278 *r, RtPeer_s_308278 *e, void *buf);
int rt_udp_accept(RtUdp_s_308278 *r, unsigned int idx)
{
    char buf[64];
    unsigned char hdr[12];
    RtPeer_s_308278 *e;
    int ret;
    if (r == 0) return 1;
    if (idx >= r->npeers) return 1;
    e = &r->peers[idx];
    if (e->state != 7) return 4;
    e->state = 8;
    if (GetUDPSecurityMode() == 1) {
        KM_GetSymmetricKey(-1, e->f8C, buf);
        ret = rt_udp_send_peerkey(r, e, buf);
    } else {
        ret = rt_udp_setup_packet_header(r, e, 4, hdr);
        if (ret != 0) goto fail;
        hdr[0] |= 0x40;
        ret = rt_udp_buffer_data_for_send(e, hdr, 0, 0);
    }
    if (ret != 0) {
fail:
        e->state = 6;
        return 7;
    }
    return 0;
}
/* merge_units: end medius_308278 */

/* merge_units: begin medius_308380 */
typedef struct ScfEnt { int type; char pad[0x18]; int f1C; int f20; int f24; int f28; int f2C; int f30; int f34; int f38; int f3C; char pad2[0x4C]; int f8C; } ScfEnt;
typedef struct ScfTbl { int f0; ScfEnt *ent; char pad[0x24]; unsigned int count; } ScfTbl;
extern void rt_udp_send_reset(ScfTbl *t, ScfEnt *e);
int rt_udp_deny(ScfTbl *t, unsigned int idx)
{
    ScfEnt *e;
    int ret = 1;
    if (t == 0) return ret;
    if (idx >= t->count) return ret;
    e = &t->ent[idx];
    if (e->type != 7) return 4;
    e->type = 4;
    rt_udp_send_reset(t, e);
    return 0;
}
/* merge_units: end medius_308380 */

/* merge_units: begin medius_3083E8 */
typedef struct RtPeer_s_3083E8 { int state; char pad04[0x18]; char sub[0x58]; int f74; char pad78[0x18]; } RtPeer_s_3083E8;
typedef struct RtUdp_s_3083E8 { int f0; RtPeer_s_3083E8 *peers; } RtUdp_s_3083E8;
typedef struct RtInfo { int a; int b; int pad[2]; } RtInfo;
extern int rt_udp_connect(RtUdp_s_3083E8 *h, void *a, int *out);
#if 0 /* merge_units */
extern int rt_list_buf_get_head(char *o, int *out);
#endif /* merge_units */
#define rt_list_buf_get_head(a0, a1) (rt_list_buf_get_head((void *)(a0), (void * *)(a1))) /* merge_units */

extern int rt_udp_get_packet_header(int s, RtInfo *i);
extern int rt_udp_set_packet_header(int s, RtInfo *i);
int rt_udp_pre_accept(RtUdp_s_3083E8 *h, void *a, int *out)
{
    int s = 0;
    RtInfo info;
    RtPeer_s_3083E8 *p;
    int r;
    if (out == 0) return 1;
    *out = -1;
    if (h == 0) return 2;
    if (a == 0) return 1;
    r = rt_udp_connect(h, a, out);
    if (r != 0) return r;
    p = &h->peers[*out];
    p->f74 = 0;
    if (rt_list_buf_get_head(p->sub, &s) != 0) {
        p->state = 6;
        return 10;
    }
    if (rt_udp_get_packet_header(s, &info) != 0) {
        p->state = 6;
        return 11;
    }
    info.b = 0;
    if (rt_udp_set_packet_header(s, &info) != 0) {
        p->state = 6;
        return 11;
    }
    return 0;
}
#undef rt_list_buf_get_head /* merge_units */
/* merge_units: end medius_3083E8 */

/* merge_units: begin medius_3084B8 */
typedef struct ScfHdr { unsigned char kind; unsigned char id; unsigned short len; int val; int seq; } ScfHdr;
typedef struct ScfPeer { unsigned int type; int f4; int addr[4]; unsigned short port; char pad[0x3A]; int timer[2]; char pad2[0x18]; int f74; char pad3[0x18]; } ScfPeer;
typedef struct ScfSock { int sock; ScfPeer *ents; char pad[0x24]; unsigned int count; char pad2[0x18]; unsigned char b48; } ScfSock;
extern void *memset(void *d, int c, unsigned int n);
extern int rt_comm_send_to(int sock, void *addr, unsigned short port, void *data, int len, unsigned short *sent);
extern int rt_udp_send_messages(ScfSock *s, ScfPeer *e);
extern void rt_time_elapsed(int *timer, unsigned int *elapsed);
extern void rt_time_get_time_stamp(int *timer);
extern int rt_udp_receive_messages(ScfSock *s);

int rt_udp_event_process(ScfSock *s)
{
    ScfHdr hdr;
    unsigned short sent = 0;
    unsigned int elapsed;
    unsigned int i = 0;
    ScfPeer *e;
    int ret = 2;
    if (s == 0) return ret;
    for (; i < s->count; i++) {
        e = &s->ents[i];
        ret = rt_udp_send_messages(s, e);
        if (ret != 0) return ret;
        if (e->type == 12) {
            rt_time_elapsed(e->timer, &elapsed);
            if (elapsed > 5000) {
                memset(&hdr, 0, 12);
                hdr.val = e->f74;
                hdr.id = s->b48;
                rt_comm_send_to(s->sock, e->addr, e->port, &hdr, 12, &sent);
                rt_time_get_time_stamp(e->timer);
            }
        }
    }
    return rt_udp_receive_messages(s);
}
/* merge_units: end medius_3084B8 */
