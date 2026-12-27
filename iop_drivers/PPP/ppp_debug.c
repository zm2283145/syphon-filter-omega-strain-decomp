/* PPP: the debug printers, retail 0x0ee20-0x11518 (one object file: the 16-byte gaps before
 * 0x0ee20 and after 0x11518; see ppp.c). Written here (forty-second network pass, from retail's
 * bytes): the first three, the hex dump 0x0ee20 and the character / string printers 0x0ef70 and
 * 0x0f0d4. NOT WRITTEN (retail filler in the linked check): 0x0f118-0x11518 (the protocol-name,
 * option and state printers, print_state, print_pkt and print_events).
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Debug output only: nothing here
 * reaches the wire. Names are readings. */
#include "ppp.h"

/* @0x0ee20 hex_dump: with a title, "title: " (when it is not empty) and len bytes as hex on
 * one line; without one, 16 bytes a line, hex then the printable characters ('.' for the
 * others) */
void hex_dump(char *title, u8 *data, int len)
{
    u8 *p = data;     /* the walk through a copy of data: with data itself gcc copies len to
                         * its saved register first, retail copies data first (4 words) */
    int i;

    if (title != NULL) {
        if (*title != 0)
            sceInetPrintf("%s: ", title);
        for (i = 0; i < len; i++)
            sceInetPrintf("%02x%s", p[i], i < len - 1 ? " " : "\n");
    } else {
        while (len > 0) {
            for (i = 0; i < 16; i++)
                sceInetPrintf(i < len ? "%02x " : "   ", p[i]);
            sceInetPrintf("  ");
            for (i = 0; i < 16 && i < len; i++)
                sceInetPrintf("%c", p[i] >= ' ' && p[i] < 0x7f ? p[i] : '.');
            sceInetPrintf("\n");
            p += 16;
            len -= 16;
        }
    }
}

/* @0x0ef70 print_char: one character, C-escaped (\" \\ \n \t \r \b \f, other control and
 * non-ASCII bytes as \xNN) */
void print_char(char c)
{
    switch (c) {
    case '"':
        sceInetPrintf("\\\"");
        break;
    case '\\':
        sceInetPrintf("\\\\");
        break;
    case '\n':
        sceInetPrintf("\\n");
        break;
    case '\t':
        sceInetPrintf("\\t");
        break;
    case '\r':
        sceInetPrintf("\\r");
        break;
    case '\b':
        sceInetPrintf("\\b");
        break;
    case '\f':
        sceInetPrintf("\\f");
        break;
    default:
        if ((c & 0xe0) == 0 || c == 0x7f || (c & 0x80) != 0)
            sceInetPrintf("\\x%02x", (u8)c);
        else
            sceInetPrintf("%c", c);
        break;
    }
}

/* @0x0f0d4 print_string: a string through print_char */
void print_string(char *s)
{
    while (*s != 0) {
        print_char(*s);
        s++;
    }
}
