/*
 * lib/medius: 8 files, 002DCA68-002DCD48
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2DCA68 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int stubDecode(void) {
    return 0;
}
/* merge_units: end medius_2DCA68 */

/* merge_units: begin medius_2DCA70 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct M2DCA70 { unsigned char b0, b1, b2, b3; int f4; int f8; int fC; } M2DCA70;
extern int PacketTypeUpdateClientStatus;
extern int NetGetConnInfo(unsigned int, void **);
extern int NetGetClientInfo(unsigned int, unsigned int, void **);
extern unsigned char NetClientIndexToClientIndexPacket(unsigned int);
#if 0 /* merge_units */
extern int NetGetMyPersistantObjectCount(int *);
#endif /* merge_units */
int NetGetMyPersistantObjectCount(); /* merge_units */


extern void NetSendDmeMessage(int, unsigned int, int, int, int, M2DCA70 *);
void SendMyClientStatus(unsigned int slot, int who)
{
    M2DCA70 m;
    void *p = 0;
    void *q = 0;
    unsigned int id, i;
    if (slot >= 4) return;
    if (NetGetConnInfo(slot, &p) != 0) return;
    if (p == 0) return;
    id = F(p, unsigned int, 0x400);
    if (id >= 0x100) return;
    if (NetGetClientInfo(slot, id, &q) != 0) return;
    if (q == 0) return;
    m.b1 = NetClientIndexToClientIndexPacket(id);
    m.b0 = F(q, unsigned char, 0x14);
    m.b2 = F(q, unsigned char, 0x18);
    m.b3 = F(q, unsigned char, 0x1C);
    m.f8 = F(q, int, 0x24);
    m.fC = F(p, int, 0x448);
    if (NetGetMyPersistantObjectCount(&m.f4) != 0) return;
    if (who == -1) {
        for (i = 0; i < 0x100; i++) {
            if (NetGetClientInfo(slot, i, &q) != 0) return;
            if (q == 0) continue;
            if (F(q, unsigned char, 0x28) != 1) continue;
            if (i == id) continue;
            NetSendDmeMessage(0x50, slot, i, PacketTypeUpdateClientStatus, 0x10, &m);
        }
        return;
    }
    NetSendDmeMessage(0x50, slot, who, PacketTypeUpdateClientStatus, 0x10, &m);
}
/* merge_units: end medius_2DCA70 */

/* merge_units: begin func_002DCC08 */
extern unsigned int JoinConnectionIndex;
#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (void * *)(a1))) /* merge_units */


extern int NetIGetObject(unsigned char **, unsigned int);
int NetGetMyPersistantObjectCount(unsigned short *out)
{
    char *p = 0;
    unsigned char *e = 0;
    unsigned int i = 0;
    int r;
    if (out == 0) return 0x17;
    *out = 0;
    if (JoinConnectionIndex == 4) return 0;
    if (JoinConnectionIndex >= 4) return 8;
    r = NetGetConnInfo(JoinConnectionIndex, &p);
    if (r) return r;
    if (p == 0) return r;
    if (*(unsigned int *)(p + 0x400) >= 0x100) return 8;
    for (; i < 0x1000; i++) {
        r = NetIGetObject(&e, i);
        if (r) return r;
        if (e && (e[2] == 3 || e[2] == 4) && *(int *)(p + 0x400) == *(int *)(e + 8)) (*out)++;
    }
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002DCC08 */

/* merge_units: begin func_002DCD00 */
unsigned short DmeToRtMsgConnectionIndex(int a)
{
    if (a < 5)
        return a - 1;
    return a;
}
/* merge_units: end func_002DCD00 */

/* merge_units: begin medius_2DCD20 */
int gMesgLayerSendBufferSize = 0x2000;
int gMesgLayerReceiveBufferSize = 0x2000;

int RtMsgToDmeConnectionIndex(int a0) {
    return ((a0 & 65535) + ((unsigned int)((a0 & 65535)) < (unsigned int)(5)));
}

int NetISetBufferSize(int a0, int a1) {
    *(int*)((char*)&gMesgLayerSendBufferSize) = a0;
    *(int*)((char*)&gMesgLayerReceiveBufferSize) = a1;
    return 0;
}
/* merge_units: end medius_2DCD20 */

/* merge_units: begin func_002DCD48 */
typedef struct A2DCD48 { unsigned int v[100]; } A2DCD48;
#if 0 /* merge_units */
extern int NetGetClientPingInfo(unsigned int, A2DCD48 **);
#endif /* merge_units */
int NetGetClientPingInfo(unsigned int, void*); /* merge_units */
#define NetGetClientPingInfo(a0, a1) (NetGetClientPingInfo((a0), (void *)(a1))) /* merge_units */

int NetIGetAverageDelayToClient(unsigned int *out, unsigned int idx)
{
    unsigned int buf[100];
    A2DCD48 *src = 0;
    unsigned int t;
    int i, j;
    int r;
    if (idx >= 0x100) return 0x17;
    if (out == 0) return 0x17;
    r = NetGetClientPingInfo(idx, &src);
    if (r) return r;
    if (src == 0) return 0x16;
    for (i = 0; i < 100; i++) buf[i] = src->v[i];
    for (i = 99; i > 0; i--) {
        for (j = 0; j < i; j++) {
            if (buf[j] > buf[j + 1]) {
                t = buf[j];
                buf[j] = buf[j + 1];
                buf[j + 1] = t;
            }
        }
    }
    *out = buf[50];
    return 0;
}
#undef NetGetClientPingInfo /* merge_units */
/* merge_units: end func_002DCD48 */

/* merge_units: begin func_002DCE20 */
typedef struct T2DCE20 { unsigned int v[100]; unsigned int n; } T2DCE20;
#if 0 /* merge_units */
extern int NetGetClientPingInfo(unsigned int, T2DCE20 **);
#endif /* merge_units */
#define NetGetClientPingInfo(a0, a1) (NetGetClientPingInfo((a0), (void *)(a1))) /* merge_units */


int NetGetPercentileDelayToClient(unsigned int *out, unsigned int id)
{
    unsigned int a[100];
    unsigned int p[1];
    int i, j, r, k;
    unsigned int t;
    p[0] = 0;
    if (id >= 0x100) return 0x17;
    if (out == 0) return 0x17;
    r = NetGetClientPingInfo(id, (T2DCE20 **)p);
    if (r) return r;
    if (p[0] == 0) return 0x16;
    for (i = 0; i < 100; i++) a[i] = ((T2DCE20 *)p[0])->v[i];
    for (i = ((T2DCE20 *)p[0])->n - 1; i > 0; i--) {
        for (j = 0; j < i; j++) {
            if (a[j] > a[j + 1]) { t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
        }
    }
    k = ((T2DCE20 *)p[0])->n / 20;
    if (k <= 0) k = 1;
    *out = a[k];
    return 0;
}
#undef NetGetClientPingInfo /* merge_units */
/* merge_units: end func_002DCE20 */

/* merge_units: begin func_002DCF40 */
const unsigned int gP2P[1] = { 0x0 };
extern int rt_p2p_get_buffer_stats(int, int *, int *, int *, int *);
#if 0 /* merge_units */
extern int DmeToRtMsgConnectionIndex(unsigned int);
#endif /* merge_units */
#define DmeToRtMsgConnectionIndex(a0) ((int)DmeToRtMsgConnectionIndex((int)(a0))) /* merge_units */

extern int rt_msg_client_get_buffer_status(int, int *, int *, int *, int *);
extern int NetMapMsgClientError(int, int);
int NetIGetBufferStatus(unsigned int a, int *o0, int *o1, int *o2, int *o3)
{
    int v[4];
    int r;
    if (a == 0xFFFF || a == 0) {
        if (rt_p2p_get_buffer_stats((*(int*)gP2P), &v[0], &v[1], &v[2], &v[3])) return 0x25;
    } else {
        r = NetMapMsgClientError(rt_msg_client_get_buffer_status(DmeToRtMsgConnectionIndex(a), &v[0], &v[1], &v[2], &v[3]), 0x18);
        if (r) return r;
    }
    if (o0) *o0 = v[0];
    if (o1) *o1 = v[1];
    if (o2) *o2 = v[2];
    if (o1) *o3 = v[3];
    return 0;
}
#undef DmeToRtMsgConnectionIndex /* merge_units */
/* merge_units: end func_002DCF40 */
