/* SIFMAN: module "IOP_SIF_manager" version 2.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1040 bytes, 38 functions, entry 0x0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 * Exports library "sifman" 1.1 with 36 entries.
 */
void func_004C0();                                  // static
void sceSifSetDChain();                             // static
s32 sceSifSetSubAddr(s32 arg0);                     // static
extern ? D_00F20;
static s32 D_010F8 = 0;
static s32 D_010FC = 0;
static u16 D_01100;
static s32 D_01104;
static ? D_01108;
static void *D_01510[0x83];
static ? D_0171C;
static ? D_01728;

/* 0x00000, 140 bytes, sifman export 0, module entry */
s32 func_00000(void) {
    s32 var_v0;

    var_v0 = 1;
    if (M2C_ERROR(/* mfc0 $15 */) >= 0x10) {
        var_v0 = 1;
        if (!(*(s32 *)0xBF801450 & 8) && ((*(s32 *)0xBD000060 == 0x1D000060) || (var_v0 = 1, ((*(s32 *)0xBD000060 & ~0xFFF) == 0)))) {
            var_v0 = RegisterLibraryEntries(&D_00F20) != 0;
        }
    }
    return var_v0;
}

/* 0x0008c, 52 bytes */
void func_0008C(void) {
loop_1:
    if (*(void *)0xBD000020 != *(void *)0xBD000020) {
        goto loop_1;
    }
}

/* 0x000c0, 52 bytes */
void func_000C0(void) {
loop_1:
    if (*(void *)0xBD000030 != *(void *)0xBD000030) {
        goto loop_1;
    }
}

/* 0x000f4, 84 bytes, sifman export 4 */
void sceSifDma2Init(void) {
    s32 sp0;

    if (D_010F8 == 0) {
        *(s32 *)0xBF8010A8 = 0;
        *(s32 *)0xBF8010F0 |= 0x800;
        D_010F8 = 1;
        sp0 = *(s32 *)0xBF8010F0;
    }
}

/* 0x00148, 260 bytes, sifman export 5 */
void sceSifInit(void) {
    s32 sp14;
    s32 temp_s0;

    if (D_010FC == 0) {
        *(s32 *)0xBF801570 |= 0x8800;
        *(s32 *)0xBF801528 = 0;
        *(s32 *)0xBF801538 = 0;
        sceSifDma2Init(0xBF801538, 0xBF801528);
        if (*(s32 *)0xBF801450 & 0x10) {
            *(s32 *)0xBF801450 |= 0x10;
        }
        *(s32 *)0xBF801450 |= 1;
        func_004C0();
        do {
            CpuSuspendIntr(&sp14);
            temp_s0 = func_0008C();
            CpuResumeIntr(sp14);
        } while (!(temp_s0 & 0x10000));
        sceSifSetDChain();
        sceSifSetSubAddr(0);
        *(s32 *)0xBD000030 = 0x10000;
        D_010FC = 1;
    }
}

/* 0x0024c, 112 bytes, sifman export 2 */
void func_0024C(void) {
    s32 sp10;

    DisableIntr(0x2A, &sp10);
    ReleaseIntrHandler(0x2A);
    *(s32 *)0xBF801528 = 0;
    *(s32 *)0xBF801538 = 0;
    if (*(s32 *)0xBF801450 & 0x10) {
        *(s32 *)0xBF801450 |= 0x10;
    }
}

/* 0x002bc, 16 bytes, sifman export 29 */
s32 sceSifCheckInit(void) {
    return D_010FC;
}

/* 0x002cc, 84 bytes, sifman export 6 */
void sceSifSetDChain(void) {
    if (!(*(s32 *)0xBD000040 & 0x40)) {
        *(s32 *)0xBD000040 = 0x40;
    }
    *(s32 *)0xBF801538 = 0;
    *(s16 *)0xBF801534 = 0x20;
    *(s32 *)0xBF801538 = 0x41000300;
}

/* 0x00320, 20 bytes, sifman export 30 */
void sceSifSetDmaIntrHandler(s32 arg0, s32 arg1) {
    D_0171C.unk0 = arg0;
    D_0171C.unk4 = arg1;
}

/* 0x00334, 20 bytes, sifman export 31 */
void sceSifResetDmaIntrHandler(void) {
    D_0171C.unk0 = 0;
    D_0171C.unk4 = 0;
}

/* 0x00348, 376 bytes */
s32 func_00348(void *arg0) {
    ? (*temp_v0)(s32);
    s32 var_s0;
    s32 var_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *var_v0_2;

    temp_v0 = arg0->unk61C;
    if (temp_v0 != NULL) {
        temp_v0(arg0->unk620);
    }
    var_s0 = 0;
    if (arg0->unk40C->unk100 > 0) {
        var_v0 = 0 * 8;
        do {
            temp_v0_2 = arg0->unk40C + var_v0;
            var_s0 += 1;
            temp_v0_2->unk0(temp_v0_2->unk4);
            var_v0 = var_s0 * 8;
        } while (var_s0 < arg0->unk40C->unk100);
    }
    arg0->unk40C->unk100 = 0;
    if (!(*(s32 *)0xBF801528 & 0x01000000) && (arg0->unk4 > 0)) {
        *(s32 *)0xBF801528 = 0;
        *(void **)0xBF80152C = arg0->unk8;
        *(s16 *)0xBF801524 = 0x20;
        if (!(*(s32 *)0xBD000040 & 0x20)) {
            *(s32 *)0xBD000040 = 0x20;
        }
        arg0->unk0 = (u16) (arg0->unk0 + 1);
        temp_v1 = arg0 + 0xC;
        arg0->unk4 = 0;
        if (arg0->unk8 == temp_v1) {
            arg0->unk8 = (void *) (arg0 + 0x20C);
            arg0->unk410 = (void *) (arg0 + 0x518);
            var_v0_2 = arg0 + 0x414;
        } else {
            arg0->unk410 = (void *) (arg0 + 0x414);
            var_v0_2 = arg0 + 0x518;
            arg0->unk8 = temp_v1;
        }
        arg0->unk40C = var_v0_2;
        *(void *)0xBF801528 = 0x01000701;
    }
    return 1;
}

/* 0x004c0, 132 bytes */
void func_004C0(void) {
    s32 sp10;

    D_01104.unk4 = (s32 *) (&D_01104 + 8);
    D_01104.unk40C = (s32 *) (&D_01104 + 0x410);
    D_01104.unk0 = 0;
    D_01104.unk510 = 0;
    D_01104.unk614 = 0;
    D_01104.unk408 = (s32 *) (&D_01104 + 0x514);
    D_01104.unk618 = 0;
    D_01104.unk61C = 0;
    CpuSuspendIntr(&sp10);
    RegisterIntrHandler(0x2A, 1, func_00348, &D_01104 - 4);
    EnableIntr(0x2A);
    CpuResumeIntr(sp10);
}

/* 0x00544, 204 bytes */
void func_00544(void *arg0) {
    s32 temp_a3;
    u32 temp_a2;
    u32 temp_v1;
    u32 var_v0;
    void *temp_a1;

    temp_a1 = D_01108.unk0 + (D_01108.unk-4 * 0x10);
    temp_a3 = arg0->unk0 & 0xFFFFFF;
    temp_v1 = arg0->unk8 + 3;
    temp_a1->unk0 = temp_a3;
    temp_a2 = temp_v1 >> 2;
    if (arg0->unkC & 2) {
        temp_a1->unk0 = (s32) (temp_a3 | 0x40000000);
    }
    temp_a1->unk4 = (s32) (temp_a2 & 0xFFFFFF);
    var_v0 = temp_v1 >> 4;
    if (temp_a2 & 3) {
        var_v0 += 1;
    }
    temp_a1->unk8 = (s32) (var_v0 | 0x10000000);
    if (arg0->unkC & 4) {
        temp_a1->unk8 = (s32) (temp_a1->unk8 | 0x80000000);
    }
    temp_a1->unkC = (s32) (arg0->unk4 & 0x1FFFFFFF);
    D_01104 += 1;
}

/* 0x00610, 592 bytes */
s32 func_00610(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s4;
    s32 var_s0;
    s32 var_v0;
    u16 temp_s6;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_s1;
    void *var_v0_2;

    var_s1 = arg0;
    if ((0x20 - D_01104.unk0) < arg1) {
        return 0;
    }
    temp_s4 = D_01104.unk0;
    temp_s6 = D_01104.unk-4;
    if (temp_s4 != 0) {
        temp_v1 = (D_01104.unk0 * 0x10) + D_01108.unk0;
        temp_v1->unk-10 = (s32) (temp_v1->unk-10 & 0x7FFFFFFF);
    }
    var_s0 = 0;
    if (arg1 > 0) {
        do {
            func_00544(var_s1);
            var_s0 += 1;
            var_s1 += 0x10;
        } while (var_s0 < arg1);
    }
    temp_v1_2 = (D_01104.unk0 * 0x10) + D_01108.unk0;
    temp_v1_2->unk-10 = (s32) (temp_v1_2->unk-10 | 0x80000000);
    if (arg2 != 0) {
        *(*D_01510 + ((*D_01510)->unk100 * 8)) = arg2;
        (*D_01510 + ((*D_01510)->unk100 * 8))->unk4 = arg3;
        (*D_01510)->unk100 = (s32) ((*D_01510)->unk100 + 1);
    }
    var_v0 = temp_s6 << 0x10;
    if (!(*(s32 *)0xBF801528 & 0x01000000)) {
        *(s32 *)0xBF801528 = 0;
        *(void **)0xBF80152C = D_01108.unk0;
        if (!(*(s32 *)0xBD000040 & 0x20)) {
            *(s32 *)0xBD000040 = 0x20;
        }
        *(s16 *)0xBF801524 = 0x20;
        temp_v1_3 = &D_01108 - 8;
        temp_v1_3->unk4 = 0;
        D_01108.unk-8 = (u16) (D_01108.unk-8 + 1);
        temp_v0 = &D_01108 + 4;
        if (D_01108.unk0 == temp_v0) {
            D_01108.unk0 = (void *) (&D_01108 + 0x204);
            temp_v1_3->unk410 = (void *) (&D_01108 + 0x510);
            var_v0_2 = &D_01108 + 0x40C;
        } else {
            D_01108.unk0 = temp_v0;
            temp_v1_3->unk410 = (void *) (&D_01108 + 0x40C);
            var_v0_2 = &D_01108 + 0x510;
        }
        temp_v1_3->unk40C = var_v0_2;
        *(void *)0xBF801528 = 0x01000701;
        var_v0 = temp_s6 << 0x10;
    }
    return var_v0 | ((temp_s4 & 0xFF) << 8) | (arg1 & 0xFF);
}

/* 0x00860, 36 bytes, sifman export 7 */
void sceSifSetDma(void) {
    func_00610(NULL, 0);
}

/* 0x00884, 32 bytes, sifman export 32 */
void sceSifSetDmaIntr(void) {
    func_00610();
}

/* 0x008a4, 108 bytes, sifman export 8 */
s32 sceSifDmaStat(s32 id) {
    s32 var_v0;
    u32 temp_v1;

    if ((*(s32 *)0xBF801528 & 0x01000000) || (*(s32 *)0xBF801560 != 0)) {
        temp_v1 = (u32) id >> 0x10;
        if (D_01100 != temp_v1) {
            var_v0 = 0;
            if (D_01100 != ((temp_v1 + 1) & 0xFFFF)) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return -1;
            }
            // Duplicate return node #6. Try simplifying control flow for better match
            return var_v0;
        }
        var_v0 = 1;
        return var_v0;
    }
    return -1;
}

/* 0x00910, 252 bytes, sifman export 9 */
void sceSifSetOneDma(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_a0;
    u32 temp_a2;
    u32 var_v0;

    temp_a0 = (arg0 & 0xFFFFFF) | 0x80000000;
    temp_a2 = (arg2 >> 2) + ((arg2 & 3) != 0);
    D_01728.unk0 = temp_a0;
    D_01728.unk4 = (s32) (temp_a2 & 0xFFFFFF);
    if (arg3 & 2) {
        D_01728.unk0 = (s32) (temp_a0 | 0x40000000);
    }
    var_v0 = temp_a2 >> 2;
    if (temp_a2 & 3) {
        var_v0 += 1;
    }
    D_01728.unk8 = (s32) (var_v0 | 0x10000000);
    if (arg3 & 4) {
        D_01728.unk8 = (s32) (D_01728.unk8 | 0x80000000);
    }
    D_01728.unkC = (s32) (arg1 & 0x0FFFFFFF);
    if (!(*(s32 *)0xBD000040 & 0x20)) {
        *(s32 *)0xBD000040 = 0x20;
    }
    *(s32 *)0xBF801528 = 0;
    *(? **)0xBF80152C = &D_01728;
    *(s16 *)0xBF801524 = 0x20;
    *(s32 *)0xBF801528 = 0x01000701;
    sp0 = *(s32 *)0xBF801528;
}

/* 0x00a0c, 64 bytes, sifman export 10 */
void sceSifSendSync(void) {
    if (*(s32 *)0xBF801528 & 0x01000000) {
        do {

        } while (*(void *)0xBF801528 & 0x01000000);
    }
}

/* 0x00a4c, 24 bytes, sifman export 11 */
s32 sceSifIsSending(void) {
    return *(s32 *)0xBF801528 & 0x01000000;
}

/* 0x00a64, 188 bytes, sifman export 12 */
void sceSifDma0Transfer(s32 arg0, u32 arg1) {
    s32 sp0;
    u32 temp_a2;
    u32 var_v0;

    temp_a2 = (arg1 >> 2) + ((arg1 & 3) != 0);
    if (!(*(s32 *)0xBD000040 & 0x20)) {
        *(s32 *)0xBD000040 = 0x20;
    }
    *(s32 *)0xBF801528 = 0;
    *(s32 *)0xBF801520 = arg0 & 0xFFFFFF;
    *(s16 *)0xBF801524 = 0x20;
    if (temp_a2 & 0x1F) {
        var_v0 = (temp_a2 >> 5) + 1;
    } else {
        var_v0 = temp_a2 >> 5;
    }
    *(s16 *)0xBF801526 = (s16) var_v0;
    *(void *)0xBF801528 = 0x01000201;
    sp0 = *(void *)0xBF801528;
}

/* 0x00b20, 64 bytes, sifman export 13 */
void sceSifDma0Sync(void) {
    if (*(s32 *)0xBF801528 & 0x01000000) {
        do {

        } while (*(void *)0xBF801528 & 0x01000000);
    }
}

/* 0x00b60, 24 bytes, sifman export 14 */
s32 sceSifDma0Sending(void) {
    return *(s32 *)0xBF801528 & 0x01000000;
}

/* 0x00b78, 216 bytes, sifman export 15 */
void sceSifDma1Transfer(s32 arg0, u32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_v0_2;
    u32 temp_a3;
    u32 var_v0;

    temp_a3 = (arg1 >> 2) + ((arg1 & 3) != 0);
    if (!(*(s32 *)0xBD000040 & 0x40)) {
        *(s32 *)0xBD000040 = 0x40;
    }
    *(s32 *)0xBF801538 = 0;
    *(s32 *)0xBF801530 = arg0 & 0xFFFFFF;
    *(s16 *)0xBF801534 = 0x20;
    if (temp_a3 & 0x1F) {
        var_v0 = (temp_a3 >> 5) + 1;
    } else {
        var_v0 = temp_a3 >> 5;
    }
    *(s16 *)0xBF801536 = (s16) var_v0;
    if (arg2 & 0x10) {
        var_v0_2 = 0x41000000;
    } else {
        var_v0_2 = 0x01000000;
    }
    *(void *)0xBF801538 = (s32) (var_v0_2 | 0x200);
    sp0 = *(void *)0xBF801538;
}

/* 0x00c50, 64 bytes, sifman export 16 */
void sceSifDma1Sync(void) {
    if (*(s32 *)0xBF801538 & 0x01000000) {
        do {

        } while (*(void *)0xBF801538 & 0x01000000);
    }
}

/* 0x00c90, 24 bytes, sifman export 17 */
s32 sceSifDma1Sending(void) {
    return *(s32 *)0xBF801538 & 0x01000000;
}

/* 0x00ca8, 260 bytes, sifman export 18 */
void sceSifDma2Transfer(s32 arg0, u32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_a1;
    u16 var_a3;
    u32 var_v0;

    temp_a1 = (arg1 >> 2) + ((arg1 & 3) != 0);
    if (!(*(s32 *)0xBD000040 & 0x80)) {
        *(s32 *)0xBD000040 = 0x80;
    }
    var_a3 = temp_a1;
    *(s32 *)0xBF8010A8 = 0;
    *(s32 *)0xBF8010A0 = arg0 & 0xFFFFFF;
    if (temp_a1 >= 0x21U) {
        var_a3 = 0x20;
    }
    *(u16 *)0xBF8010A4 = var_a3;
    if (temp_a1 & 0x1F) {
        var_v0 = (temp_a1 >> 5) + 1;
    } else {
        var_v0 = temp_a1 >> 5;
    }
    *(s16 *)0xBF8010A6 = (s16) var_v0;
    if (arg2 & 1) {
        var_v0_2 = 0x01000201;
    } else {
        if (arg2 & 0x10) {
            var_v0_3 = 0x41000000;
        } else {
            var_v0_3 = 0x01000000;
        }
        var_v0_2 = var_v0_3 | 0x200;
    }
    *(void *)0xBF8010A8 = var_v0_2;
    sp0 = *(void *)0xBF8010A8;
}

/* 0x00dac, 64 bytes, sifman export 19 */
void sceSifDma2Sync(void) {
    if (*(s32 *)0xBF8010A8 & 0x01000000) {
        do {

        } while (*(void *)0xBF8010A8 & 0x01000000);
    }
}

/* 0x00dec, 24 bytes, sifman export 20 */
s32 sceSifDma2Sending(void) {
    return *(s32 *)0xBF8010A8 & 0x01000000;
}

/* 0x00e04, 32 bytes, sifman export 21 */
void sceSifGetMSFlag(void) {
    func_0008C();
}

/* 0x00e24, 44 bytes, sifman export 22 */
void sceSifSetMSFlag(s32 arg0) {
    *(s32 *)0xBD000020 = arg0;
    func_0008C();
}

/* 0x00e50, 32 bytes, sifman export 23 */
void sceSifGetSMFlag(void) {
    func_000C0();
}

/* 0x00e70, 44 bytes, sifman export 24 */
void sceSifSetSMFlag(s32 arg0) {
    *(s32 *)0xBD000030 = arg0;
    func_000C0();
}

/* 0x00e9c, 16 bytes, sifman export 25 */
s32 sceSifGetMainAddr(void) {
    return *(s32 *)0xBD000000;
}

/* 0x00eac, 20 bytes, sifman export 26 */
s32 sceSifGetSubAddr(void) {
    return *(s32 *)0xBD000010;
}

/* 0x00ec0, 24 bytes, sifman export 27 */
s32 sceSifSetSubAddr(s32 arg0) {
    *(s32 *)0xBD000010 = arg0;
    return *(s32 *)0xBD000010;
}

/* 0x00ed8, 60 bytes, sifman export 28 */
void sceSifIntrMain(void) {
    s32 sp0;

    *(s32 *)0xBF801450 |= 2;
    *(s32 *)0xBF801450 &= ~2;
    sp0 = *(s32 *)0xBF801450;
}

/* 0x00fc8, 8 bytes, sifman export 1, sifman export 3, sifman export 33, sifman export 34, sifman export 35 */
void func_00FC8(void) {

}
