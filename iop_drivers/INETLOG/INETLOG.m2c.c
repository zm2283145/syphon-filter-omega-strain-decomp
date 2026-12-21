/* INETLOG: module "INET_log" version 1.58
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x9f0 bytes, 5 functions, entry 0x778.
 * Imports:
 *   inet 1.1: 38:?, 41:?
 *   ioman 1.4: 4:io_open, 5:io_close, 7:io_write
 *   modload 1.5: 16:GetModuleIdList
 *   stdio 1.3: 4:printf
 *   sysclib 1.3: 8:look_ctype_table, 22:strcmp, 29:strncmp, 36:strtol
 *   thbase 1.1: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 24:SleepThread
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 10:WaitEventFlag
 */
? GetModuleIdList(? *, ?, s32 *);                   // extern
s32 inet_38(? *, ?, ?);                             // extern
? inet_41();                                        // extern
? io_close(s32);                                    // extern
s32 io_open(s8 *, ?);                               // extern
s32 io_write(s32, ? *, s32);                        // extern
s32 look_ctype_table(s8);                           // extern
static ? D_00B60;

/* 0x00000, 68 bytes */
s32 func_00000(void) {
    printf("Usage: inetlog [thpri=<prio>] [thstack=<stack>] [<fname>]\n");
    return -1;
}

/* 0x00044, 296 bytes */
void func_00044(s32 arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_v0;

    sp10 = arg0;
loop_1:
    temp_v0 = inet_38(&D_00B60, 0x400, -1);
    sp18 = temp_v0;
    if (temp_v0 <= 0) {
        if (sp18 != -0x1F5) {
            printf("inetlog_thread: sceInetGetLog -> %d\n", sp18);
        }
    } else {
        sp14 = io_write(sp10, &D_00B60, sp18);
        if (sp18 != sp14) {
            printf("inetlog_thread: write %d -> %d\n", sp18, sp14);
        } else {
            goto loop_1;
        }
    }
    io_close(sp10);
    SetEventFlag(saved_reg_gp->unk-7FBC, 1U);
loop_10:
    SleepThread();
    goto loop_10;
}

/* 0x0016c, 1448 bytes */
s32 func_0016C(s32 arg0, s8 **arg1) {
    s32 sp10;
    s32 sp14;
    void (*sp18)(s32);
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    s8 *sp40;
    s8 *sp44;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 *temp_v1;
    s8 *temp_v1_2;

    sp40 = saved_reg_gp - 0x7FE0;
    arg0 -= 1;
    arg1 += 4;
loop_1:
    if (arg0 > 0) {
        if (**arg1 != 0x2D) {
            goto block_4;
        }
        if (strncmp(saved_reg_gp - 0x7FD8, *arg1, 6U) == 0) {
            temp_v1 = *arg1;
            sp44 = temp_v1 + 6;
            if (!(look_ctype_table(temp_v1->unk6) & 4)) {
                goto block_7;
            }
            saved_reg_gp->unk-7FE8 = strtol(sp44, NULL, 0xA);
            if ((saved_reg_gp->unk-7FE8 >= 9) && (saved_reg_gp->unk-7FE8 < 0x7C)) {
loop_12:
                if (*sp44 != 0) {
                    if (!(look_ctype_table(*sp44) & 4)) {

                    } else {
                        sp44 += 1;
                        goto loop_12;
                    }
                }
                if (*sp44 != 0) {
                    goto block_7;
                }
                goto block_38;
            }
            goto block_7;
        }
        if (strncmp("thstack=", *arg1, 8U) == 0) {
            temp_v1_2 = *arg1;
            sp44 = temp_v1_2 + 8;
            if (!(look_ctype_table(temp_v1_2->unk8) & 4)) {
                goto block_7;
            }
            saved_reg_gp->unk-7FE4 = strtol(sp44, NULL, 0xA);
loop_24:
            if (*sp44 != 0) {
                if (!(look_ctype_table(*sp44) & 4)) {

                } else {
                    sp44 += 1;
                    goto loop_24;
                }
            }
            if (strcmp(sp44, saved_reg_gp - 0x7FD0) == 0) {
                saved_reg_gp->unk-7FE4 = (s32) (saved_reg_gp->unk-7FE4 << 0xA);
                goto block_33;
            }
            if (*sp44 != 0) {
block_7:
                printf("inetlog: invalid option (%s)\n", *arg1);
                return -6;
            }
block_33:
block_38:
            arg0 -= 1;
            arg1 += 4;
            goto loop_1;
        }
        if (strcmp(saved_reg_gp - 0x7FCC, *arg1) == 0) {
            return func_00000();
        }
        return func_00000();
    }
block_4:
    if (arg0 >= 2) {
        return func_00000();
    }
    if (arg0 > 0) {
        sp40 = *arg1;
    }
    temp_v0 = io_open(sp40, 0x602);
    sp38 = temp_v0;
    if (temp_v0 < 0) {
        printf("inetlog: can not open %s\n", sp40);
        return -2;
    }
    sp28 = 0;
    sp30 = 0;
    sp2C = 0;
    saved_reg_gp->unk-7FBC = CreateEventFlag(&sp28);
    if (saved_reg_gp->unk-7FBC <= 0) {
        printf("inetlog: CreateEventFlag (%d)\n", saved_reg_gp->unk-7FBC);
        io_close(sp38);
        return -5;
    }
    sp10 = 0x02000000;
    sp18 = func_00044;
    sp20 = saved_reg_gp->unk-7FE8;
    sp1C = saved_reg_gp->unk-7FE4;
    sp14 = 0;
    saved_reg_gp->unk-7FC0 = CreateThread(&sp10);
    if (saved_reg_gp->unk-7FC0 <= 0) {
        printf("inetlog: CreateThread (%d)\n", saved_reg_gp->unk-7FC0);
        io_close(sp38);
        DeleteEventFlag(saved_reg_gp->unk-7FBC);
        return -3;
    }
    temp_v0_2 = StartThread(saved_reg_gp->unk-7FC0, (void *) sp38);
    sp3C = temp_v0_2;
    if (temp_v0_2 != 0) {
        printf("inetlog: StartThread (%d)\n", sp3C);
        DeleteThread(saved_reg_gp->unk-7FC0);
        io_close(sp38);
        DeleteEventFlag(saved_reg_gp->unk-7FBC);
        return -4;
    }
    return 0;
}

/* 0x00714, 100 bytes */
u32 func_00714(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x00778, 252 bytes, module entry */
s32 func_00778(s32 arg0, s8 **arg1) {
    s32 sp10;
    u32 sp14;
    s32 temp_v0;

    if (arg0 < 0) {
        inet_41();
        WaitEventFlag(saved_reg_gp->unk-7FBC, 1U, 0x11, &sp14);
        DeleteEventFlag(saved_reg_gp->unk-7FBC);
        TerminateThread(saved_reg_gp->unk-7FC0);
        DeleteThread(saved_reg_gp->unk-7FC0);
        return 1;
    }
    temp_v0 = func_0016C(arg0, arg1);
    sp10 = temp_v0;
    if (temp_v0 != 0) {
        return (sp10 * 0x10) | 1;
    }
    if (func_00714() != 0) {
        return 2;
    }
    return 0;
}
