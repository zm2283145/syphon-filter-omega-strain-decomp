/*
 * lib/medius: 8 files, 002EF200-002EF230
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2EF200 */
#include "types.h"

#define GridUpdateSpeakStatus GridUpdateSpeakStatus__mu_medius_2EF200 /* merge_units */
extern int GridUpdateSpeakStatus(int) __asm__("GridUpdateSpeakStatus");

int IsSpeakDisallowedInGrid(int a0) {
    int s0, v0, v1;

    s0 = a0;
    v0 = GridUpdateSpeakStatus(a0);
    v1 = *(int*)((char*)s0 + 104);
    v0 = 0 + -1;
    if (v1 != 0) v0 = 0;
    goto ret;
ret:
    return v0;
}
#undef GridUpdateSpeakStatus /* merge_units */
/* merge_units: end medius_2EF200 */

/* merge_units: begin func_002EF230 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct E2EF230 { int key; int a; int used; int b; int c; } E2EF230;
extern int GetLocalID(void *, int *);
extern int GetResourceManager(int);
extern int GetResourceLimit(int);
extern int GetUsedSequencerCount(int);
extern int GetPlayerCountInSet(void *);
void GridUpdateSpeakStatus(void *s)
{
    int me = 0xFFFF;
    int h, a, i;
    GetLocalID(F(s, void *, 8), &me);
    for (i = 0; i < F(s, int, 0x5C); i++)
        if (F(s, E2EF230 *, 0x60)[i].used == 2) break;
    if (i < F(s, int, 0x5C)) {
        h = GetResourceManager(F(s, int, 8));
        a = GetResourceLimit(h);
        if (GetUsedSequencerCount(h) < a) goto one;
        if (GetPlayerCountInSet((char *)s + 0x50) <= a + 1) goto one;
    }
    F(s, int, 0x68) = 0;
    return;
one:
    F(s, int, 0x68) = 1;
}
/* merge_units: end func_002EF230 */

/* merge_units: begin func_002EF330 */
typedef struct H2EF330 { short type; short id; unsigned short count; short pad; int self; int pad2; } H2EF330;
typedef struct E2EF330 { int key; int a; int used; int b; int c; } E2EF330;
extern int GetCurChannel(int);
extern void GridSetPackHeader(void *, void *, int, int);
extern int SendPackage(int, int, void *, void *, int);
int GridSendGreeting(void *s, int key, int force)
{
    char buf[16];
    H2EF330 h;
    int me = 0xFFFF;
    int n, c;
    E2EF330 *e;
    GetLocalID(F(s, void *, 8), &me);
    h.self = me;
    h.id = GetCurChannel(F(s, int, 8));
    h.type = 0xC;
    h.count = 0;
    n = F(s, int, 0x5C);
    if (n > 0) {
        e = F(s, E2EF330 *, 0x60);
        c = 0;
        for (; n != 0; n--, e++)
            if (e->used == 0 || e->key == key) c++;
        h.count = c;
    }
    if (h.count == 0 && F(s, int, 0x58) == 0) h.count++;
    if (force != 0 || h.count != 0) {
        GridSetPackHeader(s, buf, 5, 0xC);
        return SendPackage(F(s, int, 8), key, buf, &h, 0xC);
    }
    return 0;
}
/* merge_units: end func_002EF330 */

/* merge_units: begin medius_2EF440 */
typedef struct G7E20 { int key; int a, b, c, d; } G7E20;
typedef struct G7T20 { char pad[0x5C]; int count; G7E20* arr; } G7T20;
G7E20* GridGetConnection(G7T20* t, int key)
{
    int i;
    G7E20* e;
    for (i = 0; i < t->count; i++) {
        e = &t->arr[i];
        if (e->key == key) return e;
    }
    return 0;
}
/* merge_units: end medius_2EF440 */

/* merge_units: begin func_002EF488 */
#define GetLocalID GetLocalID__mu_func_002EF488 /* merge_units */
extern void GetLocalID(int, int *) __asm__("GetLocalID");

#define GridSetPackHeader GridSetPackHeader__mu_func_002EF488 /* merge_units */
extern void GridSetPackHeader(char *, char *, int, int) __asm__("GridSetPackHeader");

extern int GridSendPackage(char *, int, char *, int, int);
int GridInviteConnect(char *s)
{
    char buf[16];
    int h = 0xFFFF;
    if (s == 0 || *(int *)(s + 0xC) == 0) return -1;
    GetLocalID(*(int *)(s + 8), &h);
    GridSetPackHeader(s, buf, 0xF, 0);
    return GridSendPackage(s, h, buf, 0, 0);
}
#undef GetLocalID /* merge_units */
#undef GridSetPackHeader /* merge_units */
/* merge_units: end func_002EF488 */

/* merge_units: begin func_002EF500 */
#define GetLocalID GetLocalID__mu_func_002EF500 /* merge_units */
extern void GetLocalID(void *, int *) __asm__("GetLocalID");


extern void CleanupPlayerSet(char *);
extern void InvalidateConnection(char *);
void GridQuit(char *s)
{
    char buf[16];
    int h = 0xFFFF;
    int i;
    GetLocalID(*(void **)(s + 8), &h);
    GridSetPackHeader(s, buf, 0x10, 0);
    GridSendPackage(s, h, buf, 0, 0);
    CleanupPlayerSet(s + 0x50);
    for (i = 0; i < *(int *)(s + 0x5C); i++)
        InvalidateConnection(*(char **)(s + 0x60) + i * 0x14);
}
#undef GetLocalID /* merge_units */
/* merge_units: end func_002EF500 */

/* merge_units: begin func_002EF5B0 */
typedef struct S2EF5B0 { int w[8]; } S2EF5B0;
typedef struct E2EF5B0 { int key; char *obj; int type; int b; int c; } E2EF5B0;
extern int GetPlayerStatus(char *);
int EnumGridConnectedPlayer(void *s, int (*cb)(void *, int, S2EF5B0 *), int arg)
{
    int i;
    E2EF5B0 *e;
    S2EF5B0 tmp;
    for (i = 0; i < F(s, int, 0x5C); i++) {
        e = &F(s, E2EF5B0 *, 0x60)[i];
        if (e->type != 2) continue;
        if (e->obj == 0) continue;
        tmp = *(S2EF5B0 *)(e->obj + 0x20);
        if (GetPlayerStatus(e->obj) & 0x4000) tmp.w[6] |= 0x8000;
        else tmp.w[6] &= ~0x8000;
        if (cb(F(s, void *, 8), arg, &tmp) == 0) break;
    }
    return 0;
}
/* merge_units: end func_002EF5B0 */

/* merge_units: begin func_002EF6E0 */
void GridInvalidateAllConnection(char *o)
{
    int i;
    for (i = 0; i < *(int *)(o + 0x5C); i++)
        InvalidateConnection(*(char **)(o + 0x60) + i * 0x14);
}
/* merge_units: end func_002EF6E0 */
