/*
 * PPP: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x01aac, 200 bytes, exact [as -O2] */
void func_01AAC(void (*arg0)(M2C_UNK, s32)) {
    s32 temp_v1;
    s8 temp_v1_2;

    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x4C0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x18) & 8) {
            sceInetPrintf("CHAT: ->TIMEOUT\n");
        }
        M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
        func_0D7F4(arg0, "TIMEOUT Chat");
        func_01B74(arg0, -1);
        return;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x4B8);
    M2C_FIELD(arg0, s32 *, 0x4B8) = (s32) (temp_v1 & ~0xE0);
    if ((temp_v1 & 1) || ((temp_v1_2 = *M2C_FIELD(arg0, s8 **, 0x2AC), (temp_v1_2 != 0x20)) && (temp_v1_2 != 9))) {
        func_01444(arg0);
        return;
    }
    func_01948(arg0);
}

/* 0x06990, 60 bytes, exact [as -g] */
void func_06990(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x67452301;
    M2C_FIELD(arg0, s32 *, 4) = 0xEFCDAB89;
    M2C_FIELD(arg0, s32 *, 8) = 0x98BADCFE;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x10325476;
}

/* 0x07460, 60 bytes, exact [as -g] */
void func_07460(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *)0x67452301;
    M2C_FIELD(arg0, s32 *, 4) = 0xEFCDAB89;
    M2C_FIELD(arg0, s32 *, 8) = 0x98BADCFE;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x10325476;
}

/* 0x091d4, 48 bytes, exact [as -g] */
void func_091D4(void (*arg0)(M2C_UNK, s32)) {
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A5) = 1;
    SetEventFlag(M2C_FIELD(arg0, s32 *, 0x6C), 0x20U);
}

/* 0x09994, 48 bytes, exact [as -g] */
s32 func_09994(void *arg0) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x29C);
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = func_0C440(temp_a0);
    }
    return var_v0;
}

/* 0x09ae4, 144 bytes, exact [as -g] */
s32 func_09AE4(void (*arg0)(M2C_UNK, s32)) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x2A4) != 0) {
        return -3;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2A0);
    M2C_FIELD(arg0, s8 *, 0x2A7) = 1;
    if (temp_a0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = func_0C22C(temp_a0, "pppmain.c", 0x198);
    if (M2C_FIELD(arg0, s32 *, 0x1E8) == 3) {
        var_s1 = func_09204(arg0, 3U, 0);
    }
    return var_s1;
}

/* 0x09b80, 64 bytes, exact [as -g] */
void func_09B80(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x67452301;
    M2C_FIELD(arg0, s32 *, 4) = 0xEFCDAB89;
    M2C_FIELD(arg0, s32 *, 8) = 0x98BADCFE;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x10325476;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xC3D2E1F0;
}

/* 0x0be98, 72 bytes, exact [as -g] */
s32 func_0BE98(u32 arg0, void *arg1) {
    s32 temp_a1;
    s32 temp_v0;
    u32 var_a0;
    void *var_s0;

    var_a0 = arg0;
    var_s0 = arg1;
    if (var_s0 != NULL) {
        do {
            temp_a1 = M2C_FIELD(var_s0, s32 *, 0x10);
            temp_v0 = func_0BD40(var_a0, temp_a1, M2C_FIELD(var_s0, s32 *, 0x14) - temp_a1);
            var_s0 = M2C_FIELD(var_s0, void **, 0);
            var_a0 = temp_v0 & 0xFFFF;
        } while (var_s0 != NULL);
    }
    return var_a0 & 0xFFFF;
}

/* 0x0c7d0, 32 bytes, exact [as -g] */
void func_0C7D0(void (*arg0)(M2C_UNK, s32)) {
    M2C_FIELD(arg0, s32 *, 0x1884) = 0;
    func_0C758();
}

/* 0x0c7f0, 32 bytes, exact [as -g] */
void func_0C7F0(void (*arg0)(M2C_UNK, s32)) {
    M2C_FIELD(arg0, s32 *, 0x1880) = 0;
    func_0C794();
}

/* 0x0c810, 72 bytes, exact [as -g] */
s32 func_0C810(void *arg0) {
    s32 temp_v0;

    temp_v0 = WaitSema(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0c858, 72 bytes, exact [as -g] */
s32 func_0C858(void *arg0) {
    s32 temp_v0;

    temp_v0 = SignalSema(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0cf54, 12 bytes, exact [as -g] */
void func_0CF54(void (*arg0)(M2C_UNK, s32), void (*arg1)(M2C_UNK, s32), void (*arg2)(void (*)(M2C_UNK, s32), s32)) {
    M2C_FIELD(arg0, void (**)(M2C_UNK, s32), 0x1850) = arg1;
    M2C_FIELD(arg0, void (**)(void (*)(M2C_UNK, s32), s32), 0x186C) = arg2;
}

/* 0x0cf60, 52 bytes, exact [as -g] */
s32 func_0CF60(void (*arg0)(M2C_UNK, s32), s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0x1844);
    }
    if (arg2 != NULL) {
        *arg2 = 0x2000 - M2C_FIELD(arg0, s32 *, 0x1860);
    }
    return 0x2000;
}

/* 0x0d300, 32 bytes, exact [as -g] */
void func_0D300(s32 *arg0) {
    CpuSuspendIntr(arg0);
}

/* 0x0d320, 32 bytes, exact [as -g] */
void func_0D320(s32 arg0) {
    CpuResumeIntr(arg0);
}

/* 0x0d5d8, 56 bytes, exact [as -g] */
M2C_UNK *func_0D5D8(void) {
    M2C_UNK *temp_v0;

    temp_v0 = sceInetAllocPkt();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(temp_v0, s32 *, 0x14);
    }
    return temp_v0;
}

/* 0x0d610, 68 bytes, exact [as -g] */
void func_0D610(void *arg0, M2C_UNK *arg1) {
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

/* 0x0d654, 108 bytes, exact [as -g] */
void func_0D654(void (*arg0)(M2C_UNK, s32)) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x1E8) == 7) {
        sceInetPktEnQ(arg0 + 0x70);
        SetEventFlag(M2C_FIELD(temp_s1, s32 *, 0x4C), 4U);
    } else {
        func_0D610(temp_s1);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~2);
}

/* 0x0d7f4, 48 bytes, exact [as -g] */
void func_0D7F4(void (*arg0)(M2C_UNK, s32), s8 *arg1) {
    strncpy(arg0 + 0x1889, arg1, 0x50U);
    M2C_FIELD(arg0, s8 *, 0x18D9) = 0;
}

/* 0x0d824, 100 bytes, exact [as -g] */
void func_0D824(void (*arg0)(M2C_UNK, s32), s8 *arg1, s8 *arg2) {
    u32 temp_v0;

    strcpy(arg0 + 0x1889, arg1);
    temp_v0 = strlen(arg1);
    strncpy(arg0 + (temp_v0 + 0x1889), arg2, 0x50 - temp_v0);
    M2C_FIELD(arg0, s8 *, 0x18D9) = 0;
}

/* 0x0e8b8, 8 bytes, exact [as -g] */
s32 modem_export6(void) {
    return -0x201;
}

/* 0x0ea08, 56 bytes, exact [as -g] */
u32 func_0EA08(void) {
    M2C_UNK sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x117a4, 8 bytes, exact [as -g] */
void func_117A4(void) {

}

/* 0x118cc, 56 bytes, exact [as -g] */
void func_118CC(void (*arg0)(M2C_UNK, s32)) {
    s32 temp_v0;

loop_1:
    temp_v0 = func_117AC(arg0);
    if (temp_v0 >= 0) {
        if (temp_v0 > 0) {
            goto loop_1;
        }
    }
}

/* 0x11988, 8 bytes, exact [as -g] */
void func_11988(void) {

}
