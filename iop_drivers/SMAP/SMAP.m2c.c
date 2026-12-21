/* SMAP: module "INET_SMAP_driver" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x2be0 bytes, 27 functions, entry 0x272c.
 * Imports:
 *   netdev 1.1: 4:sceInetRegisterNetDevice, 5:sceInetUnregisterNetDevice, 8:sceInetPktEnQ, 9:sceInetPktDeQ, 11:sceInetPrintf, 12:sceInetAllocPkt, 13:sceInetFreePkt
 *   dev9 1.9: 4:SpdRegisterIntrHandler, 5:SpdDmaTransfer, 7:SpdIntrEnable, 8:SpdIntrDisable, 9:SpdGetEthernetID, 12:dev9RegisterPreDmaCb, 13:dev9RegisterPostDmaCb
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 8:look_ctype_table, 16:bcopy, 17:bzero, 22:strcmp, 29:strncmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 14:ChangeThreadPriority, 33:DelayThread, 35:SetAlarm, 37:CancelAlarm, 39:USec2SysClock
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 10:WaitEventFlag
 *   modload 1.6: 16:GetModuleIdList, 17:ReferModuleStatus, 22:SearchModuleByName
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 * Exports library "smap" 1.1 with 4 entries.
 */
? CancelAlarm(s32 (*)(void *), s32 **);             // extern
? GetModuleIdList(? *, ?, s32 *);                   // extern
s32 ReferModuleStatus(s32, ? *);                    // extern
s32 SearchModuleByName(s32);                        // extern
? SetAlarm(s32, s32 (*)(void *), void *);           // extern
s32 SpdDmaTransfer(?, s32);                         // extern
s32 SpdGetEthernetID(u16 *);                        // extern
? SpdIntrDisable(?);                                // extern
? SpdIntrEnable(?);                                 // extern
? SpdRegisterIntrHandler(s32, s32 (*)());           // extern
? USec2SysClock(?, s32);                            // extern
? dev9RegisterPostDmaCb(?, void (*)(s32));          // extern
? dev9RegisterPreDmaCb(?, void (*)(u32, s32));      // extern
s32 look_ctype_table(s8);                           // extern
void *sceInetAllocPkt(void *, s32);                 // extern
? sceInetFreePkt(s32 **, s32 *);                    // extern
s32 *sceInetPktDeQ(void *);                         // extern
? sceInetPktEnQ(void *, void *);                    // extern
? sceInetPrintf(? *, ? *, s32, u16, s32, s32, s32); // extern
s32 sceInetRegisterNetDevice(s32 **);               // extern
? sceInetUnregisterNetDevice(s32 **);               // extern
extern ? D_02960;
extern ? D_0B1B0;
static s32 *D_03270[8];
static s32 D_03290[0xB8];
static ? D_0317C;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 160 bytes */
void func_00000(void *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_v0;
    u32 temp_a2;

    var_s0 = 0;
    temp_a2 = (arg2 << 0x10) | ((arg1 & 0x1F) | 0x2020);
    arg0->unk5C = (u32) ((temp_a2 << 0x10) | (temp_a2 >> 0x10));
loop_1:
    var_v0 = var_s0 < 0x64;
    if (!(((u32) arg0->unk5C >> 0x10) & 0x8000)) {
        DelayThread(0x3E8);
        var_s0 += 1;
        var_v0 = var_s0 < 0x64;
        if (var_v0 != 0) {
            goto loop_1;
        }
    }
    if (var_v0 == 0) {
        sceInetPrintf("smap: %s: > %d ms\n", "_smap_write_phy", var_s0);
    }
}

/* 0x000a0, 224 bytes */
u32 func_000A0(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0_2;
    u32 temp_a1;
    u32 temp_v0;
    u32 var_s2;
    u32 var_v0;

    var_s2 = 0;
    var_s0 = 0;
    temp_a1 = (arg1 & 0x1F) | 0x1020;
    arg0->unk5C = (u32) ((temp_a1 << 0x10) | (temp_a1 >> 0x10));
loop_1:
    if (!(((u32) arg0->unk5C >> 0x10) & 0x8000) || !(((u32) arg0->unk5C >> 0x10) & 0x8000) || (temp_v0 = arg0->unk5C, var_s2 = (temp_v0 << 0x10) | (temp_v0 >> 0x10), var_v0_2 = var_s0 < 0x64, ((var_s2 & 0x8000) == 0))) {
        DelayThread(0x3E8);
        var_s0 += 1;
        var_v0_2 = var_s0 < 0x64;
        if (var_v0_2 != 0) {
            goto loop_1;
        }
    }
    var_v0 = var_s2 >> 0x10;
    if (var_v0_2 == 0) {
        sceInetPrintf("smap: %s: > %d ms\n", "_smap_read_phy", var_s0);
        var_v0 = var_s2 >> 0x10;
    }
    return var_v0;
}

/* 0x00180, 48 bytes */
void func_00180(u32 arg0, s32 arg1) {
    u32 temp_a0;

    temp_a0 = arg0 >> 0x10;
    if (arg1 != 0) {
        (*D_03270)->unkF08 = (s16) temp_a0;
        (*D_03270)->unkF00 = 2;
        return;
    }
    (*D_03270)->unkF38 = (s16) temp_a0;
    (*D_03270)->unkF30 = 2;
}

/* 0x001b0, 100 bytes */
void func_001B0(s32 arg1) {
    if (arg1 != 0) {
        if ((*D_03270)->unkF00 & 2) {
            do {

            } while ((*D_03270)->unkF00 & 2);
        }
    } else {
loop_5:
        if ((*D_03270)->unkF30 & 2) {
            goto loop_5;
        }
    }
}

/* 0x00214, 64 bytes */
s32 func_00214(s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = arg2 >> 7;
    if ((temp_s0 <= 0) || (var_v0 = temp_s0 << 7, (SpdDmaTransfer(1, (temp_s0 << 0x10) | 0x20) < 0))) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00254, 816 bytes */
s32 func_00254(void *arg0) {
    s16 temp_s2;
    s32 *temp_v0_2;
    s32 temp_a1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u16 temp_a1;
    u16 temp_s3;
    u16 temp_s6;
    void *temp_a0;
    void *temp_s4;
    void *temp_s5;
    void *temp_v0;
    void *var_a0_3;
    void *var_v1;

    var_s7 = 0;
    temp_s4 = arg0->unk0;
loop_1:
    temp_s5 = temp_s4 + (((arg0->unk18 & 0x3F) * 8) + 0x3100);
    temp_a1 = temp_s5->unk0;
    if (!(temp_a1 & 0x8000)) {
        temp_s6 = temp_s5->unk6;
        temp_s3 = temp_s5->unk4;
        var_a0 = 0;
        if (temp_a1 & 0x27F) {
            var_v1 = arg0;
            do {
                if (((s32) (temp_a1 & 0xFFFF) >> var_a0) & 1) {
                    var_v1->unk48 = (s32) (var_v1->unk48 + 1);
                }
                var_a0 += 1;
                var_v1 += 4;
            } while (var_a0 < 0x10);
            arg0->unkD8 = (s32) (arg0->unkD8 + 1);
            var_v0 = temp_a1 & 0x67;
            if (temp_a1 & 0x200) {
                arg0->unk114 = (s32) (arg0->unk114 + 1);
                var_v0 = temp_a1 & 0x67;
            }
            var_v0_2 = temp_a1 & 8;
            if (var_v0 != 0) {
                arg0->unk110 = (s32) (arg0->unk110 + 1);
                var_v0_2 = temp_a1 & 8;
            }
            var_v0_3 = temp_a1 & 0x10;
            if (var_v0_2 != 0) {
                arg0->unk118 = (s32) (arg0->unk118 + 1);
                var_v0_3 = temp_a1 & 0x10;
            }
            var_v0_4 = temp_s3 + 3;
            if (var_v0_3 != 0) {
                arg0->unk11C = (s32) (arg0->unk11C + 1);
                goto block_17;
            }
            goto block_18;
        }
        temp_s2 = temp_s3 & 0xFFFF;
        saved_reg_gp->unk-7F60 = (s32) (saved_reg_gp->unk-7F60 + 1);
        temp_v0 = sceInetAllocPkt(arg0 + 0x13C, (temp_s2 + 3) & ~3);
        if (temp_v0 == NULL) {
            arg0->unkE0 = (s32) (arg0->unkE0 + 1);
            saved_reg_gp->unk-7F5C = (s32) (saved_reg_gp->unk-7F5C + 1);
block_17:
            var_v0_4 = temp_s3 + 3;
block_18:
            temp_s4->unkF34 = (u16) (temp_s6 + (var_v0_4 & ~3));
        } else {
            temp_s4->unkF34 = temp_s6;
            var_a0_2 = func_00214((s32) temp_s4, temp_v0->unk14, temp_s2, 0);
            var_v0_5 = var_a0_2 < temp_s2;
            if (var_a0_2 > 0) {
                temp_v0->unk14 = (s32 *) (temp_v0->unk14 + var_a0_2);
                var_v0_5 = var_a0_2 < temp_s2;
            }
            if (var_v0_5 != 0) {
                do {
                    temp_v0_2 = temp_v0->unk14;
                    var_a0_2 += 4;
                    *temp_v0_2 = temp_s4->unk1100;
                    temp_v0->unk14 = (s32 *) (temp_v0_2 + 4);
                } while (var_a0_2 < temp_s2);
            }
            arg0->unkC8 = (s32) (arg0->unkC8 + 1);
            temp_a1_2 = temp_s3 & 0xFFFF;
            arg0->unkD0 = (s32) (arg0->unkD0 + temp_a1_2);
            var_a0_3 = arg0 + 0x18C;
            if (temp_v0->unk10->unk0 & 1) {
                arg0->unk108 = (s32) (arg0->unk108 + 1);
                temp_a0 = temp_v0->unk10;
                if (((s32) temp_a0->unk0 == -1) && (temp_a0->unk4 == 0xFFFF)) {
                    arg0->unkE8 = (s32) (arg0->unkE8 + 1);
                    arg0->unkF0 = (s32) (arg0->unkF0 + temp_a1_2);
                } else {
                    arg0->unkF8 = (s32) (arg0->unkF8 + 1);
                    arg0->unk100 = (s32) (arg0->unk100 + (temp_s3 & 0xFFFF));
                }
                var_a0_3 = arg0 + 0x18C;
            }
            var_s7 += 1;
            temp_v0->unk14 = (s32 *) (temp_v0->unk10 + (temp_s3 & 0xFFFF));
            sceInetPktEnQ(var_a0_3, temp_v0);
        }
        temp_s4->unkF40 = 0;
        temp_s5->unk0 = 0x8000U;
        arg0->unk18 = (s32) (arg0->unk18 + 1);
        goto loop_1;
    }
    if (var_s7 != 0) {
        SetEventFlag(arg0->unk188, 4U);
    }
    return var_s7;
}

/* 0x00584, 340 bytes */
s32 func_00584(void *arg0) {
    s32 temp_a0;
    s32 var_a1;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_a2;
    void *temp_v1;
    void *var_a0;

    var_t1 = 0;
    if (arg0->unkC > 0) {
loop_2:
        temp_v1 = arg0->unk0 + (((arg0->unk14 & 0x3F) * 8) + 0x2F00);
        temp_a2 = temp_v1->unk0;
        if (!(temp_a2 & 0x8000)) {
            var_a0 = arg0;
            if (temp_a2 & 0xF2) {
                var_a1 = 0;
                do {
                    if (((s32) (temp_a2 & 0xFFFF) >> var_a1) & 1) {
                        var_a0->unk88 = (s32) (var_a0->unk88 + 1);
                    }
                    var_a1 += 1;
                    var_a0 += 4;
                } while (var_a1 < 0x10);
                arg0->unkDC = (s32) (arg0->unkDC + 1);
                var_v0 = temp_a2 & 0x40;
                if (temp_a2 & 0x80) {
                    arg0->unk12C = (s32) (arg0->unk12C + 1);
                    var_v0 = temp_a2 & 0x40;
                }
                var_v0_2 = temp_a2 & 0x3C;
                if (var_v0 != 0) {
                    arg0->unk138 = (s32) (arg0->unk138 + 1);
                    var_v0_2 = temp_a2 & 0x3C;
                }
                var_v0_3 = temp_a2 & 2;
                if (var_v0_2 != 0) {
                    arg0->unk10C = (s32) (arg0->unk10C + 1);
                    var_v0_3 = temp_a2 & 2;
                }
                if (var_v0_3 != 0) {
                    arg0->unk130 = (s32) (arg0->unk130 + 1);
                }
            }
            var_t1 += 1;
            arg0->unk8 = (s32) (arg0->unk8 + (((temp_v1->unk4 & 0xFFFF) + 3) & ~3));
            temp_a0 = arg0->unkC - 1;
            arg0->unkC = temp_a0;
            arg0->unk14 = (s32) (arg0->unk14 + 1);
            if (temp_a0 > 0) {
                goto loop_2;
            }
        }
    }
    return var_t1;
}

/* 0x006d8, 120 bytes */
void func_006D8(void *arg0) {
    s32 sp10;
    s32 *var_s0;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    CpuSuspendIntr(&sp10);
    var_s0 = arg0->unk1C;
    arg0->unk1C = NULL;
    CpuResumeIntr(sp10);
    if (var_s0 == NULL) {
        goto block_2;
    }
block_1:
    sceInetFreePkt(arg0 + 0x13C, var_s0);
    arg0->unkE4 = (s32) (arg0->unkE4 + 1);
block_2:
    var_s0 = sceInetPktDeQ(arg0 + 0x194);
    if (var_s0 != NULL) {
        goto block_1;
    }
    return;
}

/* 0x00750, 584 bytes */
s32 func_00750(void *arg0) {
    s16 temp_s2;
    s16 temp_s6;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s5;
    s32 var_v0;
    void *temp_s3;
    void *temp_s4;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s5 = 0;
    temp_s4 = arg0->unk0;
loop_1:
    var_s0 = arg0->unk1C;
    if (var_s0 != NULL) {
        goto block_4;
    }
    var_s0 = sceInetPktDeQ(arg0 + 0x194);
    if (var_s0 == NULL) {
        goto block_21;
    }
    arg0->unk1C = var_s0;
block_4:
    if (arg0->unkC >= 0x40) {
        goto block_21;
    }
    temp_v1 = var_s0->unk10;
    temp_s2 = var_s0->unk14 - temp_v1;
    if (temp_s2 <= 0) {
        goto block_7;
    }
    if (!(temp_v1 & 3)) {
        goto block_8;
    }
block_7:
    sceInetPrintf("smap: dropped\n");
    arg0->unkE4 = (s32) (arg0->unkE4 + 1);
    goto block_20;
block_8:
    if (arg0->unk8 < ((temp_s2 + 3) & ~3)) {
        goto block_21;
    }
    temp_a0 = var_s0->unk10;
    saved_reg_gp->unk-7F58 = (s32) (saved_reg_gp->unk-7F58 + 1);
    if (!(temp_a0->unk0 & 1)) {
        goto block_14;
    }
    if ((s32) temp_a0->unk0 != -1) {
        goto block_13;
    }
    if (temp_a0->unk4 != 0xFFFF) {
        goto block_13;
    }
    arg0->unkEC = (s32) (arg0->unkEC + 1);
    arg0->unkF4 = (s32) (arg0->unkF4 + temp_s2);
    goto block_14;
block_13:
    arg0->unkFC = (s32) (arg0->unkFC + 1);
    arg0->unk104 = (s32) (arg0->unk104 + temp_s2);
block_14:
    temp_s3 = temp_s4 + (((arg0->unk10 & 0x3F) * 8) + 0x2F00);
    temp_s6 = temp_s4->unkF04 + 0x1000;
    var_a0 = func_00214((s32) temp_s4, (s32 *) var_s0->unk10, temp_s2, 1);
    if (var_a0 <= 0) {
        goto block_18;
    }
    var_v0 = var_s0->unk10 + var_a0;
    goto block_17;
block_16:
    temp_v0 = var_s0->unk10;
    var_v0 = temp_v0 + 4;
    temp_s4->unk1000 = (s32) temp_v0->unk0;
block_17:
    var_s0->unk10 = var_v0;
block_18:
    var_a0 += 4;
    if (var_a0 < temp_s2) {
        goto block_16;
    }
    var_s5 += 1;
    temp_s3->unk4 = temp_s2;
    temp_s3->unk6 = temp_s6;
    temp_s4->unkF10 = 0;
    temp_s3->unk0 = 0x8300;
    arg0->unk10 = (s32) (arg0->unk10 + 1);
    arg0->unkC = (s32) (arg0->unkC + 1);
    arg0->unk8 = (s32) (arg0->unk8 - ((temp_s2 + 3) & ~3));
    arg0->unkD4 = (s32) (arg0->unkD4 + temp_s2);
    arg0->unkCC = (s32) (arg0->unkCC + 1);
block_20:
    arg0->unk1C = NULL;
    sceInetFreePkt(arg0 + 0x13C, var_s0);
    goto loop_1;
block_21:
    return var_s5;
}

/* 0x00998, 2052 bytes */
s32 func_00998(void *arg0) {
    u16 sp20;
    ? *temp_a1;
    ? *temp_v0;
    ? *var_a1;
    ? *var_a1_2;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s2_5;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 *var_s0_3;
    u16 temp_s1;
    u32 temp_s0_2;
    u32 temp_v0_2;
    u32 temp_v1_2;
    u32 var_s1_2;
    void *temp_s3;
    void *var_a2;
    void *var_a3;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    temp_s3 = arg0->unk4;
    var_s5 = 0;
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_2;
    }
    sceInetPrintf("smap: Resetting PHY\n");
block_2:
    func_00000(temp_s3, 0, 0x8000);
    var_s2 = 9;
loop_3:
    if (!(func_000A0(temp_s3, 0) & 0x8000)) {
        goto block_7;
    }
    if (var_s2 <= 0) {
        goto block_90;
    }
    if (arg0->unk30 != 0) {
        goto block_106;
    }
    DelayThread(0x3E8);
    var_s2 -= 1;
    goto loop_3;
block_7:
    if (saved_reg_gp->unk-7FDC != 0) {
        goto block_20;
    }
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_10;
    }
    sceInetPrintf("smap: no auto mode (conf=0x%x)\n", saved_reg_gp->unk-7FD4);
block_10:
    temp_v0 = saved_reg_gp->unk-7FD4;
    var_s5 = ((s32) temp_v0 & 0x180) != 0;
    var_s1 = var_s5 << 0xD;
    if (!((s32) temp_v0 & 0x140)) {
        goto block_12;
    }
    var_s1 |= 0x100;
block_12:
    func_00000(temp_s3, 0, var_s1);
block_13:
    var_a1 = (? *)0xA;
    if (var_s5 == 0) {
        goto block_15;
    }
    var_a1 = (? *)0x64;
block_15:
    var_s2_2 = 0;
    sceInetPrintf("smap: Waiting Valid Link for %dMbps\n", var_a1);
loop_16:
    DelayThread(0x30D40);
    if (arg0->unk30 != 0) {
        goto block_91;
    }
    var_s2_2 += 1;
    if (func_000A0(temp_s3, 1) & 4) {
        goto block_60;
    }
    if (var_s2_2 < 5) {
        goto loop_16;
    }
    arg0->unk38 = 0;
    goto loop_16;
block_20:
    if (saved_reg_gp->unk-7FD8 != 0) {
        goto block_34;
    }
    func_00000(temp_s3, 0, 0);
    temp_s1 = func_000A0(temp_s3, 1) & 0xFFFF;
    temp_a1 = saved_reg_gp->unk-7FD4;
    var_v0 = temp_s1 & 0x2000;
    if (temp_s1 & 0x4000) {
        goto block_23;
    }
    saved_reg_gp->unk-7FD4 = (? *) ((s32) temp_a1 & ~0x100);
    var_v0 = temp_s1 & 0x2000;
block_23:
    var_v0_2 = temp_s1 & 0x1000;
    if (var_v0 != 0) {
        goto block_25;
    }
    saved_reg_gp->unk-7FD4 = (? *) ((s32) saved_reg_gp->unk-7FD4 & ~0x80);
    var_v0_2 = temp_s1 & 0x1000;
block_25:
    var_v0_3 = temp_s1 & 0x800;
    if (var_v0_2 != 0) {
        goto block_27;
    }
    saved_reg_gp->unk-7FD4 = (? *) ((s32) saved_reg_gp->unk-7FD4 & ~0x40);
    var_v0_3 = temp_s1 & 0x800;
block_27:
    if (var_v0_3 != 0) {
        goto block_29;
    }
    saved_reg_gp->unk-7FD4 = (? *) ((s32) saved_reg_gp->unk-7FD4 & ~0x20);
block_29:
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_31;
    }
    sceInetPrintf("smap: no strap mode (conf=0x%x->0x%x, bmsr=0x%x)\n", temp_a1, (s32) saved_reg_gp->unk-7FD4, temp_s1);
block_31:
    temp_a1_2 = func_000A0(temp_s3, 4) & 0xFFFF;
    temp_s1_2 = (temp_a1_2 & 0x1F) | ((s32) saved_reg_gp->unk-7FD4 & 0x5E0);
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_33;
    }
    sceInetPrintf("smap: anar=0x%x->0x%x\n", (? *) temp_a1_2, temp_s1_2);
block_33:
    func_00000(temp_s3, 4, temp_s1_2);
    func_00000(temp_s3, 0, 0x1200);
    goto block_36;
block_34:
    if (func_000A0(temp_s3, 0) & 0x1000) {
        goto block_36;
    }
    saved_reg_gp->unk-7FDC = 0;
    goto block_13;
block_36:
    temp_s0 = func_000A0(temp_s3, 0) & 0xFFFF;
    sceInetPrintf("smap: auto mode (BMCR=0x%x ANAR=0x%x)\n", (? *) temp_s0, func_000A0(temp_s3, 4) & 0xFFFF);
loop_37:
    var_s2_3 = 0;
loop_38:
loop_39:
    var_s0 = 0;
loop_40:
    DelayThread(0xF4240);
    var_s0 += 1;
    if (arg0->unk30 != 0) {
        goto block_91;
    }
    if (var_s0 < 3) {
        goto loop_40;
    }
    temp_s1_3 = func_000A0(temp_s3, 1) & 0xFFFF;
    if ((temp_s1_3 & 0x30) != 0x20) {
        goto block_47;
    }
    var_s0_2 = 0;
loop_44:
    DelayThread(0x30D40);
    if (arg0->unk30 != 0) {
        goto block_91;
    }
    if (func_000A0(temp_s3, 1) & 4) {
        goto block_61;
    }
    var_s0_2 += 1;
    if (var_s0_2 < 0x14) {
        goto loop_44;
    }
block_47:
    arg0->unk38 = 0;
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_49;
    }
    sceInetPrintf("smap: restarting auto nego (BMCR=0x%x, BMSR=0x%x)\n", (? *) (func_000A0(temp_s3, 0) & 0xFFFF), temp_s1_3);
block_49:
    func_00000(temp_s3, 0, 0x1200);
    var_s2_3 += 1;
    if (var_s2_3 < 3) {
        goto loop_39;
    }
    if (!(func_000A0(temp_s3, 1) & 4)) {
        goto loop_37;
    }
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_53;
    }
    sceInetPrintf("smap: waitting valid link for 100Mbps Half-Duplex\n");
block_53:
    func_00000(temp_s3, 0, 0x2000);
    DelayThread(0xF4240);
    if (arg0->unk30 != 0) {
        goto block_106;
    }
    if (func_000A0(temp_s3, 1) & 4) {
        goto block_59;
    }
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_57;
    }
    sceInetPrintf("smap: waitting valid link for 10Mbps Half-Duplex\n");
block_57:
    func_00000(temp_s3, 0, 0);
    DelayThread(0xF4240);
    if (arg0->unk30 != 0) {
        goto block_106;
    }
    var_s2_3 = 0;
    if (!(func_000A0(temp_s3, 1) & 4)) {
        goto loop_38;
    }
block_59:
    saved_reg_gp->unk-7FDC = 0;
block_60:
block_61:
    arg0->unk38 = 1;
    var_s2_4 = 0;
    var_s0_3 = &sp20;
loop_62:
    *var_s0_3 = func_000A0(temp_s3, var_s2_4);
    var_s2_4 += 1;
    var_s0_3 += 2;
    if (var_s2_4 < 6) {
        goto loop_62;
    }
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_65;
    }
    sceInetPrintf("smap: PHY: %04x %04x %04x %04x %04x %04x\n", (? *) sp20, (s32) sp22, sp24, (s32) sp26, (s32) sp28, (s32) sp2A);
block_65:
    if (sp24 != 0x2000) {
        goto block_81;
    }
    if ((sp26 & 0xFFF0) != 0x5C20) {
        goto block_81;
    }
    if (saved_reg_gp->unk-7FDC == 0) {
        goto block_73;
    }
    func_000A0(temp_s3, 0x14);
    func_000A0(temp_s3, 0x15);
    DelayThread(0x7A120);
    temp_s0_2 = func_000A0(temp_s3, 0x14);
    temp_a2 = func_000A0(temp_s3, 0x15) & 0xFFFF;
    if (temp_a2 != 0) {
        goto block_70;
    }
    if ((u32) (temp_s0_2 & 0xFFFF) < 0x11U) {
        goto block_73;
    }
block_70:
    if (saved_reg_gp->unk-7FE0 == 0) {
        goto block_72;
    }
    sceInetPrintf("smap: FCSCR=%d RECR=%d\n", (? *) (temp_s0_2 & 0xFFFF), temp_a2);
block_72:
    func_00000(temp_s3, 0, 0);
    saved_reg_gp->unk-7FDC = 0;
    goto block_13;
block_73:
    sceInetPrintf("smap: PHY chip: DP83846A%d\n", (sp26 & 0xF) + 1);
    if (saved_reg_gp->unk-7FDC == 0) {
        goto block_76;
    }
    if ((sp28 & 0x1E0) != 0x20) {
        goto block_79;
    }
    goto block_78;
block_76:
    if (sp20 & 0x2100) {
        goto block_79;
    }
block_78:
    func_00000(temp_s3, 0x1A, 0x104);
block_79:
    if (sp26 & 0xF) {
        goto block_81;
    }
    func_00000(temp_s3, 0x13, 1);
    func_00000(temp_s3, 0x19, 0x1898);
    func_00000(temp_s3, 0x1F, 0);
    func_00000(temp_s3, 0x1D, 0x5040);
    func_00000(temp_s3, 0x1E, 0x8C);
    func_00000(temp_s3, 0x13, 0);
block_81:
    var_s2_5 = 0;
    if (!(sp20 & 0x1000)) {
        goto block_84;
    }
    temp_v1 = sp28 & sp2A;
    var_s5_2 = (u32) (temp_v1 & 0x180) > 0U;
    var_s0_4 = (u32) (temp_v1 & 0x140) > 0U;
    if (var_s0_4 == 0) {
        goto block_85;
    }
    var_s2_5 = (temp_v1 & 0x400) != 0;
    goto block_85;
block_84:
    temp_v0_2 = sp20 & 0xFFFF;
    var_s5_2 = (temp_v0_2 >> 0xD) & 1;
    var_s0_4 = (temp_v0_2 >> 8) & 1;
    var_s2_5 = ((u32) saved_reg_gp->unk-7FD4 >> 0xA) & 1;
block_85:
    if (var_s5_2 == 0) {
        goto block_88;
    }
    var_v0_4 = 8;
    if (var_s0_4 != 0) {
        goto block_93;
    }
    var_v0_4 = 4;
    goto block_93;
block_88:
    var_v0_4 = 2;
    if (var_s0_4 == 0) {
        goto block_92;
    }
    goto block_93;
block_90:
    sceInetPrintf("smap: PHY reset error\n");
    return -1;
block_91:
    return 0;
block_92:
    var_v0_4 = 1;
block_93:
    arg0->unk3C = var_v0_4;
    if (var_s2_5 == 0) {
        goto block_95;
    }
    arg0->unk3C = (s32) (arg0->unk3C | 0x40);
block_95:
    var_a1_2 = saved_reg_gp - 0x7FD0;
    if (var_s5_2 == 0) {
        goto block_97;
    }
    var_a1_2 = "100BaseTX";
block_97:
    var_a2 = saved_reg_gp - 0x7FC0;
    if (var_s0_4 == 0) {
        goto block_99;
    }
    var_a2 = saved_reg_gp - 0x7FC8;
block_99:
    var_a3 = saved_reg_gp - 0x7FB0;
    if (var_s2_5 == 0) {
        goto block_101;
    }
    var_a3 = saved_reg_gp - 0x7FB8;
block_101:
    sceInetPrintf("smap: %s %s Duplex Mode %s Flow Control\n", var_a1_2, (s32) var_a2, (u16) var_a3);
    temp_v1_2 = temp_s3->unk4;
    var_s1_2 = ((temp_v1_2 << 0x10) | (temp_v1_2 >> 0x10)) & 0x67FFFFFF;
    if (var_s0_4 == 0) {
        goto block_103;
    }
    var_s1_2 |= 0x80000000;
block_103:
    if (var_s2_5 == 0) {
        goto block_105;
    }
    var_s1_2 |= 0x18000000;
block_105:
    temp_s3->unk4 = (u32) ((var_s1_2 << 0x10) | (var_s1_2 >> 0x10));
block_106:
    return 0;
}

/* 0x0119c, 76 bytes */
void func_0119C(void *arg0) {
    if (!(func_000A0(arg0->unk4, 1) & 4)) {
        arg0->unk38 = 0;
        func_00998(arg0);
        func_006D8(arg0);
    }
}

/* 0x011e8, 48 bytes */
s32 func_011E8(void *arg0) {
    iSetEventFlag(arg0->unk20, 0x10U);
    return arg0->unk40;
}

/* 0x01218, 88 bytes */
s32 func_01218(void) {
    D_0B1B0.unk-7F54 = (s32) (D_0B1B0.unk-7F54 + 1);
    SpdIntrDisable(0x7C);
    iSetEventFlag(*D_03290, 4U);
    return 0;
}

/* 0x01270, 784 bytes */
void func_01270(void *arg0) {
    u32 sp10;
    s32 temp_s6;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u16 temp_s1;
    void *temp_s2;
    void *temp_s5;

    var_s4 = 3;
    temp_s6 = arg0 + 0x40;
    temp_s5 = arg0->unk0;
    temp_s2 = arg0->unk4;
    arg0->unk8 = 0x1000;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
loop_1:
    temp_v0 = WaitEventFlag(arg0->unk20, 0x1FU, 0x11, &sp10);
    if (temp_v0 == 0) {
        if ((sp10 & 2) && (arg0->unk2C != 0)) {
            SpdIntrDisable(0x68);
            temp_s2->unk0 = 0;
            arg0->unk30 = 0;
            arg0->unk2C = 0;
            arg0->unk28 = 0;
        }
        if (sp10 & 1) {
            if (arg0->unk2C == 0) {
                arg0->unk28 = 1;
                SpdIntrEnable(0x68);
                if (func_00998(arg0) == 0) {
                    if (arg0->unk30 != 0) {
                        arg0->unk30 = 0;
                        arg0->unk28 = 0;
                    } else {
                        temp_s2->unk0 = 0x1800;
                        DelayThread(0x2710);
                        arg0->unk2C = 1;
                        arg0->unk28 = 0;
                        SetEventFlag(arg0->unk188, 1U);
                        if (arg0->unk34 == 0) {
                            USec2SysClock(0xF4240, temp_s6);
                            SetAlarm(temp_s6, func_011E8, arg0);
                            arg0->unk34 = 1;
                        }
                        goto block_12;
                    }
                    goto loop_1;
                }
            } else {
                goto block_13;
            }
        } else {
block_12:
            if (arg0->unk2C != 0) {
block_13:
                var_s3 = 0;
                if (sp10 & 4) {
                    temp_s1 = *(u16 *)0xB0000028;
                    if (temp_s1 & 0x6C) {
                        saved_reg_gp->unk-7F50 = (s32) (saved_reg_gp->unk-7F50 + 1);
                        var_v0 = temp_s1 & 0x20;
                        if (temp_s1 & 0x40) {
                            temp_s5->unk28 = 0x40;
                            temp_s2->unk14 = 0x01C00000;
                            var_v0 = temp_s1 & 0x20;
                        }
                        if (var_v0 != 0) {
                            temp_s5->unk28 = 0x20;
                            var_s3 = func_00254(arg0);
                        }
                        if (temp_s1 & 8) {
                            temp_s5->unk28 = 8;
                            arg0->unk114 = (s32) (arg0->unk114 + 1);
                        }
                        if (temp_s1 & 4) {
                            func_00584(arg0);
                            sp10 |= 8;
                        }
                    }
                }
                if (sp10 & 8) {
                    func_00750(arg0);
                }
                func_00584(arg0);
                SpdIntrEnable(0x68);
                if (arg0->unkC > 0) {
                    temp_s2->unk8 = 0x8000;
                    SpdIntrEnable(4);
                }
                if (var_s3 != 0) {
                    var_s4 = 3;
                } else if (sp10 & 0x10) {
                    var_s4 -= 1;
                    if (var_s4 <= 0) {
                        func_0119C(arg0);
                    }
                }
            }
            goto loop_1;
        }
    } else {
        sceInetPrintf("smap: WaitEventFlag -> %d\n", (? *) temp_v0);
    }
}

/* 0x01580, 60 bytes */
s32 func_01580(void *arg0) {
    SetEventFlag(arg0->unk20, 1U);
    return 0;
}

/* 0x015bc, 68 bytes */
s32 func_015BC(void *arg0) {
    arg0->unk30 = 1;
    SetEventFlag(arg0->unk20, 2U);
    return 0;
}

/* 0x01600, 92 bytes */
s32 func_01600(void *arg0) {
    if (arg0->unk38 == 0) {
        func_006D8();
    } else {
        SetEventFlag(arg0->unk20, 8U);
    }
    return 0;
}

/* 0x0165c, 448 bytes */
s32 func_0165C(void *arg0, u8 *arg1, s32 arg2) {
    u16 sp16;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t0;
    u16 *temp_v0;
    u16 *var_v0;
    u32 temp_a1;
    u32 temp_v1_2;
    u32 var_a0;
    u32 var_v1;
    u8 *var_s0;
    u8 var_a1;
    void *temp_s1;

    var_s0 = arg1;
    temp_s1 = arg0->unk4;
    bzero(&sp10[0], 8U);
    if (arg2 < 0) {
        if (var_s0 == NULL) {
            var_a3 = 3;
            var_v0 = &sp16;
            do {
                *var_v0 = 0xFFFF;
                var_a3 -= 1;
                var_v0 -= 2;
            } while (var_a3 >= 0);
            goto block_19;
        }
        goto block_6;
    }
    temp_v1 = arg2 / 6;
    if (arg2 != (temp_v1 * 6)) {
block_6:
        return -0x200;
    }
    if (var_s0 != NULL) {
        var_t0 = temp_v1 - 1;
        if (temp_v1 > 0) {
            do {
                if (*var_s0 & 1) {
                    var_v1 = -1U;
                    var_a3_2 = 5;
                    do {
                        var_a1 = *var_s0;
                        var_s0 += 1;
                        var_a2 = 7;
loop_13:
                        temp_a1 = var_a1 & 0xFF;
                        var_a0 = var_v1 * 2;
                        if (((var_v1 >> 0x1F) ^ temp_a1) & 1) {
                            var_a0 ^= 0x04C11DB7;
                        }
                        var_v1 = var_a0;
                        var_a2 -= 1;
                        var_a1 = (u8) (temp_a1 >> 1);
                        if (var_a2 >= 0) {
                            goto loop_13;
                        }
                        var_a3_2 -= 1;
                    } while (var_a3_2 >= 0);
                    temp_v1_2 = var_v1 >> 0x1A;
                    temp_v0 = &(&sp10[0])[temp_v1_2 >> 4];
                    *temp_v0 |= 1 << (temp_v1_2 & 0xF);
                }
                var_t0 -= 1;
            } while (var_t0 > 0);
        }
    }
block_19:
    temp_s1->unk40 = (s32) ((sp16 << 0x10) | (sp16 >> 0x10));
    temp_s1->unk44 = (s32) ((sp14 << 0x10) | (sp14 >> 0x10));
    temp_s1->unk48 = (s32) ((sp12 << 0x10) | (sp12 >> 0x10));
    temp_s1->unk4C = (s32) ((sp10[0] << 0x10) | (sp10[0] >> 0x10));
    return 0;
}

/* 0x0181c, 1320 bytes */
s32 func_0181C(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u32 sp10;
    s32 var_a2;
    u32 *var_s1;
    u32 var_v1;
    u32 var_v1_2;

    var_a2 = -0x200;
    var_s1 = NULL;
    switch (arg1) {                                 // irregular
    default:
        var_s1 = arg0 + 0x114;
        if (arg1 <= 0x80011002) {
            var_s1 = arg0 + 0x10C;
        }
        break;
    case 0x80000000:
        var_a2 = D_0B1B0.unk-7FE8;
        break;
    case 0x81000000:
        if ((arg2 != NULL) && (arg3 == 4)) {
            bcopy(arg2, &sp10, 4U);
            var_a2 = -0x193;
            if ((u32) (sp10 - 9) < 0x73U) {
                D_0B1B0.unk-7FE8 = (s32) sp10;
                var_a2 = ChangeThreadPriority(arg0->unk24, (s32) sp10);
            }
        }
        break;
    case 0x80000100:
        var_a2 = 1;
        break;
    case 0x80010000:
        var_s1 = arg0 + 0xC8;
        break;
    case 0x80010001:
        var_s1 = arg0 + 0xCC;
        break;
    case 0x80010002:
        var_s1 = arg0 + 0xD0;
        break;
    case 0x80010003:
        var_s1 = arg0 + 0xD4;
        break;
    case 0x80010004:
        var_s1 = arg0 + 0xD8;
        break;
    case 0x80010005:
        var_s1 = arg0 + 0xDC;
        break;
    case 0x80010006:
        var_s1 = arg0 + 0xE0;
        break;
    case 0x80010007:
        var_s1 = arg0 + 0xE4;
        break;
    case 0x80010008:
        var_s1 = arg0 + 0xE8;
        break;
    case 0x80010009:
        var_s1 = arg0 + 0xEC;
        break;
    case 0x8001000A:
        var_s1 = arg0 + 0xF0;
        break;
    case 0x8001000B:
        var_s1 = arg0 + 0xF4;
        break;
    case 0x8001000C:
        var_s1 = arg0 + 0xF8;
        break;
    case 0x8001000D:
        var_s1 = arg0 + 0xFC;
        break;
    case 0x8001000E:
        var_s1 = arg0 + 0x100;
        break;
    case 0x8001000F:
        var_s1 = arg0 + 0x104;
        break;
    case 0x80011000:
        var_s1 = arg0 + 0x108;
        break;
    case 0x80011002:
        var_s1 = arg0 + 0x110;
        break;
    case 0x80011004:
        var_s1 = arg0 + 0x118;
        break;
    case 0x80011005:
        var_s1 = arg0 + 0x11C;
        break;
    case 0x80011006:
        var_s1 = arg0 + 0x120;
        break;
    case 0x80011007:
        var_s1 = arg0 + 0x124;
        break;
    case 0x80011008:
        var_s1 = arg0 + 0x128;
        break;
    case 0x80011009:
        var_s1 = arg0 + 0x12C;
        break;
    case 0x8001100A:
        var_s1 = arg0 + 0x130;
        break;
    case 0x8001100B:
        var_s1 = arg0 + 0x134;
        break;
    case 0x8001100C:
        var_s1 = arg0 + 0x138;
        break;
    case 0x80020000:
        sp10 = 0;
        var_v1 = (D_0B1B0.unk-7FDC != 0) << 7;
        sp10 = var_v1;
        if (D_0B1B0.unk-7FD4 & 0x400) {
            var_v1 |= 0x40;
        }
        sp10 = var_v1;
        if (D_0B1B0.unk-7FD4 & 0x100) {
            var_v1 |= 8;
        }
        sp10 = var_v1;
        if (D_0B1B0.unk-7FD4 & 0x80) {
            var_v1 |= 4;
        }
        sp10 = var_v1;
        if (D_0B1B0.unk-7FD4 & 0x40) {
            var_v1 |= 2;
        }
        sp10 = (((u32) D_0B1B0.unk-7FD4 >> 5) & 1) | var_v1;
        var_s1 = &sp10;
        break;
    case 0x81020000:
        if ((arg2 != NULL) && (arg3 == 4)) {
            bcopy(arg2, &sp10, 4U);
            var_v1_2 = (sp10 * 0x10) & 0x400;
            D_0B1B0.unk-7FDC = (s32) ((sp10 >> 7) & 1);
            D_0B1B0.unk-7FD4 = var_v1_2;
            if (sp10 & 8) {
                var_v1_2 |= 0x100;
                D_0B1B0.unk-7FD4 = var_v1_2;
            }
            if (sp10 & 4) {
                var_v1_2 |= 0x80;
            }
            D_0B1B0.unk-7FD4 = var_v1_2;
            if (sp10 & 2) {
                var_v1_2 |= 0x40;
                D_0B1B0.unk-7FD4 = var_v1_2;
            }
            if (sp10 & 1) {
                var_v1_2 |= 0x20;
            }
            D_0B1B0.unk-7FD4 = var_v1_2;
            var_a2 = 0;
        }
        break;
    case 0x80030000:
        var_a2 = arg0->unk38;
        break;
    case 0x80020001:
        var_a2 = 0;
        if (arg0->unk38 > 0) {
            var_a2 = arg0->unk3C;
        }
        break;
    case 0x81040000:
        var_a2 = func_0165C(arg0, arg2, arg3);
        break;
    }
    if ((var_s1 != NULL) && (arg2 != NULL) && (arg3 == 4)) {
        bcopy(var_s1, arg2, 4U);
        var_a2 = 0;
    }
    return var_a2;
}

/* 0x01d44, 496 bytes */
s32 func_01D44(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    void (*sp28)(void *);
    s32 sp2C;
    s32 sp30;
    s32 **temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    u32 temp_a1;
    u32 temp_v1;
    u8 temp_v0;
    u8 temp_v1_2;

    temp_s0 = D_03270 + 0x13C;
    temp_s0[5] = saved_reg_gp - 0x7FA8;
    temp_s0[6] = saved_reg_gp - 0x7FA0;
    temp_s0[7] = "Ethernet (Network Adaptor)";
    temp_s0->unk20 = 5;
    temp_s0->unk40 = 2;
    temp_s0->unk48 = 0x490;
    temp_s0->unk60 = func_01580;
    temp_s0->unk64 = func_015BC;
    temp_s0->unk68 = func_01600;
    temp_s0->unk42 = 0;
    temp_s0->unk44 = D_03270;
    temp_s0->unk6C = func_0181C;
    temp_s0->unk84 = 0x5DC;
    temp_v1 = D_03270[1]->unk1C;
    temp_a1 = D_03270[1]->unk20;
    sp10 = 0;
    sp18 = 0;
    sp14 = 0;
    temp_v0 = (temp_v1 << 0x10) | (temp_v1 >> 0x10);
    temp_s0->unk88 = (s8) (temp_v0 >> 8);
    temp_v1_2 = (temp_a1 << 0x10) | (temp_a1 >> 0x10);
    temp_s0->unk89 = temp_v0;
    temp_s0->unk8A = (s8) (temp_v1_2 >> 0x18);
    temp_s0->unk8B = (s8) (temp_v1_2 >> 0x10);
    temp_s0->unk8C = (s8) (temp_v1_2 >> 8);
    temp_s0->unk8D = temp_v1_2;
    temp_v0_2 = CreateEventFlag(&sp10);
    D_03270->unk20 = temp_v0_2;
    if (temp_v0_2 <= 0) {
        sceInetPrintf("smap: CreateEventFlag -> %d\n", (? *) temp_v0_2);
        return -7;
    }
    sp20 = 0x02000000;
    sp28 = func_01270;
    sp24 = 0;
    sp30 = saved_reg_gp->unk-7FE8;
    sp2C = saved_reg_gp->unk-7FE4;
    temp_v0_3 = CreateThread(&sp20);
    D_03270->unk24 = temp_v0_3;
    if (temp_v0_3 <= 0) {
        sceInetPrintf("smap: CreateThread -> %d\n", (? *) temp_v0_3);
        goto block_10;
    }
    temp_v0_4 = StartThread(temp_v0_3, D_03270);
    if (temp_v0_4 != 0) {
        sceInetPrintf("smap: StartThread -> %d\n", (? *) temp_v0_4);
        goto block_9;
    }
    temp_v0_5 = sceInetRegisterNetDevice(temp_s0);
    if (temp_v0_5 >= 0) {
        return 0;
    }
    sceInetPrintf("smap: sceInetRegisterNetDevice -> %d\n", (? *) temp_v0_5);
    TerminateThread(D_03270->unk24);
block_9:
    DeleteThread(D_03270->unk24);
block_10:
    DeleteEventFlag(D_03270->unk20);
    return -7;
}

/* 0x01f34, 44 bytes */
s32 func_01F34(void) {
    printf("SMAP (%s)\n", saved_reg_gp->unk-7F70);
    return 1;
}

/* 0x01f60, 116 bytes */
s32 func_01F60(void) {
    func_01F34();
    printf("Usage: smap [<option>] [thpri=<prio>] [thstack=<stack>] [<conf>]\n");
    printf("  <option>:\n");
    printf("    -verbose       display verbose messages\n");
    printf("    -auto          auto nego enable            [default]\n");
    printf("    -no_auto       fixed mode\n");
    printf("    -strap         use pin-strap config\n");
    printf("    -no_strap      do not use pin-strap config [default]\n");
    return 2;
}

/* 0x01fd4, 224 bytes */
s32 func_01FD4(s8 *arg0, s32 *arg1) {
    s32 var_a0;
    s32 var_t0;
    s32 var_t1;
    s8 *var_a3;
    s8 temp_v1;
    u8 var_v1;

    var_a3 = arg0;
    var_t1 = 0xA;
    if (arg0->unk0 == 0x30) {
        temp_v1 = arg0[1];
        if (temp_v1 != 0) {
            var_t1 = 8;
            var_a3 = arg0 + 1;
            if (temp_v1 == 0x78) {
                var_a3 = arg0 + 2;
                var_t1 = 0x10;
            }
        }
    }
    var_v1 = (u8) *var_a3;
    var_t0 = 0;
    if (*var_a3 != 0) {
loop_5:
        if ((u32) (var_v1 - 0x30) < 0xAU) {
            var_a0 = (s8) var_v1 - 0x30;
            goto block_9;
        }
        if ((u32) (var_v1 - 0x61) < 6U) {
            var_a0 = (s8) var_v1 - 0x57;
block_9:
            if (var_a0 < var_t1) {
                var_a3 += 1;
                var_v1 = *var_a3;
                var_t0 = (var_t0 * var_t1) + var_a0;
                if ((s8) *var_a3 == 0) {
                    *arg1 = var_t0;
                    return 0;
                }
                goto loop_5;
            }
            goto block_12;
        }
        goto block_12;
    }
block_12:
    sceInetPrintf("smap: %s: %s - invalid digit\n", "scan_number", (s32) arg0, (u16) var_a3);
    return -1;
}

/* 0x020b4, 1600 bytes */
s32 func_020B4(s32 arg0, s32 arg1) {
    u16 sp10;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *var_s0;
    s8 var_v0_2;
    u16 *var_v1_3;
    u32 temp_a1;
    u32 temp_v0_2;
    u32 temp_v0_4;
    void *var_v1;
    void *var_v1_2;

    var_s5 = 0;
    var_s3 = arg0 - 1;
    var_s2 = arg1 + 4;
    if (var_s3 > 0) {
loop_2:
        if (strcmp(saved_reg_gp - 0x7F9C, *var_s2) != 0) {
            if (strcmp("-version", *var_s2) != 0) {
                if (strcmp("-verbose", *var_s2) == 0) {
                    saved_reg_gp->unk-7FE0 = 1;
                    var_s3 -= 1;
                    goto block_33;
                }
                if (strcmp(saved_reg_gp - 0x7F94, *var_s2) == 0) {
                    saved_reg_gp->unk-7FDC = 1;
                    var_s3 -= 1;
                    goto block_33;
                }
                if (strcmp("-no_auto", *var_s2) == 0) {
                    saved_reg_gp->unk-7FDC = 0;
                    var_s3 -= 1;
                    goto block_33;
                }
                if (strcmp(saved_reg_gp - 0x7F8C, *var_s2) == 0) {
                    saved_reg_gp->unk-7FD8 = 1;
                    var_s3 -= 1;
                    goto block_33;
                }
                if (strcmp("-no_strap", *var_s2) == 0) {
                    saved_reg_gp->unk-7FD8 = 0;
                    var_s3 -= 1;
                    goto block_33;
                }
                if (strncmp(saved_reg_gp - 0x7F84, *var_s2, 6U) == 0) {
                    temp_s1 = *var_s2;
                    var_s0 = &temp_s1[6];
                    if (look_ctype_table(temp_s1[6]) & 4) {
                        temp_v0 = strtol(var_s0, NULL, 0xA);
                        saved_reg_gp->unk-7FE8 = temp_v0;
                        if ((u32) (temp_v0 - 9) < 0x73U) {
                            if (temp_s1[6] != 0) {
loop_18:
                                if (look_ctype_table(*var_s0) & 4) {
                                    var_s0 += 1;
                                    var_v0_2 = *var_s0;
                                    if (var_v0_2 != 0) {
                                        goto loop_18;
                                    }
                                } else {
                                    goto block_28;
                                }
                                goto block_29;
                            }
                            goto block_32;
                        }
                    }
                    goto block_30;
                }
                if (strncmp("thstack=", *var_s2, 8U) == 0) {
                    temp_s1_2 = *var_s2;
                    var_s0 = &temp_s1_2[8];
                    if (look_ctype_table(temp_s1_2[8]) & 4) {
                        saved_reg_gp->unk-7FE4 = strtol(var_s0, NULL, 0xA);
                        if (temp_s1_2[8] != 0) {
loop_24:
                            if (look_ctype_table(*var_s0) & 4) {
                                var_s0 += 1;
                                if (*var_s0 != 0) {
                                    goto loop_24;
                                }
                            }
                        }
                        if (strcmp(var_s0, saved_reg_gp - 0x7F7C) == 0) {
                            saved_reg_gp->unk-7FE4 = (s32) (saved_reg_gp->unk-7FE4 << 0xA);
                            var_s3 -= 1;
                            goto block_33;
                        }
block_28:
                        var_v0_2 = *var_s0;
block_29:
                        var_s3 -= 1;
                        if (var_v0_2 != 0) {
                            goto block_30;
                        }
                        goto block_33;
                    }
                    goto block_30;
                }
                if (func_01FD4(*var_s2, saved_reg_gp - 0x7FD4) == 0) {
block_32:
                    var_s3 -= 1;
block_33:
                    var_s2 += 4;
                    if (var_s3 <= 0) {
                        goto block_34;
                    }
                    goto loop_2;
                }
                goto block_30;
            }
            return func_01F34();
        }
        goto block_30;
    }
block_34:
    if (var_s3 == 0) {
        D_03270->unk0 = (s32 *)0xB0000100;
        D_03270[1] = (s32 *)0xB0002000;
        if (!(*(u16 *)0xB0000004 & 1)) {
            return -1;
        }
        var_v0 = -7;
        if ((u16) *(u16 *)0xB0000002 >= 0x11U) {
            SpdIntrDisable(0x7C);
            (void *)0xB0000100->unkF00 = 1U;
            var_s0_2 = 9;
loop_39:
            if ((void *)0xB0000100->unkF00 & 1) {
                var_v0 = -2;
                if (var_s0_2 > 0) {
                    DelayThread(0x3E8);
                    var_s0_2 -= 1;
                    goto loop_39;
                }
                // Duplicate return node #69. Try simplifying control flow for better match
                return var_v0;
            }
            (void *)0xB0000100->unkF30 = 1U;
            var_s0_3 = 9;
loop_43:
            if ((void *)0xB0000100->unkF30 & 1) {
                var_v0 = -3;
                if (var_s0_3 > 0) {
                    DelayThread(0x3E8);
                    var_s0_3 -= 1;
                    goto loop_43;
                }
                // Duplicate return node #69. Try simplifying control flow for better match
                return var_v0;
            }
            var_s0_4 = 9;
            (void *)0xB0002000->unk0 = 0x2000U;
loop_47:
            temp_v0_2 = (void *)0xB0002000->unk0;
            if (((temp_v0_2 << 0x10) | (temp_v0_2 >> 0x10)) & 0x20000000) {
                var_v0 = -4;
                if (var_s0_4 > 0) {
                    DelayThread(0x3E8);
                    var_s0_4 -= 1;
                    goto loop_47;
                }
                // Duplicate return node #69. Try simplifying control flow for better match
                return var_v0;
            }
            (void *)0xB0000100->unk2 = 0;
            var_v1 = (void *)0xB0000100 + 0x2F00;
            var_s0_5 = 0;
            do {
                var_v1->unk0 = 0;
                var_v1->unk2 = 0;
                var_v1->unk4 = 0;
                var_v1->unk6 = 0;
                var_s0_5 += 1;
                var_v1 += 8;
            } while (var_s0_5 < 0x40);
            var_v1_2 = (void *)0xB0000100 + 0x3100;
            var_s0_6 = 0;
            do {
                var_v1_2->unk0 = 0x8000;
                var_v1_2->unk2 = 0;
                var_v1_2->unk4 = 0;
                var_v1_2->unk6 = 0;
                var_s0_6 += 1;
                var_v1_2 += 8;
            } while (var_s0_6 < 0x40);
            (void *)0xB0000100->unk28 = 0x7C;
            bzero(&sp10, 8U);
            temp_v0_3 = SpdGetEthernetID(&sp10);
            var_s0_7 = 0;
            if (temp_v0_3 < 0) {
                var_a0 = -8;
                if (temp_v0_3 == -1) {
                    var_a0 = -5;
                }
                return var_a0;
            }
            var_v1_3 = &sp10;
            do {
                var_s0_7 += 1;
                var_s5 += *var_v1_3;
                var_v1_3 += 2;
            } while (var_s0_7 < 3);
            if ((sp10 != 0) || (sp12 != 0) || (var_v0 = -6, (sp14 != 0))) {
                if (sp16 != (var_s5 & 0xFFFF)) {
                    return -6;
                }
                (void *)0xB0002000->unk4 = 0x80008164;
                (void *)0xB0002000->unkC = 0x380F;
                (void *)0xB0002000->unk10 = 0xC058;
                (void *)0xB0002000->unk14 = 0x01C00000;
                (void *)0xB0002000->unk18 = 0x01C00000;
                temp_a1 = (((sp12 >> 8) | (sp12 << 8)) << 0x10) | (((sp14 >> 8) | (sp14 << 8)) & 0xFFFF);
                temp_v0_4 = ((sp10 >> 8) | (sp10 << 8)) & 0xFFFF;
                (void *)0xB0002000->unk1C = (s32) ((temp_v0_4 << 0x10) | (temp_v0_4 >> 0x10));
                (void *)0xB0002000->unk20 = (s32) ((temp_a1 << 0x10) | (temp_a1 >> 0x10));
                (void *)0xB0002000->unk2C = 0xFFFF0000;
                (void *)0xB0002000->unk40 = 0;
                (void *)0xB0002000->unk44 = 0;
                var_s0_8 = 2;
                (void *)0xB0002000->unk48 = 0;
                (void *)0xB0002000->unk4C = 0;
                (void *)0xB0002000->unk58 = 0x40000;
                (void *)0xB0002000->unk60 = 0x6000;
                (void *)0xB0002000->unk64 = 0x40000800;
                do {
                    SpdRegisterIntrHandler(var_s0_8, func_01218);
                    var_s0_8 += 1;
                } while (var_s0_8 < 7);
                dev9RegisterPreDmaCb(1, func_00180);
                dev9RegisterPostDmaCb(1, func_001B0);
                var_v0 = func_01D44();
                // Duplicate return node #69. Try simplifying control flow for better match
                return var_v0;
            }
            // Duplicate return node #69. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    }
block_30:
    return func_01F60();
}

/* 0x026f4, 56 bytes */
u32 func_026F4(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x0272c, 556 bytes, smap export 0, module entry */
s32 func_0272C(s32 arg0, s32 arg1) {
    ? sp10;
    ? *var_a0_2;
    s32 **var_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_s0_2;

    if (arg0 < 0) {
        if ((D_03270->unk28 != 0) || (var_s0 = D_03270 + 0x13C, (D_03270->unk2C != 0))) {
            var_s0 = D_03270 + 0x13C;
            if (D_03270->unk30 == 0) {
                sceInetPrintf("smap: can't unload (busy)\n");
                return 2;
            }
        }
        sceInetUnregisterNetDevice(var_s0);
        TerminateThread(D_03270->unk24);
        DeleteThread(D_03270->unk24);
        DeleteEventFlag(D_03270->unk20);
        if (D_03270[7] != NULL) {
            sceInetFreePkt(var_s0, D_03270[7]);
        }
        if (D_03270->unk34 != 0) {
            CancelAlarm(func_011E8, D_03270);
        }
        var_s0_2 = 2;
        ReleaseLibraryEntries(&D_02960);
        dev9RegisterPreDmaCb(1, NULL);
        dev9RegisterPostDmaCb(1, NULL);
        var_a0 = 2;
        do {
            SpdRegisterIntrHandler(var_a0, NULL);
            var_s0_2 += 1;
            var_a0 = var_s0_2;
        } while (var_s0_2 < 7);
        SpdIntrDisable(0x68);
        *D_03270[1] = 0;
        return 1;
    }
    D_03270->unk38 = -1;
    if (RegisterLibraryEntries(&D_02960) != 0) {
        var_a0_2 = "smap: module already loaded\n";
        goto block_19;
    }
    func_01F34();
    temp_v0_2 = SearchModuleByName(saved_reg_gp - 0x7F78);
    var_a0_2 = "smap: dev9 module not found\n";
    if (temp_v0_2 >= 0) {
        if (ReferModuleStatus(temp_v0_2, &sp10) < 0) {
            var_a0_2 = "smap: can't get dev9 module status\n";
            goto block_19;
        }
        if (sp48 < 0x204U) {
            var_a0_2 = "smap: dev9 module version must be 2.4 or later\n";
            goto block_19;
        }
        temp_v0 = func_020B4(arg0, arg1);
        if (temp_v0 >= 0) {
            return (func_026F4() != 0) * 2;
        }
        sceInetPrintf(&D_0317C, (? *) temp_v0);
        ReleaseLibraryEntries(&D_02960);
        return (temp_v0 * 4) | 1;
    }
block_19:
    sceInetPrintf(var_a0_2);
    return 1;
}

/* 0x02988, 8 bytes, smap export 1, smap export 2, smap export 3 */
void func_02988(void) {

}
