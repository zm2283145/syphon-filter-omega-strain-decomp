/*
 * lib/medius: 22 files, 002E60C0-002E6808
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2E60C0 */
#include "types.h"
int NetConvertTransportFlags(signed char flags, unsigned char* out) {
    if (out == 0) return 0x17;
    *out = 0;
    if (flags & 0x10) *out = 2;
    if (flags & 0x40) *out |= 4;
    if (flags & 0x80) *out |= 1;
    return 0;
}
/* merge_units: end medius_2E60C0 */

/* merge_units: begin func_002E6120 */
extern void MyClientConnectsPeerToPeer(unsigned int port, int slot, unsigned char flag, unsigned short n, int arg);
void p2p_connect_cb(int port, unsigned short n, int x)
{
    if (x == 0 && port != -2) {
        MyClientConnectsPeerToPeer(0, port, 1, n, 0);
        return;
    }
    MyClientConnectsPeerToPeer(0, 0x100, 0, 0, 1);
}
/* merge_units: end func_002E6120 */

/* merge_units: begin func_002E6178 */
typedef enum { TyEnum_0 } TyEnum;
typedef struct Msg { TyEnum a, b, c, d, e; } Msg;
typedef struct T { char pad[0x438]; int f438; } T;
extern void (*NetLocalDisconnectCallback)(Msg *);
extern int NetLocalDisconnectCallbackData;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, T **);
#endif /* merge_units */
int NetGetConnInfo(unsigned int, void**); /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (void * *)(a1))) /* merge_units */

extern int NetIDisconnect(int);
extern void *memset(void *, int, unsigned int);
void p2p_disconnect_cb(int code)
{
    Msg m;
    unsigned int p[1];
    p[0] = 0;
    if (NetGetConnInfo(0, (T **)p)) return;
    if (p[0] == 0) return;
    NetIDisconnect(0);
    if (NetLocalDisconnectCallback == 0) return;
    memset(&m, 0, sizeof(m));
    m.b = ((T *)p[0])->f438;
    m.a = 0;
    m.c = 1;
    if (code == 0xB) m.d = 0xE; else m.d = 0x25;
    m.e = NetLocalDisconnectCallbackData;
    NetLocalDisconnectCallback(&m);
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E6178 */

/* merge_units: begin func_002E6230 */
typedef struct E6230 { int type; int a; int b; } E6230;
extern void (*gpfHostChangeCallback)(E6230 *);
extern int gpHostChangeCallbackData;
void p2p_host_change_cb(int a)
{
    void (**pf)(E6230 *) = &gpfHostChangeCallback;
    E6230 e;
    if (*pf == 0) return;
    memset(&e, 0, 0xC);
    e.a = a;
    e.b = gpHostChangeCallbackData;
    e.type = 0;
    (*pf)(&e);
}
/* merge_units: end func_002E6230 */

/* merge_units: begin func_002E6298 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct Info {
    int f0;
    char name[0x10];
    int port;
    char pad[0x18];
} Info;
typedef struct G {
    int f0;
    int f4;
    Info d;
} G;
typedef struct Q_002E6298 {
    char name[0x10];
    unsigned short port;
} Q_002E6298;
extern Info MyAddressInfo;
extern G D_00520300;
extern void (*D_00520338)(G *);
extern char *strncpy(char *, const char *, unsigned int);
extern int NetGetConnInfo(unsigned int, void **);

#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, Q_002E6298 **);
#endif /* merge_units */
int NetGetClientInfo(unsigned int, unsigned int, void**); /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (void * *)(a2))) /* merge_units */


void p2p_resolve_cb(const char *name, unsigned short port, int err)
{
    void *p = 0;
    Q_002E6298 *q = 0;

    if (err == 0) {
        MyAddressInfo.port = port;
        strncpy(MyAddressInfo.name, name, 0x10);
        if (NetGetConnInfo(0, &p) == 0 && p && NetGetClientInfo(0, F(p, unsigned int, 0x400), &q) == 0 && q) {
            strncpy(q->name, name, 0x10);
            q->port = port;
        }
    }
    D_00520300.f0 = 1;
    D_00520300.f4 = err ? 0x25 : 0;
    D_00520300.d = MyAddressInfo;
    D_00520338(&D_00520300);
}
#undef NetGetClientInfo /* merge_units */
/* merge_units: end func_002E6298 */

/* merge_units: begin func_002E63F0 */
extern unsigned int gP2P;
extern char UDPSourceIpString[];
extern unsigned short UDPSourcePort;
extern int rt_p2p_get_current_address_type(int, int, int*);
extern int rt_p2p_get_peer_address(int, int, int, char*, unsigned short*);
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (void * *)(a1))) /* merge_units */


extern int RemoteClientConnects(int, int, char*, int);
extern int RemoteClientDisconnectEvent(int, int);
void p2p_peer_update_cb(int a, unsigned int b)
{
    int x;
    char *p;
    int r;
    switch (b) {
    case 0:
        x = -1;
        p = 0;
        r = rt_p2p_get_current_address_type(gP2P, a, &x);
        if (r) return;
        r = rt_p2p_get_peer_address(gP2P, a, x, UDPSourceIpString, &UDPSourcePort);
        if (r) return;
        if (NetGetConnInfo(0, &p) == 0 && p) (*(int *)(p + 0x440))++;
        RemoteClientConnects(0, a, UDPSourceIpString, UDPSourcePort);
        break;    case 1:
    case 2:
        RemoteClientDisconnectEvent(0, a);
        break;
    }
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E63F0 */

/* merge_units: begin func_002E64E0 */
#if 0 /* merge_units */
extern int gP2P;
#endif /* merge_units */
#define gP2P (*(int*)&gP2P) /* merge_units */


#if 0 /* merge_units */
extern int rt_p2p_get_current_address_type(int, int, int *);
#endif /* merge_units */
#define rt_p2p_get_current_address_type(a0, a1, a2) (rt_p2p_get_current_address_type((unsigned int)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern int rt_p2p_get_peer_address(int, int, int, char *, unsigned short *);
#endif /* merge_units */
#define rt_p2p_get_peer_address(a0, a1, a2, a3, a4) (rt_p2p_get_peer_address((unsigned int)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


extern int NetGetMyWorldID(void);
extern void ParseMessageList(int, int, int, int, unsigned short);
void p2p_incoming_data_cb(int a, int b, unsigned short c)
{
    int st = -1;
    if (rt_p2p_get_current_address_type(gP2P, a, &st)) return;
    if (rt_p2p_get_peer_address(gP2P, a, st, UDPSourceIpString, &UDPSourcePort)) return;
    ParseMessageList(NetGetMyWorldID(), 0, (unsigned short)a, b, c);
}
#undef gP2P /* merge_units */
#undef rt_p2p_get_current_address_type /* merge_units */
#undef rt_p2p_get_peer_address /* merge_units */
/* merge_units: end func_002E64E0 */

/* merge_units: begin func_002E6590 */
void p2p_unconnected_data_cb(const char *name, unsigned short port, int c, unsigned short d)
{
    strncpy(UDPSourceIpString, name, 0x10);
    UDPSourcePort = port;
    ParseMessageList(NetGetMyWorldID(), 0xFFFF, 0x100, c, d);
}
/* merge_units: end func_002E6590 */

/* merge_units: begin func_002E6600 */
extern unsigned char gbMyClientAccepted;
extern void NetISendMyClientUpdate(unsigned int a, int b);
void p2p_broadcast_update_cb(int a, unsigned char flag)
{
    if (flag && gbMyClientAccepted)
        NetISendMyClientUpdate(0, a);
}
/* merge_units: end func_002E6600 */

/* merge_units: begin func_002E6640 */
typedef struct M2E6640 { int h; unsigned char b; int c; int d; unsigned char e; unsigned short f; int g; int x; } M2E6640;
extern void (*gpfSystemMessageCallback)(M2E6640 *);
extern int gpSystemMessageCallbackData;
extern int RtMsgToDmeConnectionIndex(unsigned short);
void MsgClientSystemMessageCallback(unsigned short a, unsigned char b, int c, int d, unsigned char e, unsigned short f, int g)
{
    M2E6640 m;
    void (*cb)(M2E6640 *) = gpfSystemMessageCallback;
    if (cb) {
        m.h = RtMsgToDmeConnectionIndex(a);
        m.c = c;
        m.b = b;
        m.d = d;
        m.e = e;
        m.f = f;
        m.g = g;
        m.x = gpSystemMessageCallbackData;
        cb(&m);
    }
}
/* merge_units: end func_002E6640 */

/* merge_units: begin medius_2E66F0 */
extern int NetStreamMediaSetDefaultParams(int);

int NetISetDefaultStreamMediaParams(int a0) {
    return NetStreamMediaSetDefaultParams(a0);
}
/* merge_units: end medius_2E66F0 */

/* merge_units: begin medius_2E6708 */
extern unsigned int JoinConnectionIndex;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (void * *)(a1))) /* merge_units */

extern int NetIGetObject(unsigned char**, unsigned int);
int NetISetFieldChanged(unsigned int id, int bit)
{
    char *e = 0;
    char *p = 0;
    int *w;
    int r;
    if (id >= 0x1000) return 0x17;
    if ((unsigned int)bit >= 0x40) return 0x17;
    r = NetGetConnInfo(JoinConnectionIndex, &p);
    if (r) return r;
    if (p == 0) return r;
    r = NetIGetObject(&e, id);
    if (r) return r;
    if (e == 0) return 0xA;
    if (*(int *)(e + 4) != -1 && *(int *)(e + 4) != *(int *)(p + 0x400)) return 8;
    w = (int *)(e + 0x28);
    if (bit >= 0x20) {
        w = (int *)(e + 0x24);
        bit = bit / 2;
    }
    *w |= 1 << bit;
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end medius_2E6708 */

/* merge_units: begin medius_2E67E8 */
extern int SendGroupedFieldUpdate(int, int, int);

int NetISendFieldUpdates(int a0) {
    return SendGroupedFieldUpdate(a0, 0, 0);
}
/* merge_units: end medius_2E67E8 */

/* merge_units: begin func_002E6808 */
#if 0 /* merge_units */
extern int gP2P;
#endif /* merge_units */
#define gP2P (*(int*)&gP2P) /* merge_units */

extern int rt_p2p_get_peer_buffer_stats(int, int, int *, int *, int *, int *);
int NetIGetClientBufferStatus(unsigned int a, int b, int *o0, int *o1, int *o2, int *o3)
{
    int v[4];
    if (a != 0xFFFF && a != 0) return 0xF;
    if (rt_p2p_get_peer_buffer_stats(gP2P, b, &v[0], &v[1], &v[2], &v[3])) return 0x25;
    if (o0) *o0 = v[0];
    if (o2) *o2 = v[2];
    if (o1) *o1 = v[1];
    if (o3) *o3 = v[3];
    return 0;
}
#undef gP2P /* merge_units */
/* merge_units: end func_002E6808 */

/* merge_units: begin func_002E68C0 */
extern char NetObjectStatus[];
int GetFreeNetObjectBlock(int n)
{
    int i, j, k, ok;
    if ((unsigned)n >= 0x1000) return 0x100;
    for (i = 0; i < 0x1000 - n; i++) {
        if (NetObjectStatus[i] == 0) {
            ok = 1;
            for (j = i + 1; j < i + n; j++) {
                if (NetObjectStatus[j] != 0) { ok = 0; break; }
            }
            if (ok) {
                for (k = i; k < i + n; k++) NetObjectStatus[k] = 1;
                return i;
            }
        }
    }
    return -1;
}
/* merge_units: end func_002E68C0 */

/* merge_units: begin func_002E69B8 */
extern int NetIGetDataStream(unsigned char **, unsigned int);
int FindFreeDataStreamBlock(int n)
{
    unsigned char *b;
    int i, j, ok;
    if ((unsigned int)n >= 0x800) return -1;
    for (i = 0; i < 0x800 - n; i++) {
        NetIGetDataStream(&b, i);
        if (*b == 0) {
            ok = 1;
            for (j = i + 1; j < i + n; j++) {
                NetIGetDataStream(&b, j);
                if (*b) { ok = 0; break; }
            }
            if (ok) return i;
        }
    }
    return -1;
}
/* merge_units: end func_002E69B8 */

/* merge_units: begin func_002E6AA8 */
typedef struct Q_002E6AA8 { signed char f0; unsigned char f1; char name[6]; char f8[8]; } Q_002E6AA8;
typedef struct Ctx { char pad[0x400]; int f400; } Ctx;
extern char D_00588074[];
extern unsigned short UDPSourcePort; extern unsigned short gUdpBindPort;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, Ctx**);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((unsigned int)(a0), (void * *)(a1))) /* merge_units */

extern int NetIIpBinaryToString(char *, char *);
extern int strcmp(const char *, const char *);
extern int DmeToRtMsgConnectionIndex(int);
extern int KM_SetPublicKey(int, int, char *);
#if 0 /* merge_units */
extern int RemoteClientConnects(int, int, char *, int);
#endif /* merge_units */
#define RemoteClientConnects(a0, a1, a2, a3) (RemoteClientConnects((a0), (a1), (a2), (unsigned int)(a3))) /* merge_units */

int ClientConnectsPacketHandler(int h, int b, int c, Q_002E6AA8 *q)
{
    char name[16];
    Ctx *ctx[1];
    int h2 = h;
    ctx[0] = 0;
    if (q == 0) return -1;
    if (NetGetConnInfo(h, ctx) || ctx[0] == 0) return -1;
    NetIIpBinaryToString(name, q->name);
    if (q->f0 == 0) h2 = 0;
    if (strcmp(name, D_00588074) != 0 || q->f1 != ctx[0]->f400) {
        if (h == 0xFFFF) KM_SetPublicKey(-1, q->f1, q->f8);
        else if (h == 0) KM_SetPublicKey(0, q->f1, q->f8);
        else KM_SetPublicKey(DmeToRtMsgConnectionIndex(h), q->f1, q->f8);
    }
    RemoteClientConnects(h2, q->f1, name, UDPSourcePort == 0 ? gUdpBindPort : UDPSourcePort);
    return 0x48;
}
#undef NetGetConnInfo /* merge_units */
#undef RemoteClientConnects /* merge_units */
/* merge_units: end func_002E6AA8 */

/* merge_units: begin func_002E6BC0 */
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (void * *)(a1))) /* merge_units */

int ServerVersionPacketHandler(unsigned int a, int b, int c, const char *name)
{
    char *p[1];
    p[0] = 0;
    if (name == 0) return -1;
    if (a >= 4) return 0x10;
    if (NetGetConnInfo(a, p) || p[0] == 0) return -1;
    strncpy(p[0] + 0x418, name, 0x10);
    return 0x10;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E6BC0 */

/* merge_units: begin func_002E6C30 */
extern void NetClientLeaves(unsigned int, unsigned int);
int ClientLeavesPacketHandler(unsigned int a, int b, unsigned int c, int d)
{
    if (d == 0) return -1;
    if (a >= 4) return 1;
    if (c >= 0x100) return 1;
    NetClientLeaves(a, c);
    return 1;
}
/* merge_units: end func_002E6C30 */

/* merge_units: begin func_002E6C78 */
typedef struct Ent {
    int f0;
    unsigned short f4, f6, f8, fA, fC;
    char name[1];
} Ent;
typedef struct Msg_002E6C78 {
    unsigned char b0;
    char pad1[7];
    unsigned short s8, sA, sC, sE, s10;
    char pad12[4];
    char name[0x12];
} Msg_002E6C78;

extern int NetGetClientInfo(unsigned int, unsigned int, void **);
extern void NetIGetClient(Ent **, unsigned int, unsigned int);
extern Ent *NetCreateClient(unsigned int, unsigned int);
extern void NetClientJoins(unsigned int, unsigned int);
extern char *Libc_Strcpy(char *, const char *);

int ClientUpdatePacketHandler(unsigned int slot, int a1, int a2, Msg_002E6C78 *m)
{
    Ent *e = 0;
    void *p = 0;
    void *q = 0;
    unsigned int id;
    int r;

    if (m == 0) return -1;
    r = 0x24;
    if (NetGetConnInfo(slot, &p) == 0 && p != 0
        && NetGetClientInfo(slot, F(p, unsigned int, 0x400), &q) == 0 && q != 0
        && (unsigned int)(F(q, int, 0x14) - 4) < 2) {
        id = m->b0;
        if (slot >= 4) return r;
        if (id >= 0x100) return r;
        NetIGetClient(&e, slot, id);
        if (e == 0) {
            e = NetCreateClient(slot, id);
            if (e == 0) return r;
        }
        e->f4 = m->s8;
        e->f6 = m->sA;
        e->f8 = m->sC;
        e->fA = m->sE;
        e->fC = m->s10;
        Libc_Strcpy(e->name, m->name);
        if (e->f0 == 0) NetClientJoins(slot, id);
    }
    return 0x24;
}
/* merge_units: end func_002E6C78 */

/* merge_units: begin func_002E6DC8 */
typedef struct IP4 { unsigned char b[4]; } IP4;
typedef struct Addr { int port; IP4 ip; } Addr;
extern int gNetLocalServerPort; extern int DmeApplicationID; extern int PacketTypeServerResponse;
extern IP4 NetLocalServerIpBinary;
extern unsigned short gUdpBindPort;
extern char D_0058808C[];
extern int NetIsPeerToPeerHost(unsigned char *);
extern int NetGetCurrentUDPSourceBinaryIP(char *);
extern int NetIIpStringToBinary(IP4 *, char *);
extern int NetISendMessageByUDPToIP(int, char *, int, int, int, Addr *);
int RequestServersPacketHandler(int a, int b, int c, int *id)
{
    char b1[16];
    char b2[16];
    unsigned char flag[16];
    Addr ad;
    int g;
    flag[0] = 0;
    if (id == 0) return -1;
    if (NetIsPeerToPeerHost(flag)) return 4;
    NetGetCurrentUDPSourceBinaryIP(b2);
    NetIIpBinaryToString(b1, b2);
    g = gNetLocalServerPort;
    if (g != 0 || flag[0] != 0) {
        if (*id != DmeApplicationID) return 4;
        if (g) ad.ip = NetLocalServerIpBinary;
        else NetIIpStringToBinary(&ad.ip, D_0058808C);
        if (flag[0] == 1) ad.port = gUdpBindPort;
        else ad.port = gNetLocalServerPort;
        NetISendMessageByUDPToIP(0, b2, 0, PacketTypeServerResponse, 8, &ad);
    }
    return 4;
}
/* merge_units: end func_002E6DC8 */

/* merge_units: begin func_002E6ED8 */
extern void (*ServerIpResponseCallback)(char *, int);
#if 0 /* merge_units */
extern void NetIIpBinaryToString(char *, int *);
#endif /* merge_units */
#define NetIIpBinaryToString(a0, a1) ((void)NetIIpBinaryToString((a0), (char *)(a1))) /* merge_units */


int ServerResponsePacketHandler(int a, int b, int c, int *k)
{
    char buf[16];
    if (k == 0) return -1;
    {
        void (**pf)(char *, int) = &ServerIpResponseCallback;
        if (*pf != 0) {
            NetIIpBinaryToString(buf, k + 1);
            (*pf)(buf, k[0]);
        }
    }
    return 8;
}
#undef NetIIpBinaryToString /* merge_units */
/* merge_units: end func_002E6ED8 */
