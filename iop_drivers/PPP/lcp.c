/* PPP: the Link Control Protocol (RFC 1661), retail 0x04ee0-0x06988 ("lcp.c" in its strings).
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings. The line
 * numbers passed to the error print and the timer calls are retail's (its __LINE__ values). */
#include "ppp.h"

void lcp_timer_start(struct ppp *ppp);
void lcp_echo_start(struct ppp *ppp);

/* Matched since the twenty-seventh pass (PUT16's parameter a u16, see ppp.h; the 22 words of
 * the twenty-fifth pass were that, not the scheduling of len + 4 read there).
 * @0x04ee0 lcp_snd: builds and sends one LCP packet. Codes 2-4 send back the given options,
 * 7 rejects a packet (rcode, id and data are the rejected packet's), 9 / 10 carry our magic
 * number (0 when it is not negotiated). Code 8 (Protocol-Reject) is not built here (dll.c). */
void lcp_snd(struct ppp *ppp, u8 *data, int code, int id, int len, int rcode)
{
    struct pkt *p;
    struct lcp *l;
    u8 *h;
    u32 n;

    p = pkt_alloc(&ppp->dev, ppp_mtu(ppp));
    if (p == NULL) {
        PPP_ERR("lcp.c", 30, "lcp_snd - no space");
        return;
    }
    PUTC(p, code);
    switch ((u8)code) {
    case 1:
        l = &ppp->lcp;
        PUTC(p, ++ppp->lcp_id);
        PUT16(p, 0);
        if (l->req.flags & LO_MRU) {
            PUTC(p, 1);
            PUTC(p, 4);
            PUT16(p, l->req.mru);
        }
        if (l->req.flags & LO_ACCM) {
            PUTC(p, 2);
            PUTC(p, 6);
            PUT32(p, l->req.accm);
        }
        if (l->req.flags & LO_AUTH) {
            PUTC(p, 3);
            PUTC(p, l->req.auth == 0xc023 ? 4 : 5);
            PUT16(p, l->req.auth);
            if (l->req.auth == 0xc223)
                PUTC(p, 5);
        }
        if (l->req.flags & LO_MAGIC) {
            PUTC(p, 5);
            PUTC(p, 6);
            PUT32(p, l->req.magic);
        }
        if (l->req.flags & LO_PFC) {
            PUTC(p, 7);
            PUTC(p, 2);
        }
        if (l->req.flags & LO_ACFC) {
            PUTC(p, 8);
            PUTC(p, 2);
        }
        h = p->rp;
        n = p->wp - h;
        h[2] = n >> 8;
        h[3] = n;
        break;
    case 2:
    case 3:
    case 4:
        PUTC(p, id);
        PUT16(p, len + 4);
        ppp_bcopy(data, p->wp, len);
        p->wp += len;
        break;
    case 10:
        l = &ppp->lcp;
        if (len < 4)
            len = 4;
        PUTC(p, id);
        PUT16(p, len + 4);
        PUT32(p, (l->req.flags & LO_MAGIC) ? l->req.magic : 0);
        if (len > 4)
            ppp_bcopy(data + 4, p->wp, len - 4);
        p->wp += len;
        break;
    case 9:
        l = &ppp->lcp;
        PUTC(p, ++ppp->lcp_id);
        PUT16(p, 8);
        PUT32(p, (l->req.flags & LO_MAGIC) ? l->req.magic : 0);
        break;
    case 5:
        PUTC(p, ++ppp->lcp_id);
        PUT16(p, 4);
        break;
    case 6:
        PUTC(p, id);
        PUT16(p, 4);
        break;
    case 7:
        PUTC(p, ++ppp->lcp_id);
        PUT16(p, len + 8);
        PUTC(p, rcode);
        PUTC(p, id);
        PUT16(p, len + 4);
        ppp_bcopy(data, p->wp, len);
        p->wp += len;
        break;
    }
    dll_snd(ppp, 0xc021, p);
}

/* @0x05428 lcp_load: one direction's configured options as option bits */
void lcp_load(struct lcp_opts *d, struct lcp_want *s)
{
    d->flags |= s->f_mru ? LO_MRU : 0;
    d->flags |= s->f_accm ? LO_ACCM : 0;
    switch (s->auth) {
    case 0:
        d->flags &= ~LO_AUTH;
        break;
    case 3:
        d->flags |= LO_AUTH_ANY;
    case 1:
        d->auth = 0xc023;
        d->flags |= LO_AUTH;
        break;
    case 4:
        d->flags |= LO_AUTH_ANY;
    case 2:
        d->auth = 0xc223;
        d->flags |= LO_AUTH;
        break;
    }
    d->flags |= s->f_magic ? LO_MAGIC : 0;
    d->flags |= s->f_pfc ? LO_PFC : 0;
    d->flags |= s->f_acfc ? LO_ACFC : 0;
    d->mru = s->mru;
    d->accm = s->accm;
}

/* @0x05530 lcp_event: one event of the option negotiation automaton (the tables are shared
 * with IPCP). A send that has used up its budget skips the remaining actions. */
void lcp_event(struct ppp *ppp, int ev, u8 *data, int code, int id, int len)
{
    int old = ppp->lcp_state;
    u16 act = fsm_action[ev][old];
    int next = fsm_next[ev][old];
    struct lcp *l = &ppp->lcp;
    struct ppp_cfg *cfg = &ppp->cfg;

    if (next == ST_NONE)
        return;
    if ((ppp->debug & 2) && old != next) {
        sceInetPrintf("LCP : << ");
        print_state(next);
        sceInetPrintf(" >>\n");
    }
    ppp->lcp_state = next;
    if (act != 0) {
        if (act & A_TLU) {
            if (!(l->his.flags & LO_AUTH))
                l->his.auth = 0;
            if (!(l->req.flags & LO_AUTH))
                l->req.auth = 0;
            if (l->echo_ms > 0)
                lcp_echo_start(ppp);
            ppp_phase(ppp, 4, 0);
        }
        if (act & A_TLD)
            ppp_phase(ppp, 4, -6);
        if (act & A_TLS) {
            ppp_bzero(l, sizeof *l);
            lcp_load(&l->want, &cfg->want.lcp);
            lcp_load(&l->allow, &cfg->allow.lcp);
            l->want.magic = sceInetRand();
            ppp_bcopy(&l->want, &l->req, sizeof l->req);
            l->his.mru = ppp_mtu(ppp);
            l->his.accm = 0xffffffff;
            l->restart_ms = cfg->lcp_restart_ms;
            l->his.chap_alg = cfg->chap_alg;
            l->echo_ms = cfg->lcp_echo_ms;
        }
        if (act & A_TLF)
            ppp_phase(ppp, 8, 0);
        if (act & A_IRC)
            ppp->lcp_scr_left = ppp->lcp_sca_left = ppp->lcp_restart =
                (ppp->lcp_state == 4 || ppp->lcp_state == 5) ? cfg->lcp_max_terminate : cfg->lcp_max_configure;
        if (act & A_ZRC) {
            ppp->lcp_restart = 0;
            lcp_timer_start(ppp);
        }
        /* goto: a send whose budget is used up ends the actions (retail jumps out) */
        if (act & A_SCR) {
            if (ppp->lcp_scr_left-- <= 0)
                goto out;
            lcp_snd(ppp, data, 1, id, len, 0);
            lcp_timer_start(ppp);
        }
        if (act & A_SCA) {
            if (ppp->lcp_sca_left-- <= 0)
                goto out;
            lcp_snd(ppp, data, 2, id, len, 0);
        }
        if (act & A_SCN) {
            if (ppp->lcp_sca_left-- <= 0)
                goto out;
            lcp_snd(ppp, data, ppp->lcp_reject ? 4 : 3, id, len, 0);
        }
        if (act & A_STR) {
            lcp_snd(ppp, data, 5, id, len, 0);
            lcp_timer_start(ppp);
        }
        if (act & A_STA)
            lcp_snd(ppp, data, 6, id, len, 0);
        if (act & A_SCJ)
            lcp_snd(ppp, data, 7, id, len, code);
        if (act & A_SER)
            lcp_snd(ppp, data, 10, id, len, 0);
    }
out:
    if (next != 9)
        ppp->lcp_echo_tid = untimeout(ppp->lcp_echo_tid, "lcp.c", 220);
    switch (ppp->lcp_state) {
    case 4:     /* Closing */
    case 5:     /* Stopping */
    case 6:     /* Req-Sent */
    case 8:     /* Ack-Sent */
        if (ppp->lcp_scr_left > 0 && ppp->lcp_sca_left > 0)
            break;
        ppp->lcp_restart_tid = untimeout(ppp->lcp_restart_tid, "lcp.c", 224);
        ppp->lcp_scr_left = ppp->lcp_sca_left = cfg->lcp_max_configure;
        lcp_event(ppp, EV_TO_M, NULL, 0, 0, 0);
        break;
    /* every state is listed (retail has a ten-entry jump table); Ack-Rcvd (7) is among the
     * states whose restart timer is stopped */
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
    case 9:
    default:
        ppp->lcp_restart_tid = untimeout(ppp->lcp_restart_tid, "lcp.c", 233);
        break;
    }
}

/* @0x059d4 lcp_timeout: the restart timer */
void lcp_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->lcp_restart_tid = 0;
    if (ppp->lcp_restart-- <= 0)
        lcp_event(ppp, EV_TO_M, NULL, 0, 0, 0);
    else
        lcp_event(ppp, EV_TO_P, NULL, 0, 0, 0);
}

/* @0x05a2c lcp_timer_start: (re)starts the restart timer; ticks are 100 ms, rounded up */
void lcp_timer_start(struct ppp *ppp)
{
    struct lcp *l = &ppp->lcp;

    ppp->lcp_restart_tid = untimeout(ppp->lcp_restart_tid, "lcp.c", 250);
    if (l->restart_ms > 0)
        ppp->lcp_restart_tid = timeout(lcp_timeout, ppp, (l->restart_ms + 99) / 100,
                                       "lcp.c", 252);
}

/* @0x05ac4 lcp_echo_timeout: an Echo-Request every echo interval; when the allowed number of
 * requests has gone unanswered the link is closed */
void lcp_echo_timeout(void *arg)
{
    struct ppp *ppp = arg;
    struct lcp *l = &ppp->lcp;

    ppp->lcp_echo_tid = 0;
    if (ppp->lcp_echo_left-- <= 0) {
        lcp_event(ppp, EV_CLOSE, NULL, 0, 0, 0);
        return;
    }
    lcp_snd(ppp, NULL, 9, 0, 0, 0);
    ppp->lcp_echo_tid = timeout(lcp_echo_timeout, ppp, (l->echo_ms + 99) / 100,
                                "lcp.c", 265);
}

/* @0x05b88 lcp_echo_start: in state Opened, (re)starts the echo timer with a full budget */
void lcp_echo_start(struct ppp *ppp)
{
    struct lcp *l = &ppp->lcp;

    if (ppp->lcp_state == 9) {
        ppp->lcp_echo_left = ppp->cfg.echo_fails - 1;
        ppp->lcp_echo_tid = untimeout(ppp->lcp_echo_tid, "lcp.c", 275);
        if (l->echo_ms > 0)
            ppp->lcp_echo_tid = timeout(lcp_echo_timeout, ppp, (l->echo_ms + 99) / 100,
                                        "lcp.c", 278);
    }
}

/* NOT MATCHED: 689 words differ (unlinked check, fifty-sixth / fifty-seventh passes; 3,228 bytes
 * against retail's 3,216), register allocation: retail keeps the code byte in t0 (saved around
 * the calls, 8 more bytes of frame) and the option's data pointer (o + 2) in a register of its
 * own; the case layout and every test follow retail's order. Fifty-fourth pass: d = o + 2 as in
 * ipcp_rcv 685 words but 3,232 bytes (not used). Fifty-sixth pass: d = o + 2 in the
 * Configure-Request loop with every option byte read through d, set at the loop top 699 (3,232
 * bytes), set after the length test 710 (3,236).
 * @0x05c38 lcp_rcv: one received LCP packet (rp after the protocol field). A Configure-Request
 * gives RCR+ when every option is acceptable, else RCR- for the FIRST option that is not (it
 * alone is nak'ed with our value or rejected). */
int lcp_rcv(struct ppp *ppp, struct pkt *p)
{
    struct lcp *l = &ppp->lcp;
    u8 *cp, *o;
    u8 code, id;
    int len, v;
    u8 opt[8];

    if (p->wp - p->rp < 4) {
        PPP_ERR("lcp.c", 289, "lcp_rcv - bad size");
        goto done;
    }
    code = *p->rp++;
    id = *p->rp++;
    cp = p->rp;
    len = GET16(cp);
    p->rp = cp + 2;
    len -= 4;
    if (len < 0 || p->wp - p->rp < len) {
        PPP_ERR("lcp.c", 292, "lcp_rcv - bad len");
        goto done;
    }
    switch (code) {
    case 1:
        ppp->lcp_reject = 0;
        /* our own magic number: the request has looped back, dropped */
        for (o = p->rp; o < p->wp; o += o[1]) {
            if (p->wp < o + o[1])
                break;
            if (o[0] == 5) {
                if (!(l->allow.flags & LO_MAGIC) || o[1] != 6)
                    break;
                if (GET32(o + 2) == l->req.magic)
                    goto done;
            }
        }
        for (o = p->rp; o < p->wp; o += o[1]) {
            if (p->wp < o + o[1])
                goto reject;
            switch (o[0]) {
            case 1:
                if (!(l->allow.flags & LO_MRU) || o[1] != 4)
                    goto reject;
                v = GET16(o + 2);
                if (v < 128) {
                    u16 m = l->allow.mru;
                    if (m == 0)
                        m = ppp_mtu(ppp);
                    o[2] = m >> 8;
                    o[3] = m;
                    goto nak;
                }
                if (l->allow.mru != 0 && l->allow.mru < v) {
                    o[2] = l->allow.mru >> 8;
                    o[3] = l->allow.mru;
                    goto nak;
                }
                l->his.mru = v;
                l->his.flags |= LO_MRU;
                break;
            case 2:
                if (!(l->allow.flags & LO_ACCM))
                    goto reject;
                if (o[1] != 6)
                    goto reject;
                l->his.flags |= LO_ACCM;
                l->his.accm = GET32(o + 2);
                break;
            case 3:
                if (!(l->allow.flags & LO_AUTH))
                    goto reject;
                v = GET16(o + 2);
                if (v == 0xc023) {
                    if (o[1] != 4)
                        goto reject;
                    if (l->allow.auth != 0xc023 && !(l->allow.flags & LO_AUTH_ANY)) {
                        o[2] = l->allow.auth >> 8;
                        o[3] = l->allow.auth;
                        if (l->allow.auth != 0xc223)
                            goto nak;
                        /* nak'ed with CHAP: the option needs its algorithm byte (MD5) */
                        ppp_bcopy(o, opt, 4);
                        opt[1] = 5;
                        opt[4] = 5;
                        lcp_event(ppp, EV_RCR_M, opt, 0, id, 5);
                        goto done;
                    }
                    if ((l->his.flags & LO_AUTH) && l->his.auth == 0xc223 && ppp->phase == 5) {
                        chap_reset(ppp);
                        l->his.auth = v;
                        pap_start(ppp);
                    }
                } else if (v == 0xc223) {
                    if (o[1] < 5)
                        goto reject;
                    if (l->allow.auth != v && !(l->allow.flags & LO_AUTH_ANY)) {
                        o[2] = l->allow.auth >> 8;
                        o[3] = l->allow.auth;
                        if (l->allow.auth == 0xc023)
                            o[1] = 4;
                        goto nak;
                    }
                    if ((u8)(o[4] + 0x80) < 2) {
                        /* MS-CHAP (0x80, 0x81) */
                        if (l->his.chap_alg != 0 && l->his.chap_alg != o[4]) {
                            o[4] = l->his.chap_alg;
                            goto nak;
                        }
                        l->his.chap_alg = o[4];
                    } else {
                        if (o[4] != 5) {
                            if (o[1] == 5) {
                                o[4] = 5;
                                goto nak;
                            }
                            if (o[1] != 6)
                                goto reject;
                        }
                        if (l->his.chap_alg != 0 && l->his.chap_alg != o[4]) {
                            o[4] = l->his.chap_alg;
                            goto nak;
                        }
                        l->his.chap_alg = 5;
                    }
                } else
                    goto reject;
                l->his.auth = v;
                l->his.flags |= LO_AUTH;
                break;
            case 5:
                if (!(l->allow.flags & LO_MAGIC) && !(l->req.flags & LO_MAGIC))
                    goto reject;
                if (o[1] != 6)
                    goto reject;
                v = GET32(o + 2);
                if ((l->req.flags & LO_MAGIC) && v == l->req.magic) {
                    /* the same magic number as ours: nak'ed with a new random one */
                    v = sceInetRand();
                    o[2] = v >> 24;
                    o[3] = v >> 16;
                    o[4] = v >> 8;
                    o[5] = v;
                    goto nak;
                }
                l->his.magic = v;
                l->his.flags |= LO_MAGIC;
                break;
            case 7:
                if (!(l->allow.flags & LO_PFC))
                    goto reject;
                if (o[1] != 2)
                    goto reject;
                l->his.flags |= LO_PFC;
                break;
            case 8:
                if (!(l->allow.flags & LO_ACFC))
                    goto reject;
                if (o[1] != 2)
                    goto reject;
                l->his.flags |= LO_ACFC;
                break;
            case 4:
                if (!(l->allow.flags & LO_QUALITY))
                    goto reject;
                if (o[1] != 8)
                    goto reject;
                /* only LQR; nothing is recorded */
                if (GET16(o + 2) != 0xc025)
                    goto nak;
                break;
            default:
                goto reject;
            }
        }
        lcp_event(ppp, EV_RCR_P, p->rp, code, id, len);
        goto done;
    reject:
        ppp->lcp_reject = 1;
    nak:
        lcp_event(ppp, EV_RCR_M, o, 0, id, o[1]);
        goto done;
    case 2:
        lcp_event(ppp, EV_RCA, p->rp, code, id, len);
        goto done;
    case 3:
        for (o = p->rp; o < p->wp; o += o[1]) {
            if (p->wp < o + o[1])
                break;
            switch (o[0]) {
            case 1:
                if ((l->req.flags & LO_MRU) && o[1] == 4)
                    l->req.mru = GET16(o + 2);
                break;
            case 2:
                if ((l->req.flags & LO_ACCM) && o[1] == 6)
                    l->req.accm = GET32(o + 2);
                break;
            case 3:
                if (l->req.flags & LO_AUTH) {
                    v = GET16(o + 2);
                    if (v == 0xc023) {
                        if (o[1] != 4)
                            break;
                    } else if (v == 0xc223) {
                        if (o[1] != 5)
                            break;
                    } else {
                        l->req.flags &= ~LO_AUTH;
                        break;
                    }
                    if (l->req.auth == v || !(l->req.flags & LO_AUTH_ANY))
                        l->req.flags &= ~LO_AUTH;
                    else
                        l->req.auth = v;
                }
                break;
            case 5:
                if ((l->req.flags & LO_MAGIC) && o[1] == 6)
                    l->req.magic = GET32(o + 2);
                break;
            }
        }
        lcp_event(ppp, EV_RCN, p->rp, code, id, len);
        goto done;
    case 4:
        for (o = p->rp; o < p->wp; o += o[1]) {
            if (p->wp < o + o[1])
                break;
            switch (o[0]) {
            case 1:
                if ((l->req.flags & LO_MRU) && o[1] == 4)
                    l->req.flags &= ~LO_MRU;
                break;
            case 2:
                if ((l->req.flags & LO_ACCM) && o[1] == 6)
                    l->req.flags &= ~LO_ACCM;
                break;
            case 3:
                if (l->req.flags & LO_AUTH) {
                    v = GET16(o + 2);
                    if (v == 0xc023) {
                        if (o[1] == 4 && l->req.auth == v)
                            l->req.flags &= ~LO_AUTH;
                    } else if (v == 0xc223) {
                        if (o[1] == 5 && l->req.auth == v)
                            l->req.flags &= ~LO_AUTH;
                    }
                }
                break;
            case 5:
                if ((l->req.flags & LO_MAGIC) && o[1] == 6)
                    l->req.flags &= ~LO_MAGIC;
                break;
            case 7:
                if ((l->req.flags & LO_PFC) && o[1] == 2)
                    l->req.flags &= ~LO_PFC;
                break;
            case 8:
                if ((l->req.flags & LO_ACFC) && o[1] == 2)
                    l->req.flags &= ~LO_ACFC;
                break;
            }
        }
        lcp_event(ppp, EV_RCN, p->rp, code, id, len);
        goto done;
    case 5:
        lcp_event(ppp, EV_RTR, p->rp, code, id, len);
        goto done;
    case 6:
        lcp_event(ppp, EV_RTA, p->rp, code, id, len);
        goto done;
    case 7:
    case 8:
        lcp_event(ppp, EV_RXJ_P, p->rp, code, id, len);
        goto done;
    case 9:
        lcp_event(ppp, EV_RXR, p->rp, code, id, len);
        goto done;
    case 10:
        /* RETAIL SLIP: the "looped back" test reads the 4 bytes after the magic number */
        if ((l->req.flags & LO_MAGIC) && GET32(p->rp + 4) == l->req.magic)
            goto done;
        lcp_echo_start(ppp);
        goto done;
    case 11:
        goto done;
    default:
        lcp_event(ppp, EV_RUC, p->rp, code, id, len);
        goto done;
    }
done:
    pkt_free(&ppp->dev, p);
    return 0;
}

/* @0x068c8 lcp_up */
void lcp_up(struct ppp *ppp)
{
    lcp_event(ppp, EV_UP, NULL, 0, 0, 0);
}

/* @0x068f8 lcp_down */
void lcp_down(struct ppp *ppp)
{
    lcp_event(ppp, EV_DOWN, NULL, 0, 0, 0);
}

/* @0x06928 lcp_open */
void lcp_open(struct ppp *ppp)
{
    lcp_event(ppp, EV_OPEN, NULL, 0, 0, 0);
}

/* @0x06958 lcp_close */
void lcp_close(struct ppp *ppp)
{
    lcp_event(ppp, EV_CLOSE, NULL, 0, 0, 0);
}
