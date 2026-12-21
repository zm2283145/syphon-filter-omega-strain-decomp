typedef struct { Word value; } AlignedWord;
typedef struct { Word value __attribute__((packed)); } PackedWord;

/* Load a group before publishing it. Packed destinations use MIPS unaligned stores. */
#define COPY_GROUP(type, offset, high_first, a, b, c, d) do { \
    enum { first = (offset) / 4 + (high_first ? 2 : 0), second = (offset) / 4 + (high_first ? 0 : 2) }; \
    a = ((const Word *)in)[first]; b = ((const Word *)in)[first + 1]; \
    c = ((const Word *)in)[second]; d = ((const Word *)in)[second + 1]; \
    __asm__ volatile ("" : : "r"(a), "r"(b), "r"(c), "r"(d) : "memory"); \
    ((type *)out)[first].value = a; ((type *)out)[first + 1].value = b; \
    ((type *)out)[second].value = c; ((type *)out)[second + 1].value = d; \
    __asm__ volatile ("" : : : "memory"); \
} while (0)

#define COPY_32(type, offset) do { \
    COPY_GROUP(type, offset, 0, w0, w1, w2, w3); \
    COPY_GROUP(type, (offset) + 16, 0, w0, w1, w2, w3); \
} while (0)

#define COPY_WORDS(type, needs_alignment) do { \
    register Word word_bytes __asm__("$24"); \
    register Word w0 __asm__("$8"), w1 __asm__("$9"), w2 __asm__("$11"), w3 __asm__("$12"); \
    if (!test) { \
        register Word blocks __asm__("$24"); \
        test = (Word)in & 4; \
        if ((needs_alignment) && test) { \
            w0 = *(const Word *)in; \
            __asm__ volatile ("" : : "r"(w0) : "memory"); \
            length -= 4; \
            ((type *)out)->value = w0; \
            __asm__ ("" : "=r"(in) : "0"(in) : "memory"); \
            in += 4; out += 4; \
        } \
        test = (Word)in & 8; \
        if (test) { \
            w0 = ((const Word *)in)[0]; w1 = ((const Word *)in)[1]; \
            __asm__ volatile ("" : : "r"(w0), "r"(w1) : "memory"); \
            length -= 8; \
            ((type *)out)[0].value = w0; \
            ((type *)out)[1].value = w1; \
            __asm__ ("" : "=r"(in) : "0"(in) : "memory"); \
            in += 8; \
            test = (Word)in & 16; \
            out += 8; \
        } else test = (Word)in & 16; \
        if (test) { \
            /* Only the packed alignment group copies its upper half first. */ \
            COPY_GROUP(type, 0, !(needs_alignment), w2, w3, w0, w1); \
            length -= 16; in += 16; \
            blocks = length >> 7; \
            out += 16; \
        } else blocks = length >> 7; \
        tail = length & 64; \
        while (blocks) { \
            COPY_32(type, 0); COPY_32(type, 32); \
            COPY_32(type, 64); COPY_32(type, 96); \
            --blocks; in += 128; out += 128; \
        } \
        if (tail) { \
            tail = length & 32; \
            __asm__ volatile ("" : : "r"(tail)); \
            COPY_32(type, 0); COPY_32(type, 32); \
            in += 64; out += 64; \
        } else tail = length & 32; \
        if (tail) { \
            COPY_32(type, 0); \
            word_bytes = length & 28; \
            in += 32; out += 32; \
        } else word_bytes = length & 28; \
    } else { \
        word_bytes = length & 60; \
    } \
    if (word_bytes) { \
        do { \
            w0 = *(const Word *)in; \
            __asm__ volatile ("" : : "r"(w0)); \
            word_bytes -= 4; \
            ((type *)out)->value = w0; \
            __asm__ ("" : "=r"(in) : "0"(in) : "memory"); \
            in += 4; out += 4; \
        } while (word_bytes); \
    } \
    __asm__ volatile ("" : : "r"(word_bytes)); \
    tail = length & 3; \
} while (0)

#define COPY_TAIL() do { \
    if (tail) { \
        length = tail; \
        do { \
            register int byte __asm__("$8") = *(const signed char *)in; \
            __asm__ volatile ("" : : "r"(byte)); \
            --length; \
            *out = byte; \
            __asm__ ("" : "=r"(in) : "0"(in) : "memory"); \
            ++in; ++out; \
        } while (length); \
    } \
} while (0)

void *lg_copy(void *dest, const void *source, Word size) {
    register unsigned char *out __asm__("$4") = dest;
    register const unsigned char *in __asm__("$5") = source;
    register Word length __asm__("$6") = size;
    register void *result __asm__("$2") = dest;
    register void *saved __asm__("$15");
    register Word tail __asm__("$10");
    register Word alignment __asm__("$8"), test __asm__("$24");
    __asm__ ("" : "=r"(out), "=r"(in) : "0"(out), "1"(in), "r"(result));
    alignment = ((Word)out ^ (Word)in) & 3;
    saved = out;
    __asm__ volatile ("" : : "r"(saved), "r"(alignment));
    test = length < 8;
    if (alignment) {
        __asm__ ("" : "=r"(length) : "0"(length));
        tail = length;
        goto packed;
    }
    {
        register int value __asm__("$8");
        tail = length;
        if (!test) {
            __asm__ ("" : "=r"(length) : "0"(length));
            if (!length)
                return result;
            test = (Word)in & 1;
            if (test) {
                value = *(const signed char *)in;
                __asm__ volatile ("" : : "r"(value));
                --length;
                *out = value;
                __asm__ ("" : "=r"(in) : "0"(in) : "memory");
                ++in; ++out;
            }
            test = (Word)in & 2;
            if (test) {
                value = *(const short *)in;
                __asm__ volatile ("" : : "r"(value));
                length -= 2;
                *(short *)out = value;
                __asm__ volatile ("" : : : "memory");
                test = length < 56;
                out += 2; in += 2;
            } else test = length < 56;
            COPY_WORDS(AlignedWord, 1);
        }
aligned_tail:
        COPY_TAIL();
        __asm__ volatile ("" : : "r"(result));
        return result;
    }
packed:
    __asm__ ("" : "=r"(length) : "0"(length), "r"(tail));
    tail = length;
    if (test)
        goto aligned_tail;
    {
        /* Copy eight bytes, then revisit the part past the aligned source. */
        register Word prefix __asm__("$8") = (Word)in + 7;
        register Word a __asm__("$9"), b __asm__("$10");
        prefix |= 7;
        __asm__ ("" : "=r"(prefix) : "0"(prefix));
        prefix ^= 7;
        prefix -= (Word)in;
        __asm__ volatile ("" : : "r"(prefix) : "memory");
        a = ((const PackedWord *)in)[0].value;
        b = ((const PackedWord *)in)[1].value;
        ((PackedWord *)out)[0].value = a;
        ((PackedWord *)out)[1].value = b;
        __asm__ ("" : "=r"(in), "=r"(out), "=r"(length)
                 : "0"(in), "1"(out), "2"(length) : "memory");
        in += prefix; out += prefix; length -= prefix;
        __asm__ ("" : "=r"(in), "=r"(out) : "0"(in), "1"(out));
        test = length < 56;
        COPY_WORDS(PackedWord, 0);
    }
    COPY_TAIL();
    return result;
}

#undef COPY_TAIL
#undef COPY_WORDS
#undef COPY_32
#undef COPY_GROUP
