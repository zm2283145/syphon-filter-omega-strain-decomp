/* LOADCORE: module "Module_Manager" version 2.5
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1f20 bytes, 53 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 6:QueryMemSize, 9:QueryBlockTopAddress, 10:QueryBlockSize
 * Exports library "loadcore" 1.3 with 28 entries.
 */
/* Warning: missing "jr $ra" in last block of func_01C0C (initial). */

/* Warning: missing "jr $ra" in last block of func_01D10 (initial). */

/* Warning: missing "jr $ra" in last block of func_01E14 (initial). */

s32 QueryBlockSize(u32);                            // extern
s32 QueryBlockTopAddress(s32);                      // extern
s32 AddRebootNotifyHandler(s32 arg0, s32 arg1, s32 *arg2); // static
void ApplyElfRelSection(s32 *arg0, s32 *arg1, u32 arg2, s32, s32); // static
void CopyModInfo(void *arg0, void *arg1);           // static
? FlushIcache();                                    // static
s32 LinkLibraryEntries(? *arg0, u32 arg1, ?, void *); // static
s32 LoadExecutableObject(u32 arg1, s32 *);          // static
s32 ProbeExecutableObject(u32 arg0, s32 *arg1);     // static
void RegisterBootMode(s32 *arg0, s32, s32 *);       // static
void RegisterModule(void *arg0);                    // static
s32 UnLinkLibraryEntries(? *arg0, u32 arg1);        // static
s32 func_00FB0(void *arg0, ? *arg1);                // static
s32 func_00FE0(void *arg0, ? *arg1);                // static
s32 func_00FF8(void *arg0, ? *arg1);                // static
s32 func_01008(void *arg0, ? *arg1);                // static
s32 func_01038(void *arg0, ? *arg1);                // static
void func_01050(u32 arg0);                          // static
s32 func_010A0(? *arg0);                            // static
s32 func_01138(? *arg0);                            // static
s32 func_011D8(? *arg0, void *arg1);                // static
s32 func_012A0(? *arg0, u32 arg1);                  // static
void func_0130C(u32 arg0, s32 *arg1, s32 arg2);     // static
s32 func_01328(s32 *arg0);                          // static
u32 func_01354(s32 *arg0, s32 *arg1, s32 arg2);     // static
s32 func_013C8(s32 *);                              // static
s32 func_01410(s32);                                // static
void func_017C4(void *arg0);                        // static
void func_01844(void *arg0);                        // static
void func_018A8(void *arg0, void *arg1);            // static
void func_01B98(void *arg0, s32 *arg1, u32 arg2);   // static
void func_01BD0(s32 *arg0, s32 arg1);               // static
extern ? D_01E40;
extern ? D_01FC4;
extern ? D_FFFFFFD0;
static ? *D_01F50;
static ? *D_01F58;
static u32 D_01F60;
static ? D_01F68;
static s32 *D_01F6C;
static s32 (**D_01F70)();
static ? D_01F80;
static ? D_01FC0;

/* 0x00000, 1660 bytes, loadcore export 0, module entry */
void func_00000(s32 *arg0, void *arg2, s32 arg3, s32 arg4, s32 *arg5, s32 arg6) {
    s32 sp10;
    s32 sp18;
    ? *sp1C;
    s32 sp38;
    s32 sp3C;
    ? *temp_a0_2;
    ? *temp_v0_5;
    s32 *temp_a0;
    s32 *temp_a2;
    s32 *var_a0_2;
    s32 *var_s0_2;
    s32 *var_s2;
    s32 *var_s2_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    u32 temp_s0_2;
    u32 temp_s1;
    u32 temp_v1_2;
    u32 var_a2;
    u32 var_s0;
    void *temp_s0_4;

    temp_a0 = arg0;
    M2C_ERROR(/* mtc0 $zero, $12 */);
    arg16 = temp_a0->unk0 << 0x14;
    sp38 = temp_a0->unk0;
    sp3C = temp_a0->unk4;
    arg0 = temp_a0->unk8;
    temp_a1 = temp_a0->unkC;
    arg1 = temp_a1;
    arg2 = temp_a0->unk10;
    arg3 = temp_a0->unk14;
    arg4 = temp_a0->unk18;
    temp_a2 = temp_a0->unk1C;
    arg6 = 0;
    D_01F70.unk-20 = temp_a1;
    *(? **)0x3F0 = &D_01F80;
    *(? **)0x3F4 = &D_01F80;
    D_01F70.unk0 = NULL;
    D_01F70.unk-1C = temp_a1;
    arg5 = temp_a2;
    *D_01F50 = NULL;
    D_01F70.unk-C = 2;
    D_01F70.unk-18 = 0;
    D_01F70.unk-14 = 0;
    D_01F70.unk-8 = 3;
    do {
        temp_v1 = arg6 * 4;
        temp_v0 = arg6 + 1;
        arg6 = temp_v0;
        *(&D_01F80 + temp_v1) = 0;
    } while (temp_v0 < 0x11);
    arg6 = (u16) sp3C | 0x40000;
    RegisterBootMode(&arg6, temp_a1, temp_a2);
    temp_a0_2 = &D_FFFFFFD0 + 0x30;
    temp_v1_2 = D_01F60.unk-C - 0x30;
    D_01F60.unk0 = temp_v1_2;
    temp_v1_2->unkC = 1;
    temp_v1_2->unkA = 3;
    D_01F60.unk-C->unk-30 = &D_FFFFFFD0;
    D_FFFFFFD0.unkC = 2;
    D_FFFFFFD0.unkA = 3;
    LinkLibraryEntries(temp_a0_2, "Module_Manager" - temp_a0_2, 3, D_01F60.unk-C);
    RegisterLibraryEntries(&D_01E40);
    temp_s0 = ((s32) &D_FFFFFFD0 >> 8) << 8;
    AllocSysMemory(2, &D_01FC4 - temp_s0, (void *) (temp_s0 & 0x1FFFFFFF));
    if (arg2 != NULL) {
        arg2 = AllocSysMemory(2, arg3, arg2);
    }
    temp_s0_2 = (s32) &unksp-DF0 & 0x1FFFFF00;
    func_0130C(temp_s0_2, &sp10, 0x11111111);
    if (temp_s0_2 < QueryMemSize()) {
        AllocSysMemory(2, QueryMemSize() - temp_s0_2, (void *) temp_s0_2);
    }
    if (arg0 != NULL) {
        func_01354(&sp18, arg0, func_01328(arg0) + 1);
        arg0 = &sp18;
        sp10 = 0x01050000;
        sp10.unk4 = &sp18;
        RegisterBootMode(&sp10);
    }
    func_01354(&sp10, arg5, (arg4 + 1) * 4);
    arg5 = &sp10;
    D_01F6C = &sp10;
    var_s1 = QueryBlockTopAddress(0);
    if (var_s1 != -1) {
        do {
            temp_s1 = var_s1 & 0x7FFFFFFF;
            temp_v0_2 = QueryBlockSize(temp_s1);
            temp_s0_3 = temp_v0_2 & 0x7FFFFFFF;
            if ((temp_v0_2 >> 0x1F) != 0) {
                func_0130C(temp_s1, temp_s1 + temp_s0_3, 0x400D);
            }
            var_s1 = QueryBlockTopAddress(temp_s1 + temp_s0_3);
        } while (var_s1 != -1);
    }
    var_s0 = 0;
    sp10.unk0 = 0;
    arg6 = -1;
    var_s2 = arg5 + 8;
    if (arg5->unk8 != 0) {
loop_17:
        temp_v1_3 = *var_s2;
        if (temp_v1_3 & 1) {
            if ((temp_v1_3 & 0xF) == 1) {
                var_s0 = (u32) temp_v1_3 >> 2;
            }
            var_s2 += 4;
            goto block_45;
        }
        arg6 = (arg6 + 1) & 0xF;
        temp_v0_3 = ProbeExecutableObject((u32) *var_s2, &sp10);
        switch (temp_v0_3) {                        // irregular
        case 3:
        case 1:
            temp_a2_2 = (((u32) (sp1C - 0x30) >> 8) << 8) & 0x1FFFFFFF;
            if (AllocSysMemory(2, (sp2C + sp1C) - temp_a2_2, (void *) temp_a2_2) != NULL) {
block_35:
                LoadExecutableObject((u32) *var_s2, &sp10);
                if (LinkLibraryEntries(sp1C, sp20) == 0) {
                    FlushIcache();
                    temp_v0_4 = sp14(0, 0, var_s2, 0);
                    temp_s3 = temp_v0_4 & 3;
                    if (temp_s3 == 1) {
                        UnLinkLibraryEntries(sp1C, sp20);
                        goto block_38;
                    }
                    temp_s0_4 = sp1C - 0x30;
                    RegisterModule(temp_s0_4);
                    temp_s0_4->unkA = 3;
                    if (temp_s3 == 2) {
                        temp_s0_4->unkA = 0x13;
                    }
                    temp_a0_3 = temp_v0_4 & ~3;
                    if (temp_a0_3 != 0) {
                        AddRebootNotifyHandler(temp_a0_3, 2, NULL);
                    }
                    var_s2 += 4;
                } else {
block_38:
                    FreeSysMemory((void *) (((u32) (sp1C - 0x30) >> 8) << 8));
                    var_s2 += 4;
                }
                var_s0 = 0;
block_45:
                if (*var_s2 == 0) {
                    goto block_46;
                }
                goto loop_17;
            }
            break;
        case 2:
        case 4:
            var_a0 = 2;
            if (var_s0 == 0) {
                var_a0 = 0;
                var_a2 = 0;
            } else {
                var_a2 = var_s0;
            }
            temp_v0_5 = AllocSysMemory(var_a0, sp2C + 0x30, (void *) var_a2);
            sp1C = temp_v0_5;
            if (temp_v0_5 != NULL) {
                sp1C = temp_v0_5 + 0x30;
                goto block_35;
            }
            break;
        }
    } else {
block_46:
        if (arg2 != NULL) {
            func_0130C((u32) arg2, arg2 + arg3, 0x400D);
            FreeSysMemory(arg2);
        }
        arg6 = 0;
        do {
            if (arg6 == 3) {
                D_01F6C = NULL;
            }
            var_s2_2 = &sp10;
            if (sp10.unk0 != 0) {
                var_s0_2 = &sp10 + 8;
                var_v0 = var_s2_2->unk0;
                do {
                    if ((var_v0 & 3) == arg6) {
                        var_a0_2 = &sp10;
                        if (arg6 == 3) {
                            var_a0_2 = var_s0_2;
                        }
                        ((? (*)(s32 *, ?)) (*var_s2_2 & ~3))(var_a0_2, 1);
                    }
                    var_s2_2 += 8;
                    var_v0 = *var_s2_2;
                    var_s0_2 += 8;
                } while (var_v0 != 0);
            }
            if ((arg6 == 2) && ((u32) &sp10 < (u32) var_s2_2)) {
loop_60:
                var_s2_2 -= 8;
                if ((*var_s2_2 & 3) != 3) {
                    *var_s2_2 = 0;
                    if ((u32) &sp10 < (u32) var_s2_2) {
                        goto loop_60;
                    }
                }
            }
            temp_v0_6 = arg6 + 1;
            arg6 = temp_v0_6;
        } while (temp_v0_6 < 4);
    }
loop_65:
    *(s8 *)0x80000000 = 2;
    goto loop_65;
}

/* 0x0067c, 8 bytes, loadcore export 1 */
void func_0067C(void) {

}

/* 0x00684, 92 bytes, loadcore export 13 */
void RegisterBootMode(s32 *arg0) {
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = *(s32 **)0x3F4;
    temp_a2 = var_a0->unk3 + 1;
    if ((u32) &D_01FC0 >= (u32) (var_a1 + (temp_a2 * 4))) {
        var_v1 = 0;
        if (temp_a2 != 0) {
            do {
                temp_v0 = *var_a0;
                var_a0 += 4;
                var_v1 += 1;
                *var_a1 = temp_v0;
                var_a1 += 4;
            } while (var_v1 < temp_a2);
        }
        *var_a1 = 0;
        *(void *)0x3F4 = var_a1;
    }
}

/* 0x006e0, 92 bytes, loadcore export 12 */
s32 *QueryBootMode(s32 arg0) {
    s32 *var_v1;

    var_v1 = *(s32 **)0x3F0;
    if (*var_v1 != 0) {
loop_1:
        if (arg0 != var_v1->unk2) {
            var_v1 += (var_v1->unk3 * 4) + 4;
            if (*var_v1 == 0) {
                // Duplicate return node #3. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_1;
        }
        return var_v1;
    }
    return NULL;
}

/* 0x0073c, 164 bytes, loadcore export 20 */
s32 AddRebootNotifyHandler(s32 (*arg0)(s32 *, ?, s32 **, ?), s32 arg1, s32 *arg2) {
    s32 sp10;
    s32 temp_v0;

    sp10 = 1;
    if (D_01F6C == NULL) {
        temp_v0 = arg0(&sp10, 0, &D_01F6C, arg0);
        if (arg2 != NULL) {
            *arg2 = temp_v0;
        }
        return 0;
    }
    D_01F6C->unk0 = (s32) (arg0 + (arg1 & 3));
    D_01F6C->unk4 = (s32) saved_reg_gp;
    D_01F6C->unk8 = 0;
    D_01F6C += 8;
    return 1;
}

/* 0x007e0, 124 bytes, loadcore export 16 */
void RegisterModule(u32 arg0) {
    u32 *var_a0;
    u32 temp_v1;
    u32 var_v0;

    var_a0 = &D_01F60;
    var_v0 = D_01F60;
    if (var_v0 != 0) {
loop_1:
        temp_v1 = *var_a0;
        if (temp_v1 < arg0) {
            var_a0 = (u32 *) temp_v1;
            if (*temp_v1 != 0) {
                goto loop_1;
            }
        }
        var_v0 = *var_a0;
    }
    arg0->unk0 = var_v0;
    *var_a0 = arg0;
    arg0->unkC = (s32) D_01F68.unk0;
    D_01F68.unk0 = (s32) (D_01F68.unk0 + 1);
    D_01F68.unk-4 = (s32) (D_01F68.unk-4 + 1);
}

/* 0x0085c, 108 bytes, loadcore export 17 */
void ReleaseModule(s32 arg0) {
    u32 *var_v1;
    u32 var_v0;

    if ((arg0 != 0) && (var_v1 = &D_01F60, (D_01F60.unk0 != 0))) {
        var_v0 = D_01F60.unk0;
loop_3:
        if (var_v0 == arg0) {
            *var_v1 = *var_v0;
            D_01F60.unk4 = (s32) (D_01F60.unk4 - 1);
            return;
        }
        var_v1 = (u32 *) var_v0;
        var_v0 = *var_v1;
        if (var_v0 == 0) {

        } else {
            goto loop_3;
        }
    }
}

/* 0x008c8, 112 bytes, loadcore export 24 */
void *SearchModuleCBByAddr(u32 arg0) {
    u32 temp_v1;
    u32 var_a1;

    var_a1 = D_01F60;
    if (var_a1 != 0) {
loop_1:
        temp_v1 = var_a1->unk18;
        if ((arg0 < temp_v1) || (arg0 >= (u32) (temp_v1 + var_a1->unk1C + var_a1->unk20 + var_a1->unk24))) {
            var_a1 = var_a1->unk0;
            if (var_a1 == 0) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_1;
        }
        return (void *) var_a1;
    }
    return NULL;
}

/* 0x00938, 488 bytes, loadcore export 6 */
s32 RegisterLibraryEntries(void *exports) {
    s32 sp10;
    ? *temp_s1;
    ? *temp_s1_2;
    ? *temp_s1_3;
    ? *temp_v0;
    ? *var_a0;
    ? *var_s0;
    ? *var_s0_2;
    ? *var_s2;
    ? *var_s3;
    ? *var_v1;

    if ((exports == NULL) || (exports->unk0 != (? *)0x41C00000)) {
        return -0xD6;
    }
    func_013C8(&sp10);
    var_s2 = D_01F50;
    var_s3 = NULL;
    if (var_s2 != NULL) {
loop_6:
        if ((func_00FB0(exports, var_s2) != 0) && (func_00FE0(exports, var_s2) == 0)) {
            var_v1 = var_s2 + 4;
            if (func_00FF8(exports, var_s2) > 0) {
                var_s0 = var_s2->unk4;
                var_s2->unk4 = NULL;
                if (var_s0 != NULL) {
                    do {
                        temp_s1 = var_s0->unk4;
                        if (!(var_s0->unkA & 1)) {
                            var_s0->unk4 = var_s3;
                            var_s3 = var_s0;
                        } else {
                            *var_v1 = var_s0;
                            var_v1 = var_s0 + 4;
                            var_s0->unk4 = NULL;
                        }
                        var_s0 = temp_s1;
                    } while (temp_s1 != NULL);
                }
                goto block_14;
            }
            func_01410(sp10);
            return -0xD4;
        }
block_14:
        var_s2 = var_s2->unk0;
        if (var_s2 == NULL) {
            goto block_15;
        }
        goto loop_6;
    }
block_15:
    var_s0_2 = &D_01F58;
loop_16:
    if (var_s0_2->unk4 != NULL) {
        if ((func_01008(exports, var_s0_2->unk4) != 0) && (func_01038(exports, var_s0_2->unk4) == 0)) {
            temp_v0 = var_s0_2->unk4;
            temp_s1_2 = temp_v0->unk4;
            temp_v0->unk4 = var_s3;
            var_s3 = var_s0_2->unk4;
            var_s0_2->unk4 = &*temp_s1_2;
        } else {
            var_s0_2 = var_s0_2->unk4;
        }
        goto loop_16;
    }
    exports->unk4 = NULL;
    if (var_s3 != NULL) {
        var_a0 = var_s3;
        do {
            temp_s1_3 = var_s3->unk4;
            func_011D8(var_a0, exports);
            var_s3->unk4 = (? *) exports->unk4;
            exports->unk4 = var_s3;
            var_s3 = temp_s1_3;
            var_a0 = var_s3;
        } while (var_s3 != NULL);
    }
    exports->unkA = (u16) (exports->unkA & 0xFFFE);
    exports->unk0 = (? *) D_01F50;
    D_01F50 = (? *) exports;
    func_01410(sp10);
    FlushIcache();
    return 0;
}

/* 0x00b20, 96 bytes, loadcore export 10 */
s32 RegisterNonAutoLinkEntries(? *arg0) {
    if ((arg0 == NULL) || (arg0->unk0 != (? *)0x41C00000)) {
        return -0xD6;
    }
    arg0->unkA = (u16) (arg0->unkA | 1);
    arg0->unk0 = D_01F50;
    D_01F50 = arg0;
    FlushIcache();
    return 0;
}

/* 0x00b80, 192 bytes, loadcore export 7 */
s32 ReleaseLibraryEntries(void *exports) {
    s32 sp10;
    ? *var_v0;
    ? *var_v1;

    func_013C8(&sp10);
    var_v1 = &D_01F50;
    var_v0 = D_01F50;
    if (var_v0 != NULL) {
loop_1:
        if (var_v0 != exports) {
            var_v1 = var_v0;
            var_v0 = *var_v1;
            if (var_v0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_5;
    }
block_3:
    if (var_v0 != exports) {
        func_01410(sp10);
        return -0xD5;
    }
block_5:
    if (exports->unk4 != 0) {
        func_01410(sp10);
        return -0xD7;
    }
    exports->unk4 = 0;
    *var_v1 = exports->unk0;
    exports->unk0 = (? *)0x41C00000;
    func_01410(sp10);
    return 0;
}

/* 0x00c40, 108 bytes, loadcore export 11 */
? *QueryLibraryEntryTable(? *arg0) {
    ? *var_a0;
    ? *var_s0;
    ? *var_v0;

    var_s0 = D_01F50;
    if (var_s0 != NULL) {
        var_a0 = var_s0;
loop_2:
        if ((func_01008(var_a0, arg0) == 0) || (var_v0 = var_s0 + 0x14, (func_01038(var_s0, arg0) != 0))) {
            var_s0 = *var_s0;
            var_a0 = var_s0;
            if (var_s0 == NULL) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        var_v0 = NULL;
    }
    return var_v0;
}

/* 0x00cac, 188 bytes, loadcore export 8 */
s32 LinkLibraryEntries(? *arg0, u32 arg1) {
    ? *var_s0;
    u32 var_s1;

    var_s1 = arg1 >> 2;
    var_s0 = arg0;
    if ((s32) var_s1 > 0) {
loop_2:
        if ((var_s0->unk0 == (? *)0x41E00000) && (func_010A0(var_s0) != 0) && !(var_s0->unkA & 7)) {
            var_s1 -= 1;
            if (func_01138(var_s0) != 0) {
                UnLinkLibraryEntries(arg0, arg1);
                return -1;
            }
            goto block_8;
        }
        var_s1 -= 1;
block_8:
        var_s0 += 4;
        if ((s32) var_s1 <= 0) {
            goto block_9;
        }
        goto loop_2;
    }
block_9:
    return 0;
}

/* 0x00d68, 332 bytes, loadcore export 9 */
s32 UnLinkLibraryEntries(u32 arg0, u32 arg1) {
    ? **var_s0_2;
    ? *temp_s3;
    ? *var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_s2;
    u32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_s0;

    var_s1 = D_01F50;
    temp_s2 = arg0 + ((arg1 >> 2) * 4);
    if (var_s1 != NULL) {
loop_1:
        var_s0 = var_s1->unk4;
        temp_s3 = var_s1->unk0;
        var_v0_2 = (u32) var_s1 < arg0;
        if (var_s0 != 0) {
            var_v0_3 = var_s0 < arg0;
loop_3:
            if ((var_v0_3 == 0) && (var_s0 < temp_s2)) {
                var_v0 = -1;
                if (func_012A0(var_s1, var_s0) == 0) {
                    var_s0->unkA = (u16) (var_s0->unkA & 0xFFF8);
                    func_01050(var_s0);
                    goto block_7;
                }
            } else {
block_7:
                var_s0 = var_s0->unk4;
                var_v0_3 = var_s0 < arg0;
                if (var_s0 == 0) {
                    var_v0_2 = (u32) var_s1 < arg0;
                    goto block_9;
                }
                goto loop_3;
            }
        } else {
block_9:
            if ((var_v0_2 == 0) && ((u32) var_s1 < temp_s2)) {
                ReleaseLibraryEntries(var_s1);
            }
            var_s1 = temp_s3;
            if (var_s1 == NULL) {
                goto block_13;
            }
            goto loop_1;
        }
    } else {
block_13:
        var_s0_2 = &D_01F58;
loop_14:
        var_v0 = 0;
        if (var_s0_2->unk4 != 0) {
            temp_v1 = var_s0_2->unk4;
            if ((temp_v1 >= arg0) && (temp_v1 < temp_s2)) {
                temp_v1->unkA = (u16) (temp_v1->unkA & 0xFFF8);
                func_01050(var_s0_2->unk4);
                temp_v0 = var_s0_2->unk4;
                temp_v1_2 = temp_v0->unk4;
                temp_v0->unk4 = 0U;
                var_s0_2->unk4 = temp_v1_2;
            } else {
                var_s0_2 = (? **) var_s0_2->unk4;
            }
            goto loop_14;
        }
    }
    return var_v0;
}

/* 0x00eb4, 16 bytes, loadcore export 3 */
? **GetLibraryEntryTable(void) {
    return &D_01F50;
}

/* 0x00ec4, 20 bytes, loadcore export 14 */
void LockLibraryClient(void *arg0) {
    arg0->unkA = (u16) (arg0->unkA | 1);
}

/* 0x00ed8, 20 bytes, loadcore export 15 */
void UnLockLibraryClient(void *arg0) {
    arg0->unkA = (u16) (arg0->unkA & 0xFFFE);
}

/* 0x00eec, 196 bytes, loadcore export 27 */
s32 SetRebootTimeLibraryHandlingMode(void *arg0, s32 arg1) {
    s32 sp10;
    ? *temp_v0;
    ? *var_v0;
    ? *var_v1;
    s32 var_v1_2;

    if (arg0 == NULL) {
        return -0xD6;
    }
    func_013C8(&sp10);
    var_v1 = &D_01F50;
    var_v0 = D_01F50;
    if (var_v0 != NULL) {
loop_3:
        temp_v0 = *var_v1;
        var_v1 = temp_v0;
        if (temp_v0 != arg0) {
            var_v0 = *var_v1;
            if (var_v0 == NULL) {
                goto block_5;
            }
            goto loop_3;
        }
        goto block_8;
    }
block_5:
    if (var_v0 != arg0) {
        var_v1_2 = arg1 & 6;
        if (arg0->unk0 != 0x41C00000) {
            func_01410(sp10);
            return -0xD5;
        }
        goto block_9;
    }
block_8:
    var_v1_2 = arg1 & 6;
block_9:
    arg0->unkA = (u16) ((arg0->unkA & 0xFFF9) | var_v1_2);
    func_01410(sp10);
    return 0;
}

/* 0x00fb0, 48 bytes */
s32 func_00FB0(void *arg0, ? *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg0->unkC == arg1->unkC) {
        var_a2 = arg0->unk10 == arg1->unk10;
    }
    return var_a2;
}

/* 0x00fe0, 24 bytes */
s32 func_00FE0(void *arg0, ? *arg1) {
    return ((u16) arg0->unk8 >> 8) - ((u16) arg1->unk8 >> 8);
}

/* 0x00ff8, 16 bytes */
s32 func_00FF8(void *arg0, ? *arg1) {
    return arg0->unk8 - arg1->unk8;
}

/* 0x01008, 48 bytes */
s32 func_01008(void *arg0, ? *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1->unkC == arg0->unkC) {
        var_a2 = arg1->unk10 == arg0->unk10;
    }
    return var_a2;
}

/* 0x01038, 24 bytes */
s32 func_01038(void *arg0, ? *arg1) {
    return ((u16) arg0->unk8 >> 8) - ((u16) arg1->unk8 >> 8);
}

/* 0x01050, 80 bytes */
void func_01050(void *arg0) {
    s32 *var_a0;

    var_a0 = arg0 + 0x14;
    if (arg0->unk14 != 0) {
loop_2:
        if (((u32) var_a0->unk4 >> 0x1A) == 9) {
            var_a0->unk0 = 0x03E00008;
            var_a0 += 8;
            if (*var_a0 != 0) {
                goto loop_2;
            }
        }
    }
}

/* 0x010a0, 152 bytes */
s32 func_010A0(? *arg0) {
    s32 var_a1;
    u32 *var_v1;
    u32 temp_v0;

    if (arg0->unk0 != (? *)0x41E00000) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return 0;
    }
    var_v1 = arg0 + 0x14;
    if (arg0->unk14 != 0) {
loop_4:
        if ((((u32) var_v1->unk4 >> 0x1A) == 9) && ((temp_v0 = var_v1->unk0, (temp_v0 == 0x03E00008)) || ((temp_v0 >> 0x1A) == 2))) {
            var_v1 += 8;
            if (*var_v1 == 0) {
                goto block_8;
            }
            goto loop_4;
        }
        return 0;
    }
block_8:
    var_a1 = 0;
    if (var_v1->unk4 == 0) {
        var_a1 = (u32) (arg0 + 0x14) < (u32) var_v1;
    }
    return var_a1;
}

/* 0x01138, 160 bytes */
s32 func_01138(? *arg0) {
    ? *var_s0;

    var_s0 = D_01F50;
    if (var_s0 != NULL) {
loop_1:
        if (!(var_s0->unkA & 1) && (func_01008(var_s0, arg0) != 0) && (func_01038(var_s0, arg0) == 0)) {
            func_011D8(arg0, var_s0);
            arg0->unk4 = (? *) var_s0->unk4;
            var_s0->unk4 = arg0;
            FlushIcache();
            return 0;
        }
        var_s0 = var_s0->unk0;
        if (var_s0 == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    return -1;
}

/* 0x011d8, 200 bytes */
s32 func_011D8(? *arg0, void *arg1) {
    s32 *temp_a1;
    s32 *var_a2;
    s32 *var_v1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a3;

    var_a2 = arg0 + 0x14;
    var_a3 = 0;
    temp_a1 = arg1 + 0x14;
    if (arg1->unk14 != 0) {
        var_v1 = temp_a1;
        do {
            var_v1 += 4;
            var_a3 += 1;
        } while (*var_v1 != 0);
    }
    if (arg0->unk14 != 0) {
loop_5:
        temp_v1 = var_a2->unk4;
        temp_v1_2 = temp_v1 & 0xFFFF;
        if ((temp_v1 >> 0x1A) == 9) {
            if (temp_v1_2 < var_a3) {
                var_a2->unk0 = (((u32) *((temp_v1_2 * 4) + temp_a1) >> 2) & 0x03FFFFFF) | 0x08000000;
            } else {
                var_a2->unk0 = 0x03E00008;
            }
            var_a2 += 8;
            if (*var_a2 != 0) {
                goto loop_5;
            }
        }
    }
    arg0->unkA = (u16) ((arg0->unkA & 0xFFFB) | 2);
    return 0;
}

/* 0x012a0, 108 bytes */
s32 func_012A0(? *arg0, void *arg1) {
    void *temp_a0;
    void *temp_v0;
    void *var_a2;

    temp_v0 = arg0->unk4;
    var_a2 = temp_v0;
    if (temp_v0 == arg1) {
        arg0->unk4 = (void *) arg1->unk4;
        return 0;
    }
    if (var_a2->unk4 != 0) {
loop_4:
        temp_a0 = var_a2->unk4;
        if (temp_a0 != arg1) {
            var_a2 = temp_a0;
            if (temp_a0->unk4 == NULL) {
                // Duplicate return node #6. Try simplifying control flow for better match
                return -1;
            }
            goto loop_4;
        }
        var_a2->unk4 = (void *) temp_a0->unk4;
        temp_a0->unk4 = NULL;
        return 0;
    }
    return -1;
}

/* 0x0130c, 28 bytes */
void func_0130C(s32 *arg0, u32 arg1, s32 arg2) {
    do {
        *arg0 = arg2;
    } while ((u32) (arg0 + 4) < arg1);
}

/* 0x01328, 44 bytes */
s32 func_01328(s32 *arg0) {
    s32 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    if (var_a0 == NULL) {
        return 0;
    }
loop_3:
    var_a0 += 1;
    if (*var_a0 != 0) {
        var_v1 += 1;
        goto loop_3;
    }
    return var_v1;
}

/* 0x01354, 116 bytes */
u32 func_01354(u32 arg0, u32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_a2_2;
    u32 var_a1;
    u32 var_a3;
    u8 *temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg0;
    if (arg0 == 0) {
        return 0U;
    }
    if (arg0 >= var_a1) {
        var_a2_2 = var_a2 - 1;
        if (var_a2_2 >= 0) {
            do {
                temp_v0 = var_a3 + var_a2_2;
                temp_v1 = *(var_a1 + var_a2_2);
                var_a2_2 -= 1;
                *temp_v0 = temp_v1;
            } while (var_a2_2 >= 0);
            return arg0;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return arg0;
    }
    if (var_a2 > 0) {
        do {
            temp_v0_2 = *var_a1;
            var_a1 += 1;
            var_a2 -= 1;
            *var_a3 = temp_v0_2;
            var_a3 += 1;
        } while (var_a2 > 0);
    }
    return arg0;
}

/* 0x013c8, 72 bytes */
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

/* 0x01410, 72 bytes */
s32 func_01410(void) {
    s32 (*temp_v0)();

    if (D_01F70 != NULL) {
        temp_v0 = D_01F70->unk4;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x01458, 72 bytes */
s32 func_01458(void) {
    s32 (*temp_v0)();

    if (D_01F70 != NULL) {
        temp_v0 = D_01F70->unk8;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x014a0, 508 bytes, loadcore export 22 */
s32 ProbeExecutableObject(void *arg0, s32 *arg1) {
    u16 temp_a0;
    u16 temp_v1;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;

    temp_a2 = arg0 + 0x14;
    if ((arg0->unk0 == 0x162) && (arg0->unk14 == 0x107) && ((u16) arg0->unk2 < 0x20U) && ((arg0->unk10 & 0x2FFFF) == 0x20038) && ((arg0 + 0x4C)->unk8 == temp_a2->unk14)) {
        if (temp_a2->unk2 == 0x7001) {
            return -1;
        }
        arg1->unk0 = 1;
        arg1->unk4 = (s32) temp_a2->unk10;
        arg1->unk8 = (s32) temp_a2->unk34;
        arg1->unkC = (s32) temp_a2->unk14;
        arg1->unk10 = (s32) temp_a2->unk4;
        arg1->unk14 = (s32) temp_a2->unk8;
        arg1->unk18 = (s32) temp_a2->unkC;
        arg1->unk1C = (s32) ((temp_a2->unk1C + temp_a2->unkC) - temp_a2->unk14);
        arg1->unk20 = (s32) temp_a2->unk30;
        return 1;
    }
    temp_a1 = arg0 + arg0->unk1C;
    if ((arg0->unk4 == 0x101) && (arg0->unk12 == 8) && (arg0->unk2A == 0x20)) {
        temp_a0 = arg0->unk2C;
        if ((temp_a0 == 2) && (temp_a1->unk0 == 0x70000080)) {
            temp_v1 = (u16) arg0->unk10;
            if ((u32) ((temp_v1 + 0x80) & 0xFFFF) >= 2U) {
                if (temp_v1 == temp_a0) {
                    arg1->unk0 = 3;
                    // Duplicate return node #17. Try simplifying control flow for better match
                    temp_a0_2 = arg0 + temp_a1->unk4;
                    arg1->unk4 = (s32) temp_a0_2->unk4;
                    arg1->unk8 = (s32) temp_a0_2->unk8;
                    arg1->unkC = (s32) temp_a1->unk28;
                    arg1->unk10 = (s32) temp_a0_2->unkC;
                    arg1->unk14 = (s32) temp_a0_2->unk10;
                    arg1->unk18 = (s32) temp_a0_2->unk14;
                    arg1->unk1C = (s32) temp_a1->unk34;
                    arg1->unk20 = (s32) temp_a0_2->unk0;
                    return arg1->unk0;
                }
                // Duplicate return node #19. Try simplifying control flow for better match
                arg1->unk0 = -1;
                return -1;
            }
            arg1->unk0 = 4;
            temp_a0_2 = arg0 + temp_a1->unk4;
            arg1->unk4 = (s32) temp_a0_2->unk4;
            arg1->unk8 = (s32) temp_a0_2->unk8;
            arg1->unkC = (s32) temp_a1->unk28;
            arg1->unk10 = (s32) temp_a0_2->unkC;
            arg1->unk14 = (s32) temp_a0_2->unk10;
            arg1->unk18 = (s32) temp_a0_2->unk14;
            arg1->unk1C = (s32) temp_a1->unk34;
            arg1->unk20 = (s32) temp_a0_2->unk0;
            return arg1->unk0;
        }
    }
    arg1->unk0 = -1;
    return -1;
}

/* 0x0169c, 152 bytes, loadcore export 23 */
s32 LoadExecutableObject(void *arg1) {
    s32 temp_v1;

    temp_v1 = arg1->unk0;
    if (temp_v1 != 3) {
        if (temp_v1 < 4) {
            if (temp_v1 != 1) {
                return -1;
            }
            func_017C4();
            goto block_9;
        }
        if (temp_v1 != 4) {
            return -1;
        }
        func_018A8(arg1);
        goto block_9;
    }
    func_01844();
block_9:
    CopyModInfo(arg1, arg1->unkC - 0x30);
    return 0;
}

/* 0x01734, 144 bytes, loadcore export 26 */
void CopyModInfo(void *arg0, void *arg1) {
    void *temp_v1;

    arg1->unk0 = 0;
    arg1->unk4 = 0;
    arg1->unk8 = 0U;
    arg1->unkA = 0;
    arg1->unkC = 0;
    temp_v1 = arg0->unk20;
    if ((temp_v1 + 1) != 0) {
        arg1->unk4 = (s32) temp_v1->unk0;
        arg1->unk8 = (u16) arg0->unk20->unk4;
    }
    arg1->unk10 = (s32) arg0->unk4;
    arg1->unk14 = (s32) arg0->unk8;
    arg1->unk18 = (s32) arg0->unkC;
    arg1->unk1C = (s32) arg0->unk10;
    arg1->unk20 = (s32) arg0->unk14;
    arg1->unk24 = (s32) arg0->unk18;
}

/* 0x017c4, 128 bytes */
void func_017C4(void *arg0) {
    s32 *temp_a0;
    s32 temp_a1;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = arg0 + 0x14;
    temp_s0 = arg0 + arg0->unk60;
    func_01B98(temp_s0, temp_s1->unk14, temp_s1->unk4);
    func_01B98(temp_s0 + temp_s1->unk4, temp_s1->unk18, temp_s1->unk8);
    temp_a0 = temp_s1->unk1C;
    if (temp_a0 != NULL) {
        temp_a1 = temp_s1->unkC;
        if (temp_a1 != 0) {
            func_01BD0(temp_a0, temp_a1 >> 2);
        }
    }
}

/* 0x01844, 100 bytes */
void func_01844(void *arg0) {
    u32 temp_a1;
    u32 temp_v1;
    void *temp_s0;

    temp_s0 = arg0 + arg0->unk1C;
    func_01B98(arg0 + temp_s0->unk24, temp_s0->unk28, temp_s0->unk30);
    temp_a1 = temp_s0->unk34;
    temp_v1 = temp_s0->unk30;
    if (temp_v1 < temp_a1) {
        func_01BD0(temp_s0->unk28 + temp_v1, (s32) ((u32) (temp_a1 - temp_v1) >> 2));
    }
}

/* 0x018a8, 348 bytes */
void func_018A8(void *arg0, void *arg1) {
    s32 *temp_s3;
    s32 temp_v1;
    s32 var_s1;
    u32 temp_a1;
    u32 temp_v0;
    u32 temp_v1_2;
    void *temp_s0;
    void *temp_s4;
    void *temp_v0_2;
    void *var_s0;

    temp_s3 = arg1->unkC;
    temp_s0 = arg0 + arg0->unk1C;
    arg1->unk8 = (s32) (arg1->unk8 + temp_s3);
    temp_v1 = arg1->unk20;
    arg1->unk4 = (s32) (arg1->unk4 + temp_s3);
    temp_s4 = arg0 + arg0->unk20;
    if ((temp_v1 + 1) != 0) {
        arg1->unk20 = (s32) (temp_v1 + temp_s3);
    }
    func_01B98(arg0 + temp_s0->unk24, arg1->unkC, temp_s0->unk30);
    temp_a1 = temp_s0->unk34;
    temp_v1_2 = temp_s0->unk30;
    if (temp_v1_2 < temp_a1) {
        func_01BD0(arg1->unkC + temp_v1_2, (s32) ((u32) (temp_a1 - temp_v1_2) >> 2));
    }
    var_s1 = 1;
    if ((s32) arg0->unk30 > 1) {
        var_s0 = temp_s4 + 0x28;
        do {
            if (var_s0->unk4 == 9) {
                temp_v0 = var_s0->unk24;
                if (temp_v0 == 0) {
                    M2C_BREAK(7);
                }
                temp_v0_2 = (var_s0->unk1C * 0x28) + temp_s4;
                ApplyElfRelSection(temp_s3, var_s0->unk10 + arg0, (u32) var_s0->unk14 / temp_v0, temp_v0_2->unkC, temp_v0_2->unk14);
            }
            var_s1 += 1;
            var_s0 += 0x28;
        } while (var_s1 < (s32) arg0->unk30);
    }
}

/* 0x01a04, 404 bytes, loadcore export 25 */
void ApplyElfRelSection(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_t0;
    s32 *var_t2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_t1;
    s32 var_v1;
    u32 var_v0;
    u8 temp_v1;
    void *var_a1;

    var_t2 = arg1;
    var_t1 = 0;
    if (arg2 > 0) {
        var_a1 = arg1 + 8;
        do {
            temp_v1 = var_a1->unk-4;
            var_t0 = *var_t2 + arg0;
            if (temp_v1 != 4) {
                if ((s32) temp_v1 < 5) {
                    switch (temp_v1) {              // irregular
                    default:
                        var_t1 += 1;
                        break;
                    case 2:
                        *var_t0 += arg0;
                        goto block_20;
                    }
                } else if (temp_v1 != 6) {
                    if ((s32) temp_v1 >= 6) {
                        if (temp_v1 != 0xFA) {
                            var_t1 += 1;
                        } else {
                            do {
                                temp_v1_3 = *var_t0;
                                temp_v1_2 = (s32) (temp_v1_3 << 0x10) >> 0xE;
                                *var_t0 = (temp_v1_3 & 0xFFFF0000) | (((u32) (((u32) (var_a1->unk0 + arg0) >> 0xF) + 1) >> 1) & 0xFFFF);
                                var_t0 += temp_v1_2;
                            } while (temp_v1_2 != 0);
                            var_a1 += 8;
                            var_t2 += 8;
                            var_t1 += 1;
                            goto block_20;
                        }
                    } else {
                        temp_v1_4 = *var_t0;
                        var_v1 = temp_v1_4 & 0xFFFF0000;
                        var_v0 = ((u32) (((u32) ((temp_v1_4 << 0x10) + *(var_a1->unk0 + arg0) + arg0) >> 0xF) + 1) >> 1) & 0xFFFF;
                        goto block_18;
                    }
                } else {
                case 1:
                    *var_t0 = (*var_t0 & 0xFFFF0000) | (((s16) *var_t0 + arg0) & 0xFFFF);
                    goto block_20;
                }
            } else {
                var_v1 = *var_t0 & 0xFC000000;
                var_v0 = (u32) (((((*var_t0 & 0x03FFFFFF) * 4) | ((s32) var_t0 & 0xF0000000)) + arg0) * 0x10) >> 6;
block_18:
                *var_t0 = var_v1 | var_v0;
block_20:
                var_t1 += 1;
            }
            var_a1 += 8;
            var_t2 += 8;
        } while (var_t1 < arg2);
    }
}

/* 0x01b98, 56 bytes */
void func_01B98(u32 arg0, s32 *arg1, u32 arg2) {
    s32 *var_a1;
    s32 temp_v0;
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_v1 = var_a0 + ((arg2 >> 2) * 4);
    if (var_a0 < temp_v1) {
        do {
            temp_v0 = *var_a0;
            var_a0 += 4;
            *var_a1 = temp_v0;
            var_a1 += 4;
        } while (var_a0 < temp_v1);
    }
}

/* 0x01bd0, 32 bytes */
void func_01BD0(s32 *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 > 0) {
        do {
            *var_a0 = 0;
            var_a1 -= 1;
            var_a0 += 4;
        } while (var_a1 > 0);
    }
}

/*
Decompilation failure in function FlushIcache:

Last instruction is missing a delay slot:
jr $t4
*/

/* 0x01c0c, 4 bytes */
void func_01C0C(void) {
    M2C_ERROR(/* mtc0 $zero, $12 */);
}

/* 0x01c18, 220 bytes */
void func_01C18(void) {
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    void *var_t2;

    temp_t6 = *(s32 *)0xBF801450;
    *(void *)0xBF801450 = (s32) (temp_t6 & ~1);
    *(void *)0xBF801450;
    temp_t7 = *(s32 *)0xBF801578;
    *(void *)0xBF801578 = 0;
    *(void *)0xBF801578;
    temp_t5 = *(s32 *)0xFFFE0130;
    *(void *)0xFFFE0130 = 0xC04;
    M2C_ERROR(/* mtc0 $t4, $12 */);
    var_t2 = NULL;
    do {
        var_t2->unk0 = 0;
        var_t2->unk10 = 0;
        var_t2->unk20 = 0;
        var_t2->unk30 = 0;
        var_t2->unk40 = 0;
        var_t2->unk50 = 0;
        var_t2->unk60 = 0;
        var_t2->unk70 = 0;
        var_t2 += 0x80;
    } while (var_t2 != (void *)0xF80);
    M2C_ERROR(/* mtc0 $zero, $12 */);
    *(void *)0xFFFE0130 = temp_t5;
    *(void *)0xFFFE0130;
    *(void *)0xBF801578 = temp_t7;
    *(void *)0xBF801578;
    *(void *)0xBF801450 = temp_t6;
    *(void *)0xBF801450;
    M2C_ERROR(/* mtc0 $t0, $12 */);
}

/*
Decompilation failure in function FlushDcache:

Last instruction is missing a delay slot:
jr $t4
*/

/* 0x01d10, 4 bytes */
void func_01D10(void) {
    M2C_ERROR(/* mtc0 $zero, $12 */);
}

/* 0x01d1c, 220 bytes */
void func_01D1C(void) {
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    void *var_t2;

    temp_t6 = *(s32 *)0xBF801450;
    *(void *)0xBF801450 = (s32) (temp_t6 & ~1);
    *(void *)0xBF801450;
    temp_t7 = *(s32 *)0xBF801578;
    *(void *)0xBF801578 = 0;
    *(void *)0xBF801578;
    temp_t5 = *(s32 *)0xFFFE0130;
    *(void *)0xFFFE0130 = 0xC4;
    M2C_ERROR(/* mtc0 $t4, $12 */);
    var_t2 = NULL;
    do {
        var_t2->unk0 = 0;
        var_t2->unk10 = 0;
        var_t2->unk20 = 0;
        var_t2->unk30 = 0;
        var_t2->unk40 = 0;
        var_t2->unk50 = 0;
        var_t2->unk60 = 0;
        var_t2->unk70 = 0;
        var_t2 += 0x80;
    } while (var_t2 != (void *)0x380);
    M2C_ERROR(/* mtc0 $zero, $12 */);
    *(void *)0xFFFE0130 = temp_t5;
    *(void *)0xFFFE0130;
    *(void *)0xBF801578 = temp_t7;
    *(void *)0xBF801578;
    *(void *)0xBF801450 = temp_t6;
    *(void *)0xBF801450;
    M2C_ERROR(/* mtc0 $t0, $12 */);
}

/*
Decompilation failure in function SetCacheCtrl:

Last instruction is missing a delay slot:
jr $t4
*/

/* 0x01e14, 4 bytes */
void func_01E14(void) {
    M2C_ERROR(/* mtc0 $zero, $12 */);
}

/* 0x01e1c, 36 bytes */
void func_01E1C(s32 arg0) {
    *(s32 *)0xFFFE0130 = arg0;
    *(void *)0xFFFE0130;
    M2C_ERROR(/* mtc0 $t0, $12 */);
}

/* 0x01ec8, 8 bytes, loadcore export 2, loadcore export 18, loadcore export 19 */
void func_01EC8(void) {

}
