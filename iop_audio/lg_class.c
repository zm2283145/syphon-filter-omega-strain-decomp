#ifndef API
#define API
#endif

#ifdef _MSC_VER
API int lg_classify(unsigned short code) {
    switch (code >> 8) {
    case 1:
        return 5;
    case 2:
        return 2;
    case 3:
        switch (code) {
        case 0x302:
        case 0x303:
            return 7;
        case 0x307:
            return 8;
        default:
            return 6;
        }
    case 6:
        switch (code) {
        case 0x601:
        case 0x603:
        case 0x604:
            return 3;
        case 0x602:
        case 0x605:
        case 0x606:
        case 0x607:
            return 4;
        default:
            return 9;
        }
    case 7:
        return 9;
    default:
        return 0;
    }
}
#else
/* Keep the range check ahead of the table offset calculation on R3000. */
#define DISPATCH(table, value, fallback) do { \
    register unsigned index __asm__("$3") = (value); \
    register unsigned offset __asm__("$2"); \
    if (index >= sizeof(table) / sizeof(table[0])) \
        goto fallback; \
    __asm__ volatile ("" : "=r"(index) : "0"(index) : "$2"); \
    offset = index * sizeof(table[0]); \
    __asm__ volatile ("" : "=r"(offset) : "0"(offset)); \
    goto **(void *const *)((const char *)(table) + offset); \
} while (0)

int lg_classify(unsigned short input) {
    static void *const families[] __attribute__((aligned(8))) = {
        &&usb, &&microphone, &&speaker, &&unknown, &&unknown, &&external, &&other
    };
    static void *const connectors[] __attribute__((aligned(8))) = {
        &&analog, &&digital, &&analog, &&analog, &&digital, &&digital, &&digital
    };
    register int code __asm__("$4") = input;
    register unsigned family __asm__("$2");
    __asm__ volatile ("" : "=r"(code) : "0"(code));
    family = (unsigned)code >> 8;
    __asm__ volatile ("" : : "r"(family));
    DISPATCH(families, family - 1, unknown);
usb:
    return 5;
microphone:
    return 2;
speaker: {
        register int result __asm__("$2");
        register int key __asm__("$3");
        if (code < 0x302)
            goto standard;
        key = code < 0x304;
        result = 7;
        if (key)
            goto done;
        key = 0x307;
        result = 8;
        if (code == key)
            goto done;
    standard:
        result = 6;
    done:
        __asm__ volatile ("" : : "r"(result));
        return result;
    }
unknown:
    return 0;
external:
    DISPATCH(connectors, code - 0x601, other);
analog:
    return 3;
digital:
    return 4;
other:
    return 9;
}
#undef DISPATCH
#endif
