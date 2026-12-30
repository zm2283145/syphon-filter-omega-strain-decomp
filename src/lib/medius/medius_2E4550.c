/* same-unit callee stub: weak, in a section the link discards (the real function is defined elsewhere); restores retail delay-slot choices */
typedef struct Obj2E4550 { char pad[0x400]; unsigned int f400; char p404[0x40]; int f444; } Obj2E4550;
typedef struct Ent2E4550 { char pad[0x29]; unsigned char f29; } Ent2E4550;
typedef struct Peer2E4550 { int f0; unsigned int f4; unsigned int f8; char pC[0x24]; unsigned int f30; unsigned int f34; } Peer2E4550;
extern unsigned int JoinConnectionIndex;
extern int ActiveNetObjectCount;
extern signed char NetObjectStatus[];
extern unsigned int CurrentNetTime;
extern int NetGetConnInfo(int a, Obj2E4550 **out);
extern int NetGetClientInfo(int a, int i, Ent2E4550 **out);
int __attribute__((weak, section(".dtors_drop"))) NetIGetObject(Peer2E4550 **out, int i) { return 0; }
extern void NetIGetClient(int *out, int a, int i);
extern void NetISendObjectFullUpdate(int a, int b);
extern void SendGroupedFieldUpdate(int a, int b, int c);
void SendClientNetObjectUpdates(void)
{
    Obj2E4550 *obj;
    Peer2E4550 *p;
    int x;
    Ent2E4550 *ent;
    unsigned int self;
    int i;
    int j;
    p = 0;
    obj = 0;
    ent = 0;
    if (JoinConnectionIndex >= 4) return;
    if (NetGetConnInfo(JoinConnectionIndex, &obj) != 0) return;
    if (obj == 0) return;
    self = obj->f400;
    if (self >= 0x100) return;
    for (i = 0; i < ActiveNetObjectCount; i++) {
        if (NetObjectStatus[i] != 2) continue;
        if (NetIGetObject(&p, i) != 0) continue;
        if (p == 0) continue;
        if (self != p->f4 && (p->f4 != -1 || self != p->f8)) continue;
        if (p->f34 == 0 || (p->f30 != 0 && p->f34 + p->f30 < CurrentNetTime)) {
            NetISendObjectFullUpdate(-1, i);
            continue;
        }
        for (j = 0; j < obj->f444; j++) {
            x = 0;
            NetIGetClient(&x, JoinConnectionIndex, j);
            if (x == 0) continue;
            NetGetClientInfo(JoinConnectionIndex, j, &ent);
            if (ent == 0) continue;
            if (j == self) continue;
            if (ent->f29 != 1) continue;
            NetISendObjectFullUpdate(j, i);
        }
        SendGroupedFieldUpdate(i, 0, 0);
    }
    for (j = 0; j < obj->f444; j++) {
        NetGetClientInfo(JoinConnectionIndex, j, &ent);
        if (ent && j != self && ent->f29 == 1)
            ent->f29 = 0;
    }
}

