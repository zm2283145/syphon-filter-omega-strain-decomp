/*
 * lib/medius: 11 files, 003089B0-00308F58
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003089B0 */
typedef struct ScfEnt { int type; char pad[0x18]; int f1C; int f20; int f24; int f28; int f2C; int f30; int f34; int f38; int f3C; char pad2[0x4C]; int f8C; } ScfEnt;
typedef struct ScfTbl { int f0; ScfEnt *ent; char pad[0x24]; unsigned int count; } ScfTbl;
extern void *memset(void *d, int c, unsigned int n);
int rt_udp_find_free_connection(ScfTbl *t, int *out)
{
    unsigned int i = 0;
    if (out == 0) return 1;
    *out = -1;
    for (; i < t->count; i++) {
        if (t->ent[i].type == 0) {
            memset(&t->ent[i], 0, 0x90);
            *out = i;
            return 0;
        }
    }
    return 8;
}
/* merge_units: end func_003089B0 */

/* merge_units: begin func_00308A58 */
typedef struct ScfHdr { unsigned char kind; unsigned char id; unsigned short len; int val; int seq; } ScfHdr;
typedef struct ScfSock { int sock; char pad[0x44]; unsigned char b48; } ScfSock;
typedef struct ScfPeer { int f0; int f4; int addr[4]; unsigned short port; char pad[0x5A]; int f74; int seq2; int seq4; } ScfPeer;

int rt_udp_setup_packet_header(ScfSock *s, ScfPeer *e, unsigned char flags, ScfHdr *h)
{
    int ret = 1;
    if (h == 0) return ret;
    if (e == 0) return ret;
    memset(h, 0, 12);
    h->id = s->b48;
    h->val = e->f74;
    h->kind = flags;
    if ((flags & 6) == 6 || (flags & 4)) {
        h->seq = e->seq4;
        e->seq4++;
        if (e->seq4 == 0) e->seq4++;
    } else if (flags & 2) {
        h->seq = e->seq2;
        e->seq2++;
        if (e->seq2 == 0) e->seq2++;
    }
    return 0;
}
/* merge_units: end func_00308A58 */

/* merge_units: begin func_00308B38 */
typedef struct ScfHdr_00308B38 { unsigned char flags; unsigned char id; unsigned short len; int val; int seq; } ScfHdr_00308B38;
typedef struct ScfPeer_00308B38 { unsigned int type; char pad[0x18]; int list; char pad2[0x70]; } ScfPeer_00308B38;
extern int rt_list_buf_get_tail(int *list, void **node);
extern int rt_list_buf_insert(int *list, void *node, void *data, int len);
extern int rt_list_buf_append_data(int *list, void *node, void *data, int len);
extern int rt_list_buf_remove(int *list, void *node);

int rt_udp_buffer_data_for_send(ScfPeer_00308B38 *e, ScfHdr_00308B38 *hd, void *data, int len)
{
    ScfHdr_00308B38 tmp;
    int zero;
    void *node = 0;
    int ok = 0;
    int ret = 0;
    unsigned int i;
    int r;
    if (hd == 0) return 1;
    if (e == 0) return 1;
    hd->len = len;
    for (i = 0; i < 4; i++) {
        r = rt_list_buf_get_tail(&e->list, &node);
        if (r != 0) {
            ret = 10;
            break;
        }
        switch (i) {
        case 0:
            memset(&tmp, 0, 12);
            r = rt_list_buf_insert(&e->list, node, &tmp, 12);
            if (r == 0) ok = 1;
            break;
        case 1:
            if (ok) r = rt_list_buf_append_data(&e->list, node, hd, 12);
            break;
        case 2:
            if (len && data && ok) r = rt_list_buf_append_data(&e->list, node, data, len);
            break;
        case 3:
            zero = 0;
            if (len && data && ok) r = rt_list_buf_append_data(&e->list, node, &zero, 4);
            break;
        default:
            r = 1;
            break;
        }
        if (r != 0) {
            if (ok && rt_list_buf_get_tail(&e->list, &node) == 0) rt_list_buf_remove(&e->list, node);
            ret = 10;
            break;
        }
    }
    return ret;
}
/* merge_units: end func_00308B38 */

/* merge_units: begin func_00308D18 */
typedef struct Hdr8d18 {
    unsigned char flags;
    unsigned char b1;
    unsigned short off;
    unsigned char rest[8];
} Hdr8d18;

typedef struct Obj8d18 {
    char pad[0x1C];
    int list;
} Obj8d18;

extern void *memcpy(void *, const void *, unsigned int);
#if 0 /* merge_units */
extern void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern int rt_udp_get_packet_header(void *pkt, Hdr8d18 *out);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ScfAddr12; /* merge_units */
#pragma pop /* merge_units */
int rt_udp_get_packet_header(void* pkt, struct ScfAddr12* out); /* merge_units */
#define rt_udp_get_packet_header(a0, a1) (rt_udp_get_packet_header((a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int rt_udp_set_packet_header(void *pkt, Hdr8d18 *in);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ScfAddr12; /* merge_units */
#pragma pop /* merge_units */
int rt_udp_set_packet_header(void* pkt, struct ScfAddr12* in); /* merge_units */
#define rt_udp_set_packet_header(a0, a1) (rt_udp_set_packet_header((a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int rt_list_buf_append_data(int *list, void *pkt, void *data, int size);
#endif /* merge_units */
#define rt_list_buf_append_data(a0, a1, a2, a3) (rt_list_buf_append_data((a0), (a1), (a2), (a3))) /* merge_units */


extern int rt_list_buf_get_head(int *list, void **pkt);
extern void *rt_list_buf_get_next(void *pkt);
extern char *rt_list_buf_get_data_ptr(void *pkt);
extern int rt_list_buf_get_data_size(void *pkt);
extern int Libc_Memcmp(const char *a, const char *b, int n);

int rt_udp_append_data_to_packet(int unused, Obj8d18 *o, unsigned char flags, void *pkt, void *data, int len)
{
    Hdr8d18 hd, cur;
    char *p;

    if (pkt == 0) return 1;
    if (data == 0) return 1;
    if (len == 0) return 1;
    rt_udp_get_packet_header(pkt, &hd);
    if (rt_list_buf_append_data(&o->list, pkt, data, len) != 0) return 10;
    rt_list_buf_get_head(&o->list, &pkt);
    while (pkt != 0) {
        rt_udp_get_packet_header(pkt, &cur);
        if (Libc_Memcmp((char *)&hd, (char *)&cur, 12) == 0) {
            memcpy(rt_list_buf_get_data_ptr(pkt) + hd.off + 0x18, data, len);
            p = rt_list_buf_get_data_ptr(pkt);
            p += rt_list_buf_get_data_size(pkt);
            memset(p - 4, 0, 4);
            hd.off += len;
            hd.flags |= flags & 7;
            rt_udp_set_packet_header(pkt, &hd);
            pkt = 0;
            break;
        }
        pkt = rt_list_buf_get_next(pkt);
    }
    return 0;
}
#undef memset /* merge_units */
#undef rt_udp_get_packet_header /* merge_units */
#undef rt_udp_set_packet_header /* merge_units */
#undef rt_list_buf_append_data /* merge_units */
/* merge_units: end func_00308D18 */

/* merge_units: begin func_00308E78 */
typedef struct ScfAddr12 { unsigned char b[12]; } ScfAddr12;
typedef struct ScfU32u { unsigned char b[4]; } ScfU32u;
#if 0 /* merge_units */
extern unsigned int rt_list_buf_get_data_size(void *pkt);
#endif /* merge_units */
#define rt_list_buf_get_data_size(a0) ((unsigned int)rt_list_buf_get_data_size((a0))) /* merge_units */


#define SCF_PKT_GET12(name, off) int name(void *pkt, ScfAddr12 *out) { int ret = 1; if (pkt == 0) return ret; if (out == 0) return ret; *out = *(ScfAddr12 *)(rt_list_buf_get_data_ptr(pkt) + off); return 0; }
#define SCF_PKT_SET12(name, off) int name(void *pkt, ScfAddr12 *in) { int ret = 1; if (pkt == 0) return ret; if (in == 0) return ret; *(ScfAddr12 *)(rt_list_buf_get_data_ptr(pkt) + off) = *in; return 0; }

int rt_udp_get_send_header(void *pkt, ScfAddr12 *out)
{
    int ret = 1;
    if (pkt == 0) return ret;
    if (out == 0) return ret;
    if (rt_list_buf_get_data_size(pkt) != 0) {
        *out = *(ScfAddr12 *)rt_list_buf_get_data_ptr(pkt);
        return 0;
    }
    return 10;
}
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end func_00308E78 */

/* merge_units: begin func_00308EF8 */
#if 0 /* merge_units */
extern unsigned int rt_list_buf_get_data_size(void *pkt);
#endif /* merge_units */
#define rt_list_buf_get_data_size(a0) ((unsigned int)rt_list_buf_get_data_size((a0))) /* merge_units */

SCF_PKT_SET12(rt_udp_set_send_header, 0)
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end func_00308EF8 */

/* merge_units: begin func_00308F58 */
#if 0 /* merge_units */
extern unsigned int rt_list_buf_get_data_size(void *pkt);
#endif /* merge_units */
#define rt_list_buf_get_data_size(a0) ((unsigned int)rt_list_buf_get_data_size((a0))) /* merge_units */
SCF_PKT_GET12(rt_udp_get_packet_header, 12)
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end func_00308F58 */

/* merge_units: begin func_00308FB8 */
SCF_PKT_SET12(rt_udp_set_packet_header, 12)
/* merge_units: end func_00308FB8 */

/* merge_units: begin func_00309018 */
#define rt_list_buf_get_data_size(a0) ((unsigned int)rt_list_buf_get_data_size((a0))) /* merge_units */
int rt_udp_get_packet_seed(void *pkt, ScfU32u *out)
{
    char *p;
    int ret = 1;
    if (pkt == 0) return ret;
    if (out == 0) return ret;
    if (rt_list_buf_get_data_size(pkt) >= 0x19) {
        p = rt_list_buf_get_data_ptr(pkt);
        p += rt_list_buf_get_data_size(pkt);
        *out = *(ScfU32u *)(p - 4);
    } else {
        *(int *)out = 0;
    }
    return 0;
}
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end func_00309018 */

/* merge_units: begin func_003090A8 */
#define rt_list_buf_get_data_size(a0) ((unsigned int)rt_list_buf_get_data_size((a0))) /* merge_units */
int rt_udp_set_packet_seed(void *pkt, ScfU32u v)
{
    char *p;
    int ret = 1;
    if (pkt == 0) return ret;
    if (rt_list_buf_get_data_size(pkt) >= 0x19) {
        p = rt_list_buf_get_data_ptr(pkt);
        p += rt_list_buf_get_data_size(pkt);
        *(ScfU32u *)(p - 4) = v;
    }
    return 0;
}
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end func_003090A8 */

/* merge_units: begin medius_309120 */
#include "types.h"

#if 0 /* merge_units */
extern int rt_list_buf_get_data_ptr(int);
#endif /* merge_units */
#define rt_list_buf_get_data_ptr(a0) ((int)rt_list_buf_get_data_ptr((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int rt_list_buf_get_data_size(int);
#endif /* merge_units */
#define rt_list_buf_get_data_size(a0) (rt_list_buf_get_data_size((void *)(a0))) /* merge_units */



int rt_udp_get_packet_data(int a0, int a1, int a2) {
    int s0, s1, s2, v0;
    int cond;

    v0 = 0 + 1;
    s0 = a1;
    s1 = a0;
    s2 = a2;
    cond = s0 == 0;
    if (cond) goto L0030919C;
    cond = s2 == 0;
    *(int*)(char*)s0 = 0;
    if (cond) goto L0030919C;
    cond = s1 == 0;
    *(int*)(char*)s2 = 0;
    if (cond) goto L0030919C;
    v0 = rt_list_buf_get_data_size(a0);
    v0 = (unsigned int)v0 < (unsigned int)25;
    cond = v0 != 0;
    a0 = s1;
    if (cond) goto L00309190;
    v0 = rt_list_buf_get_data_ptr(a0);
    a0 = s1;
    v0 = v0 + 24;
    *(int*)(char*)s0 = v0;
    v0 = rt_list_buf_get_data_size(a0);
    v0 = v0 + -28;
    *(int*)(char*)s2 = v0;
    goto L00309198;
L00309190:;
    *(int*)(char*)s0 = 0;
    *(int*)(char*)s2 = 0;
L00309198:;
    v0 = 0;
L0030919C:;
    goto ret;
ret:
    return v0;
}
#undef rt_list_buf_get_data_ptr /* merge_units */
#undef rt_list_buf_get_data_size /* merge_units */
/* merge_units: end medius_309120 */
