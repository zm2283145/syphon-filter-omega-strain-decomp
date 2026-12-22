/* PPP: the timer list, retail 0x0bfc0-0x0c57c (the 16-byte gap before it, its strings and its
 * .sdata from 0x13b30; the file name is a reading). The same list as PPPOE's pppoe_timer.c: kept
 * in delta order (each record holds its delay after the one before), run by ppp_module.c's
 * manager thread once per 100 ms tick; records come from blocks of timer_nblk + 1 slots (the
 * first slot of a block links the blocks). Here a time-out's argument is a PPP record, whose
 * debug bit 16 prints each time-out. Hand-written, matched against the game's PPP.IRX; see
 * ppp.c. The callers pass retail's line numbers. */
#include "ppp.h"

#define TIMER_MAGIC 0x54694d65  /* 'TiMe' */

struct timer {
    u32 magic;                  /* 0x00: TIMER_MAGIC while in use */
    const char *file;           /* 0x04: the caller's file and line */
    int line;                   /* 0x08 */
    struct timer *next;         /* 0x0c */
    struct timer *prev;         /* 0x10 */
    int delta;                  /* 0x14: ticks after the record before */
    void (*func)(void *arg);    /* 0x18 */
    void *arg;                  /* 0x1c: the PPP record */
};

void *sceInetAllocMem(struct ppp_netif *dev, int size);
void sceInetFreeMem(struct ppp_netif *dev, void *p);
int lock(void);                                                 /* @0x0d430 lock */
int unlock(void);                                               /* @0x0d474 unlock */

int timer_nblk = 15;                    /* @0x13b30 timer_nblk: records per block */

struct timer *timer_blocks;             /* @0x14030 timer_blocks */
struct timer *timer_head;               /* @0x14034 timer_head */
struct timer *timer_tail;               /* @0x14038 timer_tail */
struct timer *timer_free_list;          /* @0x1403c timer_free_list */
int timer_ticks;                        /* @0x14068 timer_ticks */

/* @0x0bfc0 timer_dump */
void timer_dump(void)
{
    struct timer *t;

    lock();
    for (t = timer_head; t != NULL; t = t->next) {
        sceInetPrintf("T %p: %p %p f=%p a=%p d=%ld", t, t->next, t->prev, t->func, t->arg, t->delta);
        sceInetPrintf(" %s %d", t->file, t->line);
        if (t->magic != TIMER_MAGIC)
            sceInetPrintf(" m=%08lx", t->magic);
        sceInetPrintf("\n");
    }
    unlock();
}

/* @0x0c088 timeout: func(arg) after ticks (100 ms each); the record as its id, 0 when no
 * memory is left */
int timeout(void (*func)(void *), void *arg, int ticks, const char *file, int line)
{
    struct timer *t, *p, **pp;
    int i;

    lock();
    if ((t = timer_free_list) == NULL) {
        p = sceInetAllocMem(NULL, (timer_nblk + 1) * sizeof(struct timer));
        if (p == NULL) {
            sceInetPrintf("timeout: no space\n");
            goto out;
        }
        p->next = timer_blocks;
        timer_blocks = p;
        for (i = 0, p++; i < timer_nblk; i++, p++) {
            p->magic = 0;
            p->next = timer_free_list;
            timer_free_list = p;
        }
        t = timer_free_list;
    }
    timer_free_list = t->next;
    t->magic = TIMER_MAGIC;
    t->file = file;
    t->line = line;
    t->delta = ticks;
    t->func = func;
    t->arg = arg;
    for (p = timer_head; p != NULL; p = p->next) {
        if (p->delta > t->delta)
            break;
        t->delta -= p->delta;
    }
    if (p != NULL) {
        pp = &timer_head;
        if ((t->prev = p->prev) != NULL)
            pp = &t->prev->next;
        *pp = t;
        t->next = p;
        p->prev = t;
        p->delta -= t->delta;
    } else {
        pp = &timer_head;
        if ((t->prev = timer_tail) != NULL)
            pp = &t->prev->next;
        *pp = t;
        timer_tail = t;
        t->next = NULL;
    }
out:
    unlock();
    return (int)t;
}

/* @0x0c22c untimeout: always 0 (for the caller's id) */
int untimeout(int id, const char *file, int line)
{
    struct timer *t = (struct timer *)id;
    struct timer **pp;

    if (t == NULL)
        return 0;
    if (t->magic != TIMER_MAGIC) {
        sceInetPrintf("timecan: bad pointer \"%s\" %d\n", file, line);
        return 0;
    }
    lock();
    pp = t->prev != NULL ? &t->prev->next : &timer_head;
    *pp = t->next;
    if (t->next != NULL) {
        t->next->delta += t->delta;
        pp = &t->next->prev;
    } else
        pp = &timer_tail;
    *pp = t->prev;
    t->magic = 0;
    t->next = timer_free_list;
    timer_free_list = t;
    unlock();
    return 0;
}

/* @0x0c2f8 timer_tick: one tick; runs every timer that is due (without the lock held) */
void timer_tick(void)
{
    struct timer *t, **pp;
    struct ppp *ppp;

    lock();
    timer_ticks++;
    if ((t = timer_head) != NULL) {
        if (t->delta > 0)
            t->delta--;
        while ((t = timer_head) != NULL && t->delta <= 0) {
            pp = &timer_tail;
            if ((timer_head = t->next) != NULL)
                pp = &t->next->prev;
            *pp = NULL;
            if (t->magic != TIMER_MAGIC) {
                sceInetPrintf("timeintr: timeout list is broken\n");
                timer_head = timer_tail = NULL;
                break;
            }
            ppp = t->arg;
            t->magic = 0;
            if (ppp->debug & 0x10000)
                sceInetPrintf("%s: [%<TIME>] TIMEOUT %s: %d\n", ppp->dev.name, t->file, t->line);
            unlock();
            t->func(t->arg);
            lock();
            t->next = timer_free_list;
            timer_free_list = t;
        }
    }
    unlock();
}

/* @0x0c440 timer_left: ticks until the timer runs, 0 when it is not in the list */
int timer_left(int id)
{
    struct timer *t = (struct timer *)id;
    struct timer *p;
    int sum;

    lock();
    sum = 0;
    for (p = timer_head; p != NULL; p = p->next) {
        if (p == t)
            break;
        sum += p->delta;
    }
    if (p == t)
        sum += p->delta;
    else
        sum = 0;
    unlock();
    return sum;
}

/* @0x0c4bc timer_init: the first block (not tested for NULL, as retail) */
void timer_init(void)
{
    struct timer *blk, *t;
    int i;

    timer_head = timer_tail = timer_free_list = NULL;
    timer_ticks = 1;
    blk = sceInetAllocMem(NULL, (timer_nblk + 1) * sizeof(struct timer));
    t = blk + 1;
    timer_blocks = blk;
    blk->next = NULL;
    for (i = 0; i < timer_nblk; i++, t++) {
        t->magic = 0;
        t->next = timer_free_list;
        timer_free_list = t;
    }
}

/* @0x0c534 timer_free */
void timer_free(void)
{
    struct timer *blk, *next;

    timer_head = timer_tail = timer_free_list = NULL;
    for (blk = timer_blocks; blk != NULL; blk = next) {
        next = blk->next;
        sceInetFreeMem(NULL, blk);
    }
}
