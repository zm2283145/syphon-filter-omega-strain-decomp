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
unsigned int D_00492CC8[1] = { 0xFFFFFFFF };

int sceInsock_block(void)
{
    SemaParam8158 p;
    int r;
    if ((*(int*)D_00492CC8) < 0) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        r = CreateSema(&p);
        (*(int*)D_00492CC8) = r;
        if (r < 0) return -1;
    }
    return WaitSema((*(int*)D_00492CC8)) > -1 ? 0 : -1;
}
/* merge_units: end libinsck_358158 */

/* merge_units: begin libinsck_3581C0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int SignalSema(int);
#if 0 /* merge_units */
extern int D_00492CC8;
#endif /* merge_units */
#define D_00492CC8 (*(int*)&D_00492CC8) /* merge_units */



void unblock(void) {
    if (D_00492CC8 > 0) {
        SignalSema(D_00492CC8);
    }
}
#undef D_00492CC8 /* merge_units */
/* merge_units: end libinsck_3581C0 */

/* merge_units: begin libinsck_3581E0 */
typedef struct N81E0 { struct N81E0 *next; struct N81E0 *prev; int tid; int err; int x10; char x14[0x3C]; char *x50; int x54; unsigned int x58; int x5C; int x60; } N81E0;
int D_00492CCC = 0;
N81E0 *D_00492CD0 = 0;
N81E0 *D_00492CD4 = 0;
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
    for (n = D_00492CD0; n; n = n->next) {
        if (tid == n->tid) goto out;
    }
    if (++D_00492CCC >= 0x100) {
        N81E0 *x;
        n = D_00492CD4;
        x = n->next;
        if (n->prev) n->prev->next = x;
        else D_00492CD0 = x;
        if (n->next) n->next->prev = n->prev;
        else D_00492CD4 = n->prev;
        sceLibnetTerminate(n->x14);
        my_free(n->x50);
        my_free(n);
        D_00492CCC--;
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
            D_00492CCC--;
            unblock();
            return 0;
        }
        n->next = D_00492CD0;
        if (D_00492CD0) D_00492CD0->prev = n;
        else D_00492CD4 = n;
        D_00492CD0 = n;
        n->prev = 0;
    }
out:
    if (flag == 0) n->err = 0;
    return n;
}
#undef unblock /* merge_units */
/* merge_units: end libinsck_3581E0 */
