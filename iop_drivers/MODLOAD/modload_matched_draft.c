/*
 * MODLOAD: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0085c, 168 bytes, exact [as -g] */
s32 SearchModuleByName(s8 *arg0) {
    s32 sp10;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s1 = 0;
    var_s0 = M2C_FIELD(GetLibraryEntryTable(), void **, 0x10);
    if (var_s0 != NULL) {
        do {
            if (strcmp(arg0, M2C_FIELD(var_s0, s8 **, 4)) == 0) {
                temp_v1 = M2C_FIELD(var_s0, s32 *, 0xC);
                if (var_s1 < temp_v1) {
                    var_s1 = temp_v1;
                }
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    CpuResumeIntr(sp10);
    var_v0 = var_s1;
    if (var_v0 == 0) {
        var_v0 = -0xCA;
    }
    return var_v0;
}

/* 0x00960, 8 bytes, exact [as -g] */
s32 LoadStartKelfModule(void) {
    return -1;
}

/* 0x00a48, 52 bytes, exact [as -g] */
void GetModuleIdList(s32 *arg0, s32 arg1, s32 *arg2) {
    GetModuleIdListByName(NULL, arg0, arg1, arg2);
}

/* 0x023ec, 188 bytes, exact [as -g] */
s32 func_023EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4, s32 arg5, s32 *arg6) {
    if (((arg3 < 0) || (M2C_FIELD(arg0, s32 (**)(s32, s32, s32, M2C_UNK), 0x18)(arg1, arg2, arg3, 0) >= 0)) && ((arg5 <= 0) || (M2C_FIELD(arg0, s32 (**)(s32, s32, M2C_UNK *, s32), 0x14)(arg1, arg2, arg4, arg5) == arg5))) {
        return 0;
    }
    M2C_FIELD(arg0, M2C_UNK (**)(s32, s32), 8)(arg1, arg2);
    *arg6 = -0xCC;
    return -1;
}

/* 0x0288c, 60 bytes, exact [as -g] */
void func_0288C(u32 arg0, u16 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0x20;
    if (temp_a1 == 0) {
        FreeSysMemory((void *) ((arg0 >> 8) << 8));
        return;
    }
    func_03090(arg0 - 0x10, temp_a1);
}

/* 0x028c8, 132 bytes, exact [as -g] */
s32 func_028C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_v0;

    M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0)(arg1, arg2, arg3);
    temp_v0 = io_open(arg2, arg3);
    M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, s32), 4)(arg1, temp_v0);
    return temp_v0;
}

/* 0x0294c, 8 bytes, exact [as -g] */
s32 func_0294C(void) {
    return 0;
}

/* 0x02954, 8 bytes, exact [as -g] */
s32 func_02954(void) {
    return 0;
}

/* 0x0297c, 8 bytes, exact [as -g] */
s32 func_0297C(void) {
    return 0;
}

/* 0x02984, 8 bytes, exact [as -g] */
s32 func_02984(void) {
    return 0;
}

/* 0x02b78, 24 bytes, exact [as -g] */
void SetSecrmanCallbacks(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&D_03750, s32 *, 0) = arg0;
    M2C_FIELD(&D_03750, s32 *, 4) = arg1;
    M2C_FIELD(&D_03750, s32 *, 8) = arg2;
}

/* 0x02b90, 16 bytes, exact [as -g] */
void SetCheckKelfPathCallback(s32 arg0) {
    D_0374C = arg0;
}

/* 0x02ba0, 32 bytes, exact [as -g] */
void GetLoadfileCallbacks(s32 *arg0, s32 *arg1) {
    *arg0 = M2C_FIELD(&D_0374C, s32 *, 0);
    *arg1 = M2C_FIELD(&D_0374C, s32 *, 0xC);
}

/* 0x03070, 12 bytes, exact [as -g] */
void func_03070(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = arg0;
    M2C_FIELD(arg0, void **, 4) = arg0;
}

/* 0x0307c, 20 bytes, exact [as -g] */
s32 func_0307C(s32 *arg0) {
    return *arg0 == (s32) arg0;
}

/* 0x03090, 32 bytes, exact [as -g] */
void func_03090(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    *M2C_FIELD(arg0, void ***, 4) = M2C_FIELD(arg0, void **, 0);
}

/* 0x030b0, 24 bytes, exact [as -g] */
s32 func_030B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0);
}

/* 0x030c8, 32 bytes, exact [as -g] */
void func_030C8(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_FIELD(arg1, M2C_UNK **, 0) = arg0;
    M2C_FIELD(arg1, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg1;
    *M2C_FIELD(arg1, M2C_UNK **, 4) = arg1;
}
