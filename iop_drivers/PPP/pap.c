/* PPP: the Password Authentication Protocol (RFC 1334), retail 0x08690-0x08fcc ("pap.c" in its
 * strings). Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings.
 * The line numbers passed to the error print and the timer calls are retail's. Both sides are
 * here: the client answers a peer that asked for PAP (LCP's accepted Authentication-Protocol),
 * the server checks a peer we asked to use PAP. */
#include "ppp.h"

unsigned int strlen(const char *s);
void *memcpy(void *d, const void *s, unsigned int n);
int ppp_bcmp(const void *a, const void *b, int len);            /* @0x0b6d0 ppp_bcmp */

void pap_client_timeout(void *arg);
void pap_server_timeout(void *arg);

/* NOT MATCHED: 18 words differ, register choice only: retail keeps the first string's length
 * in s1 and the packet length in s2 (here the other way round) and copies the length into v1 for
 * PUT16 before the header stores. Three spellings of the length and three declaration orders
 * were tried (twenty-fifth pass).
 * @0x08690 pap_snd: sends one PAP packet: code, id, then each non-empty string as a length
 * byte and its bytes (the Peer-ID and Password of a request, the message of an Ack / Nak).
 * An empty string is left out with its length byte. -1 when no packet memory. */
int pap_snd(struct ppp *ppp, int code, int id, char *s1, char *s2)
{
    struct pkt *p;
    int n1;
    int n2;
    int len;

    n1 = s1 ? strlen(s1) : 0;
    n2 = s2 ? strlen(s2) : 0;
    len = 4 + (n1 > 0 ? n1 + 1 : 0) + (n2 > 0 ? n2 + 1 : 0);
    p = pkt_alloc(&ppp->dev, len);
    if (p == NULL)
        return -1;
    PUTC(p, code);
    PUTC(p, id);
    PUT16(p, len);
    if (n1 > 0) {
        PUTC(p, n1);
        ppp_bcopy(s1, p->wp, n1);
        p->wp += n1;
    }
    if (n2 > 0) {
        PUTC(p, n2);
        ppp_bcopy(s2, p->wp, n2);
        p->wp += n2;
    }
    dll_snd(ppp, 0xc023, p);
    return 0;
}

/* @0x0880c pap_client_result: the client side is done (state 2 failed, 9 done, 1 started) */
void pap_client_result(struct ppp *ppp, int state)
{
    ppp->pap.tid[0] = untimeout(ppp->pap.tid[0], "pap.c", 40);
    ppp->pap.state[0] = state;
    if (ppp->debug & 4) {
        sceInetPrintf("PAP : << Client ");
        print_state(state);
        sceInetPrintf(" >>\n");
    }
    ppp_phase(ppp, 5, 0);
}

/* @0x0888c pap_server_result: as pap_client_result, for the server side */
void pap_server_result(struct ppp *ppp, int state)
{
    ppp->pap.tid[1] = untimeout(ppp->pap.tid[1], "pap.c", 51);
    ppp->pap.state[1] = state;
    if (ppp->debug & 4) {
        sceInetPrintf("PAP : << Server ");
        print_state(state);
        sceInetPrintf(" >>\n");
    }
    ppp_phase(ppp, 5, 0);
}

/* @0x0890c pap_client_timeout: (re)sends our Authenticate-Request every restart time-out until
 * the budget is used up (then the client side fails) */
void pap_client_timeout(void *arg)
{
    struct ppp *ppp = arg;

    /* pap_snd gets the void * parameter itself: retail sets up its first argument before the
     * others and keeps a second copy of the pointer for the final call. */
    ppp->pap.tid[0] = 0;
    if (ppp->pap.left[0]-- > 0) {
        ppp->pap.tid[0] = timeout(pap_client_timeout, ppp, (ppp->cfg.auth_restart_ms + 99) / 100, "pap.c", 65);
        if (pap_snd(arg, 1, ppp->pap.id++, ppp->pap.user, ppp->pap.passwd) == 0)
            return;
    }
    pap_client_result(ppp, 2);
}

/* @0x089d4 pap_server_timeout: the server waits for the peer's request for the restart time-out
 * times the budget, then fails */
void pap_server_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->pap.tid[1] = 0;
    if (ppp->pap.left[1]-- > 0)
        ppp->pap.tid[1] = timeout(pap_server_timeout, ppp, (ppp->cfg.auth_restart_ms + 99) / 100, "pap.c", 77);
    else
        pap_server_result(ppp, 2);
}

/* NOT MATCHED: 1 instruction short: retail loads the message length byte into v0 and copies it
 * to s0 (here it is loaded into s0 directly); three spellings of the clamp were tried.
 * @0x08a5c pap_rcv: one received PAP packet (rp after the protocol field). The message of an
 * Ack / Nak is kept (auth_msg). A request is answered Ack "Welcome!!" when name and password
 * equal the configured ones, else Nak "Login incorrect"; an Ack ends the client side, a Nak
 * sends the request again at once. */
int pap_rcv(struct ppp *ppp, struct pkt *p)
{
    u8 code;
    u8 id;
    int len;
    int n;
    u8 *user;
    int ulen;
    u8 *pass;
    int plen;

    if (ppp->pap.state[0] == 0 && ppp->pap.state[1] == 0)
        goto out;
    if (p->wp - p->rp < 4) {
        PPP_ERR("pap.c", 92, "pap_rcv - bad size");
        goto out;
    }
    code = *p->rp++;
    id = *p->rp++;
    len = GET16(p->rp);
    p->rp += 2;
    len -= 4;
    if (len < 0 || p->wp - p->rp < len) {
        PPP_ERR("pap.c", 95, "pap_rcv - bad len");
        goto out;
    }
    if ((code == 2 || code == 3) && len > 0) {
        len--;
        n = *p->rp++;
        if (n > len)
            n = len;
        memcpy(ppp->auth_msg, p->rp, n);
        ppp->auth_msg[n] = 0;
        ppp->auth_msg_len = n;
    }
    switch (code) {
    case 1:
        if (ppp->pap.state[1] != 1)
            break;
        if (p->wp - p->rp <= 0)
            break;
        user = p->rp + 1;
        ulen = *p->rp;
        p->rp = user + ulen;
        if (p->wp - p->rp <= 0)
            break;
        pass = p->rp + 1;
        plen = *p->rp;
        p->rp = pass + plen;
        if (p->wp - p->rp < 0)
            break;
        if (ulen != strlen(ppp->pap.peer_user) || plen != strlen(ppp->pap.peer_passwd)
                || ppp_bcmp(ppp->pap.peer_user, user, ulen) || ppp_bcmp(ppp->pap.peer_passwd, pass, plen)) {
            if (pap_snd(ppp, 3, id, "Login incorrect", NULL) == 0)
                pap_server_result(ppp, 2);
        } else {
            if (pap_snd(ppp, 2, id, "Welcome!!", NULL) == 0)
                pap_server_result(ppp, 9);
        }
        break;
    case 2:
        if (ppp->pap.state[0] == 1)
            pap_client_result(ppp, 9);
        break;
    case 3:
        if (ppp->pap.state[0] == 1) {
            ppp->pap.tid[0] = untimeout(ppp->pap.tid[0], "pap.c", 138);
            pap_client_timeout(ppp);
        }
        break;
    }
out:
    pkt_free(&ppp->dev, p);
    return 0;
}

/* @0x08d7c pap_start: starts each side LCP negotiated PAP for. The client side fails at once
 * when the peer did not ask for authentication although we allowed only PAP; the server side
 * likewise when we wanted PAP and the request went out without it. */
void pap_start(struct ppp *ppp)
{
    struct ppp_cfg *cfg = &ppp->cfg;
    struct lcp *l = &ppp->lcp;
    struct pap *pap = &ppp->pap;

    if (ppp->pap.state[0] == 0) {
        switch (l->his.auth) {
        case 0xc023:
            if (ppp->pap.user == NULL)
                ppp->pap.user = cfg->user;
            if (pap->passwd == NULL)
                pap->passwd = cfg->passwd;
            ppp->pap.left[0] = cfg->auth_max;
            pap_client_result(ppp, 1);
            ppp->pap.tid[0] = untimeout(ppp->pap.tid[0], "pap.c", 160);
            pap_client_timeout(ppp);
            break;
        case 0:
            if ((l->allow.flags & LO_AUTH) && l->allow.auth == 0xc023)
                pap_client_result(ppp, 2);
            break;
        case 0xc223:            /* CHAP: chap.c (the empty case gives retail's compare tree) */
            break;
        }
    }
    if (ppp->pap.state[1] == 0) {
        switch (l->req.auth) {
        case 0xc023:
            if (pap->peer_user == NULL)
                pap->peer_user = cfg->peer_user;
            if (pap->peer_passwd == NULL)
                pap->peer_passwd = cfg->peer_passwd;
            ppp->pap.left[1] = cfg->auth_max;
            pap_server_result(ppp, 1);
            ppp->pap.tid[1] = untimeout(ppp->pap.tid[1], "pap.c", 179);
            pap_server_timeout(ppp);
            break;
        case 0:
            if ((l->want.flags & LO_AUTH) && l->want.auth == 0xc023)
                pap_server_result(ppp, 2);
            break;
        case 0xc223:            /* CHAP: chap.c (the empty case gives retail's compare tree) */
            break;
        }
    }
}

/* @0x08f5c pap_stop: a side still running fails; the four strings are forgotten */
void pap_stop(struct ppp *ppp)
{
    struct pap *pap = &ppp->pap;

    if (ppp->pap.state[0] == 1)
        pap_client_result(ppp, 2);
    if (ppp->pap.state[1] == 1)
        pap_server_result(ppp, 2);
    ppp_bzero(pap, 16);
}
