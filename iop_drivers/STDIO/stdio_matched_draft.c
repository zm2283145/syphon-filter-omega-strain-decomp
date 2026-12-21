/*
 * STDIO: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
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

/* 0x00020, 40 bytes, exact [as -g] */
s32 func_00020(void) {
    return RegisterLibraryEntries(&D_00050) != 0;
}

/* 0x000a4, 8 bytes, exact [as -g] */
void func_000A4(void) {

}

/* 0x003f8, 32 bytes, exact [as -g] */
void getchar(void) {
    fdgetc(0);
}
