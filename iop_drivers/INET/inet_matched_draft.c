/*
 * INET: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x000c4, 156 bytes, exact [as -g] */
void func_000C4(M2C_UNK *arg0) {
    s32 temp_v0;
    s32 var_a2;

    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = NULL;
    if ((M2C_FIELD(arg0, s32 *, 8) & 1) || (M2C_FIELD(arg0, s32 *, 0xC) >= 5)) {
        func_00000(arg0);
        return;
    }
    func_00994(M2C_FIELD(arg0, M2C_UNK **, 0x2C), M2C_FIELD(arg0, u32 *, 0x10));
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    var_a2 = 0x4E20;
    if (temp_v0 < 5) {
        var_a2 = 0x3E8;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = func_174F8(func_000C4, arg0, var_a2);
}

/* 0x01530, 68 bytes, exact [as -g] */
void func_01530(u32 arg0) {
    sceInetPrintf("%d.%d.%d.%d", (s8 *) (arg0 >> 0x18), (arg0 >> 0x10) & 0xFF, (M2C_UNK *) ((arg0 >> 8) & 0xFF), arg0 & 0xFF);
}

/* 0x01574, 76 bytes, exact [as -g] */
void func_01574(s8 *arg0) {
    sceInetPrintf("%02x:%02x:%02x:%02x:%02x:%02x", (s8 *) M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), (M2C_UNK *) M2C_FIELD(arg0, u8 *, 2), (s32) M2C_FIELD(arg0, u8 *, 3), (s32) M2C_FIELD(arg0, u8 *, 4), (s32) M2C_FIELD(arg0, u8 *, 5));
}

/* 0x01848, 8 bytes, exact [as -g] */
void func_01848(void) {

}

/* 0x04a94, 212 bytes, exact [as -g] */
u16 *func_04A94(M2C_UNK *arg0, s8 *arg1) {
    s32 temp_a0;
    u16 *var_a3;
    u16 *var_v0;
    u16 *var_v0_2;
    u16 *var_v0_3;
    void *temp_a1;

    temp_a1 = arg1 + 4;
    var_a3 = NULL;
    if (((M2C_FIELD(arg1, u8 *, 4) | (M2C_FIELD(temp_a1, u8 *, 1) << 8) | (M2C_FIELD(temp_a1, u8 *, 2) << 0x10) | (M2C_FIELD(temp_a1, u8 *, 3) << 0x18)) == M2C_FIELD(arg0, s32 *, 0x44)) && (M2C_FIELD(arg1, u8 *, 2) == 6) && (M2C_FIELD(arg1, u8 *, 1) == 1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 8);
        var_v0 = NULL;
        if (temp_a0 != 0) {
            var_v0 = temp_a0 + 0x88;
        }
        if (*var_v0 == M2C_FIELD(arg1, u16 *, 0x1C)) {
            var_v0_2 = (u16 *)2;
            if (temp_a0 != 0) {
                var_v0_2 = temp_a0 + 0x8A;
            }
            if (*var_v0_2 == M2C_FIELD(arg1, u16 *, 0x1E)) {
                var_v0_3 = (u16 *)4;
                if (temp_a0 != 0) {
                    var_v0_3 = temp_a0 + 0x8C;
                }
                if (*var_v0_3 != M2C_FIELD(arg1, u16 *, 0x20)) {
                    goto block_12;
                }
            } else {
                goto block_12;
            }
        } else {
            goto block_12;
        }
    } else {
block_12:
        var_a3 = (u16 *)1;
    }
    return var_a3;
}

/* 0x06d14, 72 bytes, exact [as -g] */
void func_06D14(M2C_UNK *arg0) {
    s32 temp_v0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0x1A0);
    if (M2C_FIELD(temp_a1, s32 *, 0x14) == 1) {
        temp_v0 = M2C_FIELD(temp_a1, s32 *, 0x18) + 1;
        M2C_FIELD(temp_a1, s32 *, 0x18) = temp_v0;
        if (temp_v0 >= 0x190) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), s32 *, 0x14) = 2;
        }
    }
}

/* 0x07a30, 32 bytes, exact [as -g] */
void func_07A30(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_078F0();
}

/* 0x08ca8, 24 bytes, exact [as -g] */
void func_08CA8(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

/* 0x08cc0, 104 bytes, exact [as -g] */
void func_08CC0(void *arg0) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_s1;

    var_s1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    if (var_s1 != NULL) {
        do {
            temp_s0 = *var_s1;
            func_08B7C(var_s1);
            func_0A7B0(var_s1);
            var_s1 = temp_s0;
        } while (var_s1 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = NULL;
}

/* 0x092c8, 68 bytes, exact [as -g] */
void func_092C8(u32 arg0) {
    func_09DF8("%d.%d.%d.%d", (u8) (arg0 >> 0x18), (arg0 >> 0x10) & 0xFF, (arg0 >> 8) & 0xFF, arg0 & 0xFF);
}

/* 0x0930c, 76 bytes, exact [as -g] */
void func_0930C(void *arg0) {
    func_09DF8(&D_1A0F4, M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2), (s32) M2C_FIELD(arg0, u8 *, 3), (s32) M2C_FIELD(arg0, u8 *, 4), (s32) M2C_FIELD(arg0, u8 *, 5));
}

/* 0x09ebc, 60 bytes, exact [as -g] */
M2C_UNK *func_09EBC(M2C_UNK *arg0) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_a0;

    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            temp_s0 = *var_a0;
            func_0A7B0(var_a0);
            var_a0 = temp_s0;
        } while (var_a0 != NULL);
    }
    return NULL;
}

/* 0x09ef8, 72 bytes, exact [as -g] */
s32 func_09EF8(u32 arg0, M2C_UNK *arg1) {
    M2C_UNK *var_s0;
    s32 temp_a1;
    s32 temp_v0;
    u32 var_a0;

    var_a0 = arg0;
    var_s0 = arg1;
    if (var_s0 != NULL) {
        do {
            temp_a1 = M2C_FIELD(var_s0, s32 *, 0x10);
            temp_v0 = func_060A8(var_a0, temp_a1, M2C_FIELD(var_s0, s32 *, 0x14) - temp_a1);
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
            var_a0 = temp_v0 & 0xFFFF;
        } while (var_s0 != NULL);
    }
    return var_a0 & 0xFFFF;
}

/* 0x0a520, 40 bytes, exact [as -g] */
void func_0A520(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0a548, 40 bytes, exact [as -g] */
void func_0A548(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0a570, 40 bytes, exact [as -g] */
void func_0A570(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0bb98, 8 bytes, exact [as -g] */
void func_0BB98(void) {

}

/* 0x0d290, 36 bytes, exact [as -g] */
s32 func_0D290(void) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    return sp10;
}

/* 0x0d2b4, 32 bytes, exact [as -g] */
void func_0D2B4(s32 arg0) {
    CpuResumeIntr(arg0);
}

/* 0x0d2d4, 72 bytes, exact [as -g] */
s32 func_0D2D4(void) {
    s32 temp_v0;

    temp_v0 = WaitSema(D_1ABC8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x0d31c, 72 bytes, exact [as -g] */
s32 func_0D31C(void) {
    s32 temp_v0;

    temp_v0 = SignalSema(D_1ABC8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x0d530, 40 bytes, exact [as -g] */
void func_0D530(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    SetEventFlag(M2C_FIELD(arg0, s32 *, 0xC), 2U);
}

/* 0x0d7cc, 112 bytes, exact [as -g] */
s32 func_0D7CC(M2C_UNK *arg0) {
    M2C_UNK *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = SetEventFlag(M2C_FIELD(var_s0, s32 *, 0xC), 1U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: SetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d83c, 112 bytes, exact [as -g] */
s32 func_0D83C(void **arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = iSetEventFlag(M2C_FIELD(var_s0, s32 *, 0xC), 1U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: iSetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d8ac, 112 bytes, exact [as -g] */
s32 func_0D8AC(M2C_UNK **arg0) {
    M2C_UNK *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = SetEventFlag(M2C_FIELD(var_s0, s32 *, 0xC), 4U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: SetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d91c, 40 bytes, exact [as -g] */
void func_0D91C(void) {
    func_0D2D4();
    func_16FEC();
}

/* 0x0e048, 56 bytes, exact [as -g] */
void func_0E048(M2C_UNK *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) & 0x20) {
        SetEventFlag(M2C_FIELD(arg0, s32 *, 0x4C), 0x40000U);
    }
}

/* 0x0e080, 72 bytes, exact [as -g] */
s32 func_0E080(void *arg0) {
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s32 *, 0) != 0) || (M2C_FIELD(arg0, s32 *, 8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        return -1;
    }
    return 0;
}

/* 0x0e748, 40 bytes, exact [as -g] */
void func_0E748(void) {
    func_0D7CC(&D_1ABE0);
}

/* 0x0eb40, 36 bytes, exact [as -g] */
void func_0EB40(M2C_UNK *arg0) {
    SetEventFlag(M2C_FIELD(arg0, s32 *, 0x4C), 0x80000U);
}

/* 0x11d6c, 8 bytes, exact [as -g] */
s32 inet_export23(void) {
    return -0x201;
}

/* 0x11ddc, 8 bytes, exact [as -g] */
void func_11DDC(void) {

}

/* 0x11f64, 56 bytes, exact [as -g] */
u32 func_11F64(void) {
    M2C_UNK sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x129b4, 60 bytes, exact [as -g] */
void func_129B4(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = func_17614(M2C_FIELD(arg0, M2C_UNK **, 0xC0));
}

/* 0x129f0, 96 bytes, exact [as -g] */
void func_129F0(M2C_UNK *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    temp_v0 = func_09EBC(M2C_FIELD(arg0, M2C_UNK **, 0x80));
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = temp_v0;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = temp_v0;
    temp_v0_2 = func_09EBC(M2C_FIELD(arg0, M2C_UNK **, 0x94));
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = temp_v0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x94) = temp_v0_2;
    temp_v0_3 = func_09EBC(M2C_FIELD(arg0, M2C_UNK **, 0xA0));
    M2C_FIELD(arg0, M2C_UNK **, 0xA4) = temp_v0_3;
    M2C_FIELD(arg0, M2C_UNK **, 0xA0) = temp_v0_3;
}

/* 0x16fcc, 32 bytes, exact [as -g] */
s32 func_16FCC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0D83C();
    return 0;
}

/* 0x17730, 40 bytes, exact [as -g] */
void func_17730(void) {
    func_0ADF4((M2C_UNK *) D_1DCF0, 0x20);
}

/* 0x19074, 8 bytes, exact [as -g] */
void func_19074(void) {

}

/* 0x19154, 8 bytes, exact [as -g] */
void func_19154(void) {

}

/* 0x191d8, 8 bytes, exact [as -g] */
void func_191D8(void) {

}
