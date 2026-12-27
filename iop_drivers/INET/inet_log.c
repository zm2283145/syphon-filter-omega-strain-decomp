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
int log_vprintf(const char *fmt, char *ap);
int strlen(const char *s);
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
/* A PROTO / PORT value table entry. */
struct log_name {
    char *name;
    unsigned int value;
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

/* The formatter's output: a 256-byte line buffer, written to the ring by log_write when it is
 * full or a newline is written; log_write returns the buffer, which becomes the write pointer
 * again. */
extern char log_buf[256];           /* @0x1d2f0 log_buf (bss) */
extern char *log_ptr;               /* @0x1b0dc log_ptr (small data, = log_buf) */
extern char log_digits[];           /* @0x1ab4c log_digits (.data, "0123456789abcdef") */
extern char log_DIGITS[];           /* @0x1ab60 log_DIGITS (.data, "0123456789ABCDEF") */

/* One byte into the line buffer, in plain braces (forty-seventh pass: with do { } while (0)
 * gcc gave s8 to the line buffer's end; with braces it keeps retail's -4 there and rebuilds
 * the end at each byte). The byte in a local of its own (written with the argument
 * used twice, the %c case's byte is read again and its copy is shared with the others; the
 * bytes cannot show the source's spelling). */
#define LOG_PUTC(ch) \
    { \
        int c_ = (ch); \
        *log_ptr++ = c_; \
        if (log_ptr >= &log_buf[sizeof(log_buf) - 1] || c_ == '\n') \
            log_ptr = (char *)log_write(log_buf, log_ptr - log_buf, &total); \
    }

/* The next argument (gcc's MIPS va_arg for a word, as inet.c's va_arg). */
#define VA_ARG(ap, t) (((t *)((ap) = (char *)((((int)(ap) + 3) & -4) + 4)))[-1])

/* A decimal digit; the byte read unsigned, as retail's lbu (the two-sided test gives the same
 * instructions but a different loop entry). */
#define LOG_ISDIGIT(ch) ((unsigned)((u8)(ch) - '0') < 10)

/* NOT MATCHED (fifty-first network pass: 1,720 bytes against retail's 1,728, 324 words differ
 * in the unlinked check, with the sign flag neg declared u8 (a 0/1 flag; as int 1,716 bytes
 * and 328 words; left as u8 1,768 / 389, both u8 1,772 / 383). The bytes cannot confirm the
 * type beyond this count. Forty-seventh network pass: 1,716 bytes against retail's 1,728, 328 words
 * differ in the unlinked check, 152 differing listing rows; forty-sixth pass, with LOG_PUTC in
 * a do { } while (0): 1,712 bytes, 385 words, 198 rows). Forty-seventh pass: item (1) below
 * is resolved by the braces (s8 holds -4 and the end is rebuilt at each byte, as retail);
 * left: the width loop's registers, the switch's character (lbu and a sign extension here,
 * retail's lb), the %c case's registers and the negative width (item (3)). The logic and block order are read as
 * retail's (case blocks c, s, p, X / x, d / u, o with the number and print code, C, S, <,
 * default). Left, in order of weight: (1) register allocation of two hoisted constants:
 * retail keeps the va_arg mask -4 in s8 and rebuilds the line buffer's end (log_buf + 255)
 * with lui / addiu at each byte written; here gcc gives s8 to the end and loads -4 at each
 * va_arg (20 bytes; with the end test written as a subtraction the mask gets s8, so both are
 * hoisted here and the end wins on priority; goto forms of the three inner byte loops, tried
 * to lower its weighted use count, did not change it); (2) the %c case's byte and pointer
 * registers (retail: value a1, pointer v1, so its tail is not cross-jumped with the
 * default's); (3) the width loop's registers (retail: digit v0, width * 10 - '0' v1, test a0;
 * here a0, v0, v1) and the switch's character (retail lb; here lbu with a sign extension);
 * (4) pad and neg in s4 / s5 swapped; (5) the negative width: retail computes (width + 1) -
 * n in the branch and width - n in the other; here width - n, then + 1 (the two-branch forms
 * give (n - 1) or the sum reassociated). Forms that decided the shape: the width digit in a
 * variable of its own (c = *fmt++) gives retail's test before the loop (other spellings let
 * gcc share the loop's test and enter it by a jump); %S's loop as while ((c = *p++) != 0)
 * (one lb for the test and the argument, as retail); the top's byte as LOG_PUTC(*fmt).
 * @0x09738 log_vprintf: printf into the log; returns the characters written. Flags '-'
 * (left-justify), '0' (pad with zeros), a decimal width, 'l' (ignored). Conversions: %c, %s,
 * %d, %u, %o, %x, %X, %p (hex, at least 8 digits, zero-padded), %C (one character,
 * C-escaped by log_print_char), %S (a string, C-escaped), %<TAG> (the tag table's printer,
 * or the value's name from its table, else the value through the entry's format; an unknown
 * tag prints "(???<rest of fmt>)" through sceInetPrintf). Any other character after '%' is
 * written as it is. A negative %d's width is one larger than given, as in NETCNF's
 * formatter. */
int log_vprintf(const char *fmt, char *ap)
{
    char buf[20];
    char *p;
    int c, left, pad, width, base, n, i, total;
    unsigned int v;
    u8 neg;     /* fifty-first pass: as u8 4 words closer than as int (note above) */
    struct log_tag *t;
    struct log_name *e;

    total = 0;
    for (; *fmt != 0; fmt++) {
        if (*fmt != '%') {
            LOG_PUTC(*fmt);
            continue;
        }
        fmt++;
        left = 0;
        if (*fmt == '-') {
            fmt++;
            left = 1;
        }
        pad = ' ';
        if (*fmt == '0') {
            pad = '0';
            fmt++;
        }
        width = 0;
        while (LOG_ISDIGIT(*fmt)) {
            c = *fmt++;
            width = width * 10 - '0' + c;
        }
        if (*fmt == 'l')
            fmt++;
        base = 0;
        switch (*fmt) {
        case 'c':
            LOG_PUTC(VA_ARG(ap, int));
            break;
        case 's':
            p = VA_ARG(ap, char *);
            neg = 0;
            goto print;
        case 'p':
            if (width < 8)
                width = 8;
            pad = '0';
        case 'X':
        case 'x':
            base += 6;
        case 'd':
        case 'u':
            base += 2;
        case 'o':
            base += 8;
            v = VA_ARG(ap, unsigned int);
            buf[19] = 0;
            p = &buf[19];
            if (*fmt == 'd' && (int)v < 0) {
                v = -v;
                neg = 1;
            } else
                neg = 0;
            do {
                *--p = (*fmt == 'X' ? log_DIGITS : log_digits)[v % base];
                v /= base;
            } while (v != 0);
        print:
            n = strlen(p);
            width -= n;
            if (neg)
                width++;
            if (pad == '0' && neg)
                LOG_PUTC('-');
            while (!left && width-- > 0)
                LOG_PUTC(pad);
            if (pad != '0' && neg)
                LOG_PUTC('-');
            while (*p != 0) {
                c = *p++;
                LOG_PUTC(c);
            }
            while (left && width-- > 0)
                LOG_PUTC(' ');
            break;
        case 'C':
            total += log_print_char(VA_ARG(ap, int));
            break;
        case 'S':
            p = VA_ARG(ap, char *);
            while ((c = *p++) != 0)
                total += log_print_char(c);
            break;
        case '<':
            t = log_tag_find((char *)fmt);
            if (t == 0)
                total += sceInetPrintf("(???%s)", fmt);
            else if (t->fn != 0) {
                switch (t->conv) {
                case 'd':               /* DUMP: data, length */
                    c = VA_ARG(ap, int);
                    total += t->fn(c, VA_ARG(ap, int));
                    break;
                case 'v':               /* TIME */
                    total += t->fn();
                    break;
                case 'u':               /* IADR */
                    total += t->fn(VA_ARG(ap, int));
                    break;
                case 'p':               /* EADR */
                    total += t->fn(VA_ARG(ap, void *));
                    break;
                }
            } else {
                v = VA_ARG(ap, int);
                for (i = t->conv, e = t->table; i > 0; i--, e++)
                    if (v == e->value)
                        break;
                if (i > 0)
                    total += log_printf("%s", e->name);
                else
                    total += log_printf(t->arg, v);
            }
            while (fmt[1] != 0 && *fmt != '>')
                fmt++;
            break;
        default:
            c = *fmt;
            LOG_PUTC(c);
            break;
        }
    }
    return total;
}

/* @0x09df8 log_printf: log_vprintf with its own arguments (used by the %<TAG> printers). */
int log_printf(const char *fmt, ...)
{
    return log_vprintf(fmt, __builtin_next_arg(fmt));   /* va_start, as sceInetPrintf */
}
