/*
 * lib/medius: 7 files, 002FD7D8-002FD980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002FD7D8 */
extern unsigned char D_004908EC;
extern int rt_msg_client_get_valid_connection(unsigned short, char **);
int rt_msg_client_iset_send_aggregation_time(unsigned short id, int v)
{
    char *p = 0;
    unsigned int i;
    char **pp;
    int r;
    if (D_004908EC != 1) return 5;
    r = rt_msg_client_get_valid_connection(id, &p);
    if (r) return r;
    pp = (char **)(p + 0x78);
    for (i = 0; i < 2; i++, pp++)
        if (*pp) *(int *)(*pp + 0x40) = v;
    return 0;
}
/* merge_units: end func_002FD7D8 */

/* merge_units: begin func_002FD860 */
extern int rt_msg_set_u2byte(unsigned char*, unsigned short);
extern int rt_msg_client_store_msg_in_send_buf(int, int, int, char *, int, int);
int rt_msg_client_iset_server_send_aggregation_time(unsigned short id, int x)
{
    char buf[16];
    char *p = 0;
    int r;
    if (D_004908EC != 1) return 5;
    r = rt_msg_client_get_valid_connection(id, &p);
    if (r) return r;
    if (rt_msg_set_u2byte(buf, x)) return 7;
    return rt_msg_client_store_msg_in_send_buf(*(int *)(p + 0x80), 0xE, 0xFFFF, buf, 2, 0);
}
/* merge_units: end func_002FD860 */

/* merge_units: begin func_002FD8F0 */
extern void *memset(void *, int, unsigned long);
typedef struct { int x0; char p4[0x14]; short x18; short p1a; int p1c; int x20, x24, x28, x2C, x30; short x34; short p36; int p38; int x3C, x40, x44, x48; } S2FD8F0;
int rt_msg_client_iset_default_connect_options(S2FD8F0 *s)
{
    if (s == 0) return 2;
    memset(s, 0, 0x4C);
    s->x0 = 0;
    s->x18 = 0x275B;
    s->x20 = 0x3A98;
    s->x24 = 0x1E;
    s->x30 = 0;
    s->x34 = 0;
    s->x3C = 0;
    s->x40 = 0;
    s->x44 = 0;
    s->x2C = 0x8000;
    s->x28 = 0x8000;
    return 0;
}
/* merge_units: end func_002FD8F0 */

/* merge_units: begin medius_2FD968 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_msg_client_iecho_set_default_options(int a0) {
    int v0;
    int cond;

    cond = a0 == 0;
    v0 = 0 + 2;
    if (cond) goto L002FD978;
    *(int*)(char*)a0 = 0;
    v0 = 0;
L002FD978:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2FD968 */

/* merge_units: begin func_002FD980 */
extern int rt_comm_display_state(void);
extern int rt_msg_client_map_comm_error(int);
int rt_msg_client_idisplay_comm_state(void)
{
    int r;
    if (D_004908EC != 1)
        return 5;
    r = rt_msg_client_map_comm_error(rt_comm_display_state());
    __asm__ __volatile__("");
    return r;
}
/* merge_units: end func_002FD980 */

/* merge_units: begin func_002FD9B8 */
extern int rt_comm_get_interface_data(int, int);
int rt_msg_client_iget_interface_data(unsigned short a, int b)
{
    char *p = 0;
    int r;
    if (b == 0) return 2;
    r = rt_msg_client_get_valid_connection(a, &p);
    if (r) return r;
    r = rt_msg_client_map_comm_error(rt_comm_get_interface_data(*(int *)(*(char **)(p + 0x80) + 0x1C), b));
    __asm__ __volatile__("");
    return r;
}
/* merge_units: end func_002FD9B8 */

/* merge_units: begin func_002FDA18 */
typedef struct {
    unsigned short id; short pad;
    int f4;
    int f8;
    char pad2[0x84 - 0xC];
    void (*cb)(unsigned short, int, int, int, int);
} O;
#if 0 /* merge_units */
extern int rt_msg_client_get_valid_connection(unsigned short, O **);
#endif /* merge_units */
#define rt_msg_client_get_valid_connection(a0, a1) (rt_msg_client_get_valid_connection((a0), (char * *)(a1))) /* merge_units */


extern int rt_msg_client_update_connection(O *, unsigned char);
extern int rt_msg_client_is_waiting_to_connect(int);
extern int rt_msg_client_is_valid_connection_id(unsigned short);
extern int rt_msg_client_change_state(O *, int);
int rt_msg_client_update_single(unsigned short id, unsigned char k)
{
    O *o[1];
    int r;
    o[0] = 0;
    r = rt_msg_client_get_valid_connection(id, o);
    if (r) return r;
    r = rt_msg_client_update_connection(o[0], k);
    if (r != 0 && k == 1 && rt_msg_client_is_waiting_to_connect(o[0]->f8) == 1) {
    if (o[0]->cb) {
        unsigned short h = o[0]->id;
        o[0]->cb(id, 0, 0, 0, 1);
        if (rt_msg_client_is_valid_connection_id(h) == 0) return 0xB;
    }
    rt_msg_client_change_state(o[0], 0xB);
    }
    return r;
}
#undef rt_msg_client_get_valid_connection /* merge_units */
/* merge_units: end func_002FDA18 */
