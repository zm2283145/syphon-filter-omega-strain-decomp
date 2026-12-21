/*
 * ROMDRV: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00064, 8 bytes, exact [as -g] */
s32 func_00064(void) {
    return 0;
}

/* 0x0006c, 8 bytes, exact [as -g] */
s32 func_0006C(void) {
    return 0;
}

/* 0x00074, 112 bytes, exact [as -g] */
s32 func_00074(void) {
    memset(D_00950, 0, 0x30U);
    memset(&D_00980, 0, 0x60U);
    memset(&D_00910, 0, 0x40U);
    func_00540(0xBFC00000U, 0xBFC40000U, (struct _struct_D_00950_0xC (*)[]) D_00950);
    return 0;
}

/* 0x001a4, 132 bytes, exact [as -g] */
s32 romDelDevice(s32 arg0) {
    s32 sp10;

    if (arg0 < 4) {
        CpuSuspendIntr(&sp10);
        if (D_00950[arg0].unk0 != 0) {
            D_00950[arg0].unk0 = 0;
            CpuResumeIntr(sp10);
            return 0;
        }
        CpuResumeIntr(sp10);
        goto block_4;
    }
block_4:
    return -0xA1;
}

/* 0x00494, 8 bytes, exact [as -g] */
s32 func_00494(void) {
    return -5;
}

/* 0x00790, 8 bytes, exact [as -g] */
void func_00790(void) {

}
