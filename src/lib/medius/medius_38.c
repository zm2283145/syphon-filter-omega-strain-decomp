/*
 * lib/medius: 6 files, 002EF878-002EFA98
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2EF878 */
extern int GetCurChannel(int);
extern char *GridGetConnection(char *, int);
extern void InvalidateConnection(char *);
#if 0 /* merge_units */
extern void GridSendRedundancyMessage(char *);
#endif /* merge_units */
void GridSendRedundancyMessage(); /* merge_units */

extern int GridInviteConnect(char *);
#if 0 /* merge_units */
extern void GridRemoveAllRedundancy(char *, int);
#endif /* merge_units */
void GridRemoveAllRedundancy(); /* merge_units */

extern void RemoveRefFromSet(char *, int);
void GridRemovePlayer(char *s, int b)
{
    char *n;
    if (s == 0) return;
    if (GetCurChannel(*(int *)(s + 8)) == *(int *)(s + 0xC)) {
        n = GridGetConnection(s, b);
        if (n) {
            InvalidateConnection(n);
            if (*(int *)(s + 0x58)) {
                GridSendRedundancyMessage(s);
                GridInviteConnect(s);
                GridRemoveAllRedundancy(s, b);
            }
        }
    }
    RemoveRefFromSet(s + 0x50, b);
}
/* merge_units: end medius_2EF878 */

/* merge_units: begin medius_2EF920 */
#include "types.h"

extern int GetPlayerCountInSet(int);

int GridGetPlayerCount(int a0) {
    return GetPlayerCountInSet((a0 + 80));
}
/* merge_units: end medius_2EF920 */

/* merge_units: begin medius_2EF938 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct E2EF938 { int a, b, c, d, e; } E2EF938;
typedef struct N2EF938 { int a; struct N2EF938 *next; void *obj; } N2EF938;
extern void GetLocalID(int, int *);
extern int GridExpandConnections(void *);
extern void AudioSetConnection(int, E2EF938 *, int, int);
void GridConnectAll(void *s)
{
    int me = 0xFFFF;
    int i = 0;
    int h;
    N2EF938 *n, *head;
    E2EF938 *arr;
    int id;
    if (s == 0) return;
    if (F(s, int, 0x58) != 0) return;
    h = F(s, int, 8);
    GetLocalID(h, &me);
    n = F(s, N2EF938 *, 0x54);
    arr = F(s, E2EF938 *, 0x60);
    head = n;
    if (n == 0) return;
    do {
        id = F(n->obj, int, 0x34);
        if (id != me) {
            if (i >= F(s, int, 0x5C)) {
                GridExpandConnections(s);
                arr = F(s, E2EF938 *, 0x60) + i;
            }
            i++;
            AudioSetConnection(h, arr, 2, id);
            arr++;
        }
        n = n->next;
        if (n == head) n = 0;
    } while (n);
}
/* merge_units: end medius_2EF938 */

/* merge_units: begin medius_2EFA38 */
typedef struct g2Node { int pad0; struct g2Node* next; int pad8; int ids[4]; } g2Node;
typedef struct g2Owner { char pad[0x54]; g2Node* list; } g2Owner;
void GridRemoveAllRedundancy(g2Owner* o, int id) {
    g2Node* head = o->list;
    g2Node* n = head;
    unsigned int i;
    while (n != 0) {
        for (i = 0; i < 4; i++) {
            if (n->ids[i] == id) {
                n->ids[i] = 0xFFFF;
            }
        }
        n = n->next;
        if (n == head) {
            n = 0;
        }
    }
}
/* merge_units: end medius_2EFA38 */

/* merge_units: begin func_002EFA98 */
typedef struct D2EFA98 { char pad[0x34]; int id; } D2EFA98;
typedef struct N2EFA98 { struct N2EFA98 *prev; struct N2EFA98 *next; D2EFA98 *data; int arr[4]; } N2EFA98;
void GridAddRedundancy(char *s, int key, int id)
{
    N2EFA98 *n = *(N2EFA98 **)(s + 0x54);
    N2EFA98 *head = n;
    int i, slot;
    while (n && n->data->id != id) {
        n = n->next;
        if (n == head) n = 0;
    }
    if (n == 0) return;
    slot = -1;
    for (i = 0; i < 4; i++) {
        if (n->arr[i] == key) n->arr[i] = 0xFFFF;
        if (n->arr[i] == 0xFFFF && slot < 0) {
            n->arr[i] = key;
            slot = i;
        }
    }
}
/* merge_units: end func_002EFA98 */

/* merge_units: begin func_002EFB28 */
typedef struct E2EFB28 { int x0; char *x4; int x8; int xC; int x10; } E2EFB28;
typedef struct M2EFB28 { unsigned short a, b; } M2EFB28;
extern int GetGrid0(int);
extern void GridSetPackHeader(int, char *, int, int);
extern void SendPackage(int, int, char *, M2EFB28 *, int);
void GridSendRedundancyMessage(char *s)
{
    char buf[16];
    M2EFB28 m;
    int i;
    E2EFB28 *e;
    if (s == 0) return;
    if (*(int *)(s + 0x58) == 0) return;
    m.a = *(unsigned short *)(s + 0xC);
    m.b = 0xFFFF;
    GridSetPackHeader(GetGrid0(*(int *)(s + 8)), buf, 0x12, 4);
    for (i = 0; i < *(int *)(s + 0x5C); i++) {
        e = (E2EFB28 *)(i * 0x14 + *(int *)(s + 0x60));
        if (e->x4 && e->x8 == 2)
            SendPackage(*(int *)(s + 8), *(int *)(e->x4 + 0x34), buf, &m, 4);
    }
}
/* merge_units: end func_002EFB28 */
