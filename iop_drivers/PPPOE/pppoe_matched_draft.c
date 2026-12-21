/*
 * PPPOE: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0007c, 68 bytes, exact [as -g] */
void func_0007C(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_a1;

    var_a1 = arg1;
    if (var_a1 != NULL) {
        do {
            temp_s0 = *var_a1;
            sceInetFreePkt(arg0, var_a1);
            var_a1 = temp_s0;
        } while (var_a1 != NULL);
    }
}

/* 0x02350, 56 bytes, exact [as -g] */
u32 func_02350(void) {
    M2C_UNK sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}
