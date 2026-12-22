/* PPPOE, second source file: pppoe_timer.c (retail 0x2780-0x2d00; the file name is a
 * reading). A list of timers kept in delta order (each record holds its delay after the one
 * before), run by pppoe.c's manager thread once per 1 ms tick. Records come from blocks of
 * timer_nblk + 1 slots (the first slot of a block links the blocks). Nothing here counts unless
 * the linked check of PPPOE says so; see iop_drivers/NETWORK_STATUS.md.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)

#include "pppoe.h"

int timer_nblk = 15;                    /* @0x32e0 timer_nblk: records per block */

struct timer *timer_blocks;             /* @0x3310 timer_blocks */
struct timer *timer_head;               /* @0x3314 timer_head */
struct timer *timer_tail;               /* @0x3318 timer_tail */
struct timer *timer_free_list;          /* @0x331c timer_free_list */
int timer_ticks;                        /* @0x3324 timer_ticks */

/* @0x02780 timer_dump */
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

/* @0x02848 timer_add: func(arg) after ticks; NULL when no memory is left */
struct timer *timer_add(void (*func)(void *), void *arg, int ticks, char *file, int line)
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
    return t;
}

/* @0x029ec timer_cancel: always NULL (for the caller's handle) */
struct timer *timer_cancel(struct timer *t, char *file, int line)
{
    struct timer **pp;

    if (t == NULL)
        return NULL;
    if (t->magic != TIMER_MAGIC) {
        sceInetPrintf("timecan: bad pointer \"%s\" %d\n", file, line);
        return NULL;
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
    return NULL;
}

/* @0x02ab8 timer_tick: one tick; runs every timer that is due (without the lock held) */
void timer_tick(void)
{
    struct timer *t, **pp;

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
            t->magic = 0;
            unlock();
            t->func(t->arg);
            lock();
            t->next = timer_free_list;
            timer_free_list = t;
        }
    }
    unlock();
}

/* @0x02bc0 timer_remaining: ticks until t runs, 0 when it is not in the list (no caller in
 * this module) */
int timer_remaining(struct timer *t)
{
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

/* @0x02c3c timer_init: the first block (not tested for NULL, as retail) */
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

/* @0x02cb4 timer_free */
void timer_free(void)
{
    struct timer *blk, *next;

    timer_head = timer_tail = timer_free_list = NULL;
    for (blk = timer_blocks; blk != NULL; blk = next) {
        next = blk->next;
        sceInetFreeMem(NULL, blk);
    }
}
