/*
 * lib/medius: 3 files, 002FECE8-002FED28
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
