/*
 * lib/medius: 7 files, 002FECE8-002FEDB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2FECE8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_msg_client_calc_connect_msg_size(int a0, int a1) {
    int v0;
    int cond;

    a0 = a0 & 65535;
    v0 = 0 + 2;
    cond = a1 == 0;
    a0 = a0 + 73;
    if (cond) goto L002FED00;
    *(short*)(char*)a1 = a0;
    v0 = 0;
L002FED00:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2FECE8 */

/* merge_units: begin medius_2FED08 */
int rt_msg_client_calc_connect_aux_udp_msg_size(short* p) {
    if (p == 0) return 2;
    *p = 29;
    return 0;
}
/* merge_units: end medius_2FED08 */

/* merge_units: begin medius_2FED28 */
typedef struct H2FED28 { unsigned char a; unsigned char pad; unsigned short b; } H2FED28;
extern unsigned char D_004908EC;
extern int rt_msg_client_is_valid_channel(void);
extern int rt_msg_client_set_header(char *, H2FED28 *, unsigned short *);
extern int rt_msg_client_send_buffer(int, char *, unsigned short, int);
int rt_msg_client_send_disconnect(int conn)
{
    char buf[16];
    H2FED28 h;
    unsigned short len = 0;
    unsigned char st = D_004908EC;
    int v, r;
    if (st != 1) return 5;
    v = rt_msg_client_is_valid_channel();
    if (v != st) return 2;
    h.a = v;
    h.b = 0;
    r = rt_msg_client_set_header(buf, &h, &len);
    if (r) return r;
    return rt_msg_client_send_buffer(conn, buf, len, 0x2710);
}
/* merge_units: end medius_2FED28 */

/* merge_units: begin func_002FEDB0 */
typedef struct C { int a; } C;
#define rt_msg_client_is_valid_channel rt_msg_client_is_valid_channel__mu_func_002FEDB0 /* merge_units */
extern int rt_msg_client_is_valid_channel(C *) __asm__("rt_msg_client_is_valid_channel");

extern int rt_msg_set_u2byte(void *, unsigned short);
#define rt_msg_client_store_msg_in_send_buf rt_msg_client_store_msg_in_send_buf__mu_func_002FEDB0 /* merge_units */
extern int rt_msg_client_store_msg_in_send_buf(C *, int, int, void *, int, int) __asm__("rt_msg_client_store_msg_in_send_buf");

int rt_msg_client_store_flush_msg_in_send_buf(C *c, unsigned short id)
{
    unsigned char buf[2];
    int n = 0;
    int type;
    void *p;
    int r;    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_channel(c) != 1) return 2;
    if (id != 0xFFFF) {
        if (id == 0xFFFE) {
            type = 0xF;
            p = 0;
        } else {
            type = 0x10;
            if (rt_msg_set_u2byte(buf, id)) return 7;
            p = buf;
            n = 2;
        }
        r = rt_msg_client_store_msg_in_send_buf(c, type, 0xFFFF, p, n, 0);
        if (r) return r;
    }
    return 0;
}
#undef rt_msg_client_is_valid_channel /* merge_units */
#undef rt_msg_client_store_msg_in_send_buf /* merge_units */
/* merge_units: end func_002FEDB0 */

/* merge_units: begin func_002FEE78 */
typedef struct K { char b[16]; } K;
typedef struct S { int f0; char p4; unsigned char f5; unsigned short f6; } S;
typedef struct O {
    unsigned short id; char p2[2]; int f4; int f8; char pC[4]; K f10; unsigned short f20; unsigned short f22;
    char p24[0x34]; unsigned short f58; char p5A[0x16]; char f70[8];
} O;
extern unsigned char D_005297C0[];
extern int rt_msg_client_is_valid_connection(O *);
#define rt_msg_client_is_valid_channel rt_msg_client_is_valid_channel__mu_func_002FEE78 /* merge_units */
extern int rt_msg_client_is_valid_channel(S *) __asm__("rt_msg_client_is_valid_channel");


#define rt_msg_client_calc_connect_aux_udp_msg_size rt_msg_client_calc_connect_aux_udp_msg_size__mu_func_002FEE78 /* merge_units */
extern int rt_msg_client_calc_connect_aux_udp_msg_size(unsigned short *) __asm__("rt_msg_client_calc_connect_aux_udp_msg_size");
extern int rt_msg_client_get_client_version(int, unsigned char *, unsigned char *, unsigned char *);
extern int rt_msg_set_ubyte(unsigned char *, unsigned char);
#define rt_msg_set_u2byte rt_msg_set_u2byte__mu_func_002FEE78 /* merge_units */
extern int rt_msg_set_u2byte(unsigned char *, unsigned short) __asm__("rt_msg_set_u2byte");


extern void rt_msg_set_u4byte(unsigned char *, unsigned int);
extern unsigned int KM_GetSoftwareID(void);
#define rt_msg_client_store_msg_in_send_buf rt_msg_client_store_msg_in_send_buf__mu_func_002FEE78 /* merge_units */
extern int rt_msg_client_store_msg_in_send_buf(S *, int, int, unsigned char *, int, int) __asm__("rt_msg_client_store_msg_in_send_buf");


extern int rt_time_start(void *);
int rt_msg_client_store_connect_aux_udp(O *o, S *s)
{
    unsigned short len = 0;
    unsigned char a, b, c;
    unsigned char *p = D_005297C0;
    int r;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_connection(o) != 1) return 2;
    if (rt_msg_client_is_valid_channel(s) != 1) return 2;
    if (s->f5 != 1) return 2;
    if (o->id != s->f6) return 2;
    r = rt_msg_client_calc_connect_aux_udp_msg_size(&len);
    if (r) return r;
    if (len != 0x1D) return 1;
    r = rt_msg_client_get_client_version(o->f4, &a, &b, &c);
    if (r) return r;
    if (rt_msg_set_ubyte(p, a)) return 7;
    p++;
    if (rt_msg_set_ubyte(p, b)) return 7;
    p++;
    if (rt_msg_set_ubyte(p, c)) return 7;
    p++;
    if (rt_msg_set_u2byte(p, o->f22)) return 7;
    p += 2;
    rt_msg_set_u4byte(p, KM_GetSoftwareID());
    p += 4;
    *(K *)p = o->f10;
    p += 16;
    if (rt_msg_set_u2byte(p, o->f20)) return 7;
    p += 2;
    if (rt_msg_set_u2byte(p, o->f58)) return 7;
    p += 2;
    r = rt_msg_client_store_msg_in_send_buf(s, 0x16, 0xFFFF, p - 0x1D, 0x1D, 1);
    if (r) return r;
    if (rt_time_start(o->f70)) return 0x18;
    return 0;
}
#undef rt_msg_client_is_valid_channel /* merge_units */
#undef rt_msg_client_calc_connect_aux_udp_msg_size /* merge_units */
#undef rt_msg_set_u2byte /* merge_units */
#undef rt_msg_client_store_msg_in_send_buf /* merge_units */
/* merge_units: end func_002FEE78 */

/* merge_units: begin func_002FF058 */
extern void *memcpy(void *, const void *, unsigned int);
typedef struct B { int type; unsigned short id; unsigned short len; unsigned short count; char data[0x200]; } B;
typedef struct C_002FF058 { char p[0x44]; unsigned char f44; char p45; unsigned short f46; char p48[0x38]; B buf; } C_002FF058;
#define rt_msg_client_is_valid_channel rt_msg_client_is_valid_channel__mu_func_002FF058 /* merge_units */
extern int rt_msg_client_is_valid_channel(C_002FF058 *) __asm__("rt_msg_client_is_valid_channel");

extern int rt_msg_client_is_valid_outgoing_msg(int);
extern int rt_msg_client_transfer_last_msg(C_002FF058 *);
int rt_msg_client_store_msg_in_send_buf(C_002FF058 *c, int type, unsigned short id, void *data, unsigned short len, unsigned char flag)
{
    B *b;
    int ok;
    int r;
    if (rt_msg_client_is_valid_channel(c) != 1) return 2;
    if (D_004908EC != 1) return 5;
    if (data == 0 && len != 0) return 2;
    if (rt_msg_client_is_valid_outgoing_msg(type) != 1) return 2;
    if (len > 0x200) return 2;
    b = &c->buf;
    if (b == 0) return 9;
    if (b->count != 0) {
        ok = 0;
        if ((type == 2 || type == 3) && b->type == type && b->id == id) {
            ok = 1;
            if (b->len + len > 0x200) ok = 0;
        }
    } else ok = 1;
    if (!ok) {
        r = rt_msg_client_transfer_last_msg(c);
        if (r) return r;
    }
    b->type = type;
    b->id = id;
    memcpy(b->data + b->len, data, len);
    b->len += len;
    b->count++;
    if (!(type == 2 || type == 3)) rt_msg_client_transfer_last_msg(c);
    if (flag == 1) {
        if (c->f44 == 1 && c->f46 != 0xFFFF) {
            if (c->f46 != id && id != 0xFFFF) c->f46 = 0xFFFE;
        } else c->f46 = id;
        c->f44 = 1;
    }
    return 0;
}
#undef rt_msg_client_is_valid_channel /* merge_units */
/* merge_units: end func_002FF058 */

/* merge_units: begin func_002FF220 */
typedef struct C_002FF220 { char pad[0x68]; char q[4]; } C_002FF220;
extern int gpScratchBuffer;
#define rt_msg_client_is_valid_channel rt_msg_client_is_valid_channel__mu_func_002FF220 /* merge_units */
extern int rt_msg_client_is_valid_channel(C_002FF220 *) __asm__("rt_msg_client_is_valid_channel");


extern int rt_circ_buf_get_avail_nowrap(void *, unsigned int *);
extern int rt_msg_client_send_channel_circ_buf(C_002FF220 *);
extern int rt_circ_buf_normalize_with_buf(void *, int, int);
int rt_msg_client_create_send_buf_space(C_002FF220 *c, unsigned int sz)
{
    unsigned int x[1];
    void *q;
    int r;
    x[0] = 0;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_channel(c) != 1) return 2;
    q = c->q;
    if ((q != 0) != 1) return 2;
    if (rt_circ_buf_get_avail_nowrap(q, x)) return 0x15;
    if (x[0] < sz) {
        r = rt_msg_client_send_channel_circ_buf(c);
        if (r) return r;
        if (rt_circ_buf_normalize_with_buf(q, 1, gpScratchBuffer)) return 0x15;
        if (rt_circ_buf_get_avail_nowrap(q, x)) return 0x15;
        if (x[0] < sz) return 0x14;
    }
    return 0;
}
#undef rt_msg_client_is_valid_channel /* merge_units */
/* merge_units: end func_002FF220 */
