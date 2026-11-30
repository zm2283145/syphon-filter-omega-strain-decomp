typedef unsigned long Word64;
typedef char word_is_eight_bytes[sizeof(Word64) == 8 ? 1 : -1];

static __inline__ Word64 ReadAlignedWord(const Word64 *input)
{
    Word64 value;
    __builtin_memcpy(&value, input, sizeof(value));
    return value;
}

static __inline__ Word64 ReverseWordBytes(Word64 value)
{
    register Word64 word __asm__("$8") = value;
    /* EE packed permutation; nomove preserves C's scalar update order. */
    __asm__(".set nomove\n\tpextlb %0, $0, %0\n\tprevh %0, %0\n\tppacb %0, %0, %0" : "+r"(word));
    return word;
}

static __inline__ void WriteObjectByte(unsigned char *destination, Word64 value)
{
    register unsigned char byte __asm__("$8");
    /* The tied input supplies the low byte; the empty register view emits no instruction. */
    __asm__("" : "=r"(byte) : "0"(value));
    *destination = byte;
}

void SHAtoByte(unsigned char *output, const Word64 *input, int length)
{
    unsigned int remaining = (unsigned int)length;
    register Word64 word __asm__("$8");
    do {
        /* Keep the complete aligned load before advancing its input cursor. */
        __asm__ __volatile__("" : : "r"(input) : "memory");
        word = ReadAlignedWord(input);
        __asm__ __volatile__("" : : "r"(word), "r"(input) : "memory");
        input = (const Word64 *)((const unsigned char *)input + 8);
        __asm__ __volatile__("" : : "r"(input) : "memory");
        word = ReverseWordBytes(word);
        __asm__ __volatile__("" : "+r"(remaining) : "r"(word) : "memory");
        remaining -= 4;
        __asm__ __volatile__("" : : "r"(remaining) : "memory");
        WriteObjectByte(output + 0, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 1, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 2, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 3, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        /* Complete all four bytes and the shift before testing the partial final word. */
        __asm__ __volatile__("" : "+r"(word) : "r"(remaining) : "memory");
        if ((int)remaining <= 0) break;
        WriteObjectByte(output + 4, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 5, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 6, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 7, word);
        /* Keep the completed stores ahead of the final loop-state update. */
        __asm__ __volatile__("" : "+r"(remaining), "+r"(output) : : "memory");
        remaining -= 4;
        output += 8;
        __asm__ __volatile__("" : : "r"(remaining), "r"(output) : "memory");
    } while ((int)remaining > 0);
}
__asm__(".set move");
