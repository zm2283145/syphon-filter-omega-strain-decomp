/*
 * lib/medius: 3 files, 00304FC8-00305170
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_304FC8 */
typedef struct UpnpEnt { int type; int f4; int f8; unsigned char bC, bD, bE, bF; unsigned char b10, b11, b12, b13; int pad[5]; } UpnpEnt;
typedef struct UpnpObj {
    char pad[0x180]; int h180; UpnpEnt *ent; int count; int f18C; int f190;
    unsigned char b194, b195, b196, b197;
    void (*cb198)(int idx, unsigned short n, int x);
    int f19C; int f1A0;
    void (*cb1A4)(int idx, int x);
} UpnpObj;
typedef struct UpnpMsg { unsigned int magic; } UpnpMsg;
#if 0 /* merge_units */
extern int rt_p2p_isend(UpnpObj *o, int peer, unsigned char type, void *data, unsigned short len);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct UpnpObj_00305170; /* merge_units */
#pragma pop /* merge_units */
int rt_p2p_isend(struct UpnpObj_00305170* o, int peer, unsigned char type, void* data, unsigned short len); /* merge_units */
#define rt_p2p_isend(a0, a1, a2, a3, a4) (rt_p2p_isend((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


int rt_p2p_complete_connection(UpnpObj *o)
{
    UpnpMsg m;
    int i;
    int r;    int state = 0;
    int host = -2;
    int conn = 0;
    int pending = 0;
    for (i = 0; i < o->count; i++) {
        switch (o->ent[i].type) {
        case 0: break;
        case 1: case 2: pending++; break;
        case 3: case 4: conn++; break;
        case 5: state = 5; host = i; break;
        case 6: case 7: break;
        }
    }
    if (state == 5 && pending == 0 && conn != 0) {
        o->ent[host].type = 6;
        o->cb198(host, conn + 1, 0);
        for (i = 0; i < o->count; i++) {
        if (o->ent[i].type - 3 < 2u) {
            m.magic = 0xEFF0CDAB;
            if ((r = rt_p2p_isend(o, i, 7, &m, 4)) != 0) return r;
            if (o->ent[i].b11) { o->ent[i].b11 = 0; o->cb1A4(i, 0); }
        }
    }
    }
    return 0;
}
#undef rt_p2p_isend /* merge_units */
/* merge_units: end medius_304FC8 */

/* merge_units: begin func_00305170 */
typedef struct UpnpEnt_00305170 { int type; int f4; int f8; unsigned char bC, bD, bE, bF; int pad[6]; } UpnpEnt_00305170;
typedef struct UpnpObj_00305170 { char pad[0x180]; int h180; UpnpEnt_00305170 *ent; int count; int f18C; int f190; } UpnpObj_00305170;
extern int rt_udp_send(int h, int ep, unsigned char type, void *data, unsigned short len);

int rt_p2p_isend(UpnpObj_00305170 *o, int peer, unsigned char type, void *data, unsigned short len)
{
    int ep;
    if (peer < 0 || peer >= o->count) return 8;    if (o->ent[peer].f4 != -1 && o->ent[peer].bC) {
        if (rt_udp_send(o->h180, o->ent[peer].f4, type, data, len) != 0) return 7;
    } else if (o->ent[peer].f8 != -1 && o->ent[peer].bD) {
        if (rt_udp_send(o->h180, o->ent[peer].f8, type, data, len) != 0) return 7;
    } else return 6;
    return 0;
}
/* merge_units: end func_00305170 */

/* merge_units: begin func_00305230 */
typedef struct UpnpObj_230 { char pad[0x195]; unsigned char b195; } UpnpObj_230;
typedef struct UpnpPkt_230 { unsigned int magic; unsigned char b; } UpnpPkt_230;
#if 0 /* merge_units */
extern int rt_p2p_isend(UpnpObj_230 *o, int peer, int type, void *data, int len);
#endif /* merge_units */
#define rt_p2p_isend(a0, a1, a2, a3, a4) (rt_p2p_isend((void *)(a0), (a1), (unsigned char)(a2), (a3), (unsigned short)(a4))) /* merge_units */


int rt_p2p_send_my_broadcast_flag(UpnpObj_230 *o, int peer)
{
    UpnpPkt_230 pkt;
    pkt.magic = 0xEFF0CDAB;
    pkt.b = o->b195;
    return rt_p2p_isend(o, peer, 7, &pkt, 8);
}
#undef rt_p2p_isend /* merge_units */
/* merge_units: end func_00305230 */
