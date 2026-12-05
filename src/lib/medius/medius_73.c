/*
 * lib/medius: 4 files, 00306F98-00307140
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_306F98 */
typedef struct RtPeer { int f0; char pad4[0x18]; char f1C[0x18]; char f34[0x5C]; } RtPeer;
typedef struct RtUdp {
    int f0; RtPeer *peers; int f8; char q[0x20]; int npeers; int f30; int f34; int f38; int f3C; int f40;
    short f44; unsigned short port; int f48; int f4C; int f50;
} RtUdp;
extern void rt_udp_destroy_shared_channel_data(RtUdp *r);
extern int rt_list_buf_destroy(void *q);
extern void rt_memory_free(void *pp);
int rt_udp_destroy(RtUdp *arg)
{
    RtUdp *r = 0;
    unsigned int i = 0;
    if (arg == 0) return 2;
    r = arg;
    if (r->f0 != 0) rt_udp_destroy_shared_channel_data(r);
    if (r->peers != 0) {
        for (i = 0; i < r->npeers; i++) {
            if (r->peers[i].f0 != 0) {
                rt_list_buf_destroy(r->peers[i].f1C);
                rt_list_buf_destroy(r->peers[i].f34);
                r->peers[i].f0 = 0;
            }
        }
        rt_memory_free(&r->peers);
    }
    rt_list_buf_destroy(r->q);
    rt_memory_free(&r);
    return 0;
}
/* merge_units: end medius_306F98 */

/* merge_units: begin medius_307088 */
typedef struct ScfEnt_088 { int type; char pad[0x18]; int f1C[6]; int f34[23]; } ScfEnt_088;
typedef struct ScfTbl_088 { int f0; ScfEnt_088 *ent; char pad[0x24]; unsigned int count; } ScfTbl_088;
extern int rt_list_buf_resize_buffer(void *dst, void *src);
int rt_udp_set_buffer_size(ScfTbl_088 *o, unsigned int idx, int which, void *p)
{
    ScfEnt_088 *e;
    int ret = 2;
    if (o == 0) return ret;
    ret = 3;
    if (idx >= o->count) return ret;
    if (o->ent == 0) return ret;
    e = &o->ent[idx];
    if (e->type != 12) return ret;
    if (p == 0) return 1;
    if (which == 0) return rt_list_buf_resize_buffer(e->f1C, p);
    if (which == 1) return rt_list_buf_resize_buffer(e->f34, p);
    return 1;
}
/* merge_units: end medius_307088 */

/* merge_units: begin medius_307128 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_udp_set_aggregation_interval(int a0, int a1) {
    int v0;
    int cond;

    cond = a0 == 0;
    v0 = 0 + 2;
    if (cond) goto L00307138;
    *(int*)((char*)a0 + 60) = a1;
    v0 = 0;
L00307138:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_307128 */

/* merge_units: begin medius_307140 */
typedef struct ScfEnt { int type; char pad[0x18]; int f1C; int f20; int f24; int f28; int f2C; int f30; int f34; int f38; int f3C; char pad2[0x4C]; int f8C; } ScfEnt;
typedef struct ScfTbl { int f0; ScfEnt *ent; char pad[0x24]; unsigned int count; } ScfTbl;
int rt_udp_get_buffer_size(ScfTbl *t, unsigned int idx, int which, int *out)
{
    ScfEnt *e;
    int v;
    int ret = 1;
    if (out == 0) return ret;
    *out = 0;
    ret = 2;
    if (t == 0) return ret;
    ret = 3;
    if (idx >= t->count) return ret;
    if (t->ent == 0) return ret;
    e = &t->ent[idx];
    if (e->type != 12) return ret;
    if (which == 0) { *out = e->f24; return 0; }
    if (which == 1) { *out = e->f3C; return 0; }
    return 1;
}
/* merge_units: end medius_307140 */
