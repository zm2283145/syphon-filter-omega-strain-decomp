/*
 * SIO2D: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x008b4, 124 bytes, exact [as -O2] */
s32 func_008B4(s32 arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK *arg3, u32 arg4) {
    s32 sp10;

    func_012D0(arg0, arg1, arg2, arg4);
    func_01458();
    sp10 = func_0148C(arg0, arg1, arg3);
    return sp10;
}

/* 0x00930, 132 bytes, exact [as -O2] */
s32 sio2d_export11(s32 arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK *arg3, u32 arg4) {
    s32 sp10;

    sio2_pad2_transfer_init();
    func_012D0(arg0, arg1, arg2, arg4);
    func_01458();
    sp10 = func_0148C(arg0, arg1, arg3);
    sio2_transfer_reset3();
    return sp10;
}

/* 0x00dc0, 104 bytes, exact [as -O2] */
s32 func_00DC0(void) {
    D_01C60 = 0;
    if (RegisterLibraryEntries(&D_018B0) != 0) {
        printf("sio2d: RegisterLibraryEntries Faild\n");
        return 1;
    }
    sio2d_export4();
    return 0;
}

/* 0x01004, 72 bytes, exact [as -O2] */
s32 sio2d_export5(void) {
    if (D_01C60 == 0) {
        return 1;
    }
    D_01C60 = 0;
    return 1;
}

/* 0x0104c, 36 bytes, exact [as -O2] */
s32 func_0104C(void) {
    return 1;
}

/* 0x01070, 120 bytes, exact [as -O2] */
s32 sio2d_export12(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;

    WaitSema(D_01E70);
    sp10 = SecrAuthCard(arg0, arg1, arg2);
    SignalSema(D_01E70);
    return sp10;
}

/* 0x01458, 52 bytes, exact [as -O2] */
void func_01458(void) {
    sio2_transfer2(&D_01E80);
}

/* 0x0176c, 136 bytes, exact [as -O2] */
s32 func_0176C(s32 arg0, s32 arg1, M2C_UNK *arg2, u32 arg3) {
    s32 sp10;

    memcpy(arg2, &D_027F0, arg3);
    if (M2C_FIELD(arg2, u8 *, 3) == 0x2B) {
        sp10 = 1;
    } else {
        sp10 = 0;
    }
    return sp10;
}
