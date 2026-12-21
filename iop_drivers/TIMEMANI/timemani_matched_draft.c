/*
 * TIMEMANI: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00080, 16 bytes, exact [as -g] */
M2C_UNK *GetTimersTable(void) {
    return &D_00F08;
}

/* 0x00528, 16 bytes, exact [as -g] */
u16 GetTimerStatus(s32 arg0) {
    return M2C_FIELD((arg0 * 0x10), u16 *, 4);
}

/* 0x00e28, 8 bytes, exact [as -g] */
void func_00E28(void) {

}
