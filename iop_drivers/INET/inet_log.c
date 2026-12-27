/* INET: the log ring (what sceInetGetLog and INETLOG read) with its formatter and %<TAG>
 * printers, retail 0x090f0-0x09e28, one object file of its own (forty-fifth network pass:
 * alignment filler before 0x090f0 and after 0x09e28, its own .rodata and small-data pools, and
 * its own copies of literals that the debug printers also use; see NETWORK_STATUS.md). Moved
 * here from inet.c unchanged except that the named objects that stood for its literals are
 * plain literals again; %<DUMP> written and log_print_char matched in the same pass. Names are
 * readings. Debug output only: nothing here reaches the wire. */
#include "inet.h"

int CpuSuspendIntr(int *state);
int CpuResumeIntr(int state);
int GetSystemTime(u32 *clock);
void SysClock2USec(u32 *clock, int *sec, int *usec);
int log_vprintf(const char *fmt, void *ap);                 /* 0x09738 log_vprintf (not written) */
void *memcpy(void *dst, const void *src, int n);

/* The log: an 8 KB ring; the oldest text is overwritten when it is full. */
struct inet_log {
    u32 wr;                     /* 0x00: total bytes written */
    u32 rd;                     /* 0x04: total bytes read (or overwritten) */
    int count;                  /* 0x08: bytes held */
    char buf[0x2000];           /* 0x0c */
};
extern struct inet_log inet_log;    /* @0x1b2e0 inet_log (bss) */

/* The %<TAG> printers (log_vprintf's table, 0x1aac0) and the table lookup; names are
 * readings. */

int log_printf(const char *fmt, ...);                       /* @0x09df8 log_printf */

/* @0x090f0 log_print_dump: %<DUMP>, len bytes as hex separated by spaces; returns the
 * characters written (forty-fifth pass, written and matched: "%02x%s" is a string literal,
 * kept in a saved register through the loop as in retail; the walk is a local copy of the
 * data pointer declared after the count, which gives retail's prologue order: len, the
 * count, then the pointer (the parameter walked itself: 6 words; the copy declared first: 4)) */
int log_print_dump(u8 *data, int len)
{
    int n = 0;
    u8 *p = data;

    while (len-- > 0)
        n += log_printf("%02x%s", *p++, len > 0 ? " " : "");
    return n;
}

/* @0x09170 log_print_time: %<TIME>, the time since boot as [days+][hh:]mm:ss.uuuuuu (hours
 * and minutes only when not zero); returns the characters written */
int log_print_time(void)
{
    u32 clock[2];
    int n, sec, usec, d, h, m;

    GetSystemTime(clock);
    SysClock2USec(clock, &sec, &usec);
    d = sec / 86400;
    sec -= d * 86400;
    h = sec / 3600;
    sec -= h * 3600;
    m = sec / 60;
    sec -= m * 60;
    n = 0;
    if (d > 0)
        n += log_printf("%d+", d);
    if (h > 0)
        n += log_printf("%02d:", h);
    if (h > 0 || m > 0)
        n += log_printf("%02d:", m);
    return n + log_printf("%02d.%06d", sec, usec);
}

/* @0x092c8 log_print_iadr: %<IADR>, an address in host order, dotted */
int log_print_iadr(u32 addr)
{
    return log_printf("%d.%d.%d.%d", addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff,
        addr & 0xff);
}

/* @0x0930c log_print_eadr: %<EADR>, a MAC address */
int log_print_eadr(u8 *mac)
{
    return log_printf("%02x:%02x:%02x:%02x:%02x:%02x", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
}

/* Forty-fifth pass: matched with the `>= 0x7f` test returning the "\x%02x" print and "%c"
 * last (written as `< 0x7f` with "%c" first, gcc loaded "\x%02x" before the test and
 * overwrote it for "%c": 18 words; an else chain, 18; `c & 0xff` for the casts, 22).
 * @0x09358 log_print_char: one character, C-escaped (control characters as ^X) */
int log_print_char(int c)
{
    switch (c) {
    case 0:
        return log_printf("\\0");
    case '\b':
        return log_printf("\\b");
    case '\t':
        return log_printf("\\t");
    case '\n':
        return log_printf("\\n");
    case '\r':
        return log_printf("\\r");
    case 0x1b:
        return log_printf("\\e");
    case 0x7f:
        return log_printf("\\?");
    default:
        if ((u8)c < 0x20)
            return log_printf("^%c", c + 0x40);
        if ((u8)c >= 0x7f)
            return log_printf("\\x%02x", (u8)c);
        return log_printf("%c", c);
    }
}

/* The %<TAG> table, 0x14 bytes an entry, ended by an entry without a name. */
struct log_tag {
    void *arg;                  /* 0x00: PROTO and PORT: a value table's data */
    char *name;                 /* 0x04: "PROTO", "PORT", "DUMP", "TIME", "IADR", "EADR" */
    void *table;                /* 0x08: PROTO and PORT: a value -> name table */
    int (*fn)();                /* 0x0c: DUMP, TIME, IADR, EADR: the printer */
    int conv;                   /* 0x10: the conversion ('d', 'v', 'u', 'p'; 3 and 11 for
                                 * the two tables) */
};
extern struct log_tag log_tags[];   /* @0x1aac0 log_tags (.data) */

/* @0x094a0 log_tag_find: the table entry whose name stands between '<' and '>' at fmt (fmt
 * points at the '<'), or 0 */
struct log_tag *log_tag_find(char *fmt)
{
    struct log_tag *t;
    char *s, *name;

    for (t = log_tags; t->name != 0; t++) {
        s = fmt + 1;
        name = t->name;
        while (*s == *name) {
            s++;
            name++;
        }
        if (*s == '>' && *name == 0)
            return t;
    }
    return 0;
}

/* Both ring addresses are written as (char *)l + offset + 12, 12 being buf's offset in the
 * record (matches: retail adds the ring offset to the base first and the 12 last, the add
 * landing in memcpy's delay slot; &l->buf[off] and l->buf + off give (off + 12) + l, 4 words;
 * &((char *)l + off)[12] and a cast of l + off to the record with ->buf are also exact).
 * @0x0953c log_write: the formatter's output call: appends len bytes (interrupts off),
 * dropping the oldest bytes when the ring would overflow; *total grows by len. Returns
 * data. */
const char *log_write(const char *data, int len, int *total)
{
    struct inet_log *l = &inet_log;
    int s, n;

    CpuSuspendIntr(&s);
    n = l->count + len - 0x2000;        /* first the overflow, then the first part's size */
    if (n > 0) {
        l->count -= n;
        l->rd += n;
    }
    n = 0x2000 - (l->wr & 0x1fff);
    if (len < n)
        n = len;
    memcpy((char *)l + (l->wr & 0x1fff) + 12, data, n);
    if (n < len)
        memcpy((char *)l + ((l->wr + n) & 0x1fff) + 12, data + n, len - n);
    l->wr += len;
    l->count += len;
    CpuResumeIntr(s);
    *total += len;
    return data;
}

/* The ring addresses as in log_write.
 * @0x0964c log_read: takes up to len bytes of the oldest text (interrupts off); returns the
 * bytes taken. */
int log_read(void *buf, int len)
{
    struct inet_log *l = &inet_log;
    int s, n;

    CpuSuspendIntr(&s);
    if (l->count < len)
        len = l->count;
    n = 0x2000 - (l->rd & 0x1fff);
    if (len < n)
        n = len;
    if (n > 0)
        memcpy(buf, (char *)l + (l->rd & 0x1fff) + 12, n);
    if (n < len)
        memcpy((char *)buf + n, (char *)l + ((l->rd + n) & 0x1fff) + 12, len - n);
    l->rd += len;
    l->count -= len;
    CpuResumeIntr(s);
    return len;
}

/* @0x09df8 log_printf: log_vprintf with its own arguments (used by the %<TAG> printers). */
int log_printf(const char *fmt, ...)
{
    return log_vprintf(fmt, __builtin_next_arg(fmt));   /* va_start, as sceInetPrintf */
}
