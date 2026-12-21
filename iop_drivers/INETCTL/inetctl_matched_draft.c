/*
 * INETCTL: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 124 bytes, exact [as -O2] */
s32 func_00000(void) {
    printf("Usage: inetctl [<option>] <fname>\n");
    printf("  <option>:\n");
    printf("    -no_check_magic           do not check magic string\n");
    printf("    -no_decode                do not decode\n");
    printf("    -no_auto                  do not auto configuration\n");
    printf("    thpri=<pri>               set thread priority\n");
    printf("    thstack=<stack>[KB]       set thread stack size\n");
    printf("    pool=<pool>[KB]           set pool size\n");
    return -1;
}

/* 0x0007c, 72 bytes, exact [as -g] */
M2C_UNK *func_0007C(s32 arg0) {
    s32 sp10;
    M2C_UNK *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x000c4, 64 bytes, exact [as -g] */
void func_000C4(M2C_UNK *arg0) {
    s32 sp10;

    if (arg0 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(arg0);
        CpuResumeIntr(sp10);
    }
}

/* 0x03a84, 56 bytes, exact [as -g] */
u32 func_03A84(void) {
    M2C_UNK sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x03bf8, 8 bytes, exact [as -g] */
void func_03BF8(void) {

}
