/* IOMAN: module "IO/File_Manager" version 2.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1e60 bytes, 45 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 14:Kprintf
 *   loadcore 1.3: 6:RegisterLibraryEntries, 12:QueryBootMode, 27:SetRebootTimeLibraryHandlingMode
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sysclib 1.4: 8:look_ctype_table, 17:bzero, 22:strcmp, 25:index, 27:strlen, 30:strncpy, 36:strtol
 *   thbase 1.2: 14:ChangeThreadPriority, 22:ReferThreadStatus
 * Exports library "ioman" 1.4 with 35 entries.
 */
struct _struct_D_02068_0x10 {
    /* 0x00 */ s32 unk0;                            // inferred
    /* 0x04 */ char pad4[0xC];                      // maybe part of unk0[4]?
};                                                  // size = 0x10

? Kprintf(? *, s8 *, ? **);                         // extern
void *QueryBootMode(?);                             // extern
? ReferThreadStatus(?, ? *);                        // extern
? SetRebootTimeLibraryHandlingMode(? *, ?);         // extern
s32 index(s8 *, ?);                                 // extern
s32 look_ctype_table(s8);                           // extern
s32 func_001F4(s8 *arg0);                           // static
s32 func_00FAC(s32 arg0, s8 *arg1, ? arg2);         // static
? *func_015D8();                                    // static
void *func_01678(u32 arg0);                         // static
s8 *func_01780(s8 *arg0, s8 ***arg1, s32 *arg2);    // static
void func_01B90();                                  // static
void func_01C24();                                  // static
void func_01C5C();                                  // static
s32 io_close(s32 arg0);                             // static
s32 io_open(s8 *arg0, s32 arg1, s32 arg2, s32 arg3); // static
s32 io_write(? arg1, s8 *arg2, u32);                // static
void ioman_export23(s32 arg0);                      // static
extern ? D_01CA0;
extern s32 D_02050;
extern ? *D_02054;
extern s32 D_02058;
extern ? *D_0205C;
static s8 D_01F38[0x14] = {
    0x69,
    0x6E,
    0x76,
    0x61,
    0x6C,
    0x69,
    0x64,
    0x20,
    0x6C,
    0x73,
    0x65,
    0x65,
    0x6B,
    0x20,
    0x61,
    0x72,
    0x67,
    0xD,
    0xA,
    0,
};
static s8 D_01F4C[0x28] = {
    0x69,
    0x6F,
    0x20,
    0x72,
    0x65,
    0x71,
    0x75,
    0x65,
    0x73,
    0x74,
    0x20,
    0x66,
    0x6F,
    0x72,
    0x20,
    0x75,
    0x6E,
    0x73,
    0x75,
    0x70,
    0x70,
    0x6F,
    0x72,
    0x74,
    0x65,
    0x64,
    0x20,
    0x6F,
    0x70,
    0x65,
    0x72,
    0x61,
    0x74,
    0x69,
    0x6F,
    0x6E,
    0xD,
    0xA,
    0,
    0,
};
static ? D_01F74;                                   // unable to generate initializer: unknown type
static s32 D_01FAC = 1;
static ? D_0201C;                                   // unable to generate initializer: unknown type
static ? D_02030;                                   // unable to generate initializer: unknown type
static ? D_02060;
static struct _struct_D_02068_0x10 D_02068[0x1F];
static ? *D_02260[0x20];
static ? D_01EF8;                                   // unable to generate initializer: unknown type; const
static s8 D_01F08[0x18] = {
    0x64,
    0x75,
    0x6D,
    0x6D,
    0x79,
    0x74,
    0x74,
    0x79,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 184 bytes, ioman export 0, module entry */
s32 func_00000(void) {
    ? **var_v1;
    s32 var_a0;
    s32 var_v0;

    if (RegisterLibraryEntries(&D_01CA0) != 0) {
        return 1;
    }
    SetRebootTimeLibraryHandlingMode(&D_01CA0, 2);
    D_02050 = 0;
    bzero(D_02260, 0x80U);
    var_a0 = 0xE;
    var_v1 = &D_02260[0x1E];
    var_v0 = 0x70;
    D_0205C = NULL;
    D_02054 = D_02260;
    do {
        *(D_02260 + var_v0) = var_v1;
        var_v1 -= 8;
        var_a0 -= 1;
        var_v0 -= 8;
    } while (var_a0 >= 0);
    bzero(&D_02060, 0x200U);
    ioman_export23(0);
    return 0;
}

/* 0x000b8, 108 bytes, ioman export 2 */
s32 func_000B8(s32 arg0) {
    ? *temp_a0;
    ? *var_s0;

    if (arg0 == 0) {
        var_s0 = D_0205C;
        if (var_s0 != NULL) {
            do {
                temp_a0 = var_s0[1];
                ((? (*)(? *)) temp_a0[4][1])(temp_a0);
                var_s0[1] = NULL;
                var_s0 = var_s0->unk0;
            } while (var_s0 != NULL);
        }
    }
    return 0;
}

/* 0x00124, 208 bytes, ioman export 23 */
void ioman_export23(s32 arg0) {
    ? sp10;
    s8 *var_a0;
    void *temp_v0;

    temp_v0 = QueryBootMode(3);
    if ((temp_v0 == NULL) || !(temp_v0->unk4 & 4)) {
        ReferThreadStatus(0, &sp10);
        ChangeThreadPriority(0, 4);
        switch (arg0) {                             // irregular
        case 0:
            io_close(0);
            io_close(1);
            func_01C24();
            var_a0 = "tty:";
block_7:
            func_001F4(var_a0);
            break;
        case 1:
            io_close(0);
            io_close(1);
            func_01C5C();
            var_a0 = "dummytty:";
            goto block_7;
        }
        ChangeThreadPriority(0, sp30);
    }
}

/* 0x001f4, 84 bytes */
s32 func_001F4(s8 *arg0) {
    if (io_open((s8 *)3) == 0) {
        if (io_open(arg0, 2) == 1) {
            return 0;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return -1;
    }
    return -1;
}

/* 0x00248, 248 bytes, ioman export 4 */
s32 io_open(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 temp_s2;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_s2 = *((s32) &(s8) arg2 & ~3);
    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    temp_v0->unk0 = arg1;
    temp_v0->unk4 = sp14;
    temp_v0->unk8 = sp10;
    var_v0 = sp10->unk10->unkC(temp_v0, temp_v0_2, arg1, temp_s2);
    var_v1 = -var_v0;
    if (var_v0 >= 0) {
        return (s32) (temp_v0 - &D_02060) >> 4;
    }
block_6:
    D_02058 = var_v1;
    temp_v0->unk8 = NULL;
    return var_v0;
}

/* 0x00340, 208 bytes, ioman export 8 */
s32 io_lseek(? arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 == NULL) {
        D_02058 = 9;
        return -9;
    }
    if ((arg2 < 3) && (arg2 >= 0)) {
        temp_v0 = temp_v0_2->unk8->unk10->unk1C(temp_v0_2, arg1, arg2);
        var_v0 = temp_v0;
        if (temp_v0 < 0) {
            D_02058 = -temp_v0;
            return temp_v0;
        }
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    io_write(1, D_01F38, strlen(D_01F38));
    D_02058 = 0x16;
    var_v0 = -0x16;
    return var_v0;
}

/* 0x00410, 300 bytes, ioman export 30 */
s32 ioman_export30(? arg2, ? arg3, s32 arg4) {
    s32 temp_v0;
    u64 temp_ret;
    void *temp_a1;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 == NULL) {
        D_02058 = 9;
        return -9;
    }
    temp_a1 = temp_v0_2->unk8;
    if ((temp_a1->unk4 & 0xF0000000) != 0x10000000) {
        D_02058 = 0x30;
        return -0x30;
    }
    if ((arg4 < 3) && (arg4 >= 0)) {
        temp_ret = temp_a1->unk10->unk58(temp_v0_2, temp_a1, arg2, arg3, arg4);
        temp_v0 = temp_ret;
        if ((s32) (u32) temp_ret < 0) {
            D_02058 = -temp_v0;
        }
        return temp_v0;
    }
    io_write(1, D_01F38, strlen(D_01F38));
    D_02058 = 0x16;
    return -0x16;
}

/* 0x0053c, 160 bytes, ioman export 6 */
s32 io_read(? arg1, ? arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 != NULL) {
        if (!(temp_v0_2->unk0 & 1)) {
            goto block_3;
        }
        temp_v0 = temp_v0_2->unk8->unk10->unk14(temp_v0_2, arg1, arg2);
        if (temp_v0 < 0) {
            D_02058 = -temp_v0;
        }
        return temp_v0;
    }
block_3:
    D_02058 = 9;
    return -9;
}

/* 0x005dc, 160 bytes, ioman export 7 */
s32 io_write(? arg1, s8 *arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 != NULL) {
        if (!(temp_v0_2->unk0 & 2)) {
            goto block_3;
        }
        temp_v0 = temp_v0_2->unk8->unk10->unk18(temp_v0_2, arg1, arg2);
        if (temp_v0 < 0) {
            D_02058 = -temp_v0;
        }
        return temp_v0;
    }
block_3:
    D_02058 = 9;
    return -9;
}

/* 0x0067c, 192 bytes, ioman export 5, ioman export 14 */
s32 io_close(s32 arg0) {
    s32 (*var_v0)(void *);
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = func_01678();
    if (temp_v0 == NULL) {
        D_02058 = 9;
        return -9;
    }
    if (!(temp_v0->unk0 & 8)) {
        var_v0 = temp_v0->unk8->unk10->unk10;
    } else {
        var_v0 = temp_v0->unk8->unk10->unk34;
    }
    temp_v1 = var_v0(temp_v0);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    if (temp_v1 >= 0) {
        return arg0;
    }
    D_02058 = -temp_v1;
    return temp_v1;
}

/* 0x0073c, 140 bytes, ioman export 9 */
s32 io_ioctl(? arg1, ? arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 == NULL) {
        D_02058 = 9;
        return -9;
    }
    temp_v0 = temp_v0_2->unk8->unk10->unk20(temp_v0_2, arg1, arg2);
    if (temp_v0 < 0) {
        D_02058 = -temp_v0;
    }
    return temp_v0;
}

/* 0x007c8, 212 bytes, ioman export 34 */
s32 ioman_export34(? arg1, ? arg2, ? arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    void *temp_a1;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if (temp_v0_2 == NULL) {
        D_02058 = 9;
        return -9;
    }
    temp_a1 = temp_v0_2->unk8;
    if ((temp_a1->unk4 & 0xF0000000) != 0x10000000) {
        D_02058 = 0x30;
        return -0x30;
    }
    temp_v0 = temp_a1->unk10->unk68(temp_v0_2, arg1, arg2, arg3, arg4, arg5);
    if (temp_v0 < 0) {
        D_02058 = -temp_v0;
    }
    return temp_v0;
}

/* 0x0089c, 200 bytes, ioman export 13 */
s32 io_dopen(s8 *arg0) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    temp_v0->unk0 = 8;
    temp_v0->unk4 = sp14;
    temp_v0->unk8 = sp10;
    var_v0 = sp10->unk10->unk30(temp_v0, temp_v0_2);
    var_v1 = -var_v0;
    if (var_v0 >= 0) {
        return (s32) (temp_v0 - &D_02060) >> 4;
    }
block_6:
    D_02058 = var_v1;
    temp_v0->unk8 = NULL;
    return var_v0;
}

/* 0x00964, 144 bytes, ioman export 15 */
s32 io_dread(? arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0_2 = func_01678();
    if ((temp_v0_2 == NULL) || !(temp_v0_2->unk0 & 8)) {
        D_02058 = 9;
        return -9;
    }
    temp_v0 = temp_v0_2->unk8->unk10->unk38(temp_v0_2, arg1);
    if (temp_v0 < 0) {
        D_02058 = -temp_v0;
    }
    return temp_v0;
}

/* 0x009f4, 200 bytes, ioman export 10 */
s32 io_remove(s8 *arg0) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        D_02058 = 0x13;
        temp_v0->unk8 = NULL;
        return -0x13;
    }
    temp_v0->unk4 = sp14;
    temp_v0->unk8 = sp10;
    temp_v1 = sp10->unk10->unk24(temp_v0, temp_v0_2);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
        var_v0 = temp_v1;
    }
    return var_v0;
}

/* 0x00abc, 44 bytes, ioman export 11 */
void io_mkdir(s8 *arg0, ? arg1) {
    func_00FAC(4, arg0, arg1);
}

/* 0x00ae8, 40 bytes, ioman export 12 */
void io_rmdir(s8 *arg0) {
    func_00FAC(5, arg0, 0);
}

/* 0x00b10, 300 bytes */
s32 func_00B10(s32 arg0, s8 *arg1, ? arg2, ? arg3) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg1, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        D_02058 = 0x13;
        temp_v0->unk8 = NULL;
        return -0x13;
    }
    temp_v0->unk4 = sp14;
    temp_v0->unk8 = sp10;
    if (arg0 == 1) {
        var_v1 = sp10->unk10->unk40(temp_v0, temp_v0_2, arg2, arg3);
    } else if (arg0 == 2) {
        var_v1 = sp10->unk10->unk3C(temp_v0, temp_v0_2, arg2);
    } else {
        var_v1 = 0x13;
    }
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (var_v1 < 0) {
        D_02058 = -var_v1;
        var_v0 = var_v1;
    }
    return var_v0;
}

/* 0x00c3c, 48 bytes, ioman export 16 */
void io_getstat(s8 *arg0, ? arg1) {
    func_00B10(2, arg0, arg1, 0);
}

/* 0x00c6c, 52 bytes, ioman export 17 */
void io_chstat(s8 *arg0, ? arg1, ? arg2) {
    func_00B10(1, arg0, arg1, arg2);
}

/* 0x00ca0, 244 bytes, ioman export 18 */
s32 io_format(s8 *arg0, ? arg1, ? arg2, s32 arg3) {
    s8 **sp18;
    s32 sp1C;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp18, &sp1C);
    if (temp_v0_2 == (s8 *)-1) {
        D_02058 = 0x13;
        temp_v0->unk8 = NULL;
        return -0x13;
    }
    temp_v0->unk4 = sp1C;
    temp_v0->unk8 = sp18;
    temp_v1 = sp18->unk10->unk8(temp_v0, temp_v0_2, arg1, arg2, arg3);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
        var_v0 = temp_v1;
    }
    return var_v0;
}

/* 0x00d94, 408 bytes */
s32 func_00D94(s32 arg0, s8 *arg1, s8 *arg2) {
    s8 **sp10;
    s32 sp14;
    s8 **sp18;
    s32 sp1C;
    ? *temp_v0;
    s32 (*var_v0_3)(? *, s8 *, s8 *);
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_v0_2;
    s8 *var_a2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg1, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0_2 = -0x13;
        var_v1 = 0x13;
        goto block_12;
    }
    if (index(arg2, 0x3A) != 0) {
        var_a2 = func_01780(arg2, &sp18, &sp1C);
        var_v0_2 = -0x12;
        if ((var_a2 == (s8 *)-1) || (var_v0_2 = -0x12, (sp18 != sp10)) || (var_v0_2 = -0x12, (sp14 != sp1C))) {
            var_v1 = 0x12;
            goto block_12;
        }
        goto block_10;
    }
    var_a2 = arg2;
block_10:
    var_v0_2 = -0x30;
    if ((sp10->unk4 & 0xF0000000) != 0x10000000) {
        var_v1 = 0x30;
block_12:
        D_02058 = var_v1;
        temp_v0->unk8 = NULL;
        return var_v0_2;
    }
    temp_v0->unk8 = sp10;
    temp_v0->unk4 = sp14;
    if (arg0 == 7) {
        var_v0_3 = sp10->unk10->unk44;
        goto block_17;
    }
    var_v1_2 = 0x13;
    if (arg0 == 8) {
        var_v0_3 = sp10->unk10->unk60;
block_17:
        var_v1_2 = var_v0_3(temp_v0, temp_v0_2, var_a2);
    }
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (var_v1_2 < 0) {
        D_02058 = -var_v1_2;
        var_v0 = var_v1_2;
    }
    return var_v0;
}

/* 0x00f2c, 44 bytes, ioman export 25 */
void ioman_export25(s8 *arg0, s8 *arg1) {
    func_00D94(7, arg0, arg1);
}

/* 0x00f58, 44 bytes, ioman export 32 */
void ioman_export32(s8 *arg0, s8 *arg1) {
    func_00D94(8, arg0, arg1);
}

/* 0x00f84, 40 bytes, ioman export 26 */
void ioman_export26(s8 *arg0) {
    func_00FAC(0x103, arg0, 0);
}

/* 0x00fac, 396 bytes */
s32 func_00FAC(s32 arg0, s8 *arg1, ? arg2) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 (*var_v0_3)(? *, s8 *);
    s32 (*var_v0_4)(? *, s8 *, ?);
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg1, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0_2 = -0x13;
        var_v1 = 0x13;
        goto block_7;
    }
    if (arg0 & 0x100) {
        var_v0_2 = -0x30;
        if ((sp10->unk4 & 0xF0000000) != 0x10000000) {
            var_v1 = 0x30;
block_7:
            D_02058 = var_v1;
            temp_v0->unk8 = NULL;
            return var_v0_2;
        }
    }
    temp_v0->unk4 = sp14;
    temp_v0->unk8 = sp10;
    switch (arg0) {                                 // irregular
    case 0x103:
        var_v0_3 = sp10->unk10->unk48;
block_14:
        var_v1_2 = var_v0_3(temp_v0, temp_v0_2);
        break;
    case 0x4:
        var_v0_4 = sp10->unk10->unk28;
block_17:
        var_v1_2 = var_v0_4(temp_v0, temp_v0_2, arg2);
        break;
    case 0x5:
        var_v0_3 = sp10->unk10->unk2C;
        goto block_14;
    case 0x106:
        var_v0_4 = sp10->unk10->unk4C;
        goto block_17;
    default:
        var_v1_2 = 0x13;
        break;
    }
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (var_v1_2 < 0) {
        D_02058 = -var_v1_2;
        var_v0 = var_v1_2;
    }
    return var_v0;
}

/* 0x01138, 44 bytes, ioman export 27 */
void ioman_export27(s8 *arg0, ? arg1) {
    func_00FAC(0x106, arg0, arg1);
}

/* 0x01164, 292 bytes, ioman export 28 */
s32 ioman_export28(s8 *arg0, ? arg1, ? arg2, s32 arg3, s32 arg4) {
    s8 **sp18;
    s32 sp1C;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp18, &sp1C);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0_2 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    var_v1 = 0x30;
    if ((sp18->unk4 & 0xF0000000) != 0x10000000) {
        var_v0_2 = -0x30;
block_6:
        D_02058 = var_v1;
        temp_v0->unk8 = NULL;
        return var_v0_2;
    }
    temp_v0->unk8 = sp18;
    temp_v0->unk4 = sp1C;
    temp_v1 = sp18->unk10->unk50(temp_v0, temp_v0_2, arg1, arg2, arg3, arg4);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
        var_v0 = temp_v1;
    }
    return var_v0;
}

/* 0x01288, 240 bytes, ioman export 29 */
s32 ioman_export29(s8 *arg0) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0_2 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    var_v1 = 0x30;
    if ((sp10->unk4 & 0xF0000000) != 0x10000000) {
        var_v0_2 = -0x30;
block_6:
        D_02058 = var_v1;
        temp_v0->unk8 = NULL;
        return var_v0_2;
    }
    temp_v0->unk8 = sp10;
    temp_v0->unk4 = sp14;
    temp_v1 = sp10->unk10->unk54(temp_v0, temp_v0_2);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    var_v0 = 0;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
        var_v0 = temp_v1;
    }
    return var_v0;
}

/* 0x01378, 296 bytes, ioman export 31 */
s32 ioman_export31(s8 *arg0, ? arg1, ? arg2, s32 arg3, s32 arg4, s32 arg5) {
    s8 **sp20;
    s32 sp24;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp20, &sp24);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    var_v0 = -0x30;
    if ((sp20->unk4 & 0xF0000000) != 0x10000000) {
        var_v1 = 0x30;
block_6:
        D_02058 = var_v1;
        temp_v0->unk8 = NULL;
        return var_v0;
    }
    temp_v0->unk8 = sp20;
    temp_v0->unk4 = sp24;
    temp_v1 = sp20->unk10->unk5C(temp_v0, temp_v0_2, arg1, arg2, arg3, arg4, arg5);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
    }
    return temp_v1;
}

/* 0x014a0, 264 bytes, ioman export 33 */
s32 ioman_export33(s8 *arg0, ? arg1, ? arg2) {
    s8 **sp10;
    s32 sp14;
    ? *temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0_2;

    temp_v0 = func_015D8();
    if (temp_v0 == NULL) {
        D_02058 = 0x18;
        return -0x18;
    }
    temp_v0_2 = func_01780(arg0, &sp10, &sp14);
    if (temp_v0_2 == (s8 *)-1) {
        var_v0 = -0x13;
        var_v1 = 0x13;
        goto block_6;
    }
    var_v0 = -0x30;
    if ((sp10->unk4 & 0xF0000000) != 0x10000000) {
        var_v1 = 0x30;
block_6:
        D_02058 = var_v1;
        temp_v0->unk8 = NULL;
        return var_v0;
    }
    temp_v0->unk8 = sp10;
    temp_v0->unk4 = sp14;
    temp_v1 = sp10->unk10->unk64(temp_v0, temp_v0_2, arg1, arg2);
    temp_v0->unk0 = 0;
    temp_v0->unk8 = NULL;
    if (temp_v1 < 0) {
        D_02058 = -temp_v1;
    }
    return temp_v1;
}

/* 0x015a8, 48 bytes */
void func_015A8(s8 *arg0, ? **arg1) {
    Kprintf("ioabort exit:%s %s\n", arg0, arg1);
}

/* 0x015d8, 160 bytes */
? *func_015D8(void) {
    s32 sp10;
    ? *var_s0;
    s32 *var_v1;
    void *temp_v1;

    CpuSuspendIntr(&sp10);
    var_s0 = &D_02060;
    temp_v1 = &D_02060 + 0x200;
    if ((u32) &D_02060 < (u32) temp_v1) {
        var_v1 = &D_02060 + 8;
loop_2:
        if (*var_v1 == 0) {
            *var_v1 = -0x14;
            CpuResumeIntr(sp10);
            return var_s0;
        }
        var_s0 += 0x10;
        var_v1 += 0x10;
        if ((u32) var_s0 >= (u32) temp_v1) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    CpuResumeIntr(sp10);
    func_015A8("out of file descriptors", "[too many open]");
    return NULL;
}

/* 0x01678, 68 bytes */
void *func_01678(u32 arg0) {
    if (arg0 >= 0x20U) {
        return NULL;
    }
    if (D_02068[arg0].unk0 != 0) {
        return (arg0 * 0x10) + &D_02060;
    }
    return NULL;
}

/* 0x016bc, 196 bytes */
s8 **func_016BC(s8 *arg0, s32 arg1) {
    s32 sp10;
    ? *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = D_0205C;
    if (var_s0 != NULL) {
loop_1:
        if (strcmp(arg0, (s8 *) *var_s0[1]) == 0) {
            CpuResumeIntr(sp10);
            return (s8 **) var_s0[1];
        }
        var_s0 = var_s0->unk0;
        if (var_s0 == NULL) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    if (arg1 != 0) {
        Kprintf("Unknown device '%s'\n", arg0);
        func_01B90();
    }
    CpuResumeIntr(sp10);
    return NULL;
}

/* 0x01780, 288 bytes */
s8 *func_01780(s8 *arg0, s8 ***arg1, s32 *arg2) {
    s8 sp10;
    s32 temp_v0;
    s8 **temp_v0_2;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s0_3;
    u32 temp_s0;

    var_s0 = arg0;
    if (*var_s0 == 0x20) {
        var_s0_2 = var_s0 + 1;
        do {
            var_s0_2 += 1;
        } while (*var_s0_2 == 0x20);
        var_s0 = var_s0_2 - 1;
    }
    temp_v0 = index(var_s0, 0x3A);
    if (temp_v0 == 0) {
        Kprintf("Unknown device '%s'\n", var_s0);
        return (s8 *)-1;
    }
    temp_s0 = temp_v0 - var_s0;
    *arg2 = 0;
    strncpy(&sp10, var_s0, temp_s0);
    var_s0_3 = &(&sp10)[temp_s0];
    var_s0_3->unk0 = 0;
    if (look_ctype_table(var_s0_3->unk-1) & 4) {
loop_7:
        if (look_ctype_table(var_s0_3->unk-1) & 4) {
            var_s0_3 -= 1;
            goto loop_7;
        }
        *arg2 = strtol(var_s0_3, NULL, 0xA);
    }
    *var_s0_3 = 0;
    temp_v0_2 = func_016BC(&sp10, 1);
    *arg1 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        return temp_v0 + 1;
    }
    return (s8 *)-1;
}

/* 0x018a0, 64 bytes */
s32 func_018A0(void) {
    io_write(1, D_01F4C, strlen(D_01F4C));
    return -1;
}

/* 0x018e0, 8 bytes */
s32 func_018E0(void) {
    return 0;
}

/* 0x018e8, 296 bytes, ioman export 20 */
s32 io_AddDrv(? *arg0) {
    s32 sp10;
    ? *temp_s0;
    ? *var_v1;
    s32 var_v0;

    CpuSuspendIntr(&sp10);
    if (D_02050 != 0) {
        Kprintf(&D_01F74);
        goto block_4;
    }
    if ((func_016BC(arg0->unk0, 0) != NULL) || (D_02054 == NULL)) {
block_4:
        CpuResumeIntr(sp10);
        return -1;
    }
    D_02050 = 1;
    CpuResumeIntr(sp10);
    temp_s0 = D_02054;
    temp_s0[1] = arg0;
    D_02054 = temp_s0->unk0;
    var_v0 = 0;
    if (((s32 (*)(? *)) *arg0[4])(arg0) < 0) {
        var_v1 = D_02054;
        temp_s0[1] = NULL;
        D_02054 = temp_s0;
        var_v0 = -1;
    } else {
        var_v1 = D_0205C;
        D_0205C = temp_s0;
        D_01FAC = 1;
    }
    D_02050 = 0;
    temp_s0->unk0 = var_v1;
    return var_v0;
}

/* 0x01a10, 308 bytes, ioman export 21 */
s32 io_DelDrv(s8 *arg0) {
    s32 sp10;
    ? *temp_a0;
    ? *temp_a0_2;
    ? *var_s0;
    ? *var_s1;

    CpuSuspendIntr(&sp10);
    if (D_02050 != 0) {
        Kprintf(&D_01F74);
        CpuResumeIntr(sp10);
        return -1;
    }
    D_02050 = 1;
    CpuResumeIntr(sp10);
    var_s0 = D_0205C;
    var_s1 = &D_0205C;
    if (var_s0 != NULL) {
loop_3:
        if (strcmp(arg0, (s8 *) *var_s0[1]) != 0) {
            var_s1 = var_s0;
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_3;
            }
        }
        if (var_s0 != NULL) {
            temp_a0 = var_s0[1];
            if (((s32 (*)(? *)) temp_a0[4][1])(temp_a0) >= 0) {
                temp_a0_2 = D_02054;
                var_s0[1] = NULL;
                D_02054 = var_s0;
                D_02050 = 0;
                *var_s1 = var_s0->unk0;
                var_s0->unk0 = temp_a0_2;
                return 0;
            }
        }
        goto block_8;
    }
block_8:
    D_02050 = 0;
    return -1;
}

/* 0x01b44, 76 bytes, ioman export 22 */
s32 ioman_export22(void) {
    void *temp_v0;

    temp_v0 = func_01678();
    if (temp_v0 != NULL) {
        return temp_v0->unk8->unk4;
    }
    D_02058 = 9;
    return -9;
}

/* 0x01b90, 148 bytes */
void func_01B90(void) {
    ? *temp_v0;
    ? *var_s0;

    if (D_01FAC != 0) {
        Kprintf("Known devices are ");
        var_s0 = D_0205C;
        if (var_s0 != NULL) {
            do {
                temp_v0 = var_s0[1];
                Kprintf(" %s:(%s) ", (s8 *) temp_v0->unk0, &*temp_v0[3]);
                var_s0 = var_s0->unk0;
            } while (var_s0 != NULL);
        }
        Kprintf(&D_01EF8);
    }
    D_01FAC = 0;
}

/* 0x01c24, 56 bytes */
void func_01C24(void) {
    io_DelDrv("tty");
    io_AddDrv(&D_0201C);
}

/* 0x01c5c, 56 bytes */
void func_01C5C(void) {
    io_DelDrv(D_01F08);
    io_AddDrv(&D_02030);
}

/* 0x01d44, 8 bytes, ioman export 1, ioman export 3, ioman export 19, ioman export 24 */
void func_01D44(void) {

}
