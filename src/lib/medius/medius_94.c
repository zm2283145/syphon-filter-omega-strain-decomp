/*
 * lib/medius: 11 files, 00300BD8-00301220
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00300BD8 */
typedef struct C { int type; char pad[0x1C]; char f20[0x48]; char q[4]; } C;
extern unsigned char D_004908EC;
extern int gpScratchBuffer;
extern int rt_msg_client_is_valid_channel(void);
extern int rt_circ_buf_get_used_nowrap(void *, int *);
extern int rt_circ_buf_is_wrapped(void *, unsigned char *);
extern int rt_circ_buf_normalize_with_buf(void *, int, int);
extern int rt_circ_buf_get_start_used_ptr(void*, char**);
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
            if (rt_circ_buf_normalize_with_buf(q, 1, gpScratchBuffer) != 0) return 0x15;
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
typedef struct R {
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
extern int rt_comm_receive(int, char*, unsigned short, unsigned short*);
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
typedef struct ScfObj_038 { int f0; int f4; unsigned int f8; } ScfObj_038;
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

/* merge_units: begin func_00301220 */
extern unsigned int gScratchBufferSize;
extern void rt_memory_free(int *);
extern int rt_memory_allocate_init_zero(int *, unsigned long);

int rt_msg_client_set_scratch_buf_min_size(unsigned int n)
{
    if (n == 0) return 2;
    if (gScratchBufferSize < n) {
        if (gpScratchBuffer != 0) rt_memory_free(&gpScratchBuffer);
        if (rt_memory_allocate_init_zero(&gpScratchBuffer, n)) return 8;
        gScratchBufferSize = n;
    }
    return 0;
}
/* merge_units: end func_00301220 */

/* merge_units: begin func_003012B0 */
typedef struct M { unsigned int w0; unsigned short f4; unsigned short len; unsigned short pending; unsigned char data[1]; } M;
typedef struct C_003012B0 { char pad0[6]; unsigned short h; char pad8[0x18]; char f20[0x48]; char q[0x18]; M msg; } C_003012B0;
typedef struct H { unsigned char type; char pad; unsigned short size; } H;
extern int rt_msg_client_create_send_buf_space(C_003012B0 *, unsigned int);
extern int rt_msg_client_get_encryption_key(unsigned short, int*);
extern int rt_msg_client_get_client_security_mode(void);
extern int rt_msg_set_u2byte(unsigned char *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern unsigned int KM_Encrypt(unsigned short, int, unsigned char *, unsigned int);
extern int rt_msg_client_set_header(unsigned char *, H *, volatile int *);
extern void rt_msg_set_u4byte(unsigned char *, unsigned int);
#define rt_circ_buf_use rt_circ_buf_use__mu_func_003012B0 /* merge_units */
extern int rt_circ_buf_use(void *, int) __asm__("rt_circ_buf_use");
int rt_msg_client_transfer_last_msg(C_003012B0 *c)
{
    H hdr;
    volatile int x;
    unsigned int key;
    unsigned char *buf;
    void *q;
    M *m;
    unsigned int type;
    unsigned int len;
    unsigned int n;
    unsigned char *p;
    int total;
    int enc;
    int r;
    int ok;
    void *t;
    key = 0;
    buf = 0;
    ok = rt_msg_client_is_valid_channel();
    if (ok != 1) return 2;
    q = c->q;
    if (q == 0) return 9;
    m = &c->msg;
    if (m == 0) return 9;
    type = m->w0 & 0x7F;
    len = m->len;
    t = c->f20;
    if (t == 0) return 9;
    if (m->pending == 0) return 0;
    if (len + 0x48 > 0x248) return 2;
    if (rt_msg_client_create_send_buf_space(c, len + 0x48) != 0) return 8;
    r = rt_msg_client_get_encryption_key(c->h, &key);
    if (r != 0) return r;
    enc = key != 0;
    if (enc == 1) {
        if (rt_msg_client_get_client_security_mode() != 1) return 0x1C;
    }
    if (rt_circ_buf_get_start_avail_ptr(q, &buf) != 0) return 0x15;
    p = buf;
    total = 0;
    if (enc && len != 0) p += 7;
    else p += 3;
    if (type == 3 || type == 0x1B) {
        if (rt_msg_set_u2byte(p, m->f4) != 0) return 7;
        p += 2;
        total = 2;
    }
    if (len != 0) {
        memcpy(p, m->data, len);
        if (enc == 1) {
            if ((key & 0xE0000000) == 0xE0000000) {
                n = (len + 0x3F) & 0xFFC0;
                if (len < n) {
                    memset(p + len, 0, n - len);
                    len = n;
                }
            }
            key = KM_Encrypt(c->h, 0xFFFF, p, len);
        }
        p += len;
        total += len;
    }
    hdr.type = type;
    if (enc) hdr.type = type | 0x80;
    hdr.size = total;
    r = rt_msg_client_set_header(buf, &hdr, &x);
    if (r != 0) return r;
    if (enc == 1 && len != 0) rt_msg_set_u4byte(buf + 3, key);
    if (rt_circ_buf_use(q, p - buf) != 0) return 0x15;
    if ((unsigned int)(p - buf) > 0x248) return 2;
    m->len = 0;
    m->pending = 0;
    return 0;
}
#undef rt_circ_buf_use /* merge_units */
/* merge_units: end func_003012B0 */

/* merge_units: begin func_00301518 */
typedef struct H_00301518 { unsigned char f0; char pad; unsigned short f2; } H_00301518;
extern int rt_msg_client_get_header(unsigned char *, H_00301518 *, unsigned short *);
int rt_msg_client_calc_send_size(unsigned char *buf, unsigned int len, unsigned int max, unsigned int *out)
{
    H_00301518 h;
    unsigned short x = 0;
    unsigned char *end;
    unsigned short sz;
    unsigned int v;
    int r;
    if (out == 0) return 2;
    *out = 0;
    if (buf == 0) return 2;
    end = buf + len;
    if (len <= max) {
        *out = len;
        return 0;
    }
    while (buf < end) {
        r = rt_msg_client_get_header(buf, &h, &x);
        if (r != 0) return r;
        sz = x + h.f2;
        if (h.f2 != 0 && (h.f0 & 0x80)) sz += 4;
        v = *out + sz;
        if (max < v) return 0;
        buf += sz;
        *out = v;
    }
    return 0;
}
/* merge_units: end func_00301518 */
