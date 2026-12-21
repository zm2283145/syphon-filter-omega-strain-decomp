/*
 * STDIO ("Stdio" 2.3; exports library "stdio" 1.3) - printf, puts, putchar, gets and friends
 * for IOP modules, on top of ioman's read and write. Hand-written from the disassembly;
 * STDIO.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-second pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g. Names: export names as ps2sdk uses them; func_XXXXX names
 * carry the retail address.
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
typedef int s32;
typedef char *va_list;
#define va_start(ap, last) (ap = (va_list)__builtin_next_arg(last))

extern s32 RegisterLibraryEntries(void *exports);
extern s32 look_ctype_table(s32 c);
extern s32 prnt(void (*put)(void *, s32), void *arg, const char *format, va_list ap);
extern s32 io_read(s32 fd, void *buffer, s32 size);
extern s32 io_write(s32 fd, const void *buffer, s32 size);
/* ioman export 22 (no name in the import table): bit 0 of its result says whether input
   from fd is to be echoed. */
extern s32 ioman_22(s32 fd);

/* The export table ("stdio" 1.3) lies in .text after the code: retail's bytes in the
   linked check, not rebuilt from C. */
extern u32 D_00050[];

/* Output column, for tabs (bss). */
s32 column;                             /* @0x0790 column */

/* The line buffer prnt fills through func_000B0 (on the caller's stack). */
typedef struct {
    s16 fd;
    s16 count;
    char buffer[64];
} PrintBuffer;

s32 func_00020(void);
s32 fdputc(s32 c, s32 fd);

/* 0x00000, export 0: module start. */
s32 func_00000(void)
{
    return func_00020();
}

/* 0x00020, export 1: registers the export table; 1 (no resident) if that fails. */
s32 func_00020(void)
{
    return RegisterLibraryEntries(D_00050) != 0;
}

/* 0x000a4, exports 2 and 3: returns at once. */
void func_000A4(void)
{
}

/* 0x000b0: prnt's output call-back. 0x200 starts a string, 0x201 ends it (the rest of
   the buffer is written); a newline is written as "\r\n"; the buffer goes out whenever
   it holds 64 bytes. */
static void func_000B0(PrintBuffer *b, s32 c)
{
    s16 n;

    if (c == 0x200) {
        b->count = 0;
        return;
    }
    if (c == 0x201) {
        if (b->count > 0)
            io_write(b->fd, b->buffer, b->count);
        return;
    }
    if (c == '\n')
        func_000B0(b, '\r');
    n = ++b->count;
    b->buffer[n - 1] = c;
    if (n == 64) {
        b->count = 0;
        io_write(b->fd, b->buffer, 64);
    }
}

/* 0x00164, export 9. */
s32 fdprintf(s32 fd, const char *format, ...)
{
    PrintBuffer b;
    va_list ap;

    va_start(ap, format);
    b.fd = fd;
    b.count = 0;
    return prnt((void (*)(void *, s32))func_000B0, &b, format, ap);
}

/* 0x001a8, export 14. */
s32 vfdprintf(s32 fd, const char *format, va_list ap)
{
    PrintBuffer b;

    b.fd = fd;
    b.count = 0;
    return prnt((void (*)(void *, s32))func_000B0, &b, format, ap);
}

/* 0x001e4, export 4: to fd 1. */
s32 printf(const char *format, ...)
{
    PrintBuffer b;
    va_list ap;

    va_start(ap, format);
    b.fd = 1;
    b.count = 0;
    return prnt((void (*)(void *, s32))func_000B0, &b, format, ap);
}

/* 0x00230, export 11: one character; a newline goes out as "\r\n", a tab as spaces up to
   the next multiple of 8. Returns c. */
s32 fdputc(s32 c, s32 fd)
{
    char ch;

    ch = c;
    switch (ch) {
    case '\n':
        io_write(fd, "\r\n", 2);
        column = 0;
        break;
    case '\t':
        io_write(fd, "        ", 8 - (column & 7));
        column = (column & ~7) + 8;
        break;
    default:
        if (look_ctype_table(c) & 0x97)
            column++;
        io_write(fd, &ch, 1);
        break;
    }
    return c;
}

/* 0x00320, export 6. */
s32 putchar(s32 c)
{
    return fdputc(c, 1);
}

/* 0x00340, export 12: a null string is written as "<NULL>". Returns 0. */
s32 fdputs(const char *s, s32 fd)
{
    char c;

    if (s == 0)
        s = "<NULL>";
    while ((c = *s++) != 0)
        fdputc(c, fd);
    return 0;
}

/* 0x003a4, export 7. */
s32 puts(const char *s)
{
    return fdputs(s, 1);
}

/* 0x003c4, export 10: one byte, or -1. */
s32 fdgetc(s32 fd)
{
    u8 c;

    if (io_read(fd, &c, 1) != 1)
        return -1;
    return c;
}

/* 0x003f8, export 5: from fd 0. */
s32 getchar(void)
{
    return fdgetc(0);
}

/* Echo to the input's own fd, or to fd 1 for fd 0. */
#define ECHO(c) \
    if (ioman_22(fd) & 1) \
        fdputc(c, fd ? fd : 1)

/* 0x00418, export 13: a line of at most 125 characters, edited as it is typed: backspace
   and delete remove a character, ^V takes the next one as it is, a tab becomes a space,
   anything else unprintable rings the bell. Returns buffer, or 0 at end of file before
   any character.
   NOT MATCHED (1 word, thirty-second pass): retail forms the switch's (char) from the
   call's result register (sll v0,v0,24), this source from the copy in s0 (sll v0,s0,24);
   every other word is equal. Tried without a change: the call apart from the switch,
   "ch = c" before the switch, "ch = c = fdgetc(fd)" as the switch expression, c as u32,
   c declared inside the loop. */
char *fdgets(char *buffer, s32 fd)
{
    char *p;
    char *end;
    s32 c;
    char ch;

    p = buffer;
    end = buffer + 125;
    for (;;) {
        switch ((char)(c = fdgetc(fd))) {
        case 0x16:
            c = fdgetc(fd);
            if (p < end) {
                *p++ = c;
                ECHO((char)c);
            } else {
                ECHO(7);
            }
            break;
        case -1:
            if (buffer == p) {
                *p = 0;
                return 0;
            }
            /* fall through */
        case '\n':
        case '\r':
            ECHO('\n');
            *p = 0;
            return buffer;
        case 8:
        case 0x7f:
            if (buffer < p) {
                p--;
                if (ioman_22(fd) & 1) {
                    fdputc(8, fd ? fd : 1);
                    fdputc(' ', fd ? fd : 1);
                    fdputc(8, fd ? fd : 1);
                }
            }
            break;
        case '\t':
            c = ' ';
            /* fall through */
        default:
            ch = c;
            if ((look_ctype_table(ch) & 0x97) && p < end) {
                *p++ = c;
                ECHO(ch);
            } else {
                ECHO(7);
            }
            break;
        }
    }
}

/* 0x00688, export 8: from fd 0. */
char *gets(char *buffer)
{
    return fdgets(buffer, 0);
}
