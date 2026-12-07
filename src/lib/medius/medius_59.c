/*
 * lib/medius: 2 files, 002FE8D8-002FE958
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2FE8D8 */
extern unsigned char D_004908EC;
extern int rt_msg_client_is_valid_channel(void);
extern void KM_GetLocalPublicKey(int, char *);
extern int rt_msg_client_store_msg_in_send_buf(int, int, int, char *, int, int);
int rt_msg_client_store_pkey_msg_in_send_buf(int conn)
{
    char buf[0x40];
    unsigned char st = D_004908EC;
    if (st != 1) return 5;
    if (rt_msg_client_is_valid_channel() != st) return 2;
    KM_GetLocalPublicKey(0, buf);
    return rt_msg_client_store_msg_in_send_buf(conn, 0x12, 0xFFFF, buf, 0x40, 1);
}
/* merge_units: end medius_2FE8D8 */

/* merge_units: begin medius_2FE958 */
typedef struct C2FE958 { short a, b, c; unsigned short port; } C2FE958;
#define rt_msg_client_is_valid_channel rt_msg_client_is_valid_channel__mu_medius_2FE958 /* merge_units */
extern int rt_msg_client_is_valid_channel(C2FE958 *) __asm__("rt_msg_client_is_valid_channel");
extern int rt_msg_client_calc_connect_msg_size(int, unsigned short *);
extern int rt_memory_allocate_init_zero(void **, int);
extern int rt_msg_client_store_connect_msg_in_buf(void *, int, int, int, int, int, int);
#define rt_msg_client_store_msg_in_send_buf rt_msg_client_store_msg_in_send_buf__mu_medius_2FE958 /* merge_units */
extern int rt_msg_client_store_msg_in_send_buf(void *, int, int, void *, int, int) __asm__("rt_msg_client_store_msg_in_send_buf");
extern void rt_memory_free(void *);
int rt_msg_client_store_connect_msg_in_send_buf(unsigned int kind, C2FE958 *c, unsigned short flags, int data, unsigned short len)
{
    unsigned short sz;
    void *buf;
    unsigned char st = D_004908EC;
    int r;
    buf = 0;
    sz = 0;
    if (st != 1) return 5;
    if (rt_msg_client_is_valid_channel(c) != st) return 2;
    if (data == 0 && len != 0) return 2;
    if (kind >= 2) return 2;
    r = rt_msg_client_calc_connect_msg_size(len, &sz);
    if (r != 0) return r;
    if (rt_memory_allocate_init_zero(&buf, sz) != 0) return 8;
    r = rt_msg_client_store_connect_msg_in_buf(buf, sz, kind, c->port, flags, data, len);
    if (r == 0)
        r = rt_msg_client_store_msg_in_send_buf(c, kind ? 0x15 : 0, 0xFFFF, buf, sz, 1);
    if (buf) rt_memory_free(&buf);
    return r;
}
#undef rt_msg_client_is_valid_channel /* merge_units */
#undef rt_msg_client_store_msg_in_send_buf /* merge_units */
/* merge_units: end medius_2FE958 */
