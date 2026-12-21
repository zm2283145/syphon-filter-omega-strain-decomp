/*
 * SYSCLIB: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 32 bytes, exact [as -g] */
void func_00000(void) {
    func_00020();
}

/* 0x00158, 8 bytes, exact [as -g] */
void func_00158(void) {

}

/* 0x001c4, 8 bytes, exact [as -g] */
void func_001C4(void) {

}

/* 0x00984, 16 bytes, exact [as -g] */
M2C_UNK *get_ctype_table(void) {
    return &D_01AD1;
}

/* 0x00b5c, 32 bytes, exact [as -g] */
s32 bcmp(void *a, void *b, u32 size) {
    return memcmp(a, b, size);
}

/* 0x00b7c, 40 bytes, exact [as -g] */
void bcopy(void *src, void *dest, u32 size) {
    memmove(dest, src, size);
}

/* 0x00ba4, 36 bytes, exact [as -g] */
void bzero(void *dest, u32 size) {
    memset(dest, 0, size);
}

/* 0x014ac, 52 bytes, exact [as -g] */
s8 *atob(s8 *arg0, s32 *arg1) {
    s8 *sp10;

    *arg1 = strtol(arg0, &sp10, 0xA);
    return sp10;
}

/* 0x01840, 8 bytes, exact [as -g] */
void func_01840(void) {

}
