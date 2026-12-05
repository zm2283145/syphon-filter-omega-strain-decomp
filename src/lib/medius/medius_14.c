/*
 * lib/medius: 11 files, 002DA050-002DA8E8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002DA050 */
typedef struct M2DA050 { unsigned char type; unsigned char x; unsigned short c; unsigned short port; unsigned short y; } M2DA050;
#if 0 /* merge_units */
extern char *GetSpeakAllowedGrid(char *);
#endif /* merge_units */
int GetSpeakAllowedGrid(); /* merge_units */

extern unsigned char GridGetChannel(char *);
extern unsigned short GetPackSequence(char *);
#if 0 /* merge_units */
extern void GridSendPackage(char *, int, M2DA050 *, char *, int);
#endif /* merge_units */
int GridSendPackage(int, int, char*, unsigned short*, int); /* merge_units */
#define GridSendPackage(a0, a1, a2, a3, a4) ((void)GridSendPackage((int)(a0), (a1), (char *)(a2), (unsigned short *)(a3), (a4))) /* merge_units */

extern void ResetAudioSequence(char *);
extern void ReleaseCodec(int, int);
extern int GridGetPlayerCount(char *);
extern int RequestEncoder(int, int, int);
extern int GetEncodedFrameSize(int);
extern int EncodeData(int, char *, int, char *, int);
int StreamInput(char *s, int type, char *buf, int len)
{
    M2DA050 m;
    char data[0x1E0];
    int total = 0;
    int sz;
    int t;
    int n;
    int a;
    char *h = GetSpeakAllowedGrid(s);
    if (h == 0) return 0;
    a = *(int *)(s + 0x60);
    if (len != 0) {
        if (*(int *)(s + 0x90) != type) {
            if (a != 0) {
                ReleaseCodec(*(int *)(s + 0x5C), a);
                *(int *)(s + 0x60) = 0;
                a = 0;
            }
            *(int *)(s + 0x90) = 0;
        }
        if (a == 0) {
            int v = RequestEncoder(*(int *)(s + 0x5C), type, GridGetPlayerCount(h));
            *(int *)(s + 0x60) = v;
            if (v == 0) {
                *(int *)(s + 0x90) = 0;
                return 0;
            }
            *(int *)(s + 0x90) = type;
            ResetAudioSequence(s);
            a = *(int *)(s + 0x60);
        }
    }
    sz = 0x88;
    if (a != 0) sz = GetEncodedFrameSize(a) << 2;
    switch (type) {
    case 0x21: m.type = 0x20; sz = 0xF0; break;
    case 0x22: m.type = 0x21; break;
    case 0x24: m.type = 0x23; break;
    case 0x23: m.type = 0x22; break;
    case 0x3F:
    default: m.type = 0x2F; sz = 0x1E0; break;
    }
    m.type |= 0x80;
    *(volatile unsigned short *)&m.port = *(unsigned short *)(s + 0x78);
    m.x = GridGetChannel(h);
    if (len == 0) {
        m.y = GetPackSequence(s);
        m.c = 0;
        GridSendPackage(h, *(int *)(s + 0x78), &m, data, 0);
        a = *(int *)(s + 0x60);
        if (a != 0) {
            ReleaseCodec(*(int *)(s + 0x5C), a);
            *(int *)(s + 0x60) = 0;
        }
        *(int *)(s + 0x90) = 0;
        return 0;
    }
    if (len == -1) len = 0;
loop:
        n = EncodeData(*(int *)(s + 0x60), buf, len, data, sz);
        len = 0;
        if (n <= 0) return total;
        total += n;
        m.y = GetPackSequence(s);
        m.c = n;
        GridSendPackage(h, *(int *)(s + 0x78), &m, data, m.c);
    goto loop;
}
#undef GridSendPackage /* merge_units */
/* merge_units: end func_002DA050 */

/* merge_units: begin func_002DA290 */
typedef struct M2DA290 { unsigned char type; unsigned char x; unsigned short c; unsigned short port; unsigned short y; } M2DA290;
#if 0 /* merge_units */
extern char *GetVideoAllowedGrid(char *);
#endif /* merge_units */
int GetVideoAllowedGrid(); /* merge_units */

#if 0 /* merge_units */
extern void GridSendPackage(char *, int, M2DA290 *, int, int);
#endif /* merge_units */
#define GridSendPackage(a0, a1, a2, a3, a4) ((void)GridSendPackage((int)(a0), (a1), (char *)(a2), (unsigned short *)(a3), (a4))) /* merge_units */


extern void ResetVideoSequence(char *);
int VideoInput(char *s, int b, int c)
{
    M2DA290 m; int t;
    char *h = GetVideoAllowedGrid(s);
    if (h == 0) return 0;
    t = 0xB0; m.type = t;
    m.port = *(unsigned short *)(s + 0x78);
    m.x = GridGetChannel(h);
    m.c = c;
    m.y = GetPackSequence(s);
    GridSendPackage(h, *(int *)(s + 0x78), &m, b, m.c);
    if (c == 0) ResetVideoSequence(s);
    return c;
}
#undef GridSendPackage /* merge_units */
/* merge_units: end func_002DA290 */

/* merge_units: begin medius_2DA338 */
extern int GetGrid(char *, int);
extern int IsSpeakDisallowedInGrid(int);
int GetSpeakAllowedGrid(char *o)
{
    int r = 0;
    int n = *(int *)(o + 0x98);
    if (n > 0) {
        r = GetGrid(o, n);
        if (r && *(int *)(o + 0x60) == 0) {
            if (IsSpeakDisallowedInGrid(r)) r = 0;
        }
    }
    return r;
}
/* merge_units: end medius_2DA338 */

/* merge_units: begin medius_2DA3A0 */
typedef struct OA3A0 { char pad[0x98]; int n; } OA3A0;
#if 0 /* merge_units */
extern int GetGrid(OA3A0* p, int n);
#endif /* merge_units */
#define GetGrid(a0, a1) (GetGrid((char *)(a0), (a1))) /* merge_units */

int GetVideoAllowedGrid(OA3A0* p)
{
    int r = 0;
    if (p->n > 0)
        r = GetGrid(p, p->n);
    return r;
}
#undef GetGrid /* merge_units */
/* merge_units: end medius_2DA3A0 */

/* merge_units: begin medius_2DA3D8 */
#if 0 /* merge_units */
extern void QuitChannel(char *, int);
#endif /* merge_units */
int QuitChannel(); /* merge_units */

#if 0 /* merge_units */
extern char *GetGrid(char *, int);
#endif /* merge_units */
#define GetGrid(a0, a1) ((char *)GetGrid((a0), (a1))) /* merge_units */

extern void GridSetPackHeader(int, char *, int, int);
extern int GridSendPackage(int, int, char *, unsigned short *, int);
extern char *GetPlayerFromGroup(int, int);
extern void SetPlayerCurChannel(char *, int);
extern void GridAddPlayer(char *, char *);
extern void GridConnectAll(char *);
int JoinChannel(char *s, int id)
{
    char buf[16];
    unsigned short v;
    int r = 0;
    char *n, *c;
    if (*(int *)(s + 0x98) > 0 && *(int *)(s + 0x98) != id && (*(int *)(s + 0x70) & 4))
        QuitChannel(s, *(int *)(s + 0x98));
    if (id > 0) {
    n = GetGrid(s, id);
    v = id;
    GridSetPackHeader(*(int *)(s + 0x64), buf, 9, 2);
    r = GridSendPackage(*(int *)(s + 0x64), *(int *)(s + 0x78), buf, &v, 2);
    if (r == 0) {
        c = GetPlayerFromGroup(*(int *)(s + 0x6C), *(int *)(s + 0x78));
        *(int *)(s + 0x98) = id;
        SetPlayerCurChannel(c, id);
        if (n) GridAddPlayer(n, c);
    }
    GridConnectAll(n);
    }
    return r;
}
#undef GetGrid /* merge_units */
/* merge_units: end medius_2DA3D8 */

/* merge_units: begin func_002DA4E0 */
#if 0 /* merge_units */
extern char *GetGrid(char *, int);
#endif /* merge_units */
#define GetGrid(a0, a1) ((char *)GetGrid((a0), (a1))) /* merge_units */

extern void GridRemovePlayer(char *, int);
extern void GridInvalidateAllConnection(char *);
#if 0 /* merge_units */
extern void SetPlayerCurChannel(int, int);
#endif /* merge_units */
#define SetPlayerCurChannel(a0, a1) (SetPlayerCurChannel((char *)(a0), (a1))) /* merge_units */

extern void ResetAudioStatus(char *, int);
int QuitChannel(char *s, int id)
{
    char buf[16];
    unsigned short v;
    int r;
    char *n;
    if (id == 0 || id != *(int *)(s + 0x98)) return -1;
    v = id;
    GridSetPackHeader(*(int *)(s + 0x64), buf, 0xA, 2);
    r = GridSendPackage(*(int *)(s + 0x64), *(int *)(s + 0x78), buf, &v, 2);
    n = GetGrid(s, *(int *)(s + 0x98));
    if (n) {
        GridRemovePlayer(n, *(int *)(s + 0x78));
        GridInvalidateAllConnection(n);
    }
    *(int *)(s + 0x98) = 0;
    SetPlayerCurChannel(*(int *)(s + 0x68), 0);
    ResetAudioStatus(s, 4);
    return r;
}
#undef GetGrid /* merge_units */
#undef SetPlayerCurChannel /* merge_units */
/* merge_units: end func_002DA4E0 */

/* merge_units: begin func_002DA5A8 */
extern void GridGetEnumChannelInfo(char *, char *);
extern char *GridGetNext(char *);
int EnumChannel(char *s, int (*cb)(char *, int, char *), int arg)
{
    char buf[0x40];
    char *n = *(char **)(s + 0x64);
    if (cb == 0) return -1;
    while (n) {
        GridGetEnumChannelInfo(n, buf);
        if (!cb(s, arg, buf)) break;
        n = GridGetNext(n);
        if (n == *(char **)(s + 0x64)) n = 0;
    }
    return 0;
}
/* merge_units: end func_002DA5A8 */

/* merge_units: begin func_002DA640 */
typedef struct I2DA640 { char b[0x18]; unsigned int flags; char c[4]; } I2DA640;
extern int GetPlayerStatus(char *);
int EnumPlayer(char *s, int (*cb)(char *, int, I2DA640 *), int arg)
{
    I2DA640 info;
    char *n, *head;
    if (cb == 0 || *(int *)(s + 0x64) == 0) return -1;
    n = *(char **)(s + 0x6C);
    head = n;
    while (n) {
        info = *(I2DA640 *)(n + 0x20);
        if (GetPlayerStatus(n) & 0x4000) info.flags |= 0x8000;
        else info.flags &= ~0x8000;
        if (!cb(s, arg, &info)) break;
        n = *(char **)(n + 4);
        if (n == head) n = 0;
    }
    return 0;
}
/* merge_units: end func_002DA640 */

/* merge_units: begin func_002DA750 */
typedef struct S2DA750 { unsigned char b[32]; } S2DA750;
typedef struct N2DA750 { int a; struct N2DA750 *next; char *obj; } N2DA750;
#if 0 /* merge_units */
extern int GetGrid(int, int);
#endif /* merge_units */
#define GetGrid(a0, a1) (GetGrid((char *)(a0), (a1))) /* merge_units */


extern N2DA750 *GridGetFirstPlayerRef(int);
int EnumChannelPlayer(int a, int (*cb)(int, int, S2DA750 *), int arg, int key)
{
    int v = GetGrid(a, key);
    N2DA750 *n, *head;
    S2DA750 tmp;
    if (cb == 0 || v == 0) return -1;
    n = head = GridGetFirstPlayerRef(v);
    while (n) {
        tmp = *(S2DA750 *)(n->obj + 0x20);
        if (GetPlayerStatus(n->obj) & 0x4000) ((int *)&tmp)[6] |= 0x8000;
        else ((int *)&tmp)[6] &= ~0x8000;
        if (cb(a, arg, &tmp) == 0) break;
        n = n->next;
        if (n == head) n = 0;
    }
    return 0;
}
#undef GetGrid /* merge_units */
/* merge_units: end func_002DA750 */

/* merge_units: begin func_002DA880 */
#if 0 /* merge_units */
extern int GetGrid(int, int);
#endif /* merge_units */
#define GetGrid(a0, a1) (GetGrid((char *)(a0), (a1))) /* merge_units */


extern int EnumGridConnectedPlayer(int, int, int);
int EnumConnectedPlayer(int a, int b, int c, int d)
{
    int h = GetGrid(a, d);
    if (b == 0 || h == 0) return -1;
    return EnumGridConnectedPlayer(h, b, c);
}
#undef GetGrid /* merge_units */
/* merge_units: end func_002DA880 */

/* merge_units: begin medius_2DA8E8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int SetLocalID(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 104);
    *(int*)((char*)a0 + 120) = a1;
    *(int*)((char*)tmp0 + 52) = a1;
    return 0;
}
/* merge_units: end medius_2DA8E8 */
