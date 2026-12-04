/*
 * lib/medius: 75 files, 002DD2E8-002E2480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 *
 * Notes for this unit (EE-GCC 2.96 -O2 -G0):
 * - Calls to functions defined earlier in the unit are nothrow, which changes delay-slot filling; several
 *   functions (RemoteClientDisconnectEvent, NetIRequestCreateRemoteNamedObject, NetIHostPeerToPeer, ...) only
 *   compile to retail code because their callees really are defined above them.
 * - Ordering device (disclosed): this compiler leaves the alias-set field of an address-taken local
 *   uninitialised when it turns the local's register into a stack slot, so whether reloads of such a local are
 *   merged depends on compiler-internal memory layout. That layout changes with the amount of declarations
 *   seen before a function and with the length of the source path. MsgClientConnectCallback, NetILeave and
 *   TimeBasePingCallback are sensitive to it. The blocks func_002DFCD8 (one declaration) and func_002E1A20
 *   (eleven) therefore repeat declarations of their original files that the merge would otherwise drop as
 *   duplicates; with them the unit is exact at the build path (src/lib/medius/medius_21.c) and at the
 *   standard runner's path. Re-run both checks after any edit to this file.
 * - Globals that blocks declare with different record types are per-block views bound with __asm__ labels.
 * - DmeToRtMsgConnectionIndex (0x2DCD00, before this unit) still has the inherited weak stand-in body in the
 *   discarded .dtors_drop section.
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


extern int NetGetClientPingInfo(unsigned int, void **);
#if 0 /* merge_units */
extern void rt_time_get_time_stamp(char *);
#endif /* merge_units */
int rt_time_get_time_stamp(void*); /* merge_units */
#define rt_time_get_time_stamp(a0) ((void)rt_time_get_time_stamp((void *)(a0))) /* merge_units */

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
#undef rt_time_get_time_stamp /* merge_units */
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

/* merge_units: begin medius_2DF1B8 */
extern int RtMsgToDmeConnectionIndex(int);
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, int **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void RemoteClientConnects(unsigned int, unsigned short, int, unsigned short);
#endif /* merge_units */
#define RemoteClientConnects(a0, a1, a2, a3) (RemoteClientConnects((a0), (unsigned int)(a1), (char *)(a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern int RemoteClientDisconnectEvent(unsigned int, unsigned short);
#endif /* merge_units */
#define RemoteClientDisconnectEvent(a0, a1) (RemoteClientDisconnectEvent((int)(a0), (int)(a1))) /* merge_units */

extern unsigned short D_0058D178;

typedef struct {
    char pad[0x440];
    int cnt;
} S_002DF1B8;

void RemoteClientEvent(unsigned short a0, unsigned short a1, int a2, unsigned char a3)
{
    S_002DF1B8 *p = 0;
    unsigned int idx = RtMsgToDmeConnectionIndex(a0);
    if (idx < 4 && a2 != 0 && NetGetConnInfo(idx, (int **)&p) == 0 && p != 0) {
        if (a3) {
            unsigned short v;
            p->cnt++;
            if (D_0058D178 == 0)
                v = D_0058C0B0;
            else
                v = D_0058D178;
            RemoteClientConnects(idx, a1, a2, v);
        } else {
            RemoteClientDisconnectEvent(idx, a1);
        }
    }
}
#undef NetGetConnInfo /* merge_units */
#undef RemoteClientConnects /* merge_units */
#undef RemoteClientDisconnectEvent /* merge_units */
/* merge_units: end medius_2DF1B8 */

/* merge_units: begin func_002DF290 */
/* Public initialization/address owners follow the paired prototype metadata.
 * Scalar operations and calls are C; empty asm records initialized ABI images
 * and publication boundaries without emitting instructions. */
typedef struct NetTypeSystemMessageData NetTypeSystemMessageData;
typedef void (*SystemMessageCallback)(NetTypeSystemMessageData *);
typedef struct { int sec, subsecond; } NetTimestamp;
typedef char timestamp_is_eight[sizeof(NetTimestamp)==8?1:-1];
typedef struct { unsigned int key[16]; } RSA_KEY;
typedef struct { RSA_KEY publicKey,privateKey; } RSA_KEYPAIR;
typedef struct { int bDefaultSet,ApplicationID;RSA_KEYPAIR* pLocalKeyPair;int UdpBindPort,UPnPMemoryCeiling;SystemMessageCallback pfSystemMessageCallback;void* pSystemMessageCallbackData; } NetInitializeInParams;
typedef enum { NetErrorNone=0,NetErrorNotConnected=1,NetErrorConnectionLost=2,NetErrorConnectionFailed=3,NetErrorClientRejected=4,NetErrorDisconnectFailed=5,NetErrorNewClient=6,NetErrorBadSessionMaster=7,NetErrorBadIndex=8,NetErrorBadDataStreamChannel=9,NetErrorBadPointer=10,NetErrorObjectNotShared=11,NetErrorBadPacketReceived=12,NetErrorSendFailed=13,NetErrorTimedOut=14,NetErrorBadConnectionIndex=15,NetErrorBadMode=16,NetErrorDmeNotInitialized=17,NetErrorInitFailed=18,NetErrorNoFreeObject=19,NetErrorOpenDataStreamFailed=20,NetErrorClientNotValid=21,NetErrorMemory=22,NetErrorInvalidArg=23,NetErrorMsgError=24,NetErrorTooManyPendingEvents=25,NetErrorUDPNotEnabled=26,NetErrorUpdate=27,NetErrorGameIsFull=28,NetErrorHostGameFailed=29,NetErrorUnknown=30,NetErrorMsgTooLarge=31,NetErrorSecurity=32,NetErrorNotImplemented=33,NetErrorBadServerVersion=34,NetErrorCommError=35,NetErrorBufferError=36,NetErrorUDPError=37,NetErrorSetDefaultsNotCalled=38,NetErrorSizeofParamMismatch=39,NetErrorDeprecated=40,NetErrorStreamMedia=41,NetErrorStreamMediaComm=42,NetErrorMutex=43,ExtraNetErrorCode=16777215 } NetErrorCode;
typedef struct {int bIsSet;NetErrorCode ErrorCode;char szVersion[16];} NetInitializeOutParams;
typedef char InIs28[sizeof(NetInitializeInParams)==28?1:-1];
typedef char OutIs24[sizeof(NetInitializeOutParams)==24?1:-1];
typedef struct { int f0, f4, f8, fC, f10, f14, f18; } E_002DF290;
typedef enum { NetAddressNone=0,NetAddressTypeExternal=1,NetAddressTypeInternal=2,NetAddressTypeNATService=3,ExtraNetAddressType=16777215 } NetAddressType;
typedef struct { NetAddressType AddressType;char szIPAddress[16];int Port; } NetAddress;
typedef struct { NetAddress aAddressList[2]; } NetAddressList;
typedef char AddressIs24[sizeof(NetAddress)==24?1:-1];
typedef char ListIs48[sizeof(NetAddressList)==48?1:-1];
typedef char keypair_is_128[sizeof(RSA_KEYPAIR)==128?1:-1];
typedef char internal_record_is_28[sizeof(E_002DF290)==28?1:-1];
typedef char address_word_is_four[sizeof(void*)==4 && sizeof(unsigned int)==4?1:-1];
extern int D_0048C460;
extern int D_0048C464;
extern SystemMessageCallback D_0048C490;
extern void* D_0048C494;
extern char D_0048C4A4;
extern char D_0048C4B5;
extern char D_0051FED8[];
extern char D_0051FEE8[];
extern char D_00520300[];
extern char D_00520358[];
extern RSA_KEYPAIR D_00522760;
extern NetAddressList D_00588070;
extern unsigned short D_0058C0B0_F290[] __asm__("D_0058C0B0");
extern int D_0058C0B8_F290[] __asm__("D_0058C0B8");
extern int D_0058C0F8_F290[] __asm__("D_0058C0F8");
extern int D_0058C138_F290[] __asm__("D_0058C138");
extern char D_0058C178_F290[] __asm__("D_0058C178");
extern int D_0058D17C;
extern int D_0058D180;
extern E_002DF290 D_0058D188[];
extern int D_0058DF6C;
extern int D_0058DF70;
extern int D_0058DF74;
extern int D_0058DF78;
extern int rt_time_start(void *);
extern int setNewSeed(unsigned int);
extern int NetGetClientVersion(char *);
#if 0 /* merge_units */
extern void NetResetTime(int);
#endif /* merge_units */
int NetResetTime(char*); /* merge_units */
#define NetResetTime(a0) ((void)NetResetTime((char *)(a0))) /* merge_units */

extern int rt_parse_initialize(unsigned int, unsigned int, unsigned int);
extern void RegisterDMEmessages(void);
extern void NetInitializeClients(void);
extern int NetInitializeMultiPacketList(void);
extern int rt_msg_client_startup(int);
extern int rt_msg_client_get_local_ip(void *);
#if 0 /* merge_units */
extern int printf(char *, ...);
#endif /* merge_units */

extern int NetStreamMediaStartup(void);

int NetIInitialize(NetInitializeInParams *cfg, NetInitializeOutParams *incomingResult)
{
    register NetInitializeOutParams *res __asm__("$17") = incomingResult;
    NetTimestamp timestamp;
    int ret;
    int i;
    int j;
    int r;
    int sz;
    char *clearedRegion;

    if (res == 0) return 0x17;
    /* The platform clock always writes both timestamp words for this nonnull output.
     * Its initializer returns zero on every path; the seed consumes only seconds. */
    rt_time_start(&timestamp);
    setNewSeed(timestamp.sec);
    {
        register NetErrorCode initialError __asm__("$2") = NetErrorInitFailed;
        /* The unused seed result is dead; publish the actual initialized status word. */
        __asm__("" : "+r"(initialError));
        res->ErrorCode = initialError;
        /* Carry the same result owner beyond publication of the initialized error word. */
        __asm__("" : "+r"(res) : "m"(res->ErrorCode));
    }
    {
        register char *versionDestination __asm__("$4") = res->szVersion;
        /* The version destination and the same result owner precede its set flag. */
        __asm__("" : "+r"(res), "+r"(versionDestination));
        res->bIsSet = 1;
        ret = NetGetClientVersion(versionDestination);
    }
    if (ret != 0) {
        res->ErrorCode = ret;
        return ret;
    }
    if (cfg == 0) {
        res->ErrorCode = 0x17;
        return 0x17;
    }
    if (cfg->bDefaultSet != 1) {
        res->ErrorCode = 0x26;
        return 0x17;
    }
    if (D_0048C458 != 0) {
        res->ErrorCode = 0;
        return 0;
    }
    D_0048C458 = cfg->bDefaultSet;
    memset(D_0051FED8, 0, 0x10);
    memset(D_0051FEE8, 0, 0x400);
    D_0058D17C = 0;
    D_0058D180 = cfg->ApplicationID;
    NetResetTime(0);
    if (rt_parse_initialize(0x600, 0x100, 6) != 0) return 0x1E;
    for (i = 0x7E; i >= 0; i--) D_0058D188[i].fC = 0;
    D_0058DF6C = 0;
    D_0058DF70 = 0;
    D_0058DF78 = 0;
    D_0058DF74 = 1;
    D_0048C464 = 0;
    RegisterDMEmessages();
    for (j = 0; j < 0x1000; j++) {
        D_005880B0[j] = 0;
        D_0058C178_F290[j] = 0;
    }
    for (i = 0; i < 0x10; i++) {
        D_0058C0B8_F290[i] = 0;
        D_0058C0F8_F290[i] = 0;
        D_0058C138_F290[i] = 0;
    }
    NetInitializeClients();
    ret = NetInitializeMultiPacketList();
    if (ret != 0) return ret;
    if (cfg->pLocalKeyPair != 0) {
        D_00522760 = *cfg->pLocalKeyPair;
        D_0048C4B5 = 1;
    } else {
        memset(&D_00522760, 0, 0x80);
        D_0048C4B5 = 0;
    }
    /* The established startup ABI takes the key's 32-bit address word. */
    r = rt_msg_client_startup((int)(unsigned int)cfg->pLocalKeyPair);
    if (r != 0) {
        printf("msg client startup failed, msg error code = %d\n", r);
        res->ErrorCode = 0x12;
        return 0x12;
    }
    r = rt_msg_client_get_local_ip(D_00588070.aAddressList[1].szIPAddress);
    if (r != 0) printf("get local IP failed, msg error code = %d\n", r);
    strncpy(D_00588070.aAddressList[0].szIPAddress, D_00588070.aAddressList[1].szIPAddress, 0x10);
    {
        register unsigned int portDestination __asm__("$3") = (unsigned int)D_0058C0B0_F290;
        register unsigned short portLow __asm__("$2") = (unsigned short)cfg->UdpBindPort;
        register NetAddressList *records __asm__("$7");
        register NetAddressType internal __asm__("$9");
        register unsigned int portWord __asm__("$8");
        register NetAddressType external __asm__("$2");
        register unsigned int clearDestination __asm__("$4");
        register int clearValue __asm__("$5");
        register unsigned int clearSize __asm__("$6");
        /* Retain the real port destination and initialized narrow input together. */
        __asm__("" : "+r"(portDestination), "+r"(portLow));
        records = &D_00588070;
        /* The internal-address enum replaces this dead caller workspace. */
        __asm__ __volatile__("" : "+r"(records) : : "$9");
        internal = NetAddressTypeInternal;
        __asm__ __volatile__("" : "+r"(internal));
        *(unsigned short*)portDestination = portLow;
        /* Publish the narrow port before forming its initialized unsigned word view. */
        __asm__ __volatile__("" : "+r"(portLow) : "m"(*(unsigned short*)portDestination));
        portWord = portLow;
        __asm__ __volatile__("" : "+r"(portWord));
        external = NetAddressTypeExternal;
        __asm__ __volatile__("" : "+r"(external));
        records->aAddressList[0].Port = portWord;
        __asm__ __volatile__("" : : "m"(records->aAddressList[0].Port));
        records->aAddressList[0].AddressType = external;
        /* The clear-address workspace is replaced only after the external type is stored. */
        __asm__ __volatile__("" : : "m"(records->aAddressList[0].AddressType) : "$4");
        clearDestination = (unsigned int)D_00520300;
        records->aAddressList[1].AddressType = internal;
        /* Keep the initialized clear address at the completed type-field boundary. */
        __asm__ __volatile__("" : "+r"(clearDestination)
                            : "m"(records->aAddressList[0].AddressType), "m"(records->aAddressList[1].AddressType));
        records->aAddressList[1].Port = portWord;
        /* The clear-value argument replaces its dead workspace after the second port. */
        __asm__ __volatile__("" : : "m"(records->aAddressList[1].Port) : "$5");
        clearValue = 0;
        __asm__ __volatile__("" : "+r"(clearValue));
        /* Commit actual address records before status publication through the same result pointer. */
        __asm__ __volatile__("" : "+r"(res) : "m"(*records), "r"(clearValue));
        res->ErrorCode = NetErrorNone;
        /* Publish status before replacing the clear-count argument workspace. */
        __asm__ __volatile__("" : : "m"(res->ErrorCode) : "$6");
        clearSize = 0x38;
        clearedRegion = (char*)memset((void*)clearDestination, clearValue, clearSize);
    }
    /* Observe a byte through memset's real returned destination, without retaining
     * a separate global-address temporary across that call. Replace its dead fill
     * argument workspace only after the cleared region is published. */
    __asm__ __volatile__("" : : "m"(*clearedRegion) : "$5");
    {
        register int nextClearValue __asm__("$5") = 0;
        register unsigned int nextClearAddress __asm__("$4") = (unsigned int)D_00520358;
        /* Observe both initialized ABI arguments as a pure address/value pair. */
        __asm__("" : "+r"(nextClearAddress), "+r"(nextClearValue));
        memset((void*)nextClearAddress, nextClearValue, 0x2400);
    }
    D_0048C4A4 = 0;
    ret = NetStreamMediaStartup();
    if (ret != 0) return ret;
    D_0048C490 = cfg->pfSystemMessageCallback;
    D_0048C494 = cfg->pSystemMessageCallbackData;
    sz = 0x80000;
    if (cfg->UPnPMemoryCeiling != 0) sz = cfg->UPnPMemoryCeiling;
    D_0048C460 = sz;
    return ret;
}
#undef NetResetTime /* merge_units */
/* merge_units: end func_002DF290 */

/* merge_units: begin func_002DF680 */
extern char D_0058DF80[];
#if 0 /* merge_units */
extern int NetIIpStringToBinary(char *, char *);
#endif /* merge_units */
#define NetIIpStringToBinary(a0, a1) (NetIIpStringToBinary((unsigned char *)(a0), (const char *)(a1))) /* merge_units */

int NetIAssignLocalServer(char *name, int b)
{
    int r;
    if (name == 0) return 0x17;
    if (strlen(name) == 0) return 0x17;
    if (b == 0) return 0x17;
    if (D_0048C4AC == 0) {
        r = NetIEnableUDP();
        if (r) return r;
    }
    NetIIpStringToBinary(D_0058DF80, name);
    D_0058D17C = b;
    return 0;
}
#undef NetIIpStringToBinary /* merge_units */
/* merge_units: end func_002DF680 */

/* merge_units: begin func_002DF708 */
typedef struct {
    unsigned short port; short pad;
    int a; int b; int c; int d; int e; int f;
    void *g;
    void *f0; void *f1; void *f2; void *f3; void *f4; void *f5;
} Cfg;
extern unsigned char D_0048C4B5_F708 __asm__("D_0048C4B5");
extern int D_0048C49C;
extern int D_0048C4A0;
extern char D_00522760_F708[] __asm__("D_00522760");
extern void p2p_disconnect_cb(void);
extern void p2p_host_change_cb(void);
extern void p2p_peer_update_cb(void);
extern void p2p_incoming_data_cb(void);
extern void p2p_unconnected_data_cb(void);
extern void p2p_broadcast_update_cb(void);
extern int rt_p2p_create(Cfg *, int *);
extern int rt_p2p_destroy(int);
int NetIEnableUDP(void)
{
    Cfg c;
    if (D_0048C4AC == 0) {
    c.port = D_0058C0B0;
    c.a = 8;
    c.b = 0x200;
    c.c = D_0048C49C;
    c.d = D_0048C4A0;
    c.e = 0x1E;
    c.f = D_0048C460;
    c.f0 = p2p_disconnect_cb;
    c.f1 = p2p_host_change_cb;
    c.f2 = p2p_peer_update_cb;
    c.f3 = p2p_incoming_data_cb;
    c.f4 = p2p_unconnected_data_cb;
    c.f5 = p2p_broadcast_update_cb;
    if (D_0048C4B5_F708) c.g = D_00522760_F708; else c.g = 0;
    if (rt_p2p_create(&c, &D_0048C4B0)) {
        rt_p2p_destroy(D_0048C4B0);
        D_0048C4B0 = 0;
        return 0x25;
    }
    D_0048C4AC = 1;
    }
    return 0;
}
/* merge_units: end func_002DF708 */

/* merge_units: begin func_002DF828 */
extern int D_0058DF84;
extern int D_0059841C;
extern int rt_msg_client_get_broadcast_ip(char *);
extern int NetMapMsgClientError(int, int);
extern int Libc_Strncmp(char *, char *, int);
#if 0 /* merge_units */
extern int NetISendMessageByUDPToIP(int, char *, int, int, int, int *);
#endif /* merge_units */
#define NetISendMessageByUDPToIP(a0, a1, a2, a3, a4, a5) (NetISendMessageByUDPToIP((a0), (int)(a1), (unsigned int)(a2), (unsigned int)(a3), (a4), (void *)(a5))) /* merge_units */

int NetIRequestServersOnSubnet(int a)
{
    char buf[16];
    char buf2[16];
    int x;
    int r;
    if (D_0048C4AC == 0) {
        r = NetIEnableUDP();
        if (r) return r;
    }
    r = NetMapMsgClientError(rt_msg_client_get_broadcast_ip(buf), 0x18);
    if (r) return r;
    D_0058DF84 = a;
    x = D_0058D180;
    if (Libc_Strncmp(buf, "0.0.0.0", 0x10) == 0) return 0x23;
    NetIIpStringToBinary(buf2, buf);
    return NetISendMessageByUDPToIP(0, buf2, 0, D_0059841C, 4, &x);
}
#undef NetISendMessageByUDPToIP /* merge_units */
/* merge_units: end func_002DF828 */

/* merge_units: begin func_002DF8E8 */
#if 0 /* merge_units */
extern void NetFreeRemoteObject(int);
#endif /* merge_units */
#define NetFreeRemoteObject(a0) ((void)NetFreeRemoteObject((unsigned int)(a0))) /* merge_units */

int NetIFreeAllObjects(void)
{
    int i;
    for (i = 0; i < 0x1000; i++) {
        if (D_0058C178[i] == 2) NetFreeRemoteObject(i);
        D_0058C178[i] = 0;
    }
    return 0;
}
#undef NetFreeRemoteObject /* merge_units */
/* merge_units: end func_002DF8E8 */

/* merge_units: begin func_002DF958 */
#if 0 /* merge_units */
extern unsigned int RtMsgToDmeConnectionIndex(unsigned short);
#endif /* merge_units */
#define RtMsgToDmeConnectionIndex(a0) ((unsigned int)RtMsgToDmeConnectionIndex((int)(a0))) /* merge_units */

extern int NetGetMyWorldID(void);
#if 0 /* merge_units */
extern void ParseMessageList(int, int, int, int, unsigned short);
#endif /* merge_units */
#define ParseMessageList(a0, a1, a2, a3, a4) (ParseMessageList((a0), (unsigned int)(a1), (unsigned short)(a2), (a3), (a4))) /* merge_units */

void IncomingMessageFunc(unsigned short a, unsigned short b, int c, unsigned short d)
{
    unsigned int h = RtMsgToDmeConnectionIndex(a);
    if (h >= 4) return;
    if (c == 0) return;
    if (d == 0) return;
    D_005880A0[0] = 0;
    D_0058D178 = 0;
    ParseMessageList(NetGetMyWorldID(), h, b, c, d);
}
#undef RtMsgToDmeConnectionIndex /* merge_units */
#undef ParseMessageList /* merge_units */
/* merge_units: end func_002DF958 */

/* merge_units: begin func_002DFA08 */
int MapMsgClientFailureReason(int* out, unsigned int v)
{
    if (out == 0)
        return 0x17;
    switch (v) {
    case 0: *out = 0; break;
    case 2: *out = 2; break;
    case 3: *out = 3; break;
    case 4: *out = 4; break;
    case 5: *out = 5; break;
    case 6: *out = 6; break;
    case 7: *out = 7; break;
    case 8: *out = 8; break;
    case 9: *out = 9; break;
    case 1: *out = 1; break;
    default: return 0x17;
    }
    return 0;
}
/* merge_units: end func_002DFA08 */

/* merge_units: begin func_002DFAE8 */
typedef struct {
    char pad0[0x400];
    int x400;
    char pad404[0x34];
    int x438;
    int pad43C;
    int x440;
} Ctx2DFAE8;

typedef struct {
    char pad0[0x14];
    int x14;
    int x18;
    int x1C;
    char pad20[8];
    char x28;
} Ent2DFAE8;

typedef struct {
    int port;
    int state;
    int arg;
    int err;
    int user;
} Info2DFAE8;

#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int port, Ctx2DFAE8** ctx);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

extern int NetIsValidClientIndex(int slot);
#if 0 /* merge_units */
extern int NetCreateClientInfo(unsigned int port, int slot, Ent2DFAE8** ent);
#endif /* merge_units */
#define NetCreateClientInfo(a0, a1, a2) (NetCreateClientInfo((a0), (unsigned int)(a1), (void * *)(a2))) /* merge_units */

extern void KM_SetLocalClientID(int a, int b, int c, int d);
#if 0 /* merge_units */
extern int NetStreamMediaIsEnabledOnConnection(unsigned int port);
#endif /* merge_units */
#define NetStreamMediaIsEnabledOnConnection(a0) (NetStreamMediaIsEnabledOnConnection((a0))) /* merge_units */

extern int NetStreamMediaSetClientIndex();
#if 0 /* merge_units */
extern void NetStreamMediaDisableOnConnection(unsigned int port);
#endif /* merge_units */
int NetStreamMediaDisableOnConnection(int); /* merge_units */
#define NetStreamMediaDisableOnConnection(a0) ((void)NetStreamMediaDisableOnConnection((int)(a0))) /* merge_units */

extern int rt_p2p_get_my_address(int h, int a, Ent2DFAE8* ent, void* p);
#if 0 /* merge_units */
extern void* memset(void* d, int c, unsigned int n);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */

extern void (*D_0048C468)();
extern int D_0048C46C;

void MyClientConnectsPeerToPeer(unsigned int port, int slot, unsigned char flag, unsigned short n, int arg)
{
    Info2DFAE8 info;
    Ctx2DFAE8* ctx = 0;
    Ent2DFAE8* ent = 0;
    int err;

    if (port >= 4) return;
    if (NetGetConnInfo(port, &ctx) != 0) return;
    if (ctx == 0) return;
    if (ctx->x438 == 1) return;
    if (flag) {
        register int m asm("$6");
        register int k asm("$7");
        if (NetIsValidClientIndex(slot) != 1) return;
        err = NetCreateClientInfo(port, slot, &ent);
        if (err != 0) return;
        if (ent == 0) return;
        m = n - 1;
        k = 2;
        ctx->x438 = 1;
        ctx->x400 = slot;
        ctx->x440 = m;
        ent->x14 = k;
        ent->x18 = 0;
        ent->x1C = 0;
        ent->x28 = 1;
        KM_SetLocalClientID(-1, slot, m, k);
        if (NetStreamMediaIsEnabledOnConnection(port) == 1) {
            err = NetStreamMediaSetClientIndex(port, slot, ent);
            if (err != 0) return;
        }
        if (rt_p2p_get_my_address(D_0048C4B0, 1, ent, (char*)ent + 0x10) != 0) return;
    } else {
        err = 3;
        ctx->x400 = 0x100;
        ctx->x438 = 3;
        if (NetStreamMediaIsEnabledOnConnection(port) == 1) {
            NetStreamMediaDisableOnConnection(port);
        }
    }
    if (D_0048C468 != 0) {
        memset(&info, 0, sizeof(info));
        info.state = ctx->x438;
        info.port = port;
        info.arg = arg;
        info.err = err;
        info.user = D_0048C46C;
        D_0048C468(&info);
        D_0048C468 = 0;
        D_0048C46C = 0;
    }
}
#undef NetGetConnInfo /* merge_units */
#undef NetCreateClientInfo /* merge_units */
#undef NetStreamMediaIsEnabledOnConnection /* merge_units */
#undef NetStreamMediaDisableOnConnection /* merge_units */
#undef memset /* merge_units */
/* merge_units: end func_002DFAE8 */

/* merge_units: begin func_002DFCD8 */
/* declarations of this block's original file, repeated (see the note at the top of the file) */
extern int NetIsValidClientIndex(int slot);
typedef struct {
    char pad0[0x400];
    int x400;
    char pad404[0x34];
    int x438;
    int pad43C;
    int x440;
    int x444;
    int pad448;
    int x44C;
} Ctx_002DFCD8;

typedef struct {
    char name[0x10];
    unsigned short x10;
    short pad12;
    int x14;
    int x18;
    int x1C;
    char pad20[8];
    char x28;
} Ent;

typedef struct {
    int port;
    int state;
    int arg;
    int err;
    int user;
} Info;

#if 0 /* merge_units */
extern unsigned int RtMsgToDmeConnectionIndex(unsigned short);
#endif /* merge_units */
#define RtMsgToDmeConnectionIndex(a0) ((unsigned int)RtMsgToDmeConnectionIndex((int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int port, Ctx_002DFCD8 **ctx);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetCreateClientInfo(unsigned int port, int slot, Ent **ent);
#endif /* merge_units */
#define NetCreateClientInfo(a0, a1, a2) (NetCreateClientInfo((a0), (unsigned int)(a1), (void * *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int NetStreamMediaIsEnabledOnConnection(unsigned int port);
#endif /* merge_units */
#define NetStreamMediaIsEnabledOnConnection(a0) (NetStreamMediaIsEnabledOnConnection((a0))) /* merge_units */

#if 0 /* merge_units */
extern void NetStreamMediaDisableOnConnection(unsigned int port);
#endif /* merge_units */
#define NetStreamMediaDisableOnConnection(a0) ((void)NetStreamMediaDisableOnConnection((int)(a0))) /* merge_units */

extern int MapMsgClientFailureReason(int *out, unsigned int v);
#if 0 /* merge_units */
extern int Libc_Strncmp(const char *, const char *, int);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((char *)(a0), (char *)(a1), (a2))) /* merge_units */

extern void rt_msg_client_get_connection_ip(unsigned short, char *);
#if 0 /* merge_units */
extern void NetISetMyClientReceiveBroadcast(unsigned int, int);
#endif /* merge_units */
int NetISetMyClientReceiveBroadcast(); /* merge_units */


void MsgClientConnectCallback(unsigned short a0, unsigned char flag, unsigned short slot, unsigned short n, int arg)
{
    Info info;
    Ctx_002DFCD8 *ctx = 0;
    Ent *ent = 0;
    int result = 0;
    unsigned int port;
    int one;
    int err;
    int valid;

    port = RtMsgToDmeConnectionIndex(a0);
    if (port >= 4) return;
    one = NetIsValidClientIndex(slot);
    if (one != 1) return;
    if (NetGetConnInfo(port, &ctx) != 0) return;
    if (ctx == 0) return;
    if (NetCreateClientInfo(port, slot, &ent) != 0) return;
    if (ent == 0) return;
    if (flag == one) {
        valid = (int)port < 4;
        if (valid && slot < ctx->x444) {
            if (NetStreamMediaIsEnabledOnConnection(port) == one) {
                if (NetStreamMediaSetClientIndex(port, slot) != 0) return;
            }
            if (ctx == 0) return;
            ctx->x438 = one;
            ctx->x440 = n - 1;
            result = 0;
            err = 0;
            ctx->x400 = slot;
            ent->x14 = 2;
            ent->x18 = 0;
            ent->x1C = 0;
            if (Libc_Strncmp(D_00588074, D_00588074 + 0x18, 0x10) == 0) {
                rt_msg_client_get_connection_ip(a0, D_00588074);
            }
            strncpy(ent->name, D_00588074, 0x10);
            ent->x10 = D_0058C0B0;
            ent->x28 = one;
            if (ctx->x44C == 4) {
                NetISetMyClientReceiveBroadcast(port, 1);
            }
        } else {
            if (NetStreamMediaIsEnabledOnConnection(port) == 1) {
                NetStreamMediaDisableOnConnection(port);
            }
            if (valid && ctx) {
                ctx->x438 = 3;
                ctx->x400 = 0x100;
            }
            result = 1;
            err = slot >= ctx->x444 ? 0x1C : 3;
        }
    } else {
        if (NetStreamMediaIsEnabledOnConnection(port) == one) {
            NetStreamMediaDisableOnConnection(port);
        }
        if ((int)port < 4 && ctx) ctx->x438 = 3;
        err = 3;
        if (MapMsgClientFailureReason(&result, arg) != 0) result = 1;
    }
    if (D_0048C468 != 0) {
        memset(&info, 0, sizeof(info));
        info.port = port;
        if ((int)port < 4 && ctx) info.state = ctx->x438; else info.state = 3;
        info.arg = result;
        info.err = err;
        info.user = D_0048C46C;
        D_0048C468(&info);
        D_0048C468 = 0;
        D_0048C46C = 0;
    }
}
#undef RtMsgToDmeConnectionIndex /* merge_units */
#undef NetGetConnInfo /* merge_units */
#undef NetCreateClientInfo /* merge_units */
#undef NetStreamMediaIsEnabledOnConnection /* merge_units */
#undef NetStreamMediaDisableOnConnection /* merge_units */
#undef Libc_Strncmp /* merge_units */
/* merge_units: end func_002DFCD8 */

/* merge_units: begin func_002DFFE8 */
typedef struct {
    int idx;
    int f4;
    int f8;
    int fC;
    int f10;
} DisconnectMsg;

typedef struct {
    char pad[0x438];
    int f438;
} ConnInfo;

extern void (*D_0048C470)(DisconnectMsg *);
extern int D_0048C474;
#if 0 /* merge_units */
extern unsigned int RtMsgToDmeConnectionIndex(unsigned short);
#endif /* merge_units */
#define RtMsgToDmeConnectionIndex(a0) ((unsigned int)RtMsgToDmeConnectionIndex((int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, ConnInfo **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */


void MsgClientDisconnectCallback(unsigned short h)
{
    DisconnectMsg m;
    ConnInfo *info;
    unsigned int idx;
    int f438, cb, one;

    info = 0;
    one = 1;
    idx = RtMsgToDmeConnectionIndex(h);
    if (idx >= 4) return;
    if (NetGetConnInfo(idx, &info)) return;
    if (info == 0) return;
    if (D_0048C470 == 0) return;
    memset(&m, 0, sizeof(m));
    f438 = info->f438;
    cb = D_0048C474;
    m.idx = idx;
    m.f4 = f438;
    m.f8 = one;
    m.fC = 0;
    m.f10 = cb;
    D_0048C470(&m);
}
#undef RtMsgToDmeConnectionIndex /* merge_units */
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002DFFE8 */

/* merge_units: begin func_002E0098 */
extern int NetStreamMediaSetDefaultParams(int *);
int NetISetDefaultConnectParams(int *p)
{
    int r;
    if (p == 0) return 0x17;
    memset(p, 0, 0x128);
    p[1] = 0x100;
    p[2] = 0;
    p[0x49] = D_0058C0B0 + 1;
    p[0x29] = 0;
    p[0x2B] = 0;
    p[0x2D] = 0;
    p[0x2F] = 0;
    p[0x31] = 0;
    p[0x32] = 0;
    r = NetStreamMediaSetDefaultParams(p + 0x33);
    if (r) return r;
    p[0] = 1;
    return 0;
}
/* merge_units: end func_002E0098 */

/* merge_units: begin func_002E0118 */
extern int DisconnectFailedConnections(void);
#if 0 /* merge_units */
extern int NetConnect_ClientServerTCP(int *, int *, int *);
#endif /* merge_units */
int NetConnect_ClientServerTCP(); /* merge_units */


#if 0 /* merge_units */
extern int NetConnect_PeerToPeerUDP(int *, int *, int *);
#endif /* merge_units */
int NetConnect_PeerToPeerUDP(); /* merge_units */

int NetIConnect(int *req, int *res)
{
    int r, t; int *k;
    if (res == 0) return 0x17;
    res[1] = 3;
    res[0] = 1;
    r = DisconnectFailedConnections();
    if (r) return r;
    if (req == 0) {
        res[1] = 0x17;
        return 0x17;
    }
    if (*req != 1) {
        res[1] = 0x26;
        return 0x26;
    }
    k = req + 2; t = *k;
    if (t == 1 || t == 3 || t == 4) res[1] = NetConnect_ClientServerTCP(req, k, res);
    else if (t == 2) res[1] = NetConnect_PeerToPeerUDP(req, k, res);
    else res[1] = 0x17;
    return res[1];
}
/* merge_units: end func_002E0118 */

/* merge_units: begin medius_2E0210 */
typedef struct {
    int type;
    int x04;
    char pad08[0xA4 - 0x08];
    int xA4;
    int xA8;
    int xAC;
    int xB0;
    char *xB4;
    void *xB8;
    char *xBC;
    void *xC0;
    char padC4[0xCC - 0xC4];
    int xCC;
    int xD0;
    char padD4[0x120 - 0xD4];
    int x120;
    unsigned short x124;
} Req;

typedef enum { KT0, KT1 } KType;
typedef enum { CS0, CS1 } CState;

typedef struct {
    KType type;
    int x04;
    char name[0x10];
    unsigned short x18;
    unsigned short pad1A;
    int x1C;
    char pad20[0x34 - 0x20];
    int x34;
    char x38[0x78 - 0x38];
    char s78[0x11];
    char s89[0x11];
} Key;

typedef struct {
    int mode;
    char name[0x10];
    unsigned short x14;
    unsigned short x16;
    unsigned short x18;
    void *x1C;
    int x20;
    int x24;
    int x28;
    int x2C;
    char *x30;
    unsigned short x34;
    void *x38;
    void *x3C;
    void *x40;
    void *x44;
    void *x48;
} Params;

typedef struct {
    char pad0[0x428];
    char *x428;
    void *x42C;
    char *x430;
    void *x434;
    CState x438;
    int x43C;
    int pad440;
    int x444;
    int x448;
    KType x44C;
} Ctx_s_2E0210;
extern int D_0048C470_0210 __asm__("D_0048C470");

#if 0 /* merge_units */
extern void Libc_Strcpy(char *, const char *);
#endif /* merge_units */
char* Libc_Strcpy(char*, char*); /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetISetNATServiceAddr(int *);
#endif /* merge_units */
int NetISetNATServiceAddr(); /* merge_units */

#if 0 /* merge_units */
extern int NetCreateConnInfo(unsigned int, Ctx_s_2E0210 **);
#endif /* merge_units */
int NetCreateConnInfo(unsigned int, void*); /* merge_units */
#define NetCreateConnInfo(a0, a1) (NetCreateConnInfo((a0), (void *)(a1))) /* merge_units */

extern int NetSetServerIpAddress(unsigned int, const char *);
extern int NetSetSessionMasterClientIndex(unsigned int, int);
extern int rt_msg_client_connect(void *, void *);
extern int rt_msg_client_disconnect(unsigned short);
extern int rt_msg_client_update(unsigned short, unsigned char);
extern int rt_msg_client_set_default_connect_options(void *);
extern int rt_time_elapsed(void *, unsigned int *);
extern int NetStreamMediaEnableOnConnection(int, int, int *);

#if 0 /* merge_units */
extern void MsgClientConnectCallback();
#endif /* merge_units */

#if 0 /* merge_units */
extern void RemoteClientEvent();
#endif /* merge_units */

#if 0 /* merge_units */
extern void IncomingMessageFunc();
#endif /* merge_units */

#if 0 /* merge_units */
extern void MsgClientDisconnectCallback();
#endif /* merge_units */

extern void MsgClientSystemMessageCallback();

int NetConnect_ClientServerTCP(Req *req0, Key *k0, int *res0)
{
    register Req *req asm("$17");
    register Key *k asm("$19");
    register int *res asm("$18");
    Params prm;
    int timer[4];
    char buf[0x100];
    unsigned short handle;
    unsigned int elapsed = 0;
    Ctx_s_2E0210 *ctx = 0;
    unsigned short len = 0;
    register char *bufp asm("$22") = 0;
    int ret = 0x17;
    register int one asm("$20") = 1;
    int h;
    int slot;
    char *p;

    req = req0;
    k = k0;
    res = res0;
    if (res == 0) return ret;
    res[1] = 3;
    res[2] = -1;
    res[0] = one;
    if (req == 0 || k == 0) goto bad;
    if (req->type != one) {
        res[1] = 0x26;
        return 0x26;
    }
    if (req->x04 <= 0) goto bad;
    if (k->type != one && k->type != 3 && k->type != 4) goto bad;
    if (k->x1C == 3) NetISetNATServiceAddr(&k->x1C);
    D_0048C468 = (void (*)(Info *))req->xA4;
    D_0048C46C = req->xA8;
    D_0048C470_0210 = req->xAC;
    D_0048C474 = req->xB0;
    if (strlen(k->s78) != 0 && strlen(k->s89) != 0) {
        memset(buf, 0, 0x100);
        bufp = buf;
        strncpy(bufp, k->s78, 0x11);
        bufp += 0x11;
        strncpy(bufp, k->s89, 0x11);
        bufp += 0x11;
        len = bufp - buf;
        bufp = buf;
    }
    ret = NetMapMsgClientError(rt_msg_client_set_default_connect_options(&prm), 0x18);
    if (ret != 0) return ret;
    if (k->type == 1 || k->type == 4) {
        prm.mode = 0;
    } else if (k->type == 3) {
        prm.mode = 1;
        prm.x18 = req->x124;
    } else {
    bad:
        res[1] = 0x17;
        return 0x17;
    }
    Libc_Strcpy(prm.name, k->name);
    prm.x14 = k->x18;
    prm.x16 = k->x34;
    prm.x1C = k->x38;
    prm.x20 = 15000;
    prm.x28 = D_0048C49C;
    prm.x2C = D_0048C4A0;
    prm.x30 = bufp;
    prm.x34 = len;
    prm.x38 = MsgClientConnectCallback;
    prm.x44 = MsgClientDisconnectCallback;
    prm.x3C = RemoteClientEvent;
    prm.x40 = IncomingMessageFunc;
    prm.x48 = MsgClientSystemMessageCallback;
    h = rt_msg_client_connect(&handle, &prm);
    if (h != 0) {
        rt_msg_client_disconnect(handle);
        if (D_0048C468 != 0) {
            Info info;
            memset(&info, 0, sizeof(info));
            info.port = -1;
            info.arg = 1;
            info.state = 3;
            info.err = 3;
            info.user = D_0048C46C;
            D_0048C468(&info);
        }
        ret = NetMapMsgClientError(h, 3);
        res[1] = ret;
        if (ret != 0) return ret;
    }
    slot = RtMsgToDmeConnectionIndex(handle);
    res[2] = slot;
    res[1] = NetCreateConnInfo(slot, &ctx);
    if (res[1] == 0) {
        if (req->xD0 == 1) res[1] = NetStreamMediaEnableOnConnection(slot, req->x04, &req->xCC);
    }
    if (res[1] != 0 || ctx == 0) {
        rt_msg_client_disconnect(handle);
        if (D_0048C468 != 0) {
            Info info;
            memset(&info, 0, sizeof(info));
            info.port = -1;
            info.arg = 1;
            info.state = 3;
            info.err = 3;
            info.user = D_0048C46C;
            D_0048C468(&info);
        }
        return res[1];
    }
    NetSetSessionMasterClientIndex(slot, 0x100);
    ctx->x428 = req->xB4;
    ctx->x42C = req->xB8;
    ctx->x430 = req->xBC;
    ctx->x434 = req->xC0;
    ctx->x438 = 2;
    ctx->x43C = k->x34;
    ctx->x444 = req->x04;
    ctx->x448 = req->x120;
    ctx->x44C = k->type;
    ret = NetSetServerIpAddress(slot, k->name);
    res[1] = ret;
    if (ret != 0) {
        ctx->x438 = 3;
        return ret;
    }
    if (D_0048C468 == 0) {
        rt_time_start(timer);
        while (ctx->x438 == 2) {
            int h2 = rt_msg_client_update(handle, 1);
            if (h2 != 0) {
                ctx->x438 = 3;
                ret = NetMapMsgClientError(h2, 3);
                res[1] = ret;
                if (ret != 0) return ret;
            }
            rt_time_elapsed(timer, &elapsed);
            if (elapsed > 30000) {
                ctx->x438 = 3;
                res[1] = 3;
                return 3;
            }
        }
        if (ctx->x438 != 1) {
            ctx->x438 = 3;
            res[1] = 3;
            return 3;
        }
    }
    res[1] = 0;
    return 0;
}
#undef Libc_Strcpy /* merge_units */
#undef NetCreateConnInfo /* merge_units */
/* merge_units: end medius_2E0210 */

/* merge_units: begin medius_2E0760 */
/* best 002E0760: 7 diffs (sched/reg-alloc of 0x100 const + global luis at 0xd0-0xf8, DD268 arg-load order at 0x14c/0x154, trailing pad nop) */
typedef struct { char c[0x40]; } B40;
typedef struct Info_ Info_s_2E0760;
typedef struct {
    int f0; int f4; char pad8[0x38]; B40 blk; char pad80[0x24];
    void (*fA4)(Info_s_2E0760 *); int fA8; int fAC; int fB0; int fB4; int fB8; int fBC; int fC0; int fC4; int fC8;
    int fCC; int fD0; char padD4[0x4C]; int f120;
} Cfg_s_2E0760;
typedef struct { int type; char addr[0x10]; unsigned short port; } LEnt;
enum NE { NE0, NE1, NE2 }; typedef struct { enum NE n; LEnt e[2]; } List_s_2E0760;
typedef struct { int f0; int f4; int f8; } Res;
typedef struct {
    char pad0[0x400]; int x400; char pad404[0x24]; int x428; int x42C; int x430; int x434;
    int x438; int x43C; int x440; int x444; int x448; int x44C;
} Ctx_s_2E0760;
struct Info_ { int port; int state; int arg; int err; int user; };
typedef struct { char pad[0x40]; char a[16]; char b[16]; unsigned short pa; unsigned short pb; } UpnpInfo;
extern int D_0048C470_0760 __asm__("D_0048C470");
#if 0 /* merge_units */
extern int NetCreateConnInfo(unsigned int, Ctx_s_2E0760 **);
#endif /* merge_units */
#define NetCreateConnInfo(a0, a1) (NetCreateConnInfo((a0), (void *)(a1))) /* merge_units */

extern int NetSetPeerToPeerHostChangeCallback(int, int);
extern int rt_p2p_set_max_peers(int, int);
extern int NetStreamMediaDisableOnConnection(int);
extern int rt_p2p_connect(int, UpnpInfo *, void *);
extern void p2p_connect_cb(void);
#if 0 /* merge_units */
extern int NetIGetLocalTime(unsigned int *);
#endif /* merge_units */
#define NetIGetLocalTime(a0) (NetIGetLocalTime((int *)(a0))) /* merge_units */

extern int NetIUpdate(void);

int NetConnect_PeerToPeerUDP(Cfg_s_2E0760 *cfg, List_s_2E0760 *list, Res *res)
{
    UpnpInfo info;
    Info_s_2E0760 cb;
    Ctx_s_2E0760 *ctx;
    unsigned int t;
    int r;
    unsigned int i;
    unsigned int deadline;
    int ver;
    int r0;
    int n, fa, f4, ta, tb;
    Ctx_s_2E0760 *c;

    ctx = 0;
    if (res == 0) return 0x17;
    res->f4 = 3;
    res->f0 = 1;
    if (cfg == 0 || list == 0) {
        res->f4 = 0x17;
        return 0x17;
    }
    ver = cfg->f0;
    if (ver != 1) {
        res->f4 = 0x26;
        return 0x26;
    }
    if (cfg->f4 <= 0 || list->n != 2) {
        res->f4 = 0x17;
        return 0x17;
    }
    r0 = NetCreateConnInfo(0, &ctx);
    res->f4 = r0;
    if (r0 != 0) return r0;
    if (ctx == 0) return r0;
    NetSetSessionMasterClientIndex(0, 0x100);
    c = ctx;
    c->x43C = ver;
    f4 = cfg->f4;
    c->x400 = 0x100;
    c->x444 = f4;
    c->x44C = list->n;
    c->x448 = cfg->f120;
    D_0048C468 = cfg->fA4;
    D_0048C46C = cfg->fA8;
    D_0048C470_0760 = cfg->fAC;
    D_0048C474 = cfg->fB0;
    res->f8 = 0;
    ta = cfg->fB8;
    tb = cfg->fB4;
    c->x42C = ta;
    c->x428 = tb;
    ta = cfg->fC0;
    tb = cfg->fBC;
    c->x434 = ta;
    c->x430 = tb;
    {
        int y = cfg->fC8;
        /* scheduling barrier (emits no code): loads fC8 before fC4 */
        __asm__ volatile("" ::: "memory");
        r = NetSetPeerToPeerHostChangeCallback(cfg->fC4, y);
    }
    if (r == 0 && D_0048C4AC == 0) r = NetIEnableUDP();
    if (rt_p2p_set_max_peers(D_0048C4B0, ctx->x444) != 0) return 0x25;
    if (r == 0 && cfg->fD0 == 1) r = NetStreamMediaEnableOnConnection(0, cfg->f4, &cfg->fCC);
    if (r != 0) {
        NetStreamMediaDisableOnConnection(0);
        ctx->x438 = 3;
        if (D_0048C468 != 0) {
            memset(&cb, 0, sizeof cb);
            cb.arg = 1;
            cb.port = 0;
            cb.state = 3;
            cb.err = 3;
            cb.user = D_0048C46C;
            D_0048C468(&cb);
        }
        res->f4 = r;
        if (r != 0) return r;
    }
    ctx->x438 = 2;
    memset(&info, 0, sizeof info);
    *(B40 *)&info = cfg->blk;
    for (i = 0; i < 2; i++) {
        if (list->e[i].type == 2) {
            strncpy(info.a, list->e[i].addr, 0x10);
            info.pa = list->e[i].port;
        }
        if (list->e[i].type == 1) {
            strncpy(info.b, list->e[i].addr, 0x10);
            info.pb = list->e[i].port;
        }
    }
    if (info.pa == 0) info.pa = D_0058C0B0;
    if (info.pb == 0) info.pb = D_0058C0B0;
    if (rt_p2p_connect(D_0048C4B0, &info, p2p_connect_cb) != 0) return 0x25;
    if (cfg->fA4 != 0) goto ok;
    NetIGetLocalTime(&t);
    deadline = t + 30000;
    while (ctx->x438 == 2) {
        NetIGetLocalTime(&t);
        if (deadline < t) {
            res->f4 = 0xE;
            ctx->x438 = 0;
            return 0xE;
        }
        NetIUpdate();
    }
    if (ctx->x400 == 0x100 || ctx->x438 == 3) {
        res->f4 = 3;
        return 3;
    }
ok:
    res->f4 = 0;
    return 0;
}
#undef NetCreateConnInfo /* merge_units */
#undef NetIGetLocalTime /* merge_units */
/* merge_units: end medius_2E0760 */

/* merge_units: begin medius_2E0BE0 */
int NetISetDefaultHostPeerToPeerParams(int *p)
{
    int r;
    if (p == 0) return 0x17;
    memset(p, 0, 0x78);
    p[1] = 0;
    p[3] = 0;
    p[7] = 8;
    p[5] = 0;
    r = NetStreamMediaSetDefaultParams(p + 8);
    if (r) return r;
    p[0] = 1;
    return 0;
}
/* merge_units: end medius_2E0BE0 */

/* merge_units: begin func_002E0C40 */
typedef struct {
    int f0; void (*f4)(Info *); int f8; char * fC; void * f10; char * f14; void * f18; int f1C; int f20; int f24;
    char pad28[0x4C]; int f74;
} Cfg_002E0C40;
typedef struct {
    char pad0[0x400]; int x400; char pad404[0x24]; char * x428; void * x42C; char * x430; void * x434;
    int x438; int x43C; int x440; int x444; int x448; int x44C;
} Ctx_002E0C40;
#if 0 /* merge_units */
extern int NetCreateConnInfo(int, Ctx_002E0C40 **);
#endif /* merge_units */
#define NetCreateConnInfo(a0, a1) (NetCreateConnInfo((unsigned int)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetCreateClientInfo(int, int, int *);
#endif /* merge_units */
#define NetCreateClientInfo(a0, a1, a2) (NetCreateClientInfo((unsigned int)(a0), (unsigned int)(a1), (void * *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int NetSetSessionMasterClientIndex(int, int);
#endif /* merge_units */
#define NetSetSessionMasterClientIndex(a0, a1) (NetSetSessionMasterClientIndex((unsigned int)(a0), (a1))) /* merge_units */

extern int rt_p2p_host(int, int *);
#if 0 /* merge_units */
extern void MyClientConnectsPeerToPeer(int, int, int, int, int);
#endif /* merge_units */
#define MyClientConnectsPeerToPeer(a0, a1, a2, a3, a4) (MyClientConnectsPeerToPeer((unsigned int)(a0), (a1), (unsigned char)(a2), (unsigned short)(a3), (a4))) /* merge_units */


/* NetIHostPeerToPeer: code-shape device: the local `one` (set to 1 after DisconnectFailedConnections) is used for
 * the version check, the x43C store and the int last argument of the failure-path MyClientConnectsPeerToPeer call.
 * That last use keeps `one` the longest-lived register of the constant during the first CSE pass, so the literal 1
 * stored before the call stays a separate temporary (retail: li v1,1 / li s3,1); constant propagation then turns
 * the argument into `li t0,1`. NetIEnableUDP and MyClientConnectsPeerToPeer are defined earlier in this unit. */
int NetIHostPeerToPeer(Cfg_002E0C40 *cfg, Res *res)
{
    Info cb;
    Ctx_002E0C40 *ctx;
    int conn;
    int r;
    int e;
    int ver;
    int one;

    r = 0;
    ctx = 0;
    conn = 0;
    if (res == 0) return 0x17;
    res->f4 = 0x1D;
    res->f0 = 1;
    e = DisconnectFailedConnections();
    if (e != 0) return e;
    one = 1;
    if (cfg == 0) goto bad;
    if (cfg->f0 != one) {
        res->f4 = 0x26;
        return 0x26;
    }
    if (cfg->f1C == 0) {
    bad:
        res->f4 = 0x17;
        return 0x17;
    }
    e = NetCreateConnInfo(0, &ctx);
    res->f4 = e;
    if (e != 0) return e;
    if (ctx == 0) return e;
    e = NetCreateClientInfo(0, 0, &conn);
    res->f4 = e;
    if (e != 0) return e;
    if (conn == 0) return e;
    NetSetSessionMasterClientIndex(0, 0x100);
    ctx->x43C = one;
    ctx->x444 = cfg->f1C;
    ctx->x448 = cfg->f74;
    D_0048C468 = cfg->f4;
    D_0048C46C = cfg->f8;
    res->f8 = 0;
    ctx->x428 = cfg->fC;
    ctx->x42C = cfg->f10;
    ctx->x430 = cfg->f14;
    ctx->x434 = cfg->f18;
    ctx->x438 = 2;
    ctx->x400 = 0x100;
    if (D_0048C4AC == 0) r = NetIEnableUDP();
    if (rt_p2p_set_max_peers(D_0048C4B0, ctx->x444) != 0) return 0x25;
    if (r == 0 && cfg->f24 == 1) r = NetStreamMediaEnableOnConnection(0, cfg->f1C, &cfg->f20);
    if (r != 0) {
        NetStreamMediaDisableOnConnection(0);
        ctx->x438 = 3;
        if (D_0048C468 != 0) {
            memset(&cb, 0, sizeof cb);
            cb.state = 3;
            cb.arg = 1;
            cb.port = 0;
            cb.err = r;
            cb.user = D_0048C46C;
            D_0048C468(&cb);
        }
        res->f4 = r;
        if (r != 0) return r;
    }
    if (rt_p2p_host(D_0048C4B0, &ctx->x400) == 0) {
        MyClientConnectsPeerToPeer(0, ctx->x400, 1, 1, 0);
        res->f4 = 0;
    } else {
        MyClientConnectsPeerToPeer(0, 0x100, 0, 0, one);
        res->f4 = 3;
    }
    return res->f4;
}
#undef NetCreateConnInfo /* merge_units */
#undef NetCreateClientInfo /* merge_units */
#undef NetSetSessionMasterClientIndex /* merge_units */
#undef MyClientConnectsPeerToPeer /* merge_units */
/* merge_units: end func_002E0C40 */

/* merge_units: begin medius_2E0F00 */
typedef struct { unsigned char b[24]; } B2E0F00;
extern B2E0F00 D_005202E8;
int NetISetNATServiceAddr(B2E0F00* p)
{
    if (p == 0) return 0x17;
    D_005202E8 = *p;
    return 0;
}
/* merge_units: end medius_2E0F00 */

/* merge_units: begin medius_2E0F50 */
int NetISetDefaultResolveAddrParams(int *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x20);
    p[0] = 1;
    return 0;
}
/* merge_units: end medius_2E0F50 */

/* merge_units: begin medius_2E0F90 */
typedef struct { int f0; int f4; } G_s_2E0F90;
typedef struct { int f0; void (*f4)(G_s_2E0F90 *); int f8; } O;
typedef struct { int f0; int f4; } Res_s_2E0F90;
typedef struct { int f0; char name[0x10]; unsigned short port; } C;
typedef struct { char name[0x10]; unsigned short port; } A;
extern G_s_2E0F90 D_00520300_0F90 __asm__("D_00520300");
extern C D_005202E8_0F90 __asm__("D_005202E8");
extern void (*D_00520338)(G_s_2E0F90 *);
#if 0 /* merge_units */
extern void NetISetNATServiceAddr(int *);
#endif /* merge_units */
#define NetISetNATServiceAddr(a0) ((void)NetISetNATServiceAddr((B2E0F00 *)(a0))) /* merge_units */

extern int rt_p2p_resolve_address(int, A *, void *);
extern void p2p_resolve_cb(void);

int NetIResolveAddr(O *o, Res_s_2E0F90 *res)
{
    A a;
    int r;

    if (res == 0) return 0x17;
    res->f4 = 0x1E;
    res->f0 = 1;
    if (o == 0) goto bad;
    if (D_0048C458 != 1) {
        res->f4 = 0x11;
        return 0x11;
    }
    if (o->f0 != D_0048C458) {
        res->f4 = 0x26;
        return 0x26;
    }
    if (o->f4 == 0) goto bad;
    if (D_0048C4AC == o->f0 && D_00520300_0F90.f0 == D_0048C4AC && D_00520300_0F90.f4 == 0) {
        o->f4(&D_00520300_0F90);
        goto ok;
    }
    if (D_0048C4AC == 0) {
        r = NetIEnableUDP();
        res->f4 = r;
        if (r != 0) return r;
    }
    if (o->f8 == 3) NetISetNATServiceAddr(&o->f8);
    if (D_005202E8_0F90.f0 != 3) {
bad:
        res->f4 = 0x17;
        return 0x17;
    }
    D_00520338 = o->f4;
    strncpy(a.name, D_005202E8_0F90.name, 0x10);
    a.port = D_005202E8_0F90.port;
    if (rt_p2p_resolve_address(D_0048C4B0, &a, p2p_resolve_cb) != 0) {
        res->f4 = 0x25;
        return 0x25;
    }
ok:
    res->f4 = 0;
    return 0;
}
#undef NetISetNATServiceAddr /* merge_units */
/* merge_units: end medius_2E0F90 */

/* merge_units: begin func_002E1118 */
int NetISetDefaultIncomingClientParams(int *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x74);
    p[0] = 1;
    return 0;
}
/* merge_units: end func_002E1118 */

/* merge_units: begin func_002E1158 */
typedef struct { int a; int err; } R2E1158;
extern int NetIsPeerToPeerHost(unsigned char *);
#if 0 /* merge_units */
extern void NetSetIncomingClient(int *, R2E1158 *);
#endif /* merge_units */
int NetSetIncomingClient(); /* merge_units */


int NetIIncomingClient(int *req, R2E1158 *res)
{
    unsigned char st = 0;
    unsigned char ready;
    if (res == 0) return 0x17;
    res->err = 0x1E;
    res->a = 1;
    if (req == 0) {
        res->err = 0x17;
        return 0x17;
    }
    if (D_0048C458 != 1) {
        res->err = 0x11;
        return 0x11;
    }
    if (*req != 1) {
        res->err = 0x26;
        return 0x26;
    }
    ready = D_0048C4AC;
    if (ready != 1) {
        res->err = 0x1A;
        return 0x1A;
    }
    res->err = NetIsPeerToPeerHost(&st);
    if (res->err == 0) {
        if (st == 1) NetSetIncomingClient(req, res);
    }
    return res->err;
}
/* merge_units: end func_002E1158 */

/* merge_units: begin medius_2E1248 */
typedef struct { char d[0x40]; } Blob2E1248;
typedef struct {
    int kind;
    char name[0x10];
    unsigned short port;
    char pad[2];
} Ent2E1248;
typedef struct {
    int type;
    Ent2E1248 e[2];
    Blob2E1248 b;
} In2E1248;
typedef struct {
    int done;
    int code;
} Res2E1248;
typedef struct {
    Blob2E1248 b;
    char name2[0x10];
    char name1[0x10];
    unsigned short port2;
    unsigned short port1;
} Req2E1248;
#if 0 /* merge_units */
extern void *memset(void *p, int c, unsigned int n);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern char *strncpy(char *d, const char *s, unsigned int n);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */

extern int rt_p2p_incoming_peer(int h, Req2E1248 *req);

int NetSetIncomingClient(In2E1248 *in, Res2E1248 *r)
{
    Req2E1248 req;
    unsigned int i;

    if (r == 0)
        return 0x17;
    r->code = 0x1E;
    r->done = 1;
    if (in == 0) {
        r->code = 0x17;
        return 0x17;
    }
    if (D_0048C458 != 1) {
        r->code = 0x11;
        return 0x11;
    }
    if (in->type != D_0048C458) {
        r->code = 0x26;
        return 0x26;
    }
    if (D_0048C4AC != in->type) {
        r->code = 0x1A;
        return 0x1A;
    }
    memset(&req, 0, sizeof(req));
    req.b = in->b;
    for (i = 0; i < 2; i++) {
        if (in->e[i].kind == 2) {
            strncpy(req.name2, in->e[i].name, 0x10);
            req.port2 = in->e[i].port;
        } else if (in->e[i].kind == 1) {
            strncpy(req.name1, in->e[i].name, 0x10);
            req.port1 = in->e[i].port;
        }
    }
    if (rt_p2p_incoming_peer(D_0048C4B0, &req))
        r->code = 0x25;
    else
        r->code = 0;
    return r->code;
}
#undef memset /* merge_units */
#undef strncpy /* merge_units */
/* merge_units: end medius_2E1248 */

/* merge_units: begin medius_2E1470 */
extern int rt_p2p_receive_broadcasts(int, unsigned char);
unsigned short __attribute__((weak, section(".dtors_drop"))) DmeToRtMsgConnectionIndex(unsigned int p0) { return 0; }
extern int rt_msg_client_receive_broadcasts(unsigned short, unsigned char);
int NetISetMyClientReceiveBroadcast(unsigned int a, int b)
{
    int r;
    if (a >= 4) return 0x17;
    if (!(a == 0 || a == 0xFFFF)) {
        r = NetMapMsgClientError(rt_msg_client_receive_broadcasts(DmeToRtMsgConnectionIndex(a), b), 0x18);
        if (r) return r;
    } else {
        if (rt_p2p_receive_broadcasts(D_0048C4B0, b)) return 0x25;
    }
    return 0;
}

/* score: 1 insn diff (beql vs beq w/ lui in delay slot; reorg liveness) */
/* merge_units: end medius_2E1470 */

/* merge_units: begin func_002E1500 */
typedef struct { int a0; int a4; char a8; char pad[11]; int a14, a18, a1C, a20, a24, a28, a2C, a30, a34; } S2E1500;
int NetISetDefaultJoinParams(S2E1500 *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x38);
    p->a4 = -1;
    p->a1C = 2;
    p->a8 = 0;
    p->a14 = 0;
    p->a18 = 0;
    p->a20 = 0;
    p->a24 = 0;
    p->a28 = 0;
    p->a2C = 0;
    p->a30 = 0;
    p->a34 = 0;
    p->a0 = 1;
    return 0;
}
/* merge_units: end func_002E1500 */

/* merge_units: begin func_002E1578 */
#if 0 /* merge_units */
extern int NetJoin2(int *);
#endif /* merge_units */
int NetJoin2(); /* merge_units */

int NetIJoin(int *a, int *st)
{
    int r;
    if (st == 0) return 0x17;
    st[1] = 0x1E;
    st[0] = 1;
    if (a == 0) {
        st[1] = 0x17;
        return 0x17;
    }
    if (*a != 1) return 0x26;
    r = NetJoin2(a);
    st[1] = r;
    return r;
}
/* merge_units: end func_002E1578 */

/* merge_units: begin medius_2E15E0 */
typedef struct { char pad[0x400]; unsigned int f400; char pad2[0x34]; int f438; char pad3[4]; int f440; int f444; char pad4[4]; int f44C; } S;
typedef enum { ST0, ST1, ST2, ST3, ST4, ST5 } State;
typedef struct { char pad[0x14]; State f14; int f18; int f1C; char pad2[4]; int f24; unsigned char f28; } P;
typedef struct { char pad[6]; short f6; short f8; short fA; short fC; char name[0xB]; char f19; } E_s_2E15E0;
typedef struct { int f0; unsigned int f4; char name[0xC]; unsigned int f14; unsigned int f18; int f1C; int f20; int f24; int f28; int f2C; int f30; int f34; } R;
extern int D_0058DF88;
extern int D_0048C478;
extern int D_0058DF8C;
extern int D_0048C47C;
extern int D_0048C488;
extern int D_0048C48C;
extern int D_0048C45C;
extern int D_0058DF90;
extern unsigned int D_005983E4;
extern char D_0048C454;
extern unsigned char D_0048C440;
extern int NetIsValidConnectionIndex(unsigned int);
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, S **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

extern E_s_2E15E0 *NetCreateClient(unsigned int, unsigned int);
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, P **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void NetSendDmeMessage(int, unsigned int, unsigned int, unsigned int, int, void *);
#endif /* merge_units */
#define NetSendDmeMessage(a0, a1, a2, a3, a4, a5) ((void)NetSendDmeMessage((signed char)(a0), (int)(a1), (int)(a2), (a3), (a4), (int)(a5))) /* merge_units */

#if 0 /* merge_units */
extern int NetSetSessionMasterClientIndex(unsigned int, unsigned int);
#endif /* merge_units */
#define NetSetSessionMasterClientIndex(a0, a1) (NetSetSessionMasterClientIndex((a0), (int)(a1))) /* merge_units */

extern void MyClientJoins(unsigned int, unsigned int);
#if 0 /* merge_units */
extern int NetISetMyClientReceiveBroadcast(unsigned int, int);
#endif /* merge_units */
#define NetISetMyClientReceiveBroadcast(a0, a1) (NetISetMyClientReceiveBroadcast((a0), (a1))) /* merge_units */

/* weak never-linked stub (discarded section): callee was defined in this TU in the original */
#if 0 /* merge_units */
extern void NetIGetLocalTime(unsigned int *);
#endif /* merge_units */
#define NetIGetLocalTime(a0) ((void)NetIGetLocalTime((int *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetILeave(unsigned int);
#endif /* merge_units */
int NetILeave(); /* merge_units */


int NetJoin2(R *r)
{
    unsigned char b[4];
    S *s;
    P *p;
    P *q;
    P *q2;
    unsigned int t0;
    unsigned int t1;
    E_s_2E15E0 *e;
    unsigned int n;
    int i;
    int cnt;
    int ret;

    s = 0;
    p = 0;
    if (r == 0) return 0x17;
    if (r->f0 != 1) return 0x26;
    if (NetIsValidConnectionIndex(r->f4) != 1) return 0x17;
    if (r->f14 > 0x1000) return 0x17;
    if (r->f18 > 0x800) return 0x17;
    { int r1 = NetGetConnInfo(r->f4, &s);
    if (r1 != 0) return r1;
    if (s == 0) return r1; }
    if (s->f44C == 4) return 0xF;
    if (s->f438 != 1) return 0x17;
    D_0058DF88 = r->f20;
    D_0048C478 = r->f24;
    D_0058DF8C = r->f28;
    D_0048C47C = r->f2C;
    D_0048C488 = r->f30;
    D_0048C48C = r->f34;
    D_0048C464 = 0;
    D_0048C450 = r->f4;
    D_0058DF90 = r->f1C;
    D_0048C45C = 0;
    e = NetCreateClient(r->f4, s->f400);
    if (e == 0) return 0x16;
    n = s->f400;
    if (n >= 0x100) return 8;
    ret = NetGetClientInfo(r->f4, n, &p);
    if (ret != 0) return ret;
    if (p == 0) return ret;
    p->f14 = 3;
    for (i = 0; i < s->f444; i++) {
        int e2 = NetGetClientInfo(r->f4, i, &p);
        if (e2 != 0) return e2;
        if (p != 0 && p->f28 == 1 && i != n) p->f14 = 0;
    }
    e->f6 = 0x1000;
    e->f8 = r->f14;
    e->fA = 0x800;
    e->fC = r->f18;
    strncpy(e->name, r->name, 0xB);
    e->f19 = 0;
    ret = NetGetClientInfo(r->f4, n, &p);
    if (ret != 0) return ret;
    q = p;
    if (q == 0) return 0;
    i = 0;
    cnt = 0;
    q->f18 = r->f14;
    q->f1C = r->f18;
    b[0] = 3;
    b[1] = NetClientIndexToClientIndexPacket(s->f400);
    b[2] = r->f14;
    b[3] = r->f18;
    for (; i < s->f444; i++) {
        int e2 = NetGetClientInfo(r->f4, i, &p);
        if (e2 != 0) return e2;
        if (p != 0 && p->f28 == 1 && i != n) {
            cnt++;
            NetSendDmeMessage(0x50, r->f4, i, D_005983E4, 4, b);
        }
    }
    ret = NetGetClientInfo(r->f4, n, &p);
    if (ret != 0) return ret;
    q2 = p;
    if (q2 == 0) return 0;
    if (cnt == 0 && s->f440 == 0) {
        q2->f24 = 1;
        q2->f14 = 5;
        { int r3 = NetSetSessionMasterClientIndex(r->f4, n);
        if (r3 != 0) return r3; }
        e->f6 = 0;
        e->fA = 0;
        D_0048C454 = 1;
        MyClientJoins(r->f4, n);
        NetISetMyClientReceiveBroadcast(r->f4, 1);
    }
    if (D_0058DF88 == 0) {
        NetIGetLocalTime(&t0);
        t0 += 30000;
        while (D_0048C440 == 0) {
            NetIUpdate();
            NetIGetLocalTime(&t1);
            if (t1 > t0) goto timeout;
        }
        return D_0048C440 ? 0 : 7;
timeout:
        p->f14 = 2;
        SendMyClientStatus(r->f4, -1);

        NetILeave(r->f4);
        return 0xE;
    }
    return 0;
}
#undef NetGetConnInfo /* merge_units */
#undef NetGetClientInfo /* merge_units */
#undef NetSendDmeMessage /* merge_units */
#undef NetSetSessionMasterClientIndex /* merge_units */
#undef NetISetMyClientReceiveBroadcast /* merge_units */
#undef NetIGetLocalTime /* merge_units */
/* merge_units: end medius_2E15E0 */

/* merge_units: begin func_002E1A20 */
/* declarations of this block's original file, repeated (see the note at the top of the file) */
extern char D_0048C454;
extern int D_0058DF88;
extern int D_0048C478;
extern int D_0058DF8C;
extern int D_0048C47C;
extern int D_0048C488;
extern int D_0048C48C;
extern int D_0048C464;
extern unsigned char NetClientIndexToClientIndexPacket(unsigned int);
extern void SendMyClientStatus(unsigned int, int);
extern int NetSetSessionMasterClientIndex(unsigned int, int);
typedef struct { char pad[0x400]; int self; } S_002E1A20;
typedef struct { char pad[0x14]; int f14; int f18; int f1C; } P_002E1A20;
extern unsigned int D_00598418;
extern int D_0048C450_1A20 __asm__("D_0048C450");
extern char D_0048C440_1A20 __asm__("D_0048C440");
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, S_002E1A20 **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetISetMyClientReceiveBroadcast(unsigned int, int);
#endif /* merge_units */
#define NetISetMyClientReceiveBroadcast(a0, a1) (NetISetMyClientReceiveBroadcast((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetISendMessage(char, int, int, unsigned int, unsigned int, int, void *);
#endif /* merge_units */
#define NetISendMessage(a0, a1, a2, a3, a4, a5, a6) (NetISendMessage((a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */

extern int NetFreeAllDataStreams(void);
extern int NetIFreeAllObjects(void);
extern void NetFreeClients(unsigned int);
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, P_002E1A20 **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */


int NetILeave(unsigned int id)
{
    S_002E1A20 *s;
    unsigned char b[1];
    P_002E1A20 *p;
    int ret;
    int i;

    s = 0;
    p = 0;
    if (id >= 4) return 0x17;
    ret = NetGetConnInfo(id, &s);
    if (ret != 0) return ret;
    if (s == 0) return ret;
    NetISetMyClientReceiveBroadcast(id, 0);
    b[0] = NetClientIndexToClientIndexPacket(s->self);
    NetISendMessage(0x50, id, -1, 0, D_00598418, 1, b);
    NetFreeAllDataStreams();
    NetIFreeAllObjects();
    NetFreeClients(id);
    D_0048C450_1A20 = 4;
    D_0048C454 = 0;
    D_0048C440_1A20 = 0;
    ret = NetGetClientInfo(id, s->self, &p);
    if (ret != 0) return ret;
    if (p == 0) return ret;
    p->f14 = 2;
    p->f18 = 0;
    p->f1C = 0;
    SendMyClientStatus(id, -1);
    for (i = 0; i < 4; i++) {
        if (NetGetConnInfo(i, &s) == 0 && s != 0) NetSetSessionMasterClientIndex(i, 0x100);
    }
    D_0048C464 = 0;
    D_0058DF88 = 0;
    D_0048C478 = 0;
    D_0058DF8C = 0;
    D_0048C47C = 0;
    D_0048C488 = 0;
    D_0048C48C = 0;
    return 0;
}
#undef NetGetConnInfo /* merge_units */
#undef NetISetMyClientReceiveBroadcast /* merge_units */
#undef NetISendMessage /* merge_units */
#undef NetGetClientInfo /* merge_units */
/* merge_units: end func_002E1A20 */

/* merge_units: begin func_002E1BA0 */
typedef struct { int a, b, c; int used; char pad[0xC]; } SE1BA0;
extern SE1BA0 D_0058D188_1BA0[] __asm__("D_0058D188");
int FindFreePingSlot(void)
{
    int i;
    for (i = 0; i < 0x7F; i++)
        if (D_0058D188_1BA0[i].used == 0) return i;
    return 0x7F;
}
/* merge_units: end func_002E1BA0 */

/* merge_units: begin medius_2E1BE8 */
typedef struct { unsigned int v[100]; unsigned int cnt; int pos; char lock[4]; } Q_s_2E1BE8;
typedef struct { char pad[0x444]; int n; } S_s_2E1BE8;
extern int D_0048C450_1BE8 __asm__("D_0048C450");
#if 0 /* merge_units */
extern int NetGetConnInfo(int, S_s_2E1BE8 **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((unsigned int)(a0), (char * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetClientPingInfo(int, Q_s_2E1BE8 **);
#endif /* merge_units */
#define NetGetClientPingInfo(a0, a1) (NetGetClientPingInfo((unsigned int)(a0), (void * *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetSessionMasterClientIndex(int *, int);
#endif /* merge_units */
#define NetIGetSessionMasterClientIndex(a0, a1) (NetIGetSessionMasterClientIndex((a0), (unsigned int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetTime(int *);
#endif /* merge_units */
#define NetIGetTime(a0) (NetIGetTime((a0))) /* merge_units */

extern int NetGetPercentileDelayToClient(int *, int);
extern int NetResetTime(char *);
extern int rt_time_get_time_stamp(void *);

void TimeBasePingCallback(int err, void *msg, unsigned int len, char *data, int sess, int idx)
{
    S_s_2E1BE8 *s = 0;
    Q_s_2E1BE8 *q;
    int t;
    int a;
    int b;
    int n;
    int h;

    if (NetGetConnInfo(sess, &s) != 0) return;
    if (s == 0) return;
    if (sess != D_0048C450_1BE8) return;
    if (idx >= s->n) return;
    if (err != 0) return;
    t = 0x100;
    q = 0;
    NetGetClientPingInfo(idx, &q);
    h = len >> 1;
    if (q == 0) return;
    n = q->pos;
    q->v[n++] = h;
    if (q->cnt < 100) q->cnt++;
    NetIGetSessionMasterClientIndex(&t, sess);
    if (sess == D_0048C450_1BE8 && idx == t && data != 0) {
        NetIGetTime(&a);
        NetGetPercentileDelayToClient(&b, idx);
        if (b >= h) NetResetTime(data + h);
    }
    if (n >= 100) n = 0;
    q->pos = n;
    rt_time_get_time_stamp(q->lock);
}
#undef NetGetConnInfo /* merge_units */
#undef NetGetClientPingInfo /* merge_units */
#undef NetIGetSessionMasterClientIndex /* merge_units */
#undef NetIGetTime /* merge_units */
/* merge_units: end medius_2E1BE8 */

/* merge_units: begin medius_2E1D50 */
typedef struct { int a; unsigned short id; short p; int type; void (*cb)(); int time; int x; int y; } E_s_2E1D50;
typedef struct { int f0; unsigned char slot; unsigned char f5; char pad[2]; } M;
extern E_s_2E1D50 D_0058D188_1D50[] __asm__("D_0058D188");

extern int D_0048C450_1D50 __asm__("D_0048C450");
extern int D_005983DC;
extern int NetSendMessage(int, int, int, int, int, int, void *);
extern int FindFreePingSlot(void);
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, void **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetLocalTime(int *);
#endif /* merge_units */
#define NetIGetLocalTime(a0) (NetIGetLocalTime((a0))) /* merge_units */

#if 0 /* merge_units */
extern void NetIIpStringToBinary(void *, void *);
#endif /* merge_units */
#define NetIIpStringToBinary(a0, a1) ((void)NetIIpStringToBinary((unsigned char *)(a0), (const char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void TimeBasePingCallback();
#endif /* merge_units */


void SendTimebaseCorrection(unsigned int id)
{
    M m;
    void *p = 0;
    char s;

    if (id >= 0x100) return;
    m.f5 = 1;
    m.slot = FindFreePingSlot();
    if ((char)m.slot == 0x7F) return;
    m.f0 = D_0058806C;
    NetSendMessage(-0x80, D_0048C450_1D50, id, 0, D_005983DC, 8, &m);
    if (NetGetClientInfo(D_0048C450_1D50, id, &p) != 0) return;
    if (p == 0) return;
    NetIGetLocalTime(&D_0058D188_1D50[m.slot].time);
    NetIIpStringToBinary(&D_0058D188_1D50[m.slot], p);
    D_0058D188_1D50[m.slot].id = *(unsigned short *)((char *)p + 0x10);
    D_0058D188_1D50[m.slot].cb = TimeBasePingCallback;
    D_0058D188_1D50[m.slot].type = 1;
    D_0058D188_1D50[m.slot].x = D_0048C450_1D50;
    D_0058D188_1D50[m.slot].y = id;
}
#undef NetGetClientInfo /* merge_units */
#undef NetIGetLocalTime /* merge_units */
#undef NetIIpStringToBinary /* merge_units */
/* merge_units: end medius_2E1D50 */

/* merge_units: begin func_002E1EA8 */
typedef struct { int a; unsigned short id; short p; int type; void *cb; int time; int x; int y; } E_002E1EA8;
extern E_002E1EA8 D_0058D188_1EA8[] __asm__("D_0058D188");

#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, void **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (unsigned char * *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void *NetGetServerIpAddress(unsigned int);
#endif /* merge_units */
#define NetGetServerIpAddress(a0) ((void *)NetGetServerIpAddress((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetLocalTime(int *);
#endif /* merge_units */
#define NetIGetLocalTime(a0) (NetIGetLocalTime((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetIIpStringToBinary(void *, void *);
#endif /* merge_units */
#define NetIIpStringToBinary(a0, a1) (NetIIpStringToBinary((unsigned char *)(a0), (const char *)(a1))) /* merge_units */


int NetIPing(unsigned int a0, unsigned int a1, void *cb)
{
    M m;
    void *p = 0;
    int slot;
    int r;

    if (a0 >= 4) return 0x17;
    if (a1 >= 0x100 && a1 != 0xFFFF) return 0x17;
    if (cb == 0) return 0x17;
    if (a1 == (unsigned int)-1) return 8;
    slot = FindFreePingSlot();
    if (slot == 0x7F) return 0x19;
    m.f5 = 1;
    m.f0 = 0;
    m.slot = slot;
    NetSendMessage(-0x80, a0, a1, 0, D_005983DC, 8, &m);
    if (a1 == 0xFFFF) {
        r = NetIIpStringToBinary(&D_0058D188_1EA8[slot], NetGetServerIpAddress(a0));
        if (r != 0) return r;
        D_0058D188_1EA8[slot].id = D_0058C0B0;
        D_0058D188_1EA8[slot].x = 4;
        D_0058D188_1EA8[slot].y = 0x100;
    } else {
        r = NetGetClientInfo(a0, a1, &p);
        if (r != 0) return r;
        if (p == 0) return r;
        r = NetIIpStringToBinary(&D_0058D188_1EA8[slot], p);
        if (r != 0) return r;
        D_0058D188_1EA8[slot].x = a0;
        D_0058D188_1EA8[slot].id = *(unsigned short *)((char *)p + 0x10);
        D_0058D188_1EA8[slot].y = a1;
    }
    D_0058D188_1EA8[slot].cb = cb;
    D_0058D188_1EA8[slot].type = 0;
    NetIGetLocalTime(&D_0058D188_1EA8[slot].time);
    return 0;
}
#undef NetGetClientInfo /* merge_units */
#undef NetGetServerIpAddress /* merge_units */
#undef NetIGetLocalTime /* merge_units */
#undef NetIIpStringToBinary /* merge_units */
/* merge_units: end func_002E1EA8 */

/* merge_units: begin medius_2E2090 */
typedef struct { unsigned char state; char name[0x11]; unsigned short port; int x14[2]; int x1C[2]; } E2E2090;
extern E2E2090 D_00520358_2090[] __asm__("D_00520358");
extern unsigned char D_0048C4A4_2090 __asm__("D_0048C4A4");
#if 0 /* merge_units */
extern int strlen(const char *);
#endif /* merge_units */
#define strlen(a0) ((int)strlen((a0))) /* merge_units */

#if 0 /* merge_units */
extern char *strncpy(char *, const char *, int);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (unsigned int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void *memset(void *, int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (unsigned int)(a2))) /* merge_units */

extern int NetDisablePingIPs(void);
extern int rt_msg_client_echo_set_default_options(void *);
extern int rt_msg_client_enable_echo(void *);
extern int NetFindEchoSlotForIP(char *, unsigned int *, unsigned short *);
extern int rt_msg_client_send_echo(unsigned char *, char *, unsigned short);
#if 0 /* merge_units */
extern void rt_time_get_time_stamp(int *);
#endif /* merge_units */
#define rt_time_get_time_stamp(a0) ((void)rt_time_get_time_stamp((void *)(a0))) /* merge_units */

extern void EchoRequestCallback(char *, unsigned short);

int NetIPingIP(char *name, int arg)
{
    unsigned short cnt;
    unsigned char res;
    void *cb;
    unsigned int idx;
    int ret;

    if (name == 0 || strlen(name) == 0)
        return NetDisablePingIPs();
    ret = 0x17;
    if (strlen(name) != 0 && arg != 0) {
        if (D_0048C4A4_2090 != 1) {
            ret = NetMapMsgClientError(rt_msg_client_echo_set_default_options(&cb), 0x18);
            if (ret != 0) return ret;
            cb = (void *)EchoRequestCallback;
            ret = NetMapMsgClientError(rt_msg_client_enable_echo(&cb), 0x18);
            if (ret != 0) return ret;
            memset(D_00520358_2090, 0, 0x2400);
            D_0048C4A4_2090 = 1;
        }
        ret = NetFindEchoSlotForIP(name, &idx, &cnt);
        if (ret != 0) return ret;
        D_00520358_2090[idx].state = 1;
        D_00520358_2090[idx].port = cnt;
        D_00520358_2090[idx].x1C[1] = arg;
        strncpy(D_00520358_2090[idx].name, name, 0x10);
        ret = NetMapMsgClientError(rt_msg_client_send_echo(&res, D_00520358_2090[idx].name, D_00520358_2090[idx].port), 0x18);
        if (ret != 0) return ret;
        if (res == 1) {
            D_00520358_2090[idx].state = 2;
            rt_time_get_time_stamp(D_00520358_2090[idx].x14);
        }
        return 0;
    }
    return ret;
}
#undef strlen /* merge_units */
#undef strncpy /* merge_units */
#undef memset /* merge_units */
#undef rt_time_get_time_stamp /* merge_units */
/* merge_units: end medius_2E2090 */

/* merge_units: begin func_002E2250 */
typedef struct {
    unsigned char kind;
    unsigned char idx;
    unsigned char b2;
    unsigned char b3;
    unsigned char b4;
    char pad5;
    unsigned short handle;
    unsigned short zero;
    char padA[2];
    int addr;
    int size;
    char name[0x10];
} Hdr2E2250;

typedef struct { int f0; int w; int h; } Img2E2250;
typedef struct {
    int f0;
    int count;
    char pad8[0x20];
    Img2E2250* imgs[0x40];
    int offs[0x40];
} Set2E2250;
extern char D_0051F6D8[];
extern Set2E2250 D_0058DF98[];
extern int D_005983F4;
#if 0 /* merge_units */
extern int LocalObjectName2Index(char*, unsigned int, unsigned int);
#endif /* merge_units */
#define LocalObjectName2Index(a0, a1, a2) (LocalObjectName2Index((const char *)(a0), (a1), (a2))) /* merge_units */

extern char* Libc_Strcpy(char*, char*);
#if 0 /* merge_units */
extern int NetClientIndexToClientIndexPacket(unsigned int);
#endif /* merge_units */
#define NetClientIndexToClientIndexPacket(a0) ((int)NetClientIndexToClientIndexPacket((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetSendDmeMessage(int, unsigned int, unsigned int, int, int, char*);
#endif /* merge_units */
#define NetSendDmeMessage(a0, a1, a2, a3, a4, a5) (NetSendDmeMessage((signed char)(a0), (int)(a1), (int)(a2), (unsigned int)(a3), (a4), (int)(a5))) /* merge_units */


/* NetIRequestCreateRemoteNamedObject: plain C. The delay slots of its argument
 * checks depend on LocalObjectName2Index being defined earlier in this translation
 * unit (GCC 2.96 then treats the call as nothrow, so register liveness is followed
 * past it). */
int NetIRequestCreateRemoteNamedObject(int* out, int unused, int a2, int a3, int t0, int t1, int t2, char* data, char* name, unsigned int idx, unsigned int id)
{
    int ret;
    struct { Hdr2E2250 h; char body[0x20C]; } msg;
    Set2E2250* set;
    int off;
    int i;
    int h;
    ret = 0x17;
    if (out == 0) return ret;
    if (data == 0) return ret;
    if (name == 0) return ret;
    if (idx >= 0x10) return ret;
    if (id >= 0x100) return ret;
    if (D_0048C450 >= 4) return 8;
    h = LocalObjectName2Index(name, D_0048C450, id);
    *out = h;
    if (h != -1) return 0;
    set = &D_0058DF98[idx];
    off = 0x24;
    Libc_Strcpy(msg.h.name, name);
    msg.h.handle = h;
    msg.h.kind = NetClientIndexToClientIndexPacket(id);
    msg.h.idx = idx;
    msg.h.b2 = t0;
    msg.h.b4 = a2;
    msg.h.b3 = t2;
    msg.h.addr = D_0058806C + a3;
    msg.h.size = t1;
    msg.h.zero = 0;
    memcpy(D_0051F6D8, &msg.h, sizeof(Hdr2E2250));
    for (i = 0; i < set->count; i++) {
        Img2E2250* img = set->imgs[i];
        int n = img->w * img->h;
        memcpy(D_0051F6D8 + off, data + set->offs[i], n);
        off += n;
    }
    NetSendDmeMessage(0x50, D_0048C450, id, D_005983F4, off, D_0051F6D8);
    return 0;
}
#undef LocalObjectName2Index /* merge_units */
#undef NetClientIndexToClientIndexPacket /* merge_units */
#undef NetSendDmeMessage /* merge_units */
/* merge_units: end func_002E2250 */
