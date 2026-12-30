/*
 * lib/libinsck: 4 files, 00358138-003581E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libinsck_358138 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_005335D8[];
extern char D_005335DC[];

int sceInsockSetMallocFunction(int a0) {
    int tmp0;

    tmp0 = *(int*)D_005335D8;
    *(int*)D_005335D8 = a0;
    return tmp0;
}

int sceInsockSetFreeFunction(int a0) {
    int tmp0;

    tmp0 = *(int*)D_005335DC;
    *(int*)D_005335DC = a0;
    return tmp0;
}
/* merge_units: end libinsck_358138 */

/* merge_units: begin libinsck_358158 */
typedef struct SemaParam8158 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam8158;
extern int CreateSema(SemaParam8158 *);
extern int WaitSema(int);
unsigned int sema_id[1] = { 0xFFFFFFFF };

int sceInsock_block(void)
{
    SemaParam8158 p;
    int r;
    if ((*(int*)sema_id) < 0) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        r = CreateSema(&p);
        (*(int*)sema_id) = r;
        if (r < 0) return -1;
    }
    return WaitSema((*(int*)sema_id)) > -1 ? 0 : -1;
}
/* merge_units: end libinsck_358158 */

/* merge_units: begin libinsck_3581C0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int SignalSema(int);
#if 0 /* merge_units */
extern int sema_id;
#endif /* merge_units */
#define sema_id (*(int*)&sema_id) /* merge_units */



void unblock(void) {
    if (sema_id > 0) {
        SignalSema(sema_id);
    }
}
#undef sema_id /* merge_units */
/* merge_units: end libinsck_3581C0 */

/* merge_units: begin libinsck_3581E0 */
typedef struct N81E0 { struct N81E0 *next; struct N81E0 *prev; int tid; int err; int x10; char x14[0x3C]; char *x50; int x54; unsigned int x58; int x5C; int x60; } N81E0;
int thread_count = 0;
N81E0 *thread_head = 0;
N81E0 *thread_tail = 0;
extern void sceLibnetTerminate(void *);
extern void my_free(void *);
extern void *my_malloc(int);
#if 0 /* merge_units */
extern int unblock(void);
#endif /* merge_units */
#define unblock() (unblock()) /* merge_units */

extern int sceInsock_block(void);
extern int GetThreadId(void);
extern int sceLibnetInitialize(void *, unsigned int, int, int);

N81E0 *thread_enter(int flag)
{
    int tid = GetThreadId();
    N81E0 *n;
    if (sceInsock_block() < 0) return 0;
    for (n = thread_head; n; n = n->next) {
        if (tid == n->tid) goto out;
    }
    if (++thread_count >= 0x100) {
        N81E0 *x;
        n = thread_tail;
        x = n->next;
        if (n->prev) n->prev->next = x;
        else thread_head = x;
        if (n->next) n->next->prev = n->prev;
        else thread_tail = n->prev;
        sceLibnetTerminate(n->x14);
        my_free(n->x50);
        my_free(n);
        thread_count--;
    }
    n = my_malloc(0x64);
    if (n) {
        unsigned int mask;
        n->tid = tid;
        n->x58 = 0x800;
        n->x5C = 0x2000;
        n->x60 = 0x20;
        mask = 0xFFFFFFC0;
        n->x50 = my_malloc(0x87F);
        if (n->x50 == 0) goto fail;
        n->x54 = (int)(n->x50 + 0x3F) & -0x40;
        if (sceLibnetInitialize(n->x14, (n->x58 + 0x63) & mask, n->x5C, n->x60) < 0) {
            my_free(n->x50);
fail:
            my_free(n);
            thread_count--;
            unblock();
            return 0;
        }
        n->next = thread_head;
        if (thread_head) thread_head->prev = n;
        else thread_tail = n;
        thread_head = n;
        n->prev = 0;
    }
out:
    if (flag == 0) n->err = 0;
    return n;
}
#undef unblock /* merge_units */
/* merge_units: end libinsck_3581E0 */
