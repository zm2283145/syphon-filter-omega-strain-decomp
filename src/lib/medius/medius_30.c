/*
 * lib/medius: 6 files, 002E85B8-002E8E40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002E85B8 */
extern unsigned int D_0048C450;
extern int NetGetConnInfo(unsigned int, char **);
extern int NetGetClientInfo(unsigned int, unsigned int, char **);
extern int NetIGetSessionMasterClientIndex(int *, unsigned int);
extern int SendMyClientStatus(unsigned int, int);
int SMMigrateOrderPacketHandler(unsigned int a, int b, unsigned int c, int *out)
{
    char *p = 0;
    char *q = 0;
    int n = 0x100;
    if (out == 0) return -1;
    if (a >= 4) return 4;
    if (c >= 0x100) return 4;
    if (D_0048C450 >= 4) return 4;
    if (NetGetConnInfo(D_0048C450, &p)) return 4;
    if (p) {
        if (NetGetClientInfo(D_0048C450, *(unsigned int *)(p + 0x400), &q)) return 4;
        if (q) {
            if (NetIGetSessionMasterClientIndex(&n, D_0048C450)) return 4;
            if (n != 0x100) {
                register char *qq asm("$2") = q;
                register int m1 asm("$5") = -1;
                /* scheduling barrier: keeps the q reload after the a1 setup (fills the beq delay slot) */
                __asm__ volatile("" ::: "memory");
                {unsigned int g = D_0048C450;
                *(int *)(qq+0x24) = *out;
                SendMyClientStatus(g,m1);}
            }
        }
    }
    return 4;
}
/* merge_units: end func_002E85B8 */

/* merge_units: begin func_002E86A8 */
extern int NetIsValidConnectionIndex(unsigned int);
extern int NetIsValidClientIndex(unsigned int);
extern void NetStreamMediaProcessClientInfoPacket(unsigned int, unsigned char *);

int StreamMediaClientInfoPacketHandler(unsigned int port, int unused, unsigned int b, unsigned char *m)
{
    if (m == 0) return -1;
    if (NetIsValidConnectionIndex(port) != 1) return -1;
    if (NetIsValidClientIndex(b) != 1) return -1;
    NetStreamMediaProcessClientInfoPacket(port, m);
    return 0x1C;
}
/* merge_units: end func_002E86A8 */

/* merge_units: begin func_002E8730 */
typedef struct {
    char pad0[0x14];
    int state;
    int f18;
    int f1C;
    int pad20;
    int f24;
    unsigned char active;
} Player;

typedef struct {
    Player *pl[256];
    unsigned int host;
    char pad404[0x3C];
    int f440;
} Tbl;

typedef struct {
    char pad0[6];
    short f6;
    char pad8[2];
    short fA;
} Rec;

typedef struct {
    int type;
    int data;
    int pad[2];
} Ev;

extern char D_0048C454;
extern int D_0048C478;
extern void (*D_0058DF88)(Ev *);
extern int D_0058DF90;

#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int a, Tbl **out);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int a, unsigned int b, Player **out);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (a1), (char * *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern int NetIGetClient(Rec **out, unsigned int a, unsigned int b);
#endif /* merge_units */
int NetIGetClient(void*, unsigned int, unsigned int); /* merge_units */
#define NetIGetClient(a0, a1, a2) (NetIGetClient((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void SendMyClientStatus(unsigned int a, int b);
#endif /* merge_units */
#define SendMyClientStatus(a0, a1) ((void)SendMyClientStatus((a0), (a1))) /* merge_units */


extern void NetSetSessionMasterClientIndex(unsigned int a, unsigned int b);
extern void MyClientJoins(unsigned int a, unsigned int b);
extern void NetISetMyClientReceiveBroadcast(unsigned int a, int b);
#if 0 /* merge_units */
extern void AcceptClientIntoGame(unsigned int a, unsigned int b, int c, int d);
#endif /* merge_units */
void AcceptClientIntoGame(); /* merge_units */


void ElectSessionMaster(unsigned int a)
{
    Ev ev;
    Tbl *tbl;
    Player *pl;
    Rec *rec;
    unsigned int host = 0x100;
    int cnt = 0;
    unsigned int i;

    tbl = 0;
    pl = 0;
    if (a >= 4) return;
    if (NetGetConnInfo(a, &tbl) != 0) return;
    if (tbl == 0) return;
    if (tbl->f440 != 0) return;
    if (D_0058DF90 != 1 && D_0058DF90 != 2) return;
    for (i = 0; i < 256; i++) {
        if (NetGetClientInfo(a, i, &pl) != 0) return;
        if (pl != 0 && pl->active == 1) {
            if (pl->state == 0 || pl->state == 5) return;
            if (pl->state == 3 && host == 0x100) host = i;
            if (pl->state == 4) cnt++;
        }
    }
    if (cnt != 0) return;
    if (host != tbl->host) return;
    NetIGetClient(&rec, a, host);
    if (rec == 0) {
        tbl->pl[host]->state = 2;
        SendMyClientStatus(a, -1);
        if (D_0058DF88 != 0) {
            ev.type = 0x16;
            ev.data = D_0048C478;
            D_0058DF88(&ev);
            D_0058DF88 = 0;
            D_0048C478 = 0;
            return;
        }
    }
    tbl->pl[host]->state = 5;
    tbl->pl[host]->f24 = 1;
    NetSetSessionMasterClientIndex(a, host);
    SendMyClientStatus(a, -1);
    rec->f6 = 0;
    rec->fA = 0;
    D_0048C454 = 1;
    MyClientJoins(a, host);
    NetISetMyClientReceiveBroadcast(a, 1);
    if (D_0058DF88 != 0) {
        ev.type = 0;
        ev.data = D_0048C478;
        D_0058DF88(&ev);
        D_0058DF88 = 0;
        D_0048C478 = 0;
    }
    for (i = 0; i < 256; i++) {
        if (NetGetClientInfo(a, i, &pl) == 0 && pl != 0 && pl->active == 1 && pl->state == 3 && host != i)
            AcceptClientIntoGame(a, i, pl->f18, pl->f1C);
    }
}
#undef NetGetConnInfo /* merge_units */
#undef NetGetClientInfo /* merge_units */
#undef NetIGetClient /* merge_units */
#undef SendMyClientStatus /* merge_units */
/* merge_units: end func_002E8730 */

/* merge_units: begin func_002E8A00 */
extern int NetIRegisterMessage(void *, int, void *);
extern int D_005983E8;
extern void ServerVersionPacketHandler(void);
extern int D_005983DC;
extern void PingPacketHandler(void);
extern int D_005983EC;
extern void PacketFragmentPacketHandler(void);
extern int D_005983F0;
extern void FieldUpdatePacketHandler(void);
extern int D_005983F4;
extern void NetObjectFullUpdatePacketHandler(void);
extern int D_005983F8;
extern void DataStreamEndPacketHandler(void);
extern int D_005983FC;
extern void AcceptClientPacketHandler(void);
extern int D_00598400;
extern void DeleteNetObjectPacketHandler(void);
extern int D_00598404;
extern void RequestOwnershipPacketHandler(void);
extern int D_005983E0;
extern void GrantOwnershipPacketHandler(void);
extern int D_00598408;
extern void ReleaseOwnershipPacketHandler(void);
extern int D_0059840C;
extern void DataStreamUpdatePacketHandler(void);
extern int D_00598410;
extern void ClientUpdatePacketHandler(void);
extern int D_00598414;
extern void ClientConnectsPacketHandler(void);
extern int D_00598418;
extern void ClientLeavesPacketHandler(void);
extern int D_0059841C;
extern void RequestServersPacketHandler(void);
extern int D_005983D8;
extern void ServerResponsePacketHandler(void);
extern int D_005983E4;
extern void ArbitrateJoinPacketHandler(void);
extern int D_00598420;
extern void UpdateClientStatusPacketHandler(void);
extern int D_00598424;
#if 0 /* merge_units */
extern void SMMigrateOrderPacketHandler(void);
#endif /* merge_units */

extern int D_00598428;
#if 0 /* merge_units */
extern void StreamMediaClientInfoPacketHandler(void);
#endif /* merge_units */


void RegisterDMEmessages(void)
{
    int local;

    NetIRegisterMessage(&D_005983E8, 0, ServerVersionPacketHandler);
    NetIRegisterMessage(&D_005983DC, 0, PingPacketHandler);
    NetIRegisterMessage(&D_005983EC, 0, PacketFragmentPacketHandler);
    NetIRegisterMessage(&D_005983F0, 0, FieldUpdatePacketHandler);
    NetIRegisterMessage(&D_005983F4, 0, NetObjectFullUpdatePacketHandler);
    NetIRegisterMessage(&D_005983F8, 0, DataStreamEndPacketHandler);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&D_005983FC, 0, AcceptClientPacketHandler);
    NetIRegisterMessage(&D_00598400, 0, DeleteNetObjectPacketHandler);
    NetIRegisterMessage(&D_00598404, 0, RequestOwnershipPacketHandler);
    NetIRegisterMessage(&D_005983E0, 0, GrantOwnershipPacketHandler);
    NetIRegisterMessage(&D_00598408, 0, ReleaseOwnershipPacketHandler);
    NetIRegisterMessage(&D_0059840C, 0, DataStreamUpdatePacketHandler);
    NetIRegisterMessage(&D_00598410, 0, ClientUpdatePacketHandler);
    NetIRegisterMessage(&D_00598414, 0, ClientConnectsPacketHandler);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&D_00598418, 0, ClientLeavesPacketHandler);
    NetIRegisterMessage(&D_0059841C, 0, RequestServersPacketHandler);
    NetIRegisterMessage(&D_005983D8, 0, ServerResponsePacketHandler);
    NetIRegisterMessage(&D_005983E4, 0, ArbitrateJoinPacketHandler);
    NetIRegisterMessage(&D_00598420, 0, UpdateClientStatusPacketHandler);
    NetIRegisterMessage(&D_00598424, 0, SMMigrateOrderPacketHandler);
    NetIRegisterMessage(&D_00598428, 0, StreamMediaClientInfoPacketHandler);
}
/* merge_units: end func_002E8A00 */

/* merge_units: begin func_002E8C50 */
typedef struct { int f0; unsigned short f4; unsigned short f6; } Msg8C50;
typedef struct { char pad0[6]; unsigned short f6; char pad8[2]; unsigned short fA; } Obj8C50;
extern int D_0058806C;
#if 0 /* merge_units */
extern int NetIsValidClientIndex(int);
#endif /* merge_units */
#define NetIsValidClientIndex(a0) (NetIsValidClientIndex((unsigned int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetSessionMasterClientIndex(unsigned int*, unsigned int);
#endif /* merge_units */
#define NetIGetSessionMasterClientIndex(a0, a1) (NetIGetSessionMasterClientIndex((int *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, int, char**);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (unsigned int)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetClient(Obj8C50**, unsigned int, int);
#endif /* merge_units */
#define NetIGetClient(a0, a1, a2) (NetIGetClient((void *)(a0), (a1), (unsigned int)(a2))) /* merge_units */

extern Obj8C50* NetCreateClient(unsigned int, int);
extern unsigned short GetFreeNetObjectBlock(int);
extern unsigned short FindFreeDataStreamBlock(int);
extern void NetSendDmeMessage(int, unsigned int, int, int, int, void*);
#if 0 /* merge_units */
extern void NetGetNextMigrateOrder(unsigned int, int*);
#endif /* merge_units */
int NetGetNextMigrateOrder(); /* merge_units */

extern void SendTimebaseCorrection(int);

void AcceptClientIntoGame(unsigned int a0, int a1, int a2, int a3)
{
    Msg8C50 msg;
    unsigned int sz;
    char* p1;
    char* p2;
    Obj8C50* o;
    int x;

    p1 = 0;
    p2 = 0;
    if (a0 >= 4) return;
    if (NetIsValidClientIndex(a1) != 1) return;
    NetIGetSessionMasterClientIndex(&sz, a0);
    if (sz == 0x100) return;
    if (sz >= 0x100) return;
    if (NetGetConnInfo(a0, &p1) != 0) return;
    if (p1 == 0) return;
    if (NetGetClientInfo(a0, a1, &p2) != 0) return;
    if (p2 == 0) return;
    if (*(unsigned int*)(p1 + 0x400) != sz) return;
    o = 0;
    NetIGetClient(&o, a0, a1);
    if (o != 0) return;
    o = NetCreateClient(a0, a1);
    if (o == 0) return;
    if (a2 != 0) o->f6 = GetFreeNetObjectBlock(a2);
    if (a3 != 0) o->fA = FindFreeDataStreamBlock(a3);
    msg.f0 = D_0058806C;
    msg.f4 = o->f6;
    msg.f6 = o->fA;
    NetSendDmeMessage(0x50, a0, a1, D_005983FC, 8, &msg);
    NetGetNextMigrateOrder(a0, &x);
    if (NetGetClientInfo(a0, a1, &p2) == 0 && p2 != 0) *(int*)(p2 + 0x24) = x;
    NetSendDmeMessage(0x50, a0, a1, D_00598424, 4, &x);
    SendTimebaseCorrection(a1);
    SendTimebaseCorrection(a1);
    SendTimebaseCorrection(a1);
}
#undef NetIsValidClientIndex /* merge_units */
#undef NetIGetSessionMasterClientIndex /* merge_units */
#undef NetGetClientInfo /* merge_units */
#undef NetIGetClient /* merge_units */
/* merge_units: end func_002E8C50 */

/* merge_units: begin medius_2E8E40 */
int NetGetNextMigrateOrder(unsigned int a, int *out)
{
    char *p = 0;
    unsigned int i = 0;
    int r, v;
    if (out == 0) return 0x17;
    *out = 0;
    if (a >= 4) return 0x17;
    for (; i < 0x100; i++) {
        r = NetGetClientInfo(a, i, &p);
        if (r) return r;
        if (p && *out < *(int *)(p + 0x24)) *out = *(int *)(p + 0x24);
    }
    v = *out + 1;
    *out = v;
    if (v == 0 || v == 0xFFFFFFF) *out = 1;
    return 0;
}
/* merge_units: end medius_2E8E40 */
