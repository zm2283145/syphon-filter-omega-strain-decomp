/*
 * DEV9: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 44 bytes, exact [as -g] */
void func_00000(void) {
    if (D_025C8 == 0) {
        func_00FA8();
    }
}

/* 0x0002c, 80 bytes, exact [as -g] */
void func_0002C(void) {
    switch (D_025C8) {                              /* irregular */
    case 0:
        func_00FC0();
        return;
    case 1:
        func_017D0();
        return;
    }
}

/* 0x0007c, 76 bytes, exact [as -g] */
s32 func_0007C(void) {
    switch (D_025C8) {                              /* irregular */
    case 0:
        return func_0104C();
    case 1:
        return 0;
    default:
        return -1;
    }
}

/* 0x000c8, 80 bytes, exact [as -g] */
s32 func_000C8(void) {
    switch (D_025C8) {                              /* irregular */
    case 0:
        return func_01164();
    case 1:
        return func_017E8();
    default:
        return -1;
    }
}

/* 0x00118, 80 bytes, exact [as -g] */
s32 func_00118(void) {
    switch (D_025C8) {                              /* irregular */
    case 0:
        return func_01240();
    case 1:
        return func_01810();
    default:
        return -1;
    }
}

/* 0x00204, 76 bytes, exact [as -g] */
s32 func_00204(void) {
    switch (D_025C8) {                              /* irregular */
    case 0:
        return func_01320();
    case 1:
        return 0;
    default:
        return -1;
    }
}

/* 0x00250, 16 bytes, exact [as -g] */
void func_00250(s32 (*arg0)(s32)) {
    D_025CC = arg0;
}

/* 0x002d8, 8 bytes, exact [as -g] */
s32 func_002D8(void) {
    return 0;
}

/* 0x002e0, 8 bytes, exact [as -g] */
s32 func_002E0(void) {
    return 0;
}

/* 0x002e8, 48 bytes, exact [as -g] */
s32 func_002E8(void) {
    printf("Usage: %s [-sema_attr <attr>]\n", D_026A8);
    return 1;
}

/* 0x00550, 8 bytes, exact [as -g] */
void func_00550(void) {

}

/* 0x00560, 24 bytes, exact [as -g] */
void SpdRegisterIntrHandler(s32 arg0, s32 arg1) {
    D_026B8[arg0] = arg1;
}

/* 0x00578, 24 bytes, exact [as -g] */
void dev9RegisterPreDmaCb(s32 arg0, M2C_UNK (*arg1)(s32, s32)) {
    D_02708[arg0] = arg1;
}

/* 0x00590, 24 bytes, exact [as -g] */
void dev9RegisterPostDmaCb(s32 arg0, M2C_UNK (*arg1)(s32, s32)) {
    D_02718[arg0] = arg1;
}
