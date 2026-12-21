/*
 * DS2U_S1: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x01138, 56 bytes, exact [as -g] */
s32 func_01138(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x43) = 0;
    func_018C0();
    ClearEventFlag(M2C_FIELD(arg0, s32 *, 0x30), 0U);
    return 1;
}

/* 0x01550, 32 bytes, exact [as -g] */
s32 func_01550(s32 *arg0, s32 *arg1) {
    *arg1 = (s32) D_01FB0;
    *arg0 = 4;
    return 1;
}

/* 0x01570, 32 bytes, exact [as -g] */
s32 func_01570(s32 *arg0, u8 *arg1) {
    *arg0 = 1;
    *arg1 = D_01FAD;
    return 1;
}

/* 0x01894, 44 bytes, exact [as -g] */
void func_01894(u8 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = M2C_FIELD(&D_02134, u8 *, 0);
    *arg1 = M2C_FIELD(&D_02134, s32 *, 4);
    *arg2 = M2C_FIELD(&D_02134, s32 *, 8);
}

/* 0x018c0, 52 bytes, exact [as -g] */
void func_018C0(void) {
    sio2d_10(M2C_FIELD(&D_02130, s32 *, 0));
    M2C_FIELD(&D_02130, s8 *, 0x10) = 0;
}

/* 0x01ad4, 40 bytes, exact [as -g] */
void func_01AD4(void) {
    dbcman_7(D_02190);
}

/* 0x01afc, 52 bytes, exact [as -g] */
void func_01AFC(s32 arg0, void *arg1) {
    dbcman_8(D_02190, arg0, arg1, 0x80);
}

/* 0x01b30, 8 bytes, exact [as -g] */
void func_01B30(void) {

}

/* 0x01b38, 8 bytes, exact [as -g] */
void func_01B38(void) {

}

/* 0x01b40, 32 bytes, exact [as -g] */
void func_01B40(void) {
    func_000F0();
}
