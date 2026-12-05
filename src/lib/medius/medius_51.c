/*
 * lib/medius: 3 files, 002F8368-002F84D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F8368 */
typedef struct L2F8368 { struct L2F8368 *next; struct L2F8368 *prev; int a, b; int id; int port; int c; } L2F8368;
extern L2F8368 *D_004908D8;
extern char D_00529640[]; extern char D_005296C0[]; extern char D_00529740[];
#if 0 /* merge_units */
extern L2F8368 *GetKeyMaster(int);
#endif /* merge_units */
int GetKeyMaster(int); /* merge_units */
#define GetKeyMaster(a0) ((L2F8368 *)GetKeyMaster((a0))) /* merge_units */

extern void rt_memory_allocate_2FB2D8(void *, int);
extern void *memset(void *, int, unsigned int);
extern void KM_SetLocalKeyPair(int, void *);
#if 0 /* merge_units */
extern void KM_SetPublicKey(int, int, int);
#endif /* merge_units */
int KM_SetPublicKey(); /* merge_units */

int KM_Create(int id, int port, int arg)
{
    L2F8368 *p = GetKeyMaster(id);
    if (p) return 0;
    rt_memory_allocate_2FB2D8(&p, 0x30);
    memset(p, 0, 0x30);
    if (p == 0) return -1;
    p->id = id;
    p->port = port;
    p->c = 0;
    if (D_004908D8) {
        p->next = D_004908D8->next;
        p->next->prev = p;
    } else {
        D_004908D8 = p;
    }
    D_004908D8->next = p;
    p->prev = D_004908D8;
    if (id == -1) KM_SetLocalKeyPair(id, D_00529740);
    else if ((unsigned)id >> 31) KM_SetLocalKeyPair(id, D_00529640);
    else KM_SetLocalKeyPair(id, D_005296C0);
    if (port != 0xFFFF && id != -1) KM_SetPublicKey(id, 0xFFFF, arg);
    return 0;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end medius_2F8368 */

/* merge_units: begin medius_2F84A0 */
#include "types.h"

extern int GetKeyMaster(int);

void KM_SetLocalClientID(int a0, int a1) {
    int s0, v0;

    s0 = a1;
    v0 = GetKeyMaster(a0);
    if (v0 != 0) {
    *(int*)((char*)v0 + 20) = s0;
    goto L002F84BC;
    }
L002F84BC:;
    goto ret;
ret:;
}
/* merge_units: end medius_2F84A0 */

/* merge_units: begin medius_2F84D0 */
typedef struct B2F84D0 { char b[0x40]; } B2F84D0;
typedef struct E2F84D0 { int a, b; int key; B2F84D0 *data; } E2F84D0;
#if 0 /* merge_units */
extern void *GetKeyMaster(int);
#endif /* merge_units */
#define GetKeyMaster(a0) ((void *)GetKeyMaster((a0))) /* merge_units */

extern E2F84D0 *GetKeyChain(void *, int);
extern int IsNullRSAKey(B2F84D0 *);
extern E2F84D0 *NewKeyChain(void);
extern void AppendKeyChain(void *, E2F84D0 *);
int KM_SetPublicKey(int id, int key, B2F84D0 *src)
{
    void *p;
    E2F84D0 *e;
    p = GetKeyMaster(id);
    if (p == 0) return -1;
    e = GetKeyChain(p, key);
    if (IsNullRSAKey(src)) {
        if (e != 0) { if (e->data) memset(e->data, 0, 0x40); }
    } else {
        if (e == 0) {
            e = NewKeyChain();
            e->key = key;
            AppendKeyChain(p, e);
        }
        if (e->data == 0) rt_memory_allocate_2FB2D8(&e->data, 0x40);
        *e->data = *src;
    }
    return 0;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end medius_2F84D0 */
