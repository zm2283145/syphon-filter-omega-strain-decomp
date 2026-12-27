/* PPPOE: module "INET_PPPoE_driver" version 2.1 (0x201), Sony's PPP-over-Ethernet layer as
 * shipped with the game. Hand-written source, matched against the game's PPPOE.IRX; see
 * iop_drivers/NETWORK_STATUS.md. Functions carry their retail address (@0x notes).
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G8 (gp 0xb230), iop-as without -g.
 * Retail was built from two source files: this one (0x0000-0x2780, "pppoe.c" in its strings)
 * and the timer list in pppoe_timer.c (0x2780-0x2d00; the second "\n" in .sdata and the
 * 16-byte gaps before its .rodata and .sdata show the file boundary). The name pppoeds_rcv is
 * retail's own (its error print names it); every other name here is a reading.
 * PPPoE (RFC 2516): this layer sits between INET's Ethernet interface and the PPP layer. It
 * registers its hooks with INET (netdev export 14) and, per interface, a modem device with
 * the PPP layer (sceModemRegisterDevice), so PPP drives it like a modem.
 */
/* @unit pppoe_timer.c */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)

#include "pppoe.h"

/* ---- Data. Small data is defined here, in retail's order. ---- */
typedef struct { const char *name; u16 version; } ModuleInfo;
ModuleInfo Module = { "INET_PPPoE_driver", 0x0201 };    /* @0x3240 Module */
/* The interfaces PPPoE was started on. A struct (not two words): the bytes show that the
 * compiler treated these words as aliasing the records' fields. */
struct if_list if_list = { 0, 0 };      /* @0x3248 if_list */

int thread_id;                          /* @0x32f0 thread_id */
int evf;                                /* @0x32f4 evf: bit 0 = a 1 ms tick */
int thread_pri;                         /* @0x32f8 thread_pri */
int thread_stack;                       /* @0x32fc thread_stack */
struct sys_clock tick_clock;            /* @0x3300 tick_clock: 1 ms */
int sema_id;                            /* @0x3308 sema_id */
int debug;                              /* @0x3320 debug: bit 0 = discovery messages, bit 1 = dump received frames */

struct pppoe_hooks hooks;               /* @0x3330 hooks: given to INET (sceInetRegisterPPPoE) */

/* @0x00000 pkt_new: a packet of len bytes, filled from src when src is not NULL. The data
 * pointer is not tested before the copy (as retail). */
struct pkt *pkt_new(struct netif *ifp, void *src, int len)
{
    struct pkt *p = sceInetAllocPkt(ifp, len);

    if (p != NULL)
        p->base = p->wp;
    if (src != NULL) {
        bcopy(src, p->wp, len);
        p->wp += len;
    }
    return p;
}

/* @0x0007c pkt_free_chain: frees a chain of packet buffers */
void pkt_free_chain(struct netif *ifp, struct pkt *p)
{
    struct pkt *next;

    while (p != NULL) {
        next = p->next;
        sceInetFreePkt(ifp, p);
        p = next;
    }
}

/* @0x000c0 hexdump: with a label, the bytes on one line; without, 16 bytes a line in hex and
 * as characters. */
void hexdump(char *label, void *buf, int len)
{
    u8 *data = buf;
    int i;

    if (label != NULL) {
        if (*label != 0)
            sceInetPrintf("%s: ", label);
        for (i = 0; i < len; i++)
            sceInetPrintf("%02x%s", data[i], i < len - 1 ? " " : "\n");
        return;
    }
    while (len > 0) {
        sceInetPrintf("  ");
        for (i = 0; i < 16; i++)
            sceInetPrintf(i < len ? "%02x " : "\t ", data[i]);
        sceInetPrintf("  ");
        for (i = 0; i < 16 && i < len; i++)
            sceInetPrintf("%c", data[i] >= ' ' && data[i] <= '~' ? data[i] : '.');
        sceInetPrintf("\n");
        data += 16;
        len -= 16;
    }
}

/* @0x0021c putc_escaped: one character of a tag's text, C escapes for the unprintable ones */
void putc_escaped(char c)
{
    switch (c) {
    case '"':
        sceInetPrintf("\\\"");
        break;
    case '\\':
        sceInetPrintf("\\\\");
        break;
    case '\n':
        sceInetPrintf("\\n");
        break;
    case '\t':
        sceInetPrintf("\\t");
        break;
    case '\r':
        sceInetPrintf("\\r");
        break;
    case '\b':
        sceInetPrintf("\\b");
        break;
    case '\f':
        sceInetPrintf("\\f");
        break;
    default:
        if ((c & 0xe0) == 0 || c == 0x7f || (c & 0x80))
            sceInetPrintf("\\x%02x", (u8)c);
        else
            sceInetPrintf("%c", c);
        break;
    }
}

/* @0x00380 lock: the timer list's mutex */
int lock(void)
{
    int r = WaitSema(sema_id);

    if (r != 0)
        sceInetPrintf("inet: WaitSema (%d)\n", r);
    return r;
}

/* @0x003c4 unlock */
int unlock(void)
{
    int r = SignalSema(sema_id);

    if (r != 0)
        sceInetPrintf("inet: SignalSema (%d)\n", r);
    return r;
}

/* @0x00408 start_thread */
int start_thread(void (*func)(void *), void *arg, int prio, int stack)
{
    struct ThreadParam param;
    int tid, r;

    param.attr = 0x2000000;
    param.thread = func;
    param.priority = prio;
    param.stacksize = stack;
    param.option = 0;
    tid = CreateThread(&param);
    if (tid <= 0) {
        sceInetPrintf("pppoe: CreateThread (%d)\n", tid);
        return tid;
    }
    r = StartThread(tid, arg);
    if (r != 0) {
        sceInetPrintf("pppoe: StartThread (%d)\n", r);
        DeleteThread(tid);
        return r;
    }
    return tid;
}

/* @0x004a4 alarm_cb: every 1 ms (interrupt context): wakes the manager thread */
u32 alarm_cb(void *unused)
{
    u32 gp, r;

    GP_ENTER(gp);
    if ((r = iSetEventFlag(evf, 1)) != 0)
        sceInetPrintf("pppoe: iSetEventFlag (%d)\n", r);
    r = tick_clock.lo;
    GP_LEAVE(gp);
    return r;
}

/* @0x004f8 manage_thread: runs the timer list once per tick */
void manage_thread(void *arg)
{
    u32 bits;
    int r;

    for (;;) {
        if ((r = WaitEventFlag(evf, 1, 0x11, &bits)) != 0)
            break;
        if (bits & 1)
            timer_tick();
    }
    sceInetPrintf("pppoe-manage: WaitEventFlag (%d)\n", r);
    DeleteSema(sema_id);
    DeleteEventFlag(evf);
    CancelAlarm(alarm_cb, &tick_clock);
    timer_free();
    ExitThread();
}

/* @0x0059c find_session: the interface's record in session state with this session id */
struct pppoe *find_session(struct netif *ifp, u16 sid)
{
    struct pppoe *rec;
    int state;

    CpuSuspendIntr(&state);
    for (rec = ifp->pppoe; rec != NULL; rec = rec->next) {
        if (rec->state == 4 && rec->sid == sid)
            break;
    }
    CpuResumeIntr(state);
    return rec;
}

/* @0x00624 find_active: the first record that is not idle; with discovering set, the first
 * one still in discovery (states 1-3). */
struct pppoe *find_active(struct netif *ifp, int discovering)
{
    struct pppoe *rec;
    int state;

    CpuSuspendIntr(&state);
    for (rec = ifp->pppoe; rec != NULL; rec = rec->next) {
        if (rec->state != 0 && (discovering == 0 || rec->state != 4))
            break;
    }
    CpuResumeIntr(state);
    return rec;
}

struct mac bcast_mac = { { 0xffff, 0xffff, 0xffff } };     /* @0x32a0 bcast_mac */
struct mac zero_mac = { { 0, 0, 0 } };                      /* @0x32a8 zero_mac */

/* @0x006a8 session_down: back to idle; with send_padt set, a PADT goes to the peer first.
 * The line numbers passed to the timer calls are retail's (__LINE__ of the original file). */
void session_down(struct pppoe *rec, int send_padt)
{
    rec->timer = timer_cancel(rec->timer, "pppoe.c", 299);
    if (send_padt) {
        if (debug & 1)
            sceInetPrintf("PPPoE: Snd PADT\n");
        pppoe_output(rec, &rec->peer, 0xa7, rec->sid, NULL, 0);
    }
    SetEventFlag(rec->ops.evfid, 0x20);
    SetEventFlag(rec->ops.evfid, 0x20000);
    rec->state = 0;
    rec->sid = 0;
    /* zero_mac's first halfword read as *zero_mac.w (matches: as zero_mac.w[0], in
     * MAC_COPY, gcc keeps the read below the state and sid stores; read through '*' it is
     * not taken as a struct member and is scheduled above them, as in retail;
     * *(zero_mac.w + 1) / + 2 for the other two is also exact) */
    rec->peer.w[0] = *zero_mac.w;
    rec->peer.w[1] = zero_mac.w[1];
    rec->peer.w[2] = zero_mac.w[2];
    if (rec->cookie_len != 0 && rec->cookie != NULL)
        sceInetFreeMem(rec->ifp, rec->cookie);
    rec->cookie_len = 0;
}

/* Shape the bytes decided (fortieth network pass; was 52 words): the delay computed in its
 * own statement into a local, with the count's increment as the statement after it (in one
 * expression with rt->count++ gcc folded rt back into rec + 0x10 and kept rec in s0; retail
 * keeps rt in s0 across the sceInetRand call), and the delay as "rand % 2000 - 1000 + (4 <<
 * count) * 1000" (the thirty-ninth pass's order "% 2000 + ((4 << count) * 1000 - 1000)" 6
 * words, "+ (4 << count) * 1000 - 1000" 7). INET's dhcp_retransmit matched the same way.
 * @0x0078c retry_cb: sends the discovery message again (PADI or PADR) with a growing wait:
 * 3 s, 7 s, 15 s, 31 s plus 0-2 s at random; after four sends the attempt ends with a PADT. */
void retry_cb(void *arg)
{
    struct pppoe *rec = arg;
    struct retry *rt = &rec->retry;
    int delay;

    if (rt->fn == NULL)
        return;
    if (rt->count == 4) {
        rt->fn = NULL;
        rt->count = 0;
        rec->timer = NULL;
        session_down(rec, 1);
        return;
    }
    delay = sceInetRand() % 2000 - 1000 + (4 << rt->count) * 1000;
    rt->count++;
    rec->timer = timer_add(retry_cb, rec, delay, "pppoe.c", 337);
    rec->retry.fn(rec);
}

/* @0x00880 pppoe_output: Ethernet and PPPoE headers in front of payload, then out through
 * INET's hook. session selects the session Ethernet type (else discovery). */
void pppoe_output(struct pppoe *rec, struct mac *dst, u8 code, u16 sid, struct pkt *payload, int session)
{
    struct netif *ifp = rec->ifp;
    struct pkt *h;
    struct ether_hdr *eh;
    struct pppoe_hdr *ph;
    u32 len;
    u32 type;

    if (payload != NULL)
        len = payload->wp - payload->rp;
    else
        len = 0;
    if (len + 6 > 1500)
        return;
    h = pkt_new(ifp, NULL, 20);
    if (h == NULL)
        return;
    eh = (struct ether_hdr *)h->wp;
    h->wp += 14;
    MAC_COPY(&eh->dst, dst);
    eh->src.w[0] = IF_MAC(ifp)[0];
    eh->src.w[1] = IF_MAC(ifp)[1];
    eh->src.w[2] = IF_MAC(ifp)[2];
    if (session == 0)
        type = rec->etype_disc;
    else
        type = rec->etype_sess;
    eh->type = HTONS(type);
    ph = (struct pppoe_hdr *)h->wp;
    h->wp += 6;
    ph->vertype = 0x11;
    ph->code = code;
    ph->sid = HTONS(sid);
    ph->len = HTONS(len);
    if (payload != NULL) {
        h->next = payload;
        payload->prev = h;
    }
    if (hooks.output != NULL)
        hooks.output(ifp, h);
    else
        pkt_free_chain(ifp, h);
}

/* @0x00a44 send_padi: broadcast; Service-Name tag (always), Host-Uniq when set */
void send_padi(struct pppoe *rec)
{
    struct pkt *p;
    u32 len;

    len = rec->svc_len + 4;
    if (rec->hu_len != 0)
        len += rec->hu_len + 4;
    if (len + 10 > 1484)
        return;
    p = pkt_new(rec->ifp, NULL, len + 4);
    if (p == NULL)
        return;
    PUT16(p, 0x0101);
    PUT16(p, rec->svc_len);
    if (rec->svc_len != 0) {
        bcopy(rec->svc, p->wp, rec->svc_len);
        p->wp += rec->svc_len;
    }
    if (rec->hu_len != 0) {
        PUT16(p, 0x0103);
        PUT16(p, rec->hu_len);
        bcopy(rec->hu, p->wp, rec->hu_len);
        p->wp += rec->hu_len;
    }
    if (debug & 1)
        sceInetPrintf("PPPoE: Snd PADI\n");
    pppoe_output(rec, &bcast_mac, 9, 0, p, 0);
}

/* @0x00bc4 send_padr: to the chosen AC; Service-Name, Host-Uniq when set, AC-Cookie when
 * the PADO had one */
void send_padr(struct pppoe *rec)
{
    struct pkt *p;
    u32 len;

    len = rec->svc_len + 4;
    if (rec->cookie_len != 0)
        len += rec->cookie_len + 4;
    if (rec->hu_len != 0)
        len += rec->hu_len + 4;
    if (len + 10 > 1492)
        return;
    p = pkt_new(rec->ifp, NULL, len + 4);
    if (p == NULL)
        return;
    PUT16(p, 0x0101);
    PUT16(p, rec->svc_len);
    if (rec->svc_len != 0) {
        bcopy(rec->svc, p->wp, rec->svc_len);
        p->wp += rec->svc_len;
    }
    if (rec->hu_len != 0) {
        PUT16(p, 0x0103);
        PUT16(p, rec->hu_len);
        bcopy(rec->hu, p->wp, rec->hu_len);
        p->wp += rec->hu_len;
    }
    if (rec->cookie_len != 0) {
        PUT16(p, 0x0104);
        PUT16(p, rec->cookie_len);
        bcopy(rec->cookie, p->wp, rec->cookie_len);
        p->wp += rec->cookie_len;
    }
    if (debug & 1)
        sceInetPrintf("PPPoE: Snd PADR\n");
    pppoe_output(rec, &rec->peer, 0x19, 0, p, 0);
}

/* @0x00dc4 start_discovery */
void start_discovery(struct pppoe *rec)
{
    rec->state = 1;
    rec->timer = timer_cancel(rec->timer, "pppoe.c", 443);
    rec->retry.fn = send_padi;
    rec->retry.count = 0;
    rec->state = 2;
    retry_cb(rec);
}

/* @0x00e20 print_escaped */
void print_escaped(char *s, int n)
{
    while (n-- > 0)
        putc_escaped(*s++);
}

/* NOT MATCHED: 334 words differ, register allocation of the tag variables (retail: s2 src,
 * s3 hu_len, s4 hu, s5 cookie_len, s6 end, s7 ac_len, s8 ac; here src and hu_len swap and the
 * rest shift); the logic, the tag switch, the stack slots and the three error prints read the
 * same as retail.
 * @0x00e70 pppoeds_rcv: a discovery frame (Ethernet type 0x8863) */
struct pkt *pppoeds_rcv(struct netif *ifp, struct ether_hdr *eh, struct mac *src, struct pkt *pkt)
{
    int code;
    u16 sid;
    struct pppoe *rec;
    struct pppoe_hdr *ph;
    u8 *p, *end;
    u8 *ac, *hu, *cookie;
    int ac_len, hu_len, cookie_len;
    int tag;
    char *msg;
    u32 gp;

    GP_ENTER(gp);
    rec = find_active(ifp, 0);
    if (rec == NULL)
        goto out;
    ph = (struct pppoe_hdr *)pkt->rp;
    if (debug & 2) {
        sceInetPrintf("PPPoE: Receive packet:\n");
        sceInetPrintf(" ver_type=0x%x", ph->vertype);
        sceInetPrintf(" code=0x%x", ph->code);
        sceInetPrintf(" sid=0x%x", HTONS(ph->sid));
        sceInetPrintf(" len=%dB", HTONS(ph->len));
        sceInetPrintf("\n");
        sceInetPrintf(" options:\n");
        hexdump(NULL, pkt->rp + 6, HTONS(ph->len));
    }
    if (ph->vertype != 0x11)
        goto out;
    sid = HTONS(ph->sid);
    code = ph->code;
    if (code == 0xa7 && rec->sid == sid && MAC_EQ(src, &rec->peer)) {
        if (debug & 1)
            sceInetPrintf("PPPoE: Rcv PADT\n");
        session_down(rec, 0);
        goto out;
    }
    cookie_len = 0;
    hu_len = 0;
    ac_len = 0;
    hu = NULL;
    ac = NULL;
    cookie = NULL;
    p = pkt->rp + 6;
    end = p + HTONS(ph->len);
    while (p < end) {
        tag = GET16(p);
        p += 2;
        switch (tag) {
        case 0x0000:            /* End-Of-List */
            goto done;
        case 0x0101:            /* Service-Name */
        case 0x0105:            /* Vendor-Specific */
        case 0x0110:            /* Relay-Session-Id */
            break;
        case 0x0102:            /* AC-Name */
            ac = p + 2;
            ac_len = GET16(p);
            p = ac + ac_len;
            continue;
        case 0x0103:            /* Host-Uniq */
            hu = p + 2;
            hu_len = GET16(p);
            p = hu + hu_len;
            continue;
        case 0x0104:            /* AC-Cookie */
            cookie = p + 2;
            cookie_len = GET16(p);
            p = cookie + cookie_len;
            continue;
        case 0x0201:            /* Service-Name-Error */
            msg = "PPPoE: service name error(";
        error:                  /* the three error tags print their text (a goto, as the bytes have it) */
            sceInetPrintf(msg);
            print_escaped(p + 2, GET16(p));
            sceInetPrintf(")\n");
            break;
        case 0x0202:            /* AC-System-Error */
            msg = "PPPoE: AC system error(";
            goto error;
        case 0x0203:            /* Generic-Error */
            msg = "PPPoE: generic error(";
            goto error;
        default:
            sceInetPrintf("%s: unknown PPPoE tag 0x%04x\n", "pppoeds_rcv", tag);
            break;
        }
        p += GET16(p) + 2;
    }
done:
    switch (rec->state) {
    case 2:                     /* PADI sent: a PADO */
        if (code != 0x07)
            break;
        if (MAC_EQ(src, &zero_mac))
            break;
        if (MAC_EQ(src, &bcast_mac))
            break;
        if (src->w[0] == IF_MAC(ifp)[0] && src->w[1] == IF_MAC(ifp)[1] && src->w[2] == IF_MAC(ifp)[2])
            break;
        if (rec->hu_len != 0) {
            if (rec->hu_len != hu_len)
                break;
            if (bcmp(rec->hu, hu, rec->hu_len) != 0)
                break;
        }
        if (rec->ac_len != 0) {
            if (rec->ac_len != ac_len)
                break;
            if (bcmp(rec->ac, ac, rec->ac_len) != 0)
                break;
        }
        if ((u16)cookie_len != 0) {
            if ((rec->cookie = sceInetAllocMem(ifp, (u16)cookie_len)) == NULL)
                break;
            rec->cookie_len = cookie_len;
            bcopy(cookie, rec->cookie, (u16)cookie_len);
        }
        rec->timer = timer_cancel(rec->timer, "pppoe.c", 591);
        if (debug & 1)
            sceInetPrintf("PPPoE: Rcv PADO\n");
        rec->sid = 0;
        MAC_COPY(&rec->peer, src);
        rec->retry.fn = send_padr;
        rec->retry.count = 0;
        retry_cb(rec);
        rec->state = 3;
        break;
    case 3:                     /* PADR sent: a PADS */
        if (code != 0x65)
            break;
        if (!MAC_EQ(src, &rec->peer))
            break;
        if (rec->hu_len != 0) {
            if (rec->hu_len != hu_len)
                break;
            if (bcmp(rec->hu, hu, rec->hu_len) != 0)
                break;
        }
        rec->timer = timer_cancel(rec->timer, "pppoe.c", 616);
        rec->state = 4;
        rec->sid = sid;
        if (debug & 1)
            sceInetPrintf("PPPoE: Rcv PADS session_id=%d\n", sid);
        SetEventFlag(rec->ops.evfid, 0x10000);
        break;
    }
out:
    pkt_free_chain(ifp, pkt);
    GP_LEAVE(gp);
    return NULL;
}

/* @0x0154c pppoe_sess_rcv: a session frame (Ethernet type 0x8864) */
struct pkt *pppoe_sess_rcv(struct netif *ifp, struct ether_hdr *eh, struct mac *src, struct pkt *pkt)
{
    u32 gp;
    struct pppoe *rec;
    struct pppoe_hdr *ph;
    struct ppp_if *up;
    struct ppp_ifnet *nif;
    u32 len;

    GP_ENTER(gp);
    if ((u32)(pkt->wp - pkt->rp) < 6)
        goto drop;
    ph = (struct pppoe_hdr *)pkt->rp;
    rec = find_session(ifp, HTONS(ph->sid));
    if (rec == NULL)
        goto drop;
    if (rec->state != 4 || !MAC_EQ(src, &rec->peer))
        goto drop;
    len = HTONS(ph->len);
    if (pkt->wp - pkt->rp - 6 < len)
        goto drop;
    pkt->rp += 6;
    pkt->wp = pkt->rp + len;
    if (GET16(pkt->rp) == 0x0021) {     /* an IP datagram: straight to the PPP interface's queue */
        up = rec->ops.reserved[0];
        if (up->phase != 7)
            goto drop;
        if (rec->rxq.head == NULL && up->busy == 0) {
            pkt->rp += 2;
            nif = &up->ifnet;
            sceInetPktEnQ(&nif->inq, pkt);
            SetEventFlag(nif->evf, 4);
            SetEventFlag(up->evf, 0x80000);
            up->ip_in++;
            goto ret;
        }
    }
    sceInetPktEnQ(&rec->rxq, pkt);
    SetEventFlag(rec->ops.evfid, 0x100);
    goto ret;
drop:
    pkt_free_chain(ifp, pkt);
ret:
    GP_LEAVE(gp);
    return NULL;
}

/* @0x01740 pppoe_input: INET's hook for received Ethernet frames; returns the packet when it
 * is not PPPoE (INET goes on with it), NULL when it was taken. */
struct pkt *pppoe_input(struct netif *ifp, struct pkt *pkt)
{
    struct ether_hdr *eh;

    if ((u32)(pkt->wp - pkt->rp) < 14)
        return pkt;
    eh = (struct ether_hdr *)pkt->rp;
    switch (HTONS(eh->type)) {
    case 0x8863:
        pkt->rp = (u8 *)eh + 14;
        pkt = pppoeds_rcv(ifp, eh, &eh->src, pkt);
        break;
    case 0x8864:
        pkt->rp = (u8 *)eh + 14;
        pkt = pppoe_sess_rcv(ifp, eh, &eh->src, pkt);
        break;
    }
    return pkt;
}

/* @0x017dc modem_start: the PPP layer's start; 0 once the session is up, else -1 (discovery
 * started or another record of the interface still in discovery) */
int modem_start(void *priv, int flags)
{
    struct pppoe *rec = priv;
    u32 gp;
    int r;

    GP_ENTER(gp);
    if (rec->state == 0) {
        if (find_active(rec->ifp, 1) != NULL) {
            GP_LEAVE(gp);
            return -1;
        }
        start_discovery(rec);
    }
    if (rec->state == 4) {
        rec->stopped = 0;
        SetEventFlag(rec->ops.evfid, 1);
        SetEventFlag(rec->ops.evfid, 0x10);
        r = 0;
    } else
        r = -1;
    GP_LEAVE(gp);
    return r;
}

/* @0x0187c modem_stop */
int modem_stop(void *priv, int flags)
{
    struct pppoe *rec = priv;
    u32 gp;

    GP_ENTER(gp);
    if (rec->state != 0)
        session_down(rec, 1);
    rec->stopped = 1;
    GP_LEAVE(gp);
    return 0;
}

/* Matched (forty-first network pass; was 12 words): the zero result is set in an else branch
 * after the packet test (retail sets it in the test's delay slot). With n = 0 before the test
 * gcc gave the packet and the length each other's registers; "if (p == NULL) n = 0; else ..."
 * matches too, so the bytes cannot tell the two spellings apart.
 * @0x018d8 modem_recv: one queued session payload (the rest of a longer one is lost) */
int modem_recv(void *priv, void *buf, int len)
{
    struct pppoe *rec = priv;
    u32 gp;
    struct pkt *p;
    int n;

    GP_ENTER(gp);
    p = sceInetPktDeQ(&rec->rxq);
    if (p != NULL) {
        n = p->wp - p->rp;
        if (len < n)
            n = len;
        bcopy(p->rp, buf, n);
        rec->rx_bytes += n;
        pkt_free_chain(rec->ifp, p);
    } else
        n = 0;
    GP_LEAVE(gp);
    return n;
}

/* @0x01990 modem_send: one PPP frame as a session payload; len is returned when not in
 * session too (nothing is sent then) */
int modem_send(void *priv, void *buf, int len)
{
    struct pppoe *rec = priv;
    u32 gp;
    struct pkt *p;

    GP_ENTER(gp);
    if (rec->state == 4) {
        p = pkt_new(rec->ifp, buf, len);
        if (p == NULL)
            len = -1;
        else {
            pppoe_output(rec, &rec->peer, 0, rec->sid, p, 1);
            rec->tx_bytes += len;
        }
    }
    GP_LEAVE(gp);
    return len;
}

/* Forty-eighth pass: matched (was 173 words). Two causes, each confirmed by the bytes: the
 * record comes in as a void * (the type of the modem ops table's control slot) and is converted
 * in a typed local, so its copy into s0 is the last of the prologue (the thirty-eighth pass's
 * cause); and each case that succeeds leaves with break to the one "return r" (a return r in
 * each case gave other registers: len, ptr and r in s2, s3, s1 instead of retail's s1, s2,
 * s3; read as gcc's allocation priorities). The bytes cannot tell the -504 / -512 blocks
 * written in each case from one shared block reached by goto (both forms gave the same
 * unlinked result; gcc cross-jumps the copies).
 * @0x01a30 pppoe_control: the modem control codes; 0xd000000x are PPPoE's own and only
 * allowed while idle */
int pppoe_control(void *dev, int code, void *ptr, int len)
{
    struct pppoe *rec = dev;
    int r = 0;
    int zero;
    u8 *hu;
    u32 id;

    if (rec == NULL)
        return -502;
    if ((code & 0xf0000000) == 0xd0000000 && rec->state != 0)
        return -502;
    switch (code) {
    case 0xc0000100:            /* sceModemCC_GET_IF_TYPE: generic */
        if (len != 4)
            return -512;
        zero = 0;
        bcopy(&zero, ptr, 4);
        break;
    case 0xc0010000:            /* sceModemCC_GET_RX_COUNT */
        if (len != 4)
            return -512;
        bcopy(&rec->rx_bytes, ptr, 4);
        break;
    case 0xc0010001:            /* sceModemCC_GET_TX_COUNT */
        if (len != 4)
            return -512;
        bcopy(&rec->tx_bytes, ptr, 4);
        break;
    case 0xc0000200:            /* sceModemCC_GET_DIALCONF: none */
        *(char *)ptr = 0;
        break;
    case 0xd0000001:            /* Service-Name */
        if (rec->svc_len != 0 && rec->svc != NULL)
            sceInetFreeMem(rec->ifp, rec->svc);
        rec->svc_len = len;
        if (len != 0) {
            if ((rec->svc = sceInetAllocMem(rec->ifp, len)) == NULL)
                {
                r = -504;
                break;
            }
            bcopy(ptr, rec->svc, len);
            break;
        }
        rec->svc = NULL;
        break;
    case 0xd0000002:            /* AC-Name */
        if (rec->ac_len != 0 && rec->ac != NULL)
            sceInetFreeMem(rec->ifp, rec->ac);
        rec->ac_len = len;
        if (len != 0) {
            if ((rec->ac = sceInetAllocMem(rec->ifp, len)) == NULL)
                {
                r = -504;
                break;
            }
            bcopy(ptr, rec->ac, len);
            break;
        }
        rec->ac = NULL;
        break;
    case 0xd0000003:            /* Host-Uniq */
        if (rec->hu_len != 0 && rec->hu != NULL)
            sceInetFreeMem(rec->ifp, rec->hu);
        rec->hu_len = len;
        if (len != 0) {
            if ((rec->hu = sceInetAllocMem(rec->ifp, len)) == NULL)
                {
                r = -504;
                break;
            }
            bcopy(ptr, rec->hu, len);
            break;
        }
        rec->hu = NULL;
        break;
    case 0xd0000004:            /* Host-Uniq from the PPP interface's word 8, on / off */
        if (ptr == NULL || len != 1)
            return -512;
        if (rec->hu_len != 0 && rec->hu != NULL)
            sceInetFreeMem(rec->ifp, rec->hu);
        if (*(u8 *)ptr == 0) {
            rec->hu_len = 0;
            break;
        }
        rec->hu_len = 4;
        if ((hu = rec->hu = sceInetAllocMem(rec->ifp, len)) == NULL) {
            r = -504;
            break;
        }
        id = ((struct ppp_if *)rec->ops.reserved[0])->id;
        hu[0] = id >> 24;
        hu[1] = id >> 16;
        hu[2] = id >> 8;
        hu[3] = id;
        break;
    case 0xd0000005:            /* both Ethernet types */
        if (ptr == NULL || len != 4) {
            r = -512;
            break;
        }
        bcopy(ptr, &rec->etype_disc, 4);
        break;
    case 0xd0000006:            /* session Ethernet type and the next two bytes */
        if (ptr == NULL || len != 4) {
            r = -512;
            break;
        }
        bcopy(ptr, &rec->etype_sess, 4);
        break;
    default:
        r = -513;
        break;
    }
    return r;
}


/* @0x01da0 modem_control */
int modem_control(struct pppoe *rec, int code, void *ptr, int len)
{
    u32 gp;
    int r;

    GP_ENTER(gp);
    r = pppoe_control(rec, code, ptr, len);
    GP_LEAVE(gp);
    return r;
}

/* @0x01dd0 pppoe_attach: INET's start hook (interface control 0x20000): a record and a modem
 * device for the interface */
int pppoe_attach(struct netif *ifp)
{
    u32 gp;
    struct pppoe *rec;
    sceModemOps_t *ops;
    struct ppp_if *up;
    struct pppoe *old;
    struct if_ent *e;
    u8 *hu;
    u32 id;
    int r = 0;

    GP_ENTER(gp);
    rec = sceInetAllocMem(ifp, sizeof(*rec));
    if (rec == NULL)
        goto fail;
    bzero(rec, sizeof(*rec));
    ops = &rec->ops;
    rec->ifp = ifp;
    ops->module_name = "pppoe";
    ops->vendor_name = ifp->vendor;
    ops->device_name = ifp->device;
    ops->bus_type = ifp->bus_type;
    bcopy(ifp->bus_loc, ops->bus_loc, sizeof(ops->bus_loc));
    ops->prot_ver = 0x100;
    ops->start = (void *)modem_start;
    ops->stop = (void *)modem_stop;
    ops->recv = (void *)modem_recv;
    ops->send = (void *)modem_send;
    ops->impl_ver = 0;
    ops->priv = rec;
    ops->control = (void *)modem_control;
    if (sceModemRegisterDevice(ops) < 0)
        goto fail;
    rec->etype_disc = 0x8863;
    rec->etype_sess = 0x8864;
    if ((rec->hu = sceInetAllocMem(ifp, 4)) == NULL)
        goto fail;
    up = rec->ops.reserved[0];
    rec->hu_len = 4;
    id = up->id;
    hu = rec->hu;
    hu[0] = id >> 24;
    hu[1] = id >> 16;
    hu[2] = id >> 8;
    hu[3] = id;
    up->ifnet.flags |= ifp->flags & 0x400;
    for (e = if_list.head; e != NULL; e = e->next) {
        if (ifp == e->ifp)
            goto linked;
    }
    e = sceInetAllocMem(ifp, sizeof(*e));
    if (e == NULL) {
        if (rec->hu != NULL)
            sceInetFreeMem(ifp, rec->hu);
        if (rec != NULL)
            sceInetFreeMem(ifp, rec);
    fail:                       /* (placed here, as the bytes have it) */
        r = -501;
        goto ret;
    }
    e->ifp = ifp;
    if ((e->prev = if_list.tail) != NULL)
        e->prev->next = e;
    else
        if_list.head = e;
    e->next = NULL;
    if_list.tail = e;
linked:
    old = ifp->pppoe;
    ifp->pppoe = rec;
    if ((rec->next = old) != NULL)
        old->prev = rec;
ret:
    GP_LEAVE(gp);
    return r;
}

/* @0x01ff0 pppoe_detach: INET's stop hook (interface control 0x20001) */
int pppoe_detach(struct netif *ifp)
{
    u32 gp;
    struct pppoe *rec, *next;
    struct if_ent *e;
    int r;

    GP_ENTER(gp);
    rec = ifp->pppoe;
    r = 0;
    for (; rec != NULL; rec = next) {
        if (sceModemUnregisterDevice(&rec->ops) < 0) {
            r = -501;
            break;
        }
        next = rec->next;
        if (rec != NULL)
            sceInetFreeMem(ifp, rec);
    }
    ifp->pppoe = NULL;
    for (e = if_list.head; e != NULL; e = e->next) {
        if (ifp == e->ifp) {
            (e->prev ? e->prev->next : if_list.head) = e->next;
            (e->next ? e->next->prev : if_list.tail) = e->prev;
            if (e != NULL)
                sceInetFreeMem(ifp, e);
            break;
        }
    }
    GP_LEAVE(gp);
    return r;
}

/* @0x02110 pppoe_busy: -502 while any record of the interface is not idle */
int pppoe_busy(struct netif *ifp)
{
    u32 gp;
    struct pppoe *rec;

    GP_ENTER(gp);
    for (rec = ifp->pppoe; rec != NULL; rec = rec->next) {
        if (rec->state != 0) {
            GP_LEAVE(gp);
            return -502;
        }
    }
    GP_LEAVE(gp);
    return 0;
}

/* @0x02164 pppoe_down_all: every record of the interface back to idle (PADT sent) */
int pppoe_down_all(struct netif *ifp)
{
    u32 gp;
    struct pppoe *rec;

    GP_ENTER(gp);
    for (rec = ifp->pppoe; rec != NULL; rec = rec->next) {
        if (rec->state != 0)
            session_down(rec, 1);
    }
    GP_LEAVE(gp);
    return 0;
}

/* @0x021d4 module_stop: unload. The hooks and the thread are gone before the busy test, so a
 * refused unload (2) leaves the module without them (as retail). */
int module_stop(void)
{
    struct if_ent *e, *enext;
    struct pppoe *rec, *rnext;

    sceInetUnregisterPPPoE(&hooks);
    TerminateThread(thread_id);
    DeleteThread(thread_id);
    for (e = if_list.head; e != NULL; e = e->next) {
        for (rec = e->ifp->pppoe; rec != NULL; rec = rec->next) {
            if (rec->state != 0) {
                sceInetPrintf("pppoe: can't unload (busy)\n");
                return 2;
            }
        }
    }
    for (e = if_list.head; e != NULL; e = enext) {
        enext = e->next;
        for (rec = e->ifp->pppoe; rec != NULL; rec = rnext) {
            rnext = rec->next;
            sceModemUnregisterDevice(&rec->ops);
            if (rec != NULL)
                sceInetFreeMem(e->ifp, rec);
        }
        e->ifp->pppoe = NULL;
        if (e != NULL)
            sceInetFreeMem(e->ifp, e);
    }
    if_list.head = if_list.tail = NULL;
    DeleteSema(sema_id);
    DeleteEventFlag(evf);
    CancelAlarm(alarm_cb, &tick_clock);
    timer_free();
    return 1;
}

/* @0x02350 can_unload: whether this modload can list modules (so unloading is possible) */
int can_unload(void)
{
    int buf;
    int count = -1;

    GetModuleIdList(&buf, 1, &count);
    return count >= 0;
}

#define isdigit(c) (look_ctype_table(c) & 4)

/* NOT MATCHED: 1 word differs: at the loop exit this build undoes the argv increment that
 * the assembler moved into the loop branch's delay slot (addiu s2,s2,-4); retail has a nop
 * there. The loop is a goto into a do-while because every other shape tried (while, for, for(;;)
 * with break, the increment at the end) duplicates the test at the top, which retail does not.
 * Thirty-third pass (cc1 output read): the undo is cc1's own (its delay-slot pass puts
 * "addu $18,$18,-4" in timer_init's jal slot), so that pass takes argv as live after the loop
 * where retail's did not; no form tried.
 * @0x02388 start: options debug=<hex>, thpri=<9..123> (default 68), thstack=<n>[KB] (default
 * 16 KB); argc < 0 is the unload request */
int start(int argc, char **argv)
{
    int prio, stack, d, r;
    char *p, *s;
    struct EventFlagParam efp;
    struct SemaParam sp;

    if (argc < 0)
        return module_stop();
    prio = 0x44;
    stack = 0x4000;
    goto next;              /* a goto into the loop: retail tests at the bottom only */
    do {
        argv++;
        if (strncmp("debug=", *argv, 6) == 0) {
            d = 0;
            for (p = *argv + 6; *p != 0; p++) {
                d <<= 4;
                if (*p >= '0' && *p <= '9')
                    d |= *p - '0';
                else if (*p >= 'a' && *p <= 'f')
                    d |= *p - 'a' + 10;
                else
                    goto bad;
            }
            debug = d;
        } else if (strncmp("thpri=", *argv, 6) == 0) {
            s = *argv;
            p = s + 6;
            if (!isdigit(s[6]))
                goto bad;
            prio = strtol(p, NULL, 10);
            if (prio < 9 || prio > 123)
                goto bad;
            while (*p != 0 && isdigit(*p))
                p++;
            if (*p != 0)
                goto bad;
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            s = *argv;
            p = s + 8;
            if (!isdigit(s[8]))
                goto bad;
            stack = strtol(p, NULL, 10);
            while (*p != 0 && isdigit(*p))
                p++;
            if (strcmp(p, "KB") == 0)
                stack <<= 10;
            else if (*p != 0)
                goto bad;
        } else {
        bad:
            sceInetPrintf("pppoe: invalid option (%s)\n", *argv);
            return 1;
        }
    next:
        ;
    } while (--argc > 0);
    timer_init();
    USec2SysClock(1000, &tick_clock);
    if ((r = SetAlarm(&tick_clock, alarm_cb, &tick_clock)) != 0) {
        sceInetPrintf("pppoe: SetAlarm (%d)\n", r);
        goto err_timer;
    }
    efp.attr = 2;
    efp.initPattern = 0;
    efp.option = 0;
    if ((evf = CreateEventFlag(&efp)) <= 0)
        goto err_alarm;
    sp.attr = 1;
    sp.initCount = 1;
    sp.maxCount = 1;
    sp.option = 0;
    if ((sema_id = CreateSema(&sp)) <= 0) {
        sceInetPrintf("inet: CreateSema (%d)\n", sema_id);
        goto err_evf;
    }
    thread_pri = prio;
    thread_stack = stack;
    if ((thread_id = start_thread(manage_thread, NULL, prio, stack)) <= 0)
        goto err_sema;
    hooks.attach = pppoe_attach;
    hooks.detach = pppoe_detach;
    hooks.busy = pppoe_busy;
    hooks.down_all = pppoe_down_all;
    hooks.input = pppoe_input;
    hooks.output = NULL;
    if (sceInetRegisterPPPoE(&hooks) < 0)
        goto err_sema;
    return can_unload() ? 2 : 0;
err_sema:
    DeleteSema(sema_id);
err_evf:
    DeleteEventFlag(evf);
err_alarm:
    CancelAlarm(alarm_cb, &tick_clock);
err_timer:
    timer_free();
    return 1;
}
