/* PPP: the phase machine and the connection calls, retail 0x08fd0-0x09b74 ("pppmain.c" in its
 * strings). Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings. The
 * line numbers passed to the timer calls are retail's (its __LINE__ values).
 *
 * Phases (ppp->phase; the PPP : << ... >> prints): 0 not started, 1 Dead, 2 Dial, 3 Login,
 * 4 Establish (LCP), 5 Auth, 6 Network (IPCP), 7 Ready, 8 Terminate. ppp_phase(ppp, n, err)
 * reports that phase n has finished with err (0 = success) and starts the next one:
 * Dead -> Dial (the device is opened; the dial chat script, if any) -> Login (the login chat
 * script, if any, then an optional wait) -> Establish (LCP opened) -> Auth (PAP / CHAP) ->
 * Network (IPCP opened) -> Ready; a failure from Auth on goes to Terminate (IPCP and LCP closed),
 * an earlier one straight to Dead. */
#include "ppp.h"

enum { PH_NONE, PH_DEAD, PH_DIAL, PH_LOGIN, PH_ESTABLISH, PH_AUTH, PH_NETWORK, PH_READY,
       PH_TERMINATE };

/* The option negotiation automaton of RFC 1661, shared by lcp.c and ipcp.c: the actions (A_*)
 * and the next state for each event (rows, EV_*) in each state (columns: Initial, Starting,
 * Closed, Stopped, Closing, Stopping, Req-Sent, Ack-Rcvd, Ack-Sent, Opened). The values are
 * retail's bytes. */
const u16 fsm_action[16][10] = {   /* @0x121c0 fsm_action */
    { 0x000, 0x050, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000 },  /* Up */
    { 0x000, 0x000, 0x000, 0x004, 0x000, 0x000, 0x000, 0x000, 0x000, 0x002 },  /* Down */
    { 0x004, 0x000, 0x050, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000 },  /* Open */
    { 0x000, 0x008, 0x000, 0x000, 0x000, 0x000, 0x210, 0x210, 0x210, 0x212 },  /* Close */
    { 0x000, 0x000, 0x000, 0x000, 0x200, 0x200, 0x040, 0x040, 0x040, 0x000 },  /* TO+ */
    { 0x000, 0x000, 0x000, 0x000, 0x008, 0x008, 0x008, 0x008, 0x008, 0x000 },  /* TO- */
    { 0x000, 0x000, 0x400, 0x0d0, 0x000, 0x000, 0x080, 0x081, 0x080, 0x0c2 },  /* RCR+ */
    { 0x000, 0x000, 0x400, 0x150, 0x000, 0x000, 0x100, 0x100, 0x100, 0x142 },  /* RCR- */
    { 0x000, 0x000, 0x400, 0x400, 0x000, 0x000, 0x010, 0x040, 0x011, 0x042 },  /* RCA */
    { 0x000, 0x000, 0x400, 0x400, 0x000, 0x000, 0x050, 0x040, 0x050, 0x042 },  /* RCN */
    { 0x000, 0x000, 0x400, 0x400, 0x400, 0x400, 0x400, 0x400, 0x400, 0x422 },  /* RTR */
    { 0x000, 0x000, 0x000, 0x000, 0x008, 0x008, 0x000, 0x000, 0x000, 0x042 },  /* RTA */
    { 0x000, 0x000, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800 },  /* RUC */
    { 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000 },  /* RXJ+ */
    { 0x000, 0x000, 0x008, 0x008, 0x008, 0x008, 0x008, 0x008, 0x008, 0x212 },  /* RXJ- */
    { 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x000, 0x1000 },  /* RXR */
};
const u8 fsm_next[16][10] = {      /* @0x12300 fsm_next */
    { 2, 6, ST_NONE, ST_NONE, ST_NONE, ST_NONE, ST_NONE, ST_NONE, ST_NONE, ST_NONE },  /* Up */
    { ST_NONE, ST_NONE, 0, 1, 0, 1, 1, 1, 1, 1 },  /* Down */
    { 1, 1, 6, 3, 5, 5, 6, 7, 8, 9 },  /* Open */
    { 0, 0, 2, 2, 4, 4, 4, 4, 4, 4 },  /* Close */
    { ST_NONE, ST_NONE, ST_NONE, ST_NONE, 4, 5, 6, 6, 8, ST_NONE },  /* TO+ */
    { ST_NONE, ST_NONE, ST_NONE, ST_NONE, 2, 3, 3, 3, 3, ST_NONE },  /* TO- */
    { ST_NONE, ST_NONE, 2, 8, 4, 5, 8, 9, 8, 8 },  /* RCR+ */
    { ST_NONE, ST_NONE, 2, 6, 4, 5, 6, 7, 6, 6 },  /* RCR- */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 7, 6, 9, 6 },  /* RCA */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 6, 6, 8, 6 },  /* RCN */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 6, 6, 6, 5 },  /* RTR */
    { ST_NONE, ST_NONE, 2, 3, 2, 3, 6, 6, 8, 6 },  /* RTA */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 6, 7, 8, 9 },  /* RUC */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 6, 6, 8, 9 },  /* RXJ+ */
    { ST_NONE, ST_NONE, 2, 3, 2, 3, 3, 3, 3, 5 },  /* RXJ- */
    { ST_NONE, ST_NONE, 2, 3, 4, 5, 6, 7, 8, 9 },  /* RXR */
};

int SetEventFlag(int evf, u32 bits);
int DelayThread(int usec);
int strncmp(const char *a, const char *b, int n);

/* Functions of files not yet written (names are readings). */
void ppp_lock(int *state);                                      /* @0x0d300 ppp_lock */
void ppp_unlock(int state);                                     /* @0x0d320 ppp_unlock */
int dev_attach(struct ppp *ppp, void *device);                  /* @0x0cd8c dev_attach */
void dev_detach(struct ppp *ppp);                               /* @0x0ce94 dev_detach */
int dev_open(struct ppp *ppp);                                  /* @0x0c580 dev_open */
void dev_close(struct ppp *ppp);                                /* @0x0c6e4 dev_close */
int timer_left(int id);                                         /* @0x0c440 timer_left */
void set_status(struct ppp *ppp, const char *msg);              /* @0x0d7f4 set_status */
void set_status2(struct ppp *ppp, const char *a, const char *b);    /* @0x0d888 set_status2 */
void chat_start(struct ppp *ppp, char *script, int phase);      /* @0x01e4c chat_start */
void dll_start(struct ppp *ppp);                                /* @0x03ac0 dll_start */
void dll_stop(struct ppp *ppp);                                 /* @0x03b38 dll_stop */
void pap_stop(struct ppp *ppp);                                 /* @0x08f5c pap_stop */
void chap_start(struct ppp *ppp);                               /* @0x00c34 chap_start */
void chap_stop(struct ppp *ppp);                                /* @0x00e80 chap_stop */
void lcp_up(struct ppp *ppp);
void lcp_down(struct ppp *ppp);
void lcp_open(struct ppp *ppp);
void ipcp_up(struct ppp *ppp);
void ipcp_down(struct ppp *ppp);
void ipcp_open(struct ppp *ppp);
void ipcp_close(struct ppp *ppp);
void idle_timeout(void *arg);
void wait_done(void *arg);
void conn_timeout(void *arg);

/* @0x08fd0 ppp_start: attaches the device; phase 0 -> Dead */
int ppp_start(struct ppp *ppp)
{
    int state;
    int r;

    if (ppp->phase != PH_NONE)
        return 0;
    ppp_lock(&state);
    r = dev_attach(ppp, ppp->cfg.device);
    if (r != 0) {
        ppp_unlock(state);
        return r;
    }
    vj_init(ppp, 15);
    ppp->close_req = 0;
    ppp->phase = PH_DEAD;
    ppp_unlock(state);
    return 0;
}

/* @0x0905c ppp_stop: back to phase 0, the timers stopped, the device detached */
int ppp_stop(struct ppp *ppp)
{
    int state;

    if (ppp->phase == PH_NONE)
        return 0;
    ppp_lock(&state);
    ppp->phase = PH_NONE;
    ppp->idle_tid = untimeout(ppp->idle_tid, "pppmain.c", 121);
    ppp->chat_tid = untimeout(ppp->chat_tid, "pppmain.c", 122);
    ppp->conn_tid = untimeout(ppp->conn_tid, "pppmain.c", 123);
    dev_detach(ppp);
    ppp_unlock(state);
    return 0;
}

/* @0x090fc idle_timeout: the idle time-out ends a link that is not dead */
void idle_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->idle_tid = 0;
    if (ppp->phase != PH_DEAD)
        ppp_phase(ppp, PH_READY, -6);
}

/* @0x09130 idle_restart: restarts a running idle time-out (100 ms ticks, rounded up) */
void idle_restart(struct ppp *ppp)
{
    struct ppp_cfg *cfg = &ppp->cfg;

    if (ppp->idle_tid != 0) {
        ppp->idle_tid = untimeout(ppp->idle_tid, "pppmain.c", 140);
        if (cfg->idle_ms > 0)
            ppp->idle_tid = timeout(idle_timeout, ppp, (cfg->idle_ms + 99) / 100, "pppmain.c", 143);
    }
}

/* @0x091d4 wait_done: the wait after the login phase is over */
void wait_done(void *arg)
{
    struct ppp *ppp = arg;

    ppp->wait_tid = 0;
    ppp->notify = 1;
    SetEventFlag(ppp->dev.evf, 0x20);
}

/* @0x09204 ppp_phase: phase `phase` has finished with err; starts the next phase. Returns -3
 * while the next phase is running, -2 when `phase` is not the current phase (Terminate with
 * err 0 is accepted in any phase: LCP has finished), -7 for an unknown phase. */
int ppp_phase(struct ppp *ppp, int phase, int err)
{
    struct ppp_cfg *cfg = &ppp->cfg;
    struct ppp_netif *dev = &ppp->dev;
    int i;

    if (ppp->phase != phase) {
        if (phase != PH_TERMINATE || err != 0)
            return -2;
        /* Retail calls lcp_close here with no argument (it works because $a0 still holds ppp):
         * the call through an unprototyped pointer is what gives its bytes. */
        ((void (*)())lcp_close)();
        goto dead;
    }
    switch (ppp->phase) {
    case PH_NONE:
        return -2;
    case PH_DEAD:
        if (err)
            return -2;
        ppp->dialing = 1;
        if (dev_open(ppp) != 0)
            return 0;
        ppp->dialing = 0;
        ppp->phase = PH_DIAL;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Dial >>\n");
        set_status(ppp, "PHASE Dialing");
        if (cfg->dial != NULL && *cfg->dial != 0) {
            chat_start(ppp, cfg->dial, ppp->phase);
            return -3;
        }
        err = 0;
    case PH_DIAL:
        if (err)
            goto dead;
        ppp->phase = PH_LOGIN;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Login >>\n");
        set_status(ppp, "PHASE Login");
        if (cfg->login != NULL && *cfg->login != 0) {
            chat_start(ppp, cfg->login, ppp->phase);
            return -3;
        }
        err = 0;
        if (!ppp->go_on && cfg->wait_ms > 0) {
            ppp->wait_tid = timeout(wait_done, ppp, (cfg->wait_ms + 99) / 100, "pppmain.c", 204);
            return -3;
        }
    case PH_LOGIN:
        if (err)
            goto dead;
        ppp->phase = PH_ESTABLISH;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Establish >>\n");
        set_status(ppp, "PHASE LCP");
        dll_start(ppp);
        lcp_open(ppp);
        lcp_up(ppp);
        return -3;
    case PH_ESTABLISH:
        if (err)
            goto terminate;
        ppp->phase = PH_AUTH;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Auth >>\n");
        set_status(ppp, "PHASE Auth");
        ppp->pap.state[0] = ppp->pap.state[1] = 0;
        ppp->chap.state[0] = ppp->chap.state[1] = 0;
        pap_start(ppp);
        chap_start(ppp);
    case PH_AUTH:
        if (err || ppp->pap.state[0] == 2 || ppp->pap.state[1] == 2
                || ppp->chap.state[0] == 2 || ppp->chap.state[1] == 2) {
            set_status(ppp, "AUTH Failed");
            goto terminate;
        }
        if (ppp->pap.state[0] == 1 || ppp->pap.state[1] == 1
                || ppp->chap.state[0] == 1 || ppp->chap.state[1] == 1)
            return -3;
        ppp->phase = PH_NETWORK;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Network >>\n");
        set_status(ppp, "PHASE IPCP");
        ipcp_open(ppp);
        ipcp_up(ppp);
        return -3;
    case PH_NETWORK:
        if (err)
            goto terminate;
        ppp->phase = PH_READY;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Ready >>\n");
        set_status(ppp, "PHASE Idle");
        ppp->conn_tid = untimeout(ppp->conn_tid, "pppmain.c", 257);
        if (cfg->idle_ms > 0)
            ppp->idle_tid = timeout(idle_timeout, ppp, (cfg->idle_ms + 99) / 100, "pppmain.c", 260);
        dev->ip_addr = ppp->ipcp.req.addr;
        dev->netmask = ppp->ipcp.mask;
        if (ppp->lcp.his.flags & LO_MRU) {
            i = ppp->lcp.his.mru;
            if (i >= 128 && i < ppp_mtu(ppp))
                ppp->cfg.mtu = i;
        }
        dev->mtu = ppp_mtu(ppp);
        if (dev->dns1 == 0)
            dev->dns1 = ppp->ipcp.req.dns1;
        if (dev->dns2 == 0)
            dev->dns2 = ppp->ipcp.req.dns2;
        SetEventFlag(dev->evf, 1);
    case PH_READY:
        if (err == 0)
            return 0;
    terminate:
        ppp->phase = PH_TERMINATE;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Terminate >>\n");
        if (strncmp(ppp->status, "AUTH ", 5))
            set_status(ppp, "PHASE Terminate");
        pap_stop(ppp);
        chap_stop(ppp);
        if (!ppp->go_on)
            ipcp_down(ppp);
        ipcp_close(ppp);
        if (!ppp->go_on)
            lcp_down(ppp);
        lcp_close(ppp);
        return -3;
    case PH_TERMINATE:
    dead:
        ppp->conn_tid = untimeout(ppp->conn_tid, "pppmain.c", 301);
        ppp->chat_tid = untimeout(ppp->chat_tid, "pppmain.c", 302);
        ppp->chat_state = 0;
        ppp->wait_tid = untimeout(ppp->wait_tid, "pppmain.c", 304);
        ppp->pap.tid[0] = untimeout(ppp->pap.tid[0], "pppmain.c", 305);
        ppp->pap.tid[1] = untimeout(ppp->pap.tid[1], "pppmain.c", 306);
        ppp->chap.tid[0] = untimeout(ppp->chap.tid[0], "pppmain.c", 307);
        ppp->chap.tid[1] = untimeout(ppp->chap.tid[1], "pppmain.c", 308);
        pap_stop(ppp);
        chap_stop(ppp);
        ipcp_down(ppp);
        lcp_down(ppp);
        dll_stop(ppp);
        ppp->idle_tid = untimeout(ppp->idle_tid, "pppmain.c", 318);
        dev->ip_addr = dev->netmask = dev->dns1 = dev->dns2 = 0;
        dev_close(ppp);
        if ((ppp->modem->prot_ver & 0xff00) != 0x100) {
            for (i = 0; i < 20; i++)
                DelayThread(100000);
        }
        ppp->phase = PH_DEAD;
        if (ppp->debug & 1)
            sceInetPrintf("PPP : << Dead >>\n");
        if (strncmp(ppp->status, "ABORT ", 6) && strncmp(ppp->status, "AUTH ", 5))
            set_status(ppp, "PHASE Dead");
        if (!ppp->close_req) {
            ppp->notify = 1;
            if (strncmp(ppp->status, "ABORT ", 6) && strncmp(ppp->status, "AUTH ", 5))
                set_status2(ppp, "PHASE", "TIMEOUT");
            SetEventFlag(dev->evf, 0x20);
        }
        ppp->close_req = 0;
        ppp->notify = 0;
        return err;
    }
    return -7;
}

/* @0x09950 conn_timeout: the connect time-out (ppp_connect) */
void conn_timeout(void *arg)
{
    struct ppp *ppp = arg;
    struct ppp_netif *dev = &ppp->dev;

    ppp->conn_tid = 0;
    ppp->notify = 1;
    set_status2(ppp, "PHASE", "TIMEOUT");
    SetEventFlag(dev->evf, 0x20);
}

/* @0x09994 idle_left: what is left of the idle time-out (0 when none runs) */
int idle_left(struct ppp *ppp)
{
    if (ppp->idle_tid == 0)
        return 0;
    return timer_left(ppp->idle_tid);
}

/* @0x099c4 ppp_connect: starts a connection from Dead; secs > 0 sets a connect time-out
 * (seconds, 10 ticks each). -2 before ppp_start. */
int ppp_connect(struct ppp *ppp, int secs)
{
    int r = 0;

    if (secs > 0)
        ppp->conn_tid = timeout(conn_timeout, ppp, secs * 10, "pppmain.c", 365);
    switch (ppp->phase) {
    case PH_NONE:
        r = -2;
        ppp->conn_tid = untimeout(ppp->conn_tid, "pppmain.c", 369);
        break;
    case PH_DEAD:
        ppp_phase(ppp, PH_DEAD, 0);
        break;
    }
    return r;
}

/* @0x09a7c ppp_disconnect: ends the current phase with -6 (the link is closed) */
int ppp_disconnect(struct ppp *ppp)
{
    int r = 0;

    switch (ppp->phase) {
    case PH_NONE:
        r = -2;
        break;
    case PH_DEAD:
        ppp->close_req = 0;
        ppp->notify = 0;
        ppp->go_on = 0;
        break;
    default:
        ppp->close_req = 1;
        ppp_phase(ppp, ppp->phase, -6);
        break;
    }
    return r;
}

/* @0x09ae4 ppp_go_on: ends the wait after the login phase. -3 while a close or a result is
 * pending (both flag bytes read as one halfword: retail's lhu). */
int ppp_go_on(struct ppp *ppp)
{
    int r = 0;

    if (*(u16 *)&ppp->close_req)
        return -3;
    ppp->go_on = 1;
    if (ppp->wait_tid == 0)
        return 0;
    ppp->wait_tid = untimeout(ppp->wait_tid, "pppmain.c", 408);
    if (ppp->phase == PH_LOGIN)
        r = ppp_phase(ppp, PH_LOGIN, 0);
    return r;
}
