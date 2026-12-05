/*
 * lib/medius: 5 files, 002DA918-002DAAB0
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
#if 0 /* merge_units */
extern char *GetPlayerByID(char *, int);
#endif /* merge_units */
#define GetPlayerByID(a0, a1) ((char *)GetPlayerByID((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void GridSetPackHeader(int, char *, int, int);
#endif /* merge_units */
int GridSetPackHeader(void*, char*, int, int); /* merge_units */
#define GridSetPackHeader(a0, a1, a2, a3) ((void)GridSetPackHeader((void *)(a0), (a1), (a2), (a3))) /* merge_units */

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
#undef GridSetPackHeader /* merge_units */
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
#if 0 /* merge_units */
extern void *GetGrid(S *, int);
#endif /* merge_units */
#define GetGrid(a0, a1) ((void *)GetGrid((char *)(a0), (a1))) /* merge_units */

extern void *AddGrid(S *, int, int);
extern int GridSetPackHeader(void *, char *, int, int);
#if 0 /* merge_units */
extern int SendPackage(S *, int, char *, unsigned short *, int);
#endif /* merge_units */
#define SendPackage(a0, a1, a2, a3, a4) (SendPackage((char *)(a0), (a1), (a2), (int *)(a3), (a4))) /* merge_units */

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
#undef SendPackage /* merge_units */
/* merge_units: end medius_2DAAB0 */
