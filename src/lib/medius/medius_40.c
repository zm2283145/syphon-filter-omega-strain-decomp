/*
 * lib/medius: 6 files, 002F3228-002F3388
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F3228 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void SetPlayerStatus(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 2128);
    *(int*)((char*)a0 + 2128) = (tmp0 | a1);
}

void ResetPlayerStatus(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 2128);
    *(int*)((char*)a0 + 2128) = (tmp0 & ~((0) | (a1)));
}
/* merge_units: end medius_2F3228 */

/* merge_units: begin func_002F3250 */
typedef struct E2F3250 { short a; short b; unsigned short val; unsigned short id; } E2F3250;
unsigned short GetSetPreviousMessage(char* base, E2F3250* k, int v)
{
    unsigned short id = k->id;
    E2F3250* e = (E2F3250*)(base + (id & 0xFF) * 8 + 0x40);
    if (e->id == id) return e->val;
    *e = *k;
    e->val = v;
    return 0xFFFF;
}
/* merge_units: end func_002F3250 */

/* merge_units: begin func_002F3298 */
extern int rt_memory_allocate_init_zero(int** out, unsigned long n);
int* CreatePlayerSet(void)
{
    int* p = 0;
    rt_memory_allocate_init_zero(&p, 8);
    if (p) {
        p[0] = 0;
        p[1] = 0;
    }
    return p;
}
/* merge_units: end func_002F3298 */

/* merge_units: begin medius_2F32D8 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

extern void CleanupPlayerSet(void);
extern void rt_memory_free(int* handle);

/* If the handle is non-zero, runs CleanupPlayerSet and then releases it via rt_memory_free(&handle). */
void DestroyPlayerSet(int handle)
{
    int local = handle;
    if (handle != 0) {
        CleanupPlayerSet();
        rt_memory_free(&local);
    }
}
/* merge_units: end medius_2F32D8 */

/* merge_units: begin medius_2F3308 */
typedef struct L2F3308 { struct L2F3308 *prev; struct L2F3308 *next; } L2F3308;
typedef struct List2F3308 { int count; L2F3308 *head; } List2F3308;
#define GetRefFromSet GetRefFromSet__mu_medius_2F3308 /* merge_units */
extern int GetRefFromSet(List2F3308 *, int) __asm__("GetRefFromSet");
extern L2F3308 *CreatePlayerRef(char *);
void AddRefToSet(List2F3308 *l, char *item)
{
    L2F3308 *n, *h;
    if (GetRefFromSet(l, *(int *)(item + 0x34))) return;
    n = CreatePlayerRef(item);
    h = l->head;
    if (h == 0) {
        l->head = n;
        h = n;
    }
    n->next = h;
    l->count++;
    n->prev = l->head->prev;
    h->prev = n;
    n->prev->next = n;
}
#undef GetRefFromSet /* merge_units */
/* merge_units: end medius_2F3308 */

/* merge_units: begin medius_2F3388 */
typedef struct I2F33 { char pad[0x34]; int key; } I2F33;
typedef struct N2F33 { int unk0; struct N2F33* next; I2F33* item; } N2F33;
typedef struct L2F33 { int unk0; N2F33* head; } L2F33;N2F33* GetRefFromSet(L2F33* l, int key)
{
    N2F33* n = l->head;
    N2F33* first;
    if (n != 0) {
        first = n;
        do {
            if (n->item->key == key) return n;
            n = n->next;
            if (n == first) n = 0;
        } while (n != 0);
    }
    return 0;
}
/* merge_units: end medius_2F3388 */
