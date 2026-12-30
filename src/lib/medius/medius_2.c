/*
 * lib/medius: 17 files, 002DA918-002DABD8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2DA918 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int GetGrid0(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 100);
    return tmp0;
}
/* merge_units: end medius_2DA918 */

/* merge_units: begin func_002DA920 */
typedef struct B2DA920 { char b[32]; } B2DA920;
extern int GetPlayerByID(char *, int);
int GetClientInfo(char *s, int b, B2DA920 *out)
{
    if (!GetPlayerByID(s, b)) return -1;
    *out = *(B2DA920 *)(*(char **)(s + 0x68) + 0x20);
    return 0;
}
/* merge_units: end func_002DA920 */

/* merge_units: begin func_002DA9A8 */
#define GetPlayerByID GetPlayerByID__mu_func_002DA9A8 /* merge_units */
extern char *GetPlayerByID(char *, int) __asm__("GetPlayerByID");



extern void GridSetPackHeader(int, char *, int, int);

extern void SendPackage(char *, int, char *, int *, int);
int SetIgnoreFlag(char *s, int id, int v)
{
    char buf[16];
    int w;
    char *p;
    if (id == 0xFFFF || id == *(int *)(s + 0x78)) return -1;
    p = GetPlayerByID(s, id);
    if (p == 0) return -1;
    *(int *)(p + 0x38) = v;
    w = v;
    GridSetPackHeader(*(int *)(s + 0x64), buf, 0x11, 4);
    SendPackage(s, id, buf, &w, 4);
    return 0;
}
#undef GetPlayerByID /* merge_units */
/* merge_units: end func_002DA9A8 */

/* merge_units: begin func_002DAA50 */
extern int GetGrid(char *, int);
extern void GridSendRedundancyMessage(int);
int SetRedundancyOff(char *o, int v)
{
    if (*(int *)(o + 0x74) && v == 0) {
        int n = *(int *)(o + 0x98);
        if (n > 0) GridSendRedundancyMessage(GetGrid(o, n));
    }
    *(int *)(o + 0x74) = v;
    return 0;
}
/* merge_units: end func_002DAA50 */

/* merge_units: begin medius_2DAAB0 */
typedef struct N N;
struct N { N *next; N *prev; };
typedef struct S { char p[0x64]; void *f64; int f68; N *f6C; } S;
typedef struct R { char p[0x10]; int f10; int f14; } R;
extern N *GetPlayerFromGroup(N *, int);
extern int SetPlayerCurChannel(N *, int);
extern N *CreatePlayerSpecific(S *, R *);
extern int GridAddPlayer(void *, N *);
#define GetGrid GetGrid__mu_medius_2DAAB0 /* merge_units */
extern void *GetGrid(S *, int) __asm__("GetGrid");

extern void *AddGrid(S *, int, int);
#define GridSetPackHeader GridSetPackHeader__mu_medius_2DAAB0 /* merge_units */
extern int GridSetPackHeader(void *, char *, int, int) __asm__("GridSetPackHeader");
#define SendPackage SendPackage__mu_medius_2DAAB0 /* merge_units */
extern int SendPackage(S *, int, char *, unsigned short *, int) __asm__("SendPackage");

N *AddPlayer(S *s, R *r)
{
    char buf[16];
    unsigned short h[8];
    N *n;
    N *head;
    void *m;
    n = GetPlayerFromGroup(s->f6C, r->f14);
    if (n) {
        SetPlayerCurChannel(n, r->f10);
    } else {
        n = CreatePlayerSpecific(s, r);
        head = s->f6C;
        if (head == 0) {
            s->f6C = n;
            head = n;
        }
        n->prev = head;
        n->next = s->f6C->next;
        head->next = n;
        n->next->prev = n;
    }
    GridAddPlayer(s->f64, n);
    if (r->f10 > 0) {
        m = GetGrid(s, r->f10);
        if (m == 0) {
            m = AddGrid(s, r->f10, 3);
            h[0] = r->f10;
            GridSetPackHeader(m, buf, 7, 2);
            SendPackage(s, r->f14, buf, h, 2);
        }
        GridAddPlayer(m, n);
    }
    return n;
}
#undef GetGrid /* merge_units */
#undef GridSetPackHeader /* merge_units */
#undef SendPackage /* merge_units */
/* merge_units: end medius_2DAAB0 */

/* merge_units: begin func_002DABD8 */
#define GetPlayerFromGroup GetPlayerFromGroup__mu_func_002DABD8 /* merge_units */
extern char *GetPlayerFromGroup(int) __asm__("GetPlayerFromGroup");
#define GetGrid GetGrid__mu_func_002DABD8 /* merge_units */
extern char *GetGrid(char *, int) __asm__("GetGrid");
extern void GridRemovePlayer(char *, int);
extern int GetResourceManager(char *);
extern void ReleaseSequencer(int, int);
extern void ReleaseCodec(int, int);
extern void RemovePlayerFromGroup(char *, int);
void RemovePlayer(char *s)
{
    char *c = GetPlayerFromGroup(*(int *)(s + 0x6C));
    char *n;
    if (c == 0) return;
    if (*(int *)(c + 0x30) > 0) {
        n = GetGrid(s, *(int *)(c + 0x30));
        if (n) GridRemovePlayer(n, *(int *)(c + 0x34));
    }
    if (*(char **)(s + 0x64)) GridRemovePlayer(*(char **)(s + 0x64), *(int *)(c + 0x34));
    if (*(int *)(c + 0x848)) {
        ReleaseSequencer(GetResourceManager(s), *(int *)(c + 0x848));
        *(int *)(c + 0x848) = 0;
    }
    if (*(int *)(c + 0x84C)) {
        ReleaseCodec(GetResourceManager(s), *(int *)(c + 0x84C));
        *(int *)(c + 0x84C) = 0;
    }
    RemovePlayerFromGroup(s + 0x6C, *(int *)(c + 0x34));
}
#undef GetPlayerFromGroup /* merge_units */
#undef GetGrid /* merge_units */
/* merge_units: end func_002DABD8 */

/* merge_units: begin func_002DACB0 */
#define GetGrid GetGrid__mu_func_002DACB0 /* merge_units */
extern void GetGrid(char *, int) __asm__("GetGrid");



extern int GetSpeakAllowedGrid(char *);
int GetState(char *o)
{
    int n = *(int *)(o + 0x98);
    if (n > 0) GetGrid(o, n);
    if (GetSpeakAllowedGrid(o)) *(int *)(o + 0x70) |= 8;
    else *(int *)(o + 0x70) &= ~8;
    return *(int *)(o + 0x70);
}
#undef GetGrid /* merge_units */
/* merge_units: end func_002DACB0 */

/* merge_units: begin func_002DAD10 */
typedef struct S_002DAD10 {
    char pad[0x28];
    unsigned int t0, t1;
    unsigned int n0, n1;
    unsigned int t2, t3;
    unsigned int n2, n3;
} S_002DAD10;
void GetCPULoad(S_002DAD10* s, float* a, float* b, float* c, float* d)
{
    if (s->t0 != 0) *a = ((float)s->n0 * 1600.0f) / (float)s->t0;
    else *a = 0;
    if (s->t1 != 0) *b = ((float)s->n1 * 1600.0f) / (float)s->t1;
    else *b = 0;
    if (s->t2 != 0) *c = (float)s->n2 / (float)s->t2;
    else *c = 0;
    if (s->t3 != 0) *d = (float)s->n3 / (float)s->t3;
    else *d = 0;
}
/* merge_units: end func_002DAD10 */

/* merge_units: begin func_002DAF00 */
typedef enum { TyEnum_0 } TyEnum;
typedef struct C2DAF00 { char p[0x20]; int x20; int x24; int x28; } C2DAF00;
typedef struct S2DAF00 { char p0[0x68]; C2DAF00 *x68; char p1[0x84 - 0x6C]; int x84; int x88; int x8C; char p2[0xBC - 0x90]; TyEnum xBC; char p3[0xD4 - 0xC0]; void (*xD4)(void *, int, int); } S2DAF00;
extern void rt_udp_get_resolved_address(int, char *, int *);
extern int rt_audio_stringtoip(char *);
void rt_audio_process_resolve_event(S2DAF00 *s, int flag)
{
    char buf[16];
    int v;
    if (flag == 0) {
        rt_udp_get_resolved_address(s->x8C, buf, &s->x88);
        v = rt_audio_stringtoip(buf);
        s->x84 = v;
        s->x68->x20 = v;
        s->xBC = 2;
        s->x68->x28 = s->x88;
        if (s->xD4) s->xD4(s, s->x84, s->x88);
    } else {
        s->x88 = 0;
        s->x84 = 0;
        s->x68->x20 = 0;
        s->xBC = 2;
        s->x68->x28 = s->x88;
        if (s->xD4) s->xD4(s, s->x84, s->x88);
    }
}
/* merge_units: end func_002DAF00 */

/* merge_units: begin func_002DAFB8 */
typedef struct S2DAFB8 {
    char p0[0x8C];
    int x8C;
} S2DAFB8;
extern void rt_udp_disconnect(int h, int key);
extern void rt_udp_deny(int h, int key);
#define rt_audio_process_resolve_event rt_audio_process_resolve_event__mu_func_002DAFB8 /* merge_units */
extern void rt_audio_process_resolve_event(S2DAFB8 *s, int flag) __asm__("rt_audio_process_resolve_event");



void rt_audio_udp_event_callback(int a, int key, unsigned int kind, int flag, S2DAFB8 *s)
{
    if (s == 0) return;
    switch (kind) {
    case 0:
    case 1:
        return;
    case 2:
        rt_udp_deny(s->x8C, key);
        return;
    case 3:
        rt_udp_disconnect(s->x8C, key);
        return;
    case 4:
        rt_udp_disconnect(s->x8C, key);
        return;
    case 5:
        rt_audio_process_resolve_event(s, flag);
        return;
    case 6:
        rt_udp_disconnect(s->x8C, key);
        return;
    case 7:
        rt_udp_disconnect(s->x8C, key);
        return;
    case 8:
        rt_udp_disconnect(s->x8C, key);
        return;
    }
}
#undef rt_audio_process_resolve_event /* merge_units */
/* merge_units: end func_002DAFB8 */

/* merge_units: begin func_002DB070 */
#define SendPackage SendPackage__mu_func_002DB070 /* merge_units */
extern void SendPackage(char *, int, char *, short *, int) __asm__("SendPackage");
void SendRedundancyMessage(char *o, short a, int b, short c)
{
    char buf[16];
    short s[2];
    s[0] = a;
    s[1] = c;
    GridSetPackHeader(*(int *)(o + 0x64), buf, 0x12, 4);
    SendPackage(o, b, buf, s, 4);
}
#undef SendPackage /* merge_units */
/* merge_units: end func_002DB070 */

/* merge_units: begin medius_2DB0D0 */
typedef struct Hdr {
    unsigned char type;
    unsigned char flag;
    unsigned short len;
    unsigned short seq;
    unsigned short id;
} Hdr;
extern int GetPackSequence(void *, int, int);
#define SendPackage SendPackage__mu_medius_2DB0D0 /* merge_units */
extern void SendPackage(char *, int, Hdr *, unsigned short *, int) __asm__("SendPackage");


void AudioSendPingMessage(char *o, int b)
{
    Hdr h;
    unsigned short s[1];
    register int n asm("$6") = 2;
    register signed char t asm("$2") = 0x81;
    h.len = n;
    /* scheduling barrier: retail stores h.len before loading o+0x98 */
    __asm__ volatile("" ::: "memory");
    s[0] = *(unsigned short *)(o + 0x98);
    h.type = t;
    h.id = GetPackSequence(o, b, n);
    h.seq = *(unsigned short *)(o + 0x78);
    h.flag = 0;
    SendPackage(o, b, &h, s, 2);
}
#undef SendPackage /* merge_units */
/* merge_units: end medius_2DB0D0 */

/* merge_units: begin func_002DB140 */
extern void *memset(void *, int, unsigned int);
extern char *DMEmalloc(int);
extern char *D_0051F0D0;
unsigned int gbMyClientIsJoined[2] = { 0x0, 0x0 };
void NetInitializeClients(void)
{
    char **pp = &D_0051F0D0;
    *pp = DMEmalloc(0x400);
    (*(char*)gbMyClientIsJoined) = 0;
    memset(*pp, 0, 0x400);
}
/* merge_units: end func_002DB140 */

/* merge_units: begin func_002DB188 */
extern int JoinConnectionIndex;
#define D_0051F0D0 D_0051F0D0__mu_func_002DB188 /* merge_units */
extern int *D_0051F0D0 __asm__("D_0051F0D0");


int NetIGetClient(int *out, unsigned int a, unsigned int i)
{
    if (out == 0) return 0x17;
    *out = 0;
    if (i >= 0x100) return 0x17;
    if (a >= 4) return 0x17;
    if (a != JoinConnectionIndex) return 0;
    if (D_0051F0D0 != 0) {
        *out = D_0051F0D0[i];
        return 0;
    }
    return 0x15;
}
#undef D_0051F0D0 /* merge_units */
/* merge_units: end func_002DB188 */

/* merge_units: begin func_002DB1F0 */
extern int NetGetClientInfo(unsigned int, unsigned int, int *);
int NetIGetClientStatus(int *out, unsigned int a, unsigned int i)
{
    int t;
    int r;
    if (out == 0) return 0x17;
    *out = 0;
    if (i < 0x100 && a < 4) {
        t = 0;
        r = NetGetClientInfo(a, i, &t);
        if (t != 0 && r == 0) *out = ((int *)t)[5];
        return 0;
    }
    return 8;
}
/* merge_units: end func_002DB1F0 */

/* merge_units: begin func_002DB270 */
typedef struct Ent {
    int f0;
    short f4, f6, f8, fA, fC;
    char fE;
} Ent;
#define D_0051F0D0 D_0051F0D0__mu_func_002DB270 /* merge_units */
extern Ent **D_0051F0D0 __asm__("D_0051F0D0");


extern int NetIsValidClientIndex(int);
#define DMEmalloc DMEmalloc__mu_func_002DB270 /* merge_units */
extern Ent *DMEmalloc(int) __asm__("DMEmalloc");


Ent *NetCreateClient(unsigned int a, unsigned int i)
{
    Ent *p = 0;
    if (NetIsValidClientIndex(i) != 1) return 0;
    if (a < 4) {
        if (i < 0x100) {
            p = DMEmalloc(0x1C);
            D_0051F0D0[i] = p;
            p->f0 = 0;
            p->f4 = 0;
            p->f6 = 0;
            p->f8 = 0;
            p->fA = 0;
            p->fC = 0;
            p->fE = 0;
        }
        return p;
    }
    return 0;
}
#undef D_0051F0D0 /* merge_units */
#undef DMEmalloc /* merge_units */
/* merge_units: end func_002DB270 */

/* merge_units: begin func_002DB320 */
#define D_0051F0D0 D_0051F0D0__mu_func_002DB320 /* merge_units */
extern int *D_0051F0D0 __asm__("D_0051F0D0");


extern void DmeFree(int *);
void NetFreeClient(unsigned int a, unsigned int i)
{
    if (NetIsValidClientIndex(i) == 1 && a < 4 && i < 0x100) {
        DmeFree(&D_0051F0D0[i]);
        /* barrier: retail keeps jal + epilogue, no tail call */
        __asm__ __volatile__("");
    }
}
#undef D_0051F0D0 /* merge_units */
/* merge_units: end func_002DB320 */
