typedef unsigned Word;

/* The MIPS I divide checks zero but allows INT_MIN / -1 to wrap in LO. */
int lg_scale(int value, int factor, int divisor) {
    register Word product __asm__("lo") = (Word)value * factor;
    register Word biased __asm__("$2");
    register int half __asm__("$3");
    __asm__ ("" : "=l"(product) : "0"(product) : "$2");
    biased = (Word)divisor >> 31;
    biased = divisor + biased;
    __asm__ ("" : "=r"(biased) : "0"(biased));
    half = (int)biased >> 1;
    __asm__ volatile ("" : : "r"(half), "l"(product));
    biased = product;
    __asm__ volatile ("" : : "r"(biased));
    if (value < 0)
        goto negative;
divide:
    biased += half;
    __asm__ volatile ("" : : "r"(biased));
    return (int)biased / divisor;
negative:
    half = -half;
    goto divide;
}
