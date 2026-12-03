/*
 * lib/medius: 5 files, 00308F58-00309120
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00308F58 */
typedef struct { unsigned char b[12]; } ScfAddr12;
typedef struct { unsigned char b[4]; } ScfU32u;
extern char *rt_list_buf_get_data_ptr(void *pkt);
extern unsigned int rt_list_buf_get_data_size(void *pkt);
#define SCF_PKT_GET12(name, off) int name(void *pkt, ScfAddr12 *out) { int ret = 1; if (pkt == 0) return ret; if (out == 0) return ret; *out = *(ScfAddr12 *)(rt_list_buf_get_data_ptr(pkt) + off); return 0; }
#define SCF_PKT_SET12(name, off) int name(void *pkt, ScfAddr12 *in) { int ret = 1; if (pkt == 0) return ret; if (in == 0) return ret; *(ScfAddr12 *)(rt_list_buf_get_data_ptr(pkt) + off) = *in; return 0; }
SCF_PKT_GET12(rt_udp_get_packet_header, 12)
/* merge_units: end func_00308F58 */

/* merge_units: begin func_00308FB8 */
SCF_PKT_SET12(rt_udp_set_packet_header, 12)
/* merge_units: end func_00308FB8 */

/* merge_units: begin func_00309018 */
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
/* merge_units: end func_00309018 */

/* merge_units: begin func_003090A8 */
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
#define rt_list_buf_get_data_size(a0) ((int)rt_list_buf_get_data_size((void *)(a0))) /* merge_units */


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
