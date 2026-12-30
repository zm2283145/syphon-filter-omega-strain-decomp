/*
 * lib/medius: 6 files, 002E85B8-002E8E40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002E85B8 */
extern unsigned int JoinConnectionIndex;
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
    if (JoinConnectionIndex >= 4) return 4;
    if (NetGetConnInfo(JoinConnectionIndex, &p)) return 4;
    if (p) {
        if (NetGetClientInfo(JoinConnectionIndex, *(unsigned int *)(p + 0x400), &q)) return 4;
        if (q) {
            if (NetIGetSessionMasterClientIndex(&n, JoinConnectionIndex)) return 4;
            if (n != 0x100) {
                register char *qq asm("$2") = q;
                register int m1 asm("$5") = -1;
                /* scheduling barrier: keeps the q reload after the a1 setup (fills the beq delay slot) */
                __asm__ volatile("" ::: "memory");
                {unsigned int g = JoinConnectionIndex;
                *(int *)(qq+0x24) = *out;
                SendMyClientStatus(g,m1);}
            }
        }
    }
    return 4;
}
/* merge_units: end func_002E85B8 */

/* merge_units: begin func_002E86A8 */
extern int NetIsValidConnectionIndex(int);
extern int NetIsValidClientIndex(int);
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
typedef struct Player {
    char pad0[0x14];
    int state;
    int f18;
    int f1C;
    int pad20;
    int f24;
    unsigned char active;
} Player;

typedef struct Tbl {
    Player *pl[256];
    unsigned int host;
    char pad404[0x3C];
    int f440;
} Tbl;

typedef struct Rec {
    char pad0[6];
    short f6;
    char pad8[2];
    short fA;
} Rec;

typedef struct Ev {
    int type;
    int data;
    int pad[2];
} Ev;

extern char gbMyClientAccepted;
extern int gpJoinCompleteCallbackData;
extern void (*gpfJoinCompleteCallback)(Ev *);
extern int gMySessionMasterOwnership;

#if 0 /* merge_units */
extern int NetGetConnInfo(unsigned int a, Tbl **out);
#endif /* merge_units */
#define NetGetConnInfo(a0, a1) (NetGetConnInfo((a0), (char * *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int a, int b, Player** out);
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
extern void AcceptClientIntoGame(unsigned int a, int b, int c, int d);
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
    if (gMySessionMasterOwnership != 1 && gMySessionMasterOwnership != 2) return;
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
        if (gpfJoinCompleteCallback != 0) {
            ev.type = 0x16;
            ev.data = gpJoinCompleteCallbackData;
            gpfJoinCompleteCallback(&ev);
            gpfJoinCompleteCallback = 0;
            gpJoinCompleteCallbackData = 0;
            return;
        }
    }
    tbl->pl[host]->state = 5;
    tbl->pl[host]->f24 = 1;
    NetSetSessionMasterClientIndex(a, host);
    SendMyClientStatus(a, -1);
    rec->f6 = 0;
    rec->fA = 0;
    gbMyClientAccepted = 1;
    MyClientJoins(a, host);
    NetISetMyClientReceiveBroadcast(a, 1);
    if (gpfJoinCompleteCallback != 0) {
        ev.type = 0;
        ev.data = gpJoinCompleteCallbackData;
        gpfJoinCompleteCallback(&ev);
        gpfJoinCompleteCallback = 0;
        gpJoinCompleteCallbackData = 0;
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
extern int PacketTypePing;
extern void PingPacketHandler(void);
extern int PacketTypePacketFragment;
extern void PacketFragmentPacketHandler(void);
extern int PacketTypeFieldUpdate;
extern void FieldUpdatePacketHandler(void);
extern int PacketTypeObjectUpdate;
extern void NetObjectFullUpdatePacketHandler(void);
extern int PacketTypeDataStreamEnd;
extern void DataStreamEndPacketHandler(void);
extern int PacketTypeAcceptClient;
extern void AcceptClientPacketHandler(void);
extern int PacketTypeDeleteNetObject;
extern void DeleteNetObjectPacketHandler(void);
extern int PacketTypeRequestOwnership;
extern void RequestOwnershipPacketHandler(void);
extern int PacketTypeGrantOwnership;
extern void GrantOwnershipPacketHandler(void);
extern int PacketTypeReleaseOwnership;
extern void ReleaseOwnershipPacketHandler(void);
extern int PacketTypeDataStreamUpdate;
extern void DataStreamUpdatePacketHandler(void);
extern int PacketTypeClientUpdate;
extern void ClientUpdatePacketHandler(void);
extern int PacketTypeClientConnect;
extern void ClientConnectsPacketHandler(void);
extern int PacketTypeClientLeaves;
extern void ClientLeavesPacketHandler(void);
extern int PacketTypeRequestServers;
extern void RequestServersPacketHandler(void);
extern int PacketTypeServerResponse;
extern void ServerResponsePacketHandler(void);
extern int PacketTypeArbitrateJoin;
extern void ArbitrateJoinPacketHandler(void);
extern int PacketTypeUpdateClientStatus;
extern void UpdateClientStatusPacketHandler(void);
extern int PacketTypeSMMigrateOrder;
#if 0 /* merge_units */
extern void SMMigrateOrderPacketHandler(void);
#endif /* merge_units */

extern int PacketTypeStreamMediaClientInfo;
#if 0 /* merge_units */
extern void StreamMediaClientInfoPacketHandler(void);
#endif /* merge_units */


void RegisterDMEmessages(void)
{
    int local;

    NetIRegisterMessage(&D_005983E8, 0, ServerVersionPacketHandler);
    NetIRegisterMessage(&PacketTypePing, 0, PingPacketHandler);
    NetIRegisterMessage(&PacketTypePacketFragment, 0, PacketFragmentPacketHandler);
    NetIRegisterMessage(&PacketTypeFieldUpdate, 0, FieldUpdatePacketHandler);
    NetIRegisterMessage(&PacketTypeObjectUpdate, 0, NetObjectFullUpdatePacketHandler);
    NetIRegisterMessage(&PacketTypeDataStreamEnd, 0, DataStreamEndPacketHandler);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&PacketTypeAcceptClient, 0, AcceptClientPacketHandler);
    NetIRegisterMessage(&PacketTypeDeleteNetObject, 0, DeleteNetObjectPacketHandler);
    NetIRegisterMessage(&PacketTypeRequestOwnership, 0, RequestOwnershipPacketHandler);
    NetIRegisterMessage(&PacketTypeGrantOwnership, 0, GrantOwnershipPacketHandler);
    NetIRegisterMessage(&PacketTypeReleaseOwnership, 0, ReleaseOwnershipPacketHandler);
    NetIRegisterMessage(&PacketTypeDataStreamUpdate, 0, DataStreamUpdatePacketHandler);
    NetIRegisterMessage(&PacketTypeClientUpdate, 0, ClientUpdatePacketHandler);
    NetIRegisterMessage(&PacketTypeClientConnect, 0, ClientConnectsPacketHandler);
    NetIRegisterMessage(&local, 0, 0);
    NetIRegisterMessage(&PacketTypeClientLeaves, 0, ClientLeavesPacketHandler);
    NetIRegisterMessage(&PacketTypeRequestServers, 0, RequestServersPacketHandler);
    NetIRegisterMessage(&PacketTypeServerResponse, 0, ServerResponsePacketHandler);
    NetIRegisterMessage(&PacketTypeArbitrateJoin, 0, ArbitrateJoinPacketHandler);
    NetIRegisterMessage(&PacketTypeUpdateClientStatus, 0, UpdateClientStatusPacketHandler);
    NetIRegisterMessage(&PacketTypeSMMigrateOrder, 0, SMMigrateOrderPacketHandler);
    NetIRegisterMessage(&PacketTypeStreamMediaClientInfo, 0, StreamMediaClientInfoPacketHandler);
}
/* merge_units: end func_002E8A00 */

/* merge_units: begin func_002E8C50 */
typedef struct Msg8C50 { int f0; unsigned short f4; unsigned short f6; } Msg8C50;
typedef struct Obj8C50 { char pad0[6]; unsigned short f6; char pad8[2]; unsigned short fA; } Obj8C50;
extern int CurrentNetTime;
#if 0 /* merge_units */
extern int NetIsValidClientIndex(int);
#endif /* merge_units */
#define NetIsValidClientIndex(a0) (NetIsValidClientIndex((unsigned int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetIGetSessionMasterClientIndex(int*, unsigned int);
#endif /* merge_units */
#define NetIGetSessionMasterClientIndex(a0, a1) (NetIGetSessionMasterClientIndex((int *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, unsigned int, char**);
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
    msg.f0 = CurrentNetTime;
    msg.f4 = o->f6;
    msg.f6 = o->fA;
    NetSendDmeMessage(0x50, a0, a1, PacketTypeAcceptClient, 8, &msg);
    NetGetNextMigrateOrder(a0, &x);
    if (NetGetClientInfo(a0, a1, &p2) == 0 && p2 != 0) *(int*)(p2 + 0x24) = x;
    NetSendDmeMessage(0x50, a0, a1, PacketTypeSMMigrateOrder, 4, &x);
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
