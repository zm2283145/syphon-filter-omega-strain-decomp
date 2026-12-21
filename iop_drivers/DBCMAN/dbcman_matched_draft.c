/*
 * DBCMAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0009c, 8 bytes, exact [as -g] */
void func_0009C(void) {

}

/* 0x002f0, 40 bytes, exact [as -g] */
void func_002F0(void) {
    iSignalSema(D_026C0);
}

/* 0x00714, 40 bytes, exact [as -g] */
s32 func_00714(void) {
    printf("dbcman: status function is not support.\n");
    return 0;
}

/* 0x008cc, 40 bytes, exact [as -g] */
s32 func_008CC(s32 arg0) {
    D_026C4 = arg0;
    func_000A4();
    return 1;
}

/* 0x02070, 8 bytes, exact [as -g] */
void func_02070(void) {

}
