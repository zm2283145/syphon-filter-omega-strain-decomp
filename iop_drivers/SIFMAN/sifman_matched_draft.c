/*
 * SIFMAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x002bc, 16 bytes, exact [as -g] */
s32 sceSifCheckInit(void) {
    return D_010FC;
}

/* 0x00320, 20 bytes, exact [as -g] */
void sceSifSetDmaIntrHandler(s32 arg0, s32 arg1) {
    M2C_FIELD(&D_0171C, s32 *, 0) = arg0;
    M2C_FIELD(&D_0171C, s32 *, 4) = arg1;
}

/* 0x00334, 20 bytes, exact [as -g] */
void sceSifResetDmaIntrHandler(void) {
    M2C_FIELD(&D_0171C, s32 *, 0) = 0;
    M2C_FIELD(&D_0171C, s32 *, 4) = 0;
}

/* 0x00884, 32 bytes, exact [as -g] */
void sceSifSetDmaIntr(void) {
    func_00610();
}

/* 0x00e04, 32 bytes, exact [as -g] */
void sceSifGetMSFlag(void) {
    func_0008C();
}

/* 0x00e50, 32 bytes, exact [as -g] */
void sceSifGetSMFlag(void) {
    func_000C0();
}

/* 0x00e9c, 16 bytes, exact [as -g] */
s32 sceSifGetMainAddr(void) {
    return *(s32 *)0xBD000000;
}

/* 0x00fc8, 8 bytes, exact [as -g] */
void func_00FC8(void) {

}
