typedef struct Q { int f0; int f4; int f8; } Q;
typedef struct P { char pad[0x400]; int f400; } P;
extern unsigned int JoinConnectionIndex;
extern int PacketTypeRequestOwnership;
extern int PacketTypeGrantOwnership;
extern int NetGetConnInfo(unsigned int, P **);
extern int NetIGetObject(Q **, unsigned int);
extern void RemoteObjectUpdate(int, unsigned int, unsigned int);
extern unsigned char NetClientIndexToClientIndexPacket(unsigned int);
extern int NetSendDmeMessage(int, unsigned int, int, int, int, void *);

/* weak never-linked stub: steers reorg delay-slot fill (bnel) */
int __attribute__((weak, section(".dtors_drop"))) NetSendDmeMessage(int a, unsigned int b, int c, int d, int e, void *f) { return 0; }
int NetIRequestObjectPrivateOwnership(unsigned int id)
{
    struct { unsigned char st; short id; } msg2;
    struct { short id; } msg;
    Q *q;
    P *p;
    int r;

    q = 0;
    p = 0;
    if (id >= 0x1000) return 0x17;
    if (JoinConnectionIndex >= 4) return 8;
    r = NetGetConnInfo(JoinConnectionIndex, &p);
    if (r) return r;
    if (p == 0) return 0;
    NetIGetObject(&q, id);
    if (q == 0) return 8;
    if (q->f8 != p->f400) {
        if (q->f4 == -1) {
            msg.id = id;
            NetSendDmeMessage(0x50, JoinConnectionIndex, q->f8, PacketTypeRequestOwnership, 2, &msg);
        } else return 0xB;
    } else {
        if (q->f4 == -1) {
            q->f4 = q->f8;
            RemoteObjectUpdate(q->f4, id, -2);
            msg2.id = id;
            msg2.st = NetClientIndexToClientIndexPacket(q->f4);
            NetSendDmeMessage(0x50, JoinConnectionIndex, -1, PacketTypeGrantOwnership, 4, &msg2);
        } else return 0xB;
    }
    return 0;
}
