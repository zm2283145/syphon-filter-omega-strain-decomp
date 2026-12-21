/*
 * LOADCORE: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0067c, 8 bytes, exact [as -g] */
void func_0067C(void) {

}

/* 0x00eb4, 16 bytes, exact [as -g] */
M2C_UNK **GetLibraryEntryTable(void) {
    return &D_01F50;
}

/* 0x00ec4, 20 bytes, exact [as -g] */
void LockLibraryClient(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) | 1);
}

/* 0x00ed8, 20 bytes, exact [as -g] */
void UnLockLibraryClient(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) & 0xFFFE);
}

/* 0x00fb0, 48 bytes, exact [as -g] */
s32 func_00FB0(void *arg0, M2C_UNK *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg1, s32 *, 0xC)) {
        var_a2 = M2C_FIELD(arg0, s32 *, 0x10) == M2C_FIELD(arg1, s32 *, 0x10);
    }
    return var_a2;
}

/* 0x00fe0, 24 bytes, exact [as -g] */
s32 func_00FE0(void *arg0, M2C_UNK *arg1) {
    return ((u16) M2C_FIELD(arg0, u16 *, 8) >> 8) - ((u16) M2C_FIELD(arg1, u16 *, 8) >> 8);
}

/* 0x00ff8, 16 bytes, exact [as -g] */
s32 func_00FF8(void *arg0, M2C_UNK *arg1) {
    return M2C_FIELD(arg0, u8 *, 8) - M2C_FIELD(arg1, u8 *, 8);
}

/* 0x01008, 48 bytes, exact [as -g] */
s32 func_01008(void *arg0, M2C_UNK *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (M2C_FIELD(arg1, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0xC)) {
        var_a2 = M2C_FIELD(arg1, s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x10);
    }
    return var_a2;
}

/* 0x01038, 24 bytes, exact [as -g] */
s32 func_01038(void *arg0, M2C_UNK *arg1) {
    return ((u16) M2C_FIELD(arg0, u16 *, 8) >> 8) - ((u16) M2C_FIELD(arg1, u16 *, 8) >> 8);
}

/* 0x01138, 160 bytes, exact [as -g] */
s32 func_01138(M2C_UNK *arg0) {
    M2C_UNK *var_s0;

    var_s0 = D_01F50;
    if (var_s0 != NULL) {
loop_1:
        if (!(M2C_FIELD(var_s0, u16 *, 0xA) & 1) && (func_01008(var_s0, arg0) != 0) && (func_01038(var_s0, arg0) == 0)) {
            func_011D8(arg0, var_s0);
            M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_s0, M2C_UNK **, 4);
            M2C_FIELD(var_s0, M2C_UNK **, 4) = arg0;
            FlushIcache();
            return 0;
        }
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        if (var_s0 == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    return -1;
}

/* 0x013c8, 72 bytes, exact [as -g] */
s32 func_013C8(void) {
    s32 (*temp_v0)();

    if (D_01F70 != NULL) {
        temp_v0 = *D_01F70;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x01410, 72 bytes, exact [as -g] */
s32 func_01410(void) {
    s32 (*temp_v0)();

    if (D_01F70 != NULL) {
        temp_v0 = M2C_FIELD(D_01F70, s32 (**)(), 4);
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x01458, 72 bytes, exact [as -g] */
s32 func_01458(void) {
    s32 (*temp_v0)();

    if (D_01F70 != NULL) {
        temp_v0 = M2C_FIELD(D_01F70, s32 (**)(), 8);
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x01734, 144 bytes, exact [as -g] */
void CopyModInfo(void *arg0, void *arg1) {
    void *temp_v1;

    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, u16 *, 8) = 0U;
    M2C_FIELD(arg1, s16 *, 0xA) = 0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    if ((temp_v1 + 1) != 0) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_v1, s32 *, 0);
        M2C_FIELD(arg1, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 4);
    }
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
}

/* 0x017c4, 128 bytes, exact [as -g] */
void func_017C4(void *arg0) {
    s32 *temp_a0;
    s32 temp_a1;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = arg0 + 0x14;
    temp_s0 = arg0 + M2C_FIELD(arg0, s32 *, 0x60);
    func_01B98(temp_s0, M2C_FIELD(temp_s1, s32 **, 0x14), M2C_FIELD(temp_s1, u32 *, 4));
    func_01B98(temp_s0 + M2C_FIELD(temp_s1, u32 *, 4), M2C_FIELD(temp_s1, s32 **, 0x18), M2C_FIELD(temp_s1, u32 *, 8));
    temp_a0 = M2C_FIELD(temp_s1, s32 **, 0x1C);
    if (temp_a0 != NULL) {
        temp_a1 = M2C_FIELD(temp_s1, s32 *, 0xC);
        if (temp_a1 != 0) {
            func_01BD0(temp_a0, temp_a1 >> 2);
        }
    }
}

/* 0x01ec8, 8 bytes, exact [as -g] */
void func_01EC8(void) {

}
