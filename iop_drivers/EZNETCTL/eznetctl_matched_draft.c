/*
 * EZNETCTL: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 52 bytes, exact [as -g] */
void func_00000(s32 arg0) {
    if (arg0 < 0) {
        func_000C4(-arg0);
        return;
    }
    func_00034();
}

/* 0x001dc, 60 bytes, exact [as -g] */
void func_001DC(void) {
    sceSifRemoveRpc(&D_01DF8, &D_01DE0);
    sceSifRemoveRpcQueue(&D_01DE0);
}

/* 0x015e8, 32 bytes, exact [as -g] */
s32 func_015E8(void) {
    iReleaseWaitThread();
    return 0;
}
