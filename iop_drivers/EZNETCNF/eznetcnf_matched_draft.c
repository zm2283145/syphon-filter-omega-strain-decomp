/*
 * EZNETCNF: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 52 bytes, exact [as -g] */
void func_00000(s32 arg0) {
    if (arg0 < 0) {
        func_000C4(-arg0);
        return;
    }
    func_00034();
}

/* 0x001dc, 60 bytes, exact [as -g] */
void func_001DC(void) {
    sceSifRemoveRpc(&D_01418, &D_01400);
    sceSifRemoveRpcQueue(&D_01400);
}

/* 0x0077c, 172 bytes, exact [as -g] */
s32 func_0077C(s8 *arg0, void **arg1) {
    s32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s0;

    var_s0 = *arg1;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            func_0036C(arg0);
            strcpy(arg0, M2C_FIELD(var_s0, s8 **, 0xC));
            strcpy(arg0 + 0x100, M2C_FIELD(var_s0, s8 **, 0x10));
            temp_a1 = M2C_FIELD(var_s0, void **, 0x14);
            if (temp_a1 != NULL) {
                var_s1 = func_00480(arg0, temp_a1, 1);
            }
            temp_a1_2 = M2C_FIELD(var_s0, void **, 0x18);
            if (temp_a1_2 != NULL) {
                var_s1 = func_00480(arg0, temp_a1_2, 2);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x008a0, 8 bytes, exact [as -g] */
s32 func_008A0(void) {
    return 0;
}

/* 0x008a8, 8 bytes, exact [as -g] */
s32 func_008A8(void) {
    return 0;
}
