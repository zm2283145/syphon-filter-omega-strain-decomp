extern unsigned char lg_descriptor_count, *lg_record_map[];

int lg_add_descriptor(unsigned char *desc, unsigned char *header) {
    static void *const kinds[] = {
        &&interfaces, &&store, &&store, &&store, &&store, &&store, &&store, &&store
    };
    register int result __asm__("$9") = 0;
    register unsigned kind __asm__("$3") = desc[2] - 1;
    register unsigned count __asm__("$3");
    register unsigned index __asm__("$2");
    if (kind >= sizeof(kinds) / sizeof(kinds[0]))
        goto unsupported;
    goto *kinds[kind];

interfaces: {
        register int limit __asm__("$8") = desc[7];
        register unsigned char *source __asm__("$6");
        register int i __asm__("$7");
        __asm__ volatile ("" : : "r"(limit) : "$7");
        i = 0;
        if (!limit)
            goto store;
        __asm__ volatile ("" : : "r"(i) : "$6");
        source = desc + 8;
        do {
            if (i < 2)
                *(header + i + 1) = *source;
            ++i;
            ++source;
        } while (i < limit);
    }
store:
    count = lg_descriptor_count;
    __asm__ volatile ("" : "=r"(count) : "0"(count));
    index = count;
    __asm__ volatile ("" : "=r"(index) : "0"(index), "r"(count));
    lg_record_map[index] = desc;
    lg_descriptor_count = count + 1;
done:
    return result;
unsupported:
    result = 1;
    goto done;
}
