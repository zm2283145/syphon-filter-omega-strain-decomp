/*
 * IOMAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00abc, 44 bytes, exact [as -g] */
void io_mkdir(s8 *arg0, M2C_UNK arg1) {
    func_00FAC(4, arg0, arg1);
}

/* 0x00ae8, 40 bytes, exact [as -g] */
void io_rmdir(s8 *arg0) {
    func_00FAC(5, arg0, 0);
}

/* 0x00c3c, 48 bytes, exact [as -g] */
void io_getstat(s8 *arg0, M2C_UNK arg1) {
    func_00B10(2, arg0, arg1, 0);
}

/* 0x00c6c, 52 bytes, exact [as -g] */
void io_chstat(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00B10(1, arg0, arg1, arg2);
}

/* 0x00f2c, 44 bytes, exact [as -g] */
void ioman_export25(s8 *arg0, s8 *arg1) {
    func_00D94(7, arg0, arg1);
}

/* 0x00f58, 44 bytes, exact [as -g] */
void ioman_export32(s8 *arg0, s8 *arg1) {
    func_00D94(8, arg0, arg1);
}

/* 0x00f84, 40 bytes, exact [as -g] */
void ioman_export26(s8 *arg0) {
    func_00FAC(0x103, arg0, 0);
}

/* 0x01138, 44 bytes, exact [as -g] */
void ioman_export27(s8 *arg0, M2C_UNK arg1) {
    func_00FAC(0x106, arg0, arg1);
}

/* 0x015a8, 48 bytes, exact [as -g] */
void func_015A8(s8 *arg0, M2C_UNK **arg1) {
    Kprintf("ioabort exit:%s %s\n", arg0, arg1);
}

/* 0x018a0, 64 bytes, exact [as -g] */
s32 func_018A0(void) {
    io_write(1, D_01F4C, strlen(D_01F4C));
    return -1;
}

/* 0x018e0, 8 bytes, exact [as -g] */
s32 func_018E0(void) {
    return 0;
}

/* 0x01c24, 56 bytes, exact [as -g] */
void func_01C24(void) {
    io_DelDrv("tty");
    io_AddDrv(&D_0201C);
}

/* 0x01c5c, 56 bytes, exact [as -g] */
void func_01C5C(void) {
    io_DelDrv(D_01F08);
    io_AddDrv(&D_02030);
}

/* 0x01d44, 8 bytes, exact [as -g] */
void func_01D44(void) {

}
