/* PPP: the modem chat scripts (dial and login), retail 0x00f40-0x01efc ("chat.c" in its strings;
 * it follows chap.c with no gap). A script is a list of tokens: expect, send, expect, ... An
 * expect token may carry "-send-expect" alternatives (tried when the expect times out); the
 * keywords TIMEOUT <seconds> and ABORT <string> may stand where an expect is. Hand-written,
 * matched against the game's PPP.IRX; see ppp.c. Names are readings. Line numbers passed to the
 * timer calls are retail's. */
#include "ppp.h"

/* An ABORT string (allocated with its text, strlen + 5 bytes) */
struct chat_abort {
    struct chat_abort *next;
    char str[4];
};

unsigned int strlen(const char *s);
char *strcpy(char *d, const char *s);
int strcmp(const char *a, const char *b);
void *sceInetAllocMem(struct ppp_netif *dev, int size);
void sceInetFreeMem(struct ppp_netif *dev, void *p);
void ser_flush(struct ppp *ppp, struct ring *r);                /* @0x0c8a0 ser_flush */
int ser_space(struct ppp *ppp, int *rx, int *tx);               /* @0x0cf60 ser_space */
int ser_read(struct ppp *ppp, u8 *c, int wait);                 /* @0x0cf94 ser_read */
/* ser.c defines c as a char; retail passes the token byte zero-extended (lbu) here */
int ser_write(struct ppp *ppp, u8 c, int wait);                 /* @0x0d150 ser_write */
void ser_set_cb(struct ppp *ppp, void (*rx)(struct ppp *, int), void (*tx)(struct ppp *, int));  /* @0x0cf54 ser_set_cb */
void set_status(struct ppp *ppp, const char *msg);              /* @0x0d7f4 set_status */
void set_status_cat(struct ppp *ppp, const char *a, const char *b);  /* @0x0d824 set_status_cat */

void chat_send(struct ppp *ppp);
void chat_expect(struct ppp *ppp);
void chat_timeout(void *arg);
void chat_next(struct ppp *ppp, int result);

/* chat_state: what the script is doing (and, once finished, how it ended) */
#define CHAT_SEND   -4
#define CHAT_EXPECT -3
#define CHAT_ABORT  -2
#define CHAT_TIMEOUT -1
/* chat_flags */
#define CF_QUOTE    0x001       /* inside "..." */
#define CF_NOCR     0x002       /* \c: no carriage return after the send token */
#define CF_ANY      0x004       /* the token had quotes or escapes (not a keyword) */
#define CF_TIMEOUT  0x008       /* the token is TIMEOUT's value */
#define CF_ABORT    0x010       /* the token is an ABORT string */
#define CF_DELAY    0x020       /* \d: wait 2 seconds */
#define CF_PAUSE    0x040       /* \p: wait 0.2 seconds */
#define CF_WAIT     0x080       /* a \d / \p wait is under way */
#define CF_SECRET   0x100       /* the token holds the user name or password (not printed) */

/* @0x00f40 chat_token: copies the script's next token into chat_tok and returns where the
 * script goes on. Leading blanks are skipped outside quotes; a blank outside quotes or a '-'
 * ends the token. Escapes: \s space, \t tab, \r, \n, \P the password (configuration word 0x24),
 * \U the user name (0x20), \T word 0x0c, \D the phone number chosen by byte 0x1c (words
 * 0x10-0x18), \Z nothing; while sending also \c (no carriage return) and \d / \p (wait, which
 * ends the token); any other escaped character stands for itself. ^X is a control character. */
char *chat_token(struct ppp *ppp, char *s)
{
    char *q = ppp->chat_tok;
    char *end = ppp->chat_tok + sizeof(ppp->chat_tok) - 1;
    struct ppp_cfg *cfg = &ppp->cfg;
    int any = 0;
    int esc;
    char c;

    if (!(ppp->chat_flags & CF_QUOTE) && (*s == ' ' || *s == '\t')) {
        ppp->chat_flags &= ~(CF_NOCR | CF_ANY);
        while (*s == ' ' || *s == '\t')
            s++;
    }
    ppp->chat_flags &= ~CF_SECRET;
    while (*s != 0 && q < end) {
        c = *s;
        if (c == '"') {
            any = 1;
            ppp->chat_flags ^= CF_QUOTE;
            goto next;
        }
        if (!(ppp->chat_flags & CF_QUOTE) && (c == ' ' || c == '\t'))
            break;
        if (c == '\\' && s[1] != 0) {
            s++;
            *q = 0;
            any = 1;
            esc = *s;       /* an int: retail switches on the sign-extended byte (lb); a
                             * switch on *s itself is done in char arithmetic */
            switch (esc) {
            case 's':
                *q = ' ';
                break;
            case 't':
                *q = '\t';
                break;
            case 'r':
                *q = '\r';
                break;
            case 'n':
                *q = '\n';
                break;
            case 'P':
                strcpy(q, cfg->passwd);
                ppp->chat_flags |= CF_SECRET;
                goto copied;
            case 'T':
                strcpy(q, cfg->f0c);
                goto copied;
            case 'D':
                strcpy(q, cfg->f10[cfg->f1c]);
                goto copied;
            case 'U':
                strcpy(q, cfg->user);
                ppp->chat_flags |= CF_SECRET;
            case 'Z':
            copied:
                while (*q != 0)
                    q++;
                goto next;
            default:
                if (ppp->chat_state == CHAT_SEND) {
                    if (*s == 'c') {
                        ppp->chat_flags |= CF_NOCR;
                        goto next;
                    }
                    if (*s == 'd' || *s == 'p') {
                        ppp->chat_flags |= (*s == 'd') ? CF_DELAY : CF_PAUSE;
                        goto done;
                    }
                }
                *q = *s;
                break;
            }
        } else if (*s == '^' && s[1] != 0) {
            s++;
            any = 1;
            *q = *s & 0x1f;
            q += any;   /* retail adds the register holding 1 (the same value as any) */
            goto next;
        } else if (*s == '-') {
            any = 1;
            break;
        } else
            *q = *s;
        q++;
    next:
        s++;
    }
done:
    if (any)
        ppp->chat_flags |= CF_ANY;
    *q = 0;
    return s;
}

/* @0x012a4 chat_tx: the send ring's call-back while sending: the token goes out (with a
 * carriage return unless \c, \d or \p was given) when the ring has room for it; a \d / \p wait
 * starts once the ring is empty (20 or 2 ticks of 100 ms). The receive buffer is restarted
 * unless the token is empty after a \c / \d / \p. */
void chat_tx(struct ppp *ppp, int room)
{
    char *s;
    int ticks;

    ser_flush(ppp, &ppp->tx);
    if (ppp->chat_state != CHAT_SEND)
        return;
    if (ppp->chat_flags & CF_WAIT) {
        if (room < ser_space(ppp, NULL, NULL))
            return;
        if (ppp->chat_tid != 0)
            return;
        ticks = 2;
        ppp->chat_timed = 0;
        if (ppp->chat_flags & CF_DELAY)
            ticks = 20;
        ppp->chat_tid = timeout(chat_timeout, ppp, ticks, "chat.c", 125);
        return;
    }
    if (room < strlen(ppp->chat_tok))
        return;
    if (ppp->chat_tok[0] != 0 || !(ppp->chat_flags & (CF_NOCR | CF_DELAY | CF_PAUSE)))
        ppp->chat_rxp = ppp->chat_rx;
    for (s = ppp->chat_tok; *s != 0; s++) {
        if (ser_write(ppp, *s, 0) < 0) {
            set_status(ppp, "ERROR SerialWrite");
            chat_next(ppp, CHAT_ABORT);
        }
    }
    if (!(ppp->chat_flags & (CF_NOCR | CF_DELAY | CF_PAUSE))) {
        if (ser_write(ppp, '\r', 0) < 0) {
            set_status(ppp, "ERROR SerialWrite");
            chat_next(ppp, CHAT_ABORT);
        }
    }
    chat_next(ppp, 0);
}

/* @0x01444 chat_send: takes the next token as a send token (or as TIMEOUT's value, in seconds:
 * 300 when it is not a positive number; or as an ABORT string) and sends it */
void chat_send(struct ppp *ppp)
{
    char *s;
    struct chat_abort *a;
    int room;

    if (*ppp->chat_p == 0) {
        chat_next(ppp, 0);
        return;
    }
    ppp->chat_state = CHAT_SEND;
    ppp->chat_p = chat_token(ppp, ppp->chat_p);
    if (ppp->chat_flags & CF_TIMEOUT) {
        ppp->chat_timeout = 0;
        for (s = ppp->chat_tok; *s >= '0' && *s <= '9'; s++)
            ppp->chat_timeout = ppp->chat_timeout * 10 + *s - '0';
        if (ppp->chat_timeout <= 0 || *s != 0)
            ppp->chat_timeout = 300;
        ppp->chat_timeout *= 10;
        ppp->chat_flags &= ~CF_TIMEOUT;
        if (ppp->debug & 8)
            sceInetPrintf("CHAT: Timeout %d\n", ppp->chat_timeout / 10);
        chat_next(ppp, 0);
        return;
    }
    if (ppp->chat_flags & CF_ABORT) {
        a = sceInetAllocMem(&ppp->dev, strlen(ppp->chat_tok) + 5);
        if (a != NULL) {
            strcpy(a->str, ppp->chat_tok);
            a->next = ppp->chat_aborts;
            ppp->chat_aborts = a;
        }
        if (ppp->debug & 8)
            sceInetPrintf("CHAT: Abort \"%s\"\n", ppp->chat_tok);
        ppp->chat_flags &= ~CF_ABORT;
        chat_next(ppp, 0);
        return;
    }
    if (ppp->debug & 8) {
        if (!(ppp->chat_flags & (CF_NOCR | CF_DELAY | CF_PAUSE)) || ppp->chat_tok[0] != 0) {
            if ((ppp->debug & 0x10) || !(ppp->chat_flags & CF_SECRET)) {
                sceInetPrintf("CHAT: Snd \"%S", ppp->chat_tok);
                if (!(ppp->chat_flags & (CF_NOCR | CF_DELAY | CF_PAUSE)))
                    sceInetPrintf("\\r");
                sceInetPrintf("\"\n");
            } else
                sceInetPrintf("CHAT: Snd ********\n");
        }
    }
    ser_space(ppp, NULL, &room);
    chat_tx(ppp, room);
}

/* @0x016bc chat_match: 1 when the (non-empty) string stands at p, before end */
int chat_match(char *str, char *p, char *end)
{
    if (*str != 0) {
        while (p < end) {
            if (*str != *p)
                break;
            str++;
            p++;
            if (*str == 0)
                return 1;
        }
    }
    return 0;
}

/* @0x0170c chat_rx: the receive ring's call-back: the bytes go into a 255-byte buffer (it
 * starts again at the front when full); while expecting, the expect token found in it ends
 * the expect (in the Dial phase what follows it, up to 31 bytes, becomes the connection info,
 * e.g. the modem's CONNECT text), an ABORT string found in it ends the script (status
 * "ABORT <string>"). */
void chat_rx(struct ppp *ppp, int n)
{
    u8 c;
    int r;
    char *p;
    struct chat_abort *a;

    while (n-- > 0) {
        r = ser_read(ppp, &c, 0);
        if (r == 0)
            break;
        if (r < 0) {
            set_status(ppp, "ERROR Serial");
            chat_next(ppp, CHAT_ABORT);
            return;
        }
        if (ppp->chat_rxp >= ppp->chat_rx + sizeof(ppp->chat_rx) - 1)
            ppp->chat_rxp = ppp->chat_rx;
        *ppp->chat_rxp++ = c;
    }
    if (ppp->chat_state != CHAT_EXPECT)
        return;
    for (p = ppp->chat_rx; p < ppp->chat_rxp; p++) {
        if (ppp->chat_tok[0] == *p && chat_match(ppp->chat_tok, p, ppp->chat_rxp)) {
            if (ppp->debug & 8)
                sceInetPrintf("CHAT: ->OK\n");
            chat_next(ppp, 0);
            if (ppp->phase == 2) {
                ppp->info_len = 0;
                for (; p < ppp->chat_rxp; p++) {
                    if (ppp->info_len < sizeof(ppp->info))
                        ppp->info[ppp->info_len++] = *p;
                }
            }
            return;
        }
        for (a = ppp->chat_aborts; a != NULL; a = a->next) {
            if (a->str[0] == *p && chat_match(a->str, p, ppp->chat_rxp)) {
                if (ppp->debug & 8)
                    sceInetPrintf("CHAT: ->ABORT\n");
                set_status_cat(ppp, "ABORT ", a->str);
                chat_next(ppp, CHAT_ABORT);
                return;
            }
        }
    }
}

/* @0x01948 chat_expect: takes the next token as an expect token (or the keywords TIMEOUT /
 * ABORT, unquoted) and waits for it with the time-out in force */
void chat_expect(struct ppp *ppp)
{
    int room;

    if (*ppp->chat_p == 0) {
        ppp->chat_state = 0;
        chat_next(ppp, 0);
        return;
    }
    ppp->chat_state = CHAT_EXPECT;
    ppp->chat_p = chat_token(ppp, ppp->chat_p);
    if (!(ppp->chat_flags & CF_ANY)) {
        if (strcmp("TIMEOUT", ppp->chat_tok) == 0)
            ppp->chat_flags |= CF_TIMEOUT;
        else if (strcmp("ABORT", ppp->chat_tok) == 0)
            ppp->chat_flags |= CF_ABORT;
    }
    if (ppp->chat_flags & (CF_TIMEOUT | CF_ABORT)) {
        chat_send(ppp);
        return;
    }
    if (ppp->chat_tok[0] == 0) {
        chat_next(ppp, 0);
        return;
    }
    if (ppp->debug & 8)
        sceInetPrintf("CHAT: Rcv \"%S\"\n", ppp->chat_tok);
    ppp->chat_timed = 1;
    ppp->chat_tid = timeout(chat_timeout, ppp, ppp->chat_timeout, "chat.c", 284);
    ser_space(ppp, &room, NULL);
    chat_rx(ppp, room);
}

/* @0x01aac chat_timeout: the expect timed out ("TIMEOUT Chat"), or a \d / \p wait is over (the
 * rest of the token is sent, or the next expect starts) */
void chat_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->chat_tid = 0;
    if (ppp->chat_timed) {
        if (ppp->debug & 8)
            sceInetPrintf("CHAT: ->TIMEOUT\n");
        ppp->chat_timed = 0;
        set_status(ppp, "TIMEOUT Chat");
        chat_next(ppp, CHAT_TIMEOUT);
        return;
    }
    ppp->chat_flags &= ~(CF_DELAY | CF_PAUSE | CF_WAIT);
    if ((ppp->chat_flags & CF_QUOTE) || (*ppp->chat_p != ' ' && *ppp->chat_p != '\t'))
        chat_send(ppp);
    else
        chat_expect(ppp);
}

/* @0x01b74 chat_next: one step done (result 0) or failed (-1 time-out, -2 abort). After an
 * expect its "-send-expect" alternatives are skipped and the next send follows; after a send
 * the next expect (or the alternative's expect) follows; a time-out tries the alternative's
 * send. Otherwise the script ends: the call-backs are removed, the ABORT strings freed, and the
 * phase that started the script is finished with 0, -4 (time-out), -5 (abort) or -7. */
void chat_next(struct ppp *ppp, int result)
{
    struct chat_abort *a, *next;
    int room;
    int err;

    ppp->chat_tid = untimeout(ppp->chat_tid, "chat.c", 318);
    if (result == 0) {
        if (ppp->chat_state == CHAT_EXPECT) {
            while (*ppp->chat_p == '-')
                ppp->chat_p = chat_token(ppp, ppp->chat_p + 1);
            if (*ppp->chat_p != 0) {
                chat_send(ppp);
                return;
            }
        } else if (ppp->chat_state == CHAT_SEND) {
            if (*ppp->chat_p == '-') {
                ppp->chat_p++;
                chat_expect(ppp);
                return;
            }
            if (ppp->chat_flags & (CF_DELAY | CF_PAUSE)) {
                ppp->chat_p++;
                if (ppp->debug & 8)
                    sceInetPrintf("CHAT: %s\n", (ppp->chat_flags & CF_DELAY) ? "Delay" : "Pause");
                ppp->chat_flags |= CF_WAIT;
                ser_space(ppp, NULL, &room);
                chat_tx(ppp, room);
                return;
            }
            chat_expect(ppp);
            return;
        }
    } else if (result == CHAT_TIMEOUT) {
        if (*ppp->chat_p == '-' && ppp->chat_state == CHAT_EXPECT) {
            ppp->chat_p++;
            chat_send(ppp);
            return;
        }
    }
    ser_set_cb(ppp, NULL, NULL);
    for (a = ppp->chat_aborts; a != NULL; a = next) {
        next = a->next;
        if (a != NULL)
            sceInetFreeMem(&ppp->dev, a);
    }
    ppp->chat_aborts = NULL;
    ppp->chat_state = result;
    if (ppp->debug & 8) {
        sceInetPrintf("CHAT: Finished (");
        switch (ppp->chat_state) {
        case 0:
            sceInetPrintf("ok");
            break;
        case CHAT_TIMEOUT:
            sceInetPrintf("timeout");
            break;
        case CHAT_ABORT:
            sceInetPrintf("abort");
            break;
        case CHAT_EXPECT:
            sceInetPrintf("receive");
            break;
        case CHAT_SEND:
            sceInetPrintf("send");
            break;
        }
        sceInetPrintf(")\n");
    }
    switch (ppp->chat_state) {
    case 0:
        err = 0;
        break;
    case CHAT_TIMEOUT:
        err = -4;
        break;
    case CHAT_ABORT:
        err = -5;
        break;
    default:
        err = -7;
        break;
    }
    ppp_phase(ppp, ppp->chat_phase, err);
}

/* @0x01e4c chat_start: runs a script for a phase (Dial or Login; ppp_phase is called with the
 * phase when it ends). The default expect time-out is 30 seconds. A script already running is
 * left alone. The result is the script's state (0 when it ended at once). */
int chat_start(struct ppp *ppp, char *script, int phase)
{
    if (ppp->debug & 8)
        sceInetPrintf("CHAT: Starting \"%s\"\n", script);
    if (ppp->chat_state == CHAT_SEND || ppp->chat_state == CHAT_EXPECT)
        return ppp->chat_state;
    ppp->chat_timeout = 300;
    ppp->chat_phase = phase;
    ppp->chat_p = script;
    ppp->chat_flags = 0;
    ppp->chat_rxp = ppp->chat_rx;
    ser_set_cb(ppp, chat_rx, chat_tx);
    chat_expect(ppp);
    return ppp->chat_state;
}
