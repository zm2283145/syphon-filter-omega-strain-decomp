extern unsigned int JoinConnectionIndex;
extern int NetGetConnInfo(unsigned int, char **);
extern int NetIGetDataStream(unsigned char**, unsigned int);
int NetIEndDataStream(unsigned int id)
{
    char *q = 0;
    char *p = 0;
    int r;
    if (id >= 0x800) return 0x17;
    if (JoinConnectionIndex >= 4) return 9;
    r = NetGetConnInfo(JoinConnectionIndex, &p);
    if (r) return r;
    if (p == 0) return 0;
    if (NetIGetDataStream(&q, id)) return 9;
    if (q == 0 || *(int *)(q + 0xC) != *(int *)(p + 0x400)) return 9;
    q[4] = 1;
    return 0;
}
