/*
 * MC2_S1: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00534, 36 bytes, exact [as -g] */
s32 func_00534(u32 arg0) {
    return (D_03658[arg0 - 2] != NULL) * 2;
}

/* 0x00618, 40 bytes, exact [as -g] */
void func_00618(void) {
    SecrSetMcCommandHandler(NULL);
    SecrSetMcDevIDHandler(NULL);
}

/* 0x00640, 96 bytes, exact [as -g] */
s32 func_00640(u32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_006A0(arg0, arg1);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x00824, 40 bytes, exact [as -g] */
void func_00824(s32 arg0) {
    M2C_FIELD(&D_036E4, s32 *, 0) = arg0;
    M2C_FIELD(&D_036E4, s32 *, 0xC) = arg0;
    D_03688[arg0] = 0;
}

/* 0x00a88, 112 bytes, exact [as -g] */
s32 func_00A88(u32 arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_00AF8(arg0, arg1, arg2);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x01398, 112 bytes, exact [as -g] */
s32 func_01398(void *arg0, void *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_01408(arg0, arg1, arg2);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x0163c, 96 bytes, exact [as -g] */
s32 func_0163C(u32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_0169C(arg0, arg1);
    var_s0 += 1;
    if (temp_v0 <= 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x01980, 92 bytes, exact [as -g] */
void func_01980(u8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    struct _struct_D_04330_0x18 *temp_t0;
    u8 temp_v1;

    temp_t0 = &D_04330[*arg1];
    temp_v1 = temp_t0->unk10;
    *arg3 = (s32) temp_v1;
    if (temp_v1 == 1) {
        *arg0 = temp_t0->unk4;
        *arg1 = temp_t0->unk8;
        *arg2 = temp_t0->unkC;
    }
}

/* 0x01ca8, 52 bytes, exact [as -g] */
void func_01CA8(s32 arg0) {
    dbcman_5(D_043A8[arg0 - 2]);
}

/* 0x01d64, 52 bytes, exact [as -g] */
void func_01D64(s32 arg0) {
    dbcman_7(D_043A8[arg0 - 2]);
}

/* 0x01dd8, 32 bytes, exact [as -g] */
void func_01DD8(void) {
    dbcman_9();
}

/* 0x01df8, 8 bytes, exact [as -g] */
void func_01DF8(void) {

}

/* 0x01e00, 8 bytes, exact [as -g] */
void func_01E00(void) {

}

/* 0x01e08, 8 bytes, exact [as -g] */
void func_01E08(void) {

}

/* 0x01e10, 8 bytes, exact [as -g] */
s32 func_01E10(void) {
    return 1;
}

/* 0x01e18, 152 bytes, exact [as -g] */
s32 func_01E18(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 temp_s0;

    WaitSema(D_03630);
    temp_s0 = func_01F30(arg0, arg1, arg2, arg3, arg4, arg5);
    SignalSema(D_03630);
    return temp_s0;
}

/* 0x01eb0, 128 bytes, exact [as -g] */
s32 func_01EB0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_s0;

    WaitSema(D_03630);
    temp_s0 = func_01F30(arg0, arg1, arg2, arg3, 0, 0);
    SignalSema(D_03630);
    return temp_s0;
}
