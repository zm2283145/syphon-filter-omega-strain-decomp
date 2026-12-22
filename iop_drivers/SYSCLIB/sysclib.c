/*
 * SYSCLIB ("System_C_lib"; exports library "sysclib" 1.4, and a stand-in "stdio" table)
 * - the C library of the IOP kernel: string and memory functions, the ctype table,
 * strtol / strtoul, setjmp / longjmp and prnt, the formatter behind printf and sprintf.
 * Hand-written from the disassembly (thirty-fifth pass); SYSCLIB.m2c.c is the machine draft.
 * IOPRP280.IMG and DNAS280.IMG carry the same SYSCLIB.
 *
 * Toolchain, found by matching: IOP GCC 2.8.1 cc1 -O2 -G0 (no -msoft-float) and iop-as -g,
 * as the other Sony kernel modules. Names: the export names are those of ps2sdk; the
 * func_XXXXX names carry the retail address.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef int s32;
typedef char *va_list;
#define va_start(ap, last) (ap = (va_list)__builtin_next_arg(last))
/* IOP GCC's own va_arg for types of one word. */
#define va_arg(ap, type) \
    (((type *)(ap = (char *)((((s32)(ap) + 3) & -4) + 4)))[-1])

/* Head of an export table (the tables lie in .text and are retail's bytes in the linked
   check, not rebuilt from C). */
typedef struct {
    u32 magic;                          /* 0x41c00000 / 0x41e00000 */
    u32 zero;
    u16 version;
    u16 flags;
    char name[8];
} LibHead;

extern LibHead D_00080;                 /* "sysclib" 1.4, 44 entries */
/* A "stdio" table (1.3) whose entries are all func_01840 / func_001C4. Its version is
   lowered to 1.2 at start, so that the real STDIO module (1.3) replaces it once it is
   loaded. */
extern LibHead D_00170;

extern s32 RegisterLibraryEntries(LibHead *exports);

/* ctype bits: 1 upper, 2 lower, 4 digit, 8 space, 0x10 punctuation (and ' '), 0x20 control,
   0x40 hex letter. The table has an entry for -1 (EOF) first. */
extern char ctype_table[257];           /* @0x1ad0 ctype_table */
/* strtok's saved position (.data). */
extern char *strtok_last;               /* @0x1b60 strtok_last */

s32 look_ctype_table(s32 c);
char _tolower(char c);
void *_wmemcopy(void *dest, const void *src, u32 size);
void *_wmemset(void *dest, u32 c, u32 size);
void *memchr(const void *s, s32 c, s32 n);
s32 memcmp(const void *s1, const void *s2, s32 n);
void *memmove(void *dest, const void *src, s32 n);
void *memset(void *s, s32 c, s32 n);
s32 strlen(const char *s);
s32 strtol(const char *s, char **end, s32 base);
char *strtok_r(char *s, const char *delim, char **last);
s32 func_00020(void);

/* 0x00000, export 0: module start. */
s32 func_00000(void)
{
    return func_00020();
}

/* 0x00020, export 1: registers "sysclib", then the stand-in "stdio" (see D_00170). 1 (no
   resident) if either fails. */
s32 func_00020(void)
{
    D_00170.version--;
    if (RegisterLibraryEntries(&D_00080) == 0 && RegisterLibraryEntries(&D_00170) == 0)
        return 0;
    return 1;
}

/* 0x00158, exports 2, 3 and 39: return at once. */
void func_00158(void)
{
}

/* 0x00160, exports 44-47: return -1. Hand-written assembler: retail uses addi, which IOP
   GCC never emits (as TIMEMANI's -1 stub). Not counted. */

/* 0x001c4, "stdio" exports 2 and 3: return at once. */
void func_001C4(void)
{
}

/* prnt's flag bits. */
#define LONGINT   0x01
#define LONGDBL   0x02
#define SHORTINT  0x04
#define ALT       0x08
#define LADJUST   0x10
#define ZEROPAD   0x20
#define HEXPREFIX 0x40

/* 0x001d0, export 18: the formatter. put(arg, c) is called with 0x200 first, then with
   every character, then with 0x201; returns the number of characters. Conversions
   c d i D o O u U x X p s n and %%; flags '#', '-', '+', ' ', '0', width and precision
   (also '*'), the size letters h l L (no effect except h on %n). No floating point;
   fpprec (BSD's count of trailing float zeros) is always 0 but its loop is still there.
   %p prints plain lower-case hex without "0x"; %X switches the digits to upper case for
   that one conversion. The layout is that of 4.4BSD's vfprintf: the output part is
   inside the switch, reached from 'c' and 's' by goto, so that case '\0' and default
   follow it.
   NOT MATCHED (thirty-fifth pass): every instruction and branch is retail's, but two
   pairs of saved registers are exchanged throughout (78 words): retail keeps ap in s1,
   cp in s2, fieldsz in s6 and fmt in s7; this source gives cp s1, ap s2, fmt s6 and
   fieldsz s7. Decided by IOP GCC's register priorities, not by the instructions. Tried
   without a change: other declaration orders (fmt, cp, ap as a local copy, first or
   last), the main loop as a goto loop (worse: other layout). What did matter: fmt as a
   local copy of the parameter made after the NULL test (retail tests a2 itself), and
   the digit sum written n * 10 + (c - '0'). */
s32 prnt(void (*put)(void *, s32), void *arg, const char *format, va_list ap)
{
    const char *fmt;
    char buf[21];
    s32 count;
    s32 dprec;
    s32 fpprec;
    const char *digs;
    const char *cp;
    s32 flags;
    s32 width;
    s32 prec;
    s32 realsz;
    s32 fieldsz;
    s32 size;
    s32 n;
    u32 ul;
    s32 base;
    char *p;
    char sign;

    if (format == 0)
        return 0;
    fmt = format;
    digs = "0123456789abcdef";
    put(arg, 0x200);
    count = 0;
    for (;;) {
        if (*fmt == 0) {
            put(arg, 0x201);
            return count;
        }
        if (*fmt != '%') {
            put(arg, *fmt);
            fmt++;
            count++;
            continue;
        }
        flags = 0;
        width = 0;
        prec = -1;
        sign = 0;
        dprec = 0;
        fpprec = 0;
    rflag:
        fmt++;
        switch (*fmt) {
        case ' ':
            if (!sign)
                sign = ' ';
            goto rflag;
        case '#':
            flags |= ALT;
            goto rflag;
        case '*':
            if ((width = va_arg(ap, s32)) >= 0)
                goto rflag;
            width = -width;
            /* fall through */
        case '-':
            flags |= LADJUST;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
                prec = n < 0 ? -1 : n;
                goto rflag;
            }
            n = 0;
            while (*fmt >= 0 && (look_ctype_table(*fmt) & 4))
                n = n * 10 + (*fmt++ - '0');
            fmt--;
            prec = n < 0 ? -1 : n;
            goto rflag;
        case '0':
            flags |= ZEROPAD;
            goto rflag;
        case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = n * 10 + (*fmt++ - '0');
            } while (*fmt >= 0 && (look_ctype_table(*fmt) & 4));
            width = n;
            fmt--;
            goto rflag;
        case 'L':
            flags |= LONGDBL;
            goto rflag;
        case 'h':
            flags |= SHORTINT;
            goto rflag;
        case 'l':
            flags |= LONGINT;
            goto rflag;
        case 'c':
            *(char *)(cp = buf) = va_arg(ap, s32);
            size = 1;
            sign = 0;
            goto output;
        case 'D':
            flags |= LONGINT;
            /* fall through */
        case 'd':
        case 'i':
            ul = va_arg(ap, s32);
            if ((s32)ul < 0) {
                ul = -ul;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & LONGINT)
                *va_arg(ap, s32 *) = count;
            else if (flags & SHORTINT)
                *va_arg(ap, s16 *) = count;
            else
                *va_arg(ap, s32 *) = count;
            break;
        case 'O':
            flags |= LONGINT;
            /* fall through */
        case 'o':
            ul = va_arg(ap, u32);
            base = 8;
            goto nosign;
        case 'p':
            ul = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            if ((cp = va_arg(ap, char *)) == 0)
                cp = "(null)";
            if (prec >= 0) {
                p = memchr(cp, 0, prec);
                if (p != 0) {
                    size = p - cp;
                    if (size > prec)
                        size = prec;
                } else
                    size = prec;
            } else
                size = strlen(cp);
            sign = 0;
            goto output;
        case 'U':
            flags |= LONGINT;
            /* fall through */
        case 'u':
            ul = va_arg(ap, u32);
            base = 10;
            goto nosign;
        case 'X':
            digs = "0123456789ABCDEF";
            /* fall through */
        case 'x':
            ul = va_arg(ap, u32);
            base = 16;
            if ((flags & ALT) && ul != 0)
                flags |= HEXPREFIX;
        nosign:
            sign = 0;
        number:
            if ((dprec = prec) >= 0)
                flags &= ~ZEROPAD;
            cp = buf + sizeof(buf);
            if (ul != 0 || prec != 0) {
                do {
                    *(char *)--cp = digs[ul % base];
                    ul /= base;
                } while (ul != 0);
                digs = "0123456789abcdef";
                if ((flags & ALT) && base == 8 && *cp != '0')
                    *(char *)--cp = '0';
            }
            size = buf + sizeof(buf) - cp;
        output:
            fieldsz = size + fpprec;
            if (sign)
                fieldsz++;
            if (flags & HEXPREFIX)
                fieldsz += 2;
            realsz = dprec > fieldsz ? dprec : fieldsz;

            if ((flags & (LADJUST | ZEROPAD)) == 0 && width != 0)
                for (n = realsz; n < width; n++)
                    put(arg, ' ');
            if (sign)
                put(arg, sign);
            if (flags & HEXPREFIX) {
                put(arg, '0');
                put(arg, *fmt);
            }
            if ((flags & (LADJUST | ZEROPAD)) == ZEROPAD)
                for (n = realsz; n < width; n++)
                    put(arg, '0');
            for (n = fieldsz; n < dprec; n++)
                put(arg, '0');
            for (n = size; --n >= 0;)
                put(arg, *cp++);
            while (--fpprec >= 0)
                put(arg, '0');
            if (flags & LADJUST)
                for (n = realsz; n < width; n++)
                    put(arg, ' ');
            count += width > realsz ? width : realsz;
            break;
        case '\0':
            put(arg, 0x201);
            return count;
        default:
            put(arg, *fmt);
            count++;
            break;
        }
        fmt++;
    }
}

/* 0x008d0, export 6. */
char _toupper(char c)
{
    if (look_ctype_table(c) & 2)
        c -= 32;
    return c;
}

/* 0x00920, export 7. */
char _tolower(char c)
{
    if (look_ctype_table(c) & 1)
        c += 32;
    return c;
}

/* 0x00970, export 8: the ctype bits of c (-1 to 255). */
s32 look_ctype_table(s32 c)
{
    return ctype_table[c + 1];
}

/* 0x00984, export 9. */
char *get_ctype_table(void)
{
    return &ctype_table[1];
}

/* 0x009a0, export 10. NULL s gives 0. */
void *memchr(const void *s, s32 c, s32 n)
{
    const u8 *p = s;

    if (p != 0 && n > 0) {
        do {
            if (*p == (u8)c)
                return (void *)p;
            p++;
        } while (--n > 0);
    }
    return 0;
}

/* 0x009d8, export 11: -1, 0 or 1. */
s32 memcmp(const void *s1, const void *s2, s32 n)
{
    const u8 *a = s1;
    const u8 *b = s2;
    u32 x;
    u32 y;

    for (; n > 0; n--, b++) {
        x = *a++;
        y = *b;
        if (x != y)
            return x < y ? -1 : 1;
    }
    return 0;
}

/* 0x00a20, export 12: word copies when dest, src and n are all multiples of 4. NULL dest
   gives 0. */
void *memcpy(void *dest, const void *src, s32 n)
{
    u8 *d;
    const u8 *s;

    if (dest == 0)
        return 0;
    if ((((u32)dest | (u32)src | n) & 3) == 0)
        return _wmemcopy(dest, src, n);
    d = dest;
    s = src;
    for (; n > 0; n--)
        *d++ = *s++;
    return dest;
}

/* 0x00a88, export 13. */
void *memmove(void *dest, const void *src, s32 n)
{
    u8 *d = dest;
    const u8 *s = src;

    if (d == 0)
        return 0;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        for (; n > 0; n--)
            *d++ = *s++;
    }
    return dest;
}

/* 0x00afc, export 14: word stores when c is 0 and s and n are multiples of 4. */
void *memset(void *s, s32 c, s32 n)
{
    u8 *p;

    if (s != 0) {
        if (c == 0 && (((u32)s | n) & 3) == 0)
            return _wmemset(s, 0, n);
        for (p = s; n > 0; n--)
            *p++ = c;
    }
    return s;
}

/* 0x00b5c, export 15. */
s32 bcmp(const void *s1, const void *s2, s32 n)
{
    return memcmp(s1, s2, n);
}

/* 0x00b7c, export 16. */
void bcopy(const void *src, void *dest, s32 n)
{
    memmove(dest, src, n);
}

/* 0x00ba4, export 17. */
void bzero(void *s, s32 n)
{
    memset(s, 0, n);
}

/* 0x00bd0: the value of a digit or letter in bases up to 36; 9999999 for anything else. */
s32 func_00BD0(char c)
{
    s32 value;

    if (look_ctype_table(c) & 4)
        value = c - '0';
    else if (look_ctype_table(c) & 3)
        value = _tolower(c) - 'a' + 10;
    else
        value = 9999999;
    return value;
}

/* 0x00c3c, export 20: 0 for a NULL argument, and 0 when the two strings end at the same
   address. */
char *strcat(char *dest, const char *src)
{
    char *ret;

    if (dest == 0 || src == 0)
        return 0;
    if (dest + strlen(dest) != src + strlen(src)) {
        ret = dest;
        while (*dest++ != 0)
            ;
        dest--;
        while ((*dest++ = *src++) != 0)
            ;
        return ret;
    }
    return 0;
}

/* 0x00ce4, export 21. */
char *strchr(const char *s, s32 c)
{
    if (s == 0)
        return 0;
    do {
        if (*s == (char)c)
            return (char *)s;
    } while (*s++ != 0);
    return 0;
}

/* 0x00d18, export 22: a NULL string is less than any other. */
s32 strcmp(const char *s1, const char *s2)
{
    if (s1 == 0 || s2 == 0) {
        if (s1 == s2)
            return 0;
        if (s1 == 0)
            return -1;
        return 1;
    }
    while (*s1 == *s2++)
        if (*s1++ == 0)
            return 0;
    return *s1 - *--s2;
}

/* 0x00d7c, export 23. */
char *strcpy(char *dest, const char *src)
{
    char *ret;

    if (dest == 0 || src == 0)
        return 0;
    ret = dest;
    while ((*dest++ = *src++) != 0)
        ;
    return ret;
}

/* 0x00dcc, export 24. */
s32 strcspn(const char *s, const char *reject)
{
    const char *start = s;
    const char *r;
    char c;

    for (; *s != 0; s++) {
        for (r = reject; *r != 0; r++) {
            c = *r;
            if (c == *s)
                break;
        }
        if (*r != 0)
            break;
    }
    return s - start;
}

/* 0x00e40, export 25: the same code as strchr. */
char *index(const char *s, s32 c)
{
    if (s == 0)
        return 0;
    do {
        if (*s == (char)c)
            return (char *)s;
    } while (*s++ != 0);
    return 0;
}

/* 0x00e74, export 26: the same code as strrchr. */
char *rindex(const char *s, s32 c)
{
    const char *start;

    if (s == 0)
        return 0;
    start = s;
    while (*s++ != 0)
        ;
    s--;
    do {
        if (*s == (char)c)
            return (char *)s;
    } while (start < s--);
    return 0;
}

/* 0x00ec4, export 27: 0 for NULL. */
s32 strlen(const char *s)
{
    s32 n = 0;

    if (s == 0)
        return n;
    while (*s++ != 0)
        n++;
    return n;
}

/* 0x00ef0, export 28: appends at most n + 1 characters: the last one written is replaced
   by the terminator. */
char *strncat(char *dest, const char *src, s32 n)
{
    char *ret;

    if (dest == 0 || src == 0)
        return 0;
    ret = dest;
    while (*dest++ != 0)
        ;
    dest--;
    while ((*dest++ = *src++) != 0) {
        if (--n < 0) {
            dest[-1] = 0;
            break;
        }
    }
    return ret;
}

/* 0x00f64, export 29. */
s32 strncmp(const char *s1, const char *s2, s32 n)
{
    if (s1 == 0 || s2 == 0) {
        if (s1 == s2)
            return 0;
        if (s1 == 0)
            return -1;
        return 1;
    }
    while (--n >= 0 && *s1 == *s2++)
        if (*s1++ == 0)
            return 0;
    if (n < 0)
        return 0;
    return *s1 - *--s2;
}

/* 0x00fec, export 30: pads with zeros to n. */
char *strncpy(char *dest, const char *src, s32 n)
{
    char *ret;
    s32 i;

    if (dest == 0 || src == 0)
        return 0;
    i = 0;
    ret = dest;
    for (; i < n; i++) {
        if ((*dest++ = *src++) == 0) {
            for (i++; i < n; i++)
                *dest++ = 0;
            return ret;
        }
    }
    return ret;
}

/* 0x01060, export 31. */
char *strpbrk(const char *s, const char *accept)
{
    const char *a;
    char c;

    for (; *s != 0; s++) {
        for (a = accept; *a != 0; a++) {
            c = *a;
            if (c == *s)
                return (char *)s;
        }
    }
    return 0;
}

/* 0x010c4, export 32. */
char *strrchr(const char *s, s32 c)
{
    const char *start;

    if (s == 0)
        return 0;
    start = s;
    while (*s++ != 0)
        ;
    s--;
    do {
        if (*s == (char)c)
            return (char *)s;
    } while (start < s--);
    return 0;
}

/* 0x01114, export 33. */
s32 strspn(const char *s, const char *accept)
{
    const char *start = s;
    const char *a;
    char c;

    for (; *s != 0; s++) {
        for (a = accept; *a != 0; a++) {
            c = *a;
            if (c == *s)
                break;
        }
        if (*a == 0)
            break;
    }
    return s - start;
}

/* 0x01188, export 34. */
char *strstr(const char *s, const char *find)
{
    const char *p;
    const char *q;

    if (*find == 0)
        return (char *)s;
    for (; *s != 0; s++) {
        for (p = s, q = find;; p++, q++) {
            if (*q == 0)
                return (char *)s;
            if (*p == 0)
                return 0;
            if (*p != *q)
                break;
        }
    }
    return 0;
}

/* 0x011f8, export 35. */
char *strtok(char *s, const char *delim)
{
    return strtok_r(s, delim, &strtok_last);
}

/* 0x01220, export 43. */
char *strtok_r(char *s, const char *delim, char **last)
{
    const char *d;
    char *tok;
    s32 found;
    char c;

    if (s == 0) {
        s = *last;
        if (s == 0)
            return 0;
    }
    while ((c = *s++) != 0) {
        found = 0;
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                found = 1;
                break;
            }
        }
        if (!found)
            break;
    }
    if (c == 0) {
        *last = 0;
        return 0;
    }
    tok = s - 1;
    while ((c = *s++) != 0) {
        for (d = delim; *d != 0; d++) {
            if (*d == c) {
                s[-1] = 0;
                *last = s;
                return tok;
            }
        }
    }
    *last = 0;
    return tok;
}

/* 0x01320, export 36: leading space, any number of '-' (each one changes the sign; no
   '+'), base 2-36 or 0 (= 10); a "0x", "0X", "0b" or "0B" prefix sets base 16 or 2 and an
   "O" or "o" prefix base 8, whatever base was given. No overflow check. */
s32 strtol(const char *s, char **end, s32 base)
{
    s32 sign = 1;
    s32 value = 0;
    s32 d;

    if (s == 0)
        return value;
    while (look_ctype_table(*s) & 8)
        s++;
    while (*s == '-') {
        s++;
        sign = -sign;
    }
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (base == 0)
        base = 10;
    if (*s == '0') {
        switch (*++s) {
        case 'X':
        case 'x':
            s++;
            base = 16;
            break;
        case 'B':
        case 'b':
            s++;
            base = 2;
            break;
        }
    } else if (_toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((d = func_00BD0(*s++)) < base) {
        value *= base;
        value += d;
    }
    s--;
    if (end != 0)
        *end = (char *)s;
    return value * sign;
}

/* 0x014ac, export 37: decimal; returns the position after the number. */
char *atob(char *s, s32 *value)
{
    char *end;

    *value = strtol(s, &end, 10);
    return end;
}

/* 0x014e0, export 38: as strtol, without the sign. */
u32 strtoul(const char *s, char **end, s32 base)
{
    u32 value = 0;
    u32 d;

    if (s == 0)
        return value;
    while (look_ctype_table(*s) & 8)
        s++;
    if ((u32)(base - 2) >= 35)
        base = 0;
    if (base == 0)
        base = 10;
    if (*s == '0') {
        switch (*++s) {
        case 'X':
        case 'x':
            s++;
            base = 16;
            break;
        case 'B':
        case 'b':
            s++;
            base = 2;
            break;
        }
    } else if (_toupper(*s) == 'O') {
        s++;
        base = 8;
    }
    while ((d = func_00BD0(*s++)) < (u32)base) {
        value *= base;
        value += d;
    }
    s--;
    if (end != 0)
        *end = (char *)s;
    return value;
}

/* 0x01630, export 4 (setjmp) and 0x0166c, export 5 (longjmp): hand-written assembler
   (they store and load ra, gp, sp, fp and s0-s7 in a 12-word buffer: ra +0, sp +4, fp +8,
   s0-s7 +0xc to +0x28, gp +0x2c; setjmp returns 0, longjmp returns its second argument
   from the setjmp). Documented, not counted. */

/* 0x016b0: sprintf's output call-back: stores c and moves on; 0x200 and 0x201 store the
   terminator without moving. */
void func_016B0(char **p, s32 c)
{
    if (c < 0x100) {
        *(*p)++ = c;
        return;
    }
    **p = 0;
}

/* 0x016e0, export 19. */
s32 sprintf(char *buffer, const char *format, ...)
{
    char *p;
    va_list ap;

    va_start(ap, format);
    p = buffer;
    return prnt((void (*)(void *, s32))func_016B0, &p, format, ap);
}

/* 0x01720, export 42. */
s32 vsprintf(char *buffer, const char *format, va_list ap)
{
    char *p;

    p = buffer;
    return prnt((void (*)(void *, s32))func_016B0, &p, format, ap);
}

/* 0x01760, export 40 (_wmemcopy: copies size / 4 words, returns dest) and 0x017dc,
   export 41 (_wmemset: stores c into size / 4 words, returns dest): hand-written
   assembler. Each runs size / 4 mod 4 single words first, then groups of four (four loads
   into t1-t4, then four stores), and leaves the delay slots of its branches empty where
   the compiler fills them. Neither the plain loop nor -funroll-loops (which IOP GCC
   lays out with a jump into the unrolled body) gives that code. Documented, not
   counted. */

/* 0x01840, "stdio" exports 0, 1, 4-14: return at once. */
void func_01840(void)
{
}
