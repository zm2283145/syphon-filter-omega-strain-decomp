/* PPP: the serial (modem) device layer, retail 0x0c580-0x0d33c ("ser.c" in its strings; the
 * start follows the timer list's end at 0x0c57c and its strings start with "ser_start"). Two
 * 8 KB rings, one per direction, between the frame code (dll.c) and the modem device's recv /
 * send calls; the PPP record's thread calls ser_recv / ser_send on the device's events.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings except where
 * a string gives them (ser_start, ser_read, ser_write). Line numbers passed to the timer calls
 * are retail's. */
#include "ppp.h"

struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };

int CreateSema(struct SemaParam *p);
int DeleteSema(int id);
int SignalSema(int id);
int WaitSema(int id);
int SetEventFlag(int id, u32 bits);
int WaitEventFlag(int id, u32 bits, int mode, u32 *result);
int CpuSuspendIntr(int *state);
int CpuResumeIntr(int state);
void *sceInetAllocMem(struct ppp_netif *dev, int size);
void sceInetFreeMem(struct ppp_netif *dev, void *p);
void print_events(u32 bits);                                    /* @0x11404 print_events */
void *ppp_memchr(const void *p, int c, int n);                  /* @0x0b9e4 ppp_memchr */

#define RING_SIZE 0x2000

/* @0x0c580 dev_open: starts the modem device and waits for its answer (event bits 0 / 1, or
 * 17 / 18 asking to stop); 0 when it is up, -1 otherwise. Bit 4 (go on) is remembered. */
int dev_open(struct ppp *ppp)
{
    struct modem_ops *m = ppp->modem;
    u32 bits;
    int r;

    if (m->start(m->priv, 0) != 0)
        return -1;
    if ((r = WaitEventFlag(ppp->evf, 0x60003, 0x11, &bits)) != 0) {
        sceInetPrintf("ser_start: WaitEventFlag failed (%d)\n", r);
        return -1;
    }
    if (ppp->debug & 0x20000) {
        sceInetPrintf("%s: [%<TIME>] ", ppp->dev.name);
        print_events(bits);
        sceInetPrintf("(%s)\n", "ser_start");
    }
    if (bits & 2) {
        ppp->plugout = 1;
        SetEventFlag(ppp->dev.evf, 2);
    }
    if (bits & 0x40000)
        SetEventFlag(ppp->evf, 0x40000);
    if (bits & 0x20000)
        m->stop(m->priv, 0);
    if (bits & 0x60002)
        return -1;
    if (bits & 0x10)
        ppp->go_on = 1;
    return 0;
}

/* @0x0c6e4 dev_close: stops the ring timers and the modem device */
void dev_close(struct ppp *ppp)
{
    struct modem_ops *m = ppp->modem;

    ppp->rx_tid = untimeout(ppp->rx_tid, "ser.c", 62);
    ppp->tx_tid = untimeout(ppp->tx_tid, "ser.c", 63);
    m->stop(m->priv, 0);
}

/* @0x0c758 ser_send: tells the frame code how much room the send ring has */
void ser_send(struct ppp *ppp)
{
    struct ring *r = &ppp->tx;

    if (r->cb != NULL)
        r->cb(ppp, RING_SIZE - r->count);
}

/* @0x0c794 ser_recv: tells the frame code how much can be read */
void ser_recv(struct ppp *ppp)
{
    struct ring *r = &ppp->rx;
    struct modem_ops *m = ppp->modem;

    if (r->cb != NULL)
        r->cb(ppp, m->rcv_len + r->count);
}

/* @0x0c7d0 tx_timeout */
void tx_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->tx_tid = 0;
    ser_send(ppp);
}

/* @0x0c7f0 rx_timeout */
void rx_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->rx_tid = 0;
    ser_recv(ppp);
}

/* @0x0c810 ring_lock */
int ring_lock(struct ring *r)
{
    int e = WaitSema(r->sema);

    if (e != 0)
        sceInetPrintf("inet: WaitSema (%d)\n", e);
    return e;
}

/* @0x0c858 ring_unlock */
int ring_unlock(struct ring *r)
{
    int e = SignalSema(r->sema);

    if (e != 0)
        sceInetPrintf("inet: SignalSema (%d)\n", e);
    return e;
}

/* NOT MATCHED: 3 words differ: retail computes the room before the wrap into a2 (the send
 * call's argument) and keeps a copy in s1; here it is computed into s1 and copied to a2 (one
 * try: the compare written the other way round, no change; thirty-third pass, all 3: the
 * argument written as RING_SIZE - r->rd, room assigned inside the test, a block-local copy
 * passed; thirty-fourth pass: no room variable before the test, room set inside the block 3
 * (either compare order), the room first computed in w and copied to room inside the block
 * 20).
 * @0x0c8a0 ser_flush: writes the send ring to the device while it takes data; a write of 0
 * bytes flushes the device's buffer (control 0xc0000111). When the device takes nothing, a
 * 100 ms timer tries again. */
void ser_flush(struct ppp *ppp, struct ring *r)
{
    struct modem_ops *m = ppp->modem;
    int n, room, w;

    ring_lock(r);
    for (;;) {
        if ((n = m->snd_len) <= 0)
            break;
        if (r->count == 0)
            goto out;
        n = n < r->count ? n : r->count;
        room = RING_SIZE - r->rd;
        if (n > room) {
            w = m->send(m->priv, r->buf + r->rd, room);
            if (w < 0)
                goto out;
            if (room < w) {
                sceInetPrintf("%s bad send\n", m->module_name);
                w = room;
            }
            ppp->tx_bytes += w;
            r->count -= w;
            if (room > 0 && w == 0)
                goto flushed;
            if (w < room) {
                r->rd += w;
                continue;
            }
            n -= w;
            r->rd = 0;
        }
        w = m->send(m->priv, r->buf + r->rd, n);
        if (w < 0)
            goto out;
        if (n < w) {
            sceInetPrintf("%s bad send\n", m->module_name);
            w = n;
        }
        if (n > 0 && w == 0) {
            /* the labels inside the loop give retail's block order (the flush and the
             * unlock before the tail of the loop, the timer after it) */
        flushed:
            sceInetPrintf("%s send buffer flushed\n", m->module_name);
            m->control(m->priv, 0xc0000111, NULL, 0);
        out:
            ring_unlock(r);
            return;
        }
        ppp->tx_bytes += w;
        r->count -= w;
        r->rd = (r->rd + w) & (RING_SIZE - 1);
    }
    ring_unlock(r);
    if (ppp->tx_tid == 0)
        ppp->tx_tid = timeout(tx_timeout, ppp, 1, "ser.c", 176);
}

/* NOT MATCHED: 166 words differ: retail uses one more saved register (the room before the
 * wrap in s5 with a copy in s2 for the read, the ring size in fp, the record in s7), so every
 * register from there on differs, and it places the flush block before the time-out start;
 * the logic reads as retail. One try: a separate length variable for the wrapped read (no
 * change).
 * @0x0cacc ser_fill: reads from the device into the receive ring while it has data; when a
 * frame flag (0x7e) came in, the frame code is told at once, else a 100 ms timer tells it
 * later. A read of 0 bytes flushes the device's buffer (control 0xc0000110). */
void ser_fill(struct ppp *ppp, struct ring *r)
{
    struct modem_ops *m = ppp->modem;
    int n, room, w, flags;

    ring_lock(r);
    flags = 0;
    while ((n = m->rcv_len) > 0) {
        if (r->count == RING_SIZE)
            goto out;
        n = n < RING_SIZE - r->count ? n : RING_SIZE - r->count;
        room = RING_SIZE - r->wr;
        if (room < n) {
            w = m->recv(m->priv, r->buf + r->wr, room);
            if (w < 0)
                goto out;
            if (room < w) {
                sceInetPrintf("%s bad recv\n", m->module_name);
                w = room;
            }
            ppp->rx_bytes += w;
            r->count += w;
            if (room > 0 && w == 0)
                goto flushed;
            if (ppp_memchr(r->buf + r->wr, 0x7e, w) != NULL)
                flags++;
            if (w < room) {
                r->wr += w;
                continue;
            }
            n -= w;
            r->wr = 0;
        }
        w = m->recv(m->priv, r->buf + r->wr, n);
        if (w < 0)
            goto out;
        if (n < w) {
            sceInetPrintf("%s bad recv\n", m->module_name);
            w = n;
        }
        if (n > 0 && w == 0)
            goto flushed;
        ppp->rx_bytes += w;
        r->count += w;
        if (ppp_memchr(r->buf + r->wr, 0x7e, w) != NULL)
            flags++;
        r->wr = (r->wr + w) & (RING_SIZE - 1);
    }
    ring_unlock(r);
    if (flags != 0) {
        ppp->rx_tid = untimeout(ppp->rx_tid, "ser.c", 248);
        ser_recv(ppp);
        return;
    }
    if (ppp->rx_tid == 0)
        ppp->rx_tid = timeout(rx_timeout, ppp, 1, "ser.c", 251);
    return;
flushed:
    sceInetPrintf("%s recv buffer flushed\n", m->module_name);
    m->control(m->priv, 0xc0000110, NULL, 0);
out:
    ring_unlock(r);
}

/* @0x0cd8c dev_attach: the two rings (8 KB each from INET's memory) and their semaphores; the
 * device argument is not used */
int dev_attach(struct ppp *ppp, void *device)
{
    struct SemaParam sp;
    int rs, ts;

    sp.attr = 1;
    sp.initCount = 1;
    sp.maxCount = 1;
    sp.option = 0;
    if ((rs = CreateSema(&sp)) <= 0) {
        sceInetPrintf("inet: CreatSema (%d)\n", rs);
        return rs;
    }
    if ((ts = CreateSema(&sp)) <= 0) {
        sceInetPrintf("inet: CreatSema (%d)\n", ts);
        DeleteSema(rs);
        return ts;
    }
    ppp_bzero(&ppp->rx, sizeof(ppp->rx));
    ppp_bzero(&ppp->tx, sizeof(ppp->tx));
    ppp->rx.sema = rs;
    ppp->tx.sema = ts;
    ppp->rx.buf = sceInetAllocMem(&ppp->dev, RING_SIZE);
    ppp->tx.buf = sceInetAllocMem(&ppp->dev, RING_SIZE);
    ppp->tx_tid = 0;
    ppp->rx_tid = 0;
    ppp->ser_flags = 1;
    return 0;
}

/* @0x0ce94 dev_detach */
void dev_detach(struct ppp *ppp)
{
    if (ppp->ser_flags & 1) {
        ppp->rx_tid = untimeout(ppp->rx_tid, "ser.c", 284);
        ppp->tx_tid = untimeout(ppp->tx_tid, "ser.c", 285);
        if (ppp->rx.buf != NULL)
            sceInetFreeMem(&ppp->dev, ppp->rx.buf);
        if (ppp->tx.buf != NULL)
            sceInetFreeMem(&ppp->dev, ppp->tx.buf);
        ppp->rx.buf = NULL;
        ppp->tx.buf = NULL;
        DeleteSema(ppp->rx.sema);
        DeleteSema(ppp->tx.sema);
        ppp->ser_flags &= ~1;
    }
}

/* @0x0cf54 ser_set_cb: the frame code's call-backs for "can read" and "can write" */
void ser_set_cb(struct ppp *ppp, void (*rx)(struct ppp *, int), void (*tx)(struct ppp *, int))
{
    ppp->rx.cb = rx;
    ppp->tx.cb = tx;
}

/* @0x0cf60 ser_space: bytes waiting in the receive ring and room in the send ring; the ring
 * size as the result */
int ser_space(struct ppp *ppp, int *rx, int *tx)
{
    if (rx != NULL)
        *rx = ppp->rx.count;
    if (tx != NULL)
        *tx = RING_SIZE - ppp->tx.count;
    return RING_SIZE;
}

/* @0x0cf94 ser_read: one byte from the receive ring: 1, 0 when there is none and wait is 0,
 * -1 when the rings are not set up, -5 unplugged, -6 asked to stop, -7 wait failed */
int ser_read(struct ppp *ppp, u8 *c, int wait)
{
    struct ring *r = &ppp->rx;
    u32 bits;
    int e;

    if (!(ppp->ser_flags & 1))
        return -1;
    ser_fill(ppp, r);
    while (r->count == 0) {
        if (!wait)
            return 0;
        if ((e = WaitEventFlag(ppp->evf, 0x20102, 0x11, &bits)) != 0) {
            sceInetPrintf("ser_read: WaitEventFlag failed (%d)\n", e);
            return -7;
        }
        if (ppp->debug & 0x20000) {
            sceInetPrintf("%s: [%<TIME>] ", ppp->dev.name);
            print_events(bits);
            sceInetPrintf("(%s)\n", "ser_read");
        }
        if (bits & 0x20000)
            return -6;
        if (bits & 2) {
            ppp->plugout = 1;
            SetEventFlag(ppp->dev.evf, 2);
            return -5;
        }
        if (bits & 0x10)
            ppp->go_on = 1;
        ser_fill(ppp, r);
    }
    ring_lock(r);
    *c = r->buf[r->rd];
    r->rd = (r->rd + 1) & (RING_SIZE - 1);
    r->count--;
    ring_unlock(r);
    return 1;
}

/* @0x0d150 ser_write: one byte into the send ring (results as ser_read) */
int ser_write(struct ppp *ppp, char c, int wait)    /* c as char: retail's register order */
{
    struct ring *r = &ppp->tx;
    u32 bits;
    int e;

    if (!(ppp->ser_flags & 1))
        return -1;
    ser_flush(ppp, r);
    while (r->count >= RING_SIZE) {
        if (!wait)
            return 0;
        if ((e = WaitEventFlag(ppp->evf, 0x20102, 0x11, &bits)) != 0) {
            sceInetPrintf("ser_write: WaitEventFlag failed (%d)\n", e);
            return -7;
        }
        if (ppp->debug & 0x20000) {
            sceInetPrintf("%s: [%<TIME>] ", ppp->dev.name);
            print_events(bits);
            sceInetPrintf("(%s)\n", "ser_write");
        }
        if (bits & 0x20000)
            return -6;
        if (bits & 2) {
            ppp->plugout = 1;
            SetEventFlag(ppp->dev.evf, 2);
            return -5;
        }
        ser_flush(ppp, r);
    }
    ring_lock(r);
    r->buf[r->wr] = c;
    r->wr = (r->wr + 1) & (RING_SIZE - 1);
    r->count++;
    ring_unlock(r);
    ser_flush(ppp, r);
    return 1;
}

/* @0x0d300 ppp_lock: interrupts off (the record lists and the output queue) */
void ppp_lock(int *state)
{
    CpuSuspendIntr(state);
}

/* @0x0d320 ppp_unlock */
void ppp_unlock(int state)
{
    CpuResumeIntr(state);
}
