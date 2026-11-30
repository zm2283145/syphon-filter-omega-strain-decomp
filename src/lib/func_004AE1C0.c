/* Full EE register preservation at this C kernel's ABI boundary uses native
 * 16-byte register copies. The round arithmetic and all scalar accesses are C. */
__asm__(".set nomove");

typedef unsigned int Word32;
typedef unsigned int Word128 __attribute__((mode(TI)));
typedef char word32_is_four_bytes[sizeof(Word32) == 4 ? 1 : -1];
typedef char word128_is_sixteen_bytes[sizeof(Word128) == 16 ? 1 : -1];

/* Copy object representation; the pointer carries the original LW alignment. */
static __inline__ Word32 ReadWord(const Word32 *p)
{
    Word32 value;
    __builtin_memcpy(&value, p, sizeof(value));
    return value;
}
#define MIX_F(out,x,y,z) do { \
register Word32 excluded __asm__("$9") = ~(x); \
register Word32 included __asm__("$8") = (x) & (y); \
excluded &= (z); \
/* Commit the two initialized Boolean terms in their scalar workspace. */ \
__asm__("" : "+r"(excluded), "+r"(included)); \
(out) = excluded | included; \
} while (0)

#define MIX_G(out,x,y,z) do { \
register Word32 excluded __asm__("$9") = ~(z); \
register Word32 included __asm__("$8") = (x) & (z); \
excluded &= (y); \
/* Commit the two initialized Boolean terms in their scalar workspace. */ \
__asm__("" : "+r"(excluded), "+r"(included)); \
(out) = excluded | included; \
} while (0)

#define SUM_F(a,mixed,constantWord) do { \
(a) += (mixed); \
/* Keep the committed state update before its separate constant addition. */ \
__asm__("" : "+r"(a)); \
(a) += (constantWord); \
} while (0)

#define SUM_G(a,mixed,constantWord) SUM_F(a,mixed,constantWord)

#define SUM_H(a,mixed,constantWord) SUM_F(a,mixed,constantWord)

#define SUM_I(a,mixed,constantWord) do { \
(mixed) += (constantWord); \
/* Commit the final Boolean/constant term before the accumulator. */ \
__asm__("" : "+r"(mixed)); \
(a) += (mixed); \
} while (0)

#define PREP_F(a,mixed,constantWord,b,c,d,constant,input) MIX_F(mixed,b,c,d); constantWord = (constant)

#define PREP_G(a,mixed,constantWord,b,c,d,constant,input) MIX_G(mixed,b,c,d); constantWord = (constant)

#define PREP_H(a,mixed,constantWord,b,c,d,constant,input) do { \
mixed = (b) ^ (c); \
/* Reuse the constant workspace after the first initialized Boolean term. */ \
__asm__("" : "+r"(mixed) : : "$9"); \
constantWord = (constant) & 0xFFFF0000U; \
__asm__("" : "+r"(constantWord), "+r"(mixed)); \
mixed ^= (d); \
__asm__("" : "+r"(constantWord), "+r"(mixed), "+r"(a)); \
(a) += (input); \
/* Preserve the high field while the block word is committed. */ \
__asm__("" : "+r"(a), "+r"(constantWord)); \
constantWord |= (constant) & 0xFFFFU; \
} while (0)

#define PREP_I(a,mixed,constantWord,b,c,d,constant,input) do { \
mixed = ~(d); \
/* Begin the constant workspace after the first initialized Boolean term. */ \
__asm__("" : "+r"(mixed) : : "$9"); \
constantWord = (constant) & 0xFFFF0000U; \
__asm__("" : "+r"(constantWord), "+r"(mixed)); \
mixed |= (b); \
__asm__("" : "+r"(constantWord), "+r"(mixed)); \
constantWord |= (constant) & 0xFFFFU; \
__asm__("" : "+r"(constantWord), "+r"(mixed)); \
mixed ^= (c); \
/* Commit both terms before consuming the unchanged accumulator. */ \
__asm__("" : "+r"(constantWord), "+r"(mixed), "+r"(a)); \
} while (0)

#define ADD_INPUT_F(a,input) (a) += (input)
#define ADD_INPUT_G(a,input) (a) += (input)
#define ADD_INPUT_H(a,input) /* Committed during high/low constant assembly. */
#define ADD_INPUT_I(a,input) (a) += (input)

#define STEP(fn,a,b,c,d,k,shift,constant) do { \
register Word32 input __asm__("$3") = ReadWord((const Word32 *)(block + (k) * 4)); \
register Word32 mixed __asm__("$8"); \
register Word32 constantWord __asm__("$9"); \
register Word32 left __asm__("$8"); \
register Word32 right __asm__("$9"); \
/* Sample this word and expose the initialized state at the round boundary. */ \
__asm__ __volatile__("" : "+r"(block), "+r"(input) : : "memory"); \
__asm__ __volatile__("" : "+r"(a), "+r"(b), "+r"(c), "+r"(d)); \
PREP_##fn(a,mixed,constantWord,b,c,d,constant,input); \
ADD_INPUT_##fn(a,input); \
/* Keep the initialized scalar terms through their constant/state join. */ \
__asm__("" : "+r"(a), "+r"(mixed), "+r"(constantWord)); \
SUM_##fn(a,mixed,constantWord); \
__asm__("" : "+r"(a)); \
left = (a) << (shift); \
/* Commit the left result while retaining its unchanged source for the right. */ \
__asm__("" : "+r"(left), "+r"(a)); \
right = (a) >> (32-(shift)); \
(a) = left | right; \
(a) += (b); \
/* The next reload observes this completed round and the same physical base. */ \
__asm__ __volatile__("" : "+r"(block), "+r"(a)); \
} while (0)

/* Original scalar LW domain requires alignment4; quadword tail rounds the address. */
void md5Transform(Word32 *context)
{
    Word128 preserved[5] __attribute__((aligned(16)));
    register unsigned char *bytes __asm__("$4") = (unsigned char *)context;
    register unsigned char *block __asm__("$16");
    register Word32 a __asm__("$17");
    register Word32 b __asm__("$18");
    register Word32 c __asm__("$19");
    register Word32 d __asm__("$20");
    register Word128 state __asm__("$16");
    register Word128 ab __asm__("$8"), cd __asm__("$9");
    register Word128 aImage __asm__("$17"), bImage __asm__("$18");
    register Word128 cImage __asm__("$19"), dImage __asm__("$20");
    /* Capture the incoming hardware register images into real typed storage.
     * The clobbers keep C definitions after their entry snapshots. */
    __asm__ __volatile__(
        "sq $20, %4\n\t"
        "sq $19, %3\n\t"
        "sq $18, %2\n\t"
        "sq $17, %1\n\t"
        "sq $16, %0"
        : "=m"(preserved[0]), "=m"(preserved[1]), "=m"(preserved[2]),
          "=m"(preserved[3]), "=m"(preserved[4])
        :
        : "$16", "$17", "$18", "$19", "$20", "memory");
    a = ReadWord((const Word32 *)(bytes + 0));
    b = ReadWord((const Word32 *)(bytes + 4));
    c = ReadWord((const Word32 *)(bytes + 8));
    d = ReadWord((const Word32 *)(bytes + 12));
    /* Reuse the block register only after the initialized state is available. */
    __asm__ __volatile__("" : "+r"(a), "+r"(b), "+r"(c), "+r"(d) : : "$16");
    block = bytes + 24;
    /* Cache hint has no ordinary C operation; all round arithmetic stays in C. */
    __asm__ volatile("pref 0, 0(%0)" : : "r"(block), "r"(a), "r"(b), "r"(c), "r"(d));
    STEP(F,a,b,c,d,0,7,0xD76AA478U);
    STEP(F,d,a,b,c,1,12,0xE8C7B756U);
    STEP(F,c,d,a,b,2,17,0x242070DBU);
    STEP(F,b,c,d,a,3,22,0xC1BDCEEEU);
    STEP(F,a,b,c,d,4,7,0xF57C0FAFU);
    STEP(F,d,a,b,c,5,12,0x4787C62AU);
    STEP(F,c,d,a,b,6,17,0xA8304613U);
    STEP(F,b,c,d,a,7,22,0xFD469501U);
    STEP(F,a,b,c,d,8,7,0x698098D8U);
    STEP(F,d,a,b,c,9,12,0x8B44F7AFU);
    STEP(F,c,d,a,b,10,17,0xFFFF5BB1U);
    STEP(F,b,c,d,a,11,22,0x895CD7BEU);
    STEP(F,a,b,c,d,12,7,0x6B901122U);
    STEP(F,d,a,b,c,13,12,0xFD987193U);
    STEP(F,c,d,a,b,14,17,0xA679438EU);
    STEP(F,b,c,d,a,15,22,0x49B40821U);
    STEP(G,a,b,c,d,1,5,0xF61E2562U);
    STEP(G,d,a,b,c,6,9,0xC040B340U);
    STEP(G,c,d,a,b,11,14,0x265E5A51U);
    STEP(G,b,c,d,a,0,20,0xE9B6C7AAU);
    STEP(G,a,b,c,d,5,5,0xD62F105DU);
    STEP(G,d,a,b,c,10,9,0x02441453U);
    STEP(G,c,d,a,b,15,14,0xD8A1E681U);
    STEP(G,b,c,d,a,4,20,0xE7D3FBC8U);
    STEP(G,a,b,c,d,9,5,0x21E1CDE6U);
    STEP(G,d,a,b,c,14,9,0xC33707D6U);
    STEP(G,c,d,a,b,3,14,0xF4D50D87U);
    STEP(G,b,c,d,a,8,20,0x455A14EDU);
    STEP(G,a,b,c,d,13,5,0xA9E3E905U);
    STEP(G,d,a,b,c,2,9,0xFCEFA3F8U);
    STEP(G,c,d,a,b,7,14,0x676F02D9U);
    STEP(G,b,c,d,a,12,20,0x8D2A4C8AU);
    STEP(H,a,b,c,d,5,4,0xFFFA3942U);
    STEP(H,d,a,b,c,8,11,0x8771F681U);
    STEP(H,c,d,a,b,11,16,0x6D9D6122U);
    STEP(H,b,c,d,a,14,23,0xFDE5380CU);
    STEP(H,a,b,c,d,1,4,0xA4BEEA44U);
    STEP(H,d,a,b,c,4,11,0x4BDECFA9U);
    STEP(H,c,d,a,b,7,16,0xF6BB4B60U);
    STEP(H,b,c,d,a,10,23,0xBEBFBC70U);
    STEP(H,a,b,c,d,13,4,0x289B7EC6U);
    STEP(H,d,a,b,c,0,11,0xEAA127FAU);
    STEP(H,c,d,a,b,3,16,0xD4EF3085U);
    STEP(H,b,c,d,a,6,23,0x04881D05U);
    STEP(H,a,b,c,d,9,4,0xD9D4D039U);
    STEP(H,d,a,b,c,12,11,0xE6DB99E5U);
    STEP(H,c,d,a,b,15,16,0x1FA27CF8U);
    STEP(H,b,c,d,a,2,23,0xC4AC5665U);
    STEP(I,a,b,c,d,0,6,0xF4292244U);
    STEP(I,d,a,b,c,7,10,0x432AFF97U);
    STEP(I,c,d,a,b,14,15,0xAB9423A7U);
    STEP(I,b,c,d,a,5,21,0xFC93A039U);
    STEP(I,a,b,c,d,12,6,0x655B59C3U);
    STEP(I,d,a,b,c,3,10,0x8F0CCC92U);
    STEP(I,c,d,a,b,10,15,0xFFEFF47DU);
    STEP(I,b,c,d,a,1,21,0x85845DD1U);
    STEP(I,a,b,c,d,8,6,0x6FA87E4FU);
    STEP(I,d,a,b,c,15,10,0xFE2CE6E0U);
    STEP(I,c,d,a,b,6,15,0xA3014314U);
    STEP(I,b,c,d,a,13,21,0x4E0811A1U);
    STEP(I,a,b,c,d,4,6,0xF7537E82U);
    STEP(I,d,a,b,c,11,10,0xBD3AF235U);
    STEP(I,c,d,a,b,2,15,0x2AD7D2BBU);
    STEP(I,b,c,d,a,9,21,0xEB86D391U);

    /* Snapshot initialized low words in their complete EE registers. Upper lanes
     * are unspecified, but the three PPACW operations discard every such lane:
     * (a0,a2,b0,b2),(c0,c2,d0,d2) -> (a0,b0,c0,d0). */
    __asm__("" : "=r"(aImage), "=r"(bImage), "=r"(cImage), "=r"(dImage)
                : "0"(a), "1"(b), "2"(c), "3"(d));

    /* Native packed load/store retain the EE's implicit address rounding.
     * Only byte addresses enter the primitive; there is no misaligned typed TI lvalue. */
    __asm__ __volatile__(
        "lq %2, 0(%7)\n\t"
        "ppacw %0, %4, %3\n\t"
        "ppacw %1, %6, %5\n\t"
        "ppacw %0, %1, %0\n\t"
        "paddw %2, %2, %0\n\t"
        "sq %2, 0(%7)"
        : "=&r"(ab), "=&r"(cd), "=&r"(state)
        : "r"(aImage), "r"(bImage), "r"(cImage), "r"(dImage), "r"(bytes)
        : "memory");
    /* Restore all bits of the same five hardware registers from their snapshots. */
    __asm__ __volatile__(
        "lq $16, %0\n\t"
        "lq $17, %1\n\t"
        "lq $18, %2\n\t"
        "lq $19, %3\n\t"
        "lq $20, %4"
        :
        : "m"(preserved[0]), "m"(preserved[1]), "m"(preserved[2]),
          "m"(preserved[3]), "m"(preserved[4])
        : "$16", "$17", "$18", "$19", "$20", "memory");
}
__asm__(".set move");
