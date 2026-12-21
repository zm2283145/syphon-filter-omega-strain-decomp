/*
 * NETCNF: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 16 bytes, exact [as -g] */
s32 func_00000(void) {
    return D_0AB4C == 0;
}

/* 0x00010, 88 bytes, exact [as -g] */
s32 func_00010(void) {
    printf("Usage: netcnf [<option>] icon=<icon-path> iconsys=<iconsys-path>\n");
    printf("  <option>:\n");
    printf("    -no_check_capacity        do not check capacity\n");
    printf("    -no_check_provider        do not check special provider\n");
    return -1;
}

/* 0x00334, 52 bytes, exact [as -g] */
void func_00334(s32 arg0) {
    if (arg0 < 0) {
        func_0029C(-arg0);
        return;
    }
    func_00068();
}

/* 0x00d08, 8 bytes, exact [as -g] */
void func_00D08(void) {

}

/* 0x04150, 120 bytes, exact [as -g] */
s32 func_04150(s8 **arg0, u32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0xC);
    temp_v0 = (1 << arg2) - 1;
    if (temp_v1 != 0) {
        temp_s0 = (temp_v1 + temp_v0) & ~temp_v0;
        temp_v1_2 = temp_s0 + arg1;
        if (temp_v1_2 < (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
            M2C_FIELD(arg0, u32 *, 0xC) = temp_v1_2;
            bzero((void *) temp_s0, arg1);
            return temp_s0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
    return 0;
}

/* 0x0574c, 388 bytes, exact [as -g] */
s32 func_0574C(s8 **arg0) {
    s32 temp_v1;
    s32 var_s2;
    s8 *var_s0;
    u8 *var_a3;
    void *temp_a2;

    var_s0 = M2C_FIELD(arg0, s8 **, 0x844);
    var_s2 = 0;
    if (*var_s0 == 0x2D) {
        var_s0 += 1;
        var_s2 = 1;
    }
    if (strcmp("interface", var_s0) == 0) {
        if (var_s2 == 0) {
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x840);
            if (temp_v1 < 3) {
                printf("netcnf: \"%s\" line %d: ", M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
                printf("ac=%d", M2C_FIELD(arg0, s32 *, 0x840));
                printf(&D_09A7C);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
                return -1;
            }
            var_a3 = NULL;
            if (temp_v1 >= 4) {
                var_a3 = M2C_FIELD(arg0, u8 **, 0x850);
            }
            if (func_0497C(arg0, M2C_FIELD(arg0, u8 **, 0x848), M2C_FIELD(arg0, u8 **, 0x84C), var_a3) != 0) {
                return -1;
            }
            goto block_13;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    if (strcmp("zero_prefix", var_s0) != 0) {
        temp_a2 = M2C_FIELD(arg0, void **, 0x18);
        return func_04FB0(arg0, D_0AB80, temp_a2, temp_a2 + 0x24);
    }
    printf("netcnf: \"%s\" line %d: ", M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    printf("obsoleted keyword (%s)", var_s0);
    printf(&D_09A7C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
block_13:
    return 0;
}

/* 0x088ac, 136 bytes, exact [as -g] */
s32 func_088AC(void *arg0, s32 arg1) {
    s32 var_v0;
    s8 *temp_a0_2;
    void *temp_a0;

    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return -0xA;
            }
            goto block_10;
        }
        if (arg1 != 2) {
            return -0xA;
        }
        goto block_10;
    }
    var_v0 = -0xE;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_a0 != NULL) {
            temp_a0_2 = M2C_FIELD(temp_a0, s8 **, 0x70);
            var_v0 = 0;
            if (temp_a0_2 != NULL) {
                var_v0 = func_08470(temp_a0_2);
                if (var_v0 >= 0) {
block_10:
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x09470, 72 bytes, exact [as -g] */
u16 *func_09470(s32 arg0) {
    s32 sp10;
    u16 *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x094b8, 64 bytes, exact [as -g] */
void func_094B8(u16 *arg0) {
    s32 sp10;

    if (arg0 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(arg0);
        CpuResumeIntr(sp10);
    }
}
