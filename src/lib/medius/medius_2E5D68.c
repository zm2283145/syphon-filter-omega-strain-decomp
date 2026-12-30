#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct Arg {
    int a;
    int b;
} Arg;
extern int JoinConnectionIndex;
extern unsigned char gbMyClientIsJoined;
extern int gpJoinCompleteCallbackData;
extern void (*gpfJoinCompleteCallback)(Arg *);
int __attribute__((weak, section(".dtors_drop"))) NetGetConnInfo(unsigned int a, void **b) { return 0; }
extern int NetGetClientInfo(unsigned int, unsigned int, void **);

int NetCompleteJoin(void)
{
    Arg m;
    void *p = 0;
    void *q = 0;
    int i = 0;
    int r;

    if (JoinConnectionIndex < 0) return 8;
    if (JoinConnectionIndex >= 4 || gbMyClientIsJoined) return 0;
    r = NetGetConnInfo(JoinConnectionIndex, &p);
    if (r) return r;
    if (p == 0) return 0;
    if (F(p, unsigned int, 0x400) >= 0x100) return 8;
    r = NetGetClientInfo(JoinConnectionIndex, F(p, unsigned int, 0x400), &q);
    if (r) return r;
    if (q == 0) return 0;
    if ((unsigned int)(F(q, int, 0x14) - 4) >= 2) return 0;
    for (; i < 0x100; i++) {
        if (i == F(p, unsigned int, 0x400)) continue;
        r = NetGetClientInfo(JoinConnectionIndex, i, &q);
        if (r) return r;
        if (q && F(q, unsigned char, 0x28) == 1 && F(q, int, 0x14) == 0) return 0;
    }
    gbMyClientIsJoined = 1;
    if (gpfJoinCompleteCallback) {
        m.a = 0;
        m.b = gpJoinCompleteCallbackData;
        gpfJoinCompleteCallback(&m);
        gpfJoinCompleteCallback = 0;
        gpJoinCompleteCallbackData = 0;
    }
    return 0;
}


