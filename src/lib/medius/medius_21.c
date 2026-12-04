/*
 * lib/medius: 41 files, 002DD2E8-002DF1B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002DD2E8 */
extern int rt_memory_allocate_init_zero(int* out, unsigned long n);
#if 0 /* merge_units */
extern void printf(const char* msg);
#endif /* merge_units */
int printf(const char*, ...); /* merge_units */

int DMEmalloc(unsigned int n)
{
    int p = 0;
    if (rt_memory_allocate_init_zero(&p, n))
        printf("rt_memory_allocate failed 
");
    return p;
}
/* merge_units: end func_002DD2E8 */

/* merge_units: begin func_002DD328 */
#include "types.h"
extern void rt_memory_free(int* p);
void DmeFree(int* p) {
    if (*p != 0) rt_memory_free(p);
}
/* merge_units: end func_002DD328 */

/* merge_units: begin medius_2DD358 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int rt_memory_register_callbacks(int, int);

int NetIRegisterMallocFreeCallbacks(void) {
    int a0, a1, v0, v1;

    v0 = rt_memory_register_callbacks(a0, a1);
    v1 = 0 + 22;
    if (v0 == 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2DD358 */

/* merge_units: begin medius_2DD380 */
extern char *strncpy(char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
extern char *strstr(char *, const char *);
extern int atoi(const char *);
int NetIIpStringToBinary(unsigned char *out, const char *s)
{
    char buf[16];
    char *p;
    int i;
    p = buf;
    if (s != 0 && out != 0) {
        strncpy(buf, s, 16);
        i = 0;
        if (strlen(buf) == 0)
            return 0x17;
        for (; i < 3; i++) {
            char *q = strstr(p, ".");
            if (q == 0)
                return 0xA;
            *q = 0;
            out[i] = atoi(p);
            p = q + 1;
        }
        out[3] = atoi(p);
        return 0;
    }
    return 0xA;
}
/* merge_units: end medius_2DD380 */

/* merge_units: begin medius_2DD440 */
extern int sprintf(char *, const char *, ...);

int NetIIpBinaryToString(char *out, unsigned char *ip)
{
    if (out != 0 && ip != 0) {
        sprintf(out, "%u.%u.%u.%u", ip[0], ip[1], ip[2], ip[3]);
        return 0;
    }
    return 10;
}
/* merge_units: end medius_2DD440 */

/* merge_units: begin func_002DD488 */
extern void *memset(void *, int, unsigned int);
extern int D_0048C458;
extern char D_00588074[];
int NetIGetMyIpAddress(char *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x10);
    if (D_0048C458 == 0) return 0x11;
    strncpy(p, D_00588074, 0x10);
    return 0;
}
/* merge_units: end func_002DD488 */

/* merge_units: begin func_002DD4E8 */
extern int NetGetConnInfo(unsigned int, char **);
extern int NetGetClientInfo(unsigned int, unsigned int, unsigned char **);
int NetIGetClientIpAddress(char *dst, unsigned int a, unsigned int b)
{
    char *p = 0;
    unsigned char *q = 0;
    int r;
    if (dst == 0) return 0x17;
    memset(dst, 0, 0x10);
    if (b >= 0x100) return 0x17;
    if (a >= 4) return 0x17;
    r = NetGetConnInfo(a, &p);
    if (r) return r;
    if (p == 0) return 0xF;
    r = NetGetClientInfo(a, b, &q);
    if (r) return r;
    if (q == 0) return 8;
    if (q[0x28] == 0) return 8;
    strncpy(dst, (char *)q, 0x10);
    return 0;
}
/* merge_units: end func_002DD4E8 */

/* merge_units: begin func_002DD5B8 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct { unsigned char b0, b1; char x2[6]; char x8[0x40]; } M2DD5B8;
typedef struct { int slot; int id; int q; int x14; int zero; int x42C; } S2DD5B8;
extern int D_00598414;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, void **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */



extern int NetCreateClientInfo(unsigned int, unsigned int, void **);
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, void **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */



extern void SendMyClientStatus(unsigned int, int);
extern int NetStreamMediaIsEnabledOnConnection(unsigned int);
extern int NetStreamMediaRemoteClientConnects(unsigned int, unsigned int);
extern unsigned char NetClientIndexToClientIndexPacket(unsigned int);
#if 0 /* merge_units */
extern void NetIIpStringToBinary(char *, void *);
#endif /* merge_units */
#define NetIIpStringToBinary(a0, a1) ((void)NetIIpStringToBinary((unsigned char *)(a0), (const char *)(a1))) /* merge_units */


extern int KM_GetLocalPublicKey(int, char *);
#if 0 /* merge_units */
extern void NetSendDmeMessage(int, unsigned int, int, int, int, M2DD5B8 *);
#endif /* merge_units */
int NetSendDmeMessage(signed char a, int b, int c, unsigned int d, int e, int f); /* merge_units */
#define NetSendDmeMessage(a0, a1, a2, a3, a4, a5) ((void)NetSendDmeMessage((signed char)(a0), (int)(a1), (a2), (unsigned int)(a3), (a4), (int)(a5))) /* merge_units */

#if 0 /* merge_units */
extern void NetIGetSessionMasterClientIndex(int *, unsigned int);
#endif /* merge_units */
int NetIGetSessionMasterClientIndex(); /* merge_units */

extern void NetGetClientPingInfo(unsigned int, void **);
extern void rt_time_get_time_stamp(char *);
void RemoteClientConnects(unsigned int slot, unsigned int id, char *name, unsigned short port)
{
    void *x7C;
    int x78 = 0x100;
    void *p = 0;
    void *q = 0;
    M2DD5B8 m;
    S2DD5B8 st;
    if (id >= 0x100) return;
    if (slot >= 4) return;
    if (NetGetConnInfo(slot, &p) != 0) return;
    if (p == 0) return;
    if (NetCreateClientInfo(slot, id, &q) != 0) return;
    if (q == 0) return;
    if (F(q, unsigned char, 0x28) == 1) {
        if (F(p, int, 0x44C) == 4) return;
        SendMyClientStatus(slot, id);
        return;
    }
    if (F(p, int, 0x440) != 0) F(p, int, 0x440)--;
    strncpy((char *)q, name, 0x10);
    F(q, unsigned short, 0x10) = port;
    F(q, unsigned char, 0x28) = 1;
    if (NetGetClientInfo(slot, F(p, int, 0x400), &q) != 0) return;
    if (q == 0) return;
    if (F(q, unsigned char, 0x28) != 0) {
        if (NetStreamMediaIsEnabledOnConnection(slot) == 1) {
            if (NetStreamMediaRemoteClientConnects(slot, id) != 0) return;
        }
        if (F(p, int, 0x44C) == 4) {
            if (NetGetClientInfo(slot, id, &q) != 0) return;
            if (q == 0) return;
            F(q, int, 0x14) = 2;
            F(q, int, 0x18) = 0;
            F(q, int, 0x1C) = 0;
            F(q, int, 0x24) = 0;
            memset(&st, 0, 0x18);
            st.slot = slot;
            st.id = id;
            st.q = (int)q;
            st.x14 = (int)F(q, void *, 0x14);
            st.zero = 0;
            st.x42C = (int)F(p, void *, 0x42C);
            ((void (*)(S2DD5B8 *))F(p, int, 0x428))(&st);
            F(q, unsigned char, 0x2A) = 1;
        }
    }
    if (F(p, int, 0x438) != 1) return;
    if (F(p, int, 0x44C) == 4) return;
    m.b1 = NetClientIndexToClientIndexPacket(F(p, int, 0x400));
    if (NetGetClientInfo(slot, m.b1, &q) != 0) return;
    if (q == 0) return;
    NetIIpStringToBinary(m.x2, q);
    m.b0 = slot;
    KM_GetLocalPublicKey(0, m.x8);
    NetSendDmeMessage(0x50, slot, id, D_00598414, 0x48, &m);
    SendMyClientStatus(slot, id);
    NetIGetSessionMasterClientIndex(&x78, slot);
    if (slot != 0) return;
    if (F(p, int, 0x400) != x78) return;
    x7C = 0;
    NetGetClientPingInfo(id, &x7C);
    if (x7C == 0) return;
    rt_time_get_time_stamp((char *)x7C + 0x198);
}
#undef NetGetConnInfo /* merge_units */
#undef NetGetClientInfo /* merge_units */
#undef NetIIpStringToBinary /* merge_units */
#undef NetSendDmeMessage /* merge_units */
/* merge_units: end func_002DD5B8 */

/* merge_units: begin func_002DD8A8 */
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, char **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */



void RemoteClientDisconnects(unsigned int a, unsigned int b)
{
    char *p = 0;
    char *q = 0;
    if (a >= 4) return;
    if (b >= 0x100) return;
    if (NetGetConnInfo(a, &p)) return;
    if (p == 0) return;
    if (NetGetClientInfo(a, b, &q)) return;
    if (q) memset(q, 0, 0x2C);
}
#undef NetGetClientInfo /* merge_units */
/* merge_units: end func_002DD8A8 */

/* merge_units: begin medius_2DD938 */
extern char D_005880A0[];
#if 0 /* merge_units */
extern int NetIIpStringToBinary(int, int);
#endif /* merge_units */
#define NetIIpStringToBinary(a0, a1) (NetIIpStringToBinary((unsigned char *)(a0), (const char *)(a1))) /* merge_units */


int NetIGetCurrentUDPSourceBinaryIP(int a0) {
    int a1, v0;
    int cond;

    v0 = 0 + 23;
    cond = a0 == 0;
    if (cond) goto L002DD958;
    a1 = (int)D_005880A0;
    v0 = NetIIpStringToBinary(a0, a1);
    v0 = 0;
L002DD958:;
    goto ret;
ret:
    return v0;
}
#undef NetIIpStringToBinary /* merge_units */
/* merge_units: end medius_2DD938 */

/* merge_units: begin func_002DD968 */
extern int D_005880B0[];
int NetIGetObject(int *out, unsigned int idx)
{
    if (out == 0) return 0x17;
    if (idx < 0x1000) {
        *out = D_005880B0[idx];
        return 0;
    }
    *out = 0;
    return 8;
}
/* merge_units: end func_002DD968 */

/* merge_units: begin func_002DD9B0 */
#if 0 /* merge_units */
extern int NetGetStreamChannel(int, int *);
#endif /* merge_units */
int NetGetStreamChannel(); /* merge_units */

int NetIGetDataStream(int *out, int a)
{
    int t = 0;
    int r = NetGetStreamChannel(a, &t);
    if (r) return r;
    if (t) *out = t;
    return 0;
}
/* merge_units: end func_002DD9B0 */

/* merge_units: begin medius_2DD9F8 */
typedef struct { char b[0x44]; } E2DD9F8;
extern E2DD9F8 *D_0048C4A8;
#if 0 /* merge_units */
extern E2DD9F8 *DMEmalloc(int);
#endif /* merge_units */
#define DMEmalloc(a0) ((E2DD9F8 *)DMEmalloc((unsigned int)(a0))) /* merge_units */

int NetGetStreamChannel(unsigned int id, E2DD9F8 **out)
{
    unsigned int i;
    E2DD9F8 *t;
    if (out == 0) return 0x17;
    *out = 0;
    if (id >= 0x800) return 8;
    if (D_0048C4A8 == 0) {
        t = DMEmalloc(0x22000);
        D_0048C4A8 = t;
        if (t == 0) return 0x16;
        for (i = 0; i < 0x800; i++) D_0048C4A8[i].b[0] = 0;
    }
    *out = &D_0048C4A8[id];
    return 0;
}
#undef DMEmalloc /* merge_units */
/* merge_units: end medius_2DD9F8 */

/* merge_units: begin func_002DDAC8 */
extern void rt_time_get_local(int *);
int NetIGetLocalTime(int *p)
{
    int t[4];
    if (p == 0) return 0x17;
    rt_time_get_local(t);
    *p = t[0];
    return 0;
}
/* merge_units: end func_002DDAC8 */

/* merge_units: begin func_002DDB08 */
extern int D_0058806C;
int NetIGetTime(int* out)
{
    if (out == 0)
        return 0x17;
    *out = D_0058806C;
    return 0;
}
/* merge_units: end func_002DDB08 */

/* merge_units: begin func_002DDB30 */
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, int *);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

int NetIGetSessionMasterClientIndex(int *out, unsigned int i)
{
    int p = 0;
    int r;
    if (i >= 4) return 0x17;
    if (out == 0) return 0x17;
    *out = 0x100;
    r = NetGetConnInfo(i, &p);
    if (r) return r;
    if (p) *out = *(int *)(p + 0x404);
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002DDB30 */

/* merge_units: begin func_002DDB98 */
int NetIGetConnectStatus(int *out, unsigned int i)
{
    int p = 0;
    int r;
    if (i >= 4) return 0x17;
    if (out == 0) return 0x17;
    *out = 0xFFFFFF;
    r = NetGetConnInfo(i, &p);
    if (r) return r;
    if (p) *out = *(int *)(p + 0x438);
    return 0;
}
/* merge_units: end func_002DDB98 */

/* merge_units: begin func_002DDC00 */
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, unsigned char ***);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */


int NetIGetValidClientCount(int *out, unsigned int idx)
{
    unsigned char **p = 0;
    unsigned int i = 0;
    int r;
    if (out == 0) return 0x17;
    *out = 0;
    if (idx >= 4) return 0x17;
    r = NetGetConnInfo(idx, &p);
    if (r) return r;
    if (p == 0) return r;
    for (; i < 0x100; i++) {
        if (p[i] && p[i][0x28] == 1) (*out)++;
    }
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002DDC00 */

/* merge_units: begin func_002DDCA0 */
#if 0 /* merge_units */
extern int NetIGetConnectStatus(int *, unsigned int);
#endif /* merge_units */
#define NetIGetConnectStatus(a0, a1) (NetIGetConnectStatus((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern int NetIGetValidClientCount(int *, unsigned int);
#endif /* merge_units */
#define NetIGetValidClientCount(a0, a1) (NetIGetValidClientCount((a0), (a1))) /* merge_units */


int NetIGetConnectionStatus(int *out, unsigned int idx)
{
    char *p = 0;
    int r;
    if (out == 0) return 0x17;
    memset(out, 0, 0xC);
    if (idx >= 4) return 0x17;
    r = NetGetConnInfo(idx, &p);
    if (r) return r;
    if (p == 0) return 0xF;
    r = NetIGetConnectStatus(out, idx);
    if (r) return r;
    r = NetIGetValidClientCount(out + 1, idx);
    if (r) return r;
    out[2] = out[1] + *(int *)(p + 0x440);
    return r;
}
#undef NetIGetConnectStatus /* merge_units */
#undef NetIGetValidClientCount /* merge_units */
/* merge_units: end func_002DDCA0 */

/* merge_units: begin func_002DDD50 */
int NetIGetServerVersion(char *dst, unsigned int idx)
{
    char *p = 0;
    int r;
    if (idx >= 4) return 0x17;
    if (dst == 0) return 0x17;
    memset(dst, 0, 0x10);
    r = NetGetConnInfo(idx, &p);
    if (r) return r;
    if (p) {
        strncpy(dst, p + 0x418, 0x10);
        return 0;
    }
    return r;
}
/* merge_units: end func_002DDD50 */

/* merge_units: begin func_002DDDD0 */
void NetSetClientTargetActive(unsigned char *o, int bit)
{
    if (o == 0 || (unsigned int)bit >= 0x100) return;
    if (bit < *(int *)(o + 0x24)) *(int *)(o + 0x24) = bit;
    if (*(int *)(o + 0x28) < bit) *(int *)(o + 0x28) = bit;
    o[bit >> 3] |= 1 << (bit & 7);
}
/* merge_units: end func_002DDDD0 */

/* merge_units: begin func_002DDE30 */
typedef struct { unsigned char bits[0x24]; int f24; int f28; } Set;
typedef struct { char p[0x400]; int f400; char p2[0x40]; int f444; } Ctx;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, Ctx **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */


extern int NetIGetClient(int *, unsigned int, int);
#if 0 /* merge_units */
extern void NetSetClientTargetActive(Set *, int);
#endif /* merge_units */
#define NetSetClientTargetActive(a0, a1) (NetSetClientTargetActive((unsigned char *)(a0), (a1))) /* merge_units */


void FilterTargetClientBitmask(Set *s, unsigned int a, int (*cb)(int, int))
{
    Ctx *ctx[1];
    int x[1];
    int i;
    ctx[0] = 0;
    if (a >= 4) return;
    if (cb == 0) return;
    if (s == 0) return;
    s->f24 = 0x100;
    s->f28 = -1;
    if (NetGetConnInfo(a, ctx)) return;
    if (ctx[0] == 0) return;
    s->f24 = ctx[0]->f444;
    {
        unsigned char *p = &s->bits[0x20];
        int n = 0x20;
        do { n--; *p-- = 0; } while (n >= 0);
    }
    for (i = 0; i < ctx[0]->f444; i++) {
        x[0] = 0;
        NetIGetClient(x, a, i);
        if (x[0] && i != ctx[0]->f400 && cb(i, ctx[0]->f400)) NetSetClientTargetActive(s, i);
    }
}
#undef NetGetConnInfo /* merge_units */
#undef NetSetClientTargetActive /* merge_units */
/* merge_units: end func_002DDE30 */

/* merge_units: begin func_002DDF58 */
extern unsigned short DmeToRtMsgConnectionIndex(unsigned int);
extern int rt_msg_client_send_target(unsigned short, unsigned short, void *, void *, unsigned short);
extern int printf(const char *, ...);
int Net_SendConvertRecipient(signed char a, unsigned int idx, int to, unsigned int len, void *data)
{
    int r; unsigned short recip;
    recip = to;
    if (to == -1) recip = 0xFFFE;
    else if (to == 0xFFFF) recip = 0xFFFF;
    r = rt_msg_client_send_target(DmeToRtMsgConnectionIndex(idx), recip, (void *)(int)a, data, len);
    if (r) {
        printf("SendPacket error sending message, msg error code = %d\n", r);
        return 0xD;
    }
    return r;
}
/* merge_units: end func_002DDF58 */

/* merge_units: begin func_002DDFF8 */
typedef struct { unsigned char c, d; char data[0x1FE]; } P2DDFF8;
extern unsigned char D_0048C4AC;
extern int D_0048C4B0;
extern unsigned short D_0058C0B0;
extern P2DDFF8 D_0051F0D8;
extern int NetIEnableUDP(void);
extern void *memcpy(void *, const void *, unsigned int);
#if 0 /* merge_units */
extern int NetIIpBinaryToString(char *, int);
#endif /* merge_units */
#define NetIIpBinaryToString(a0, a1) (NetIIpBinaryToString((a0), (unsigned char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int rt_p2p_send_to(int, char *, unsigned short, P2DDFF8 *, unsigned short);
#endif /* merge_units */
int rt_p2p_send_to(int, char*, unsigned short, void*, unsigned short); /* merge_units */
#define rt_p2p_send_to(a0, a1, a2, a3, a4) (rt_p2p_send_to((a0), (a1), (a2), (void *)(a3), (a4))) /* merge_units */

int NetISendMessageByUDPToIP(int a, int b, unsigned int c, unsigned int d, int len, void *data)
{
    char buf[16];
    int r;
    if (!D_0048C4AC) {
        r = NetIEnableUDP();
        if (r) return r;
    }
    if (c >= 6) return 0x17;
    if (d >= 0x100) return 0x17;
    if (len <= 0) return 0x17;
    if (len >= 0x1FF) return 0x1F;
    if (data == 0) return 0x17;
    if (b == 0) return 0x17;
    D_0051F0D8.c = c;
    D_0051F0D8.d = d;
    memcpy(D_0051F0D8.data, data, len);
    NetIIpBinaryToString(buf, b);
    return rt_p2p_send_to(D_0048C4B0, buf, D_0058C0B0, &D_0051F0D8, len + 2) ? 0x25 : 0;
}
#undef NetIIpBinaryToString /* merge_units */
#undef rt_p2p_send_to /* merge_units */
/* merge_units: end func_002DDFF8 */

/* merge_units: begin func_002DE100 */
typedef struct { unsigned char c, d; char data[0x1FE]; } P2DE100;
extern P2DE100 D_0051F2D8;
extern int NetConvertTransportFlags(signed char, unsigned char *);
extern int NetGetServerIpAddress(unsigned int);
#if 0 /* merge_units */
extern int rt_p2p_send_to(int, int, unsigned short, P2DE100 *, unsigned short);
#endif /* merge_units */
#define rt_p2p_send_to(a0, a1, a2, a3, a4) (rt_p2p_send_to((a0), (char *)(a1), (a2), (void *)(a3), (a4))) /* merge_units */


extern int rt_p2p_send(int, int, unsigned char, P2DE100 *, unsigned short);

int NetSendMessageByUDP(signed char type, unsigned int idx, int port, unsigned int c, unsigned int d, int len, void *data)
{
    char *p = 0;
    unsigned char flags = 0;
    int r;
    if (idx >= 4) return 0x17;
    if (c >= 6) return 0x17;
    if (d >= 0x100) return 0x17;
    if (len <= 0) return 0x17;
    if (len >= 0x1FF) return 0x1F;
    if (data == 0) return 0x17;
    r = NetConvertTransportFlags(type, &flags);
    if (r) return r;
    D_0051F2D8.c = c;
    D_0051F2D8.d = d;
    memcpy(D_0051F2D8.data, data, len);
    if (port == 0xFFFF) {
        if (rt_p2p_send_to(D_0048C4B0, NetGetServerIpAddress(idx), D_0058C0B0, &D_0051F2D8, len + 2)) return 0x25;
    } else {
        r = NetGetConnInfo(idx, &p);
        if (r) return r;
        if (p == 0) return r;
        if (port != *(int *)(p + 0x400)) {
            if (rt_p2p_send(D_0048C4B0, port, flags, &D_0051F2D8, len + 2)) return 0x25;
        }
    }
    return r;
}
#undef rt_p2p_send_to /* merge_units */
/* merge_units: end func_002DE100 */

/* merge_units: begin func_002DE280 */
typedef struct { unsigned char d, e; char data[0x1FE]; } P2DE280;
extern P2DE280 D_0051F4D8;
#if 0 /* merge_units */
extern int Net_SendConvertRecipient(signed char, unsigned int, int, int, P2DE280 *);
#endif /* merge_units */
#define Net_SendConvertRecipient(a0, a1, a2, a3, a4) (Net_SendConvertRecipient((a0), (a1), (a2), (unsigned int)(a3), (void *)(a4))) /* merge_units */

int NetSendMessageByTCP(signed char a, unsigned int idx, int c, unsigned int d, unsigned int e, int len, void *data)
{
    char *p = 0;
    int r;
    if (idx >= 4) return 0x17;
    if (d >= 6) return 0x17;
    if (e >= 0x100) return 0x17;
    if (len <= 0) return 0x17;
    if (len >= 0x1FF) return 0x1F;
    if (data == 0) return 0x17;
    r = NetGetConnInfo(idx, &p);
    if (r) return r;
    if (p == 0) return r;
    if (c == *(int *)(p + 0x400)) return r;
    D_0051F4D8.d = d;
    D_0051F4D8.e = e;
    memcpy(D_0051F4D8.data, data, len);
    return Net_SendConvertRecipient(a, idx, c, len + 2, &D_0051F4D8);
}
#undef Net_SendConvertRecipient /* merge_units */
/* merge_units: end func_002DE280 */

/* merge_units: begin func_002DE398 */
typedef struct NetHdr {
    unsigned char chan;
    unsigned char sub;
    unsigned short len;
    unsigned short count;
    unsigned short index;
    unsigned char seq;
    unsigned char pad[3];
    int total;
    int offset;
} NetHdr;

typedef struct NetConn {
    char pad[0x44C];
    int state;
} NetConn;

extern int D_005983EC;
#if 0 /* merge_units */
extern int NetGetConnInfo(int, NetConn **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((unsigned int)(a0), (char * *)(a1))) /* merge_units */


extern unsigned char randomMT();
#if 0 /* merge_units */
extern int NetSendMessageByUDP(char, int, int, unsigned int, unsigned int, int, void *);
#endif /* merge_units */
#define NetSendMessageByUDP(a0, a1, a2, a3, a4, a5, a6) (NetSendMessageByUDP((signed char)(a0), (unsigned int)(a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */


#if 0 /* merge_units */
extern int NetSendMessageByTCP(char, int, int, unsigned int, unsigned int, int, void *);
#endif /* merge_units */
#define NetSendMessageByTCP(a0, a1, a2, a3, a4, a5, a6) (NetSendMessageByTCP((signed char)(a0), (unsigned int)(a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */



/* Sends a typed message, splitting payloads of 0x1FF+ bytes into 0x1EA-byte chunks with a 0x14-byte header. */
int NetISendMessage(char type, int dest, int port, unsigned int chan, unsigned int sub, int len, void *data)
{
    NetConn *conn;
    unsigned int flags;
    int sent;
    int plen;
    int n;
    int i;
    char ptype;
    unsigned int tag;
    NetHdr h;
    char pkt[0x200];
    int r;

    sent = 0;
    plen = 0;
    conn = 0;
    if (chan >= 6)
        return 0x17;
    if (sub >= 0x100)
        return 0x17;
    if (len <= 0)
        return 0x17;
    if (data == 0)
        return 0x17;
    r = NetGetConnInfo(dest, &conn);
    if (r != 0 || conn == 0)
        return r;
    if (conn->state == 4)
        return 0xF;
    if (len >= 0x1FF) {
        if (port == 0xFFFF)
            return 0x1F;
        n = (unsigned int)(len + 0x1E9) / 0x1EA;
        tag = D_005983EC;
        flags = 0;
        ptype = type | 0x50;
        h.seq = randomMT();
    } else {
        plen = len;
        ptype = type;
        flags = chan;
        sent = plen;
        tag = sub;
        n = 1;
        memcpy(pkt, data, plen);
    }
    for (i = 0; i < n; i++) {
        if (plen != len) {
            int chunk = len - sent;
            if (chunk > 0x1EA)
                chunk = 0x1EA;
            h.index = i;
            h.chan = chan;
            h.sub = sub;
            h.total = len;
            plen = chunk + 0x14;
            h.count = n;
            h.len = chunk;
            h.offset = sent;
            memcpy(pkt, &h, 0x14);
            memcpy(pkt + 0x14, (char *)data + sent, chunk);
            sent += chunk;
        }
        if (dest == 0xFFFF || dest == 0) {
            r = NetSendMessageByUDP(ptype, dest, port, flags, tag, plen, pkt);
            if (r != 0)
                return r;
        } else {
            r = NetSendMessageByTCP(ptype, dest, port, flags, tag, plen, pkt);
            if (r != 0)
                return r;
        }
    }
    return 0;
}
#undef NetGetConnInfo /* merge_units */
#undef NetSendMessageByUDP /* merge_units */
#undef NetSendMessageByTCP /* merge_units */
/* merge_units: end func_002DE398 */

/* merge_units: begin func_002DE5E8 */
typedef struct { signed char bits[0x24]; int lo; int hi; } Set_002DE5E8;
typedef struct { char p[0x400]; int self; char p2[0x48]; int state; } Conn;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, Conn **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetISendMessage(char, int, int, unsigned int, unsigned int, int, void *);
#endif /* merge_units */
#define NetISendMessage(a0, a1, a2, a3, a4, a5, a6) (NetISendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */



int NetSendTargetClientBitmask(signed char type, unsigned int idx, unsigned int chan, unsigned int sub, int len, void *data, Set_002DE5E8 *s)
{
    Conn *conn = 0;
    int ok = 0;
    int r;
    int i;
    if (chan >= 6) return 0x17;
    if (sub >= 0x100) return 0x17;
    if (len <= 0) return 0x17;
    if (data == 0) return 0x17;
    if (s == 0) return 0x17;
    r = NetGetConnInfo(idx, &conn);
    if (r) return r;
    if (conn == 0) return r;
    if (conn->state == 4) return 0xF;
    if (s->hi >= 0) for (i = s->lo; i <= s->hi; i++) {
        if (i == conn->self) continue;
        NetIGetClient(&ok, idx, i);
        if (ok && ((s->bits[i >> 3] >> (i & 7)) & 1)) {
            if (NetISendMessage(type, idx, i, chan, sub, len, data)) r = 0xD;
        }
    }
    return r;
}

/* score: 3 insn diff (sra v0/v1 scheduling in bit test) */
#undef NetGetConnInfo /* merge_units */
#undef NetISendMessage /* merge_units */
/* merge_units: end func_002DE5E8 */

/* merge_units: begin func_002DE770 */
#if 0 /* merge_units */
extern void FilterTargetClientBitmask(char *, int, int);
#endif /* merge_units */

#if 0 /* merge_units */
extern int NetSendTargetClientBitmask(signed char, int, unsigned int, unsigned int, int, int, char *);
#endif /* merge_units */
#define NetSendTargetClientBitmask(a0, a1, a2, a3, a4, a5, a6) (NetSendTargetClientBitmask((a0), (unsigned int)(a1), (a2), (a3), (a4), (void *)(a5), (Set_002DE5E8 *)(a6))) /* merge_units */


int NetISendFilteredMessage(signed char a, int b, unsigned int c, unsigned int d, int e, int f, int g)
{
    char buf[0x30];
    if (c >= 6) return 0x17;
    if (d >= 0x100) return 0x17;
    if (e <= 0) return 0x17;
    if (f == 0) return 0x17;
    FilterTargetClientBitmask(buf, b, g);
    return NetSendTargetClientBitmask(a, b, c, d, e, f, buf);
}
#undef NetSendTargetClientBitmask /* merge_units */
/* merge_units: end func_002DE770 */

/* merge_units: begin func_002DE828 */
#if 0 /* merge_units */
extern int NetISendMessage(signed char, int, int, int, unsigned int, int, int);
#endif /* merge_units */
#define NetISendMessage(a0, a1, a2, a3, a4, a5, a6) (NetISendMessage((char)(a0), (a1), (a2), (unsigned int)(a3), (a4), (a5), (void *)(a6))) /* merge_units */


int NetISendApplicationMessage(signed char a, int b, int c, unsigned int d, int e, int f)
{
    if (d >= 0x100) return 0x17;
    if (e <= 0) return 0x17;
    if (f == 0) return 0x17;
    return NetISendMessage(a, b, c, 2, d, e, f);
}
#undef NetISendMessage /* merge_units */
/* merge_units: end func_002DE828 */

/* merge_units: begin func_002DE880 */
#if 0 /* merge_units */
extern int NetISendMessage(signed char, int, int, int, unsigned int, int, int);
#endif /* merge_units */
#define NetISendMessage(a0, a1, a2, a3, a4, a5, a6) (NetISendMessage((char)(a0), (a1), (a2), (unsigned int)(a3), (a4), (a5), (void *)(a6))) /* merge_units */


int NetSendDmeMessage(signed char a, int b, int c, unsigned int d, int e, int f)
{
    if (d >= 0x100) return 0x17;
    if (e <= 0) return 0x17;
    if (f == 0) return 0x17;
    return NetISendMessage(a, b, c, 0, d, e, f);
}
#undef NetISendMessage /* merge_units */
/* merge_units: end func_002DE880 */

/* merge_units: begin func_002DE8D8 */
#if 0 /* merge_units */
extern int NetIGetObject(unsigned char **, unsigned int);
#endif /* merge_units */
#define NetIGetObject(a0, a1) (NetIGetObject((int *)(a0), (a1))) /* merge_units */

extern void (*D_0058C0B8[])(unsigned int, unsigned int);
void RemoteObjectCreation(unsigned int a, unsigned int b)
{
    unsigned char *p;
    void (*f)(unsigned int, unsigned int);
    if (a < 0x100 && b < 0x1000) {
        NetIGetObject(&p, b);
        if (p) {
            f = D_0058C0B8[*p];
            if (f) f(a, b);
        }
    }
}
#undef NetIGetObject /* merge_units */
/* merge_units: end func_002DE8D8 */

/* merge_units: begin func_002DE950 */
extern void (*D_0058C0F8[])(int, unsigned int, unsigned int);
void RemoteObjectUpdate(int a, unsigned int b, unsigned int c)
{
    unsigned char *p;
    void (*f)(int, unsigned int, unsigned int);
    if (b >= 0x1000) return;
    if (c < 0x40 || c == -2 || c == -1) {
        NetIGetObject(&p, b);
        if (p) {
            f = D_0058C0F8[*p];
            if (f) f(a, b, c);
        }
    }
}
/* merge_units: end func_002DE950 */

/* merge_units: begin func_002DE9F0 */
extern void (*D_0058C138[])(unsigned int, unsigned int);
void RemoteObjectDelete(unsigned int a, unsigned int b)
{
    unsigned char *p;
    void (*f)(unsigned int, unsigned int);
    if (a < 0x100 && b < 0x1000) {
        NetIGetObject(&p, b);
        if (p) {
            f = D_0058C138[*p];
            if (f) f(a, b);
        }
    }
}
/* merge_units: end func_002DE9F0 */

/* merge_units: begin medius_2DEA68 */
typedef struct { int p0[2]; unsigned int f8; int p1[4]; int f1C; int f20; int p2[5]; int f38; int f3C; } Obj;
typedef struct { short p0[3]; unsigned short f6; unsigned short f8; } Peer;
extern unsigned int D_0048C450;
extern signed char D_0058C178[];
#if 0 /* merge_units */
extern int NetIGetObject(Obj **, unsigned int);
#endif /* merge_units */
#define NetIGetObject(a0, a1) (NetIGetObject((int *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void RemoteObjectDelete(unsigned int, unsigned int);
#endif /* merge_units */
#define RemoteObjectDelete(a0, a1) (RemoteObjectDelete((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void NetIGetClient(Peer **, unsigned int, unsigned int);
#endif /* merge_units */
#define NetIGetClient(a0, a1, a2) ((void)NetIGetClient((int *)(a0), (a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void DmeFree(void *);
#endif /* merge_units */
#define DmeFree(a0) (DmeFree((int *)(a0))) /* merge_units */


int NetFreeRemoteObject(unsigned int idx)
{
    Obj *obj;
    Peer *peer = 0;
    char *flag; Obj *o;
    if (idx >= 0x1000) return 0x17;
    if (D_0048C450 >= 4) return 8;
    NetIGetObject(&obj, idx);
    if (obj == 0) return 8;
    RemoteObjectDelete(obj->f8, idx);
    NetIGetObject(&obj, idx);
    if (obj) {
        flag = &D_0058C178[idx];
        *flag = 1;
        if ((int)D_0048C450 < 4) {
            NetIGetClient(&peer, D_0048C450, obj->f8);
            if (peer && ((int)idx < peer->f6 || (int)idx >= peer->f6 + peer->f8))
                *flag = 0;
        }
        o = obj;
        if (o->f20) { DmeFree(&o->f20); o = obj; o->f20 = 0; }
        if (o->f1C) { DmeFree(&o->f1C); o = obj; o->f1C = 0; }
        if (o->f38) { DmeFree(&o->f38); o = obj; o->f38 = 0; }
        if (o->f3C) { DmeFree(&o->f3C); obj->f3C = 0; }
        D_005880B0[idx] = 0;
        DmeFree(&obj);
    }
    return 0;
}

/* score: 1 insn diff (beql vs beqz delay-slot choice on last free block) */
#undef NetIGetObject /* merge_units */
#undef RemoteObjectDelete /* merge_units */
#undef NetIGetClient /* merge_units */
#undef DmeFree /* merge_units */
/* merge_units: end medius_2DEA68 */

/* merge_units: begin func_002DEBE0 */
extern int D_00598400;
#if 0 /* merge_units */
extern int NetFreeRemoteObject(unsigned int);
#endif /* merge_units */
#define NetFreeRemoteObject(a0) (NetFreeRemoteObject((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetSendDmeMessage(int, unsigned int, int, int, int, unsigned short *);
#endif /* merge_units */
#define NetSendDmeMessage(a0, a1, a2, a3, a4, a5) (NetSendDmeMessage((signed char)(a0), (int)(a1), (a2), (unsigned int)(a3), (a4), (int)(a5))) /* merge_units */

int NetFreeLocalObject(unsigned int a)
{
    unsigned short v;
    if (a >= 0x1000) return 0x17;
    if (D_0048C450 >= 4) return 8;
    NetFreeRemoteObject(a);
    v = a;
    NetSendDmeMessage(0x50, D_0048C450, -1, D_00598400, 2, &v);
    return 0;
}
#undef NetFreeRemoteObject /* merge_units */
#undef NetSendDmeMessage /* merge_units */
/* merge_units: end func_002DEBE0 */

/* merge_units: begin func_002DEC60 */
#if 0 /* merge_units */
extern int NetIGetObject(unsigned char **, unsigned int);
#endif /* merge_units */
#define NetIGetObject(a0, a1) (NetIGetObject((int *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetFreeLocalObject(unsigned int);
#endif /* merge_units */
#define NetFreeLocalObject(a0) (NetFreeLocalObject((a0))) /* merge_units */


#if 0 /* merge_units */
extern void NetFreeRemoteObject(unsigned int);
#endif /* merge_units */
#define NetFreeRemoteObject(a0) ((void)NetFreeRemoteObject((a0))) /* merge_units */


int NetIFreeObject(unsigned int id)
{
    char *q = 0;
    unsigned char *p = 0;
    int r;
    if (id >= 0x1000) return 0x17;
    if (D_0048C450 >= 4) return 8;
    NetIGetObject(&p, id);
    if (p == 0) return 8;
    r = NetGetConnInfo(D_0048C450, &q);
    if (r) return r;
    if (q == 0) return r;
    if (*(int *)(p + 8) == *(int *)(q + 0x400)) {
        NetFreeLocalObject(id);
        return 0;
    }
    NetFreeRemoteObject(id);
    return 0;
}
#undef NetIGetObject /* merge_units */
#undef NetFreeLocalObject /* merge_units */
#undef NetFreeRemoteObject /* merge_units */
/* merge_units: end func_002DEC60 */

/* merge_units: begin func_002DED20 */
struct Grp { char pad[6]; unsigned short start; unsigned short count; };
#if 0 /* merge_units */
extern void NetIGetClient(struct Grp **, unsigned int, unsigned int);
#endif /* merge_units */
#define NetIGetClient(a0, a1, a2) ((void)NetIGetClient((int *)(a0), (a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetObject(int *, unsigned int);
#endif /* merge_units */
#define NetIGetObject(a0, a1) (NetIGetObject((a0), (a1))) /* merge_units */


extern int strcmp(const char *, const char *);
int LocalObjectName2Index(const char *name, unsigned int a, unsigned int b)
{
    struct Grp *g;
    int e;
    int i;
    int ret = -1;
    if (name == 0) return ret;
    if (a >= 4) return ret;
    if (b >= 0x100) return ret;
    NetIGetClient(&g, a, b);
    if (g != 0) {
        for (i = 0; i < g->count; ) {
            unsigned int id = i + g->start;
            i++;
            if (D_0058C178[id] == 2) {
                char *s;
                NetIGetObject(&e, id);
                s = (char *)e + 0xC;
                if (s && strcmp(s, name) == 0) return id;
            }
        }
    }
    return -1;
}
#undef NetIGetClient /* merge_units */
#undef NetIGetObject /* merge_units */
/* merge_units: end func_002DED20 */

/* merge_units: begin func_002DEE30 */
#if 0 /* merge_units */
extern void NetIGetClient(unsigned char **, unsigned int, int);
#endif /* merge_units */
#define NetIGetClient(a0, a1, a2) ((void)NetIGetClient((int *)(a0), (a1), (a2))) /* merge_units */


int FindFreeLocalObject(void)
{
    char *q = 0;
    unsigned char *p = 0;
    int r;
    int i;
    if (D_0048C450 >= 4) return -1;
    r = NetGetConnInfo(D_0048C450, &q);
    if (r) return r;
    if (q == 0) return r;
    NetIGetClient(&p, D_0048C450, *(int *)(q + 0x400));
    if (p == 0) return -1;
    for (i = 0; i < *(unsigned short *)(p + 8); i++) {
        if (D_0058C178[i + *(unsigned short *)(p + 6)] != 2)
            return i + *(unsigned short *)(p + 6);
    }
    return -1;
}
#undef NetIGetClient /* merge_units */
/* merge_units: end func_002DEE30 */

/* merge_units: begin func_002DEF08 */
extern int D_005227E0[];
extern int rt_parse_execute(unsigned int, int, unsigned short, int, unsigned short, int);
void ParseMessageList(int a, unsigned int idx, unsigned short c, int d, unsigned short e)
{
    int h = rt_parse_execute(idx, a, c, d, e, 0);
    if (idx < 4) D_005227E0[idx] = h;
    if (idx == 0xFFFF) D_005227E0[0] = h;
}
/* merge_units: end func_002DEF08 */

/* merge_units: begin func_002DEF70 */
typedef enum NetClientStatus {
    ClientStatusNone = 0,
    ClientStatusNotConnected = 1,
    ClientStatusConnected = 2,
    ClientStatusJoining = 3,
    ClientStatusJoined = 4,
    ClientStatusJoinedSessionMaster = 5,
    ExtraNetClientStatus = 16777215
} NetClientStatus;

/* RemoteClientDisconnectEvent: plain C. Its retail argument order around the two
 * branches to the RemoteClientDisconnects call comes from that function being
 * defined earlier in this translation unit (GCC 2.96 then treats the call as
 * nothrow); the second and third arms fall out to the single final return.
 * Client record: 44 bytes; IP string in its first 16 bytes, status at +0x14,
 * kind at +0x28. */
typedef struct E { char ip[16]; char unobserved10[4]; NetClientStatus state; char unobserved18[16]; unsigned char kind; } E;
typedef struct NetTypeClientConnectCallbackData {
    int ConnectionIndex;
    int ClientIndex;
    char* ClientIpString;
    NetClientStatus ClientStatus;
    int UserSpecified;
    void* pUserData;
} NetTypeClientConnectCallbackData;
typedef void (*RemoteClientConnectCallback)(NetTypeClientConnectCallbackData *);
typedef struct G { E *clients[256]; int nid; char pad404[0x2C]; RemoteClientConnectCallback cb; void *arg; char pad438[8]; int cnt; } G;
#if 0 /* merge_units */
extern int NetGetConnInfo(int, G **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((unsigned int)(a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetClientInfo(int, int, E **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((unsigned int)(a0), (unsigned int)(a1), (unsigned char * *)(a2))) /* merge_units */

extern void NetClientLeaves(int, int);
#if 0 /* merge_units */
extern int NetStreamMediaIsEnabledOnConnection(int);
#endif /* merge_units */
#define NetStreamMediaIsEnabledOnConnection(a0) (NetStreamMediaIsEnabledOnConnection((unsigned int)(a0))) /* merge_units */

extern int NetStreamMediaRemoteClientDisconnects(int, int);
#if 0 /* merge_units */
extern void RemoteClientDisconnects(unsigned int, unsigned int);
#endif /* merge_units */
#define RemoteClientDisconnects(a0, a1) (RemoteClientDisconnects((a0), (a1))) /* merge_units */

extern void ElectSessionMaster(int, int, int, int);

int RemoteClientDisconnectEvent(int a0, int a1)
{
    NetTypeClientConnectCallbackData m;
    G *g = 0;
    E *e = 0;
    int nid;
    int r;

    if (a1 < 0 && a0 >= 0x100) return 0x17;
    r = NetGetConnInfo(a0, &g);
    if (r != 0) return r;
    if (g == 0) return r;
    r = NetGetClientInfo(a0, a1, &e);
    if (r != 0) return r;
    nid = g->nid;
    if (e == 0) {
        if (g->cnt != 0) g->cnt = (int)((unsigned int)g->cnt - 1U);
        r = NetGetClientInfo(a0, nid, &e);
        if (r != 0) return r;
        if (e == 0) return r;
        if (e->state == 3) ElectSessionMaster(a0, 0, 0, 0);
        return 0;
    } else if (e->kind != 0) {
        NetClientLeaves(a0, a1);
        if (nid != 0x100) {
            unsigned char k;
            r = NetGetClientInfo(a0, nid, &e);
            if (r != 0) return r;
            if (g == 0) return r;
            k = e->kind;
            if (k == 1) {
                if (NetStreamMediaIsEnabledOnConnection(a0) == k) NetStreamMediaRemoteClientDisconnects(a0, a1);
                if (g->cb != 0) {
                    r = NetGetClientInfo(a0, a1, &e);
                    if (r != 0) return r;
                    if (g == 0) return r;
                    memset(&m, 0, sizeof(m));
                    { E* entry = e; G* conn = g;
                    m.ConnectionIndex = a0;
                    m.ClientIndex = a1;
                    m.ClientIpString = entry->ip;
                    m.ClientStatus = entry->state;
                    m.pUserData = conn->arg; }
                    g->cb(&m);
                }
            }
        }
        RemoteClientDisconnects(a0, a1);
        r = NetGetClientInfo(a0, nid, &e);
        if (r != 0) return r;
        if (e == 0) return r;
        if (e->state == 3) ElectSessionMaster(a0, 0, 0, 0);
    } else {
        if (g->cnt != 0) g->cnt = (int)((unsigned int)g->cnt - 1U);
        if (e->state == 3) ElectSessionMaster(a0, 0, 0, 0);
    }
    return 0;
}
#undef NetGetConnInfo /* merge_units */
#undef NetGetClientInfo /* merge_units */
#undef NetStreamMediaIsEnabledOnConnection /* merge_units */
#undef RemoteClientDisconnects /* merge_units */
/* merge_units: end func_002DEF70 */
