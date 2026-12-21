/* SYSMEM: module "System_Memory_Manager" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0xe30 bytes, 20 functions, entry 0x60.
 * Imports:
 * Exports library "sysmem" 1.1 with 16 entries.
 */
s32 func_000DC(s32, ? **);                          // static
? *func_00580(s32 arg0, s32 arg1, void *arg2);      // static
s32 func_0097C(void *arg0);                         // static
void func_00AF8();                                  // static
? *func_00C38(u32 arg0);                            // static
s32 func_00C9C(s32 *);                              // static
s32 func_00CE4(s32);                                // static
extern ? D_00F93;
static s32 (*D_00E70)(s32, s32, s32 *) = NULL;
static s32 D_00E74 = 0;
static ? D_00E80;
static ? *D_00E84;
static s32 (**D_00E88)();

/* 0x00058, 8 bytes, sysmem export 2, sysmem export 11, sysmem export 12, sysmem export 13 */
void func_00058(void) {

}

/* 0x00060, 124 bytes, sysmem export 0, module entry */
s32 func_00060(s32 arg0) {
    s32 temp_v0;
    s32 var_a0;
    u32 temp_v1;

    var_a0 = arg0;
    if (var_a0 > 0x7FFF00) {
        var_a0 = 0x7FFF00;
    }
    temp_v0 = (s32) &D_00F93 & ~0xFF;
    temp_v1 = var_a0 & ~0xFF;
    D_00E84.unk0 = (? *) temp_v0;
    D_00E84.unk-4 = temp_v1;
    D_00E84.unk4 = 0;
    if (temp_v1 >= (u32) (temp_v0 + 0x100)) {
        return func_000DC(var_a0, &D_00E84);
    }
    D_00E84.unk0 = NULL;
    return 0;
}

/* 0x000dc, 300 bytes, sysmem export 1 */
s32 func_000DC(void) {
    ? *var_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *var_v1_2;

    if (D_00E84 != NULL) {
        D_00E84->unk0 = NULL;
        var_a1 = 0;
        var_a0 = 0xC;
        var_v1 = D_00E84;
        do {
            temp_v0 = D_00E84 + var_a0;
            var_a0 += 8;
            var_v1->unk4 = temp_v0;
            var_v1->unk8 = 0;
            var_a1 += 1;
            var_v1 += 8;
        } while (var_a1 < 0x1F);
        var_a1_2 = D_00E80.unk0;
        if (var_a1_2 < 0) {
            var_a1_2 += 0xFF;
        }
        D_00E84->unkF4 = 0;
        D_00E84->unk8 = (s32) ((D_00E84->unk8 & 0x1FFFF) | ((var_a1_2 >> 8) << 0x11));
        if ((AllocSysMemory(0, D_00E80.unk4, NULL) != NULL) || (temp_v0_2 = AllocSysMemory(0, 0xFC, NULL), var_v1_2 = temp_v0_2 + 4, (temp_v0_2 != D_00E80.unk4))) {
            D_00E80.unk4 = 0;
            goto block_12;
        }
        if (var_v1_2 != NULL) {
loop_10:
            temp_a0 = var_v1_2->unk4;
            if (temp_a0 & 1) {
                var_v1_2 = var_v1_2->unk0;
                if (var_v1_2 == NULL) {
                    goto block_12;
                }
                goto loop_10;
            }
            return ((temp_a0 >> 1) & 0x7FFF) << 8;
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return 0;
    }
block_12:
    return 0;
}

/* 0x00208, 44 bytes, sysmem export 6 */
u32 QueryMemSize(void) {
    if (D_00E84.unk0 != NULL) {
        return D_00E84.unk-4;
    }
    return 0U;
}

/* 0x00234, 164 bytes, sysmem export 7 */
u32 QueryMaxFreeMemSize(void) {
    s32 sp10;
    ? *var_a0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_s0;

    var_s0 = 0;
    if (D_00E84 == NULL) {
        return 0U;
    }
    func_00C9C(&sp10);
    var_a0 = D_00E84 + 4;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->unk4;
            temp_v1_2 = temp_v1 >> 0x11;
            if (!(temp_v1 & 1) && (var_s0 < temp_v1_2)) {
                var_s0 = temp_v1_2;
            }
            var_a0 = var_a0->unk0;
        } while (var_a0 != NULL);
    }
    func_00CE4(sp10);
    return var_s0 << 8;
}

/* 0x002d8, 152 bytes, sysmem export 8 */
u32 QueryTotalFreeMemSize(void) {
    s32 sp10;
    ? *var_v1;
    s32 var_s0;
    u32 temp_a0;

    var_s0 = 0;
    if (D_00E84 == NULL) {
        return 0U;
    }
    func_00C9C(&sp10);
    var_v1 = D_00E84 + 4;
    if (var_v1 != NULL) {
        do {
            temp_a0 = var_v1->unk4;
            if (!(temp_a0 & 1)) {
                var_s0 += temp_a0 >> 0x11;
            }
            var_v1 = var_v1->unk0;
        } while (var_v1 != NULL);
    }
    func_00CE4(sp10);
    return var_s0 << 8;
}

/* 0x00370, 136 bytes, sysmem export 4 */
void *AllocSysMemory(s32 mode, s32 size, void *address) {
    s32 sp10;
    ? *temp_s0;

    if ((D_00E84 != NULL) && ((u32) mode < 3U)) {
        func_00C9C(&sp10);
        temp_s0 = func_00580(mode, size, address);
        func_00AF8();
        func_00CE4(sp10);
        return temp_s0;
    }
    return NULL;
}

/* 0x003f8, 128 bytes, sysmem export 5 */
s32 FreeSysMemory(void *memory) {
    s32 sp10;
    ? *var_v0;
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

/* 0x00478, 132 bytes, sysmem export 9 */
s32 QueryBlockTopAddress(u32 arg0) {
    s32 sp10;
    ? *temp_v0;
    s32 var_s1;
    u32 temp_v0_2;
    u32 temp_v1;

    var_s1 = -1;
    func_00C9C(&sp10);
    temp_v0 = func_00C38(arg0);
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk4;
        temp_v0_2 = temp_v1 >> 1;
        if (temp_v1 & 1) {
            var_s1 = (temp_v0_2 & 0x7FFF) << 8;
        } else {
            var_s1 = ((temp_v0_2 & 0x7FFF) << 8) + 0x80000000;
        }
    }
    func_00CE4(sp10);
    return var_s1;
}

/* 0x004fc, 116 bytes, sysmem export 10 */
s32 QueryBlockSize(u32 arg0) {
    s32 sp10;
    ? *temp_v0;
    s32 var_s1;
    u32 temp_v0_2;

    var_s1 = -1;
    func_00C9C(&sp10);
    temp_v0 = func_00C38(arg0);
    if (temp_v0 != NULL) {
        temp_v0_2 = temp_v0->unk4;
        var_s1 = (temp_v0_2 >> 0x11) << 8;
        if (!(temp_v0_2 & 1)) {
            var_s1 |= 0x80000000;
        }
    }
    func_00CE4(sp10);
    return var_s1;
}

/* 0x00570, 16 bytes, sysmem export 3 */
? *GetSysmemInternalData(void) {
    return &D_00E80;
}

/* 0x00580, 1020 bytes */
? *func_00580(s32 arg0, s32 arg1, u32 arg2) {
    ? *sp0;
    u32 sp4;
    ? *sp8;
    u32 spC;
    ? *temp_a0_3;
    ? *temp_t2;
    ? *temp_t2_2;
    ? *var_a0;
    ? *var_t0;
    ? *var_t0_2;
    ? *var_t0_3;
    ? *var_t0_4;
    s32 temp_a1_2;
    s32 var_a2;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_4;
    u32 temp_a1;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_t3;
    u32 temp_t3_2;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u32 var_v0_2;
    u32 var_v0_3;

    temp_t1 = (u32) (arg1 + 0xFF) >> 8;
    var_v0 = 0;
    if (temp_t1 != 0) {
        if (arg0 != 1) {
            if (arg0 < 2) {
                if (arg0 != 0) {
                    return NULL;
                }
                var_t0 = D_00E84 + 4;
                var_v0 = 0;
                if (var_t0 != NULL) {
loop_8:
                    temp_v1 = var_t0->unk4;
                    if ((temp_v1 & 1) || ((u32) (temp_v1 >> 0x11) < temp_t1)) {
                        var_t0 = var_t0->unk0;
                        if (var_t0 != NULL) {
                            goto loop_8;
                        }
                    }
                    var_v0 = 0;
                    if (var_t0 != NULL) {
                        temp_v1_2 = var_t0->unk4;
                        var_v0_2 = temp_v1_2 | 1;
                        if ((temp_v1_2 >> 0x11) != temp_t1) {
                            var_v0_3 = temp_v1_2 >> 1;
                            goto block_37;
                        }
                        goto block_35;
                    }
                    // Duplicate return node #40. Try simplifying control flow for better match
                    return (? *) var_v0;
                }
                // Duplicate return node #40. Try simplifying control flow for better match
                return (? *) var_v0;
            }
            if (arg0 != 2) {
                return NULL;
            }
            var_v0 = 0;
            if (!(arg2 & 0xFF)) {
                temp_a3 = arg2 >> 8;
                var_t0 = D_00E84 + 4;
loop_25:
                var_v0 = 0;
                if (var_t0 != NULL) {
                    temp_v1_3 = var_t0->unk4;
                    temp_a0 = (temp_v1_3 >> 1) & 0x7FFF;
                    var_v0 = 0;
                    if (temp_a3 >= temp_a0) {
                        if ((temp_v1_3 & 1) || ((u32) (temp_a0 + (temp_v1_3 >> 0x11)) < (u32) (temp_a3 + temp_t1))) {
                            var_t0 = var_t0->unk0;
                            goto loop_25;
                        }
                        temp_a1 = (temp_v1_3 >> 1) & 0x7FFF;
                        if (temp_a1 < temp_a3) {
                            temp_v0 = temp_v1_3 >> 0x11;
                            temp_a1_2 = (temp_a1 + temp_v0) - temp_a3;
                            temp_a0_2 = (temp_v1_3 & 0x1FFFF) | ((temp_v0 - temp_a1_2) << 0x11);
                            var_t0->unk4 = temp_a0_2;
                            temp_v1_4 = ((((sp4 & 0xFFFF0001) | (((((temp_a0_2 >> 1) & 0x7FFF) + (temp_a0_2 >> 0x11)) & 0x7FFF) * 2)) & 0x1FFFF) | (temp_a1_2 << 0x11)) & ~1 & 0xFFFEFFFF;
                            sp4 = temp_v1_4;
                            var_t0_2 = var_t0->unk0;
                            temp_a0_3 = var_t0_2;
                            if ((s32) (temp_v1_4 >> 0x11) > 0) {
                                do {
                                    temp_t2 = var_t0_2->unk0;
                                    temp_t3 = var_t0_2->unk4;
                                    sp8 = temp_t2;
                                    spC = temp_t3;
                                    var_t0_2->unk0 = sp0;
                                    var_t0_2->unk4 = sp4;
                                    var_t0_2->unk0 = sp8;
                                    sp0 = temp_t2;
                                    sp4 = temp_t3;
                                    var_t0_2 = var_t0_2->unk0;
                                } while ((s32) (sp4 >> 0x11) > 0);
                            }
                            var_t0 = temp_a0_3;
                        }
                        temp_v1_5 = var_t0->unk4;
                        var_v0_2 = temp_v1_5 | 1;
                        if ((temp_v1_5 >> 0x11) == temp_t1) {
                            goto block_35;
                        }
                        var_v0_3 = temp_v1_5 >> 1;
block_37:
                        var_a2 = (var_v0_3 & 0x7FFF) << 8;
                        sp0 = var_t0->unk0;
                        sp4 = var_t0->unk4;
                        var_t0->unk4 = (u32) (((var_t0->unk4 | 1) & 0x1FFFF) | (temp_t1 << 0x11));
                        temp_v1_6 = (sp4 & 0xFFFF0001) | (((((sp4 >> 1) & 0x7FFF) + temp_t1) & 0x7FFF) * 2);
                        sp4 = (temp_v1_6 & 0x1FFFF) | (((temp_v1_6 >> 0x11) - temp_t1) << 0x11);
                        var_t0_3 = var_t0->unk0;
                        goto block_38;
                    }
                }
                // Duplicate return node #40. Try simplifying control flow for better match
                return (? *) var_v0;
            }
            // Duplicate return node #40. Try simplifying control flow for better match
            return (? *) var_v0;
        }
        var_t0_4 = D_00E84 + 4;
        var_a0 = NULL;
        if (var_t0_4 != NULL) {
            do {
                temp_v1_7 = var_t0_4->unk4;
                if (!(temp_v1_7 & 1) && ((u32) (temp_v1_7 >> 0x11) >= temp_t1)) {
                    var_a0 = var_t0_4;
                }
                var_t0_4 = var_t0_4->unk0;
            } while (var_t0_4 != NULL);
        }
        var_t0 = var_a0;
        var_v0 = 0;
        if (var_t0 != NULL) {
            temp_v0_2 = var_t0->unk4;
            temp_v1_8 = temp_v0_2 >> 0x11;
            if (temp_v1_8 == temp_t1) {
                var_v0_2 = temp_v0_2 | 1;
block_35:
                var_t0->unk4 = var_v0_2;
                return (? *) (((var_v0_2 >> 1) & 0x7FFF) << 8);
            }
            temp_a0_4 = (temp_v0_2 & 0x1FFFF) | ((temp_v1_8 - temp_t1) << 0x11);
            var_t0->unk4 = temp_a0_4;
            temp_v1_9 = (((sp4 & 0xFFFF0001) | (((((temp_a0_4 >> 1) & 0x7FFF) + (temp_a0_4 >> 0x11)) & 0x7FFF) * 2)) & 0x1FFFF) | (temp_t1 << 0x11) | 1;
            sp4 = temp_v1_9;
            var_t0_3 = var_t0->unk0;
            var_a2 = ((temp_v1_9 >> 1) & 0x7FFF) << 8;
block_38:
            var_v0 = var_a2;
            if ((s32) (sp4 >> 0x11) > 0) {
                do {
                    temp_t2_2 = var_t0_3->unk0;
                    temp_t3_2 = var_t0_3->unk4;
                    sp8 = temp_t2_2;
                    spC = temp_t3_2;
                    var_t0_3->unk0 = sp0;
                    var_t0_3->unk4 = sp4;
                    var_t0_3->unk0 = sp8;
                    sp0 = temp_t2_2;
                    sp4 = temp_t3_2;
                    var_t0_3 = var_t0_3->unk0;
                    var_v0 = var_a2;
                } while ((s32) (sp4 >> 0x11) > 0);
            }
            // Duplicate return node #40. Try simplifying control flow for better match
            return (? *) var_v0;
        }
        // Duplicate return node #40. Try simplifying control flow for better match
        return (? *) var_v0;
    }
    return (? *) var_v0;
}

/* 0x0097c, 380 bytes */
s32 func_0097C(u32 arg0) {
    ? *temp_a0;
    ? *temp_t1;
    ? *var_a1;
    ? *var_a1_2;
    ? *var_a3;
    ? *var_t1;
    s32 var_a2;
    s32 var_a2_2;
    u32 temp_a0_2;
    u32 temp_t0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;

    if (arg0 & 0xFF) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return -1;
    }
    var_a1 = D_00E84 + 0x14;
    var_t1 = NULL;
    if (var_a1 != NULL) {
loop_3:
        temp_v1 = var_a1->unk4;
        if (((temp_v1 >> 0x11) == 0) || (((temp_v1 >> 1) & 0x7FFF) != (arg0 >> 8))) {
            var_t1 = var_a1;
            var_a1 = var_a1->unk0;
            if (var_a1 != NULL) {
                goto loop_3;
            }
        }
        if (var_a1 != NULL) {
            temp_v1_2 = var_a1->unk4;
            var_a2 = 0;
            if (temp_v1_2 & 1) {
                var_a3 = NULL;
                temp_a0 = var_a1->unk0;
                temp_v1_3 = temp_v1_2 & ~1;
                var_a1->unk4 = temp_v1_3;
                if (temp_a0 != NULL) {
                    temp_a0_2 = temp_a0->unk4;
                    if (!(temp_a0_2 & 1)) {
                        var_a3 = var_a1->unk0;
                        var_a2 = 1;
                        var_a1->unk4 = (u32) ((temp_v1_3 & 0x1FFFF) | (((temp_v1_3 >> 0x11) + (temp_a0_2 >> 0x11)) << 0x11));
                    }
                }
                if (var_t1 != NULL) {
                    temp_t0 = var_t1->unk4;
                    if (!(temp_t0 & 1)) {
                        var_a3 = var_a1;
                        var_a2 += 1;
                        var_t1->unk4 = (u32) ((temp_t0 & 0x1FFFF) | (((temp_t0 >> 0x11) + ((u32) var_a3->unk4 >> 0x11)) << 0x11));
                    }
                }
                var_a2_2 = var_a2 - 1;
                if (var_a2 == 0) {
                    return 0;
                }
                var_a1_2 = var_a3;
                if (var_a2_2 != -1) {
                    do {
                        var_a1_2 = *var_a1_2;
                        var_a2_2 -= 1;
                    } while (var_a2_2 != -1);
                }
                if (var_a1_2 != NULL) {
                    do {
                        temp_t1 = var_a3->unk0;
                        var_a3->unk0 = var_a1_2->unk0;
                        var_a3->unk4 = (s32) var_a1_2->unk4;
                        var_a3->unk0 = temp_t1;
                        var_a1_2 = var_a1_2->unk0;
                        var_a3 = temp_t1;
                    } while (var_a1_2 != NULL);
                }
                return 0;
            }
        }
        // Duplicate return node #1. Try simplifying control flow for better match
        return -1;
    }
    return -1;
}

/* 0x00af8, 320 bytes */
void func_00AF8(void) {
    ? *temp_a0;
    ? *temp_s0;
    ? *temp_v0;
    ? *temp_v1;
    ? *var_s0;
    ? *var_s0_2;
    ? *var_v1;
    s32 var_a0;
    u32 var_a1;
    void *temp_v0_2;

    var_s0 = D_00E84;
    if (*var_s0 != NULL) {
        do {
            var_s0 = *var_s0;
        } while (*var_s0 != NULL);
    }
    if ((s32) ((u32) var_s0->unkE0 >> 0x11) > 0) {
        temp_v0 = func_00580(0, 0x100, NULL);
        var_s0->unk0 = temp_v0;
        if (temp_v0 != NULL) {
            var_a1 = 0;
            var_s0->unkF4 = (? *) (temp_v0 + 4);
            temp_s0 = var_s0->unk0;
            var_a0 = 0xC;
            var_v1 = temp_s0;
            temp_s0->unk0 = NULL;
            do {
                temp_v0_2 = temp_s0 + var_a0;
                var_a0 += 8;
                var_v1->unk4 = temp_v0_2;
                var_v1->unk8 = 0;
                var_a1 += 1;
                var_v1 += 8;
            } while (var_a1 < 0x1FU);
            temp_s0->unkF4 = 0;
        }
    }
    var_s0_2 = D_00E84;
    if (*var_s0_2 != NULL) {
loop_8:
        temp_v1 = var_s0_2->unk0;
        if (*temp_v1 != NULL) {
            var_s0_2 = temp_v1;
            goto loop_8;
        }
        temp_a0 = var_s0_2->unk0;
        if ((temp_a0 != NULL) && (((u32) var_s0_2->unkE0 >> 0x11) == 0)) {
            var_s0_2->unkF4 = 0;
            var_s0_2->unk0 = NULL;
            func_0097C(temp_a0);
        }
    }
}

/* 0x00c38, 100 bytes */
? *func_00C38(u32 arg0) {
    ? *var_v1;
    s32 temp_a1;
    u32 temp_a2;

    var_v1 = D_00E84 + 4;
    if (var_v1 != NULL) {
loop_1:
        temp_a2 = var_v1->unk4;
        temp_a1 = (temp_a2 >> 1) & 0x7FFF;
        if ((arg0 < (u32) (temp_a1 << 8)) || (arg0 >= (u32) ((temp_a1 + (temp_a2 >> 0x11)) << 8))) {
            var_v1 = var_v1->unk0;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v1;
}

/* 0x00c9c, 72 bytes */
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

/* 0x00ce4, 72 bytes */
s32 func_00CE4(void) {
    s32 (*temp_v0)();

    if (D_00E88 != NULL) {
        temp_v0 = D_00E88->unk4;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x00d2c, 72 bytes */
s32 func_00D2C(void) {
    s32 (*temp_v0)();

    if (D_00E88 != NULL) {
        temp_v0 = D_00E88->unk8;
        if (temp_v0 != NULL) {
            return temp_v0();
        }
    }
    return 0;
}

/* 0x00d80, 76 bytes, sysmem export 14 */
s32 Kprintf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00E70 != NULL) {
        var_v0 = D_00E70(D_00E74, arg0, &arg1);
    }
    return var_v0;
}

/* 0x00dcc, 100 bytes, sysmem export 15 */
void KprintfSet(s32 (*arg0)(s32, s32, s32 *), s32 arg1) {
    if ((D_00E70 != NULL) && (arg0 != NULL)) {
        arg0(arg1, Kprintf(0));
    }
    D_00E74 = arg1;
    D_00E70 = arg0;
}
