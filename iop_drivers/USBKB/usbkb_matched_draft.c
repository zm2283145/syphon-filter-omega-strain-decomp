/*
 * USBKB: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0076c, 216 bytes, exact [as -g] */
void *func_0076C(s32 arg0, void *arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        func_00844(arg0, arg1);
        return arg1;
    case 2:
        func_008C4(arg0, arg1);
        return arg1;
    case 3:
        func_00A50(arg0, arg1);
        return arg1;
    case 4:
        func_00B8C(arg0, arg1);
        return arg1;
    case 5:
        func_00CF4(arg0, arg1);
        return arg1;
    case 6:
        func_00D88(arg0, arg1);
        return arg1;
    default:
        printf(D_01D44, arg0);
        return arg1;
    }
}

/* 0x01438, 32 bytes, exact [as -g] */
void func_01438(s32 *arg0) {
    FreeSysMemory(arg0);
}
