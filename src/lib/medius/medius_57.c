/*
 * lib/medius: 10 files, 002FD7D8-002FDAE8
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
typedef struct S2FD8F0 { int x0; char p4[0x14]; short x18; short p1a; int p1c; int x20, x24, x28, x2C, x30; short x34; short p36; int p38; int x3C, x40, x44, x48; } S2FD8F0;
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
typedef struct O {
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



#if 0 /* merge_units */
extern int rt_msg_client_update_connection(O *, unsigned char);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O_s_2FDAE8; /* merge_units */
#pragma pop /* merge_units */
int rt_msg_client_update_connection(struct O_s_2FDAE8* o, unsigned char flag); /* merge_units */
#define rt_msg_client_update_connection(a0, a1) (rt_msg_client_update_connection((void *)(a0), (a1))) /* merge_units */

extern int rt_msg_client_is_waiting_to_connect(int);
extern int rt_msg_client_is_valid_connection_id(unsigned short);
#if 0 /* merge_units */
extern int rt_msg_client_change_state(O *, int);
#endif /* merge_units */
int rt_msg_client_change_state(void*, int); /* merge_units */
#define rt_msg_client_change_state(a0, a1) (rt_msg_client_change_state((void *)(a0), (a1))) /* merge_units */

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
#undef rt_msg_client_update_connection /* merge_units */
#undef rt_msg_client_change_state /* merge_units */
/* merge_units: end func_002FDA18 */

/* merge_units: begin medius_2FDAE8 */
typedef struct S { char pad[5]; unsigned char f5; } S;
typedef struct M { char pad[0x28]; char f28[8]; int f30; } M;
typedef struct O_s_2FDAE8 { unsigned short id; char pad[6]; int f8; char pad2[0x6C]; S *sub[2]; M *main; } O_s_2FDAE8;
#if 0 /* merge_units */
extern int rt_msg_client_is_valid_connection(O_s_2FDAE8 *);
#endif /* merge_units */
int rt_msg_client_is_valid_connection(void*); /* merge_units */
#define rt_msg_client_is_valid_connection(a0) (rt_msg_client_is_valid_connection((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int rt_msg_client_update_comm_wait(O_s_2FDAE8 *);
#endif /* merge_units */
int rt_msg_client_update_comm_wait(); /* merge_units */


#if 0 /* merge_units */
extern int rt_msg_client_update_send(O_s_2FDAE8 *, S *);
#endif /* merge_units */
int rt_msg_client_update_send(); /* merge_units */


extern int rt_msg_client_update_receive(O_s_2FDAE8 *, S *, unsigned char);
extern int rt_time_elapsed(void *, unsigned int *);
int rt_msg_client_update_connection(O_s_2FDAE8 *o, unsigned char flag)
{
    unsigned int t = 0;
    unsigned int i;
    int r;
    M *m;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_connection(o) != 1) return 2;
    if (o->f8 == 2) {
        r = rt_msg_client_update_comm_wait(o);
        if (r) return r;
        if (o->f8 == 2) return 0;
    }
    for (i = 0; i < 2; i++) {
        if (o->sub[i] && o->sub[i]->f5 == 1) {
            r = rt_msg_client_update_send(o, o->sub[i]);
            if (r) return r;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->sub[i] && o->sub[i]->f5 == 1) {
            r = rt_msg_client_update_receive(o, o->sub[i], flag);
            if (r) return r;
        }
    }
    if (o->f8 == 8) {
        m = o->main;
        if (m->f30) {
            if (rt_time_elapsed(m->f28, &t)) return 0x18;
            if (t > 35000) return 0x19;
        }
    }
    return 0;
}
#undef rt_msg_client_is_valid_connection /* merge_units */
/* merge_units: end medius_2FDAE8 */

/* merge_units: begin func_002FDC60 */
typedef struct S_002FDC60 { char pad[0x20]; char f20[8]; char f28[0xC]; char f34[4]; } S_002FDC60;
typedef struct M_002FDC60 { char pad[0x1C]; int f1C; } M_002FDC60;
typedef struct O_002FDC60 { unsigned short id; char pad[2]; int f4; int f8; char pad2[0x16]; unsigned short f22; char pad3[0x18]; int f3C; unsigned short f40; char pad4[0x36]; S_002FDC60 *sub[2]; M_002FDC60 *main; } O_002FDC60;
#if 0 /* merge_units */
extern int rt_msg_client_is_valid_connection(O_002FDC60 *);
#endif /* merge_units */
#define rt_msg_client_is_valid_connection(a0) (rt_msg_client_is_valid_connection((void *)(a0))) /* merge_units */


extern int rt_comm_is_connected(int, unsigned char *);
extern int rt_time_start(void *);
extern int rt_msg_client_have_encryption_key(unsigned short, unsigned char *);
extern int rt_msg_client_store_pkey_msg_in_send_buf(M_002FDC60 *, unsigned short);
extern int rt_msg_client_store_connect_msg_in_send_buf(int, M_002FDC60 *, unsigned short, int, unsigned short);
#if 0 /* merge_units */
extern int rt_msg_client_change_state(O_002FDC60 *, int);
#endif /* merge_units */
#define rt_msg_client_change_state(a0, a1) (rt_msg_client_change_state((void *)(a0), (a1))) /* merge_units */

int rt_msg_client_update_comm_wait(O_002FDC60 *o)
{
    unsigned char a = 0;
    unsigned char b = 0;
    unsigned int i;
    int r;
    S_002FDC60 *s;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_connection(o) != 1) return 2;
    if (o->f8 != 2) return 2;
    r = rt_msg_client_map_comm_error(rt_comm_is_connected(o->main->f1C, &a));
    if (r) return r;
    if (a == 1) {
        for (i = 0; i < 2; i++) {
            s = o->sub[i];
            if (s) {
                if (rt_time_start(s->f20)) return 0x18;
                if (rt_time_start(s->f28)) return 0x18;
                if (rt_time_start(s->f34)) return 0x18;
            }
        }
        r = rt_msg_client_have_encryption_key(o->id, &b);
        if (r) return r;
        if (b == 1) {
            r = rt_msg_client_store_pkey_msg_in_send_buf(o->main, o->f22);
            if (r) return r;
            r = rt_msg_client_change_state(o, 3);
            if (r) return r;
        } else {
            r = rt_msg_client_store_connect_msg_in_send_buf(o->f4, o->main, o->f22, o->f3C, o->f40);
            if (r) return r;
            r = rt_msg_client_change_state(o, 4);
            if (r) return r;
        }
    }
    return 0;
}
#undef rt_msg_client_is_valid_connection /* merge_units */
#undef rt_msg_client_change_state /* merge_units */
/* merge_units: end func_002FDC60 */

/* merge_units: begin func_002FDDF0 */
typedef struct S_002FDDF0 {
    int f0; char p4; unsigned char f5; unsigned short f6;
    char p8[0x18]; char f20[0x10]; unsigned int f30; char f34[8]; unsigned short f3C; char p3E[2];
    unsigned int f40; unsigned char f44; char p45; unsigned short f46; char p48[0x20]; char f68[4];
} S_002FDDF0;
typedef struct O_002FDDF0 { unsigned short id; char p2[6]; int f8; char pC[0x64]; char f70[8]; } O_002FDDF0;
#if 0 /* merge_units */
extern int rt_msg_client_is_valid_connection(O_002FDDF0 *);
#endif /* merge_units */
#define rt_msg_client_is_valid_connection(a0) (rt_msg_client_is_valid_connection((void *)(a0))) /* merge_units */



extern int rt_msg_client_is_valid_channel(S_002FDDF0 *);
#if 0 /* merge_units */
extern int rt_msg_client_store_msg_in_send_buf(S_002FDDF0 *, int, int, unsigned char *, int, int);
#endif /* merge_units */
#define rt_msg_client_store_msg_in_send_buf(a0, a1, a2, a3, a4, a5) (rt_msg_client_store_msg_in_send_buf((int)(a0), (a1), (a2), (char *)(a3), (a4), (a5))) /* merge_units */

extern int rt_msg_client_store_connect_aux_udp(O_002FDDF0 *, S_002FDDF0 *);
extern int rt_msg_client_store_flush_msg_in_send_buf(S_002FDDF0 *, unsigned short);
extern int rt_msg_client_transfer_last_msg(S_002FDDF0 *);
extern int rt_msg_client_send_channel_circ_buf(S_002FDDF0 *);
extern int rt_circ_buf_get_used(void *, unsigned int *);
extern int rt_circ_buf_normalize_with_buf(void *, int, int);
int rt_msg_client_update_send(O_002FDDF0 *o, S_002FDDF0 *s)
{
    unsigned char msg = 0xA5;
    unsigned int t, n;
    int flushed = 0;
    int pending = 0;
    int r;
    n = 0;
    t = 0;
    if (D_004908EC != 1) return 5;
    if (rt_msg_client_is_valid_connection(o) != 1) return 2;
    if (rt_msg_client_is_valid_channel(s) != 1) return 2;
    if (s->f5 != 1) return 2;
    if (o->id != s->f6) return 2;
    if (o->f8 == 8) {
        if (s->f30) {
            if (rt_time_elapsed(s->f34, &t)) return 0x18;
            if (t > s->f30) {
                r = rt_msg_client_store_msg_in_send_buf(s, 5, 0xFFFF, &msg, 1, 0);
                if (r) return r;
                if (rt_time_start(s->f34)) return 0x18;
                s->f3C++;
            }
        }
    } else if (o->f8 == 6 && s->f0 == 1) {
        if (rt_time_elapsed(o->f70, &t)) return 0x18;
        if (t > 200) {
            r = rt_msg_client_store_connect_aux_udp(o, s);
            if (r) return r;
        }
    }
    if (s->f44 == 1 && s->f46 != 0xFFFF) {
        r = rt_msg_client_store_flush_msg_in_send_buf(s, s->f46);
        if (r) return r;
    }
    if (rt_time_elapsed(s->f20, &t)) return 0x18;
    if (t > s->f40 || s->f40 == 0 || s->f44 == 1 || o->f8 != 8) {
        flushed = 1;
        if (rt_msg_client_transfer_last_msg(s) == 8) pending = 1;
        else s->f44 = 0;
    }
    if (rt_circ_buf_get_used(s->f68, &n)) return 0x15;
    if (n) {
        if (flushed == 1) {
            r = rt_msg_client_send_channel_circ_buf(s);
            if (r) return r;
            if (rt_circ_buf_normalize_with_buf(s->f68, 0, 0)) return 0x15;
        }
        if (pending) {
            if (rt_msg_client_transfer_last_msg(s) != 8) s->f44 = 0;
        }
    }
    return 0;
}
#undef rt_msg_client_is_valid_connection /* merge_units */
#undef rt_msg_client_store_msg_in_send_buf /* merge_units */
/* merge_units: end func_002FDDF0 */
