/* PPP: the IP Control Protocol (RFC 1332, with the DNS options 0x81 / 0x83 of RFC 1877),
 * retail 0x03bf0-0x04ee0 ("ipcp.c" in its strings). Hand-written, matched against the game's
 * PPP.IRX; see ppp.c. Names are readings; the line numbers passed to the error print and the
 * timer calls are retail's (its __LINE__ values). */
#include "ppp.h"

void ipcp_timer_start(struct ppp *ppp);

/* Matched since the twenty-seventh pass (PUT16's parameter a u16, as lcp_snd).
 * @0x03bf0 ipcp_snd: builds and sends one IPCP packet (codes 1-7, as lcp_snd) */
void ipcp_snd(struct ppp *ppp, u8 *data, int code, int id, int len, int rcode)
{
    struct pkt *p;
    struct ipcp *l;
    u8 *h;
    u32 n;

    p = pkt_alloc(&ppp->dev, ppp_mtu(ppp));
    if (p == NULL) {
        PPP_ERR("ipcp.c", 27, "ipcp_snd - no space");
        return;
    }
    PUTC(p, code);
    switch ((u8)code) {
    case 1:
        l = &ppp->ipcp;
        PUTC(p, ++ppp->ipcp_id);
        PUT16(p, 0);
        if (l->req.flags & IO_ADDR) {
            PUTC(p, 3);
            PUTC(p, 6);
            PUT32(p, l->req.addr);
        }
        if (l->req.flags & IO_VJ) {
            if (l->his.flags & IO_VJ_OLD) {
                PUTC(p, 2);
                PUTC(p, 4);
                PUT16(p, l->req.vj_proto);
            } else {
                PUTC(p, 2);
                PUTC(p, 6);
                PUT16(p, l->req.vj_proto);
                PUTC(p, l->req.vj_maxslot);
                PUTC(p, l->req.vj_cslot);
            }
        }
        if (l->req.flags & IO_DNS1) {
            PUTC(p, 0x81);
            PUTC(p, 6);
            PUT32(p, l->req.dns1);
        }
        if (l->req.flags & IO_DNS2) {
            PUTC(p, 0x83);
            PUTC(p, 6);
            PUT32(p, l->req.dns2);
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
    case 5:
        PUTC(p, ++ppp->ipcp_id);
        PUT16(p, 4);
        break;
    case 6:
        PUTC(p, id);
        PUT16(p, 4);
        break;
    case 7:
        PUTC(p, ++ppp->ipcp_id);
        PUT16(p, len + 8);
        PUTC(p, rcode);
        PUTC(p, id);
        PUT16(p, len + 4);
        ppp_bcopy(data, p->wp, len);
        p->wp += len;
        break;
    }
    dll_snd(ppp, 0x8021, p);
}

/* @0x04024 ipcp_event: one event of the automaton (the tables shared with LCP). When the
 * request or answer budget is used up in a negotiating state, LCP is closed. */
void ipcp_event(struct ppp *ppp, int ev, u8 *data, int code, int id, int len)
{
    int old = ppp->ipcp_state;
    u16 act = fsm_action[ev][old];
    int next = fsm_next[ev][old];
    struct ipcp *l = &ppp->ipcp;
    struct ppp_cfg *cfg = &ppp->cfg;

    if (next == ST_NONE)
        return;
    if ((ppp->debug & 2) && old != next) {
        sceInetPrintf("IPCP: << ");
        print_state(next);
        sceInetPrintf(" >>\n");
    }
    ppp->ipcp_state = next;
    if (act != 0) {
        if (act & A_TLU) {
            vj_init(ppp, l->his.vj_maxslot);
            /* the network is up only with an address for both ends */
            if (ppp->ipcp.req.addr != 0 && ppp->ipcp.his.addr != 0)
                ppp_phase(ppp, 6, 0);
            else
                ppp_phase(ppp, 6, -6);
        }
        if (act & A_TLS) {
            ppp_bzero(l, sizeof *l);
            l->want.flags |= cfg->want.ipcp.f_addr ? IO_ADDR : 0;
            l->want.addr = cfg->want.ipcp.addr;
            l->mask = cfg->want.ipcp.mask;
            l->want.flags |= cfg->want.ipcp.f_vj ? IO_VJ : 0;
            l->want.vj_proto = 0x2d;
            l->want.vj_maxslot = 15;
            l->want.vj_cslot = 1;
            l->want.flags |= cfg->want.ipcp.f_dns1 ? IO_DNS1 : 0;
            l->want.flags |= cfg->want.ipcp.f_dns2 ? IO_DNS2 : 0;
            l->want.dns1 = cfg->want.ipcp.dns1;
            l->want.dns2 = cfg->want.ipcp.dns2;
            l->allow.flags |= cfg->allow.ipcp.f_addr ? IO_ADDR : 0;
            l->allow.addr = cfg->allow.ipcp.addr;
            l->allow_mask = cfg->allow.ipcp.mask;
            l->allow.flags |= cfg->allow.ipcp.f_vj ? IO_VJ : 0;
            l->allow.vj_proto = 0x2d;
            l->allow.vj_maxslot = 15;
            l->allow.vj_cslot = 0;
            ppp_bcopy(&l->want, &l->req, sizeof l->req);
            l->his.addr = 0;
            l->restart_ms = cfg->ipcp_restart_ms;
        }
        if (act & A_IRC)
            ppp->ipcp_restart = (ppp->ipcp_state == 4 || ppp->ipcp_state == 5) ? cfg->ipcp_max_terminate
                                                                               : cfg->ipcp_max_configure;
        if (act & A_ZRC) {
            ppp->ipcp_restart = 0;
            ipcp_timer_start(ppp);
        }
        /* goto: a send whose budget is used up ends the actions (retail jumps out) */
        if (act & A_SCR) {
            if (ppp->ipcp_scr_left-- <= 0)
                goto out;
            ipcp_snd(ppp, data, 1, id, len, 0);
            ipcp_timer_start(ppp);
        }
        if (act & A_SCA) {
            if (ppp->ipcp_sca_left-- <= 0)
                goto out;
            ipcp_snd(ppp, data, 2, id, len, 0);
        }
        if (act & A_SCN) {
            if (ppp->ipcp_sca_left-- <= 0)
                goto out;
            ipcp_snd(ppp, data, ppp->ipcp_reject ? 4 : 3, id, len, 0);
        }
        if (act & A_STR) {
            ipcp_snd(ppp, data, 5, id, len, 0);
            ipcp_timer_start(ppp);
        }
        if (act & A_STA)
            ipcp_snd(ppp, data, 6, id, len, 0);
        if (act & A_SCJ)
            ipcp_snd(ppp, data, 7, id, len, code);
    }
out:
    switch (ppp->ipcp_state) {
    case 4:     /* Closing */
    case 5:     /* Stopping */
    case 6:     /* Req-Sent */
    case 8:     /* Ack-Sent */
        if (ppp->ipcp_scr_left > 0 && ppp->ipcp_sca_left > 0)
            break;
        ppp->ipcp_restart_tid = untimeout(ppp->ipcp_restart_tid, "ipcp.c", 184);
        lcp_close(ppp);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 9:
        ppp->ipcp_scr_left = ppp->ipcp_sca_left = cfg->ipcp_max_configure;
        /* fall through */
    case 7:     /* Ack-Rcvd */
    default:
        ppp->ipcp_restart_tid = untimeout(ppp->ipcp_restart_tid, "ipcp.c", 193);
        break;
    }
}

/* @0x044cc ipcp_timeout: the restart timer */
void ipcp_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->ipcp_restart_tid = 0;
    if (ppp->ipcp_restart-- <= 0)
        ipcp_event(ppp, EV_TO_M, NULL, 0, 0, 0);
    else
        ipcp_event(ppp, EV_TO_P, NULL, 0, 0, 0);
}

/* @0x04524 ipcp_timer_start: (re)starts the restart timer; ticks are 100 ms, rounded up */
void ipcp_timer_start(struct ppp *ppp)
{
    struct ipcp *l = &ppp->ipcp;

    ppp->ipcp_restart_tid = untimeout(ppp->ipcp_restart_tid, "ipcp.c", 210);
    if (l->restart_ms > 0)
        ppp->ipcp_restart_tid = timeout(ipcp_timeout, ppp, (l->restart_ms + 99) / 100, "ipcp.c", 212);
}

/* NOT MATCHED (fifty-fourth network pass: 381 words differ, 2140 bytes against retail's 2148;
 * was 421 words, 2132 bytes): register allocation (retail holds code, id and length in t4 / t3
 * / t2). The option's data reached through a pointer of its own, d = o + 2, set at the top of
 * each option loop's body (retail keeps o + 2 in a1): every GET and data byte through d 381
 * (only the GETs through d 422; d set after the length test 450; d block-local in each loop
 * 381). A cursor form of the GET macros was tried earlier, 449 words. CORRECTED in the
 * fifty-sixth pass: the Configure-Reject loop (code 4) also set d, which it never reads (a dead
 * store; gcc's output is the same without it, compared as assembler text): removed. Fifty-sixth
 * pass: d set inside each option case right before its GET (where retail forms o + 2, after
 * the case's first tests) 381, also in the Configure-Nak loop 401.
 * @0x045bc ipcp_rcv: one received IPCP packet (rp after the protocol field); ignored in the
 * Initial state. As in LCP only the first unacceptable option of a request is answered. */
int ipcp_rcv(struct ppp *ppp, struct pkt *p)
{
    struct ipcp *l = &ppp->ipcp;
    u8 *cp, *o, *d;
    u8 code, id;
    int len;
    u32 v;

    if (ppp->ipcp_state == 0)
        goto done;
    if (p->wp - p->rp < 4) {
        PPP_ERR("ipcp.c", 225, "ipcp_rcv - bad size");
        goto done;
    }
    code = *p->rp++;
    id = *p->rp++;
    cp = p->rp;
    len = GET16(cp);
    p->rp = cp + 2;
    len -= 4;
    if (len < 0 || p->wp - p->rp < len) {
        PPP_ERR("ipcp.c", 228, "ipcp_rcv - bad len");
        goto done;
    }
    switch (code) {
    case 1:
        ppp->ipcp_reject = 0;
        for (o = p->rp; o < p->wp; o += o[1]) {
            d = o + 2;
            if (p->wp < o + o[1])
                goto reject;
            switch (o[0]) {
            case 3:
                if (!(l->allow.flags & IO_ADDR))
                    goto reject;
                if (o[1] != 6)
                    goto reject;
                v = GET32(d);
                if ((l->allow.addr & l->allow_mask) != (v & l->allow_mask)) {
                    /* nak'ed with the address the configuration allows */
                    v = l->allow.addr;
                    d[0] = v >> 24;
                    d[1] = v >> 16;
                    d[2] = v >> 8;
                    d[3] = v;
                    goto nak;
                }
                l->his.flags |= IO_ADDR;
                l->his.addr = GET32(d);
                break;
            case 2:
                if (!(l->allow.flags & IO_VJ))
                    goto reject;
                if (o[1] != 4 && o[1] != 6)
                    goto reject;
                v = GET16(d);
                if (o[1] == 4) {
                    if (v != l->allow.vj_proto) {
                        d[0] = l->allow.vj_proto >> 8;
                        d[1] = l->allow.vj_proto;
                        goto nak;
                    }
                    l->his.flags |= IO_VJ | IO_VJ_OLD;
                    l->his.vj_proto = l->allow.vj_proto;
                    l->his.vj_maxslot = l->allow.vj_maxslot;
                    l->his.vj_cslot = l->allow.vj_cslot;
                } else if (v == l->allow.vj_proto && d[2] >= 3 && d[2] < 16 && d[3] < 2) {
                    l->his.flags = (l->his.flags & ~IO_VJ_OLD) | IO_VJ;
                    l->his.vj_proto = l->allow.vj_proto;
                    l->his.vj_maxslot = d[2];
                    l->his.vj_cslot = d[3];
                } else {
                    /* nak'ed with 15 slots, no slot-id compression */
                    d[2] = 15;
                    d[3] = 0;
                    d[0] = l->allow.vj_proto >> 8;
                    d[1] = l->allow.vj_proto;
                    goto nak;
                }
                break;
            default:
                goto reject;
            }
        }
        ipcp_event(ppp, EV_RCR_P, p->rp, code, id, len);
        goto done;
    reject:
        ppp->ipcp_reject = 1;
    nak:
        ipcp_event(ppp, EV_RCR_M, o, 0, id, o[1]);
        goto done;
    case 2:
        ipcp_event(ppp, EV_RCA, p->rp, code, id, len);
        goto done;
    case 3:
        for (o = p->rp; o < p->wp; o += o[1]) {
            d = o + 2;
            if (p->wp < o + o[1])
                break;
            switch (o[0]) {
            case 3:
                if ((l->req.flags & IO_ADDR) && o[1] == 6) {
                    v = GET32(d);
                    if ((l->want.addr & l->mask) == (v & l->mask))
                        l->req.addr = v;
                }
                break;
            case 0x81:
                if ((l->req.flags & IO_DNS1) && o[1] == 6)
                    l->req.dns1 = GET32(d);
                break;
            case 0x83:
                if ((l->req.flags & IO_DNS2) && o[1] == 6)
                    l->req.dns2 = GET32(d);
                break;
            case 2:
                if ((l->req.flags & IO_VJ) && (o[1] == 4 || o[1] == 6)) {
                    v = GET16(d);
                    if (o[1] == 4) {
                        if (v != l->req.vj_proto)
                            l->req.flags &= ~IO_VJ;
                    } else {
                        u8 m = d[2];

                        if (v == l->req.vj_proto && m >= 3 && m < 16 && d[3] < 2) {
                            l->req.vj_maxslot = m;
                            l->req.vj_cslot = d[3];
                        } else
                            l->req.flags &= ~IO_VJ;
                    }
                }
                break;
            }
        }
        ipcp_event(ppp, EV_RCN, p->rp, code, id, len);
        goto done;
    case 4:
        for (o = p->rp; o < p->wp; o += o[1]) {
            if (p->wp < o + o[1])
                break;
            switch (o[0]) {
            case 3:
                if ((l->req.flags & IO_ADDR) && o[1] == 6) {
                    l->req.flags &= ~IO_ADDR;
                    l->req.addr = 0;
                }
                break;
            case 0x81:
                if ((l->req.flags & IO_DNS1) && o[1] == 6) {
                    l->req.flags &= ~IO_DNS1;
                    l->req.dns1 = 0;
                }
                break;
            case 0x83:
                if ((l->req.flags & IO_DNS2) && o[1] == 6) {
                    l->req.flags &= ~IO_DNS2;
                    l->req.dns2 = 0;
                }
                break;
            case 2:
                if (l->req.flags & IO_VJ) {
                    /* a rejected 6-byte VJ option is asked for again in the old 4-byte form */
                    if (o[1] == 4)
                        l->req.flags &= ~IO_VJ;
                    else if (o[1] == 6)
                        l->his.flags |= IO_VJ_OLD;
                }
                break;
            }
        }
        ipcp_event(ppp, EV_RCN, p->rp, code, id, len);
        goto done;
    case 5:
        ipcp_event(ppp, EV_RTR, p->rp, code, id, len);
        goto done;
    case 6:
        ipcp_event(ppp, EV_RTA, p->rp, code, id, len);
        goto done;
    case 7:
        ipcp_event(ppp, EV_RXJ_P, p->rp, code, id, len);
        goto done;
    default:
        ipcp_event(ppp, EV_RUC, p->rp, code, id, len);
        goto done;
    }
done:
    pkt_free(&ppp->dev, p);
    return 0;
}

/* @0x04e20 ipcp_up */
void ipcp_up(struct ppp *ppp)
{
    ipcp_event(ppp, EV_UP, NULL, 0, 0, 0);
}

/* @0x04e50 ipcp_down */
void ipcp_down(struct ppp *ppp)
{
    ipcp_event(ppp, EV_DOWN, NULL, 0, 0, 0);
}

/* @0x04e80 ipcp_open */
void ipcp_open(struct ppp *ppp)
{
    ipcp_event(ppp, EV_OPEN, NULL, 0, 0, 0);
}

/* @0x04eb0 ipcp_close */
void ipcp_close(struct ppp *ppp)
{
    ipcp_event(ppp, EV_CLOSE, NULL, 0, 0, 0);
}
