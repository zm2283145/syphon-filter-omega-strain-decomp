/*
 * SYSMEM: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00058, 8 bytes, exact [as -g] */
void func_00058(void) {

}

/* 0x00370, 136 bytes, exact [as -g] */
void *AllocSysMemory(s32 mode, s32 size, void *address) {
    s32 sp10;
    M2C_UNK *temp_s0;

    if ((D_00E84 != NULL) && ((u32) mode < 3U)) {
        func_00C9C(&sp10);
        temp_s0 = func_00580(mode, size, address);
        func_00AF8();
        func_00CE4(sp10);
        return temp_s0;
    }
    return NULL;
}

/* 0x003f8, 128 bytes, exact [as -g] */
s32 FreeSysMemory(void *memory) {
    s32 sp10;
    M2C_UNK *var_v0;
    s32 temp_v0;

    var_v0 = D_00E84;
    if (var_v0 != NULL) {
loop_1:
        if (memory == var_v0) {
            return -1;
        }
        var_v0 = *var_v0;
        if (var_v0 == NULL) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    func_00C9C(&sp10);
    temp_v0 = func_0097C(memory);
    if (temp_v0 == 0) {
        func_00AF8();
    }
    func_00CE4(sp10);
    return temp_v0;
}

/* 0x004fc, 116 bytes, exact [as -g] */
s32 QueryBlockSize(u32 arg0) {
    s32 sp10;
    M2C_UNK *temp_v0;
    s32 var_s1;
    u32 temp_v0_2;

    var_s1 = -1;
    func_00C9C(&sp10);
    temp_v0 = func_00C38(arg0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, u32 *, 4);
        var_s1 = (temp_v0_2 >> 0x11) << 8;
        if (!(temp_v0_2 & 1)) {
            var_s1 |= 0x80000000;
        }
    }
    func_00CE4(sp10);
    return var_s1;
}

/* 0x00570, 16 bytes, exact [as -g] */
M2C_UNK *GetSysmemInternalData(void) {
    return &D_00E80;
}

/* 0x00c9c, 72 bytes, exact [as -g] */
s32 func_00C9C(void) {
    s32 (*temp_v0)();

    if (D_00E88 != NULL) {
        temp_v0 = *D_00E88;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x00ce4, 72 bytes, exact [as -g] */
s32 func_00CE4(void) {
    s32 (*temp_v0)();

    if (D_00E88 != NULL) {
        temp_v0 = M2C_FIELD(D_00E88, s32 (**)(), 4);
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x00d2c, 72 bytes, exact [as -g] */
s32 func_00D2C(void) {
    s32 (*temp_v0)();

    if (D_00E88 != NULL) {
        temp_v0 = M2C_FIELD(D_00E88, s32 (**)(), 8);
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}
