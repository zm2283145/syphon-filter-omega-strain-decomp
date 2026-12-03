/*
 * lib/medius: 8 files, 00300BD8-003010D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00300BD8 */
typedef struct { int type; char pad[0x1C]; char f20[0x48]; char q[4]; } C;
extern unsigned char D_004908EC;
extern int D_004908F8;
extern int rt_msg_client_is_valid_channel(void);
extern int rt_circ_buf_get_used_nowrap(void *, int *);
extern int rt_circ_buf_is_wrapped(void *, unsigned char *);
extern int rt_circ_buf_normalize_with_buf(void *, int, int);
extern int rt_circ_buf_get_start_used_ptr(void *, unsigned char **);
extern int rt_circ_buf_free(void *, unsigned short);
extern int rt_time_start(void *);
extern int rt_msg_client_channel_send_buf(C *, unsigned char *, int, unsigned short *);
int rt_msg_client_send_channel_circ_buf(C *c)
{
    unsigned char flag;
    unsigned short wrote;
    int avail;
    unsigned char *data;
    void *q;
    int r;
    data = 0;
    avail = 0;
    wrote = 0;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_channel() != 1) return 2;
    q = c->q;
    if ((q != 0) != 1) return 2;
    if (rt_circ_buf_get_used_nowrap(q, &avail) != 0) return 0x15;
    if (avail == 0) goto done;
    if (c->type == 1) {
        flag = 1;
        if (rt_circ_buf_is_wrapped(q, &flag) != 0) return 0x15;
        if (flag == 1) {
            if (rt_circ_buf_normalize_with_buf(q, 1, D_004908F8) != 0) return 0x15;
            if (rt_circ_buf_get_used_nowrap(q, &avail) != 0) return 0x15;
        }
    }
    do {
        if (rt_circ_buf_get_start_used_ptr(q, &data) != 0) return 0x15;
        wrote = 0;
        r = rt_msg_client_channel_send_buf(c, data, avail, &wrote);
        if (r != 0) return r;
        if (wrote != 0) {
            if (rt_time_start(c->f20) != 0) return 0x18;
        }
        if (rt_circ_buf_free(q, wrote) != 0) return 0x15;
        if (rt_circ_buf_get_used_nowrap(q, &avail) != 0) return 0x15;
    } while (avail != 0 && wrote != 0);
done:
    return 0;
}
/* merge_units: end func_00300BD8 */

/* merge_units: begin func_00300D68 */
typedef struct {
    int type;
    char pad4;
    unsigned char ready;
    char pad6[2];
    char addr[0x10];
    unsigned short port;
    char pad1a[2];
    int h;
    char pad20[8];
    char f28[0x28];
    char q[4];
} R;
extern int rt_circ_buf_get_avail_nowrap(void *, unsigned int *);
extern int rt_circ_buf_get_start_avail_ptr(void *, unsigned char **);
extern int rt_comm_receive(int, unsigned char *, unsigned short, unsigned short *);
extern int rt_comm_receive_from(int, char *, unsigned short *, unsigned char *, int, unsigned short *);
extern int rt_msg_client_map_comm_error(int);
extern int rt_circ_buf_use(void *, unsigned short);
extern int strcmp(const char *, const char *);
int rt_msg_client_recv_channel_circ_buf(R *c)
{
    volatile unsigned short got;
    char addr[0x10];
    unsigned short port;
    unsigned int avail;
    unsigned char *data;
    void *q;
    unsigned short n;
    int more;
    int r;
    data = 0;
    avail = 0;
    got = 0;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_channel() != 1) return 2;
    if (c->ready != 1) return 2;
    q = c->q;
    if ((q != 0) != 1) return 2;
    if (rt_circ_buf_normalize_with_buf(q, 0, 0) != 0) return 0x15;
    if (rt_circ_buf_get_avail_nowrap(q, &avail) != 0) return 0x15;
    if (avail == 0) goto done;
    do {
        got = 0;
        more = 0;
        if (rt_circ_buf_get_start_avail_ptr(q, &data) != 0) return 0x15;
        if (c->type == 0) {
            n = 0x1000;
            if (avail <= 0x1000) n = avail;
            r = rt_msg_client_map_comm_error(rt_comm_receive(c->h, data, n, &got));
            if (r != 0) return r;
            if (got == n) more = 1;
        } else if (c->type == 1) {
            if (avail >= 0x248) {
                r = rt_msg_client_map_comm_error(rt_comm_receive_from(c->h, addr, &port, data, 0x248, &got));
                if (r != 0) return r;
                if (got != 0) {
                    if (port != c->port || strcmp(addr, c->addr) != 0) got = 0;
                    more = 1;
                }
            }
        } else {
            return 3;
        }
        if (got != 0) {
            if (rt_time_start(c->f28) != 0) return 0x18;
            if (rt_circ_buf_use(q, got) != 0) return 0x15;
        }
        if (rt_circ_buf_get_avail_nowrap(q, &avail) != 0) return 0x15;
    } while (avail != 0 && more == 1);
done:
    return 0;
}
/* merge_units: end func_00300D68 */

/* merge_units: begin func_00300F80 */
int rt_msg_client_is_valid_outgoing_msg(int x)
{
    if (x == 2 || x == 0xB || x == 5 || x == 0xE || x == 0xF || x == 0x10 || x == 0 || x == 0x15 || x == 0x16 || x == 0x17 || x == 0xD || x == 0x12 || x == 0x1B || x == 3 || x == 0x1D) return 1;
    return 0;
}
/* merge_units: end func_00300F80 */

/* merge_units: begin func_00301038 */
typedef struct { int f0; int f4; unsigned int f8; } ScfObj_038;
int rt_msg_client_change_state(ScfObj_038 *o, unsigned int v)
{
    int ret = 2;
    if (o == 0) return ret;
    if (v >= 12) return 0x17;
    o->f8 = v;
    return 0;
}
/* merge_units: end func_00301038 */

/* merge_units: begin func_00301060 */
int rt_msg_client_is_waiting_to_connect(int x)
{
    if (x == 2 || x == 4 || x == 3 || x == 5 || x == 6 || x == 7 || x == 9 || x == 10) return 1;
    return 0;
}
/* merge_units: end func_00301060 */

/* merge_units: begin medius_3010C8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_msg_client_map_comm_error(int a0) {
    int v0;

    v0 = 0 + 6;
    if (a0 == 0) v0 = 0;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_3010C8 */

/* merge_units: begin func_003010D8 */
int rt_msg_client_map_reject_reason(int *out, unsigned char v)
{
    if (out == 0) return 2;
    switch (v) {
    case 0: *out = 2; break;
    case 1: *out = 4; break;
    case 2: *out = 5; break;
    case 3: *out = 6; break;
    case 4: *out = 7; break;
    case 5: *out = 8; break;
    case 6: *out = 9; break;
    default: return 1;
    }
    return 0;
}
/* merge_units: end func_003010D8 */

/* merge_units: begin func_00301190 */
int rt_msg_client_map_fdisconnect_reason(int *out, unsigned char v)
{
    if (out == 0) return 2;
    switch (v) {
    case 0: *out = 0; break;
    case 1: *out = 1; break;
    case 2: *out = 2; break;
    case 3: *out = 3; break;
    case 4: *out = 4; break;
    default: return 1;
    }
    return 0;
}
/* merge_units: end func_00301190 */
