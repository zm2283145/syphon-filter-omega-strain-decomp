typedef unsigned long Word64;
typedef char word_is_eight_bytes[sizeof(Word64) == 8 ? 1 : -1];

static __inline__ Word64 ReadAlignedWord(const Word64 *input)
{
    Word64 value;
    __builtin_memcpy(&value, input, sizeof(value));
    return value;
}
static __inline__ void WriteObjectByte(unsigned char *destination, Word64 value)
{
    register unsigned char byte __asm__("$8");
    /* The tied input supplies the low byte; the empty register view emits no instruction. */
    __asm__("" : "=r"(byte) : "0"(value));
    *destination = byte;
}

void md5Encode(unsigned char *output, const Word64 *input, int length)
{
    unsigned int remaining = (unsigned int)length;
    register Word64 word __asm__("$8");
    do {
        /* Keep the aligned input read at loop entry, rather than a likely branch slot. */
        __asm__ __volatile__(".set nomove" : : "r"(input) : "memory");
        word = ReadAlignedWord(input);
        __asm__ __volatile__("" : "+r"(word));
        WriteObjectByte(output + 0, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 1, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 2, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 3, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 4, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 5, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 6, word);
        __asm__ __volatile__("" : "+r"(word) : : "memory"); word >>= 8;
        WriteObjectByte(output + 7, word);
        /* Preserve the complete byte-write sequence before advancing the loop state. */
        __asm__ __volatile__("" : "+r"(remaining), "+r"(input), "+r"(output) : : "memory");
        remaining -= 8;
        input = (const Word64 *)((const unsigned char *)input + 8);
        output += 8;
        __asm__ __volatile__("" : : "r"(input), "r"(output), "r"(remaining) : "memory");
    } while ((int)remaining > 0);
}
__asm__(".set move");
