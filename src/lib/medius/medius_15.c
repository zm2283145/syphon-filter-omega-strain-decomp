/*
 * lib/medius: 11 files, 002E5420-002E5BA8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002E5420 */
typedef struct T2E5420 { int v[256]; } T2E5420;
extern int NetGetConnInfo(unsigned int, T2E5420 **);
extern void DmeFree(int *);
int NetDestroyClientInfo(unsigned int a, unsigned int b)
{
    T2E5420 *p = 0;
    int r;
    if (a >= 4) return 0x17;
    if (b >= 0x100) return 0x17;
    r = NetGetConnInfo(a, &p);
    if (r) return r;
    if (p) {
        if (p->v[b]) DmeFree(&p->v[b]);
        p->v[b] = 0;
    }
    return 0;
}
/* merge_units: end func_002E5420 */

/* merge_units: begin func_002E54A0 */
#define NetGetConnInfo NetGetConnInfo__mu_func_002E54A0 /* merge_units */
extern int NetGetConnInfo(unsigned int, void **) __asm__("NetGetConnInfo");

void *NetGetServerIpAddress(unsigned int slot)
{
    void *p = 0;
    if (slot >= 4) return 0;
    if (NetGetConnInfo(slot, &p) == 0 && p != 0) return (char *)p + 0x408;
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E54A0 */

/* merge_units: begin func_002E54E8 */
#define NetGetConnInfo NetGetConnInfo__mu_func_002E54E8 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **) __asm__("NetGetConnInfo");

extern char *strncpy(char *, const char *, unsigned int);
int NetSetServerIpAddress(unsigned int a, const char *s)
{
    char *p = 0;
    int r;
    if (a >= 4) return 8;
    if (s == 0) return 0x17;
    r = NetGetConnInfo(a, &p);
    if (r) return r;
    if (p == 0) return r;
    strncpy(p + 0x408, s, 0x10);
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E54E8 */

/* merge_units: begin func_002E5550 */
#define NetGetConnInfo NetGetConnInfo__mu_func_002E5550 /* merge_units */
extern int NetGetConnInfo(unsigned int, int *) __asm__("NetGetConnInfo");

int NetSetSessionMasterClientIndex(unsigned int a, int v)
{
    int p = 0;
    int r;
    if (a >= 4) return 8;
    r = NetGetConnInfo(a, &p);
    if (r) return r;
    if (p) *(int *)(p + 0x404) = v;
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E5550 */

/* merge_units: begin func_002E55A0 */
typedef struct E2E55A0 { int a; unsigned short id; short p; int type; void (*cb)(int, void *, int, int, int, int); int time; int x; int y; } E2E55A0;
typedef struct T2E55A0 { int t[4]; } T2E55A0;
extern E2E55A0 PingInfo[];
extern char UDPSourceIpString[];
extern short UDPSourcePort;
extern int rt_time_get_local(int *);
extern void NetIIpBinaryToString(void *, E2E55A0 *);
int NetCheckForPingTimeouts(void)
{
    T2E55A0 tmp;
    int now;
    unsigned int i;
    rt_time_get_local(&now);
    for (i = 0; i < 127; i++) {
        if (PingInfo[i].cb == 0) continue;
        if (now - PingInfo[i].time - 30000 <= 0) continue;
        NetIIpBinaryToString(&tmp, &PingInfo[i]);
        NetIIpBinaryToString(UDPSourceIpString, &PingInfo[i]);
        UDPSourcePort = PingInfo[i].id;
        if (PingInfo[i].type == 1)
            PingInfo[i].cb(0xE, &tmp, 0, 0, PingInfo[i].x, PingInfo[i].y);
        else
            ((void (*)(int, void *, int, int))PingInfo[i].cb)(0xE, &tmp, 0, 0);
        PingInfo[i].cb = 0;
    }
    return 0;
}
/* merge_units: end func_002E55A0 */

/* merge_units: begin func_002E56D0 */
extern int gP2P;
#define NetGetConnInfo NetGetConnInfo__mu_func_002E56D0 /* merge_units */
extern int NetGetConnInfo(unsigned int, char **) __asm__("NetGetConnInfo");

extern int rt_p2p_get_host_index(int, int *);
int NetIsPeerToPeerHost(unsigned char *out)
{
    char *p = 0;
    int st = -2;
    int r;
    if (out == 0) return 0x17;
    *out = 0;
    r = NetGetConnInfo(0, &p);
    if (r) return r;
    if (p == 0) return 0;
    if (rt_p2p_get_host_index(gP2P, &st)) return 0x25;
    if (*(int *)(p + 0x400) != 0x100 && st == *(int *)(p + 0x400)) *out = 1;
    return 0;
}
#undef NetGetConnInfo /* merge_units */
/* merge_units: end func_002E56D0 */

/* merge_units: begin func_002E5770 */
typedef struct E2E5770 { unsigned char state; char name[0x11]; unsigned short port; int x14[2]; int x1C[2]; } E2E5770;
extern E2E5770 D_00520358[];
extern int Libc_Strncmp(const char*, const char*, int);
extern void rt_time_elapsed(int*, unsigned int*);
void EchoRequestCallback(char *name, unsigned short port)
{
    unsigned int i;
    if (name == 0 || name[0] == 0) return;
    for (i = 0; i < 0x100; i++) {
        if (Libc_Strncmp(name, D_00520358[i].name, 0x10) == 0 && D_00520358[i].state == 2 && port == D_00520358[i].port) {
            rt_time_elapsed(D_00520358[i].x14, D_00520358[i].x1C);
            D_00520358[i].state = 3;
            return;
        }
    }
}
/* merge_units: end func_002E5770 */

/* merge_units: begin medius_2E5860 */
typedef struct E2E5860 {
    unsigned char state;
    char name[0x11];
    unsigned short port;
    int x14[2];
    int x1C;
    void (*cb)(int, char *, int);
} E2E5860;
#define D_00520358 D_00520358__mu_medius_2E5860 /* merge_units */
extern E2E5860 D_00520358[] __asm__("D_00520358");
extern unsigned char gbEchoRequestsEnabled;
extern int rt_msg_client_echo_update(void);
extern int NetMapMsgClientError(int, int);
extern int rt_msg_client_send_echo(unsigned char *, char *, unsigned short);
extern void rt_time_get_time_stamp(int *);
#define rt_time_elapsed rt_time_elapsed__mu_medius_2E5860 /* merge_units */
extern int rt_time_elapsed(int *, unsigned int *) __asm__("rt_time_elapsed");

int NetProcessEchoRequests(unsigned char mode)
{
    unsigned char res;
    unsigned int t;
    unsigned int i;
    int r;

    if (gbEchoRequestsEnabled != 1)
        return 0;
    r = NetMapMsgClientError(rt_msg_client_echo_update(), 0x18);
    if (r != 0)
        return r;
    for (i = 0; i < 0x100; i++) {
        switch (D_00520358[i].state) {
        case 0:
            break;
        case 1:
            res = 0;
            if (rt_msg_client_send_echo(&res, D_00520358[i].name, D_00520358[i].port) != 0)
                break;
            if (res != 1)
                break;
            rt_time_get_time_stamp(D_00520358[i].x14);
            D_00520358[i].state = 2;
            break;
        case 2:
            rt_time_elapsed(D_00520358[i].x14, &t);
            if (t <= 10000)
                break;
            D_00520358[i].state = 4;
            if (mode != 1)
                break;
            if (D_00520358[i].cb != 0) {
                D_00520358[i].cb(0xE, D_00520358[i].name, 0);
                D_00520358[i].cb = 0;
            }
            D_00520358[i].state = 0;
            break;
        case 4:
            if (mode != 1)
                break;
            if (D_00520358[i].cb != 0) {
                D_00520358[i].cb(0xE, D_00520358[i].name, 0);
                D_00520358[i].cb = 0;
            }
            D_00520358[i].state = 0;
            break;
        case 3:
            if (mode != 1)
                break;
            if (D_00520358[i].cb != 0) {
                D_00520358[i].cb(0, D_00520358[i].name, D_00520358[i].x1C);
                D_00520358[i].cb = 0;
            }
            D_00520358[i].state = 0;
            break;
        default:
            D_00520358[i].state = 0;
            break;
        }
    }
    return 0;
}
#undef D_00520358 /* merge_units */
#undef rt_time_elapsed /* merge_units */
/* merge_units: end medius_2E5860 */

/* merge_units: begin medius_2E5AA8 */
typedef struct E2E5AA8 { unsigned char state; char name[0x11]; unsigned short port; int x14[2]; int x1C[2]; } E2E5AA8;
#define D_00520358 D_00520358__mu_medius_2E5AA8 /* merge_units */
extern E2E5AA8 D_00520358[] __asm__("D_00520358");
int NetFindEchoSlotForIP(unsigned char *name, unsigned int *out, unsigned short *cnt)
{
    unsigned int i;
    int found = 0;
    if (name == 0) return 0x17;
    if (out == 0) return 0x17;
    if (cnt == 0) return 0x17;
    if (name[0] == 0) return 0x17;
    *out = 0;
    *cnt = 0;
    for (i = 0; i < 0x100; i++) {
        if (D_00520358[i].state == 0) {
            *out = i;
            found = 1;
        }
        if (Libc_Strncmp(name, D_00520358[i].name, 0x10) == 0) {
            if (!(D_00520358[i].port < *cnt)) *cnt = D_00520358[i].port + 1;
        }
    }
    return found ? 0 : 8;
}
#undef D_00520358 /* merge_units */
/* merge_units: end medius_2E5AA8 */

/* merge_units: begin func_002E5BA8 */
typedef struct E2E5BA8 {
    unsigned char state;
    char name[0x11];
    unsigned short port;
    int x14[2];
    int x1C;
    void (*cb)(int, char *, int);
} E2E5BA8;
#define D_00520358 D_00520358__mu_func_002E5BA8 /* merge_units */
extern E2E5BA8 D_00520358[] __asm__("D_00520358");
extern int rt_msg_client_echo_shutdown(void);
extern void *memset(void *, int, unsigned int);

int NetDisablePingIPs(void)
{
    unsigned int i;
    int r;

    for (i = 0; i < 0x100; i++) {
        if (D_00520358[i].state == 1 || D_00520358[i].state == 2)
            D_00520358[i].state = 4;
        if (D_00520358[i].state == 4) {
            if (D_00520358[i].cb != 0) {
                D_00520358[i].cb(0xE, D_00520358[i].name, 0);
                D_00520358[i].cb = 0;
            }
            D_00520358[i].state = 0;
        }
    }
    if (gbEchoRequestsEnabled == 1) {
        r = NetMapMsgClientError(rt_msg_client_echo_shutdown(), 0x18);
        if (r != 0)
            return r;
        gbEchoRequestsEnabled = 0;
    }
    memset(D_00520358, 0, 0x2400);
    return 0;
}
#undef D_00520358 /* merge_units */
/* merge_units: end func_002E5BA8 */

/* merge_units: begin func_002E5CC0 */
extern int NetIsValidClientIndex(int);
extern int NetGetClientInfo(unsigned int, unsigned int, char**);
int NetGetClientConnectStatus(unsigned int a, int b, int *out)
{
    unsigned char *p = 0;
    int r;
    if (a >= 4) return 0x17;
    if (NetIsValidClientIndex(b) != 1) return 0x17;
    if (out == 0) return 0x17;
    *out = 0xFFFFFF;
    r = NetGetClientInfo(a, b, &p);
    if (r) return r;
    if (p == 0) return r;
    *out = p[0x28] != 0;
    return 0x1E;
}
/* merge_units: end func_002E5CC0 */
