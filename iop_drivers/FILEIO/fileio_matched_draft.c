/*
 * FILEIO: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00434, 68 bytes, exact [as -g] */
void *func_00434(void) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(1, 0xC40, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x00478, 60 bytes, exact [as -g] */
void func_00478(void *arg0) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    FreeSysMemory(arg0);
    CpuResumeIntr(sp10);
}

/* 0x02598, 88 bytes, exact [as -g] */
void *func_02598(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg0 == 1) {
        func_02550(arg1, arg2, &D_03C90);
    } else {
        printf("sce_iopinfo: unrecognized code %x\n", arg0);
    }
    return &D_03C90;
}
