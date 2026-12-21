/*
 * LOADFILE: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x000c8, 136 bytes, exact [as -g] */
s32 func_000C8(void) {
    printf("Load File service.(99/11/05)\n");
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_01D20, GetThreadId());
    sceSifRegisterRpc(&D_01D38, 0x80000006, func_0057C, &D_01D80, NULL, NULL, &D_01D20);
    sceSifRpcLoop(&D_01D20);
    return 0;
}

/* 0x00434, 120 bytes, exact [as -g] */
s32 *func_00434(void *arg0) {
    s32 temp_v0;

    temp_v0 = LoadModuleBuffer(M2C_FIELD(arg0, s32 *, 0));
    if (temp_v0 < 0) {
        D_01F80 = temp_v0;
    } else {
        M2C_FIELD(&D_01F84, s32 *, -4) = StartModule(temp_v0, "LBbyEE", M2C_FIELD(arg0, s32 *, 4), arg0 + 0x104, &D_01F84);
    }
    return &D_01F80;
}

/* 0x01188, 36 bytes, exact [as -g] */
void func_01188(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
