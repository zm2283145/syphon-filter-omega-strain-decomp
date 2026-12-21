/*
 * USBD: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00064, 8 bytes, exact [as -g] */
void func_00064(void) {

}

/* 0x000bc, 24 bytes, exact [as -g] */
void func_000BC(M2C_UNK *arg0) {
    M2C_UNK *temp_v0;

    temp_v0 = D_064A0;
    D_064A0 = arg0;
    *arg0 = temp_v0;
}

/* 0x001d4, 32 bytes, exact [as -g] */
void func_001D4(void) {
    func_029D0();
}

/* 0x00760, 180 bytes, exact [as -g] */
void func_00760(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_v1 = M2C_FIELD(temp_a0, s32 *, 0x104);
    if ((temp_v1 <= 0) || (M2C_FIELD(arg0, s32 *, 0x28) == 0)) {
        temp_v1_2 = temp_v1 + 1;
        M2C_FIELD(temp_a0, s32 *, 0x104) = temp_v1_2;
        if (M2C_FIELD(temp_a0, s32 *, 0x100) >= temp_v1_2) {
            var_a1 = 0x23;
            if (D_065CC >= temp_v1_2) {
                func_0014C(temp_a0, 0x23, 3, 8U, (u16) (s32) (u16) M2C_FIELD(temp_a0, s32 *, 0x104), 0U, NULL, func_00760, "set_port_power");
                return;
            }
        }
        func_00100(temp_a0, var_a1);
    }
}

/* 0x00948, 48 bytes, exact [as -g] */
void func_00948(M2C_UNK *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_008F0();
    }
}

/* 0x00d58, 56 bytes, exact [as -g] */
void func_00D58(void) {
    func_055B4(D_064AC);
    func_03D18(D_064A4);
}

/* 0x00e50, 24 bytes, exact [as -g] */
void *func_00E50(void) {
    return M2C_FIELD(*D_064E0, void **, 0x108);
}

/* 0x012b8, 52 bytes, exact [as -g] */
u32 *func_012B8(void) {
    u32 *temp_v1;

    temp_v1 = M2C_FIELD(*D_064E0, u32 **, 0xC);
    if (temp_v1 != NULL) {
        M2C_FIELD(*D_064E0, u32 **, 0xC) = (u32 *) M2C_FIELD(temp_v1, u32 **, 8);
        M2C_FIELD(temp_v1, u32 **, 8) = NULL;
    }
    return temp_v1;
}

/* 0x0134c, 52 bytes, exact [as -g] */
u32 *func_0134C(void) {
    u32 *temp_v1;

    temp_v1 = M2C_FIELD(*D_064E0, u32 **, 0x18);
    if (temp_v1 != NULL) {
        M2C_FIELD(*D_064E0, u32 **, 0x18) = (u32 *) M2C_FIELD(temp_v1, u32 **, 8);
        M2C_FIELD(temp_v1, u32 **, 8) = NULL;
    }
    return temp_v1;
}

/* 0x0294c, 88 bytes, exact [as -g] */
void func_0294C(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_v1 == 0x3F) {
        func_01E50();
        return;
    }
    if (temp_v1 != 0x41) {
        func_0265C();
        return;
    }
    func_02258();
}

/* 0x02b44, 32 bytes, exact [as -g] */
void func_02B44(void) {
    func_029D0();
}

/* 0x03cd0, 72 bytes, exact [as -g] */
M2C_UNK *func_03CD0(s32 arg0) {
    s32 sp10;
    M2C_UNK *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x03d18, 64 bytes, exact [as -g] */
s32 func_03D18(M2C_UNK *arg0) {
    s32 sp10;
    s32 temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = FreeSysMemory(arg0);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x03d58, 40 bytes, exact [as -g] */
void func_03D58(void) {
    WaitSema(D_06508);
}

/* 0x03d80, 40 bytes, exact [as -g] */
void func_03D80(void) {
    SignalSema(D_06508);
}

/* 0x049c0, 36 bytes, exact [as -g] */
s32 func_049C0(void *arg0) {
    iSetEventFlag(M2C_FIELD(arg0, s32 *, 8), 1U);
    return 0;
}

/* 0x049e4, 80 bytes, exact [as -g] */
void func_049E4(void) {
    u32 sp10;

loop_1:
    WaitEventFlag(D_06510, 1U, 0x11, &sp10);
    func_03D58();
    func_032CC();
    EnableIntr(0x16);
    func_03590();
    func_03D80();
    goto loop_1;
}

/* 0x052b8, 192 bytes, exact [as -g] */
void func_052B8(void *arg0, M2C_UNK *arg1) {
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, void **, 0x20);
    if (var_s0 != NULL) {
        do {
            if ((u32) (M2C_FIELD(var_s0, u8 *, 0x18) - 7) < 2U) {
                if (M2C_FIELD(var_s0, M2C_UNK **, 0x14) != NULL) {
                    if (M2C_FIELD(var_s0, s32 *, 0x20) != 0) {
                        func_052B8(var_s0, arg1);
                    }
                } else if (func_05248((s32 (*)(s32)) arg1[3], M2C_FIELD(var_s0, s32 *, 0), arg1[0xB]) != 0) {
                    M2C_FIELD(var_s0, M2C_UNK **, 0x14) = arg1;
                    func_05248((s32 (*)(s32)) arg1[4], M2C_FIELD(var_s0, s32 *, 0), arg1[0xB]);
                }
            }
            var_s0 = M2C_FIELD(var_s0, void **, 4);
        } while (var_s0 != NULL);
    }
}

/* 0x0550c, 168 bytes, exact [as -g] */
void func_0550C(void *arg0, M2C_UNK **arg1) {
    void *temp_a1;
    void *temp_s0;
    void *var_a0;
    void *var_a1;
    void *var_s0;

    if (arg1 == M2C_FIELD(arg0, s32 *, 0x14)) {
        temp_a1 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_a1 != NULL) {
            var_a1 = M2C_FIELD(temp_a1, void **, 8);
            if (var_a1 != NULL) {
                do {
                    temp_s0 = M2C_FIELD(var_a1, void **, 8);
                    func_01DA8(arg0, var_a1);
                    var_a1 = temp_s0;
                } while (var_a1 != NULL);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    var_s0 = M2C_FIELD(arg0, void **, 0x20);
    var_a0 = var_s0;
    if (var_s0 != NULL) {
        do {
            func_0550C(var_a0, arg1);
            var_s0 = M2C_FIELD(var_s0, void **, 4);
            var_a0 = var_s0;
        } while (var_s0 != NULL);
    }
}

/* 0x05660, 16 bytes, exact [as -g] */
s32 func_05660(void) {
    D_065EC = NULL;
    return 0;
}

/* 0x057e0, 68 bytes, exact [as -g] */
u32 *func_057E0(void *arg0, u8 *arg1) {
    u32 *var_v0;

    var_v0 = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        if (arg1 == NULL) {
            return M2C_FIELD(arg0, u32 **, 0xC);
        }
        var_v0 = func_018C8();
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

/* 0x05950, 184 bytes, exact [as -g] */
void func_05950(void *arg0) {
    M2C_UNK *var_s0;

    M2C_FIELD(arg0, s8 *, 0x18) = 8;
    var_s0 = D_065E4;
    if (var_s0 != NULL) {
loop_1:
        if (func_05248((s32 (*)(s32)) var_s0[3], M2C_FIELD(arg0, s32 *, 0), var_s0[0xB]) == 0) {
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_5;
    }
block_3:
    var_s0 = D_065EC;
    if ((var_s0 != NULL) && (func_05248((s32 (*)(s32)) var_s0[3], M2C_FIELD(arg0, s32 *, 0), var_s0[0xB]) != 0)) {
block_5:
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = var_s0;
        func_05248((s32 (*)(s32)) var_s0[4], M2C_FIELD(arg0, s32 *, 0), var_s0[0xB]);
    }
}

/* 0x05a08, 92 bytes, exact [as -g] */
void func_05A08(M2C_UNK *arg0) {
    M2C_UNK *temp_v0;
    void *temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x18);
    temp_v0 = *M2C_FIELD(temp_a0, M2C_UNK **, 0xB8);
    M2C_FIELD(temp_a0, M2C_UNK **, 0xB8) = temp_v0;
    if (temp_v0 == NULL) {
        func_05950(temp_a0);
        return;
    }
    func_05A64(arg0);
}

/* 0x05ad4, 52 bytes, exact [as -g] */
void func_05AD4(void *arg0) {
    func_01DA8();
    func_02B04(arg0);
    func_029D0(arg0);
}

/* 0x05d9c, 64 bytes, exact [as -g] */
void func_05D9C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = 8;
    func_05D38();
    func_02B04(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x18));
}
