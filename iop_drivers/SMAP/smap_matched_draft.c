/*
 * SMAP: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0119c, 76 bytes, exact [as -g] */
void func_0119C(void *arg0) {
    if (!(func_000A0(M2C_FIELD(arg0, void **, 4), 1) & 4)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        func_00998(arg0);
        func_006D8(arg0);
    }
}

/* 0x011e8, 48 bytes, exact [as -g] */
s32 func_011E8(void *arg0) {
    iSetEventFlag(M2C_FIELD(arg0, s32 *, 0x20), 0x10U);
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* 0x01f60, 116 bytes, exact [as -O2] */
s32 func_01F60(void) {
    func_01F34();
    printf("Usage: smap [<option>] [thpri=<prio>] [thstack=<stack>] [<conf>]\n");
    printf("  <option>:\n");
    printf("    -verbose       display verbose messages\n");
    printf("    -auto          auto nego enable            [default]\n");
    printf("    -no_auto       fixed mode\n");
    printf("    -strap         use pin-strap config\n");
    printf("    -no_strap      do not use pin-strap config [default]\n");
    return 2;
}

/* 0x026f4, 56 bytes, exact [as -g] */
u32 func_026F4(void) {
    M2C_UNK sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x02988, 8 bytes, exact [as -g] */
void func_02988(void) {

}
