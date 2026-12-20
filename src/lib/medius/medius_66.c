/*
 * lib/medius: 15 files, 00302B28-00303130
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00302B28 */
typedef struct UpnpEnt { int type; int f4; int f8; int pad[7]; } UpnpEnt;
typedef struct UpnpObj { char pad[0x180]; int h180; UpnpEnt *ent; int count; int f18C; int f190; } UpnpObj;
extern int rt_udp_get_local_address(int h, int a, int b);
extern int rt_udp_get_resolved_address(int h, int a, int b);
int rt_p2p_get_my_address(UpnpObj *o, int mode, int a, int b)
{
    int r;
    int ret = 2;
    if (o == 0) return ret;
    if (mode == 0) {
        if (rt_udp_get_local_address(o->h180, a, b) != 0) return 7;
    } else if (mode == 1) {
        if (rt_udp_get_resolved_address(o->h180, a, b) != 0) return 7;
    } else return 2;
    return 0;
}
/* merge_units: end func_00302B28 */

/* merge_units: begin func_00302B88 */
int rt_p2p_get_host_index(UpnpObj *o, int *out)
{
    int i;
    if (out == 0) return 2;
    *out = -2;
    if (o == 0) return 2;    for (i = 0; i < o->count; i++) {
        if (o->ent[i].type == 4) { *out = i; break; }
        if (o->ent[i].type == 7) { *out = i; break; }
    }
    return 0;
}
/* merge_units: end func_00302B88 */

/* merge_units: begin func_00302C00 */
typedef struct UpnpEnt_00302C00 { int type; int f4; int f8; unsigned char bC, bD, bE, bF; unsigned char b10, b11; char addr[16]; unsigned short port; int f24; } UpnpEnt_00302C00;
typedef struct UpnpSlot { int h; int a; int b; } UpnpSlot;
typedef struct UpnpObj_00302C00 {
    UpnpSlot slot[32]; void *h180; UpnpEnt_00302C00 *ent; int count; int f18C; int f190;
} UpnpObj_00302C00;
extern int rt_udp_get_buffer_stats(void *h, int key, int dir, int *a, int *b, int *c);
int rt_p2p_get_buffer_stats(UpnpObj_00302C00 *o, unsigned int *a, unsigned int *b, unsigned int *c, unsigned int *d)
{
    int x = 0;
    int y = 0;
    int z = 0;
    unsigned int t1 = 0;
    unsigned int t3 = 0;
    unsigned int t4 = 0;
    unsigned int t0 = 0;
    int i;
    int rv = 2;

    if (o == 0)
        return rv;
    if (a == 0)
        return rv;
    if (b == 0)
        return rv;
    if (c == 0)
        return rv;
    if (d == 0)
        return rv;
    {
        *b = 0;
        *a = 0;
        *d = 0;
        *c = 0;
        for (i = 0; i < o->count; i++) {
            if (o->ent[i].f4 != -1) {
                if (rt_udp_get_buffer_stats(o->h180, o->ent[i].f4, 0, &x, &y, &z) != 0)
                    { rv = 0; goto out; }
                t3 += x;
                t4 += y;
                if (rt_udp_get_buffer_stats(o->h180, o->ent[i].f4, 1, &x, &y, &z) != 0)
                    { rv = 0; goto out; }
                t1 += x;
                t1 += y;
            }
            if (o->ent[i].f8 != -1) {
                if (rt_udp_get_buffer_stats(o->h180, o->ent[i].f8, 0, &x, &y, &z) != 0)
                    { rv = 0; goto out; }
                t3 += x;
                t4 += y;
                if (rt_udp_get_buffer_stats(o->h180, o->ent[i].f8, 1, &x, &y, &z) != 0)
                    { rv = 0; goto out; }
                t1 += x;
                t1 += y;
            }
        }
        *a = t4;
        *b = t0;
        if (t3 != 0)
            *c = t4 / t3 * 100;
        else
            *c = 0;
        if (t1 != 0)
            *d = t0 / t1 * 100;
        else
            *d = 0;
        rv = 0;
    }
out:
    return rv;
}
/* merge_units: end func_00302C00 */

/* merge_units: begin func_00302E68 */
typedef struct UpnpEnt_00302E68 { int type; int f4; int f8; unsigned char bC, bD, bE, bF; unsigned char b10, b11; char addr[16]; unsigned short port; int f24; } UpnpEnt_00302E68;
typedef struct UpnpObj_00302E68 {
    UpnpSlot slot[32]; void *h180; UpnpEnt_00302E68 *ent; int count; int f18C; int f190;
} UpnpObj_00302E68;
int rt_p2p_get_peer_buffer_stats(UpnpObj_00302E68 *o, int idx, int *a, int *b, int *c, int *d)
{
    int x = 0;
    int y = 0;
    int z = 0;
    int rv = 2;

    if (o == 0)
        return rv;
    if (o->count < idx)
        return rv;
    if (a == 0)
        return rv;
    if (c == 0)
        return rv;
    if (b == 0)
        return rv;
    if (d == 0)
        return rv;
    {
        *b = 0;
        *a = 0;
        *d = 0;
        *c = 0;
        if (o->ent[idx].f4 != -1) {
            if (rt_udp_get_buffer_stats(o->h180, o->ent[idx].f4, 0, &x, &y, &z) != 0) return 0;
            *b += x;
            *a += y;
            if (rt_udp_get_buffer_stats(o->h180, o->ent[idx].f4, 1, &x, &y, &z) != 0) return 0;
            *d += x;
            *c += y;
        }
        if (o->ent[idx].f8 != -1) {
            if (rt_udp_get_buffer_stats(o->h180, o->ent[idx].f8, 0, &x, &y, &z) != 0) return 0;
            *b += x;
            *a += y;
            if (rt_udp_get_buffer_stats(o->h180, o->ent[idx].f8, 1, &x, &y, &z) != 0) return 0;
            *d += x;
            *c += y;
        }
        rv = 0;
    }
out:
    return rv;
}
/* merge_units: end func_00302E68 */

/* merge_units: begin medius_303080 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int rt_udp_set_aggregation_interval(int, int);

int rt_p2p_set_send_aggregation(int a0) {
    int a1, v0, v1;
    int cond;

    v0 = 0 + 2;
    cond = a0 == 0;
    if (cond) goto L003030A4;
    a0 = *(int*)((char*)a0 + 384);
    v0 = rt_udp_set_aggregation_interval(a0, a1);
    v1 = 0 + 7;
    if (v0 == 0) v1 = 0;
    v0 = v1;
L003030A4:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_303080 */

/* merge_units: begin medius_3030B0 */
typedef enum { E0 } Ty30B0;
typedef struct UpnpEnt_s_3030B0 { Ty30B0 type; int f4; int f8; int pad[7]; } UpnpEnt_s_3030B0;
typedef struct UpnpObj_s_3030B0 { char pad[0x180]; int h180; UpnpEnt_s_3030B0 *ent; int count; int f18C; int f190; } UpnpObj_s_3030B0;

#if 0 /* merge_units */
extern void rt_p2p_get_my_peer_status(UpnpObj_s_3030B0 *o, int *a, int *b);
#endif /* merge_units */
int rt_p2p_get_my_peer_status(void*, int*, int*); /* merge_units */
#define rt_p2p_get_my_peer_status(a0, a1, a2) ((void)rt_p2p_get_my_peer_status((void *)(a0), (a1), (a2))) /* merge_units */

int rt_p2p_host(UpnpObj_s_3030B0 *o, int *out)
{
    int l0 = 0;
    int l4 = -2;
    UpnpEnt_s_3030B0 *e;
    int ret = 2;
    if (out == 0) return ret;
    *out = -2;
    if (o == 0) return ret;
    rt_p2p_get_my_peer_status(o, &l0, &l4);
    if (l0 == 0) {
        e = o->ent;
        e->type = 7;
        e->f4 = -1;
        e->f8 = -1;
        *out = 0;
        return 0;
    }
    return 9;
}
#undef rt_p2p_get_my_peer_status /* merge_units */
/* merge_units: end medius_3030B0 */

/* merge_units: begin func_00303130 */
typedef struct UpnpEnt_00303130 { int type; int f4; int f8; unsigned char bC, bD, bE, bF; unsigned char b10, b11; char addr[16]; unsigned short port; int f24; } UpnpEnt_00303130;
typedef struct UpnpObj_00303130 {
    UpnpSlot slot[32]; int h180; UpnpEnt_00303130 *ent; int count; int f18C; int f190;
} UpnpObj_00303130;
typedef struct UpnpInfo { char pad[0x40]; char a[16]; char b[16]; unsigned short pa; unsigned short pb; } UpnpInfo;
typedef struct UpnpAddr { char addr[16]; unsigned short port; int peer; } UpnpAddr;
#if 0 /* merge_units */
extern int rt_p2p_get_my_peer_status(UpnpObj_00303130 *o, int *type, int *idx);
#endif /* merge_units */
#define rt_p2p_get_my_peer_status(a0, a1, a2) (rt_p2p_get_my_peer_status((void *)(a0), (a1), (a2))) /* merge_units */


extern int rt_p2p_get_peer_by_address(UpnpObj_00303130 *o, UpnpInfo *info, int *idx);
extern int rt_p2p_find_free_peer_index(UpnpObj_00303130 *o, int *idx);
extern void KM_SetPublicKey(int a, int peer, UpnpInfo *info);
extern int GetKeyMaster(int a);
extern int GetKeyChain(int a, int peer);
extern void KM_CreateRandomRCKey(void *buf);
extern int KM_AddSymmetricKey(int a, int peer, void *buf);
extern int Libc_Strncmp(const char *a, const char *b, int n);
extern char *strncpy(char *d, const char *s, unsigned int n);
extern int rt_udp_pre_accept(int h, UpnpAddr *a, int *out);
int rt_p2p_incoming_peer(UpnpObj_00303130 *o, UpnpInfo *info)
{
    UpnpAddr s;
    char buf[64];
    int state = 0;
    int idx = -2;
    int r;
    UpnpEnt_00303130 *e;
    int rv = 2;

    if (o != 0 && info != 0) {
        rt_p2p_get_my_peer_status(o, &state, &idx);
        if (state == 7) {
            idx = -2;
            rv = rt_p2p_get_peer_by_address(o, info, &idx);
            if (rv == 0) {
                if (idx == -2) {
                    rv = rt_p2p_find_free_peer_index(o, &idx);
                    if (rv == 0) {
                        rv = 10;
                        if (idx != -2) {
                            e = &o->ent[idx];
                            KM_SetPublicKey(-1, idx, info);
                            e->f24 = GetKeyChain(GetKeyMaster(-1), idx);
                            KM_CreateRandomRCKey(buf);
                            KM_AddSymmetricKey(-1, idx, buf);
                            s.peer = idx;
                            if (Libc_Strncmp(info->a, info->b, 16) == 0 && info->pa == info->pb) {
                                info->a[0] = 0;
                                info->pa = 0;
                            }
                            if (info->a[0] != 0 && info->pa != 0) {
                                strncpy(s.addr, info->a, 16);
                                s.port = info->pa;
                                r = rt_udp_pre_accept(o->h180, &s, &e->f4);
                                if (r != 0x15) {
                                    if (r != 0) { rv = 7; goto out; }
                                    e->type = 2;
                                }
                            }
                            if (info->b[0] != 0 && info->pb != 0) {
                                strncpy(s.addr, info->b, 16);
                                s.port = info->pb;
                                r = rt_udp_pre_accept(o->h180, &s, &e->f8);
                                if (r != 0x15) {
                                    if (r != 0) { rv = 7; goto out; }
                                    e->type = 2;
                                }
                            }
                            rv = 0;
                        }
                    }
                } else {
                    rv = 9;
                }
            }
        } else {
            rv = 0;
        }
    }
out:
    return rv;
}
#undef rt_p2p_get_my_peer_status /* merge_units */
/* merge_units: end func_00303130 */

/* merge_units: begin func_00303348 */
typedef struct UpnpObj_00303348 {
    UpnpSlot slot[32]; int h180; UpnpEnt_00303130 *ent; int count; int f18C; int f190; int f194; void *cb198;
} UpnpObj_00303348;
#if 0 /* merge_units */
extern int rt_p2p_get_my_peer_status(UpnpObj_00303348 *o, int *type, int *idx);
#endif /* merge_units */
#define rt_p2p_get_my_peer_status(a0, a1, a2) (rt_p2p_get_my_peer_status((void *)(a0), (a1), (a2))) /* merge_units */



extern void *memset(void *d, int c, unsigned int n);
extern int rt_udp_connect(int h, UpnpAddr *a, int *out);
int rt_p2p_connect(UpnpObj_00303348 *o, UpnpInfo *info, void *cb)
{
    UpnpAddr sa;
    UpnpAddr sb;
    char buf[64];
    int state = 0;
    int idx = -2;
    int r;
    UpnpEnt_00303130 *e;
    int rv = 2;

    if (o != 0 && info != 0 && cb != 0) {
    rt_p2p_get_my_peer_status(o, &state, &idx);
    if (state != 0)
        return 9;
    e = o->ent;
    memset(e, 0, sizeof(UpnpEnt_00303130));
    e->f8 = e->f4 = -1;
    KM_SetPublicKey(-1, 0, info);
    e->f24 = GetKeyChain(GetKeyMaster(-1), 0);
    KM_CreateRandomRCKey(buf);
    KM_AddSymmetricKey(-1, 0, buf);
    if (Libc_Strncmp(info->a, info->b, 16) == 0 && info->pa == info->pb) {
        info->a[0] = 0;
        info->pa = 0;
    }
    if (info->b[0] != 0 && info->pb != 0) {
        memset(&sb, 0, sizeof(sb));
        strncpy(sb.addr, info->b, 16);
        sb.port = info->pb;
        sb.peer = 0;
        r = rt_udp_connect(o->h180, &sb, &e->f8);
        if (r != 0x15) {
            if (r != 0)
                return 7;
            if (e->f8 == -1)
                return 7;
            e->type = 1;
        }
    }
    if (info->a[0] != 0 && info->pa != 0) {
        memset(&sa, 0, sizeof(sa));
        strncpy(sa.addr, info->a, 16);
        sa.port = info->pa;
        sa.peer = 0;
        r = rt_udp_connect(o->h180, &sa, &e->f4);
        if (r != 0x15) {
            if (r != 0)
                return 7;
            if (e->f4 == -1)
                return 7;
            e->type = 1;
        }
    }
    if (e->type != 1)
        return 7;
    o->cb198 = cb;
    rv = 0;
    }
    return rv;
}
#undef rt_p2p_get_my_peer_status /* merge_units */
/* merge_units: end func_00303348 */

/* merge_units: begin func_00303598 */
typedef struct UpnpEnt_00303598 { int type; int f4; int f8; int pad[7]; } UpnpEnt_00303598;
typedef struct UpnpObj_00303598 { UpnpSlot slot[32]; int h180; UpnpEnt_00303598 *ent; int count; int f18C; int f190; } UpnpObj_00303598;
#if 0 /* merge_units */
extern void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */



extern int rt_udp_disconnect(int h, int key);
extern int rt_udp_deny(int h, int key);

int rt_p2p_disconnect(UpnpObj_00303598 *o)
{
    UpnpEnt_00303598 *e;
    int i;
    if (o == 0) return 2;    e = o->ent;
    for (i = 0; i < o->count; i++, e++) {
        if (e->f4 != -1) rt_udp_disconnect(o->h180, e->f4);
        if (e->f8 != -1) rt_udp_disconnect(o->h180, e->f8);
        memset(&o->ent[i], 0, sizeof(UpnpEnt_00303598));
        e->f4 = e->f8 = -1;
    }
    for (i = 0; i < 32; i++) {
        if (o->slot[i].h != -1) {
            rt_udp_deny(o->h180, o->slot[i].h);
            o->slot[i].h = -1;
        }
    }
    return 0;
}
#undef memset /* merge_units */
/* merge_units: end func_00303598 */

/* merge_units: begin medius_303688 */
extern int rt_udp_event_process(int);

int rt_p2p_tick(int a0) {
    int v0, v1;
    int cond;

    v0 = 0 + 2;
    cond = a0 == 0;
    if (cond) goto L003036AC;
    a0 = *(int*)((char*)a0 + 384);
    v0 = rt_udp_event_process(a0);
    v1 = 0 + 7;
    if (v0 == 0) v1 = 0;
    v0 = v1;
L003036AC:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_303688 */

/* merge_units: begin func_003036B8 */
typedef struct UpnpEnt_003036B8 { int type; int f4; int f8; int pad[7]; } UpnpEnt_003036B8;
typedef struct UpnpObj_003036B8 { char pad[0x180]; int h180; UpnpEnt_003036B8 *ent; int count; int f18C; int f190; } UpnpObj_003036B8;

extern int rt_udp_event_check(int h);
extern int rt_p2p_receive_messages(UpnpObj_003036B8 *o);
extern int rt_p2p_complete_connection(UpnpObj_003036B8 *o);
int rt_p2p_update(UpnpObj_003036B8 *o)
{
    int ret = 2;
    if (o == 0) return ret;
    if (rt_udp_event_check(o->h180) != 0) return 7;
    ret = rt_p2p_receive_messages(o);
    if (ret != 0) return ret;
    ret = rt_p2p_complete_connection(o);
    __asm__ __volatile__("");
    return ret;
}
/* merge_units: end func_003036B8 */

/* merge_units: begin func_00303710 */
typedef struct UpnpEnt_00303710 { int type; int f4; int f8; unsigned char bC, bD, bE, bF; unsigned char b10, b11, b12, b13; int pad[5]; } UpnpEnt_00303710;
typedef struct UpnpObj_00303710 {
    char pad[0x180]; int h180; UpnpEnt_00303710 *ent; int count; int f18C; int f190;
    unsigned char b194, b195, b196, b197;
    void (*cb198)(int idx, unsigned short n, int x);
    int f19C; int f1A0;
    void (*cb1A4)(int idx, int x);
} UpnpObj_00303710;
typedef struct UpnpMsg { unsigned int magic; } UpnpMsg;
#if 0 /* merge_units */
extern int rt_p2p_isend(UpnpObj_00303710 *o, int peer, unsigned char type, void *data, unsigned short len);
#endif /* merge_units */
int rt_p2p_isend(void*, int, unsigned char, void*, unsigned short); /* merge_units */
#define rt_p2p_isend(a0, a1, a2, a3, a4) (rt_p2p_isend((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */



int rt_p2p_send(UpnpObj_00303710 *o, int peer, unsigned char type, void *data, unsigned short len)
{
    int rv = 2;
    int ret = 0;
    int i;
    if (o != 0 && data != 0 && len != 0) {
        if (peer == -1) {
            for (i = 0; i < o->count; i++) {
                if (o->ent[i].b10) {
                    if (o->ent[i].type - 3 < 2u) ret = rt_p2p_isend(o, i, type, data, len);
                    if (ret != 0 && ret != 6) break;
                }
            }
        } else {
            if (o->ent[peer].type - 3 < 2u) ret = rt_p2p_isend(o, peer, type, data, len);
        }
        rv = ret;
    }
    return rv;
}
#undef rt_p2p_isend /* merge_units */
/* merge_units: end func_00303710 */

/* merge_units: begin func_00303858 */
typedef struct Ent3858 { unsigned int state; char pad[0x24]; } Ent3858;
typedef struct Obj3858 { char pad[0x184]; Ent3858 *ents; int count; char pad2[9]; unsigned char v; } Obj3858;
typedef struct Msg3858 { int magic; unsigned char v; } Msg3858;
#if 0 /* merge_units */
extern int rt_p2p_isend(Obj3858 *o, int idx, unsigned char flag, void *data, unsigned short len);
#endif /* merge_units */
#define rt_p2p_isend(a0, a1, a2, a3, a4) (rt_p2p_isend((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */



int rt_p2p_receive_broadcasts(Obj3858 *o, unsigned char v)
{
    Msg3858 m;
    int r = 0;
    int i;
    m.magic = 0xEFF0CDAB;
    m.v = v;
    if (o == 0) return 2;
    o->v = v;
    for (i = 0; i < o->count; i++) {
        if (o->ents[i].state - 3 < 2) r = rt_p2p_isend(o, i, 7, &m, 8);
        if (r != 0 && r != 6) return r;
    }
    return 0;
}
#undef rt_p2p_isend /* merge_units */
/* merge_units: end func_00303858 */

/* merge_units: begin medius_303930 */
extern int rt_udp_send_unconnected(int, int, int, int, int);

int rt_p2p_send_to(int a0, int a1, int a2, int a3, int t0) {
    int v0, v1;
    int cond;

    a2 = a2 & 65535;
    t0 = t0 & 65535;
    cond = a0 == 0;
    v0 = 0 + 2;
    if (cond) goto L0030395C;
    a0 = *(int*)((char*)a0 + 384);
    v0 = rt_udp_send_unconnected(a0, a1, a2, a3, t0);
    v1 = 0 + 7;
    if (v0 == 0) v1 = 0;
    v0 = v1;
L0030395C:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_303930 */

/* merge_units: begin medius_303968 */
typedef struct UpnpEnt_s_303968 { int type; int f4; int f8; int pad[7]; } UpnpEnt_s_303968;
typedef struct UpnpObj_s_303968 { char pad[0x180]; int h180; UpnpEnt_s_303968 *ent; int count; int f18C; int f190; } UpnpObj_s_303968;
int rt_p2p_get_max_peers(UpnpObj_s_303968 *o, int *out)
{
    int ret = 2;
    if (out == 0) return ret;
    *out = 0;
    if (o == 0) return ret;
    *out = o->count;
    return 0;
}
/* merge_units: end medius_303968 */
