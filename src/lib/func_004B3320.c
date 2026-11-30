typedef unsigned long Word64;
typedef char word_is_eight_bytes[sizeof(Word64) == 8 ? 1 : -1];

static __inline__ Word64 ReverseWordBytes(Word64 value)
{
    register Word64 word __asm__("$8") = value;
    /* nomove keeps scalar C updates outside branch slots while allowing automatic delay nops. */
    /* EE packed permutation: reverse bytes within each of two 32-bit words. */
    __asm__(
        ".set nomove\n\t"
        "pextlb %0, $0, %0\n\t"
        "prevh %0, %0\n\t"
        "ppacb %0, %0, %0"
        : "+r"(word));
    return word;
}

/* LD/SD require aligned input; byte copies avoid a typed Word64 object overlay. */
void longReverse(Word64 *buffer, int length, int order)
{
    Word64 *cursor = buffer;
    unsigned int remaining = (unsigned int)length;
    Word64 word;

    do {
        /* Keep the next buffer read at the loop entry, before the packed operation. */
        __asm__ __volatile__("" : : "r"(cursor) : "memory");
        __builtin_memcpy(&word, cursor, sizeof(word));
        word = ReverseWordBytes(word);
        __builtin_memcpy(cursor, &word, sizeof(word));
        /* Keep the buffer write before the loop-state update; emits no scalar instruction. */
        __asm__ __volatile__("" : "+r"(remaining), "+r"(cursor) : : "memory");
        remaining -= 8;
        cursor = (Word64 *)((unsigned char *)cursor + 8);
        /* Keep the completed cursor/count update before the loop branch. */
        __asm__ __volatile__("" : : "r"(cursor), "r"(remaining) : "memory");
    } while ((int)remaining > 0);
}

/* Restore the assembler default after this complete function. */
__asm__(".set move");
