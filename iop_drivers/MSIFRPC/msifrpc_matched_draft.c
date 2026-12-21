/*
 * MSIFRPC: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 56 bytes, exact [as -g] */
s32 func_00000(void) {
    printf("Multi-thread available sifrpc module...\n");
    return RegisterLibraryEntries(&D_01200) != 0;
}

/* 0x0020c, 76 bytes, exact [as -g] */
M2C_UNK *func_0020C(M2C_UNK *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= M2C_FIELD(arg0, s32 *, 0x10))) {
        return func_001BC();
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 6);
}

/* 0x005f8, 216 bytes, exact [as -g] */
void func_005F8(void *arg0) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    temp_a1 = M2C_FIELD(temp_v1, void **, 0x34);
    if (M2C_FIELD(temp_a1, void **, 0x10) == NULL) {
        M2C_FIELD(temp_a1, void **, 0x10) = temp_v1;
    } else {
        M2C_FIELD(M2C_FIELD(temp_a1, void **, 0x14), void **, 0x30) = temp_v1;
    }
    M2C_FIELD(temp_a1, void **, 0x14) = temp_v1;
    M2C_FIELD(temp_v1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_v1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(temp_v1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_v1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(temp_v1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 0);
    if ((temp_a0 >= 0) && (M2C_FIELD(temp_a1, s32 *, 4) == 0)) {
        iWakeupThread(temp_a0);
    }
}

/* 0x009b4, 104 bytes, exact [as -g] */
void *func_009B4(void *arg0) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_s0 == NULL) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, void **, 0x10) = (void *) M2C_FIELD(temp_s0, void **, 0x30);
    }
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x01270, 8 bytes, exact [as -g] */
void func_01270(void) {

}
