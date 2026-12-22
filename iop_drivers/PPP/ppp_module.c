/* PPP: the module layer, retail 0x0d340-0x0ee1c (no file name in its strings; the start is a
 * reading: no 16-byte gap separates it from the code before it, but its .rodata begins with
 * "INET_PPP" right after ser.c's strings and its .sdata with the module record right after
 * "ser.c"). Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings.
 *
 * What it does: module start / stop (options debug=, thpri=, thstack=), the 100 ms alarm and
 * the manager thread that runs the timer list, the PPP record of each modem device
 * (sceModemRegisterDevice / sceModemUnregisterDevice) with its own thread and INET network
 * device, the status text, the interface MTU (ppp_mtu), the configuration table INETCTL reads
 * and writes through INET's interface control (cfg_get / cfg_set) and the defaults. */
#include "ppp.h"

struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
struct EventFlagParam { u32 attr; u32 option; u32 initPattern; };
struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };
struct sys_clock { u32 lo, hi; };

int CreateThread(struct ThreadParam *p);
int DeleteThread(int tid);
int StartThread(int tid, void *arg);
void ExitThread(void);
int TerminateThread(int tid);
int ChangeThreadPriority(int tid, int prio);
int SetAlarm(struct sys_clock *clk, u32 (*handler)(void *), void *arg);
int CancelAlarm(u32 (*handler)(void *), void *arg);
void USec2SysClock(u32 usec, struct sys_clock *clk);
int CreateEventFlag(struct EventFlagParam *p);
int DeleteEventFlag(int id);
int SetEventFlag(int id, u32 bits);
int iSetEventFlag(int id, u32 bits);
int WaitEventFlag(int id, u32 bits, int mode, u32 *result);
int CreateSema(struct SemaParam *p);
int DeleteSema(int id);
int SignalSema(int id);
int WaitSema(int id);
int GetModuleIdList(int *buf, int size, int *count);
int RegisterLibraryEntries(void *exports);
int ReleaseLibraryEntries(void *exports);
int look_ctype_table(int c);
long strtol(const char *s, char **end, int base);
int strcmp(const char *a, const char *b);
int strncmp(const char *a, const char *b, int n);
int strlen(const char *s);
char *strcpy(char *d, const char *s);
char *strncpy(char *d, const char *s, int n);
char *strcat(char *d, const char *s);
void *sceInetAllocMem(struct ppp_netif *dev, int size);
void sceInetFreeMem(struct ppp_netif *dev, void *p);
struct pkt *sceInetAllocPkt(struct ppp_netif *dev, int size);
void sceInetFreePkt(struct ppp_netif *dev, struct pkt *p);
void sceInetPktEnQ(struct pkt_queue *q, struct pkt *p);
struct pkt *sceInetPktDeQ(struct pkt_queue *q);
int sceInetRegisterNetDevice(struct ppp_netif *dev);
int sceInetUnregisterNetDevice(struct ppp_netif *dev);

/* Functions of files not yet written (names are readings). */
void timer_tick(void);                                          /* @0x0c2f8 timer_tick */
void timer_init(void);                                          /* @0x0c4bc timer_init */
void timer_free(void);                                          /* @0x0c534 timer_free */
void ser_send(struct ppp *ppp);                                 /* @0x0c758 ser_send */
void ser_recv(struct ppp *ppp);                                 /* @0x0c794 ser_recv */
void ppp_lock(int *state);                                      /* @0x0d300 ppp_lock */
void ppp_unlock(int state);                                     /* @0x0d320 ppp_unlock */
int ppp_start(struct ppp *ppp);                                 /* @0x08fd0 ppp_start */
int ppp_stop(struct ppp *ppp);                                  /* @0x0905c ppp_stop */
void idle_restart(struct ppp *ppp);                             /* @0x09130 idle_restart */
int ppp_connect(struct ppp *ppp, int secs);                     /* @0x099c4 ppp_connect */
int ppp_disconnect(struct ppp *ppp);                            /* @0x09a7c ppp_disconnect */
int ppp_go_on(struct ppp *ppp);                                 /* @0x09ae4 ppp_go_on */
void print_events(u32 bits);                                    /* @0x11404 print_events */
void pppoe_send(struct ppp *ppp);                               /* @0x117a4 pppoe_send */
void pppoe_recv(struct ppp *ppp);                               /* @0x118cc pppoe_recv */
extern char ppp_exports[];      /* @0x11910 ppp_exports: the modem export table (in .text) */

/* ---- Data. Small data is defined here, in retail's order. ---- */
typedef struct { const char *name; u16 version; } ModuleInfo;
ModuleInfo Module = { "INET_PPP", 0x0201 };     /* @0x13b50 Module */
int debug = 15;                         /* @0x13b58 debug: the new records' debug word (debug=) */

int thread_id;                          /* @0x14040 thread_id: the manager thread */
int evf;                                /* @0x14044 evf: bit 0 a 100 ms tick, bit 1 a record died */
int thread_pri;                         /* @0x14048 thread_pri: also each record's thread */
int thread_stack;                       /* @0x1404c thread_stack */
struct sys_clock tick_clock;            /* @0x14050 tick_clock: 100 ms */
int sema_id;                            /* @0x14058 sema_id */
struct ppp *ppp_head;                   /* @0x1405c ppp_head: the registered records */
struct ppp *ppp_tail;                   /* @0x14060 ppp_tail */
struct ppp *ppp_dead;                   /* @0x14064 ppp_dead: unregistered records whose thread is ending */

/* The configuration items INET's interface control reaches (cfg_get / cfg_set): the control
 * code, the type ('p' a string pointer, 'a' a string array, 'm' the peer's authentication
 * message, 's' info, '1' / '2' / '4' a value of that many bytes, 'i' an IP address given as
 * 16 bytes with the address at 4) and the offset in the record. Codes 0x9000400x are the
 * same items as 0x9000800x. Retail's values. */
struct cfg_ent { u32 code; u32 type; u32 off; };
struct cfg_ent cfg_table[] = {          /* @0x13480 cfg_table */
    { 0x90008001, 'p', 0x1f0 },
    { 0x90008002, 'p', 0x1f4 },
    { 0x90008003, 'p', 0x1f8 },
    { 0x9000802c, '1', 0x208 },
    { 0x9000802e, 'p', 0x1fc },
    { 0x9000802f, 'p', 0x200 },
    { 0x90008030, 'p', 0x204 },
    { 0x90008004, 'p', 0x20c },
    { 0x90008005, 'p', 0x210 },
    { 0x90008006, 'p', 0x214 },
    { 0x90008007, 'p', 0x218 },
    { 0x90008008, '4', 0x25c },
    { 0x90008009, '4', 0x264 },
    { 0x9000800a, '4', 0x268 },
    { 0x9000802b, '4', 0x26c },
    { 0x9000800b, '1', 0x21c },
    { 0x9000800c, '1', 0x21d },
    { 0x9000800d, '1', 0x21f },
    { 0x9000800e, '1', 0x220 },
    { 0x9000800f, '1', 0x221 },
    { 0x90008010, '1', 0x228 },
    { 0x90008011, '1', 0x229 },
    { 0x90008023, '1', 0x22a },
    { 0x90008024, '1', 0x22b },
    { 0x90008012, '2', 0x222 },
    { 0x90008013, '4', 0x224 },
    { 0x90008014, '1', 0x21e },
    { 0x90008015, 'i', 0x22c },
    { 0x90008016, 'i', 0x230 },
    { 0x90008025, 'i', 0x234 },
    { 0x90008026, 'i', 0x238 },
    { 0x90008017, '1', 0x23c },
    { 0x90008018, '1', 0x23d },
    { 0x90008019, '1', 0x23f },
    { 0x9000801a, '1', 0x240 },
    { 0x9000801b, '1', 0x241 },
    { 0x9000801c, '1', 0x248 },
    { 0x9000801d, '1', 0x249 },
    { 0x90008027, '1', 0x24a },
    { 0x90008028, '1', 0x24b },
    { 0x9000801e, '2', 0x242 },
    { 0x9000801f, '4', 0x244 },
    { 0x90008020, '1', 0x23e },
    { 0x90008021, 'i', 0x24c },
    { 0x90008022, 'i', 0x250 },
    { 0x90008029, 'i', 0x254 },
    { 0x9000802a, 'i', 0x258 },
    { 0x90008036, '1', 0x209 },
    { 0x90008033, '4', 0x018 },
    { 0x90008034, 'i', 0x50c },
    { 0x90008035, 'i', 0x520 },
    { 0x90008037, '4', 0x270 },
    { 0x90008038, 'a', 0x1889 },
    { 0x90008039, '4', 0x260 },
    { 0x9000803b, '4', 0x278 },
    { 0x9000803c, '4', 0x27c },
    { 0x9000803d, '4', 0x280 },
    { 0x9000803e, '4', 0x284 },
    { 0x9000803f, '4', 0x288 },
    { 0x90008040, '4', 0x28c },
    { 0x90008041, '4', 0x290 },
    { 0x90008042, 's', 0x1911 },
    { 0x90008043, 'm', 0x1934 },
    { 0x90004001, 'p', 0x1f0 },
    { 0x90004002, 'p', 0x1f4 },
    { 0x90004003, 'p', 0x1f8 },
    { 0x9000402c, '1', 0x208 },
    { 0x9000402e, 'p', 0x1fc },
    { 0x9000402f, 'p', 0x200 },
    { 0x90004030, 'p', 0x204 },
    { 0x90004004, 'p', 0x20c },
    { 0x90004005, 'p', 0x210 },
    { 0x90004006, 'p', 0x214 },
    { 0x90004007, 'p', 0x218 },
    { 0x90004008, '4', 0x25c },
    { 0x90004009, '4', 0x264 },
    { 0x9000400a, '4', 0x268 },
    { 0x9000402b, '4', 0x26c },
    { 0x9000400b, '1', 0x21c },
    { 0x9000400c, '1', 0x21d },
    { 0x9000400d, '1', 0x21f },
    { 0x9000400e, '1', 0x220 },
    { 0x9000400f, '1', 0x221 },
    { 0x90004010, '1', 0x228 },
    { 0x90004011, '1', 0x229 },
    { 0x90004023, '1', 0x22a },
    { 0x90004024, '1', 0x22b },
    { 0x90004012, '2', 0x222 },
    { 0x90004013, '4', 0x224 },
    { 0x90004014, '1', 0x21e },
    { 0x90004015, 'i', 0x22c },
    { 0x90004016, 'i', 0x230 },
    { 0x90004025, 'i', 0x234 },
    { 0x90004026, 'i', 0x238 },
    { 0x90004017, '1', 0x23c },
    { 0x90004018, '1', 0x23d },
    { 0x90004019, '1', 0x23f },
    { 0x9000401a, '1', 0x240 },
    { 0x9000401b, '1', 0x241 },
    { 0x9000401c, '1', 0x248 },
    { 0x9000401d, '1', 0x249 },
    { 0x90004027, '1', 0x24a },
    { 0x90004028, '1', 0x24b },
    { 0x9000401e, '2', 0x242 },
    { 0x9000401f, '4', 0x244 },
    { 0x90004020, '1', 0x23e },
    { 0x90004021, 'i', 0x24c },
    { 0x90004022, 'i', 0x250 },
    { 0x90004029, 'i', 0x254 },
    { 0x9000402a, 'i', 0x258 },
    { 0x90004036, '1', 0x209 },
    { 0x90004033, '4', 0x018 },
    { 0x90004037, '4', 0x270 },
    { 0x90004039, '4', 0x260 },
    { 0x9000403a, '4', 0x274 },
    { 0x9000403b, '4', 0x278 },
    { 0x9000403c, '4', 0x27c },
    { 0x9000403d, '4', 0x280 },
    { 0x9000403e, '4', 0x284 },
    { 0x9000403f, '4', 0x288 },
    { 0x90004040, '4', 0x28c },
    { 0x90004041, '4', 0x290 },
    { 0, 0, 0 },
};

/* @0x0d340 start_thread */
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
        sceInetPrintf("ppp: CreateThread (%d)\n", tid);
        return tid;
    }
    r = StartThread(tid, arg);
    if (r != 0) {
        sceInetPrintf("ppp: StartThread (%d)\n", r);
        DeleteThread(tid);
        return r;
    }
    return tid;
}

/* @0x0d3dc alarm_cb: every 100 ms (interrupt context): wakes the manager thread */
u32 alarm_cb(void *unused)
{
    u32 gp, r;

    GP_ENTER(gp);
    if ((r = iSetEventFlag(evf, 1)) != 0)
        sceInetPrintf("ppp: iSetEventFlag (%d)\n", r);
    r = tick_clock.lo;
    GP_LEAVE(gp);
    return r;
}

/* @0x0d430 lock: the timer list's mutex */
int lock(void)
{
    int r = WaitSema(sema_id);

    if (r != 0)
        sceInetPrintf("inet: WaitSema (%d)\n", r);
    return r;
}

/* @0x0d474 unlock */
int unlock(void)
{
    int r = SignalSema(sema_id);

    if (r != 0)
        sceInetPrintf("inet: SignalSema (%d)\n", r);
    return r;
}

/* @0x0d4b8 manage_thread: runs the timer list once per tick and ends the threads of
 * unregistered records */
void manage_thread(void *arg)
{
    u32 bits;
    int r, state;
    struct ppp *ppp;

    for (;;) {
        if ((r = WaitEventFlag(evf, 3, 0x11, &bits)) != 0) {
            sceInetPrintf("ppp-manage: WaitEventFlag (%d)\n", r);
            break;
        }
        if (bits & 1)
            timer_tick();
        if (bits & 2) {
            for (;;) {
                ppp_lock(&state);
                ppp = ppp_dead;
                if (ppp != NULL)
                    ppp_dead = ppp->next;
                ppp_unlock(state);
                if (ppp == NULL)
                    break;
                TerminateThread(ppp->tid);
                DeleteThread(ppp->tid);
                sceInetFreeMem(NULL, ppp);
            }
        }
    }
    DeleteSema(sema_id);
    DeleteEventFlag(evf);
    CancelAlarm(alarm_cb, &tick_clock);
    timer_free();
    ExitThread();
}

/* @0x0d5d8 pkt_alloc: a packet buffer of len bytes from INET (the start set to the write
 * pointer) */
struct pkt *pkt_alloc(struct ppp_netif *dev, int len)
{
    struct pkt *p = sceInetAllocPkt(dev, len);

    if (p != NULL)
        p->start = p->wp;
    return p;
}

/* @0x0d610 pkt_free: frees a chain of packet buffers */
void pkt_free(struct ppp_netif *dev, struct pkt *p)
{
    struct pkt *next;

    while (p != NULL) {
        next = p->next;
        sceInetFreePkt(dev, p);
        p = next;
    }
}

/* @0x0d654 ppp_ip_input: a received IP packet goes to INET while the link is Ready, else it
 * is dropped */
void ppp_ip_input(struct ppp *ppp, struct pkt *p)
{
    struct ppp_netif *dev = &ppp->dev;

    if (ppp->phase == 7) {
        sceInetPktEnQ(&ppp->dev.inq, p);
        SetEventFlag(dev->evf, 4);
    } else
        pkt_free(dev, p);
    ppp->flags &= ~2;
}

/* @0x0d6c0 dev_xmit: INET's output call: the next queued IP packet is framed and sent while
 * the link is Ready, else dropped */
int dev_xmit(struct ppp *ppp)
{
    u32 gp;
    struct ppp_netif *dev;
    struct pkt *p;

    GP_ENTER(gp);
    dev = &ppp->dev;
    p = sceInetPktDeQ(&ppp->dev.outq);
    if (ppp->phase == 7) {
        if (p != NULL)
            dll_snd(ppp, 0x21, p);
        else
            sceInetPrintf("ppp: ppp_xmit null packet\n");
    } else
        pkt_free(dev, p);
    GP_LEAVE(gp);
    return 0;
}

/* @0x0d758 dev_start: INET's start call: asks the record's thread to dial (event bit 16) when
 * the link is dead and neither a result nor an unplug is pending; -3 otherwise. The two flag
 * bytes are tested as one masked word (the compiler's merge of the two byte tests). */
int dev_start(struct ppp *ppp)
{
    u32 gp;
    int r;

    GP_ENTER(gp);
    if (ppp->phase != 1 || ppp->notify != 0 || ppp->plugout != 0)
        r = -3;
    else
        r = SetEventFlag(ppp->evf, 0x10000);
    GP_LEAVE(gp);
    return r;
}

/* @0x0d7b8 dev_stop: INET's stop call: asks the thread to disconnect (event bit 17) */
int dev_stop(struct ppp *ppp)
{
    u32 gp;

    GP_ENTER(gp);
    SetEventFlag(ppp->evf, 0x20000);
    GP_LEAVE(gp);
    return 0;
}

/* @0x0d7f4 set_status: the status text INETCTL shows (at most 80 characters) */
void set_status(struct ppp *ppp, const char *msg)
{
    strncpy(ppp->status, msg, 0x50);
    ppp->status[0x50] = 0;
}

/* @0x0d824 set_status_cat: the status text as a followed by b */
void set_status_cat(struct ppp *ppp, const char *a, const char *b)
{
    int n;

    strcpy(ppp->status, a);
    n = strlen(a);
    strncpy(&ppp->status[n], b, 0x50 - n);
    ppp->status[0x50] = 0;
}

/* @0x0d888 set_status2: when the status text starts with the word a ("PHASE Login"), the word
 * is replaced by b ("PHASE" -> "PLUGOUT": "PLUGOUT Login") */
void set_status2(struct ppp *ppp, const char *a, const char *b)
{
    char buf[0x80];
    char *st, *q;
    int n, m;

    n = strlen(a);
    st = ppp->status;
    if (strncmp(st, a, n) == 0 && ppp->status[n] == ' ') {
        q = buf;
        m = strlen(b);
        ppp_bcopy(b, q, m);
        q += m;
        strncpy(q, st + n, 0x50 - (q - buf));
        buf[0x50] = 0;
        strcpy(st, buf);
    }
}

/* @0x0d954 ppp_mtu: the interface MTU: the configured one, else 1492 when the modem device is
 * PPPoE (protocol version high byte 1) and 1500 otherwise (kept in the configuration) */
int ppp_mtu(struct ppp *ppp)
{
    int mtu;

    if (ppp->cfg.mtu == 0) {
        mtu = 1500;
        if ((ppp->modem->prot_ver & 0xff00) == 0x100)
            mtu = 1492;
        ppp->cfg.mtu = mtu;
    }
    return ppp->cfg.mtu;
}

/* @0x0d994 ppp_control: INET's network-device control codes (0x8xxxxxxx): the thread
 * priority (read as the result, set within 9..123), the interface type 2, and the counters
 * (4 bytes each; the last three always 0) */
int ppp_control(struct ppp *ppp, int code, void *ptr, int len)
{
    int r = -512;
    int *src = NULL;
    int pri, zero;

    zero = 0;

    switch (code) {
    case 0x80000000:
        r = ppp->thpri;
        break;
    case 0x81000000:
        if (ptr != NULL && len == 4) {
            ppp_bcopy(ptr, &pri, 4);
            if (pri < 9 || pri > 123)
                r = -403;
            else {
                r = ChangeThreadPriority(ppp->tid, pri);
                if (r == 0)
                    ppp->thpri = pri;
            }
        }
        break;
    case 0x80000100:
        r = 2;
        break;
    case 0x80010000:
        src = &ppp->rx_pkts;
        break;
    case 0x80010001:
        src = &ppp->tx_pkts;
        break;
    case 0x80010002:
        src = &ppp->rx_bytes;
        break;
    case 0x80010003:
        src = &ppp->tx_bytes;
        break;
    case 0x80010004:
        src = &ppp->rx_errs;
        break;
    case 0x80010005:           /* three cases, not one: retail's compare tree has each */
        src = &zero;
        break;
    case 0x80010006:
        src = &zero;
        break;
    case 0x80010007:
        src = &zero;
        break;
    }
    if (src != NULL && ptr != NULL && len == 4) {
        ppp_bcopy(src, ptr, 4);
        r = 0;
    }
    return r;
}

/* @0x0db58 str_dup: a copy of s in INET's memory */
char *str_dup(struct ppp *ppp, const char *s)
{
    int n = strlen(s);
    char *p = sceInetAllocMem(&ppp->dev, n + 1);

    if (p != NULL) {
        ppp_bcopy(s, p, n);
        p[n] = 0;
    }
    return p;
}

/* NOT MATCHED: 4 words differ: the pointer to the entries' type and offset words is in a2 here,
 * a3 in retail (the rest is exact; tried: the entry loop by index, 128 words; type read before
 * the offset, 91 words; one length variable for the 's' case, 91 words).
 * @0x0dbc8 cfg_get: reads a configuration item into buf (len bytes); -512 when buf does not
 * fit; an unknown code gives 0 */
int cfg_get(struct ppp *ppp, int code, u8 *buf, int len)
{
    struct cfg_ent *e;
    u8 *field;
    int r = 0;
    int i, n, m, type;

    for (e = cfg_table; e->code != 0; e++) {
        if (e->code != code)
            continue;
        field = (u8 *)ppp + e->off;
        type = e->type;
        if (type == 'p') {
            field = *(u8 **)field;
            if (field == NULL) {
                buf[0] = 0;
                break;
            }
            n = strlen((char *)field) + 1;
            if (len < n) {
                r = -512;
                break;
            }
            ppp_bcopy(field, buf, n);
        } else if (type == 'a') {
            n = strlen((char *)field) + 1;
            if (len < n) {
                r = -512;
                break;
            }
            ppp_bcopy(field, buf, n);
        } else if (type == 'm') {
            n = ppp->auth_msg_len + 1;
            if (len < n) {
                r = -512;
                break;
            }
            ppp_bcopy(field, buf, n);
        } else if (type == 's') {
            i = ppp->info_len;
            m = i + 1;
            if (len < m) {
                r = -512;
                break;
            }
            if (i > 0)
                ppp_bcopy(field, buf, i);
            buf[m - 1] = 0;
        } else if (type == '1') {
            if (len != 1)
                return -512;
            buf[0] = field[0];
        } else if (type == '2') {
            if (len != 2)
                return -512;
            ppp_bcopy(field, buf, 2);
        } else if (type == '4') {
            if (len != 4)
                return -512;
            ppp_bcopy(field, buf, 4);
        } else if (type == 'i') {
            if (len != 16)
                return -512;
            ppp_bzero(buf, 16);
            ppp_bcopy(field, buf + 4, 4);
        }
        break;
    }
    return r;
}

/* NOT MATCHED: 62 words differ: retail keeps the code in t1 and the table pointer in a0 (a
 * second pointer at the entries' type word in v1), hoists only 'p' and '1', and shares one
 * length test and copy for '2' and '4' with the length in v0 (the compiler's merge of two
 * equal tails); here the code is in t0, the table pointer in v1 and the two copies stay
 * apart. Tried: the entry loop by index (75 words), a shared copy through a goto (65).
 * @0x0dda8 cfg_set: writes a configuration item, only before dialling (phase 0 or Dead, else
 * -502); strings are copied (-504 when there is no memory) */
int cfg_set(struct ppp *ppp, int code, u8 *buf, int len)
{
    struct cfg_ent *e;
    u8 *field;
    char *s;
    int type;

    if (ppp->phase != 0 && ppp->phase != 1)
        return -502;
    for (e = cfg_table; e->code != 0; e++) {
        if (e->code != code)
            continue;
        field = (u8 *)ppp + e->off;
        type = e->type;
        if (type == 'p') {
            if ((s = str_dup(ppp, (char *)buf)) == NULL)
                return -504;
            if (*(char **)field != NULL)
                sceInetFreeMem(&ppp->dev, *(char **)field);
            *(char **)field = s;
        } else if (type == '1') {
            if (len != 1)
                return -512;
            field[0] = buf[0];
        } else if (type == '2') {
            if (len != 2)
                return -512;
            ppp_bcopy(buf, field, 2);
            return 0;
        } else if (type == '4') {
            if (len != 4)
                return -512;
            ppp_bcopy(buf, field, 4);
            return 0;
        } else if (type == 'i') {
            if (len != 16)
                return -512;
            ppp_bcopy(buf + 4, field, 4);
            return 0;
        }
        break;
    }
    return 0;
}

/* @0x0df10 free_strings: frees the configuration's strings */
void free_strings(struct ppp *ppp)
{
    int i;

    if (ppp->cfg.dial != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.dial);
    if (ppp->cfg.login != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.login);
    if (ppp->cfg.f0c != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.f0c);
    if (ppp->cfg.user != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.user);
    if (ppp->cfg.passwd != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.passwd);
    if (ppp->cfg.peer_user != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.peer_user);
    if (ppp->cfg.peer_passwd != NULL)
        sceInetFreeMem(&ppp->dev, ppp->cfg.peer_passwd);
    for (i = 0; i < 3; i++)
        if (ppp->cfg.f10[i] != NULL)
            sceInetFreeMem(&ppp->dev, ppp->cfg.f10[i]);
}

/* @0x0e018 dev_control: INET's interface control: 0x8xxxxxxx the device codes (ppp_control),
 * bit 30 the modem device's own control, bit 14 cfg_set, bit 15 cfg_get; else -551 */
int dev_control(struct ppp *ppp, int code, void *ptr, int len)
{
    u32 gp;
    struct modem_ops *m;
    int r;

    GP_ENTER(gp);
    m = ppp->modem;
    r = -551;
    if ((code & 0xf0000000) == 0x80000000)
        r = ppp_control(ppp, code, ptr, len);
    else if (code & 0x40000000)
        r = m->control(m->priv, code, ptr, len);
    else if (code & 0x4000)
        r = cfg_set(ppp, code, ptr, len);
    else if (code & 0x8000)
        r = cfg_get(ppp, code, ptr, len);
    GP_LEAVE(gp);
    return r;
}

/* @0x0e0c8 ppp_defaults: the configuration of a new record. Ours and allowed: MRU (the MTU),
 * ACCM (ours 0, allowed any), magic number, PFC, ACFC, no authentication; IPCP address
 * (0.0.0.0, mask 0) and VJ compression except over PPPoE; restart times 1000 ms (LCP, IPCP)
 * and 3000 ms (PAP / CHAP); Max-Terminate 2, Max-Configure 10, 5 echo failures, 5
 * authentication requests; idle time-out 90 s, wait after login 10 s; no echo. */
void ppp_defaults(struct ppp *ppp)
{
    ppp->cfg.want.lcp.f_mru = 1;
    ppp->cfg.want.lcp.f_accm = 1;
    ppp->cfg.want.lcp.auth = 0;
    ppp->cfg.want.lcp.f_magic = 1;
    ppp->cfg.want.lcp.f_pfc = 1;
    ppp->cfg.want.lcp.f_acfc = 1;
    ppp->cfg.want.lcp.mru = ppp_mtu(ppp);
    ppp->cfg.want.lcp.accm = 0;
    ppp->cfg.want.ipcp.f_addr = 1;
    ppp->cfg.want.ipcp.f_vj = (ppp->modem->prot_ver & ~0xff) != 0x100;
    ppp->cfg.want.ipcp.addr = 0;
    ppp->cfg.want.ipcp.mask = 0;
    ppp->cfg.allow.lcp.f_mru = 1;
    ppp->cfg.allow.lcp.f_accm = 1;
    ppp->cfg.allow.lcp.auth = 0;
    ppp->cfg.allow.lcp.f_magic = 1;
    ppp->cfg.allow.lcp.f_pfc = 1;
    ppp->cfg.allow.lcp.f_acfc = 1;
    ppp->cfg.allow.lcp.mru = ppp_mtu(ppp);
    ppp->cfg.allow.lcp.accm = -1;
    ppp->cfg.allow.ipcp.f_addr = 1;
    ppp->cfg.allow.ipcp.f_vj = (ppp->modem->prot_ver & ~0xff) != 0x100;
    ppp->cfg.allow.ipcp.addr = 0;
    ppp->cfg.allow.ipcp.mask = 0;
    ppp->cfg.lcp_restart_ms = 1000;
    ppp->cfg.ipcp_restart_ms = 1000;
    ppp->cfg.auth_restart_ms = 3000;
    ppp->cfg.lcp_max_terminate = 2;
    ppp->cfg.ipcp_max_terminate = 2;
    ppp->cfg.lcp_max_configure = 10;
    ppp->cfg.ipcp_max_configure = 10;
    ppp->cfg.echo_fails = 5;
    ppp->cfg.auth_max = 5;
    ppp->cfg.idle_ms = 90000;
    ppp->cfg.wait_ms = 10000;
    ppp->cfg.f1d = 0;
    ppp->cfg.lcp_echo_ms = 0;
}

/* @0x0e1ec ppp_thread: one per record: waits for its events (bit 1 unplugged, bit 5 hang up
 * after go-on, bit 16 dial, bit 17 disconnect, bit 4 go on, bit 8 / 9 the device can be read /
 * written, bit 19 traffic (idle restart), bit 18 end) */
void ppp_thread(void *arg)
{
    struct ppp *ppp = arg;
    struct ppp_netif *dev = &ppp->dev;
    u32 bits;
    int r;

    for (;;) {
        if ((r = WaitEventFlag(ppp->evf, 0xf0373, 0x11, &bits)) != 0) {
            sceInetPrintf("WaitEventFlag failed (%d)\n", r);
            goto out;
        }
        if (ppp->debug & 0x20000) {
            sceInetPrintf("%s: [%<TIME>] ", dev->name);
            print_events(bits);
            sceInetPrintf("\n");
        }
        if (bits & 0x40000)
            break;
        if (bits & 2) {
            ppp->go_on = 0;
            ppp->plugout = 1;
            set_status2(ppp, "PHASE", "PLUGOUT");
            SetEventFlag(dev->evf, 2);
        }
        if ((bits & 0x20) && ppp->go_on && ppp->phase != 1) {
            ppp->go_on = 0;
            ppp->notify = 1;
            set_status2(ppp, "PHASE", "DISCONNECT");
            SetEventFlag(dev->evf, 0x10);
        }
        if (bits & 0x10000) {
            set_status(ppp, "PHASE Starting");
            ppp_connect(ppp, 0);
        }
        if (bits & 0x20000)
            ppp_disconnect(ppp);
        if (bits & 0x10)
            ppp_go_on(ppp);
        if (bits & 0x100) {
            if (ppp->modem->prot_ver & 0x100)
                pppoe_recv(ppp);
            else
                ser_recv(ppp);
        }
        if (bits & 0x200) {
            if (ppp->modem->prot_ver & 0x100)
                pppoe_send(ppp);
            else
                ser_send(ppp);
        }
        if (bits & 0x80000)
            idle_restart(ppp);
    }
    free_strings(ppp);
    ppp_stop(ppp);
out:
    sceInetUnregisterNetDevice(&ppp->dev);
    DeleteEventFlag(ppp->evf);
    SetEventFlag(evf, 2);
    ExitThread();
}

/* @0x0e490 ppp_kill: ends a record whose thread is blocked opening the device */
void ppp_kill(struct ppp *ppp)
{
    struct ppp_netif *dev = &ppp->dev;

    if (ppp->debug & 0x20000)
        sceInetPrintf("%s: [%<TIME>] killed\n", ppp->dev.name);
    TerminateThread(ppp->tid);
    free_strings(ppp);
    ppp_stop(ppp);
    sceInetUnregisterNetDevice(dev);
    DeleteEventFlag(ppp->evf);
    SetEventFlag(evf, 2);
}

/* @0x0e518 sceModemRegisterDevice (modem export 4): a PPP record for a modem device, with
 * its network device "pppX", module name "ppp,<the device's module name>" and thread.
 * When the event flag cannot be made the result is the device record's evfid field (as
 * retail; the field is not written on that path). */
int sceModemRegisterDevice(struct modem_ops *ops)
{
    u32 gp;
    struct ppp *ppp;
    struct EventFlagParam efp;
    char *name;
    int size, r, state, pri, stack;

    GP_ENTER(gp);
    r = 0;
    size = sizeof(struct ppp) + 5 + strlen(ops->module_name);
    ppp = sceInetAllocMem(NULL, size);
    if (ppp == NULL) {
        sceInetPrintf("ppp: sceInetAllocMem\n");
        r = -553;
        goto done;
    }
    ppp_bzero(ppp, size);
    efp.attr = 0;
    efp.initPattern = 0;
    efp.option = 0;
    name = (char *)(ppp + 1);
    if ((ppp->evf = CreateEventFlag(&efp)) <= 0) {
        r = ops->evfid;
        goto free;
    }
    ops->evfid = ppp->evf;
    ops->reserved[0] = ppp;
    ppp_lock(&state);
    ppp->prev = ppp_tail;
    ppp_tail = ppp;
    ppp->next = NULL;
    if (ppp->prev != NULL)
        ppp->prev->next = ppp;
    if (ppp_head == NULL)
        ppp_head = ppp;
    ppp_unlock(state);
    pri = thread_pri;
    stack = thread_stack;
    ppp->modem = ops;
    ppp->thpri = pri;
    ppp->thstack = stack;
    ppp->debug = debug;
    strcpy(name, "ppp,");
    strcat(name, ops->module_name);
    strcpy(ppp->dev.name, "pppX");
    ppp->dev.module = name;
    ppp->dev.vendor = ops->vendor_name;
    ppp->dev.device = ops->device_name;
    ppp->dev.bus_type = ops->bus_type;
    ppp_bcopy(ops->bus_loc, ppp->dev.bus_loc, 31);
    ppp->dev.type = 2;
    ppp->dev.flags = 0x40;
    ppp->dev.start = (int (*)(void *))dev_start;
    ppp->dev.stop = (int (*)(void *))dev_stop;
    ppp->dev.xmit = (int (*)(void *))dev_xmit;
    ppp->dev.f42 = 0;
    ppp->dev.priv = ppp;
    ppp->dev.control = (int (*)(void *, int, void *, int))dev_control;
    ppp->dev.mtu = ppp_mtu(ppp);
    ppp_defaults(ppp);
    ppp->f1910 = 1;
    ppp->info_len = 0;
    ppp->auth_msg_len = 0;
    ppp_start(ppp);
    set_status(ppp, "");
    sceInetRegisterNetDevice(&ppp->dev);
    if ((ppp->tid = start_thread(ppp_thread, ppp, pri, stack)) > 0)
        goto done;
    r = ppp->tid;
    sceInetUnregisterNetDevice(&ppp->dev);
    DeleteEventFlag(ops->evfid);
free:
    sceInetFreeMem(NULL, ppp);
done:
    GP_LEAVE(gp);
    return r;
}

/* @0x0e788 sceModemUnregisterDevice (modem export 5): the record leaves the list for the dead
 * list; its thread is told to end (event bit 18), or killed when it is still opening the
 * device; -551 when the device has no record */
int sceModemUnregisterDevice(struct modem_ops *ops)
{
    u32 gp;
    struct ppp *ppp;
    int r, state;

    GP_ENTER(gp);
    ppp = ops->reserved[0];
    r = 0;
    if (ppp != NULL) {
        ppp_lock(&state);
        if (ppp_head == ppp)
            ppp_head = ppp->next;
        if (ppp_tail == ppp)
            ppp_tail = ppp->prev;
        if (ppp->next != NULL)
            ppp->next->prev = ppp->prev;
        if (ppp->prev != NULL)
            ppp->prev->next = ppp->next;
        ppp->next = ppp_dead;
        ppp_dead = ppp;
        ppp_unlock(state);
        if (ppp->dialing && !ppp->plugout)
            ppp_kill(ppp);
        else
            SetEventFlag(ppp->evf, 0x40000);
    } else {
        sceInetPrintf("ppp: can't find thread\n");
        r = -551;
    }
    GP_LEAVE(gp);
    return r;
}

/* @0x0e8b8 modem_unused: modem exports 6-23 */
int modem_unused(void)
{
    return -513;
}

/* @0x0e8c0 module_stop: unload: every record and thread ended; 2 when the exports are in use */
int module_stop(void)
{
    struct ppp *ppp, *next;

    if (ReleaseLibraryEntries(ppp_exports) != 0) {
        sceInetPrintf("ppp: can't unload (busy)\n");
        return 2;
    }
    for (ppp = ppp_head; ppp != NULL; ppp = next) {
        next = ppp->next;
        free_strings(ppp);
        ppp_stop(ppp);
        sceInetUnregisterNetDevice(&ppp->dev);
        DeleteEventFlag(ppp->evf);
        TerminateThread(ppp->tid);
        DeleteThread(ppp->tid);
        sceInetFreeMem(NULL, ppp);
    }
    for (ppp = ppp_dead; ppp != NULL; ppp = next) {
        next = ppp->next;
        TerminateThread(ppp->tid);
        DeleteThread(ppp->tid);
        sceInetFreeMem(NULL, ppp);
    }
    TerminateThread(thread_id);
    DeleteThread(thread_id);
    DeleteSema(sema_id);
    DeleteEventFlag(evf);
    CancelAlarm(alarm_cb, &tick_clock);
    timer_free();
    return 1;
}

/* @0x0ea08 can_unload: whether this modload can list modules (so unloading is possible) */
int can_unload(void)
{
    int buf;
    int count = -1;

    GetModuleIdList(&buf, 1, &count);
    return count >= 0;
}

#define isdigit(c) (look_ctype_table(c) & 4)

/* NOT MATCHED: 1 word differs: PPPOE's `start` cause (see pppoe.c): at the loop exit this
 * build undoes the argv increment the assembler moved into the loop branch's delay slot
 * (addiu s2,s2,-4, here in the delay slot of the RegisterLibraryEntries call); retail has a
 * nop there. The same shape as PPPOE's start; not tried further.
 * @0x0ea40 start (modem export 0): options debug=<hex>, thpri=<9..123> (default 68),
 * thstack=<n>[KB] (default 16 KB); argc < 0 is the unload request */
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
            sceInetPrintf("ppp: invalid option (%s)\n", *argv);
            return 1;
        }
    next:
        ;
    } while (--argc > 0);
    if ((r = RegisterLibraryEntries(ppp_exports)) != 0) {
        sceInetPrintf("RegisterLibraryEntries (%d)\n", r);
        return 1;
    }
    timer_init();
    USec2SysClock(100000, &tick_clock);
    if ((r = SetAlarm(&tick_clock, alarm_cb, &tick_clock)) != 0) {
        sceInetPrintf("ppp: SetAlarm (%d)\n", r);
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
    if ((thread_id = start_thread(manage_thread, NULL, prio, stack)) > 0)
        return can_unload() ? 2 : 0;
    DeleteSema(sema_id);
err_evf:
    DeleteEventFlag(evf);
err_alarm:
    CancelAlarm(alarm_cb, &tick_clock);
err_timer:
    timer_free();
    ReleaseLibraryEntries(ppp_exports);
    return 1;
}
