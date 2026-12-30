typedef struct E2ED280 { int off; int a; int b; int kind; int pad[4]; } E2ED280;
typedef struct S2ED280 { int a; int cnt; char name[0x20]; E2ED280 *objs[64]; int vals[64]; } S2ED280;
extern int DmeInitialized;
extern int GlobalObjectFieldCount;
extern unsigned int NetStructureCount;
extern S2ED280 NetStructureList[];
extern E2ED280 NetFieldList[];
extern unsigned int D_00525408[];
extern char *strncpy(char *, const char *, unsigned int);
void RegisterChildStructure(S2ED280 *s, S2ED280 *u, int base);
int NetIRegisterStructure(int *out, const char *name, int a)
{
    S2ED280 *s;
    E2ED280 *e;
    int i = 0;
    if (DmeInitialized == 0) return 0x11;
    if (out == 0) return 0x17;
    if (name == 0) return 0x17;
    if (a <= 0) return 0x17;
    if (NetStructureCount >= 0x10) return 8;
    s = &NetStructureList[NetStructureCount];
    if (s == 0) return 0xA;
    s->a = a;
    s->cnt = 0;
    strncpy(s->name, name, 0x20);
    for (; i < GlobalObjectFieldCount; i++) {
        if (s->cnt >= 64) return 8;
        e = &NetFieldList[D_00525408[i]];
        if (e != 0) {
            if (e->kind >= 16) {
                RegisterChildStructure(s, &NetStructureList[e->kind - 16], e->off);
            } else {
                s->vals[s->cnt] = e->off;
                s->objs[s->cnt] = e;
                s->cnt++;
            }
        }
    }
    *out = NetStructureCount;
    NetStructureCount++;
    return 0;
}


