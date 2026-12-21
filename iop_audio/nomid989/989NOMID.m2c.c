/* 989NOMID: module "989snd_Library" version 3.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1bb54 bytes, 521 functions, entry 0x1b80.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 7:QueryMaxFreeMemSize
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 8:io_lseek
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 23:sceSifGetOtherData
 *   sifman 1.1: 5:sceSifInit, 8:sceSifDmaStat, 29:sceSifCheckInit, 32:sceSifSetDmaIntr
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 12:memcpy, 13:memmove, 14:memset, 29:strncmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 20:GetThreadId, 24:SleepThread, 25:WakeupThread, 26:iWakeupThread, 33:DelayThread, 39:USec2SysClock
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 7:iSignalSema, 8:WaitSema, 9:PollSema
 *   timrman 1.3: 4:AllocHardTimer, 6:FreeHardTimer, 20:SetTimerHandler, 22:SetupHardTimer, 23:StartHardTimer, 24:StopHardTimer
 *   libsd 1.5: 4:sceSdInit, 5:sceSdSetParam, 6:sceSdGetParam, 7:sceSdSetSwitch, 8:sceSdGetSwitch, 9:sceSdSetAddr, 10:sceSdGetAddr, 11:sceSdSetCoreAttr, 13:sceSdNote2Pitch, 17:sceSdVoiceTrans, 18:sceSdBlockTrans, 19:sceSdVoiceTransStatus, 20:sceSdBlockTransStatus, 23:sceSdSetEffectAttr, 25:sceSdClearEffectWorkArea, 26:sceSdSetTransIntrHandler
 *   cdvdman 1.1: 6:sceCdRead, 8:sceCdGetError, 10:sceCdSearchFile, 11:sceCdSync, 15:sceCdStop, 28:sceCdStatus, 37:sceCdCallback, 39:sceCdBreak
 * Exports library "snd989" 1.8 with 129 entries.
 */
s32 AllocHardTimer(?, ?, ?);                        // extern
? FreeHardTimer(s32);                               // extern
? SetTimerHandler(s32, s32, s32 (*)(void *), ? *);  // extern
? SetupHardTimer(s32, ?, ?, ?);                     // extern
? StartHardTimer(s32);                              // extern
? StopHardTimer(s32);                               // extern
? USec2SysClock(?, s32 *);                          // extern
? io_close(s32);                                    // extern
s32 io_lseek(s32, s32, ?);                          // extern
s32 io_open(?);                                     // extern
s32 io_read(s32, s32 *, s32, s32 *);                // extern
s32 sceCdBreak();                                   // extern
? sceCdCallback(void (*)(s32));                     // extern
s32 sceCdGetError(s32 *);                           // extern
s32 sceCdRead(s8 *, s32, ? *, s8 *);                // extern
s32 sceCdSearchFile(s32 *, void *);                 // extern
s32 sceCdStatus();                                  // extern
? sceCdStop();                                      // extern
s32 sceCdSync(s32, s32 **, s32);                    // extern
s32 sceSdBlockTrans(s16, ?, s32, s32, s32);         // extern
? sceSdBlockTransStatus(s16, ?);                    // extern
? sceSdClearEffectWorkArea(s32, s16, s32, s32);     // extern
u32 sceSdGetAddr(s32, s32);                         // extern
s32 sceSdGetParam(s32, s32, s32);                   // extern
s32 sceSdGetSwitch(s32, s8, void *, s32);           // extern
? sceSdInit(?);                                     // extern
s32 sceSdNote2Pitch(s32, s32, s32, s16);            // extern
? sceSdSetAddr(s32, u32, s32, s32);                 // extern
? sceSdSetCoreAttr(s32, s32);                       // extern
? sceSdSetEffectAttr(s32, s32 *);                   // extern
? sceSdSetParam(s32, u16, s32);                     // extern
? sceSdSetSwitch(s32, s32);                         // extern
? sceSdSetTransIntrHandler(s16, s32 (*)(s32), ?);   // extern
u32 sceSdVoiceTrans(s16, ?, s32 *, s32, u32);       // extern
? sceSdVoiceTransStatus(s16, ?);                    // extern
s32 sceSifGetOtherData(? *, s32, s32 *, u32, s32);  // extern
s32 sceSifSetDmaIntr(s32 **, ?, void (*)(s32 *), s32 *); // extern
void cmd000_StartSoundSystemEx(void *arg0, s16);    // static
void cmd001(void *arg0, s16);                       // static
void cmd002(void **arg0);                           // static
void cmd003(void *arg0, s16);                       // static
void cmd004(void **arg0);                           // static
void cmd005(void *arg0, s16);                       // static
void cmd006_UnloadBank(s32 **arg0);                 // static
void cmd007(s32 *arg0);                             // static
void cmd008_ResolveBankXREFS(void *arg0, s16);      // static
void cmd009_SetMasterVolume(void *arg0, s16);       // static
void cmd010_GetMasterVolume(s32 *arg0);             // static
void cmd011_SetPlaybackMode(s32 *arg0);             // static
void cmd012(void *arg0, s16);                       // static
void cmd013(void *arg0, s16);                       // static
void cmd014_SetReverbType(void *arg0, s16);         // static
void cmd015_SetReverbDepth(void *arg0, s16);        // static
void cmd016(void *arg0, s16);                       // static
void cmd017(void *arg0, s16);                       // static
void cmd018(void *arg0, s16);                       // static
void cmd019(u32 *arg0);                             // static
void cmd020(u32 *arg0);                             // static
void cmd021_StopSound(u32 *arg0);                   // static
void cmd022_PauseAllSoundsInGroup(s32 *arg0);       // static
void cmd023_ContinueAllSoundsInGroup(s32 *arg0);    // static
void cmd024_StopAllSounds(void *arg0, s16);         // static
void cmd025(u32 *arg0);                             // static
void cmd026(void *arg0, s16);                       // static
void cmd027(void *arg0, s16);                       // static
void cmd028(void *arg0, s16);                       // static
void cmd029(u32 *arg0);                             // static
void cmd030(void *arg0, s16);                       // static
void cmd031(void *arg0, s16);                       // static
void cmd032(void *arg0, s16);                       // static
void cmd033_SetSoundParams(void *arg0, s16);        // static
void cmd034_AutoVol(void *arg0, s16);               // static
void cmd035(void *arg0, s16);                       // static
void cmd036(void *arg0, s16);                       // static
void cmd037(void *arg0, s16);                       // static
void cmd038(void *arg0, s16);                       // static
void cmd039(s32 *arg0);                             // static
void cmd040(void *arg0, s16);                       // static
void cmd041(void *arg0, s16);                       // static
void cmd042_InitVAGStreamingEx(void *arg0, s16);    // static
void cmd043(void *arg0, s16);                       // static
void cmd044_PlayVAGStreamByLocEx(void *arg0, s16);  // static
void cmd045(u32 *arg0);                             // static
void cmd046(u32 *arg0);                             // static
void cmd047(s32 *arg0);                             // static
void cmd048(u32 *arg0);                             // static
void cmd049(u32 *arg0);                             // static
void cmd050(u32 *arg0);                             // static
void cmd051(u32 *arg0);                             // static
void cmd052_StopAllStreams(void *arg0, s16);        // static
void cmd053_CloseVAGStreaming(void *arg0, s16);     // static
void cmd054(s32 *arg0);                             // static
void cmd055_StreamSafeCdBreak(void *arg0, s16);     // static
void cmd056_StreamSafeCdRead(void *arg0, s16);      // static
void cmd057(u32 *arg0);                             // static
void cmd058(s32 *arg0);                             // static
void cmd059_InitMovieSoundEx(void *arg0, s16);      // static
void cmd060_CloseMovieSound(void *arg0, s16);       // static
void cmd061_ResetMovieSound(void *arg0, s16);       // static
void cmd062_StartMovieSoundEx(void *arg0, s16);     // static
void cmd063_PauseMovieSound(void *arg0, s16);       // static
void cmd064_GetTransStatus(void *arg0, s16);        // static
void cmd065(void *arg0, s16);                       // static
void cmd066(s32 *arg0);                             // static
void cmd067(void *arg0, s16);                       // static
void cmd068(void *arg0, s16);                       // static
void cmd069(s32 *arg0);                             // static
void cmd070(void *arg0, s16);                       // static
void cmd071(s8 **arg0);                             // static
void cmd072(void *arg0, s16);                       // static
void cmd073(void *arg0, s16);                       // static
void cmd074(void *arg0, s16);                       // static
void cmd075(void *arg0, s16);                       // static
void cmd076(void *arg0, s16);                       // static
void cmd077(s32 *arg0);                             // static
void cmd078(void *arg0, s16);                       // static
void cmd079(s32 *arg0);                             // static
void cmd080(void *arg0, s16);                       // static
void cmd081(void *arg0, s16);                       // static
void cmd082(void *arg0, s16);                       // static
void cmd083(s32 *arg0);                             // static
void cmd084(void *arg0, s16);                       // static
void cmd085(void *arg0, s16);                       // static
void cmd086_GetSoundUserData(void *arg0, s16);      // static
void cmd087(void **arg0);                           // static
void cmd088(void *arg0, s16);                       // static
void cmd089(void **arg0);                           // static
void cmd090_UpdateMovieADPCM(void *arg0, s16);      // static
void cmd091_GetMovieNAX(void *arg0, s16);           // static
void cmd092_PlaySoundByNameVolPanPMPB(void *arg0, s16); // static
void cmd093(void *arg0, s16);                       // static
void cmd094(void *arg0, s16);                       // static
void cmd095(u32 *arg0);                             // static
void cmd096_SetMasterVolumeDucker(void *arg0, s16); // static
void cmd097_StopAllSoundsInGroup(s32 *arg0);        // static
void cmd098_SetVAGStreamChannelRange(void *arg0, s16); // static
void cmd099(void *arg0, s16);                       // static
void cmd100(s32 *arg0);                             // static
void cmd101(void *arg0, s16);                       // static
void cmd102(s32 *arg0);                             // static
void cmd103(void *arg0, s16);                       // static
void cmd104(void *arg0, s16);                       // static
void cmd105_StreamSafeCdSearchFile(s32 *arg0);      // static
void func_01DA0(s8 *arg0);                          // static
s32 func_01EB4(s8 *arg0);                           // static
void func_01F44();                                  // static
void func_020E8(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3, ? *arg4); // static
void func_02170(s32 *arg0);                         // static
s16 func_021A0(s32 *arg0, s32 arg1, s32);           // static
s16 func_021A8(s32 arg1);                           // static
s16 func_021C4(s32 *arg0, s32 arg1, s32);           // static
s32 func_021E4(s32 arg1);                           // static
s16 func_02260(s32 arg1);                           // static
s32 func_022B8(s32 *arg0, s32 arg1);                // static
void func_02428(s32 *arg0, void *, ? *);            // static
s32 func_024B0(s32 *arg0);                          // static
s32 func_0254C(s32 *arg0);                          // static
void func_02A48(s32 *arg0);                         // static
s32 func_02EF0(? *arg0, u32 *arg1);                 // static
s32 func_032F4(? *arg0, u32 *arg1);                 // static
s32 func_03620(? *arg0, u32 *arg1);                 // static
void func_0376C(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
s32 func_03E1C(? *arg0, u32 *arg1);                 // static
void func_04380(s32 arg2, s32 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7); // static
s32 func_04990(void *arg0);                         // static
s32 func_06214(s32 *arg0, s32);                     // static
void func_06358(s32 arg1, u16 arg2, u16 arg3, u16); // static
void func_06764(u32 arg1, s16, u32 *);              // static
void func_0685C(s32 *arg0);                         // static
void func_06AD4(s32 arg0, s32 *arg1);               // static
s32 func_06C28(s16 arg0, s16 arg1, s32 *);          // static
s8 func_06CBC(s16 arg0, void *arg1, void *, s32);   // static
s32 func_06E9C();                                   // static
s32 func_076FC();                                   // static
void func_07704();                                  // static
s32 func_07738(void *arg0);                         // static
void func_078F4();                                  // static
void func_07998();                                  // static
s32 func_084F0(void *arg0, void *arg1);             // static
s32 func_08F2C(s32 *arg0);                          // static
void func_08F7C(s32 *arg0);                         // static
s32 func_0900C(s32 arg0);                           // static
s32 func_090A0(void *arg0);                         // static
s32 func_09180();                                   // static
void func_09314();                                  // static
s32 func_093AC(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, void *arg6, ? (*arg7)()); // static
void func_0976C();                                  // static
s32 func_097AC(s32 arg0);                           // static
s32 func_097E0(s32 *arg0, ?);                       // static
void func_09A88(s32 *arg0);                         // static
void func_09B8C(s32 arg0);                          // static
void func_09C6C();                                  // static
s32 *func_09EC8(s32 arg0);                          // static
s32 *func_09F60(s8 arg0);                           // static
s32 func_09FA4(s32 arg0);                           // static
void func_0A0C0(void *arg0);                        // static
void *func_0A1C8(s8 *arg0);                         // static
void func_0A200(void *arg0);                        // static
void func_0A250(s32 arg0);                          // static
void func_0A330(s32 arg0, s32 arg1);                // static
s32 func_0A510(u32 arg0, s32 arg1, u32 *arg2, ? *); // static
void func_0A6E4(s32 arg0);                          // static
void func_0A838();                                  // static
void func_0ACAC();                                  // static
s32 func_0BA74(u8, u8, ? *);                        // static
u16 func_0BADC();                                   // static
void func_0BB08(s32 arg0);                          // static
void func_0BB24(s32 arg0);                          // static
void func_0CA64(s32 arg0);                          // static
s32 func_0CA88();                                   // static
s32 *func_0CA98(? *arg0);                           // static
s32 func_0CB0C(s32 *arg0, ? *arg1, s32 **arg2, s32 *); // static
s32 func_0CCA4(? *arg0);                            // static
void func_0CE50(s32 arg0, s32 arg1);                // static
s32 func_0D0E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
void func_0D4EC(s32 arg0, s32 arg1, s16 arg2);      // static
void func_0D6F4();                                  // static
s32 func_0D82C(s32 **arg0, s16 arg1, s32 arg2, s32 **arg3); // static
s32 *func_0D968(void *arg0, s16, s32);              // static
void func_0D9DC(s32 *arg0);                         // static
void func_0DA80(s32 *arg0, s32 arg1);               // static
void func_0DD44(u32 *arg0, s32 arg1);               // static
s32 *func_0DE2C(u32 arg0);                          // static
void func_0DFD0(s32 *arg0, s32 arg1);               // static
void func_0E03C(s32 *arg0, s32 arg1);               // static
void func_0E3E4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3); // static
void func_0E5D4(void *arg0, ? arg1, ? arg2, s32);   // static
s32 func_0E650(u32 *arg0, s32 arg1);                // static
s32 func_0E6A8(s32 *arg0, s32 arg1);                // static
s32 func_0E8B0(void *arg0, s32 *arg1);              // static
void func_0E954(void *arg0);                        // static
void func_0E990(s32 *arg0, ?);                      // static
? *func_0E9C4(s32 *arg0, s32 arg1);                 // static
? *func_0E9FC();                                    // static
void func_0EA44(s32 *arg0, ? *arg1);                // static
void func_0EA8C(u32 *arg0, ? *arg1);                // static
void func_0EB3C(s32 *arg0);                         // static
void func_0ED20(s32);                               // static
s32 func_0ED70(s8 *arg0);                           // static
s32 func_0EE48(u32 arg0);                           // static
void func_0EF68(s32 arg0, u32 arg1);                // static
s32 func_0F0D8(s8 *arg0, s8 *arg1, ? *, ? *);       // static
void func_0F2C8(? *arg0, u32);                      // static
void func_0F380(? *arg0, u32);                      // static
? *func_0F414(? *arg0, s8 *arg1);                   // static
s32 func_0F44C(u32, u32, ? *, ? *);                 // static
s32 func_0F48C();                                   // static
void func_0F59C(s32 arg0, s32, s32);                // static
void func_0F704(u8 *, s32, s32 *);                  // static
s32 func_0F884();                                   // static
void func_1106C(s32 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5); // static
void func_11EFC(s32 *arg0);                         // static
s32 func_122C4(s32 *arg0, s32 *arg1);               // static
void func_127E0(s32 *arg0, u32 arg1);               // static
void func_12B18();                                  // static
void func_134AC();                                  // static
void func_1377C(s32 arg0, s32 *, void *, s32 *);    // static
s32 func_13964(s32 arg0, u32 arg2, s32, s32);       // static
s32 func_13DF8(s32 arg0, u32 arg1, s32 arg2, s32);  // static
s32 func_13F2C(s32 arg0, u32 arg1, s32 arg2, s32 arg3); // static
s32 func_142D0(s32 arg0, u32 arg2, s32, s32);       // static
void func_14440();                                  // static
void func_155AC(s32 *arg0);                         // static
void func_157C0(s32 *);                             // static
void func_15838();                                  // static
void func_15B98(s32 arg0);                          // static
void func_15C64();                                  // static
void func_16068(s32 arg0);                          // static
void func_16460(s32 *arg0, s32 arg1, void *, s32);  // static
u32 func_16B98(void *arg0, u32 arg1, s32 arg2, s32 arg3); // static
void *func_16C7C(s32 arg0);                         // static
s32 func_16DA8(s32 *arg0);                          // static
s32 func_16E44(s32 *arg0, void *, u32, ?);          // static
void func_16F0C(void *arg0);                        // static
void func_16FB8(void *arg0);                        // static
void func_17064(s32 *arg0, ? *arg1);                // static
? *func_170E0();                                    // static
void func_17170(void *arg0, s32);                   // static
void func_17220();                                  // static
s32 *func_17538();                                  // static
void func_17620(s32 *arg0, void *arg1);             // static
void func_176B4(s32 *arg0, void *arg1);             // static
s32 func_17748(void *arg0);                         // static
s32 *func_17DB0(s32 *arg0, u32 arg1);               // static
s32 func_17EDC(s32 *arg0, s32 *arg1, s32 arg2, s32 **arg3, s32 arg4); // static
s32 func_17F74(s32 *arg0, s32 arg1);                // static
void func_18028(u32 arg0, s16 arg1);                // static
u16 func_181C4(s16 arg0, u32 arg1, s32, s32);       // static
void func_182CC();                                  // static
void func_18438();                                  // static
s32 func_1886C(s8 arg0, s8 arg1, s32 arg2);         // static
s32 func_18A58(s8 arg0, s8 arg1, s32 arg2, ? *);    // static
void func_18D60(s32 arg0, s32 arg1);                // static
void func_19264();                                  // static
void func_1937C();                                  // static
void func_1948C(s32 arg0);                          // static
void func_19620(s32 arg0);                          // static
void func_19740(s32 *arg0, s32 arg1);               // static
void func_198F8(s32 *arg0, s32 arg1);               // static
void func_19B80(s32 *arg0);                         // static
void func_19E18(s32 *arg0);                         // static
u16 func_19FD0(s8 arg0, s8 arg1, u16 arg2, s16 arg3); // static
void func_1A070(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, u16 *arg5, s16 *arg6); // static
void func_1A10C(s32 arg0, s32);                     // static
void func_1A1C8(s32 arg0);                          // static
void func_1A2AC(s32);                               // static
void func_1A3B8();                                  // static
void func_1A560(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, void *arg6); // static
void func_1A884(s8 arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7); // static
void func_1ABD4(s32 arg0, s32 arg1, ? *arg2);       // static
s16 func_1AE88(s16 arg0, s8 arg1, s32, s32);        // static
void func_1AF50(s32 arg0, s32, s32 *, s32 *);       // static
s16 func_1B0C8(s8 arg0);                            // static
void func_1B148();                                  // static
s32 grain00_NULL(u32 *arg0, s32 *arg2, ? **arg2);   // static
s32 grain01_TONE(u32 *arg0, s32 *arg1, s32 *arg2);  // static
s32 grain02_XREF_ID(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain03_XREF_NUM(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain04_LFO_SETTINGS(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain05_STARTCHILDSOUND(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain06_STOPCHILDSOUND(u32 *arg0, s32 *arg2, ? **arg2); // static
void grain07_PLUGIN_MESSAGE(u32 *arg0, s32 *arg2);  // static
s32 grain08_BRANCH(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain10_UNKNOWN(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain20_CONTROL_NULL(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain21_LOOP_START(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain22_LOOP_END(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain23_LOOP_CONTINUE(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain24_STOP(u32 *arg0, s32 *arg2, ? **arg2);   // static
s32 grain25_RAND_PLAY(u32 *arg0, s32 *arg2, ? **arg2); // static
u32 grain26_RAND_DELAY(u32 *arg2);                  // static
s32 grain27_RAND_PB(u32 *arg0, s8 *arg2);           // static
s32 grain28_PB(u32 *arg0, s8 *arg2);                // static
s32 grain29_ADD_PB(u32 *arg0, s8 *arg2);            // static
s32 grain30_SET_REGISTER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain31_SET_REGISTER_RAND(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain32_INC_REGISTER(u32 *arg0, s8 *arg2);      // static
s32 grain33_DEC_REGISTER(u32 *arg0, s8 *arg2);      // static
s32 grain34_TEST_REGISTER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain35_MARKER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain36_GOTO_MARKER(u32 *arg0, s32 *arg1, s8 *arg2); // static
s32 grain37_GOTO_RANDOM_MARKER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain38_WAIT_FOR_ALL_VOICES(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain39_PLAY_CYCLE(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain40_ADD_REGISTER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain41_KEY_OFF_VOICES(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain42_KILL_VOICES(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain43_ON_STOP_MARKER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 grain44_COPY_REGISTER(u32 *arg0, s32 *arg2, ? **arg2); // static
s32 snd989_export10(void *arg2, void *arg3, ?, ?);  // static
void snd989_export101(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4); // static
void snd989_export102(s32 arg0, s32 arg1);          // static
s32 snd989_export103();                             // static
s32 snd989_export105(s32 *arg0, ? *arg1, ? *arg2, s32 arg3, s32 arg4, s16 arg5, s16 arg6); // static
s32 snd989_export111(void *arg1, void *arg2, ?);    // static
void snd989_export112(s32 arg0, s32 arg1);          // static
s32 snd989_export113(void *, ?, ?);                 // static
s32 snd989_export115(u32 arg0, u32 arg1);           // static
void snd989_export116(u32 arg0, u32 arg1, s8 arg2); // static
void snd989_export117(u32 arg0, void *arg1);        // static
s32 snd989_export12(void *, void *, s32);           // static
void snd989_export122(u32 arg0, u32 arg1, s32 arg2, s32 arg3); // static
void snd989_export123(s32 arg0);                    // static
s32 snd989_export13(void *, void *, s32);           // static
void snd989_export14(s32 arg0);                     // static
s32 snd989_export19();                              // static
void snd989_export20(s32 arg0, s32 arg1);           // static
void snd989_export23(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
s32 snd989_export24(s32 *arg0, s32 arg4, s32 arg5, s32, s32, s32); // static
s32 snd989_export25(u32 arg0);                      // static
s32 snd989_export26(void *arg0, s32 arg1);          // static
void snd989_export27(u32 arg0);                     // static
void snd989_export28(u32 arg0);                     // static
void snd989_export30(s32 *arg0, ? arg1);            // static
void snd989_export32(u32 arg0, s32 arg1, s32 arg2, s32); // static
void snd989_export33(u32 arg0, s32 arg1);           // static
s32 snd989_export34(void *arg0, s32 arg1);          // static
s32 snd989_export35(u32 arg0);                      // static
void snd989_export36(u32 arg0, s16 arg1);           // static
s16 snd989_export37(u32 arg0);                      // static
void snd989_export38(u32 arg0, s16 arg1);           // static
void snd989_export41(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4); // static
void snd989_export42(u32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
void snd989_export43(u32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
s32 snd989_export5();                               // static
void snd989_export50(u32 arg0);                     // static
void snd989_export52(u32 arg0, ?, ?);               // static
s32 snd989_export53(u32 arg0);                      // static
void snd989_export54(u32 arg0, u16 arg1, u16 arg2); // static
void snd989_export55(s32 arg0, u32);                // static
s32 snd989_export58(u32 arg0);                      // static
s32 snd989_export59(u32 arg0);                      // static
s32 snd989_export60(u32 arg0);                      // static
s32 snd989_export61(s32 arg0);                      // static
s32 snd989_export62(s8 *arg0, s32 arg1, ? *arg2);   // static
s32 snd989_export64(s32 arg0, s32);                 // static
s32 snd989_export66();                              // static
s32 snd989_export69(s32 arg0);                      // static
s32 snd989_export7(s32, s32);                       // static
s32 snd989_export70(s16, s32 *, s32);               // static
s32 snd989_export71(s32 arg0, s32 arg1);            // static
s32 snd989_export72(s32 arg0, s32);                 // static
void snd989_export73(s32 arg0);                     // static
void snd989_export74(s32, ?);                       // static
s16 snd989_export88();                              // static
void snd989_export89(u32 arg0);                     // static
s32 snd989_export9(void *arg2, void *arg3, ?, ?);   // static
void snd989_export90(s32 arg0, s32 arg1, s32 arg2, s32); // static
void snd989_export91(s32 arg0, s32 arg1, s32);      // static
void *snd989_export95(s8 *arg0);                    // static
void snd989_export96(s32 arg0, s32 arg1, s32 arg2); // static
s32 snd989_export98(s8 *arg0, s32 arg1, s32 arg2, s32 *arg3); // static
s32 snd989_export99(s32);                           // static
void snd_AutoVol(u32 arg0, s16 arg1, s16 arg2, s16 arg3); // static
void snd_CloseMovieSound();                         // static
void snd_CloseVAGStreaming();                       // static
void snd_ContinueAllSoundsInGroup(s32 arg0);        // static
s32 snd_GetMasterVolume(s32 arg0);                  // static
s32 snd_GetMovieNAX(s32);                           // static
s8 snd_GetSharedRegister(s32 arg0);                 // static
s32 snd_GetSoundUserData(s32 *arg0, ? *arg1, s32 arg2, ? *arg3, s32 *arg4); // static
s32 snd_GetTransStatus();                           // static
s32 snd_InitMovieSoundEx(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5); // static
s32 snd_InitVAGStreamingEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3); // static
void snd_PauseAllSoundsInGroup(s32 arg0);           // static
s32 snd_PauseMovieSound();                          // static
s32 snd_PlaySoundByNameVolPanPMPB(? *arg0);         // static
s32 snd_PlayVAGStreamByLocEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5, s32 arg6, u32 arg7, s32 arg8, s32 arg9); // static
void snd_ResetMovieSound();                         // static
void snd_ResolveBankXREFS();                        // static
void snd_SetMasterVolume(s32 arg0, s32 arg1);       // static
void snd_SetMasterVolumeDucker(u32 arg0, void *arg1); // static
void snd_SetPlaybackMode(s32 arg0);                 // static
void snd_SetReverbDepth(s32 arg0, s32 arg1, s32 arg2); // static
void snd_SetReverbType(s32 arg0, s32 arg1);         // static
void snd_SetSharedRegister(s32 arg0, s8 arg1);      // static
s32 snd_SetSoundParams(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5); // static
void snd_SetVAGStreamChannelRange(s32 arg0, s32 arg1, s32 arg2); // static
void snd_StartMovieSoundEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4); // static
s32 snd_StartSoundSystemEx(s32 arg0);               // static
void snd_StopAllSounds();                           // static
void snd_StopAllSoundsInGroup(s32 arg0);            // static
void snd_StopAllStreams();                          // static
void snd_StopSound(u32 arg0);                       // static
s32 snd_StreamSafeCdBreak();                        // static
s32 snd_StreamSafeCdRead(s8 *arg0, s32 arg1, ? *arg2); // static
s32 snd_StreamSafeCdSearchFile(s32 *arg0, void *arg1); // static
void snd_UnloadBank(s32 *arg0);                     // static
void snd_UpdateMovieADPCM(u32 arg0, s32 arg1);      // static
s32 D_1E340(u32 arg0, s32 arg1, u32 *arg2, ? *);    // static; unable to generate initializer: unknown type
extern ? D_1B4FC;
extern s32 D_1E52C;
extern ? D_1E534;
extern ? D_1E53C;
extern ? D_1E544;
extern ? D_1E54C;
extern ? D_1E554;
extern ? D_1E55C;
extern ? D_1E564;
extern ? D_1E56C;
extern ? D_1E57C;
extern s32 D_1E67C;
extern ? D_1E68C;
extern ? D_1E6D0;
extern s32 D_1E71C;
extern s32 D_1E75C;
extern ? D_1E76C;
extern s32 D_1EF6C;
extern ? D_2386C;
extern ? D_2416C;
extern ? D_24DEC;
extern s32 D_24E1C;
extern ? D_24E5C;
extern ? D_2535C;
extern ? (*D_2536C)(s32, s32, ?);
extern ? D_2537C;
extern ? D_25DDC;
static ? (**D_1C614)(s32, ?) = NULL;
static s32 D_1C618 = 9;
static s32 D_1C61C = 0x3A;
static s32 D_1C620 = 0x3C;
static s32 D_1C624 = 0;
static s32 D_1C628 = 0;
static s32 D_1C62C = 0;
static s32 D_1C630 = 1;
static s8 *D_1C634 = NULL;
static void *D_1C638 = NULL;
static s32 *D_1C63C = NULL;
static void *D_1C640 = NULL;
static void (*snd_command_table[0x6A])(void *, s16) = {
    cmd000_StartSoundSystemEx,
    cmd001,
    ((void (*)(void *, s16)) cmd002),
    cmd003,
    ((void (*)(void *, s16)) cmd004),
    cmd005,
    ((void (*)(void *, s16)) cmd006_UnloadBank),
    ((void (*)(void *, s16)) cmd007),
    cmd008_ResolveBankXREFS,
    cmd009_SetMasterVolume,
    ((void (*)(void *, s16)) cmd010_GetMasterVolume),
    ((void (*)(void *, s16)) cmd011_SetPlaybackMode),
    cmd012,
    cmd013,
    cmd014_SetReverbType,
    cmd015_SetReverbDepth,
    cmd016,
    cmd017,
    cmd018,
    ((void (*)(void *, s16)) cmd019),
    ((void (*)(void *, s16)) cmd020),
    ((void (*)(void *, s16)) cmd021_StopSound),
    ((void (*)(void *, s16)) cmd022_PauseAllSoundsInGroup),
    ((void (*)(void *, s16)) cmd023_ContinueAllSoundsInGroup),
    cmd024_StopAllSounds,
    ((void (*)(void *, s16)) cmd025),
    cmd026,
    cmd027,
    cmd028,
    ((void (*)(void *, s16)) cmd029),
    cmd030,
    cmd031,
    cmd032,
    cmd033_SetSoundParams,
    cmd034_AutoVol,
    cmd035,
    cmd036,
    cmd037,
    cmd038,
    ((void (*)(void *, s16)) cmd039),
    cmd040,
    cmd041,
    cmd042_InitVAGStreamingEx,
    cmd043,
    cmd044_PlayVAGStreamByLocEx,
    ((void (*)(void *, s16)) cmd045),
    ((void (*)(void *, s16)) cmd046),
    ((void (*)(void *, s16)) cmd047),
    ((void (*)(void *, s16)) cmd048),
    ((void (*)(void *, s16)) cmd049),
    ((void (*)(void *, s16)) cmd050),
    ((void (*)(void *, s16)) cmd051),
    cmd052_StopAllStreams,
    cmd053_CloseVAGStreaming,
    ((void (*)(void *, s16)) cmd054),
    cmd055_StreamSafeCdBreak,
    cmd056_StreamSafeCdRead,
    ((void (*)(void *, s16)) cmd057),
    ((void (*)(void *, s16)) cmd058),
    cmd059_InitMovieSoundEx,
    cmd060_CloseMovieSound,
    cmd061_ResetMovieSound,
    cmd062_StartMovieSoundEx,
    cmd063_PauseMovieSound,
    cmd064_GetTransStatus,
    cmd065,
    ((void (*)(void *, s16)) cmd066),
    cmd067,
    cmd068,
    ((void (*)(void *, s16)) cmd069),
    cmd070,
    ((void (*)(void *, s16)) cmd071),
    cmd072,
    cmd073,
    cmd074,
    cmd075,
    cmd076,
    ((void (*)(void *, s16)) cmd077),
    cmd078,
    ((void (*)(void *, s16)) cmd079),
    cmd080,
    cmd081,
    cmd082,
    ((void (*)(void *, s16)) cmd083),
    cmd084,
    cmd085,
    cmd086_GetSoundUserData,
    ((void (*)(void *, s16)) cmd087),
    cmd088,
    ((void (*)(void *, s16)) cmd089),
    cmd090_UpdateMovieADPCM,
    cmd091_GetMovieNAX,
    cmd092_PlaySoundByNameVolPanPMPB,
    cmd093,
    cmd094,
    ((void (*)(void *, s16)) cmd095),
    cmd096_SetMasterVolumeDucker,
    ((void (*)(void *, s16)) cmd097_StopAllSoundsInGroup),
    cmd098_SetVAGStreamChannelRange,
    cmd099,
    ((void (*)(void *, s16)) cmd100),
    cmd101,
    ((void (*)(void *, s16)) cmd102),
    cmd103,
    cmd104,
    ((void (*)(void *, s16)) cmd105_StreamSafeCdSearchFile),
};
static ? (*D_1C7EC)(s32, s8 *, s8 *, s8 *, ? *) = NULL;
static s16 D_1C7F0[0x800] = {
    0x7FFF,
    0x7FFE,
    0x7FFE,
    0x7FFD,
    0x7FFC,
    0x7FFB,
    0x7FF9,
    0x7FF7,
    0x7FF5,
    0x7FF2,
    0x7FEF,
    0x7FEC,
    0x7FE8,
    0x7FE4,
    0x7FE0,
    0x7FDC,
    0x7FD7,
    0x7FD2,
    0x7FCD,
    0x7FC7,
    0x7FC1,
    0x7FBB,
    0x7FB4,
    0x7FAD,
    0x7FA6,
    0x7F9E,
    0x7F96,
    0x7F8E,
    0x7F86,
    0x7F7D,
    0x7F74,
    0x7F6A,
    0x7F61,
    0x7F57,
    0x7F4C,
    0x7F42,
    0x7F37,
    0x7F2C,
    0x7F20,
    0x7F14,
    0x7F08,
    0x7EFC,
    0x7EEF,
    0x7EE2,
    0x7ED4,
    0x7EC7,
    0x7EB9,
    0x7EAA,
    0x7E9C,
    0x7E8D,
    0x7E7E,
    0x7E6E,
    0x7E5E,
    0x7E4E,
    0x7E3E,
    0x7E2D,
    0x7E1C,
    0x7E0B,
    0x7DF9,
    0x7DE7,
    0x7DD5,
    0x7DC2,
    0x7DB0,
    0x7D9C,
    0x7D89,
    0x7D75,
    0x7D61,
    0x7D4D,
    0x7D38,
    0x7D23,
    0x7D0E,
    0x7CF8,
    0x7CE2,
    0x7CCC,
    0x7CB6,
    0x7C9F,
    0x7C88,
    0x7C70,
    0x7C59,
    0x7C41,
    0x7C29,
    0x7C10,
    0x7BF7,
    0x7BDE,
    0x7BC4,
    0x7BAB,
    0x7B91,
    0x7B76,
    0x7B5C,
    0x7B41,
    0x7B25,
    0x7B0A,
    0x7AEE,
    0x7AD2,
    0x7AB5,
    0x7A99,
    0x7A7C,
    0x7A5E,
    0x7A41,
    0x7A23,
    0x7A04,
    0x79E6,
    0x79C7,
    0x79A8,
    0x7989,
    0x7969,
    0x7949,
    0x7929,
    0x7908,
    0x78E7,
    0x78C6,
    0x78A5,
    0x7883,
    0x7861,
    0x783F,
    0x781C,
    0x77F9,
    0x77D6,
    0x77B3,
    0x778F,
    0x776B,
    0x7747,
    0x7722,
    0x76FD,
    0x76D8,
    0x76B2,
    0x768D,
    0x7667,
    0x7640,
    0x761A,
    0x75F3,
    0x75CC,
    0x75A4,
    0x757C,
    0x7554,
    0x752C,
    0x7503,
    0x74DB,
    0x74B1,
    0x7488,
    0x745E,
    0x7434,
    0x740A,
    0x73DF,
    0x73B5,
    0x7389,
    0x735E,
    0x7332,
    0x7306,
    0x72DA,
    0x72AE,
    0x7281,
    0x7254,
    0x7226,
    0x71F9,
    0x71CB,
    0x719D,
    0x716E,
    0x7140,
    0x7111,
    0x70E1,
    0x70B2,
    0x7082,
    0x7052,
    0x7022,
    0x6FF1,
    0x6FC0,
    0x6F8F,
    0x6F5E,
    0x6F2C,
    0x6EFA,
    0x6EC8,
    0x6E95,
    0x6E63,
    0x6E30,
    0x6DFC,
    0x6DC9,
    0x6D95,
    0x6D61,
    0x6D2C,
    0x6CF8,
    0x6CC3,
    0x6C8E,
    0x6C58,
    0x6C23,
    0x6BED,
    0x6BB7,
    0x6B80,
    0x6B4A,
    0x6B13,
    0x6ADB,
    0x6AA4,
    0x6A6C,
    0x6A34,
    0x69FC,
    0x69C4,
    0x698B,
    0x6952,
    0x6919,
    0x68DF,
    0x68A5,
    0x686B,
    0x6831,
    0x67F7,
    0x67BC,
    0x6781,
    0x6745,
    0x670A,
    0x66CE,
    0x6692,
    0x6656,
    0x6619,
    0x65DD,
    0x65A0,
    0x6562,
    0x6525,
    0x64E7,
    0x64A9,
    0x646B,
    0x642D,
    0x63EE,
    0x63AF,
    0x6370,
    0x6330,
    0x62F1,
    0x62B1,
    0x6271,
    0x6230,
    0x61F0,
    0x61AF,
    0x616E,
    0x612D,
    0x60EB,
    0x60A9,
    0x6067,
    0x6025,
    0x5FE2,
    0x5FA0,
    0x5F5D,
    0x5F1A,
    0x5ED6,
    0x5E93,
    0x5E4F,
    0x5E0B,
    0x5DC6,
    0x5D82,
    0x5D3D,
    0x5CF8,
    0x5CB3,
    0x5C6D,
    0x5C28,
    0x5BE2,
    0x5B9C,
    0x5B56,
    0x5B0F,
    0x5AC8,
    0x5A81,
    0x5A3A,
    0x59F3,
    0x59AB,
    0x5963,
    0x591B,
    0x58D3,
    0x588A,
    0x5842,
    0x57F9,
    0x57B0,
    0x5766,
    0x571D,
    0x56D3,
    0x5689,
    0x563F,
    0x55F4,
    0x55AA,
    0x555F,
    0x5514,
    0x54C9,
    0x547D,
    0x5432,
    0x53E6,
    0x539A,
    0x534E,
    0x5301,
    0x52B5,
    0x5268,
    0x521B,
    0x51CE,
    0x5180,
    0x5133,
    0x50E5,
    0x5097,
    0x5049,
    0x4FFA,
    0x4FAC,
    0x4F5D,
    0x4F0E,
    0x4EBF,
    0x4E6F,
    0x4E20,
    0x4DD0,
    0x4D80,
    0x4D30,
    0x4CE0,
    0x4C8F,
    0x4C3F,
    0x4BEE,
    0x4B9D,
    0x4B4C,
    0x4AFA,
    0x4AA9,
    0x4A57,
    0x4A05,
    0x49B3,
    0x4961,
    0x490E,
    0x48BC,
    0x4869,
    0x4816,
    0x47C3,
    0x476F,
    0x471C,
    0x46C8,
    0x4674,
    0x4620,
    0x45CC,
    0x4578,
    0x4523,
    0x44CF,
    0x447A,
    0x4425,
    0x43D0,
    0x437A,
    0x4325,
    0x42CF,
    0x4279,
    0x4223,
    0x41CD,
    0x4177,
    0x4120,
    0x40CA,
    0x4073,
    0x401C,
    0x3FC5,
    0x3F6E,
    0x3F16,
    0x3EBF,
    0x3E67,
    0x3E0F,
    0x3DB7,
    0x3D5F,
    0x3D07,
    0x3CAE,
    0x3C56,
    0x3BFD,
    0x3BA4,
    0x3B4B,
    0x3AF2,
    0x3A99,
    0x3A3F,
    0x39E6,
    0x398C,
    0x3932,
    0x38D8,
    0x387E,
    0x3824,
    0x37C9,
    0x376F,
    0x3714,
    0x36B9,
    0x365E,
    0x3603,
    0x35A8,
    0x354D,
    0x34F1,
    0x3496,
    0x343A,
    0x33DE,
    0x3382,
    0x3326,
    0x32CA,
    0x326D,
    0x3211,
    0x31B4,
    0x3158,
    0x30FB,
    0x309E,
    0x3041,
    0x2FE4,
    0x2F86,
    0x2F29,
    0x2ECC,
    0x2E6E,
    0x2E10,
    0x2DB2,
    0x2D54,
    0x2CF6,
    0x2C98,
    0x2C3A,
    0x2BDB,
    0x2B7D,
    0x2B1E,
    0x2AC0,
    0x2A61,
    0x2A02,
    0x29A3,
    0x2944,
    0x28E5,
    0x2885,
    0x2826,
    0x27C6,
    0x2767,
    0x2707,
    0x26A7,
    0x2647,
    0x25E7,
    0x2587,
    0x2527,
    0x24C7,
    0x2467,
    0x2406,
    0x23A6,
    0x2345,
    0x22E4,
    0x2284,
    0x2223,
    0x21C2,
    0x2161,
    0x2100,
    0x209F,
    0x203D,
    0x1FDC,
    0x1F7B,
    0x1F19,
    0x1EB8,
    0x1E56,
    0x1DF4,
    0x1D93,
    0x1D31,
    0x1CCF,
    0x1C6D,
    0x1C0B,
    0x1BA9,
    0x1B46,
    0x1AE4,
    0x1A82,
    0x1A20,
    0x19BD,
    0x195B,
    0x18F8,
    0x1895,
    0x1833,
    0x17D0,
    0x176D,
    0x170A,
    0x16A7,
    0x1644,
    0x15E1,
    0x157E,
    0x151B,
    0x14B8,
    0x1455,
    0x13F2,
    0x138E,
    0x132B,
    0x12C7,
    0x1264,
    0x1200,
    0x119D,
    0x1139,
    0x10D6,
    0x1072,
    0x100E,
    0xFAB,
    0xF47,
    0xEE3,
    0xE7F,
    0xE1B,
    0xDB7,
    0xD53,
    0xCEF,
    0xC8B,
    0xC27,
    0xBC3,
    0xB5F,
    0xAFB,
    0xA97,
    0xA32,
    0x9CE,
    0x96A,
    0x906,
    0x8A1,
    0x83D,
    0x7D9,
    0x774,
    0x710,
    0x6AC,
    0x647,
    0x5E3,
    0x57E,
    0x51A,
    0x4B6,
    0x451,
    0x3ED,
    0x388,
    0x324,
    0x2BF,
    0x25B,
    0x1F6,
    0x192,
    0x12D,
    0xC9,
    0x64,
    0,
    -0x64,
    -0xC9,
    -0x12D,
    -0x192,
    -0x1F6,
    -0x25B,
    -0x2BF,
    -0x324,
    -0x388,
    -0x3ED,
    -0x451,
    -0x4B6,
    -0x51A,
    -0x57E,
    -0x5E3,
    -0x647,
    -0x6AC,
    -0x710,
    -0x774,
    -0x7D9,
    -0x83D,
    -0x8A1,
    -0x906,
    -0x96A,
    -0x9CE,
    -0xA32,
    -0xA97,
    -0xAFB,
    -0xB5F,
    -0xBC3,
    -0xC27,
    -0xC8B,
    -0xCEF,
    -0xD53,
    -0xDB7,
    -0xE1B,
    -0xE7F,
    -0xEE3,
    -0xF47,
    -0xFAB,
    -0x100E,
    -0x1072,
    -0x10D6,
    -0x1139,
    -0x119D,
    -0x1200,
    -0x1264,
    -0x12C7,
    -0x132B,
    -0x138E,
    -0x13F2,
    -0x1455,
    -0x14B8,
    -0x151B,
    -0x157E,
    -0x15E1,
    -0x1644,
    -0x16A7,
    -0x170A,
    -0x176D,
    -0x17D0,
    -0x1833,
    -0x1895,
    -0x18F8,
    -0x195B,
    -0x19BD,
    -0x1A20,
    -0x1A82,
    -0x1AE4,
    -0x1B46,
    -0x1BA9,
    -0x1C0B,
    -0x1C6D,
    -0x1CCF,
    -0x1D31,
    -0x1D93,
    -0x1DF4,
    -0x1E56,
    -0x1EB8,
    -0x1F19,
    -0x1F7B,
    -0x1FDC,
    -0x203D,
    -0x209F,
    -0x2100,
    -0x2161,
    -0x21C2,
    -0x2223,
    -0x2284,
    -0x22E4,
    -0x2345,
    -0x23A6,
    -0x2406,
    -0x2467,
    -0x24C7,
    -0x2527,
    -0x2587,
    -0x25E7,
    -0x2647,
    -0x26A7,
    -0x2707,
    -0x2767,
    -0x27C6,
    -0x2826,
    -0x2885,
    -0x28E5,
    -0x2944,
    -0x29A3,
    -0x2A02,
    -0x2A61,
    -0x2AC0,
    -0x2B1E,
    -0x2B7D,
    -0x2BDB,
    -0x2C3A,
    -0x2C98,
    -0x2CF6,
    -0x2D54,
    -0x2DB2,
    -0x2E10,
    -0x2E6E,
    -0x2ECC,
    -0x2F29,
    -0x2F86,
    -0x2FE4,
    -0x3041,
    -0x309E,
    -0x30FB,
    -0x3158,
    -0x31B4,
    -0x3211,
    -0x326D,
    -0x32CA,
    -0x3326,
    -0x3382,
    -0x33DE,
    -0x343A,
    -0x3496,
    -0x34F1,
    -0x354D,
    -0x35A8,
    -0x3603,
    -0x365E,
    -0x36B9,
    -0x3714,
    -0x376F,
    -0x37C9,
    -0x3824,
    -0x387E,
    -0x38D8,
    -0x3932,
    -0x398C,
    -0x39E6,
    -0x3A3F,
    -0x3A99,
    -0x3AF2,
    -0x3B4B,
    -0x3BA4,
    -0x3BFD,
    -0x3C56,
    -0x3CAE,
    -0x3D07,
    -0x3D5F,
    -0x3DB7,
    -0x3E0F,
    -0x3E67,
    -0x3EBF,
    -0x3F16,
    -0x3F6E,
    -0x3FC5,
    0xBFE4,
    0xBF8D,
    0xBF36,
    0xBEE0,
    0xBE89,
    0xBE33,
    0xBDDD,
    0xBD87,
    0xBD31,
    0xBCDB,
    0xBC86,
    0xBC30,
    0xBBDB,
    0xBB86,
    0xBB31,
    0xBADD,
    0xBA88,
    0xBA34,
    0xB9E0,
    0xB98C,
    0xB938,
    0xB8E4,
    0xB891,
    0xB83D,
    0xB7EA,
    0xB797,
    0xB744,
    0xB6F2,
    0xB69F,
    0xB64D,
    0xB5FB,
    0xB5A9,
    0xB557,
    0xB506,
    0xB4B4,
    0xB463,
    0xB412,
    0xB3C1,
    0xB371,
    0xB320,
    0xB2D0,
    0xB280,
    0xB230,
    0xB1E0,
    0xB191,
    0xB141,
    0xB0F2,
    0xB0A3,
    0xB054,
    0xB006,
    0xAFB7,
    0xAF69,
    0xAF1B,
    0xAECD,
    0xAE80,
    0xAE32,
    0xADE5,
    0xAD98,
    0xAD4B,
    0xACFF,
    0xACB2,
    0xAC66,
    0xAC1A,
    0xABCE,
    0xAB83,
    0xAB37,
    0xAAEC,
    0xAAA1,
    0xAA56,
    0xAA0C,
    0xA9C1,
    0xA977,
    0xA92D,
    0xA8E3,
    0xA89A,
    0xA850,
    0xA807,
    0xA7BE,
    0xA776,
    0xA72D,
    0xA6E5,
    0xA69D,
    0xA655,
    0xA60D,
    0xA5C6,
    0xA57F,
    0xA538,
    0xA4F1,
    0xA4AA,
    0xA464,
    0xA41E,
    0xA3D8,
    0xA393,
    0xA34D,
    0xA308,
    0xA2C3,
    0xA27E,
    0xA23A,
    0xA1F5,
    0xA1B1,
    0xA16D,
    0xA12A,
    0xA0E6,
    0xA0A3,
    0xA060,
    0xA01E,
    0x9FDB,
    0x9F99,
    0x9F57,
    0x9F15,
    0x9ED3,
    0x9E92,
    0x9E51,
    0x9E10,
    0x9DD0,
    0x9D8F,
    0x9D4F,
    0x9D0F,
    0x9CD0,
    0x9C90,
    0x9C51,
    0x9C12,
    0x9BD3,
    0x9B95,
    0x9B57,
    0x9B19,
    0x9ADB,
    0x9A9E,
    0x9A60,
    0x9A23,
    0x99E7,
    0x99AA,
    0x996E,
    0x9932,
    0x98F6,
    0x98BB,
    0x987F,
    0x9844,
    0x9809,
    0x97CF,
    0x9795,
    0x975B,
    0x9721,
    0x96E7,
    0x96AE,
    0x9675,
    0x963C,
    0x9604,
    0x95CC,
    0x9594,
    0x955C,
    0x9525,
    0x94ED,
    0x94B6,
    0x9480,
    0x9449,
    0x9413,
    0x93DD,
    0x93A8,
    0x9372,
    0x933D,
    0x9308,
    0x92D4,
    0x929F,
    0x926B,
    0x9237,
    0x9204,
    0x91D0,
    0x919D,
    0x916B,
    0x9138,
    0x9106,
    0x90D4,
    0x90A2,
    0x9071,
    0x9040,
    0x900F,
    0x8FDE,
    0x8FAE,
    0x8F7E,
    0x8F4E,
    0x8F1F,
    0x8EEF,
    0x8EC0,
    0x8E92,
    0x8E63,
    0x8E35,
    0x8E07,
    0x8DDA,
    0x8DAC,
    0x8D7F,
    0x8D52,
    0x8D26,
    0x8CFA,
    0x8CCE,
    0x8CA2,
    0x8C77,
    0x8C4B,
    0x8C21,
    0x8BF6,
    0x8BCC,
    0x8BA2,
    0x8B78,
    0x8B4F,
    0x8B25,
    0x8AFD,
    0x8AD4,
    0x8AAC,
    0x8A84,
    0x8A5C,
    0x8A34,
    0x8A0D,
    0x89E6,
    0x89C0,
    0x8999,
    0x8973,
    0x894E,
    0x8928,
    0x8903,
    0x88DE,
    0x88B9,
    0x8895,
    0x8871,
    0x884D,
    0x882A,
    0x8807,
    0x87E4,
    0x87C1,
    0x879F,
    0x877D,
    0x875B,
    0x873A,
    0x8719,
    0x86F8,
    0x86D7,
    0x86B7,
    0x8697,
    0x8677,
    0x8658,
    0x8639,
    0x861A,
    0x85FC,
    0x85DD,
    0x85BF,
    0x85A2,
    0x8584,
    0x8567,
    0x854B,
    0x852E,
    0x8512,
    0x84F6,
    0x84DB,
    0x84BF,
    0x84A4,
    0x848A,
    0x846F,
    0x8455,
    0x843C,
    0x8422,
    0x8409,
    0x83F0,
    0x83D7,
    0x83BF,
    0x83A7,
    0x8390,
    0x8378,
    0x8361,
    0x834A,
    0x8334,
    0x831E,
    0x8308,
    0x82F2,
    0x82DD,
    0x82C8,
    0x82B3,
    0x829F,
    0x828B,
    0x8277,
    0x8264,
    0x8250,
    0x823E,
    0x822B,
    0x8219,
    0x8207,
    0x81F5,
    0x81E4,
    0x81D3,
    0x81C2,
    0x81B2,
    0x81A2,
    0x8192,
    0x8182,
    0x8173,
    0x8164,
    0x8156,
    0x8147,
    0x8139,
    0x812C,
    0x811E,
    0x8111,
    0x8104,
    0x80F8,
    0x80EC,
    0x80E0,
    0x80D4,
    0x80C9,
    0x80BE,
    0x80B4,
    0x80A9,
    0x809F,
    0x8096,
    0x808C,
    0x8083,
    0x807A,
    0x8072,
    0x806A,
    0x8062,
    0x805A,
    0x8053,
    0x804C,
    0x8045,
    0x803F,
    0x8039,
    0x8033,
    0x802E,
    0x8029,
    0x8024,
    0x8020,
    0x801C,
    0x8018,
    0x8014,
    0x8011,
    0x800E,
    0x800B,
    0x8009,
    0x8007,
    0x8005,
    0x8004,
    0x8003,
    0x8002,
    0x8002,
    0x8001,
    0x8002,
    0x8002,
    0x8003,
    0x8004,
    0x8005,
    0x8007,
    0x8009,
    0x800B,
    0x800E,
    0x8011,
    0x8014,
    0x8018,
    0x801C,
    0x8020,
    0x8024,
    0x8029,
    0x802E,
    0x8033,
    0x8039,
    0x803F,
    0x8045,
    0x804C,
    0x8053,
    0x805A,
    0x8062,
    0x806A,
    0x8072,
    0x807A,
    0x8083,
    0x808C,
    0x8096,
    0x809F,
    0x80A9,
    0x80B4,
    0x80BE,
    0x80C9,
    0x80D4,
    0x80E0,
    0x80EC,
    0x80F8,
    0x8104,
    0x8111,
    0x811E,
    0x812C,
    0x8139,
    0x8147,
    0x8156,
    0x8164,
    0x8173,
    0x8182,
    0x8192,
    0x81A2,
    0x81B2,
    0x81C2,
    0x81D3,
    0x81E4,
    0x81F5,
    0x8207,
    0x8219,
    0x822B,
    0x823E,
    0x8250,
    0x8264,
    0x8277,
    0x828B,
    0x829F,
    0x82B3,
    0x82C8,
    0x82DD,
    0x82F2,
    0x8308,
    0x831E,
    0x8334,
    0x834A,
    0x8361,
    0x8378,
    0x8390,
    0x83A7,
    0x83BF,
    0x83D7,
    0x83F0,
    0x8409,
    0x8422,
    0x843C,
    0x8455,
    0x846F,
    0x848A,
    0x84A4,
    0x84BF,
    0x84DB,
    0x84F6,
    0x8512,
    0x852E,
    0x854B,
    0x8567,
    0x8584,
    0x85A2,
    0x85BF,
    0x85DD,
    0x85FC,
    0x861A,
    0x8639,
    0x8658,
    0x8677,
    0x8697,
    0x86B7,
    0x86D7,
    0x86F8,
    0x8719,
    0x873A,
    0x875B,
    0x877D,
    0x879F,
    0x87C1,
    0x87E4,
    0x8807,
    0x882A,
    0x884D,
    0x8871,
    0x8895,
    0x88B9,
    0x88DE,
    0x8903,
    0x8928,
    0x894E,
    0x8973,
    0x8999,
    0x89C0,
    0x89E6,
    0x8A0D,
    0x8A34,
    0x8A5C,
    0x8A84,
    0x8AAC,
    0x8AD4,
    0x8AFD,
    0x8B25,
    0x8B4F,
    0x8B78,
    0x8BA2,
    0x8BCC,
    0x8BF6,
    0x8C21,
    0x8C4B,
    0x8C77,
    0x8CA2,
    0x8CCE,
    0x8CFA,
    0x8D26,
    0x8D52,
    0x8D7F,
    0x8DAC,
    0x8DDA,
    0x8E07,
    0x8E35,
    0x8E63,
    0x8E92,
    0x8EC0,
    0x8EEF,
    0x8F1F,
    0x8F4E,
    0x8F7E,
    0x8FAE,
    0x8FDE,
    0x900F,
    0x9040,
    0x9071,
    0x90A2,
    0x90D4,
    0x9106,
    0x9138,
    0x916B,
    0x919D,
    0x91D0,
    0x9204,
    0x9237,
    0x926B,
    0x929F,
    0x92D4,
    0x9308,
    0x933D,
    0x9372,
    0x93A8,
    0x93DD,
    0x9413,
    0x9449,
    0x9480,
    0x94B6,
    0x94ED,
    0x9525,
    0x955C,
    0x9594,
    0x95CC,
    0x9604,
    0x963C,
    0x9675,
    0x96AE,
    0x96E7,
    0x9721,
    0x975B,
    0x9795,
    0x97CF,
    0x9809,
    0x9844,
    0x987F,
    0x98BB,
    0x98F6,
    0x9932,
    0x996E,
    0x99AA,
    0x99E7,
    0x9A23,
    0x9A60,
    0x9A9E,
    0x9ADB,
    0x9B19,
    0x9B57,
    0x9B95,
    0x9BD3,
    0x9C12,
    0x9C51,
    0x9C90,
    0x9CD0,
    0x9D0F,
    0x9D4F,
    0x9D8F,
    0x9DD0,
    0x9E10,
    0x9E51,
    0x9E92,
    0x9ED3,
    0x9F15,
    0x9F57,
    0x9F99,
    0x9FDB,
    0xA01E,
    0xA060,
    0xA0A3,
    0xA0E6,
    0xA12A,
    0xA16D,
    0xA1B1,
    0xA1F5,
    0xA23A,
    0xA27E,
    0xA2C3,
    0xA308,
    0xA34D,
    0xA393,
    0xA3D8,
    0xA41E,
    0xA464,
    0xA4AA,
    0xA4F1,
    0xA538,
    0xA57F,
    0xA5C6,
    0xA60D,
    0xA655,
    0xA69D,
    0xA6E5,
    0xA72D,
    0xA776,
    0xA7BE,
    0xA807,
    0xA850,
    0xA89A,
    0xA8E3,
    0xA92D,
    0xA977,
    0xA9C1,
    0xAA0C,
    0xAA56,
    0xAAA1,
    0xAAEC,
    0xAB37,
    0xAB83,
    0xABCE,
    0xAC1A,
    0xAC66,
    0xACB2,
    0xACFF,
    0xAD4B,
    0xAD98,
    0xADE5,
    0xAE32,
    0xAE80,
    0xAECD,
    0xAF1B,
    0xAF69,
    0xAFB7,
    0xB006,
    0xB054,
    0xB0A3,
    0xB0F2,
    0xB141,
    0xB191,
    0xB1E0,
    0xB230,
    0xB280,
    0xB2D0,
    0xB320,
    0xB371,
    0xB3C1,
    0xB412,
    0xB463,
    0xB4B4,
    0xB506,
    0xB557,
    0xB5A9,
    0xB5FB,
    0xB64D,
    0xB69F,
    0xB6F2,
    0xB744,
    0xB797,
    0xB7EA,
    0xB83D,
    0xB891,
    0xB8E4,
    0xB938,
    0xB98C,
    0xB9E0,
    0xBA34,
    0xBA88,
    0xBADD,
    0xBB31,
    0xBB86,
    0xBBDB,
    0xBC30,
    0xBC86,
    0xBCDB,
    0xBD31,
    0xBD87,
    0xBDDD,
    0xBE33,
    0xBE89,
    0xBEE0,
    0xBF36,
    0xBF8D,
    0xBFE4,
    -0x3FC5,
    -0x3F6E,
    -0x3F16,
    -0x3EBF,
    -0x3E67,
    -0x3E0F,
    -0x3DB7,
    -0x3D5F,
    -0x3D07,
    -0x3CAE,
    -0x3C56,
    -0x3BFD,
    -0x3BA4,
    -0x3B4B,
    -0x3AF2,
    -0x3A99,
    -0x3A3F,
    -0x39E6,
    -0x398C,
    -0x3932,
    -0x38D8,
    -0x387E,
    -0x3824,
    -0x37C9,
    -0x376F,
    -0x3714,
    -0x36B9,
    -0x365E,
    -0x3603,
    -0x35A8,
    -0x354D,
    -0x34F1,
    -0x3496,
    -0x343A,
    -0x33DE,
    -0x3382,
    -0x3326,
    -0x32CA,
    -0x326D,
    -0x3211,
    -0x31B4,
    -0x3158,
    -0x30FB,
    -0x309E,
    -0x3041,
    -0x2FE4,
    -0x2F86,
    -0x2F29,
    -0x2ECC,
    -0x2E6E,
    -0x2E10,
    -0x2DB2,
    -0x2D54,
    -0x2CF6,
    -0x2C98,
    -0x2C3A,
    -0x2BDB,
    -0x2B7D,
    -0x2B1E,
    -0x2AC0,
    -0x2A61,
    -0x2A02,
    -0x29A3,
    -0x2944,
    -0x28E5,
    -0x2885,
    -0x2826,
    -0x27C6,
    -0x2767,
    -0x2707,
    -0x26A7,
    -0x2647,
    -0x25E7,
    -0x2587,
    -0x2527,
    -0x24C7,
    -0x2467,
    -0x2406,
    -0x23A6,
    -0x2345,
    -0x22E4,
    -0x2284,
    -0x2223,
    -0x21C2,
    -0x2161,
    -0x2100,
    -0x209F,
    -0x203D,
    -0x1FDC,
    -0x1F7B,
    -0x1F19,
    -0x1EB8,
    -0x1E56,
    -0x1DF4,
    -0x1D93,
    -0x1D31,
    -0x1CCF,
    -0x1C6D,
    -0x1C0B,
    -0x1BA9,
    -0x1B46,
    -0x1AE4,
    -0x1A82,
    -0x1A20,
    -0x19BD,
    -0x195B,
    -0x18F8,
    -0x1895,
    -0x1833,
    -0x17D0,
    -0x176D,
    -0x170A,
    -0x16A7,
    -0x1644,
    -0x15E1,
    -0x157E,
    -0x151B,
    -0x14B8,
    -0x1455,
    -0x13F2,
    -0x138E,
    -0x132B,
    -0x12C7,
    -0x1264,
    -0x1200,
    -0x119D,
    -0x1139,
    -0x10D6,
    -0x1072,
    -0x100E,
    -0xFAB,
    -0xF47,
    -0xEE3,
    -0xE7F,
    -0xE1B,
    -0xDB7,
    -0xD53,
    -0xCEF,
    -0xC8B,
    -0xC27,
    -0xBC3,
    -0xB5F,
    -0xAFB,
    -0xA97,
    -0xA32,
    -0x9CE,
    -0x96A,
    -0x906,
    -0x8A1,
    -0x83D,
    -0x7D9,
    -0x774,
    -0x710,
    -0x6AC,
    -0x647,
    -0x5E3,
    -0x57E,
    -0x51A,
    -0x4B6,
    -0x451,
    -0x3ED,
    -0x388,
    -0x324,
    -0x2BF,
    -0x25B,
    -0x1F6,
    -0x192,
    -0x12D,
    -0xC9,
    -0x64,
    0,
    0x64,
    0xC9,
    0x12D,
    0x192,
    0x1F6,
    0x25B,
    0x2BF,
    0x324,
    0x388,
    0x3ED,
    0x451,
    0x4B6,
    0x51A,
    0x57E,
    0x5E3,
    0x647,
    0x6AC,
    0x710,
    0x774,
    0x7D9,
    0x83D,
    0x8A1,
    0x906,
    0x96A,
    0x9CE,
    0xA32,
    0xA97,
    0xAFB,
    0xB5F,
    0xBC3,
    0xC27,
    0xC8B,
    0xCEF,
    0xD53,
    0xDB7,
    0xE1B,
    0xE7F,
    0xEE3,
    0xF47,
    0xFAB,
    0x100E,
    0x1072,
    0x10D6,
    0x1139,
    0x119D,
    0x1200,
    0x1264,
    0x12C7,
    0x132B,
    0x138E,
    0x13F2,
    0x1455,
    0x14B8,
    0x151B,
    0x157E,
    0x15E1,
    0x1644,
    0x16A7,
    0x170A,
    0x176D,
    0x17D0,
    0x1833,
    0x1895,
    0x18F8,
    0x195B,
    0x19BD,
    0x1A20,
    0x1A82,
    0x1AE4,
    0x1B46,
    0x1BA9,
    0x1C0B,
    0x1C6D,
    0x1CCF,
    0x1D31,
    0x1D93,
    0x1DF4,
    0x1E56,
    0x1EB8,
    0x1F19,
    0x1F7B,
    0x1FDC,
    0x203D,
    0x209F,
    0x2100,
    0x2161,
    0x21C2,
    0x2223,
    0x2284,
    0x22E4,
    0x2345,
    0x23A6,
    0x2406,
    0x2467,
    0x24C7,
    0x2527,
    0x2587,
    0x25E7,
    0x2647,
    0x26A7,
    0x2707,
    0x2767,
    0x27C6,
    0x2826,
    0x2885,
    0x28E5,
    0x2944,
    0x29A3,
    0x2A02,
    0x2A61,
    0x2AC0,
    0x2B1E,
    0x2B7D,
    0x2BDB,
    0x2C3A,
    0x2C98,
    0x2CF6,
    0x2D54,
    0x2DB2,
    0x2E10,
    0x2E6E,
    0x2ECC,
    0x2F29,
    0x2F86,
    0x2FE4,
    0x3041,
    0x309E,
    0x30FB,
    0x3158,
    0x31B4,
    0x3211,
    0x326D,
    0x32CA,
    0x3326,
    0x3382,
    0x33DE,
    0x343A,
    0x3496,
    0x34F1,
    0x354D,
    0x35A8,
    0x3603,
    0x365E,
    0x36B9,
    0x3714,
    0x376F,
    0x37C9,
    0x3824,
    0x387E,
    0x38D8,
    0x3932,
    0x398C,
    0x39E6,
    0x3A3F,
    0x3A99,
    0x3AF2,
    0x3B4B,
    0x3BA4,
    0x3BFD,
    0x3C56,
    0x3CAE,
    0x3D07,
    0x3D5F,
    0x3DB7,
    0x3E0F,
    0x3E67,
    0x3EBF,
    0x3F16,
    0x3F6E,
    0x3FC5,
    0x401C,
    0x4073,
    0x40CA,
    0x4120,
    0x4177,
    0x41CD,
    0x4223,
    0x4279,
    0x42CF,
    0x4325,
    0x437A,
    0x43D0,
    0x4425,
    0x447A,
    0x44CF,
    0x4523,
    0x4578,
    0x45CC,
    0x4620,
    0x4674,
    0x46C8,
    0x471C,
    0x476F,
    0x47C3,
    0x4816,
    0x4869,
    0x48BC,
    0x490E,
    0x4961,
    0x49B3,
    0x4A05,
    0x4A57,
    0x4AA9,
    0x4AFA,
    0x4B4C,
    0x4B9D,
    0x4BEE,
    0x4C3F,
    0x4C8F,
    0x4CE0,
    0x4D30,
    0x4D80,
    0x4DD0,
    0x4E20,
    0x4E6F,
    0x4EBF,
    0x4F0E,
    0x4F5D,
    0x4FAC,
    0x4FFA,
    0x5049,
    0x5097,
    0x50E5,
    0x5133,
    0x5180,
    0x51CE,
    0x521B,
    0x5268,
    0x52B5,
    0x5301,
    0x534E,
    0x539A,
    0x53E6,
    0x5432,
    0x547D,
    0x54C9,
    0x5514,
    0x555F,
    0x55AA,
    0x55F4,
    0x563F,
    0x5689,
    0x56D3,
    0x571D,
    0x5766,
    0x57B0,
    0x57F9,
    0x5842,
    0x588A,
    0x58D3,
    0x591B,
    0x5963,
    0x59AB,
    0x59F3,
    0x5A3A,
    0x5A81,
    0x5AC8,
    0x5B0F,
    0x5B56,
    0x5B9C,
    0x5BE2,
    0x5C28,
    0x5C6D,
    0x5CB3,
    0x5CF8,
    0x5D3D,
    0x5D82,
    0x5DC6,
    0x5E0B,
    0x5E4F,
    0x5E93,
    0x5ED6,
    0x5F1A,
    0x5F5D,
    0x5FA0,
    0x5FE2,
    0x6025,
    0x6067,
    0x60A9,
    0x60EB,
    0x612D,
    0x616E,
    0x61AF,
    0x61F0,
    0x6230,
    0x6271,
    0x62B1,
    0x62F1,
    0x6330,
    0x6370,
    0x63AF,
    0x63EE,
    0x642D,
    0x646B,
    0x64A9,
    0x64E7,
    0x6525,
    0x6562,
    0x65A0,
    0x65DD,
    0x6619,
    0x6656,
    0x6692,
    0x66CE,
    0x670A,
    0x6745,
    0x6781,
    0x67BC,
    0x67F7,
    0x6831,
    0x686B,
    0x68A5,
    0x68DF,
    0x6919,
    0x6952,
    0x698B,
    0x69C4,
    0x69FC,
    0x6A34,
    0x6A6C,
    0x6AA4,
    0x6ADB,
    0x6B13,
    0x6B4A,
    0x6B80,
    0x6BB7,
    0x6BED,
    0x6C23,
    0x6C58,
    0x6C8E,
    0x6CC3,
    0x6CF8,
    0x6D2C,
    0x6D61,
    0x6D95,
    0x6DC9,
    0x6DFC,
    0x6E30,
    0x6E63,
    0x6E95,
    0x6EC8,
    0x6EFA,
    0x6F2C,
    0x6F5E,
    0x6F8F,
    0x6FC0,
    0x6FF1,
    0x7022,
    0x7052,
    0x7082,
    0x70B2,
    0x70E1,
    0x7111,
    0x7140,
    0x716E,
    0x719D,
    0x71CB,
    0x71F9,
    0x7226,
    0x7254,
    0x7281,
    0x72AE,
    0x72DA,
    0x7306,
    0x7332,
    0x735E,
    0x7389,
    0x73B5,
    0x73DF,
    0x740A,
    0x7434,
    0x745E,
    0x7488,
    0x74B1,
    0x74DB,
    0x7503,
    0x752C,
    0x7554,
    0x757C,
    0x75A4,
    0x75CC,
    0x75F3,
    0x761A,
    0x7640,
    0x7667,
    0x768D,
    0x76B2,
    0x76D8,
    0x76FD,
    0x7722,
    0x7747,
    0x776B,
    0x778F,
    0x77B3,
    0x77D6,
    0x77F9,
    0x781C,
    0x783F,
    0x7861,
    0x7883,
    0x78A5,
    0x78C6,
    0x78E7,
    0x7908,
    0x7929,
    0x7949,
    0x7969,
    0x7989,
    0x79A8,
    0x79C7,
    0x79E6,
    0x7A04,
    0x7A23,
    0x7A41,
    0x7A5E,
    0x7A7C,
    0x7A99,
    0x7AB5,
    0x7AD2,
    0x7AEE,
    0x7B0A,
    0x7B25,
    0x7B41,
    0x7B5C,
    0x7B76,
    0x7B91,
    0x7BAB,
    0x7BC4,
    0x7BDE,
    0x7BF7,
    0x7C10,
    0x7C29,
    0x7C41,
    0x7C59,
    0x7C70,
    0x7C88,
    0x7C9F,
    0x7CB6,
    0x7CCC,
    0x7CE2,
    0x7CF8,
    0x7D0E,
    0x7D23,
    0x7D38,
    0x7D4D,
    0x7D61,
    0x7D75,
    0x7D89,
    0x7D9C,
    0x7DB0,
    0x7DC2,
    0x7DD5,
    0x7DE7,
    0x7DF9,
    0x7E0B,
    0x7E1C,
    0x7E2D,
    0x7E3E,
    0x7E4E,
    0x7E5E,
    0x7E6E,
    0x7E7E,
    0x7E8D,
    0x7E9C,
    0x7EAA,
    0x7EB9,
    0x7EC7,
    0x7ED4,
    0x7EE2,
    0x7EEF,
    0x7EFC,
    0x7F08,
    0x7F14,
    0x7F20,
    0x7F2C,
    0x7F37,
    0x7F42,
    0x7F4C,
    0x7F57,
    0x7F61,
    0x7F6A,
    0x7F74,
    0x7F7D,
    0x7F86,
    0x7F8E,
    0x7F96,
    0x7F9E,
    0x7FA6,
    0x7FAD,
    0x7FB4,
    0x7FBB,
    0x7FC1,
    0x7FC7,
    0x7FCD,
    0x7FD2,
    0x7FD7,
    0x7FDC,
    0x7FE0,
    0x7FE4,
    0x7FE8,
    0x7FEC,
    0x7FEF,
    0x7FF2,
    0x7FF5,
    0x7FF7,
    0x7FF9,
    0x7FFB,
    0x7FFC,
    0x7FFD,
    0x7FFE,
    0x7FFE,
};
static s32 *D_1D7F0 = NULL;
static s32 D_1D7F4 = 0;
static s16 (*D_1D7F8[6])(s32 *, s32, s32) = {
    func_021A0,
    ((s16 (*)(s32 *, s32, s32)) func_021A8),
    func_021C4,
    ((s16 (*)(s32 *, s32, s32)) func_021E4),
    ((s16 (*)(s32 *, s32, s32)) func_02260),
    ((s16 (*)(s32 *, s32, s32)) func_022B8),
};
static ? D_1D810;                                   // unable to generate initializer: unknown type
static s32 (*snd_grain_handlers[0x2D])(u32 *, s32 *, ? *) = {
    grain00_NULL,
    ((s32 (*)(u32 *, s32 *, ? *)) grain01_TONE),
    grain02_XREF_ID,
    grain03_XREF_NUM,
    grain04_LFO_SETTINGS,
    grain05_STARTCHILDSOUND,
    grain06_STOPCHILDSOUND,
    ((s32 (*)(u32 *, s32 *, ? *)) grain07_PLUGIN_MESSAGE),
    grain08_BRANCH,
    ((s32 (*)(u32 *, s32 *, ? *)) grain01_TONE),
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain10_UNKNOWN,
    grain20_CONTROL_NULL,
    grain21_LOOP_START,
    grain22_LOOP_END,
    grain23_LOOP_CONTINUE,
    grain24_STOP,
    grain25_RAND_PLAY,
    ((s32 (*)(u32 *, s32 *, ? *)) grain26_RAND_DELAY),
    ((s32 (*)(u32 *, s32 *, ? *)) grain27_RAND_PB),
    ((s32 (*)(u32 *, s32 *, ? *)) grain28_PB),
    ((s32 (*)(u32 *, s32 *, ? *)) grain29_ADD_PB),
    grain30_SET_REGISTER,
    grain31_SET_REGISTER_RAND,
    ((s32 (*)(u32 *, s32 *, ? *)) grain32_INC_REGISTER),
    ((s32 (*)(u32 *, s32 *, ? *)) grain33_DEC_REGISTER),
    grain34_TEST_REGISTER,
    grain35_MARKER,
    ((s32 (*)(u32 *, s32 *, ? *)) grain36_GOTO_MARKER),
    grain37_GOTO_RANDOM_MARKER,
    grain38_WAIT_FOR_ALL_VOICES,
    grain39_PLAY_CYCLE,
    grain40_ADD_REGISTER,
    grain41_KEY_OFF_VOICES,
    grain42_KILL_VOICES,
    grain43_ON_STOP_MARKER,
    grain44_COPY_REGISTER,
};
static s32 D_1D8E4 = 0;
static s32 D_1D8E8 = -1;
static s32 D_1D8EC = 0;
static s32 D_1D8F0 = 0;
static s32 D_1D8F8 = 0xFFFFFFFF;
static s32 D_1D8FC = 0;
static s32 D_1D900 = 0;
static s32 D_1D908 = 1;
static s32 D_1D90C = 0;
static s32 D_1D910 = 0;
static s32 D_1D914 = 0;
static ? (*D_1D918)() = NULL;
static s32 D_1D91C = -1;
static s32 D_1D920 = 0;
static s32 D_1D924 = 0;
static s32 D_1D928 = 0;
static s32 D_1D92C = 0;
static s32 D_1D930 = 0;
static s32 D_1D934[1] = { 0 };
static s32 D_1D938 = 0;
static s32 D_1D93C = 0;
static s32 D_1D940 = 0;
static s32 D_1D944 = 0;
static s32 D_1D948 = 0;
static s32 D_1D94C = 0;
static s32 D_1D950 = -1;
static s8 *D_1D954 = NULL;
static s32 D_1D958 = 0;
static s8 *D_1D95C = NULL;
static s32 D_1D960 = 0;
static s8 *D_1D964 = NULL;
static s32 D_1D968 = 0;
static s32 D_1D96C = 0;
static s32 D_1D970 = 0;
static s32 D_1D974 = 0;
static s32 D_1D978 = 0;
static s32 (*D_1D980)(u32, s32, u32 *, ?) = func_0A510;
static void (*D_1D984)(s32) = func_0A6E4;
static s32 D_1D988 = 0;
static s32 *D_1D98C = NULL;
static s32 D_1D990 = 0;
static s32 D_1D994 = 0;
static s8 *D_1D998 = NULL;
static s8 *D_1D99C[5] = { NULL, NULL, NULL, NULL, NULL };
static s32 D_1D9B0 = 0;
static u32 D_1D9B4 = 0xFFFFFFFF;
static s32 D_1D9B8 = 0;
static s32 D_1D9BC = 0;
static s32 D_1D9C0 = 0;
static u32 D_1D9C4 = 0;
static s32 D_1D9C8 = 0;
static s32 D_1D9CC = 0;
static s32 D_1D9D0 = 0;
static s32 D_1D9D4 = -1;
static s32 D_1D9D8 = -1;
static s32 D_1D9DC = 0;
static s32 D_1D9E0 = 0;
static s32 D_1D9E4 = 2;
static s32 D_1D9E8 = 0xBB80;
static s32 D_1D9EC = 0;
static s16 D_1D9F0 = 0;
static u16 D_1D9F4[0xFA] = {
    0x3BC5,
    0xE1A4,
    0x2AA9,
    0xDC19,
    0x4B74,
    0xA892,
    0xD5C7,
    0xC064,
    0x7E68,
    0xC1AE,
    0x660C,
    0x64E9,
    0x8664,
    0x2B16,
    0x6678,
    0x368D,
    0x3EB3,
    0xF893,
    0xDA34,
    0x1440,
    0x3E3B,
    0x9B66,
    0x41CD,
    0x2C6B,
    0x96E0,
    0x2858,
    0x23B3,
    0x694,
    0xBE1C,
    0xE7FC,
    0x33F1,
    0x554,
    0xDADC,
    0x3D47,
    0xF72F,
    0x6C7B,
    0x149D,
    0xAE54,
    0x7CE5,
    0xB781,
    0x3FC7,
    0x5B70,
    0x8CE1,
    0xCC30,
    0x834A,
    0xF06D,
    0xE3FC,
    0xD90,
    0x5377,
    0xDC25,
    0xDC19,
    0xD313,
    0x1E20,
    0xDA4C,
    0x9B5E,
    0x2801,
    0xC3F4,
    0xBB7B,
    0x6B6,
    0xB727,
    0xBB14,
    0x177A,
    0x7387,
    0xD6BC,
    0x76FA,
    0x55CE,
    0xD4B1,
    0x2893,
    0x118C,
    0x284,
    0xDEC7,
    0xA287,
    0xF17C,
    0xD53C,
    0x9F91,
    0xD324,
    0xE9E3,
    0xA878,
    0xC4C2,
    0xAE93,
    0x11E,
    0x2F27,
    0xDF6,
    0xEFC8,
    0x3CE8,
    0xB26D,
    0x25EF,
    0x59EE,
    0x89B8,
    0xB1B5,
    0xBF11,
    0x92,
    0x235D,
    0x16F9,
    0x8F1B,
    0xA910,
    0xD0D8,
    0x2151,
    0x8628,
    0xFDBB,
    0x957A,
    0x31BA,
    0x65,
    0x3F50,
    0x313F,
    0xE629,
    0x5614,
    0x201D,
    0x7A69,
    0x2ED0,
    0x4F42,
    0x686E,
    0x4C60,
    0x30,
    0x7CC4,
    0xA9B8,
    0x87CA,
    0xD060,
    0xECF8,
    0x3209,
    0xDFE6,
    0x441C,
    0xAEBA,
    0x4BAF,
    0x1E,
    0x4411,
    0x3725,
    0x1528,
    0x5D2D,
    0xD9E7,
    0xE28B,
    0x7D4A,
    0x679E,
    0x890,
    0x2CB7,
    0xB,
    0xD0C6,
    0x8950,
    0xFC62,
    0xFD73,
    0x6913,
    0x630D,
    0x1DF3,
    0xDF9,
    0x99F6,
    0xC7D9,
    4,
    0xE43B,
    0xDFFE,
    0xE4BD,
    0xCFF1,
    0x42A,
    0x7235,
    0x8FC8,
    0x4BAA,
    0x4455,
    0x92C0,
    3,
    0xF01C,
    0x97DC,
    0x44B2,
    0xFDA9,
    0x54D4,
    0xDC98,
    0xE330,
    0xAF9B,
    0xD7B5,
    0xF988,
    1,
    0x7DC8,
    0xF272,
    0x597F,
    0x5E1A,
    0x28C6,
    0x9F4F,
    0x8E0C,
    0x3A97,
    0x9B9,
    0xA914,
    0x26AA,
    0x9ABC,
    0x241D,
    0x251,
    0x8829,
    0xA05E,
    0x75D2,
    0xFFD9,
    0xD05C,
    0x6A49,
    0xB169,
    0x9279,
    0x1204,
    0xE41D,
    0xCEAE,
    0xDBF9,
    0xF4FC,
    0x5769,
    0x9D76,
    0x3B56,
    0x86A7,
    0xFA05,
    0x46AA,
    0x2C3E,
    0xC697,
    0xF5B5,
    0xE794,
    0x15CC,
    0x3B7F,
    0x24FB,
    0x3369,
    0xE484,
    0x1C5B,
    0x13D,
    0xC718,
    0xB92,
    0x59DE,
    0x7E18,
    0x1B52,
    0x493F,
    0x141C,
    0xCE03,
    0xC0DA,
    0xCAB4,
    0x4878,
    0xCC28,
    0xD30F,
    0xAF4,
    0x43D0,
    0x77F,
    0x4CB7,
    0x913,
    0x24E8,
    0xAB2D,
    0x2B0E,
    0xB1BC,
    0x7B15,
    0xC01C,
    0x8B0E,
    0x97E3,
    0x4D2A,
    0x3DB,
    0x2D01,
    0xD8C6,
    0x94A8,
    0x50B8,
    0xA45,
    0xC72A,
    0x7921,
    0xD31B,
    0xE95F,
};
static u32 D_1DBE8 = 1;
static s32 (*D_1DBEC)[] = (s32 (*)[]) D_1DBF0;
static s32 D_1DBF0[0xB4] = {
    0x3FFF,
    0x8E3FFE,
    0x011D3FFC,
    0x01AC3FF9,
    0x023B3FF5,
    0x02CA3FEF,
    0x03593FE8,
    0x03E83FE0,
    0x04763FD7,
    0x05053FCC,
    0x05933FC0,
    0x06223FB3,
    0x06B03FA5,
    0x073E3F95,
    0x07CC3F84,
    0x085A3F72,
    0x08E83F5F,
    0x09753F4B,
    0x0A023F35,
    0x0A8F3F1E,
    0x0B1C3F06,
    0x0BA93EEC,
    0x0C363ED1,
    0x0CC23EB6,
    0x0D4E3E98,
    0x0DD93E7A,
    0x0E653E5B,
    0x0EF03E3A,
    0x0F7B3E18,
    0x10053DF5,
    0x10903DD0,
    0x111A3DAB,
    0x11A33D84,
    0x122D3D5C,
    0x12B53D33,
    0x133E3D08,
    0x13C63CDD,
    0x144E3CB0,
    0x14D53C82,
    0x155C3C53,
    0x15E33C22,
    0x16693BF1,
    0x16EF3BBE,
    0x17743B8B,
    0x17F93B56,
    0x187D3B1F,
    0x19013AE8,
    0x19843AB0,
    0x1A073A76,
    0x1A893A3B,
    0x1B0B3A00,
    0x1B8D39C3,
    0x1C0D3984,
    0x1C8E3945,
    0x1D0D3905,
    0x1D8C38C3,
    0x1E0B3881,
    0x1E89383D,
    0x1F0637F8,
    0x1F8337B3,
    0x1FFF376C,
    0x207B3724,
    0x20F536DA,
    0x21703690,
    0x21E93645,
    0x226235F9,
    0x22DA35AB,
    0x2352355D,
    0x23C9350E,
    0x243F34BD,
    0x24B4346C,
    0x25293419,
    0x259D33C6,
    0x26103371,
    0x2683331C,
    0x26F532C5,
    0x2766326D,
    0x27D63215,
    0x284631BB,
    0x28B43161,
    0x29223106,
    0x298F30A9,
    0x29FC304C,
    0x2A672FEE,
    0x2AD22F8E,
    0x2B3C2F2E,
    0x2BA52ECD,
    0x2C0D2E6B,
    0x2C742E08,
    0x2CDA2DA5,
    0x2D402D40,
    0x2DA52CDA,
    0x2E082C74,
    0x2E6B2C0D,
    0x2ECD2BA5,
    0x2F2E2B3C,
    0x2F8E2AD2,
    0x2FEE2A67,
    0x304C29FC,
    0x30A9298F,
    0x31062922,
    0x316128B4,
    0x31BB2846,
    0x321527D6,
    0x326D2766,
    0x32C526F5,
    0x331C2683,
    0x33712610,
    0x33C6259D,
    0x34192529,
    0x346C24B4,
    0x34BD243F,
    0x350E23C9,
    0x355D2352,
    0x35AB22DA,
    0x35F92262,
    0x364521E9,
    0x36902170,
    0x36DA20F5,
    0x3724207B,
    0x376C1FFF,
    0x37B31F83,
    0x37F81F06,
    0x383D1E89,
    0x38811E0B,
    0x38C31D8C,
    0x39051D0D,
    0x39451C8E,
    0x39841C0D,
    0x39C31B8D,
    0x3A001B0B,
    0x3A3B1A89,
    0x3A761A07,
    0x3AB01984,
    0x3AE81901,
    0x3B1F187D,
    0x3B5617F9,
    0x3B8B1774,
    0x3BBE16EF,
    0x3BF11669,
    0x3C2215E3,
    0x3C53155C,
    0x3C8214D5,
    0x3CB0144E,
    0x3CDD13C6,
    0x3D08133E,
    0x3D3312B5,
    0x3D5C122D,
    0x3D8411A3,
    0x3DAB111A,
    0x3DD01090,
    0x3DF51005,
    0x3E180F7B,
    0x3E3A0EF0,
    0x3E5B0E65,
    0x3E7A0DD9,
    0x3E980D4E,
    0x3EB60CC2,
    0x3ED10C36,
    0x3EEC0BA9,
    0x3F060B1C,
    0x3F1E0A8F,
    0x3F350A02,
    0x3F4B0975,
    0x3F5F08E8,
    0x3F72085A,
    0x3F8407CC,
    0x3F95073E,
    0x3FA506B0,
    0x3FB30622,
    0x3FC00593,
    0x3FCC0505,
    0x3FD70476,
    0x3FE003E8,
    0x3FE80359,
    0x3FEF02CA,
    0x3FF5023B,
    0x3FF901AC,
    0x3FFC011D,
    0x3FFE008E,
};
static s32 D_1DEC0[0xB4] = {
    0x3FFF,
    0xB63FFF,
    0x016C3FFF,
    0x02223FFF,
    0x02D83FFF,
    0x038E3FFF,
    0x04443FFF,
    0x04FA3FFF,
    0x05B03FFF,
    0x06663FFF,
    0x071C3FFF,
    0x07D23FFF,
    0x08883FFF,
    0x093E3FFF,
    0x09F43FFF,
    0x0AAA3FFF,
    0x0B603FFF,
    0x0C163FFF,
    0x0CCC3FFF,
    0x0D823FFF,
    0x0E383FFF,
    0x0EEE3FFF,
    0x0FA43FFF,
    0x105A3FFF,
    0x11103FFF,
    0x11C63FFF,
    0x127C3FFF,
    0x13323FFF,
    0x13E83FFF,
    0x149E3FFF,
    0x15543FFF,
    0x160A3FFF,
    0x16C03FFF,
    0x17763FFF,
    0x182C3FFF,
    0x18E23FFF,
    0x19983FFF,
    0x1A4E3FFF,
    0x1B043FFF,
    0x1BBA3FFF,
    0x1C703FFF,
    0x1D263FFF,
    0x1DDC3FFF,
    0x1E923FFF,
    0x1F483FFF,
    0x1FFE3FFF,
    0x20B43FFF,
    0x216A3FFF,
    0x22203FFF,
    0x22D63FFF,
    0x238C3FFF,
    0x24423FFF,
    0x24F83FFF,
    0x25AE3FFF,
    0x26643FFF,
    0x271A3FFF,
    0x27D03FFF,
    0x28863FFF,
    0x293C3FFF,
    0x29F23FFF,
    0x2AA83FFF,
    0x2B5E3FFF,
    0x2C143FFF,
    0x2CCA3FFF,
    0x2D803FFF,
    0x2E363FFF,
    0x2EEC3FFF,
    0x2FA23FFF,
    0x30583FFF,
    0x310E3FFF,
    0x31C43FFF,
    0x327A3FFF,
    0x33303FFF,
    0x33E63FFF,
    0x349C3FFF,
    0x35523FFF,
    0x36083FFF,
    0x36BE3FFF,
    0x37743FFF,
    0x382A3FFF,
    0x38E03FFF,
    0x39963FFF,
    0x3A4C3FFF,
    0x3B023FFF,
    0x3BB83FFF,
    0x3C6E3FFF,
    0x3D243FFF,
    0x3DDA3FFF,
    0x3E903FFF,
    0x3F463FFF,
    0x3FFF3FFF,
    0x3FFF3F46,
    0x3FFF3E90,
    0x3FFF3DDA,
    0x3FFF3D24,
    0x3FFF3C6E,
    0x3FFF3BB8,
    0x3FFF3B02,
    0x3FFF3A4C,
    0x3FFF3996,
    0x3FFF38E0,
    0x3FFF382A,
    0x3FFF3774,
    0x3FFF36BE,
    0x3FFF3608,
    0x3FFF3552,
    0x3FFF349C,
    0x3FFF33E6,
    0x3FFF3330,
    0x3FFF327A,
    0x3FFF31C4,
    0x3FFF310E,
    0x3FFF3058,
    0x3FFF2FA2,
    0x3FFF2EEC,
    0x3FFF2E36,
    0x3FFF2D80,
    0x3FFF2CCA,
    0x3FFF2C14,
    0x3FFF2B5E,
    0x3FFF2AA8,
    0x3FFF29F2,
    0x3FFF293C,
    0x3FFF2886,
    0x3FFF27D0,
    0x3FFF271A,
    0x3FFF2664,
    0x3FFF25AE,
    0x3FFF24F8,
    0x3FFF2442,
    0x3FFF238C,
    0x3FFF22D6,
    0x3FFF2220,
    0x3FFF216A,
    0x3FFF20B4,
    0x3FFF1FFE,
    0x3FFF1F48,
    0x3FFF1E92,
    0x3FFF1DDC,
    0x3FFF1D26,
    0x3FFF1C70,
    0x3FFF1BBA,
    0x3FFF1B04,
    0x3FFF1A4E,
    0x3FFF1998,
    0x3FFF18E2,
    0x3FFF182C,
    0x3FFF1776,
    0x3FFF16C0,
    0x3FFF160A,
    0x3FFF1554,
    0x3FFF149E,
    0x3FFF13E8,
    0x3FFF1332,
    0x3FFF127C,
    0x3FFF11C6,
    0x3FFF1110,
    0x3FFF105A,
    0x3FFF0FA4,
    0x3FFF0EEE,
    0x3FFF0E38,
    0x3FFF0D82,
    0x3FFF0CCC,
    0x3FFF0C16,
    0x3FFF0B60,
    0x3FFF0AAA,
    0x3FFF09F4,
    0x3FFF093E,
    0x3FFF0888,
    0x3FFF07D2,
    0x3FFF071C,
    0x3FFF0666,
    0x3FFF05B0,
    0x3FFF04FA,
    0x3FFF0444,
    0x3FFF038E,
    0x3FFF02D8,
    0x3FFF0222,
    0x3FFF016C,
    0x3FFF00B6,
};
static s32 D_1E190 = 0;
static s32 D_1E194[2] = { -1, -1 };
static s32 D_1E19C[2] = { 0, 0 };
static s32 D_1E1A4[2] = { -1, -1 };
static s16 D_1E1AC[1] = { 0 };
static u16 D_1E1AE = 0;
static s16 D_1E1B0[1] = { 0 };
static u16 D_1E1B2 = 0;
static s32 D_1E1B4[1] = { 0 };
static s32 D_1E1B8 = 0;
static s32 D_1E1BC[1] = { 0 };
static s32 D_1E1C0 = 0;
static s32 D_1E1C4 = 0;
static u32 D_1E1C8[0xA] = {
    0x80,
    0x26C0,
    0x1F40,
    0x4840,
    0x6FE0,
    0xADE0,
    0xF6C0,
    0x18040,
    0x18040,
    0x3C00,
};
static s32 *D_1E1F0 = NULL;
static s32 *D_1E1F4 = NULL;
static ? *D_1E1F8[6] = {
    "HANDLER_TYPE_BASIC",
    "HANDLER_TYPE_MIDI",
    "HANDLER_TYPE_AME",
    "HANDLER_TYPE_AME_SUB_STREAM",
    "HANDLER_TYPE_VAG_STREAM",
    "HANDLER_TYPE_BLOCK",
};
static ? *D_1E210 = NULL;
static s32 D_1E214 = 0;
static s32 D_1E218 = 0;
static s32 D_1E21C = 0;
static s32 D_1E220[0x20] = {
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
};
static s32 D_1E2A0 = 0;
static s32 D_1E2A4 = -1;
static s32 D_1E2A8 = 0;
static s32 D_1E2AC[0x10] = {
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
};
static s32 D_1E2EC = 0;
static s32 D_1E2F0 = 0;
static s32 D_1E2F4 = 0;
static s32 D_1E2F8 = 1;
static s32 D_1E2FC = 0;
static s32 D_1E300 = 0;
static s8 *D_1E304 = NULL;
static s32 *D_1E308 = NULL;
static s32 D_1E30C = 0;
static ? *D_1E310 = NULL;
static s32 D_1E314 = 0;
static s32 D_1E318 = 0;
static s8 *D_1E31C = NULL;
static s32 D_1E320 = 0;
static s32 D_1E324 = 0;
static s32 D_1E328 = 0;
static s32 D_1E32C = -1;
static s32 D_1E330 = 0;
static s8 *D_1E334 = NULL;
static s32 D_1E338 = 0;
static ? *D_1E33C = NULL;
static s32 *D_1E344 = NULL;
static s32 *D_1E348 = NULL;
static s32 *D_1E34C = NULL;
static s32 *D_1E350 = NULL;
static s32 *D_1E354 = NULL;
static s32 D_1E358 = 0;
static s32 *D_1E35C[1] = { NULL };
static s32 *D_1E360 = NULL;
static s32 D_1E364 = 0;
static s32 D_1E368 = 0;
static s32 D_1E36C = 0;
static void *D_1E370 = NULL;
static s32 *D_1E374 = NULL;
static s32 D_1E378 = 0;
static s32 D_1E37C = 0;
static s32 D_1E380 = 0;
static s32 D_1E384 = 0;
static s32 D_1E388 = 0;
static s32 D_1E38C = 0;
static s32 D_1E390 = 0;
static s32 D_1E394 = 0;
static s32 D_1E398 = 0;
static s32 D_1E39C = 0;
static s32 D_1E3A0 = 0;
static s32 D_1E3A4 = -1;
static s32 D_1E3A8 = 0;
static s32 D_1E3AC = 0;
static s32 D_1E3B0 = 0;
static s32 D_1E3B4 = 0;
static s32 D_1E3B8 = 0;
static s32 D_1E3BC[0x10] = {
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
    0x2F0000,
};
static ? *D_1E3FC = NULL;
static s32 D_1E400 = -1;
static s32 D_1E404 = -1;
static s32 D_1E408 = -1;
static s32 D_1E40C = -1;
static s32 D_1E410 = 0;
static s32 D_1E414[2] = { 0, 0xFFFFFFFF };
static s32 D_1E41C[0x20] = {
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
    0x400,
};
static s32 D_1E49C[0x20] = {
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
    0x10000,
};
static s16 D_1E51C[8] = { 0, 0, -1, -1, 0, 0, 0, 0 };
static s8 D_1BBA8 = 0xA;                            // const

/* 0x00000, 160 bytes, snd989 export 93 */
s32 snd989_export93(void *arg0) {
    s8 *temp_a1;
    void *var_v1;

    if (snd989_export95(arg0->unk0) != NULL) {
        temp_a1 = arg0->unk0;
        func_020E8(1, temp_a1, temp_a1, NULL, NULL);
        return 0;
    }
    arg0->unk8 = 0;
    arg0->unkC = 0;
    if (D_1C640 == NULL) {
        D_1C640 = arg0;
    } else {
        var_v1 = D_1C640;
        if (var_v1->unk8 != 0) {
            do {
                var_v1 = var_v1->unk8;
            } while (var_v1->unk8 != 0);
        }
        var_v1->unk8 = arg0;
    }
    return 1;
}

/* 0x000a0, 168 bytes, snd989 export 94 */
s32 snd989_export94(void *arg0) {
    s8 *temp_a1;
    void *var_a0;

    if (snd989_export95(arg0->unk0) == NULL) {
        temp_a1 = arg0->unk0;
        func_020E8(2, temp_a1, temp_a1, NULL, NULL);
        return 0;
    }
    var_a0 = D_1C640;
    if (D_1C640 == arg0) {
        D_1C640 = arg0->unk8;
    } else {
loop_5:
        if ((var_a0 != NULL) && (var_a0->unk8 != arg0)) {
            var_a0 = var_a0->unk8;
            goto loop_5;
        }
        var_a0->unk8 = (void *) var_a0->unk8->unk8;
    }
    return 1;
}

/* 0x00148, 68 bytes, snd989 export 95 */
void *snd989_export95(s8 *arg0) {
    void *var_v1;

    var_v1 = D_1C640;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1->unk0 != arg0) {
            var_v1 = var_v1->unk8;
            if (var_v1 == NULL) {
                // Duplicate return node #3. Try simplifying control flow for better match
                return var_v1;
            }
            goto loop_1;
        }
        return var_v1;
    }
    return var_v1;
}

/* 0x0018c, 196 bytes */
s32 func_0018C(s8 *arg0, s32 arg1, u32 arg2, void *arg3, u32 *arg4, s32 arg5, s32 arg6) {
    s32 var_a0;
    s8 *var_a2;
    void *temp_v0;

    temp_v0 = snd989_export95();
    var_a0 = 3;
    if (temp_v0 == NULL) {
        var_a2 = arg0;
        goto block_5;
    }
    if (arg1 < temp_v0->unk4) {
        return (temp_v0 + (arg1 * 4))->unk10(arg2, arg3, arg4, arg5, arg6);
    }
    var_a0 = 4;
    var_a2 = NULL;
block_5:
    func_020E8(var_a0, arg0, var_a2, NULL);
    return 0;
}

/* 0x00250, 192 bytes */
s32 func_00250(s8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 var_a0;
    s8 *var_a2;
    void *temp_v0;

    temp_v0 = snd989_export95();
    var_a0 = 3;
    if (temp_v0 == NULL) {
        var_a2 = arg0;
        goto block_5;
    }
    if (arg1 < temp_v0->unk4) {
        return (temp_v0 + (arg1 * 4))->unk10(arg2, arg3, 0, 0, 0);
    }
    var_a0 = 4;
    var_a2 = NULL;
block_5:
    func_020E8(var_a0, arg0, var_a2, NULL);
    return 0;
}

/* 0x00310, 44 bytes */
void cmd000_StartSoundSystemEx(void *arg0) {
    D_1D988 = arg0->unk0;
    snd_StartSoundSystemEx(arg0->unk4);
}

/* 0x0033c, 32 bytes */
void cmd001(void) {
    snd989_export5();
}

/* 0x0035c, 56 bytes */
void cmd002(void **arg0) {
    *D_1C63C = snd989_export9(arg0 + 4, *arg0, 0, 0);
}

/* 0x00394, 56 bytes */
void cmd003(void *arg0) {
    *D_1C63C = snd989_export10(arg0->unk0, arg0->unk4, 0, 0);
}

/* 0x003cc, 48 bytes */
void cmd087(void **arg0) {
    *D_1C63C = snd989_export111(*arg0, NULL, 0);
}

/* 0x003fc, 48 bytes */
void cmd089(void **arg0) {
    *D_1C63C = snd989_export113(*arg0, 0, 0);
}

/* 0x0042c, 44 bytes */
void cmd004(void **arg0) {
    *D_1C63C = snd989_export12(arg0 + 4, *arg0);
}

/* 0x00458, 52 bytes */
void cmd005(void *arg0) {
    *D_1C63C = snd989_export13(arg0->unk0, arg0->unk4);
}

/* 0x0048c, 44 bytes */
void cmd006_UnloadBank(s32 **arg0) {
    snd_UnloadBank(*arg0);
    *D_1C63C = 0;
}

/* 0x004b8, 36 bytes */
void cmd007(s32 *arg0) {
    snd989_export14(*arg0);
}

/* 0x004dc, 32 bytes */
void cmd008_ResolveBankXREFS(void) {
    snd_ResolveBankXREFS();
}

/* 0x004fc, 44 bytes */
void cmd009_SetMasterVolume(void *arg0) {
    snd_SetMasterVolume(arg0->unk0, arg0->unk4);
}

/* 0x00528, 44 bytes */
void cmd010_GetMasterVolume(s32 *arg0) {
    *D_1C63C = snd_GetMasterVolume(*arg0);
}

/* 0x00554, 36 bytes */
void cmd011_SetPlaybackMode(s32 *arg0) {
    snd_SetPlaybackMode(*arg0);
}

/* 0x00578, 40 bytes */
void cmd012(void) {
    *D_1C63C = snd989_export19();
}

/* 0x005a0, 44 bytes */
void cmd013(void *arg0) {
    snd989_export20(arg0->unk0, arg0->unk4);
}

/* 0x005cc, 36 bytes */
void cmd100(s32 *arg0) {
    snd989_export123(*arg0);
}

/* 0x005f0, 48 bytes */
void cmd078(void *arg0) {
    snd989_export96(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x00620, 44 bytes */
void cmd014_SetReverbType(void *arg0) {
    snd_SetReverbType(arg0->unk0, arg0->unk4);
}

/* 0x0064c, 48 bytes */
void cmd015_SetReverbDepth(void *arg0) {
    snd_SetReverbDepth(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x0067c, 52 bytes */
void cmd016(void *arg0) {
    snd989_export23(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

/* 0x006b0, 72 bytes */
void cmd017(void *arg0) {
    *D_1C63C = snd989_export24(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, (s32) arg0->unk10, (s32) arg0->unk14);
}

/* 0x006f8, 64 bytes */
void cmd018(void *arg0) {
    snd989_export24(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, (s32) arg0->unk10, (s32) arg0->unk14);
}

/* 0x00738, 40 bytes */
void cmd092_PlaySoundByNameVolPanPMPB(void) {
    *D_1C63C = snd_PlaySoundByNameVolPanPMPB();
}

/* 0x00760, 36 bytes */
void cmd019(u32 *arg0) {
    snd989_export27(*arg0);
}

/* 0x00784, 36 bytes */
void cmd020(u32 *arg0) {
    snd989_export28(*arg0);
}

/* 0x007a8, 36 bytes */
void cmd021_StopSound(u32 *arg0) {
    snd_StopSound(*arg0);
}

/* 0x007cc, 36 bytes */
void cmd022_PauseAllSoundsInGroup(s32 *arg0) {
    snd_PauseAllSoundsInGroup(*arg0);
}

/* 0x007f0, 36 bytes */
void cmd023_ContinueAllSoundsInGroup(s32 *arg0) {
    snd_ContinueAllSoundsInGroup(*arg0);
}

/* 0x00814, 32 bytes */
void cmd024_StopAllSounds(void) {
    snd_StopAllSounds();
}

/* 0x00834, 36 bytes */
void cmd097_StopAllSoundsInGroup(s32 *arg0) {
    snd_StopAllSoundsInGroup(*arg0);
}

/* 0x00858, 44 bytes */
void cmd025(u32 *arg0) {
    *D_1C63C = snd989_export25(*arg0);
}

/* 0x00884, 52 bytes */
void cmd026(void *arg0) {
    *D_1C63C = snd989_export26(arg0->unk0, arg0->unk4);
}

/* 0x008b8, 48 bytes */
void cmd027(void *arg0) {
    snd989_export32(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x008e8, 52 bytes */
void cmd028(void *arg0) {
    *D_1C63C = snd989_export34(arg0->unk0, arg0->unk4);
}

/* 0x0091c, 44 bytes */
void cmd029(u32 *arg0) {
    *D_1C63C = snd989_export35(*arg0);
}

/* 0x00948, 44 bytes */
void cmd030(void *arg0) {
    snd989_export33(arg0->unk0, arg0->unk4);
}

/* 0x00974, 44 bytes */
void cmd031(void *arg0) {
    snd989_export36(arg0->unk0, arg0->unk4);
}

/* 0x009a0, 44 bytes */
void cmd032(void *arg0) {
    snd989_export38(arg0->unk0, arg0->unk4);
}

/* 0x009cc, 72 bytes */
void cmd033_SetSoundParams(void *arg0) {
    *D_1C63C = snd_SetSoundParams(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, (s32) arg0->unk10, (s32) arg0->unk14);
}

/* 0x00a14, 52 bytes */
void cmd034_AutoVol(void *arg0) {
    snd_AutoVol(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

/* 0x00a48, 56 bytes */
void cmd035(void *arg0) {
    snd989_export41(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10);
}

/* 0x00a80, 52 bytes */
void cmd036(void *arg0) {
    snd989_export42(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

/* 0x00ab4, 52 bytes */
void cmd037(void *arg0) {
    snd989_export43(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

/* 0x00ae8, 40 bytes */
void cmd038(void) {
    *D_1C63C = func_0CA88();
}

/* 0x00b10, 36 bytes */
void cmd039(s32 *arg0) {
    func_0CA64(*arg0);
}

/* 0x00b34, 16 bytes */
void cmd040(void) {
    *D_1C63C = 0;
}

/* 0x00b44, 8 bytes */
void cmd041(void) {

}

/* 0x00b4c, 64 bytes */
void cmd042_InitVAGStreamingEx(void *arg0) {
    *D_1C63C = snd_InitVAGStreamingEx(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC) != 0;
}

/* 0x00b8c, 48 bytes */
void cmd098_SetVAGStreamChannelRange(void *arg0) {
    snd_SetVAGStreamChannelRange(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x00bbc, 52 bytes */
void cmd099(void *arg0) {
    snd989_export122(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC);
}

/* 0x00bf0, 56 bytes */
void cmd043(void) {
    func_020E8(0x6C, NULL, NULL, NULL, NULL);
    *D_1C63C = 0;
}

/* 0x00c28, 116 bytes */
void cmd044_PlayVAGStreamByLocEx(void *arg0) {
    u32 temp_a2;
    u32 temp_a3;

    temp_a2 = arg0->unk8;
    temp_a3 = arg0->unkC;
    *D_1C63C = snd_PlayVAGStreamByLocEx(arg0->unk0, arg0->unk4, temp_a2 & 0xFFFF, temp_a3 & 0xFFFF, temp_a2 >> 0x10, temp_a3 >> 0x10, arg0->unk10, arg0->unk14, arg0->unk18, arg0->unk1C);
}

/* 0x00c9c, 36 bytes */
void cmd045(u32 *arg0) {
    snd989_export50(*arg0);
}

/* 0x00cc0, 36 bytes */
void cmd046(u32 *arg0) {
    snd989_export52(*arg0);
}

/* 0x00ce4, 36 bytes */
void cmd047(s32 *arg0) {
    snd989_export55(*arg0);
}

/* 0x00d08, 44 bytes */
void cmd048(u32 *arg0) {
    *D_1C63C = snd989_export53(*arg0);
}

/* 0x00d34, 44 bytes */
void cmd049(u32 *arg0) {
    *D_1C63C = snd989_export58(*arg0);
}

/* 0x00d60, 44 bytes */
void cmd050(u32 *arg0) {
    *D_1C63C = snd989_export59(*arg0);
}

/* 0x00d8c, 44 bytes */
void cmd051(u32 *arg0) {
    *D_1C63C = snd989_export60(*arg0);
}

/* 0x00db8, 44 bytes */
void cmd079(s32 *arg0) {
    *D_1C63C = snd989_export99(*arg0);
}

/* 0x00de4, 32 bytes */
void cmd052_StopAllStreams(void) {
    snd_StopAllStreams();
}

/* 0x00e04, 32 bytes */
void cmd053_CloseVAGStreaming(void) {
    snd_CloseVAGStreaming();
}

/* 0x00e24, 44 bytes */
void cmd054(s32 *arg0) {
    *D_1C63C = snd989_export61(*arg0);
}

/* 0x00e50, 40 bytes */
void cmd055_StreamSafeCdBreak(void) {
    *D_1C63C = snd_StreamSafeCdBreak();
}

/* 0x00e78, 48 bytes */
void cmd056_StreamSafeCdRead(void *arg0) {
    snd_StreamSafeCdRead(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x00ea8, 228 bytes */
void cmd105_StreamSafeCdSearchFile(s32 *arg0) {
    s32 sp10;
    s32 *sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s3;

    temp_s0 = *arg0;
    var_s3 = snd_StreamSafeCdSearchFile(&sp10, arg0 + 4);
    if (var_s3 != 0) {
        sp34 = &sp10;
        sp38 = temp_s0;
        sp3C = 0x24;
        sp40 = 0;
        temp_s1 = CpuSuspendIntr(&sp44);
        temp_s2 = sceSifSetDmaIntr(&sp34, 1, func_02170, &D_1C628);
        if (temp_s1 == 0) {
            CpuResumeIntr(sp44);
        }
        if (temp_s2 == 0) {
            var_s3 = 0;
        } else {
loop_6:
            if (sceSifDmaStat(temp_s2) >= 0) {
                WaitSema(D_1C628);
                goto loop_6;
            }
        }
    }
    *D_1C63C = var_s3;
}

/* 0x00f8c, 56 bytes */
void cmd057(u32 *arg0) {
    *D_1C63C = D_1D980(*arg0, 7, NULL);
}

/* 0x00fc4, 44 bytes */
void cmd058(s32 *arg0) {
    D_1D984(*arg0);
}

/* 0x00ff0, 72 bytes */
void cmd059_InitMovieSoundEx(void *arg0) {
    *D_1C63C = snd_InitMovieSoundEx(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10, arg0->unk14);
}

/* 0x01038, 32 bytes */
void cmd060_CloseMovieSound(void) {
    snd_CloseMovieSound();
}

/* 0x01058, 32 bytes */
void cmd061_ResetMovieSound(void) {
    snd_ResetMovieSound();
}

/* 0x01078, 56 bytes */
void cmd062_StartMovieSoundEx(void *arg0) {
    snd_StartMovieSoundEx(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10);
}

/* 0x010b0, 40 bytes */
void cmd063_PauseMovieSound(void) {
    *D_1C63C = snd_PauseMovieSound();
}

/* 0x010d8, 44 bytes */
void cmd088(void *arg0) {
    snd989_export112(arg0->unk0, arg0->unk4);
}

/* 0x01104, 44 bytes */
void cmd090_UpdateMovieADPCM(void *arg0) {
    snd_UpdateMovieADPCM(arg0->unk0, arg0->unk4);
}

/* 0x01130, 40 bytes */
void cmd091_GetMovieNAX(void) {
    *D_1C63C = snd_GetMovieNAX();
}

/* 0x01158, 40 bytes */
void cmd064_GetTransStatus(void) {
    *D_1C63C = snd_GetTransStatus();
}

/* 0x01180, 40 bytes */
void cmd065(void) {
    *D_1C63C = snd989_export70();
}

/* 0x011a8, 136 bytes */
void cmd066(s32 *arg0) {
    s32 *temp_s0;
    s32 temp_s2;
    s32 var_s1;

    var_s1 = 0;
    temp_s0 = D_1C63C;
    temp_s2 = *arg0 * 0x18;
    *temp_s0 = 0;
    do {
        if (snd989_export69(var_s1 + temp_s2) != 0) {
            *temp_s0 |= 1 << var_s1;
        }
        var_s1 += 1;
    } while (var_s1 < 0x18);
}

/* 0x01230, 48 bytes */
void cmd067(void) {
    *D_1C63C = snd989_export71(0, 0x12345678);
}

/* 0x01260, 52 bytes */
void cmd068(void *arg0) {
    *D_1C63C = snd989_export72(arg0->unk0, arg0->unk4);
}

/* 0x01294, 36 bytes */
void cmd069(s32 *arg0) {
    snd989_export73(*arg0);
}

/* 0x012b8, 32 bytes */
void cmd070(void) {
    snd989_export74();
}

/* 0x012d8, 88 bytes */
void cmd071(s8 **arg0) {
    s32 sp10;
    s32 temp_s1;

    temp_s1 = CpuSuspendIntr(&sp10);
    *D_1C63C = func_0ED70(*arg0);
    if (temp_s1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x01330, 92 bytes */
void cmd072(void *arg0) {
    s32 sp10;
    s32 temp_s1;

    temp_s1 = CpuSuspendIntr(&sp10);
    *D_1C63C = func_0F0D8(arg0->unk0, arg0->unk4);
    if (temp_s1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x0138c, 84 bytes */
void cmd073(void *arg0) {
    s32 sp10;
    s32 temp_s0;

    temp_s0 = CpuSuspendIntr(&sp10);
    func_0EF68(arg0->unk0, arg0->unk4);
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x013e0, 72 bytes */
void cmd074(void) {
    s32 sp10;
    s32 temp_s0;

    temp_s0 = CpuSuspendIntr(&sp10);
    *D_1C63C = func_0F44C();
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x01428, 72 bytes */
void cmd075(void) {
    s32 sp10;
    s32 temp_s0;

    temp_s0 = CpuSuspendIntr(&sp10);
    *D_1C63C = func_0F48C();
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x01470, 80 bytes */
void cmd076(void *arg0) {
    *D_1C63C = func_0018C(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10, arg0->unk14, arg0->unk18);
}

/* 0x014c0, 56 bytes */
void cmd104(void *arg0) {
    *D_1C63C = func_00250(arg0->unk0, arg0->unk4, arg0->unk8, arg0 + 0xC);
}

/* 0x014f8, 56 bytes */
void cmd080(void *arg0) {
    snd989_export101(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10);
}

/* 0x01530, 44 bytes */
void cmd081(void *arg0) {
    snd989_export102(arg0->unk0, arg0->unk4);
}

/* 0x0155c, 40 bytes */
void cmd082(void) {
    *D_1C63C = snd989_export103();
}

/* 0x01584, 36 bytes */
void cmd083(s32 *arg0) {
    func_0BB24(*arg0);
}

/* 0x015a8, 16 bytes */
void cmd084(void) {
    *D_1C63C = 0;
}

/* 0x015b8, 8 bytes */
void cmd085(void) {

}

/* 0x015c0, 268 bytes */
void cmd086_GetSoundUserData(void *arg0) {
    s32 sp18;
    s32 *sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = snd_GetSoundUserData(arg0->unk0, arg0 + 8, arg0->unk4, arg0 + 0x10, &sp18);
    if (temp_v0 != 0) {
        sp28 = &sp18;
        sp30 = 0x10;
        sp34 = 0;
        sp2C = arg0->unk20;
        temp_s1 = CpuSuspendIntr(&sp38);
        temp_s2 = sceSifSetDmaIntr(&sp28, 1, func_02170, &D_1C628);
        if (temp_s1 == 0) {
            CpuResumeIntr(sp38);
        }
        if (temp_s2 == 0) {
            func_020E8(0x63, NULL, NULL, NULL, NULL);
            *D_1C63C = 0;
            return;
        }
loop_6:
        if (sceSifDmaStat(temp_s2) >= 0) {
            WaitSema(D_1C628);
            goto loop_6;
        }
        goto block_7;
    }
block_7:
    *D_1C63C = temp_v0;
}

/* 0x016cc, 52 bytes */
void cmd093(void *arg0) {
    *D_1C63C = snd989_export115(arg0->unk0, arg0->unk4);
}

/* 0x01700, 48 bytes */
void cmd094(void *arg0) {
    snd989_export116(arg0->unk0, arg0->unk4, arg0->unk8);
}

/* 0x01730, 44 bytes */
void cmd102(s32 *arg0) {
    *D_1C63C = snd_GetSharedRegister(*arg0);
}

/* 0x0175c, 44 bytes */
void cmd103(void *arg0) {
    snd_SetSharedRegister(arg0->unk0, arg0->unk4);
}

/* 0x01788, 40 bytes */
void cmd095(u32 *arg0) {
    snd989_export117(*arg0, arg0 + 4);
}

/* 0x017b0, 56 bytes */
void cmd096_SetMasterVolumeDucker(void *arg0) {
    void *var_a1;

    var_a1 = arg0 + 4;
    if (arg0->unk4 == -1) {
        var_a1 = NULL;
    }
    snd_SetMasterVolumeDucker(arg0->unk0, var_a1);
}

/* 0x017e8, 40 bytes */
void cmd101(void) {
    *D_1C63C = sceCdStatus();
}

/* 0x01810, 252 bytes */
void cmd077(s32 *arg0) {
    s16 temp_a1;
    s16 var_s0;
    s16 var_v0;
    s32 var_s2;
    void *temp_a0;
    void *temp_s1;
    void *var_s1;

    var_s1 = arg0 + 4;
    var_s2 = 0;
    if (*arg0 > 0) {
        do {
            temp_a1 = var_s1->unk0;
            var_s0 = var_s1->unk2;
            temp_s1 = var_s1 + 2 + 2;
            if (var_s0 & 3) {
                var_v0 = var_s0;
                if (var_s0 < 0) {
                    var_v0 = var_s0 + 3;
                }
                var_s0 = (var_s0 + 4) - (var_s0 - ((var_v0 >> 2) * 4));
            }
            temp_a0 = temp_s1;
            var_s1 = temp_s1 + var_s0;
            var_s2 += 1;
            snd_command_table[temp_a1](temp_a0, temp_a1);
            D_1C63C += 4;
        } while (var_s2 < *arg0);
    }
    D_1C63C -= 4;
}

/* 0x0190c, 104 bytes */
void *snd_rpc_dispatch(s32 arg0, void *arg1, s32 arg2) {
    D_1C63C = D_1C638 + 4;
    snd_command_table[arg0](arg1);
    D_1C63C->unk4 = -1;
    return D_1C638;
}

/* 0x01974, 132 bytes */
s32 func_01974(void) {
    ? sp20;
    ? sp38;

    *D_1C638 = -1;
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&sp20, GetThreadId());
    sceSifRegisterRpc(&sp38, 0x123456, snd_rpc_dispatch, D_1C634, NULL, NULL, &sp20);
    sceSifRpcLoop(&sp20);
    return 0;
}

/* 0x019f8, 276 bytes */
s32 *snd_loader_rpc_dispatch(u32 arg0, void *arg1) {
    s32 var_a2;

    var_a2 = 0;
    switch (arg0) {                                 // irregular
    case 0x2:
        var_a2 = snd989_export9(arg1 + 4, arg1->unk0, 0, 0);
        break;
    case 0x3:
        var_a2 = snd989_export10(arg1->unk0, arg1->unk4, 0, 0);
        break;
    case 0x4:
        var_a2 = snd989_export12(arg1 + 4, arg1->unk0, 0);
        break;
    case 0x5:
        var_a2 = snd989_export13(arg1->unk0, arg1->unk4, 0);
        break;
    case 0x57:
        var_a2 = snd989_export111(arg1->unk0, NULL, 0);
        break;
    case 0x59:
        var_a2 = snd989_export113(arg1->unk0, 0, 0);
        break;
    }
    D_1E67C = var_a2;
    return &D_1E67C;
}

/* 0x01b0c, 116 bytes */
s32 func_01B0C(void) {
    ? sp20;
    ? sp38;

    sceSifInitRpc(0);
    sceSifSetRpcQueue(&sp20, GetThreadId());
    sceSifRegisterRpc(&sp38, 0x123457, (void *(*)(s32, void *, s32)) snd_loader_rpc_dispatch, &D_1E57C, NULL, NULL, &sp20);
    sceSifRpcLoop(&sp20);
    return 0;
}

/* 0x01b80, 544 bytes, module entry */
s32 _start(s32 arg0, s32 arg1) {
    s32 sp18;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 (*sp30)();
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_s1;
    s8 **var_s0;
    s8 *temp_a0;
    s8 *temp_v0;
    s8 *var_v0;
    u32 var_v1;
    void *temp_v0_2;

    if (arg0 > 1) {
        var_s0 = arg1 + 4;
        var_s1 = arg0 - 1;
        do {
            temp_a0 = *var_s0;
            var_s0 += 4;
            var_s1 -= 1;
            func_01DA0(temp_a0);
        } while (var_s1 != 0);
    }
    func_06E9C();
    func_01F44();
    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    sceSifInitRpc(0);
    if (D_1C630 != 0) {
        temp_s0 = CpuSuspendIntr(&sp3C);
        temp_v0 = AllocSysMemory(0, 0x1000, NULL);
        D_1C634 = temp_v0;
        if (temp_v0 == NULL) {
            var_a0 = 5;
            goto block_12;
        }
        var_v1 = 0;
        var_v0 = temp_v0;
        do {
            *var_v0 = -0x55;
            var_v1 += 1;
            var_v0 = &temp_v0[var_v1];
        } while (var_v1 < 0x1000U);
        temp_v0_2 = AllocSysMemory(0, 0x420, NULL);
        D_1C638 = temp_v0_2;
        if (temp_v0_2 == NULL) {
            var_a0 = 6;
block_12:
            func_020E8(var_a0, NULL, NULL, NULL);
            goto block_13;
        }
        if (temp_s0 == 0) {
            CpuResumeIntr(sp3C);
        }
        sp24 = 1;
        sp18 = 0;
        sp20 = 0;
        D_1C63C = D_1C638 + 4;
        D_1C628 = CreateSema(&sp18);
        temp_v0_3 = CreateSema(&sp18);
        D_1C62C = temp_v0_3;
        SignalSema(temp_v0_3);
        sp30 = func_01974;
        sp28 = 0x02000000;
        sp34 = 0x1000;
        sp2C = 0;
        sp38 = D_1C61C;
        temp_v0_4 = CreateThread(&sp28);
        D_1C624 = temp_v0_4;
        if (temp_v0_4 > 0) {
            StartThread(temp_v0_4, NULL);
            sp30 = func_01B0C;
            sp28 = 0x02000000;
            sp34 = 0x800;
            sp2C = 0;
            sp38 = D_1C61C + 1;
            temp_v0_5 = CreateThread(&sp28);
            if (temp_v0_5 > 0) {
                StartThread(temp_v0_5, NULL);
                // Duplicate return node #19. Try simplifying control flow for better match
                return 0;
            }
        }
block_13:
        return 1;
    }
    return 0;
}

/* 0x01da0, 276 bytes */
void func_01DA0(s8 *arg0) {
    if (strncmp(arg0, "tick_priority", 0xDU) == 0) {
        D_1C618 = func_01EB4(arg0 + 0xD);
        return;
    }
    if (strncmp(arg0, "rpc_priority", 0xCU) == 0) {
        D_1C61C = func_01EB4(arg0 + 0xC);
        return;
    }
    if (strncmp(arg0, "stream_priority", 0xFU) == 0) {
        D_1C620 = func_01EB4(arg0 + 0xF);
        return;
    }
    if (strncmp(arg0, "do_rpc", 6U) == 0) {
        D_1C630 = func_01EB4(arg0 + 6) == 1;
        return;
    }
    if (strncmp(arg0, "limit_2meg", 0xAU) == 0) {
        D_1D94C = 1;
        return;
    }
    func_020E8(7, arg0, NULL, NULL, NULL);
}

/* 0x01eb4, 144 bytes */
s32 func_01EB4(s8 *arg0) {
    s8 *var_a0;
    s8 temp_a1;
    s8 temp_v1;

    var_a0 = arg0;
    temp_a1 = *var_a0;
    if ((temp_a1 != 0x2D) && ((u32) ((u8) *var_a0 - 0x30) >= 0xAU)) {
        if (temp_a1 != 0) {
            var_a0 += 1;
loop_4:
            temp_v1 = *var_a0;
            if ((temp_v1 != 0x2D) && ((u32) ((u8) *var_a0 - 0x30) >= 0xAU)) {
                var_a0 += 1;
                if (temp_v1 == 0) {
                    var_a0 -= 1;
                } else {
                    goto loop_4;
                }
            }
            goto block_8;
        }
        goto block_10;
    }
block_8:
    if (*var_a0 != 0) {
        return strtol(var_a0, NULL, 0xA);
    }
block_10:
    return 0;
}

/* 0x01f44, 408 bytes */
void func_01F44(void) {
    s8 *temp_s2;

    printf(&D_1BBA8);
    temp_s2 = "==========================================================\n";
    printf(temp_s2);
    printf(" 989snd (c)2000-2003 Sony Computer Entertainment America\n");
    printf(" by Buzz Burrowes                               v%d.%d.%d\n", 3, 1, 3);
    printf("                        (built %s at %s)\n", "Feb  3 2004", "22:33:43");
    printf("                                         (pre-release %d)\n", 0x16);
    printf(&D_1BBA8);
    printf(" NO MIDI VERSION! No MIDI, AME, or basic VAG sounds\n");
    printf("                  (banks and streams only)\n");
    printf(&D_1BBA8);
    printf(" (build with sce library rev %d.%d.%d)\n", 2, 8, 0);
    printf(temp_s2);
    printf("    Thread Priorities:\n");
    printf("                         Sound Tick = %d\n", D_1C618);
    printf("                           Main RPC = %d\n", D_1C61C);
    printf("                        Loading RPC = %d\n", D_1C61C + 1);
    printf("                          Streaming = %d, %d, %d, %d\n", D_1C620, D_1C620 + 1, D_1C620 + 2, D_1C620 + 3);
    printf("   Memory Locations...\n");
    printf("       Voice Allocator Owner  : 0x%8.8x\n", &D_1E3B4);
    printf("       Master Tick Owner List : 0x%8.8x\n", D_1E220);
    printf(temp_s2);
    printf(&D_1BBA8);
}

/* 0x020dc, 12 bytes, snd989 export 100 */
void snd989_export100(? (*arg0)(s32, s8 *, s8 *, s8 *, ? *)) {
    D_1C7EC = arg0;
}

/* 0x020e8, 136 bytes */
void func_020E8(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3, ? *arg4) {
    if (D_1C7EC == NULL) {
        if (D_1D90C == 0) {
            printf("989snd Error: cause %d -> %u, %u, %u, %u\n", arg0, arg1, arg2, arg3, arg4);
        }
    } else {
        D_1C7EC(arg0, arg1, arg2, arg3, arg4);
    }
}

/* 0x02170, 36 bytes */
void func_02170(s32 *arg0) {
    iSignalSema(*arg0);
}

/* 0x02194, 12 bytes, snd989 export 107 */
void snd989_export107(? (**arg0)(s32, ?)) {
    D_1C614 = arg0;
}

/* 0x021a0, 8 bytes */
s16 func_021A0(void) {
    return 0;
}

/* 0x021a8, 28 bytes */
s16 func_021A8(s32 arg1) {
    return D_1C7F0[arg1];
}

/* 0x021c4, 32 bytes */
s16 func_021C4(s32 *arg0, s32 arg1) {
    s16 var_v1;

    var_v1 = -0x7FFF;
    if (arg1 < arg0->unk18) {
        var_v1 = 0x7FFF;
    }
    return var_v1;
}

/* 0x021e4, 124 bytes */
s32 func_021E4(s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    if (arg1 < 0x200) {
        var_v0 = arg1 * 0x7FFF;
        if (var_v0 < 0) {
            var_v0 += 0x1FF;
        }
        return var_v0 >> 9;
    }
    if (arg1 < 0x600) {
        temp_v0 = (arg1 - 0x200) * 0xFFFE;
        var_v1 = temp_v0 >> 0xA;
        if (temp_v0 < 0) {
            var_v1 = (s32) (temp_v0 + 0x3FF) >> 0xA;
        }
        return 0x7FFF - var_v1;
    }
    return ((s32) ((arg1 - 0x600) * 0x7FFF) / 512) - 0x7FFF;
}

/* 0x02260, 88 bytes */
s16 func_02260(s32 arg1) {
    if (arg1 < 0x400) {
        return (arg1 * 0x7FFF) / 1023;
    }
    return ((s32) ((arg1 - 0x400) * 0x7FFF) / 1024) - 0x7FFF;
}

/* 0x022b8, 152 bytes */
s32 func_022B8(s32 *arg0, s32 arg1) {
    s32 temp_s0;
    u8 temp_a1;

    temp_a1 = arg1 < 0x400;
    if (temp_a1 == 0) {
        if (arg0->unk1C == 1) {
            arg0->unk1C = 0;
            arg0->unk18 = (s32) (((func_0BA74(temp_a1) & 0x7FFF) - 0x3FFF) * 2);
        }
    } else if (arg0->unk1C == 0) {
        arg0->unk1C = 1;
        temp_s0 = func_0BA74(temp_a1);
        arg0->unk18 = (s32) (-(temp_s0 & 0x7FFF) * (func_0BA74() & 1));
    }
    return arg0->unk18;
}

/* 0x02350, 152 bytes */
void func_02350(s32 *arg0) {
    s32 temp_lo;
    s32 temp_s0;

    if (arg0->unk0 == 5) {
        temp_s0 = func_0BA74();
        temp_lo = -(temp_s0 & 0x7FFF) * (func_0BA74() & 1);
        arg0->unk1C = 1;
        arg0->unk18 = temp_lo;
    }
    func_02A48(arg0);
    func_0F59C(0x100);
    if (func_024B0(arg0) != 0) {
        func_0254C(arg0);
    }
    func_0F704();
}

/* 0x023e8, 64 bytes */
void func_023E8(s32 *arg0) {
    s32 *var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x5C;
    var_s1 = 3;
    do {
        func_02428(var_s0);
        var_s1 -= 1;
        var_s0 += 0x30;
    } while (var_s1 >= 0);
}

/* 0x02428, 136 bytes */
void func_02428(s32 *arg0) {
    s32 *var_a2;

    arg0->unk5 = (u8) (arg0->unk5 & 0xFE);
    var_a2 = D_1D7F0;
    if (D_1D7F0 == arg0) {
        D_1D7F0 = arg0->unk2C;
        D_1D7F4 -= 1;
        return;
    }
loop_3:
    if (var_a2 != NULL) {
        if (var_a2->unk2C == arg0) {
            if (var_a2 != NULL) {
                var_a2->unk2C = (s32 *) var_a2->unk2C->unk2C;
                D_1D7F4 -= 1;
            }
        } else {
            var_a2 = var_a2->unk2C;
            goto loop_3;
        }
    }
}

/* 0x024b0, 156 bytes */
s32 func_024B0(s32 *arg0) {
    s32 *var_v1;

    if (arg0->unk5 & 1) {
        return 1;
    }
    if (D_1D7F4 == 0xA) {
        return 0;
    }
    D_1D7F4 += 1;
    arg0->unk5 = (u8) (arg0->unk5 | 1);
    arg0->unk2C = 0;
    if (D_1D7F0 == NULL) {
        D_1D7F0 = arg0;
        return 1;
    }
    var_v1 = D_1D7F0;
    if (var_v1->unk2C != 0) {
        do {
            var_v1 = var_v1->unk2C;
        } while (var_v1->unk2C != 0);
    }
    var_v1->unk2C = arg0;
    return 1;
}

/* 0x0254c, 1120 bytes */
s32 func_0254C(s32 *arg0) {
    s16 var_a0;
    s16 var_a0_2;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_a1_4;
    s32 *temp_s1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_s2;
    u32 temp_a0_5;
    u8 temp_v0;
    void *temp_s1;
    void *temp_s1_2;

    temp_v0 = arg0->unk2;
    temp_s1 = arg0->unk28;
    var_s2 = 0;
    switch (temp_v0) {
    case 1:
        temp_a0 = arg0->unkC;
        temp_v1 = temp_a0 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1;
        if (temp_v1 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1 + 0xF8000000);
        }
        var_a1 = D_1D7F8[arg0->unk0](arg0, temp_a0 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a1 = -var_a1;
        }
        temp_v0_2 = (s32) (arg0->unk20 * (var_a1 - 0x7FFF)) >> 0x10;
        if (temp_s1->unk38 != temp_v0_2) {
            temp_s1->unk38 = (s16) temp_v0_2;
            var_s2 = 1;
        }
        break;
    case 2:
        temp_a0_2 = arg0->unkC;
        temp_v1_2 = temp_a0_2 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1_2;
        if (temp_v1_2 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1_2 + 0xF8000000);
        }
        var_a0 = D_1D7F8[arg0->unk0](arg0, temp_a0_2 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a0 = -var_a0;
        }
        temp_v0_3 = (s32) (arg0->unk20 * var_a0) >> 0xF;
        if (temp_s1->unk3C != temp_v0_3) {
            temp_s1->unk3C = (s16) temp_v0_3;
            var_s2 = 1;
        }
        break;
    case 3:
        temp_a0_3 = arg0->unkC;
        temp_v1_3 = temp_a0_3 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1_3;
        if (temp_v1_3 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1_3 + 0xF8000000);
        }
        var_a1_2 = D_1D7F8[arg0->unk0](arg0, temp_a0_3 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a1_2 = -var_a1_2;
        }
        temp_v0_4 = (s32) (var_a1_2 * arg0->unk20) >> 0xF;
        if (temp_v0_4 != temp_s1->unk44) {
            temp_s1->unk44 = (s16) temp_v0_4;
            var_s2 = 2;
        }
        break;
    case 4:
        temp_a0_4 = arg0->unkC;
        temp_v1_4 = temp_a0_4 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1_4;
        if (temp_v1_4 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1_4 + 0xF8000000);
        }
        var_a1_3 = D_1D7F8[arg0->unk0](arg0, temp_a0_4 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a1_3 = -var_a1_3;
        }
        temp_v0_5 = (s32) (var_a1_3 * arg0->unk20) >> 0xF;
        if (temp_v0_5 != temp_s1->unk40) {
            temp_s1->unk40 = (s16) temp_v0_5;
            var_s2 = 2;
        }
        break;
    case 5:
        temp_s1_2 = temp_s1 + ((arg0->unk3 * 0x30) + 0x5C);
        temp_v0_6 = arg0->unkC;
        temp_v1_5 = temp_v0_6 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1_5;
        if (temp_v1_5 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1_5 + 0xF8000000);
        }
        var_a1_4 = D_1D7F8[arg0->unk0](arg0, temp_v0_6 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a1_4 = -var_a1_4;
        }
        temp_a0_5 = temp_s1_2->unk14;
        temp_s1_2->unk10 = (s32) (temp_a0_5 + (((s32) (((u32) ((temp_a0_5 >> 8) * arg0->unk6) >> 0xA) * var_a1_4) >> 0xF) << 8));
        break;
    case 6:
        temp_s1_3 = temp_s1 + ((arg0->unk3 * 0x30) + 0x5C);
        temp_v0_7 = arg0->unkC;
        temp_v1_6 = temp_v0_7 + (arg0->unk10 * 2);
        arg0->unkC = temp_v1_6;
        if (temp_v1_6 > 0x07FFFFFF) {
            arg0->unkC = (s32) (temp_v1_6 + 0xF8000000);
        }
        var_a0_2 = D_1D7F8[arg0->unk0](arg0, temp_v0_7 >> 0x10);
        if (arg0->unk4 & 1) {
            var_a0_2 = -var_a0_2;
        }
        temp_s1_3->unk6 = (s16) ((u16) temp_s1_3->unk8 + ((s32) (((u32) (temp_s1_3->unk8 * arg0->unk6) >> 0xA) * var_a0_2) >> 0xF));
        func_02A48(temp_s1_3);
        break;
    }
    return var_s2;
}

/* 0x029ac, 156 bytes */
void func_029AC(void) {
    s32 *var_s0;
    s32 temp_v0;

    if (!(snd989_export70() & 1)) {
        var_s0 = D_1D7F0;
        if (var_s0 != NULL) {
            do {
                temp_v0 = func_0254C(var_s0);
                if (temp_v0 & 1) {
                    func_06358(*var_s0->unk28, 0x7FFFFFFFU, -2U, 1U);
                }
                if (temp_v0 & 2) {
                    func_0685C(var_s0->unk28);
                }
                var_s0 = var_s0->unk2C;
            } while (var_s0 != NULL);
        }
    }
}

/* 0x02a48, 220 bytes */
void func_02A48(s32 *arg0) {
    s32 var_v0;
    u8 temp_v1;

    temp_v1 = arg0->unk2;
    if (temp_v1 != 2) {
        if ((s32) temp_v1 < 3) {
            if (temp_v1 != 1) {
                arg0->unk24 = 0;
                return;
            }
            var_v0 = (s32) (*arg0->unk28->unk4 * arg0->unk6) >> 0xA;
            // Duplicate return node #11. Try simplifying control flow for better match
            arg0->unk20 = var_v0;
            arg0->unk24 = 0;
            return;
        }
        if (temp_v1 != 3) {
            if (temp_v1 != 4) {
                arg0->unk24 = 0;
                return;
            }
            var_v0 = (s32) (arg0->unk6 * 0x7FFF) >> 0xA;
            // Duplicate return node #11. Try simplifying control flow for better match
            arg0->unk20 = var_v0;
            arg0->unk24 = 0;
            return;
        }
        var_v0 = (s32) (arg0->unk6 * 0x17D) >> 6;
        // Duplicate return node #11. Try simplifying control flow for better match
        arg0->unk20 = var_v0;
        arg0->unk24 = 0;
        return;
    }
    var_v0 = (s32) (arg0->unk6 * 0x2D) >> 8;
    arg0->unk20 = var_v0;
    arg0->unk24 = 0;
}

/* 0x02b24, 152 bytes */
s16 func_02B24(s32 *arg0, s32 arg1) {
    s16 var_v0;
    s32 temp_a0;
    s32 temp_a2;

    temp_a0 = arg0->unkC;
    temp_a2 = temp_a0 + (arg0->unk10 * arg1);
    arg0->unkC = temp_a2;
    if (temp_a2 > 0x07FFFFFF) {
        arg0->unkC = (s32) (temp_a2 + 0xF8000000);
    }
    var_v0 = D_1D7F8[arg0->unk0](arg0, temp_a0 >> 0x10, temp_a2);
    if (arg0->unk4 & 1) {
        var_v0 = -var_v0;
    }
    return var_v0;
}

/* 0x02bbc, 820 bytes, snd989 export 41 */
void snd989_export41(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ? *var_a1;
    s32 *temp_v0;
    s32 temp_lo;
    s32 var_a0;
    s32 var_fp;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;

    var_s2 = arg2;
    var_s1 = arg3;
    var_s5 = 0;
    var_fp = 0;
    func_0F59C(0x9A);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        func_0F704();
        return;
    }
    var_s0 = arg1 - temp_v0->unk12;
    if (var_s2 == 0) {
        var_s5 = 1;
        var_s2 = 1;
    }
    if ((var_s2 > 0) && (var_s0 < 0)) {
        var_s0 += 0x168;
    }
    if ((var_s2 < 0) && (var_s0 > 0)) {
        var_s0 -= 0x168;
    }
    if (var_s5 != 0) {
        var_v0 = var_s0;
        if (var_s0 < 0) {
            var_v0 = -var_v0;
        }
        if (var_v0 >= 0xB5) {
            var_s2 = -var_s2;
            var_s0 -= 0x168;
        }
    }
    if (arg4 == 4) {
        var_v1 = var_s0;
        if (var_s0 < 0) {
            var_v1 = -var_v1;
        }
        var_s1 = (var_s1 * var_v1) / 180;
    }
    if (var_s1 == 0) {
        func_0E990(temp_v0, 4);
        goto block_39;
    }
    if (var_s0 == 0) {
        func_0E990(temp_v0, 4);
        func_0F704();
        return;
    }
    var_a1 = func_0E9C4(temp_v0, 4);
    if (var_a1 != NULL) {
        var_a1->unk0 = (s32) (var_a1->unk0 | 0x80000000);
        if (arg4 == 3) {
            var_a0 = arg1 - var_a1->unk20;
            if ((var_s2 > 0) && (var_a0 < 0)) {
                var_a0 += 0x168;
            }
            if ((var_s2 < 0) && (var_a0 > 0)) {
                var_a0 -= 0x168;
            }
            if (var_a0 == 0) {
                func_0E990(temp_v0, 4);
                goto block_39;
            }
            temp_lo = (s32) (var_s0 * var_s1) / var_a0;
            var_s1 = temp_lo;
            if (temp_lo < 0) {
                var_s1 = -var_s1;
            }
            if (var_s1 <= 0) {
                var_s1 = 1;
            }
            goto block_41;
        }
        goto block_41;
    }
    var_a1 = func_0E9FC();
    var_fp = 1;
    if (var_a1 == NULL) {
block_39:
        snd989_export32(arg0, 0x7FFFFFFF, arg1);
        func_0F704();
        return;
    }
    var_a1->unk10 = func_02EF0;
    var_a1->unk0 = (s32) (var_a1->unk0 | 4);
block_41:
    var_v0_2 = var_s0;
    if (var_s0 < 0) {
        var_v0_2 = -var_v0_2;
    }
    if (var_v0_2 < var_s1) {
        var_v0_3 = var_s1 / var_s0;
        if (var_v0_3 < 0) {
            var_v0_3 = -var_v0_3;
        }
        var_a1->unk1C = var_v0_3;
        var_a1->unk8 = 1;
        var_a1->unk4 = var_v0_3;
        if (var_s0 < 0) {
            var_a1->unk18 = -1;
        } else {
            var_a1->unk18 = 1;
        }
    } else {
        var_a1->unk18 = (s32) ((s32) (var_s0 << 5) / var_s1);
        var_a1->unk8 = 0;
        var_a1->unk4 = 0;
    }
    var_a1->unk20 = arg1;
    if (var_fp != 0) {
        func_0EA44(temp_v0, var_a1);
    } else {
        var_a1->unk0 = (s32) (var_a1->unk0 & 0x7FFFFFFF);
    }
    func_0F704();
}

/* 0x02ef0, 428 bytes */
s32 func_02EF0(? *arg0, u32 *arg1) {
    s16 var_a0;
    s16 var_v0_2;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;

    temp_v1 = arg0->unk18;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = -var_v0;
    }
    if (var_v0 >= 2) {
        var_s0 = (s32) (((arg1->unk12 << 5) + temp_v1) << 0xB) >> 0x10;
    } else {
        var_s0 = (s32) (s16) ((u16) arg1->unk12 + (u16) arg0->unk18);
    }
    temp_a3 = var_s0 < 0x168;
    if ((temp_a3 == 0) && (arg0->unk20 < (s16) (u16) arg1->unk12)) {
        var_v0_2 = (u16) arg0->unk20 + 0x168;
        goto block_11;
    }
    if ((var_s0 < 0) && ((s16) (u16) arg1->unk12 < arg0->unk20)) {
        var_v0_2 = (u16) arg0->unk20 - 0x168;
block_11:
        var_a0 = var_v0_2;
    } else {
        var_a0 = (s16) arg0->unk20;
    }
    temp_a1 = arg0->unk18;
    if (((temp_a1 <= 0) || (var_a0 >= var_s0) || (var_v0_3 = (u16) arg0->unk20 << 0x10, (((s16) (u16) arg1->unk12 < var_a0) == 0))) && ((temp_a1 >= 0) || (var_s0 >= var_a0) || (var_v0_3 = (u16) arg0->unk20 << 0x10, ((var_a0 < (s16) (u16) arg1->unk12) == 0)))) {
        var_v0_4 = var_s0 + 0x168;
        if (var_s0 >= 0) {
            if (temp_a3 == 0) {
                var_v0_4 = var_s0 - 0x168;
                goto block_22;
            }
        } else {
block_22:
            var_v0_3 = var_v0_4 << 0x10;
            goto block_23;
        }
    } else {
block_23:
        var_s0 = var_v0_3 >> 0x10;
    }
    snd989_export32(arg1->unk0, 0x7FFFFFFF, var_s0, temp_a3);
    if (var_s0 == arg0->unk20) {
        func_0EA8C(arg1, arg0);
        return 0;
    }
    if (arg0->unk8 == 1) {
        arg0->unk4 = (s32) arg0->unk1C;
    }
    return 0;
}

/* 0x0309c, 600 bytes, snd989 export 43 */
void snd989_export43(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ? *var_a1;
    s16 temp_s5;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_s1;
    s32 var_s0;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;

    var_s0 = arg2;
    var_s7 = 0;
    func_0F59C(0xAA);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        func_0F704();
        return;
    }
    temp_s5 = snd989_export37(arg0);
    temp_s1 = arg1 - temp_s5;
    if ((var_s0 == 0) || (temp_s1 == 0)) {
        func_0E990(temp_v0, 0x10);
        goto block_15;
    }
    var_a1 = func_0E9C4(temp_v0, 0x10);
    if (var_a1 != NULL) {
        var_a1->unk0 = (s32) (var_a1->unk0 | 0x80000000);
        if (arg3 == 3) {
            temp_a0 = arg1 - var_a1->unk20;
            if (temp_a0 == 0) {
                func_0E990(temp_v0, 0x10);
                goto block_15;
            }
            temp_lo = (s32) (temp_s1 * var_s0) / temp_a0;
            var_s0 = temp_lo;
            if (temp_lo < 0) {
                var_s0 = -var_s0;
            }
            if (var_s0 <= 0) {
                var_s0 = 1;
            }
            goto block_17;
        }
        goto block_17;
    }
    var_a1 = func_0E9FC();
    var_s7 = 1;
    if (var_a1 == NULL) {
block_15:
        snd989_export36(arg0, (s16) arg1);
        func_0F704();
        return;
    }
    var_a1->unk10 = func_032F4;
    var_a1->unk0 = (s32) (var_a1->unk0 | 0x10);
block_17:
    var_v0 = temp_s1;
    if (temp_s1 < 0) {
        var_v0 = -var_v0;
    }
    if (var_v0 < var_s0) {
        var_v1 = var_s0 / temp_s1;
        if (var_v1 < 0) {
            var_v1 = -var_v1;
        }
        var_a1->unk1C = var_v1;
        var_a1->unk8 = 1;
        var_a1->unk4 = var_v1;
        if (arg1 < temp_s5) {
            var_a1->unk18 = -1;
        } else {
            var_a1->unk18 = 1;
        }
    } else {
        var_a1->unk18 = (s32) (temp_s1 / var_s0);
        var_a1->unk8 = 0;
        var_a1->unk4 = 0;
    }
    var_a1->unk20 = arg1;
    if (var_s7 != 0) {
        func_0EA44(temp_v0, var_a1);
    } else {
        var_a1->unk0 = (s32) (var_a1->unk0 & 0x7FFFFFFF);
    }
    func_0F704();
}

/* 0x032f4, 224 bytes */
s32 func_032F4(? *arg0, u32 *arg1) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0;

    temp_v1 = arg0->unk18;
    var_s0 = snd989_export37(*arg1) + temp_v1;
    if (((temp_v1 > 0) && (arg0->unk20 < var_s0)) || ((var_a1 = var_s0 << 0x10, (temp_v1 < 0)) && (var_s0 < arg0->unk20))) {
        var_s0 = arg0->unk20;
        var_a1 = arg0->unk20 << 0x10;
    }
    snd989_export36(*arg1, (s16) (var_a1 >> 0x10));
    if (var_s0 == arg0->unk20) {
        func_0EA8C(arg1, arg0);
        return 0;
    }
    if (arg0->unk8 == 1) {
        arg0->unk4 = (s32) arg0->unk1C;
    }
    return 0;
}

/* 0x033d4, 588 bytes, snd989 export 42 */
void snd989_export42(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ? *var_a1;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;

    var_s0 = arg2;
    var_s7 = 0;
    func_0F59C(0xBA);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 != NULL) {
        temp_v0_2 = snd989_export35(arg0);
        if (temp_v0_2 != 0) {
            temp_s1 = arg1 - temp_v0_2;
            if ((var_s0 == 0) || (temp_s1 == 0)) {
                func_0E990(temp_v0, 8);
                goto block_15;
            }
            var_a1 = func_0E9C4(temp_v0, 8);
            if (var_a1 != NULL) {
                var_a1->unk0 = (s32) (var_a1->unk0 | 0x80000000);
                if (arg3 == 3) {
                    temp_a0 = arg1 - var_a1->unk20;
                    if (temp_a0 == 0) {
                        func_0E990(temp_v0, 8);
                        goto block_15;
                    }
                    temp_lo = (s32) (temp_s1 * var_s0) / temp_a0;
                    var_s0 = temp_lo;
                    if (temp_lo < 0) {
                        var_s0 = -var_s0;
                    }
                    if (var_s0 <= 0) {
                        var_s0 = 1;
                    }
                    goto block_18;
                }
                goto block_18;
            }
            var_a1 = func_0E9FC();
            var_s7 = 1;
            if (var_a1 == NULL) {
block_15:
                snd989_export33(arg0, arg1);
                goto block_16;
            }
            var_a1->unk10 = func_03620;
            var_a1->unk0 = (s32) (var_a1->unk0 | 8);
block_18:
            var_v0 = temp_s1;
            if (temp_s1 < 0) {
                var_v0 = -var_v0;
            }
            if (var_v0 < var_s0) {
                var_v1 = var_s0 / temp_s1;
                if (var_v1 < 0) {
                    var_v1 = -var_v1;
                }
                var_a1->unk1C = var_v1;
                var_a1->unk8 = 1;
                var_a1->unk4 = var_v1;
                if (arg1 < temp_v0_2) {
                    var_a1->unk18 = -1;
                } else {
                    var_a1->unk18 = 1;
                }
            } else {
                var_a1->unk18 = (s32) (temp_s1 / var_s0);
                var_a1->unk8 = 0;
                var_a1->unk4 = 0;
            }
            var_a1->unk20 = arg1;
            if (var_s7 != 0) {
                func_0EA44(temp_v0, var_a1);
            } else {
                var_a1->unk0 = (s32) (var_a1->unk0 & 0x7FFFFFFF);
            }
            func_0F704();
            return;
        }
    }
block_16:
    func_0F704();
}

/* 0x03620, 220 bytes */
s32 func_03620(? *arg0, u32 *arg1) {
    s16 var_s0;
    s32 temp_a0;

    temp_a0 = (s32) arg0->unk18;
    var_s0 = arg0->unk18 + snd989_export35(*arg1);
    if (((temp_a0 > 0) && (arg0->unk20 < var_s0)) || ((temp_a0 < 0) && (var_s0 < arg0->unk20))) {
        var_s0 = (s16) arg0->unk20;
    }
    snd989_export33(*arg1, (s32) var_s0);
    if (var_s0 == arg0->unk20) {
        func_0EA8C(arg1, arg0);
        return 0;
    }
    if (arg0->unk8 == 1) {
        arg0->unk4 = (s32) arg0->unk1C;
    }
    return 0;
}

/* 0x036fc, 112 bytes, snd989 export 23 */
void snd989_export23(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 & 1) {
        func_0376C(0);
    }
    if (arg0 & 2) {
        func_0376C(1, arg1, arg2, arg3);
    }
}

/* 0x0376c, 476 bytes */
void func_0376C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 *var_v0_2;
    s16 temp_a2;
    s32 *temp_t2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_t0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    void *temp_a0_2;
    void *temp_v1_2;

    if (arg3 == 3) {
        var_v0 = 2;
        if (arg0 == 0) {
            var_v0 = 1;
        }
        snd989_export23(var_v0, arg1, arg2, 1);
        snd989_export23(var_v0, arg1, arg2, 2);
        return;
    }
    var_a0 = 1;
    if (arg3 == 1) {
        var_a0 = 0;
        var_v0_2 = D_1E1AC;
    } else {
        var_v0_2 = D_1E1B0;
    }
    temp_a2 = var_v0_2[arg0];
    temp_t0 = (var_a0 * 0x24) + (arg0 * 0x48);
    temp_t2 = temp_t0 + (&D_1E68C + 0x18);
    *temp_t2 = 0;
    if (arg2 == 0) {
        if (arg3 == 1) {
            func_0D4EC(arg0, arg1, D_1E1B0[arg0]);
            return;
        }
        func_0D4EC(arg0, (s32) D_1E1AC[arg0], (s16) arg1);
        return;
    }
    temp_a0 = arg1 - temp_a2;
    if (temp_a0 != 0) {
        var_v0_3 = temp_a0;
        if (temp_a0 < 0) {
            var_v0_3 = -var_v0_3;
        }
        (&D_1E68C + temp_t0)->unk20 = arg1;
        if (var_v0_3 < arg2) {
            temp_v1 = temp_t0 + (&D_1E68C + 0x1C);
            var_v0_4 = arg2 / temp_a0;
            if (var_v0_4 < 0) {
                var_v0_4 = -var_v0_4;
            }
            temp_a0_2 = &D_1E68C + temp_t0;
            *temp_v1 = var_v0_4;
            temp_a0_2->unk8 = 1;
            temp_a0_2->unk4 = (s32) *temp_v1;
            if (arg1 < temp_a2) {
                var_v0_5 = -1;
                goto block_21;
            }
            *temp_t2 = 1;
            return;
        }
        temp_v1_2 = &D_1E68C + temp_t0;
        temp_v1_2->unk8 = 0;
        temp_v1_2->unk4 = 0;
        var_v0_5 = temp_a0 / arg2;
block_21:
        *temp_t2 = var_v0_5;
    }
}

/* 0x03948, 40 bytes */
void func_03948(s32 arg0) {
    void *temp_a0;

    temp_a0 = &D_1E68C + (arg0 * 0x48);
    temp_a0->unk18 = 0;
    temp_a0->unk3C = 0;
}

/* 0x03970, 428 bytes */
void func_03970(void) {
    s16 *var_s5;
    s16 *var_s6;
    s32 *var_s2;
    s32 *var_s3;
    s32 *var_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    void *temp_fp;
    void *temp_s7;

    var_s4 = 0;
    var_s3 = &D_1E68C + 0x44;
    var_s1 = 0;
    var_s6 = D_1E1AC;
    var_s5 = D_1E1B0;
    var_s2 = &D_1E68C + 0x20;
    temp_fp = &D_1E68C + 0x18;
    temp_s7 = &D_1E68C + 0x3C;
    do {
        temp_v1 = *(var_s1 + temp_fp);
        var_v0 = var_s1 + temp_s7;
        if (temp_v1 != 0) {
            var_s0 = *var_s6 + temp_v1;
            if (((temp_v1 > 0) && (*var_s2 < var_s0)) || ((temp_v1 < 0) && (var_s0 < *var_s2))) {
                var_s0 = *var_s2;
            }
            func_0D4EC(var_s4, var_s0, *var_s5);
            var_v0 = var_s1 + temp_s7;
            if (var_s0 == *var_s2) {
                *(var_s1 + temp_fp) = 0;
                var_v0 = var_s1 + temp_s7;
            }
        }
        temp_v1_2 = *var_v0;
        if (temp_v1_2 != 0) {
            var_s0_2 = *var_s5 + temp_v1_2;
            if (((temp_v1_2 > 0) && (*var_s3 < var_s0_2)) || ((temp_v1_2 < 0) && (var_s0_2 < *(var_s1 + &D_1E6D0)))) {
                var_s0_2 = *var_s3;
            }
            func_0D4EC(var_s4, (s32) *var_s6, (s16) var_s0_2);
            if (var_s0_2 == *var_s3) {
                *(var_s1 + temp_s7) = 0;
            }
        }
        var_s3 += 0x48;
        var_s1 += 0x48;
        var_s6 += 2;
        var_s5 += 2;
        var_s4 += 1;
        var_s2 += 0x48;
    } while (var_s4 < 2);
}

/* 0x03b1c, 768 bytes, snd989 export 40 */
void snd_AutoVol(u32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    ? *var_a1;
    s16 var_s4;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_lo;
    s32 temp_s0;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1;

    var_s2 = arg1;
    var_s1 = arg2;
    var_s6 = 0;
    var_fp = 0;
    func_0F59C(0xCA);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        goto block_1;
    }
    temp_a0 = (arg0 >> 0x18) & 0x1F;
    if (var_s2 == -4) {
        var_s2 = 0;
        var_s6 = 1;
        goto block_7;
    }
    if (temp_a0 != 5) {
        var_s2 = (s32) (var_s2 * temp_v0->unkC) >> 0xA;
        if (var_s2 >= 0x80) {
            var_s2 = 0x7F;
block_7:
        }
        if (temp_a0 == 5) {
            goto block_9;
        }
        var_s4 = temp_v0->unk10;
    } else {
block_9:
        var_s4 = temp_v0->unk3A;
    }
    temp_s0 = var_s2 - var_s4;
    if (var_s1 == 0) {
        func_0E990(temp_v0, 2);
        if (var_s6 == 1) {
            snd_StopSound(arg0);
        } else {
            snd989_export32(arg0, -var_s2, -2);
        }
        goto block_1;
    }
    if (temp_s0 == 0) {
        func_0E990(temp_v0, 2);
        goto block_1;
    }
    var_a1 = func_0E9C4(temp_v0, 2);
    if (var_a1 != NULL) {
        var_a1->unk0 = (s32) (var_a1->unk0 | 0x80000000);
        if (arg3 == 3) {
            temp_a0_2 = var_s2 - var_a1->unk20;
            if (temp_a0_2 == 0) {
                func_0E990(temp_v0, 2);
                goto block_27;
            }
            temp_lo = (s32) (temp_s0 * var_s1) / temp_a0_2;
            var_s1 = temp_lo;
            if (temp_lo < 0) {
                var_s1 = -var_s1;
            }
            if (var_s1 <= 0) {
                var_s1 = 1;
            }
            goto block_29;
        }
        goto block_29;
    }
    var_a1 = func_0E9FC();
    var_fp = 1;
    if (var_a1 == NULL) {
block_27:
        snd989_export32(arg0, -var_s2, -2);
block_1:
        func_0F704();
        return;
    }
    var_a1->unk10 = func_03E1C;
    var_a1->unk0 = (s32) (var_a1->unk0 | 2);
block_29:
    var_v0 = temp_s0;
    if (temp_s0 < 0) {
        var_v0 = -var_v0;
    }
    if (var_v0 < var_s1) {
        var_v1 = var_s1 / temp_s0;
        if (var_v1 < 0) {
            var_v1 = -var_v1;
        }
        var_a1->unk1C = var_v1;
        var_a1->unk8 = 1;
        var_a1->unk4 = var_v1;
        if (var_s2 < var_s4) {
            var_a1->unk18 = -1;
        } else {
            var_a1->unk18 = 1;
        }
    } else {
        var_a1->unk18 = (s32) ((s32) (temp_s0 << 5) / var_s1);
        var_a1->unk8 = 0;
        var_a1->unk4 = 0;
    }
    if (var_s6 != 1) {
        var_a1->unk20 = var_s2;
    } else {
        var_a1->unk20 = -4;
    }
    if (var_fp != 0) {
        func_0EA44(temp_v0, var_a1);
    } else {
        var_a1->unk0 = (s32) (var_a1->unk0 & 0x7FFFFFFF);
    }
    func_0F704();
}

/* 0x03e1c, 340 bytes */
s32 func_03E1C(? *arg0, u32 *arg1) {
    s16 var_a0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;

    var_s3 = 0;
    if (arg0->unk20 == -4) {
        arg0->unk20 = 0;
        var_s3 = 1;
    }
    if ((arg1->unk3 & 0x1F) == 5) {
        var_a0 = arg1->unk3A;
    } else {
        var_a0 = arg1->unk10;
    }
    temp_v1 = arg0->unk18;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = -var_v0;
    }
    if (var_v0 >= 2) {
        var_v0_2 = ((var_a0 << 5) + temp_v1) << 0xB;
    } else {
        var_v0_2 = ((u16) arg0->unk18 + var_a0) << 0x10;
    }
    var_s0 = var_v0_2 >> 0x10;
    if (((temp_v1 > 0) && (arg0->unk20 < var_s0)) || ((var_a1 = -var_s0, (temp_v1 < 0)) && (var_s0 < arg0->unk20))) {
        var_s0 = (s32) (s16) arg0->unk20;
        var_a1 = -var_s0;
    }
    snd989_export32(arg1->unk0, var_a1, -2);
    if (var_s0 == arg0->unk20) {
        func_0EA8C(arg1, arg0);
        return var_s3;
    }
    if (arg0->unk8 == 1) {
        arg0->unk4 = (s32) arg0->unk1C;
    }
    if (var_s3 != 0) {
        arg0->unk20 = -4;
    }
    return 0;
}

/* 0x03f70, 56 bytes */
void func_03F70(s16 arg4, s16 arg5) {
    func_04380((s32) arg4, (s32) arg5, -1, -1);
}

/* 0x03fa8, 984 bytes */
s32 func_03FA8(s32 *arg0, s16 arg1, s16 arg2, s16 arg3, ? *arg4) {
    s32 sp10;
    s16 var_fp;
    s16 var_s4;
    s16 var_s5;
    s32 *var_a0;
    s32 *var_s0;
    s32 *var_v0;
    s32 *var_v1;
    s32 var_a1;
    s32 var_lo;
    s32 var_s1;
    s32 var_s2;
    s32 var_s6;
    s32 var_s7;
    u32 temp_v0;
    void *temp_s1;

    var_s5 = arg2;
    var_s4 = arg3;
    if ((arg1 < 0) || (arg1 >= arg0->unk16) || (temp_s1 = arg0->unk1C + (arg1 * 0xC), temp_s1->unk6 = (u16) (temp_s1->unk6 | 0x4000), (temp_s1->unk4 == 0))) {
        return 0;
    }
    if (var_s5 == -1) {
        var_s5 = (s16) temp_s1->unk0;
    }
    if (var_s4 == -1) {
        var_s4 = temp_s1->unk2;
    }
    temp_v0 = arg4->unk28;
    var_s6 = 0x400;
    if (temp_v0 & 4) {
        var_s6 = arg4->unk8;
    }
    var_s7 = -1;
    if (temp_v0 & 8) {
        var_s7 = arg4->unkC;
    }
    if (!(temp_v0 & 0x10)) {
        sp10 = 0;
    } else {
        sp10 = (s32) arg4->unk20;
    }
    var_fp = 0;
    if (temp_v0 & 0x20) {
        var_fp = arg4->unk22;
    }
    var_lo = var_s6 * var_s5;
    if (var_s6 == 0x7FFFFFFF) {
        var_s6 = 0x400;
        var_lo = 0x400 * var_s5;
    }
    var_s2 = var_lo >> 0xA;
    if (var_s2 >= 0x80) {
        var_s2 = 0x7F;
    }
    if ((u32) (var_s7 + 2) < 2U) {
        var_s7 = (s32) var_s4;
    }
    if (temp_s1->unk6 & 2) {
        func_0E5D4(temp_s1, 0, 1, arg3 << 0x10);
    }
    func_0F59C(0x1A);
    var_s0 = func_0D968(temp_s1, (s16) var_s6, ((u32) arg4->unk28 >> 0x1F) ^ 1);
    if (var_s0 != NULL) {
        var_s0->unk4 = temp_s1;
        var_s0->unk120 = temp_s1;
        var_s0->unk11C = snd989_export70();
        func_023E8(var_s0);
        var_s0->unk8 = 0;
        var_s0->unkC = var_s5;
        var_s0->unkE = var_s4;
        var_s0->unk10 = (s16) var_s2;
        var_s0->unk12 = (s16) var_s7;
        var_s0->unk16 = 0;
        var_s0->unk14 = (s16) sp10;
        var_s0->unk18 = 0;
        var_s0->unk1C = 0;
        var_s0->unk34 = 0x3C;
        var_s0->unk35 = 0;
        var_s0->unk36 = var_fp;
        var_s0->unk38 = 0;
        var_s0->unk3A = (s16) var_s6;
        var_s0->unk3C = 0;
        var_s0->unk3E = (s16) var_s7;
        var_s0->unk40 = 0;
        var_s0->unk42 = var_fp;
        var_s0->unk44 = 0;
        var_s0->unk46 = (s16) sp10;
        var_s0->unk17 = (u8) temp_s1->unk1;
        var_s0->unk4A = 0;
        var_s0->unk48 = (u16) temp_s1->unk8->unk4;
        if (arg4->unk28 & 0x40) {
            var_s0->unk4C = (u8) arg4->unk24;
            var_s0->unk4D = (u8) arg4->unk25;
            var_s0->unk4E = (u8) arg4->unk26;
            var_s0->unk4F = (u8) arg4->unk27;
        } else {
            var_s0->unk4C = 0U;
            var_s0->unk4D = 0U;
            var_s0->unk4E = 0U;
            var_s0->unk4F = 0U;
        }
        var_a0 = var_s0 + 0x84;
        var_v1 = var_s0 + 0x68;
        var_v0 = var_s0;
        var_s0->unk50 = 0;
        var_s0->unk52 = 0;
        var_s0->unk54 = 0;
        var_a1 = 3;
        var_s0->unk58 = arg0;
        do {
            var_v0->unk5C = 0;
            *var_v1 = 0;
            var_v0->unk5E = 0;
            var_v0->unk60 = 0;
            var_v0->unk61 = 0;
            *var_a0 = (s32) var_s0;
            var_a0 += 0x30;
            var_v1 += 0x30;
            var_a1 -= 1;
            var_v0 += 0x30;
        } while (var_a1 >= 0);
        var_s1 = 0;
        if ((var_s0->unk4A != -1) && ((s16) var_s0->unk48 == 0)) {
loop_34:
            var_s1 = func_06214(var_s0);
            if ((var_s1 == 0) && (var_s0->unk4A != -1)) {
                if ((s16) var_s0->unk48 == 0) {
                    goto loop_34;
                }
            }
        }
        func_0D9DC(var_s0);
        if ((var_s1 != 0) || (((s16) var_s0->unk48 == 0) && (var_s0->unk18 == 0) && (var_s0->unk1C == 0) && (var_s0->unk2C == 0))) {
            func_0E3E4(var_s0, 1, 0, 0);
            var_s0 = NULL;
        }
        if (var_s0 == NULL) {
            goto block_44;
        }
        func_0F704();
        return *var_s0;
    }
block_44:
    func_0F704();
    return 0;
}

/* 0x04380, 76 bytes */
void func_04380(s32 arg2, s32 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    ? sp18;
    s32 sp20;
    s32 sp24;
    s16 sp38;
    s16 sp3A;
    s32 sp40;

    sp20 = arg2;
    sp24 = arg3;
    sp40 = 0x3C;
    sp3A = arg5;
    sp38 = arg4;
    func_03FA8((s32 *) arg6, arg7, (s16) &sp18);
}

/* 0x043cc, 396 bytes, snd989 export 87 */
s32 snd989_export87(void *arg0, s32 arg1, s16 arg2) {
    s32 *var_s0;
    s32 var_v0;
    void *temp_s1;

    temp_s1 = arg0->unk1C + (arg1 * 0xC);
    if (temp_s1->unk4 != 0) {
        func_0F59C(0x1B);
        var_s0 = func_0D968(NULL, 0, 0);
        if (var_s0 == NULL) {
            func_0F704();
            goto block_3;
        }
        var_s0->unk4 = temp_s1;
        var_s0->unk11C = snd989_export70();
        func_0F704();
        var_s0->unkC = (s16) (s8) temp_s1->unk0;
        var_s0->unkE = (u16) temp_s1->unk2;
        var_s0->unk3A = 0x400;
        var_s0->unk38 = 0;
        var_s0->unk10 = (s16) (s8) temp_s1->unk0;
        var_s0->unk3E = 0;
        var_s0->unk3C = 0;
        var_s0->unk14 = 0;
        var_s0->unk36 = 0;
        var_s0->unk42 = 0;
        var_s0->unk40 = 0;
        var_s0->unk8 = 0;
        var_s0->unk16 = 0;
        var_s0->unk12 = (u16) temp_s1->unk2;
        var_s0->unk48 = 0;
        var_s0->unk4A = arg2;
        var_s0->unk34 = 0x3C;
        var_s0->unk35 = 0;
        var_s0->unk58 = arg0;
        var_s0->unk17 = (u8) temp_s1->unk1;
        func_06214(var_s0);
        var_s0->unk4A = -1;
        if ((var_s0->unk48 == 0) && (var_s0->unk18 == 0) && (var_s0->unk1C == 0) && (var_s0->unk2C == 0)) {
            func_0DA80(var_s0, 0);
            var_s0 = NULL;
        }
        var_v0 = 0;
        if (var_s0 != NULL) {
            func_0D9DC(var_s0);
            var_v0 = *var_s0;
        }
        return var_v0;
    }
block_3:
    return 0;
}

/* 0x04558, 104 bytes, snd989 export 128 */
void snd989_export128(u32 arg0) {
    s32 *temp_v0;

    func_0F59C(0x500);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 != NULL) {
        snd989_export71(1, 0x4A);
        func_19740(temp_v0 + 0x18, 1);
        snd989_export74();
        temp_v0->unk4A = -1;
    }
    func_0F704();
}

/* 0x045c0, 44 bytes, snd989 export 124 */
s8 snd_GetSharedRegister(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if (temp_a0 < 0x20U) {
        return *(temp_a0 + &D_1D810);
    }
    return 0;
}

/* 0x045ec, 44 bytes, snd989 export 125 */
void snd_SetSharedRegister(s32 arg0, s8 arg1) {
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if (temp_a0 < 0x20U) {
        *(temp_a0 + &D_1D810) = arg1;
    }
}

/* 0x04618, 108 bytes */
s8 func_04618(u32 arg0, u32 arg1) {
    s32 *temp_v0;
    s8 temp_s0;

    if (arg1 < 4U) {
        func_0F59C(0x1C);
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 != NULL) {
            temp_s0 = (temp_v0 + arg1)->unk4C;
            func_0F704();
            return temp_s0;
        }
        func_0F704();
        goto block_4;
    }
block_4:
    return 0;
}

/* 0x04684, 116 bytes */
void func_04684(u32 arg0, u32 arg1, s8 arg2) {
    s32 *temp_v0;

    if (arg1 < 4U) {
        func_0F59C(0x1D, arg2 << 0x18);
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 == NULL) {
            func_0F704();
            return;
        }
        (temp_v0 + arg1)->unk4C = arg2;
        func_0F704();
    }
}

/* 0x046f8, 124 bytes */
void func_046F8(u32 arg0, void *arg1) {
    s32 *temp_a2;
    s32 *temp_v0;
    s32 var_a1;
    u8 *temp_a0;
    u8 *temp_v0_2;

    func_0F59C(0x1E);
    temp_v0 = func_0DE2C(arg0);
    var_a1 = 0;
    if (temp_v0 == NULL) {
        func_0F704();
        return;
    }
    temp_a2 = temp_v0 + 0x4C;
    do {
        temp_a0 = temp_a2 + var_a1;
        temp_v0_2 = arg1 + var_a1;
        var_a1 += 1;
        *temp_a0 = *temp_v0_2;
    } while (var_a1 < 4);
    func_0F704(temp_a0, var_a1, temp_a2);
}

/* 0x04774, 196 bytes */
s32 func_04774(s32 *arg0) {
    s32 var_a1;
    s32 var_v0;
    u16 temp_v0;

    var_a1 = 0;
    if (arg0->unk4A == -1) {
        var_v0 = 0;
        if (arg0->unk2C == 0) {
            var_v0 = 0;
            if (arg0->unk18 == 0) {
                var_v0 = 1;
                if (arg0->unk1C != 0) {
                    return 0;
                }
            }
        }
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v0 = arg0->unk48 - 1;
    arg0->unk48 = temp_v0;
    var_v0 = 0;
    if ((temp_v0 << 0x10) <= 0) {
loop_7:
        var_a1 = func_06214(arg0, var_a1);
        var_v0 = var_a1;
        if (var_a1 == 0) {
            var_v0 = var_a1;
            if (arg0->unk4A != -1) {
                var_v0 = var_a1;
                if ((s16) arg0->unk48 <= 0) {
                    goto loop_7;
                }
            }
        }
    }
    return var_v0;
}

/* 0x04838, 344 bytes */
s32 func_04838(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_04990();
    if ((temp_v0 == -1) || (arg1 != 0)) {
        func_023E8(arg0);
        var_v0 = 0;
        if (arg0->unk2C != 0) {
            func_0F59C(0x13);
            func_19740(arg0 + 0x18, 0);
            arg0->unk1C = 0;
            arg0->unk18 = 0;
            arg0->unk4A = -1;
            func_0F704();
            return 1;
        }
        // Duplicate return node #14. Try simplifying control flow for better match
        return var_v0;
    }
    func_0F59C(0x13);
    func_19740(arg0 + 0x18, 0);
    arg0->unk1C = 0;
    arg0->unk18 = 0;
    arg0->unk4A = (s16) (temp_v0 + 1);
    if (arg2 != 0) {
        arg0->unk16 = (u8) (arg0->unk16 | 0x20);
    }
    if (arg0->unk4A != -1) {
loop_8:
        if (func_06214(arg0) == 0) {
            if (arg0->unk4A != -1) {
                goto loop_8;
            }
        }
    }
    func_0F704();
    var_v0 = 1;
    if (arg0->unk18 == 0) {
        var_v0 = 1;
        if (arg0->unk1C == 0) {
            var_v0 = 1;
            if (arg0->unk2C == 0) {
                func_023E8(arg0);
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* 0x04990, 112 bytes */
s32 func_04990(void *arg0) {
    s32 var_a0;
    u8 *var_a1;
    void *temp_a2;

    temp_a2 = arg0->unk4;
    var_a0 = 0;
    if (temp_a2->unk4 > 0) {
        var_a1 = temp_a2->unk8 + 3;
loop_2:
        if (*var_a1 == 0x2B) {
            if (var_a0 != ((s8) (u8) temp_a2->unk4 - 1)) {
                return var_a0;
            }
            // Duplicate return node #7. Try simplifying control flow for better match
            return -1;
        }
        var_a0 += 1;
        var_a1 += 8;
        if (var_a0 >= temp_a2->unk4) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    return -1;
}

/* 0x04a00, 8 bytes */
s32 grain00_NULL(void) {
    return 0;
}

/* 0x04a08, 1272 bytes */
s32 grain01_TONE(u32 *arg0, s32 *arg1, s32 *arg2) {
    s16 temp_a0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_4;
    s16 var_a0;
    s16 var_v1;
    s32 *temp_a1;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0_5;
    s32 var_a3;
    s32 var_s2;
    s32 var_v1_3;
    s32 var_v1_4;
    s8 temp_s6;
    s8 temp_v1_3;
    s8 var_a1;
    u16 temp_a2_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 var_v0;
    u8 temp_a0_2;
    u8 var_a0_2;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_s0_2;
    void *temp_s5;
    void *temp_t0;
    void *temp_v1_2;
    void *temp_v1_5;
    void *temp_v1_6;
    void *var_v1_2;

    if (!(arg0->unk16 & 0x20)) {
        temp_a2 = arg0->unk58;
        temp_a3 = temp_a2->unk34;
        temp_v0 = arg0->unk38 + ((s32) (arg0->unk3A * arg0->unkC) >> 0xA);
        arg0->unk10 = temp_v0;
        temp_s5 = temp_a3 + (*arg2 & 0xFFFFFF);
        if (temp_v0 >= 0x80) {
            arg0->unk10 = 0x7F;
        }
        if (arg0->unk10 < 0) {
            arg0->unk10 = 0;
        }
        var_v1 = arg0->unk3E + arg0->unk3C;
        arg0->unk12 = var_v1;
        if (var_v1 >= 0x168) {
            do {
                temp_a0 = var_v1 - 0x168;
                var_v1 = temp_a0;
            } while (temp_a0 >= 0x168);
            arg0->unk12 = temp_a0;
        }
        temp_v0_2 = arg0->unk12;
        var_a0 = temp_v0_2;
        if (temp_v0_2 < 0) {
            do {
                temp_v1 = var_a0 + 0x168;
                var_a0 = temp_v1;
            } while (temp_v1 & 0x8000);
            arg0->unk12 = temp_v1;
        }
        temp_s6 = func_06CBC(arg0->unk3A, temp_s5, temp_a2, temp_a3);
        snd989_export71(1, 0x1A);
        temp_a2_2 = temp_s5->unkE;
        if (temp_a2_2 & 8) {
            var_s2 = func_1886C(arg1->unk1, temp_s6, temp_a2_2 & 0x20);
        } else {
            var_s2 = func_18A58(arg1->unk1, temp_s6, temp_a2_2 & 0x20);
        }
        if (var_s2 != -1) {
            temp_a1 = arg0 + 0x18 + ((var_s2 / 24) * 4);
            *temp_a1 |= 1 << (var_s2 % 24);
            temp_s0 = var_s2 * 0x38;
            temp_v1_2 = &D_2535C + temp_s0;
            temp_v1_2->unkC = arg0;
            temp_v1_2->unk10 = func_06AD4;
            temp_v1_2->unk14 = temp_s5;
            temp_v1_3 = temp_s5->unk1;
            temp_a0_2 = (u8) temp_s5->unk1;
            if (temp_v1_3 < 0) {
                if (temp_v1_3 >= -4) {
                    var_a0_2 = (arg0 + ~temp_v1_3)->unk4C;
                    var_v1_2 = temp_s0 + &D_2535C;
                    goto block_21;
                }
                if (temp_v1_3 == -5) {
                    (temp_s0 + &D_2535C)->unk2C = (s8) (func_0BA74(temp_a0_2, var_s2 * 8, &D_2535C) & 0x7F);
                } else {
                    var_a0_2 = (&D_1D810 - temp_v1_3)->unk-6;
                    var_v1_2 = temp_s0 + &D_2535C;
block_21:
                    var_v1_2->unk2C = var_a0_2;
                }
            } else {
                (temp_s0 + &D_2535C)->unk2C = temp_a0_2;
            }
            temp_s0_2 = (var_s2 * 0x38) + &D_2535C;
            if (temp_s0_2->unk2C < 0) {
                temp_s0_2->unk2C = 0;
            }
            temp_v1_4 = temp_s5->unk4;
            var_v0 = (u16) temp_s5->unk4;
            if (temp_v1_4 < 0) {
                if (temp_v1_4 >= -4) {
                    var_a1 = (arg0 + ~temp_v1_4)->unk4C;
                    goto block_31;
                }
                if (temp_v1_4 == -5) {
                    var_v0 = func_0BA74(0x81020000U) % 360;
                    goto block_32;
                }
                var_a1 = (&D_1D810 - temp_v1_4)->unk-6;
block_31:
                temp_s0_2->unk2E = (u16) ((var_a1 * 0x168) / 127);
            } else {
block_32:
                temp_s0_2->unk2E = var_v0;
            }
            if (((var_s2 * 0x38) + &D_2535C)->unk2E < 0) {
                var_v1_3 = var_s2 * 7;
                do {
                    temp_v1_5 = (var_v1_3 * 8) + &D_2535C;
                    temp_v0_3 = temp_v1_5->unk2E + 0x168;
                    temp_v1_5->unk2E = temp_v0_3;
                    var_v1_3 = var_s2 * 7;
                } while (temp_v0_3 & 0x8000);
            }
            if (((var_s2 * 0x38) + &D_2535C)->unk2E >= 0x168) {
                var_v1_4 = var_s2 * 7;
                do {
                    temp_v1_6 = (var_v1_4 * 8) + &D_2535C;
                    temp_v0_4 = temp_v1_6->unk2E - 0x168;
                    temp_v1_6->unk2E = temp_v0_4;
                    var_v1_4 = var_s2 * 7;
                } while ((s16) temp_v0_4 >= 0x168);
            }
            temp_a1_2 = (var_s2 * 0x38) + &D_2535C;
            temp_a1_2->unk18 = (u8) arg0->unk34;
            temp_a1_2->unk19 = (u8) arg0->unk35;
            temp_a1_2->unk24 = (u16) arg0->unk36;
            temp_a1_2->unk1A = temp_s6;
            temp_a1_2->unk26 = (u16) arg0->unk14;
            temp_a1_2->unk1B = (u8) arg1->unk1;
            if (arg0->unk4->unk6 & 4) {
                var_a3 = func_06C28(temp_a1_2->unk2E, arg0->unk3A, arg1);
            } else {
                var_a3 = (s32) temp_a1_2->unk2E;
            }
            temp_v0_5 = var_s2 * 0x38;
            temp_t0 = temp_v0_5 + &D_2535C;
            temp_t0->unk22 = 0;
            temp_t0->unk20 = 0;
            func_1A560(0x7F, 0, arg0->unk10, arg0->unk12, (s32) temp_t0->unk2C, var_a3, temp_v0_5 + (&D_2535C + 0x20));
            func_18D60(var_s2, ((u16) temp_s5->unkE >> 3) & 1);
        }
        snd989_export74();
    }
    return 0;
}

/* 0x04f00, 8 bytes */
s32 grain02_XREF_ID(void) {
    return 0;
}

/* 0x04f08, 8 bytes */
s32 grain03_XREF_NUM(void) {
    return 0;
}

/* 0x04f10, 296 bytes */
s32 grain04_LFO_SETTINGS(u32 *arg0, s32 *arg2) {
    ? *temp_a2;
    s32 *temp_s0;
    s32 temp_a0;
    u16 var_v0;
    u8 temp_a1_2;
    u8 temp_v1;
    void *temp_a1;

    temp_a1 = arg0->unk58;
    temp_a2 = temp_a1->unk34 + (*arg2 & 0xFFFFFF);
    temp_v1 = temp_a2->unk1;
    temp_s0 = arg0 + ((temp_a2->unk0 * 0x30) + 0x5C);
    temp_s0->unk2 = temp_v1;
    if (temp_v1 == 0) {
        func_02428(temp_s0, temp_a1, temp_a2);
        temp_s0->unk0 = 0;
    } else {
        temp_a1_2 = temp_a2->unk3;
        temp_s0->unk0 = (s16) temp_a1_2;
        temp_s0->unk2 = (u8) temp_a2->unk1;
        temp_s0->unk3 = (u8) temp_a2->unk2;
        temp_s0->unk4 = (u8) temp_a2->unk8;
        temp_s0->unk6 = (u16) temp_a2->unk6;
        temp_s0->unk8 = (s32) temp_a2->unk6;
        temp_s0->unk10 = (s32) temp_a2->unkC;
        temp_a0 = temp_a2->unkC;
        temp_s0->unk18 = 0;
        temp_s0->unk24 = 0;
        temp_s0->unk14 = temp_a0;
        if (temp_a1_2 == 2) {
            temp_s0->unk18 = (s32) temp_a2->unk4;
        }
        temp_s0->unk1C = 0;
        if (temp_s0->unk4 & 2) {
            var_v0 = func_0BA74((u8) temp_a0, temp_a1_2, temp_a2) & 0x7FF;
        } else {
            var_v0 = temp_a2->unkA;
        }
        temp_s0->unkC = (s32) (var_v0 << 0x10);
        func_02350(temp_s0);
    }
    return 0;
}

/* 0x05038, 8 bytes */
s32 grain20_CONTROL_NULL(void) {
    return 0;
}

/* 0x05040, 8 bytes */
s32 grain21_LOOP_START(void) {
    return 0;
}

/* 0x05048, 144 bytes */
s32 grain22_LOOP_END(u32 *arg0, s32 *arg1) {
    s16 temp_v0;
    s16 var_a2;
    s32 var_a3;
    s32 var_v0;

    var_a2 = arg0->unk4A - 1;
    var_a3 = 0;
    if (var_a2 >= 0) {
loop_2:
        temp_v0 = var_a2 - 1;
        if (((var_a2 * 8) + arg1->unk8)->unk3 == 0x15) {
            arg0->unk4A = temp_v0;
            var_a3 = 1;
        }
        var_a2 = temp_v0;
        if ((var_a2 >= 0) && (var_a3 == 0)) {
            goto loop_2;
        }
    }
    var_v0 = 0;
    if (var_a3 == 0) {
        func_020E8(8, NULL, NULL, NULL, NULL);
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x050d8, 156 bytes */
s32 grain23_LOOP_CONTINUE(u32 *arg0, s32 *arg1) {
    s16 var_a2;
    s32 var_a3;
    s32 var_v0;

    var_a2 = arg0->unk4A + 1;
    var_a3 = 0;
    if (var_a2 < arg1->unk4) {
loop_2:
        if (((var_a2 * 8) + arg1->unk8)->unk3 == 0x16) {
            arg0->unk4A = var_a2;
            var_a3 = 1;
        }
        var_a2 += 1;
        if ((var_a2 < arg1->unk4) && (var_a3 == 0)) {
            goto loop_2;
        }
    }
    var_v0 = 0;
    if (var_a3 == 0) {
        func_020E8(9, NULL, NULL, NULL, NULL);
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x05174, 8 bytes */
s32 grain24_STOP(void) {
    return -1;
}

/* 0x0517c, 68 bytes */
s32 func_0517C(void *arg0, s32 arg1) {
    s16 temp_v0;
    s32 var_a0;
    s32 var_v1;

    temp_v0 = arg0->unk16;
    var_v1 = 0;
    if (temp_v0 > 0) {
        var_a0 = arg0->unk1C;
loop_2:
        if (var_a0 != arg1) {
            var_v1 += 1;
            var_a0 += 0xC;
            if (var_v1 >= temp_v0) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return -1;
            }
            goto loop_2;
        }
        return var_v1;
    }
    return -1;
}

/* 0x051c0, 272 bytes */
s32 grain25_RAND_PLAY(u32 *arg0, s32 *arg2) {
    s32 var_a0;
    s8 temp_a1;

    if (arg0->unk50 != 0) {
        func_020E8(0xA, arg0->unk58->unkC, func_0517C(arg0->unk58), arg0->unk4A + 1, NULL);
        return -1;
    }
    temp_a1 = arg2->unk0;
    var_a0 = func_0BA74() % temp_a1;
    if (var_a0 == arg2->unk2) {
        var_a0 += 1;
        if (var_a0 == temp_a1) {
            var_a0 = 0;
        }
    }
    arg2->unk2 = (s8) var_a0;
    arg0->unk4A = (s16) ((u16) arg0->unk4A + (var_a0 * arg2->unk1));
    arg0->unk52 = (s16) ((s8) (u8) arg2->unk1 + 1);
    arg0->unk50 = 1;
    arg0->unk54 = (s16) (((arg2->unk0 - 1) - var_a0) * arg2->unk1);
    return 0;
}

/* 0x052d0, 76 bytes */
u32 grain26_RAND_DELAY(u32 *arg2) {
    return func_0BA74() % (u32) ((*arg2 & 0xFFFFFF) + 1);
}

/* 0x0531c, 200 bytes */
s32 grain27_RAND_PB(u32 *arg0, s8 *arg2) {
    s32 temp_hi;
    s32 temp_ret;
    s32 temp_v0;

    temp_ret = func_0BA74();
    temp_v0 = temp_ret;
    temp_hi = temp_ret / 32767;
    func_06764(*arg0, (s16) (((((((temp_v0 - (((u32) (temp_hi + ((u32) (temp_v0 - temp_hi) >> 1)) >> 0xE) * 0x7FFF)) & 0xFFFF) * 0xFFFF) / 32767) - 0x8000) * *arg2) / 100));
    return 0;
}

/* 0x053e4, 120 bytes */
s32 grain28_PB(u32 *arg0, s8 *arg2) {
    s32 var_v0;
    s8 temp_a1;

    temp_a1 = *arg2;
    if (temp_a1 < 0) {
        var_v0 = -((s32) -(temp_a1 << 0xF) / 128);
    } else {
        var_v0 = (temp_a1 * 0x7FFF) / 127;
    }
    func_06764(*arg0, (s16) var_v0);
    return 0;
}

/* 0x0545c, 132 bytes */
s32 grain29_ADD_PB(u32 *arg0, s8 *arg2) {
    s16 var_a0;
    s32 var_v0;

    var_a0 = arg0->unk36 + ((*arg2 * 0x7FFF) / 127);
    var_v0 = var_a0 < -0x8000;
    if (var_a0 > 0x7FFF) {
        var_a0 = 0x7FFF;
        var_v0 = 0x7FFF < -0x8000;
    }
    if (var_v0 != 0) {
        var_a0 = -0x8000;
    }
    func_06764(arg0->unk0, var_a0, arg0);
    return 0;
}

/* 0x054e0, 60 bytes */
s32 grain30_SET_REGISTER(u32 *arg0, s32 *arg2) {
    s8 temp_a1;

    temp_a1 = arg2->unk0;
    if (temp_a1 >= 0) {
        (arg0 + temp_a1)->unk4C = (u8) arg2->unk1;
    } else {
        *(~temp_a1 + &D_1D810) = arg2->unk1;
    }
    return 0;
}

/* 0x0551c, 148 bytes */
s32 grain31_SET_REGISTER_RAND(u32 *arg0, s32 *arg2) {
    s32 temp_s1;
    s8 temp_a0;
    s8 temp_s1_2;

    temp_s1 = (arg2->unk2 - arg2->unk1) + 1;
    temp_a0 = arg2->unk0;
    temp_s1_2 = (func_0BA74() % temp_s1) + arg2->unk1;
    if (temp_a0 >= 0) {
        (arg0 + temp_a0)->unk4C = temp_s1_2;
    } else {
        *(~temp_a0 + &D_1D810) = temp_s1_2;
    }
    return 0;
}

/* 0x055b0, 112 bytes */
s32 grain32_INC_REGISTER(u32 *arg0, s8 *arg2) {
    s8 *temp_a0;
    s8 *temp_a1;
    s8 temp_v1;
    s8 var_v1;
    s8 var_v1_2;

    temp_v1 = *arg2;
    if (temp_v1 >= 0) {
        temp_a0 = arg0 + 0x4C + temp_v1;
        var_v1 = *temp_a0 + 1;
        if (var_v1 >= 0x80) {
            var_v1 = 0x7F;
        }
        *temp_a0 = var_v1;
    } else {
        temp_a1 = ~temp_v1 + &D_1D810;
        var_v1_2 = *temp_a1 + 1;
        if (var_v1_2 >= 0x80) {
            var_v1_2 = 0x7F;
        }
        *temp_a1 = var_v1_2;
    }
    return 0;
}

/* 0x05620, 112 bytes */
s32 grain33_DEC_REGISTER(u32 *arg0, s8 *arg2) {
    s8 *temp_a0;
    s8 *temp_a1;
    s8 temp_v1;
    s8 var_v1;
    s8 var_v1_2;

    temp_v1 = *arg2;
    if (temp_v1 >= 0) {
        temp_a0 = arg0 + 0x4C + temp_v1;
        var_v1 = *temp_a0 - 1;
        if (var_v1 < -0x80) {
            var_v1 = -0x80;
        }
        *temp_a0 = var_v1;
    } else {
        temp_a1 = ~temp_v1 + &D_1D810;
        var_v1_2 = *temp_a1 - 1;
        if (var_v1_2 < -0x80) {
            var_v1_2 = -0x80;
        }
        *temp_a1 = var_v1_2;
    }
    return 0;
}

/* 0x05690, 196 bytes */
s32 grain34_TEST_REGISTER(u32 *arg0, s32 *arg2) {
    s32 var_v0;
    s8 temp_v0;
    s8 temp_v1;
    s8 var_a2;

    temp_v0 = arg2->unk0;
    if (temp_v0 >= 0) {
        var_a2 = (arg0 + temp_v0)->unk4C;
    } else {
        var_a2 = *(~temp_v0 + &D_1D810);
    }
    temp_v1 = arg2->unk1;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            if (temp_v1 != 0) {
                return 0;
            }
            var_v0 = var_a2 < arg2->unk2;
            goto block_13;
        }
        if (temp_v1 != 2) {
            return 0;
        }
        var_v0 = arg2->unk2 < var_a2;
block_13:
        if (var_v0 == 0) {
            goto block_14;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return 0;
    }
    if (var_a2 != arg2->unk2) {
block_14:
        arg0->unk4A = (u16) (arg0->unk4A + 1);
    }
    return 0;
}

/* 0x05754, 8 bytes */
s32 grain35_MARKER(void) {
    return 0;
}

/* 0x0575c, 168 bytes */
s32 grain36_GOTO_MARKER(u32 *arg0, s32 *arg1, s8 *arg2) {
    s32 var_a3;
    s32 var_t0;
    s32 var_v0;
    void *temp_v1;

    var_a3 = 0;
    var_t0 = 0;
    if (arg1->unk4 > 0) {
loop_2:
        temp_v1 = (var_a3 * 8) + arg1->unk8;
        if ((temp_v1->unk3 == 0x23) && (temp_v1->unk0 == *arg2)) {
            arg0->unk4A = (s16) (var_a3 - 1);
            var_t0 = 1;
        }
        var_a3 += 1;
        if ((var_a3 < arg1->unk4) && (var_t0 == 0)) {
            goto loop_2;
        }
    }
    var_v0 = 0;
    if (var_t0 == 0) {
        func_020E8(0xB, NULL, NULL, NULL, NULL);
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x05804, 252 bytes */
s32 grain37_GOTO_RANDOM_MARKER(u32 *arg0, s32 *arg1, s32 (**arg2)(u32 *, s32 *, ?)) {
    s32 temp_s1;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s8 *temp_s1_2;
    void *temp_v1;

    temp_s1 = (arg2->unk1 - arg2->unk0) + 1;
    var_a2 = 0;
    var_a1 = 0;
    temp_s1_2 = (func_0BA74() % temp_s1) + arg2->unk0;
    if (arg1->unk4 > 0) {
loop_2:
        temp_v1 = (var_a2 * 8) + arg1->unk8;
        if ((temp_v1->unk3 == 0x23) && (temp_v1->unk0 == temp_s1_2)) {
            arg0->unk4A = (s16) (var_a2 - 1);
            var_a1 = 1;
        }
        var_a2 += 1;
        if ((var_a2 < arg1->unk4) && (var_a1 == 0)) {
            goto loop_2;
        }
    }
    var_v0 = 0;
    if (var_a1 == 0) {
        func_020E8(0xC, temp_s1_2, NULL, NULL, NULL);
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x05900, 60 bytes */
s32 grain38_WAIT_FOR_ALL_VOICES(u32 *arg0) {
    if ((arg0->unk18 != 0) || (arg0->unk1C != 0)) {
        arg0->unk4A = (u16) (arg0->unk4A - 1);
        return 1;
    }
    return 0;
}

/* 0x0593c, 204 bytes */
s32 grain39_PLAY_CYCLE(u32 *arg0, s32 *arg2) {
    s8 temp_a0;
    u8 temp_v0;

    if (arg0->unk50 != 0) {
        func_020E8(0xD, NULL, NULL, NULL, NULL);
        return -1;
    }
    temp_a0 = (s8) arg2->unk2;
    temp_v0 = arg2->unk2 + 1;
    arg2->unk2 = temp_v0;
    if ((s8) temp_v0 == arg2->unk0) {
        arg2->unk2 = 0U;
    }
    arg0->unk4A = (u16) (arg0->unk4A + (temp_a0 * arg2->unk1));
    arg0->unk52 = (s16) ((s8) (u8) arg2->unk1 + 1);
    arg0->unk50 = 1;
    arg0->unk54 = (s16) (((arg2->unk0 - 1) - temp_a0) * arg2->unk1);
    return 0;
}

/* 0x05a08, 100 bytes */
s32 grain40_ADD_REGISTER(u32 *arg0, s32 *arg2) {
    s32 var_v0;
    s8 *var_a1;
    s8 temp_v1;
    s8 var_a0;

    temp_v1 = arg2->unk1;
    if (temp_v1 >= 0) {
        var_a1 = arg0 + 0x4C + temp_v1;
    } else {
        var_a1 = ~temp_v1 + &D_1D810;
    }
    var_a0 = *var_a1 + arg2->unk0;
    var_v0 = var_a0 < -0x80;
    if (var_a0 >= 0x80) {
        var_a0 = 0x7F;
        var_v0 = 0x7F < -0x80;
    }
    if (var_v0 != 0) {
        var_a0 = -0x80;
    }
    *var_a1 = var_a0;
    return 0;
}

/* 0x05a6c, 56 bytes */
s32 grain41_KEY_OFF_VOICES(u32 *arg0) {
    func_19740(arg0 + 0x18, 0);
    arg0->unk1C = 0;
    arg0->unk18 = 0;
    return 0;
}

/* 0x05aa4, 56 bytes */
s32 grain42_KILL_VOICES(u32 *arg0) {
    func_198F8(arg0 + 0x18, 0);
    arg0->unk1C = 0;
    arg0->unk18 = 0;
    return 0;
}

/* 0x05adc, 32 bytes */
s32 grain43_ON_STOP_MARKER(u32 *arg0, s32 *arg1) {
    arg0->unk4A = (s16) ((s8) arg1->unk4 - 1);
    return 0;
}

/* 0x05afc, 100 bytes */
s32 grain44_COPY_REGISTER(u32 *arg0, s32 *arg2) {
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_a1;

    temp_v0 = arg2->unk0;
    if (temp_v0 >= 0) {
        var_a1 = (arg0 + temp_v0)->unk4C;
    } else {
        var_a1 = *(~temp_v0 + &D_1D810);
    }
    temp_v0_2 = arg2->unk1;
    if (temp_v0_2 >= 0) {
        (arg0 + temp_v0_2)->unk4C = var_a1;
    } else {
        *(~temp_v0_2 + &D_1D810) = var_a1;
    }
    return 0;
}

/* 0x05b60, 88 bytes */
void grain07_PLUGIN_MESSAGE(u32 *arg0, s32 *arg2) {
    void *temp_a3;

    temp_a3 = arg0->unk58->unk34 + (*arg2 & 0xFFFFFF);
    func_0018C(temp_a3->unk0, temp_a3->unk4, arg0->unk0, temp_a3 + 8, arg0, 0, 0);
}

/* 0x05bb8, 504 bytes */
s32 grain08_BRANCH(u32 *arg0, s32 *arg2) {
    s32 *sp10;
    s32 *sp14;
    ? *temp_s2;
    s32 **temp_s0;
    s32 *temp_a3;
    s32 *var_a0;
    s32 temp_v0;
    s32 var_s0;
    void *temp_a1;

    temp_a3 = arg0->unk58;
    temp_a1 = temp_a3->unk34 + (*arg2 & 0xFFFFFF);
    temp_v0 = temp_a1->unkC;
    sp14 = NULL;
    if (temp_v0 >= 0) {
        sp10 = temp_a3;
        var_s0 = temp_v0;
        var_a0 = arg0 + 0x18;
        goto block_8;
    }
    sp10 = NULL;
    temp_s2 = temp_a1 + 0x10;
    var_s0 = func_0CB0C(NULL, temp_s2, &sp10, temp_a3);
    if ((var_s0 < 0) || (var_a0 = arg0 + 0x18, (sp10 == NULL))) {
        var_s0 = func_0CB0C(arg0->unk58, temp_s2, &sp10);
        var_a0 = arg0 + 0x18;
        if (var_s0 < 0) {
            if (D_1D90C == 0) {
                printf("989snd: Didn't find child sound named -> %s\n", temp_s2);
                return -1;
            }
            // Duplicate return node #16. Try simplifying control flow for better match
            return -1;
        }
    }
block_8:
    func_198F8(var_a0, 0);
    arg0->unk1C = 0;
    arg0->unk18 = 0;
    temp_s0 = sp10->unk1C + (var_s0 * 0xC);
    if (temp_s0->unk6 & 8) {
        if (func_0D82C(temp_s0, arg0->unk3A, 0, &sp14) != 0) {
            if ((sp14 != NULL) && (sp14 != arg0)) {
                func_0E3E4(sp14, 1, 0, 1);
            }
            goto block_13;
        }
        goto block_15;
    }
block_13:
    temp_s0->unk6 = (u16) (temp_s0->unk6 | 0x4000);
    if (temp_s0->unk4 != 0) {
        arg0->unk4 = temp_s0;
        arg0->unkC = (s16) (s8) temp_s0->unk0;
        arg0->unkE = (u16) temp_s0->unk2;
        arg0->unk10 = (s16) ((s32) (arg0->unk3A * (s8) temp_s0->unk0) >> 0xA);
        arg0->unk17 = (u8) temp_s0->unk1;
        arg0->unk4A = -1;
        arg0->unk50 = 0;
        arg0->unk52 = 0;
        arg0->unk54 = 0;
        arg0->unk58 = sp10;
        arg0->unk48 = (u16) temp_s0->unk8->unk4;
        return 0;
    }
block_15:
    return -1;
}

/* 0x05db0, 784 bytes */
s32 grain05_STARTCHILDSOUND(u32 *arg0, s32 *arg2) {
    ? sp18;
    s32 sp20;
    s32 sp24;
    u16 sp38;
    u16 sp3A;
    u8 sp3C;
    u8 sp3D;
    u8 sp3E;
    u8 sp3F;
    s32 sp40;
    s32 *sp48;
    ? *temp_s0_2;
    s32 *temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a3;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_a3_2;
    void *temp_s0;

    if (!(arg0->unk16 & 0x20)) {
        temp_a0 = arg0->unk58;
        temp_a1 = temp_a0->unk34;
        temp_s0 = temp_a1 + (*arg2 & 0xFFFFFF);
        if (arg0->unkC != 0) {
            temp_v1 = temp_s0->unk0;
            var_a3 = temp_v1;
            if (temp_v1 < 0) {
                if (temp_v1 >= -4) {
                    var_a3 = (s32) (arg0 + ~temp_v1)->unk4C;
                } else if (temp_v1 == -5) {
                    var_a3 = func_0BA74((u8) temp_a0, (u8) temp_a1, (? *) var_a3) & 0x7F;
                } else {
                    var_a3 = (s32) (&D_1D810 - temp_v1)->unk-6;
                }
            }
            var_v0 = var_a3 < 0x80;
            if (var_a3 < 0) {
                var_a3 = -var_a3;
                var_v0 = var_a3 < 0x80;
            }
            if (var_v0 == 0) {
                var_a3 = 0x7F;
            }
            temp_a0_2 = temp_s0->unk4;
            if (temp_a0_2 >= 0) {
                var_s3 = temp_a0_2;
            } else {
                if (temp_a0_2 >= -4) {
                    var_a3_2 = (arg0 + ~temp_a0_2)->unk4C;
                    goto block_19;
                }
                if (temp_a0_2 == -5) {
                    var_s3 = (func_0BA74((u8) temp_a0_2) % 360) & 0xFFFF;
                } else {
                    var_a3_2 = (&D_1D810 - temp_a0_2)->unk-6;
block_19:
                    var_v0_2 = var_a3_2 < 0x80;
                    if (var_a3_2 < 0) {
                        var_a3_2 = -var_a3_2;
                        var_v0_2 = var_a3_2 < 0x80;
                    }
                    if (var_v0_2 == 0) {
                        var_a3_2 = 0x7F;
                    }
                    var_s3 = (var_a3_2 * 0x168) / 127;
                }
            }
            var_a1 = temp_s0->unkC;
            if (var_a1 >= 0) {
                sp48 = arg0->unk58;
                goto block_31;
            }
            sp48 = NULL;
            temp_s0_2 = temp_s0 + 0x10;
            var_a1 = func_0CB0C(NULL, temp_s0_2, &sp48);
            if ((var_a1 < 0) || (sp48 == NULL)) {
                var_a1 = func_0CB0C(arg0->unk58, temp_s0_2, &sp48);
                if (var_a1 < 0) {
                    if (D_1D90C == 0) {
                        printf("989snd: Didn't find child sound named -> %s\n", temp_s0_2);
                        return 0;
                    }
                    // Duplicate return node #34. Try simplifying control flow for better match
                    return 0;
                }
            }
block_31:
            sp40 = 0x8000007C;
            sp24 = (s32) arg0->unk3E;
            sp38 = arg0->unk46;
            sp3A = arg0->unk42;
            sp3C = arg0->unk4C;
            sp3D = arg0->unk4D;
            sp3E = arg0->unk4E;
            sp3F = arg0->unk4F;
            sp20 = (arg0->unk3A * arg0->unkC) / 127;
            temp_v0 = func_03FA8(sp48, (s16) var_a1, (s16) var_a3, (s16) var_s3, &sp18);
            if (temp_v0 != 0) {
                func_0DD44(arg0, temp_v0);
            }
            goto block_33;
        }
block_33:
        // Duplicate return node #34. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x060c0, 292 bytes */
s32 grain06_STOPCHILDSOUND(u32 *arg0, s32 *arg2) {
    s32 *sp10;
    ? *temp_s0_2;
    s32 *temp_a1;
    s32 temp_a2;
    s32 temp_s0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    void *temp_s0;

    temp_a1 = arg0->unk58;
    temp_a2 = temp_a1->unk34;
    temp_s0 = temp_a2 + (*arg2 & 0xFFFFFF);
    func_0F59C(0x1F, (s32) temp_a1, temp_a2);
    temp_v1 = temp_s0->unkC;
    var_a0 = temp_v1;
    if (temp_v1 < 0) {
        sp10 = NULL;
        temp_s0_2 = temp_s0 + 0x10;
        var_a0 = func_0CB0C(NULL, temp_s0_2, &sp10);
        if (((var_a0 < 0) || (var_v0 = var_a0 * 2, (sp10 == NULL))) && (var_a0 = func_0CB0C(arg0->unk58, temp_s0_2, &sp10), var_v0 = var_a0 * 2, (var_a0 < 0))) {
            if (D_1D90C == 0) {
                printf("989snd: Didn't find child sound named -> %s\n", temp_s0_2);
            }
        } else {
            goto block_7;
        }
    } else {
        sp10 = arg0->unk58;
        var_v0 = var_a0 * 2;
block_7:
        temp_s0_3 = sp10->unk1C + ((var_v0 + var_a0) * 4);
        do {

        } while (func_0E650(arg0, temp_s0_3) != 0);
    }
    func_0F704();
    return 0;
}

/* 0x061e4, 48 bytes */
s32 grain10_UNKNOWN(void) {
    func_020E8(0x5F, NULL, NULL, NULL, NULL);
    return -1;
}

/* 0x06214, 324 bytes */
s32 func_06214(s32 *arg0) {
    s16 temp_v1;
    s32 (**temp_a3)(u32 *, s32 *, ?);
    s32 *temp_a2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v0_2;
    u32 *temp_s1;

    var_s2 = 0;
    temp_s1 = arg0->unk4;
    temp_a2 = temp_s1->unk8 + (arg0->unk4A * 8);
    temp_a3 = &snd_grain_handlers[temp_a2->unk3];
    temp_v0 = *temp_a3(temp_s1, temp_a2, temp_a3);
    var_v0 = 1;
    if (temp_v0 >= 0) {
        if (arg0->unk50 != 0) {
            temp_v0_2 = arg0->unk52 - 1;
            arg0->unk52 = temp_v0_2;
            if ((temp_v0_2 << 0x10) == 0) {
                arg0->unk50 = 0;
                arg0->unk4A = (s16) ((u16) arg0->unk4A + arg0->unk54);
            }
        }
        temp_v1 = (u16) arg0->unk4A + 1;
        arg0->unk4A = temp_v1;
        if ((temp_s1->unk4 - 1) < temp_v1) {
            if ((arg0->unk18 == 0) && (arg0->unk1C == 0) && (arg0->unk2C == 0)) {
                var_s2 = 1;
            }
            arg0->unk4A = -1;
        } else {
            arg0->unk48 = (s16) (((temp_v1 * 8) + temp_s1->unk8)->unk4 + temp_v0);
        }
        var_v0 = var_s2;
    }
    return var_v0;
}

/* 0x06358, 948 bytes */
void func_06358(s16 arg1, u16 arg2, u16 arg3) {
    u16 sp20;
    u16 sp22;
    s32 sp24;
    s32 sp28;
    s32 *sp2C;
    ? *var_t0;
    s16 var_s0;
    s32 *temp_v0;
    s32 temp_fp;
    s32 temp_ret;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    void *temp_a0;
    void *temp_s3;
    void *var_s1;
    void *var_v0_3;

    temp_v0 = func_0DE2C();
    if (temp_v0 != NULL) {
        sp2C = temp_v0->unk4;
        if (arg1 < 0) {
            temp_v0->unk3A = (s16) -arg1;
        } else if (arg1 != 0x7FFFFFFF) {
            func_0E990(temp_v0, 2);
            temp_v0->unk3A = arg1;
        }
        if (arg2 == -1U) {
            temp_v0->unk3E = (u16) sp2C->unk2;
        } else if (arg2 != -2U) {
            temp_v0->unk3E = arg2;
        }
        var_s5 = ((s32) (temp_v0->unk3A * temp_v0->unkC) >> 0xA) + temp_v0->unk38;
        if (var_s5 >= 0x80) {
            var_s5 = 0x7F;
        }
        if (var_s5 < 0) {
            var_s5 = 0;
        }
        var_s0 = (s16) temp_v0->unk3E + temp_v0->unk3C;
        temp_v1 = temp_v0->unk10;
        if (var_s0 >= 0x168) {
            var_s0_2 = var_s0 - 0x168;
            do {
                var_s0_2 -= 0x168;
            } while (var_s0_2 >= 0x168);
            var_s0 = var_s0_2 + 0x168;
        }
        var_v0 = temp_v1 << 0x10;
        if (var_s0 < 0) {
            var_s0_3 = var_s0 + 0x168;
            do {
                var_s0_3 += 0x168;
            } while (var_s0_3 < 0);
            var_s0 = var_s0_3 - 0x168;
            var_v0 = temp_v1 << 0x10;
        }
        if ((var_s5 != (var_v0 >> 0x10)) || (var_s0 != temp_v0->unk12)) {
            var_s6 = 0;
            if (arg3 == 0) {
                temp_a0 = temp_v0->unk2C;
                var_s1 = temp_a0;
                if (temp_a0 != NULL) {
                    do {
                        func_06358(var_s1->unk0, (temp_v0->unk3A * temp_v0->unkC) / 127, arg2, arg3);
                        var_s1 = var_s1->unk30;
                    } while (var_s1 != NULL);
                }
            }
            temp_v0->unk10 = (u16) var_s5;
            temp_v0->unk12 = var_s0;
            sp28 = snd989_export71(1, 0x1B);
            temp_fp = CpuSuspendIntr(&sp24);
loop_34:
            temp_ret = func_0E6A8(temp_v0, var_s6);
            temp_v0_2 = temp_ret;
            if (temp_v0_2 != -1) {
                if (temp_v0->unk4->unk6 & 4) {
                    var_v0_2 = func_06C28(((temp_v0_2 * 0x38) + &D_2535C)->unk2E, temp_v0->unk3A, sp2C);
                    var_t0 = (? *)0x20000;
                    var_v1 = temp_v0_2 * 8;
                } else {
                    var_v1 = temp_v0_2 * 8;
                    var_v0_2 = (s32) ((temp_v0_2 * 0x38) + &D_2535C)->unk2E;
                    var_t0 = &D_2535C;
                }
                temp_s4 = (var_v1 - temp_v0_2) * 8;
                temp_s3 = temp_s4 + var_t0;
                func_1A560(0x7F, 0, (s16) temp_v0->unk10, temp_v0->unk12, (s32) temp_s3->unk2C, var_v0_2, temp_s4 + (var_t0 + 0x20));
                var_v0_3 = var_t0 + temp_s4;
                if (!(temp_v0->unk16 & 2)) {
                    sp20 = (u16) ((u32) (func_1AE88(temp_s3->unk20, temp_v0->unk17) & 0xFFFF) >> 1);
                    sp22 = (u16) ((u32) (func_1AE88(temp_s3->unk22, temp_v0->unk17) & 0xFFFF) >> 1);
                    temp_s0 = (temp_ret / 24) | ((temp_ret % 24) * 2);
                    sceSdSetParam(temp_s0 & 0xFFFF, sp20);
                    sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, sp22);
                    var_v0_3 = var_t0 + temp_s4;
                }
                var_s6 = temp_v0_2 + 1;
                temp_s3->unk1A = func_06CBC(temp_v0->unk3A, var_v0_3->unk14);
                goto loop_34;
            }
            if (temp_fp == 0) {
                CpuResumeIntr(sp24);
            }
            if (sp28 != 0) {
                snd989_export74();
            }
        }
    }
}

/* 0x0670c, 88 bytes */
void func_0670C(s32 arg1) {
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_0DE2C();
    if (temp_v0 != NULL) {
        var_v0 = arg1;
        if (arg1 < 0) {
            var_v0 = arg1 + 0x7F;
        }
        temp_v0_2 = var_v0 >> 7;
        temp_v0->unk34 = (s8) temp_v0_2;
        temp_v0->unk35 = (s8) (arg1 - (temp_v0_2 << 7));
        func_0685C(temp_v0);
    }
}

/* 0x06764, 124 bytes */
void func_06764(s16 arg1) {
    s32 *temp_v0;
    void *temp_a0;
    void *var_s0;

    temp_v0 = func_0DE2C(arg1 << 0x10);
    if (temp_v0 != NULL) {
        temp_a0 = temp_v0->unk2C;
        var_s0 = temp_a0;
        if (temp_a0 != NULL) {
            do {
                func_06764(var_s0->unk0, arg1);
                var_s0 = var_s0->unk30;
            } while (var_s0 != NULL);
        }
        temp_v0->unk42 = arg1;
        func_0685C(temp_v0);
    }
}

/* 0x067e0, 124 bytes */
void func_067E0(s16 arg1) {
    s32 *temp_v0;
    void *temp_a0;
    void *var_s0;

    temp_v0 = func_0DE2C(arg1 << 0x10);
    if (temp_v0 != NULL) {
        temp_a0 = temp_v0->unk2C;
        var_s0 = temp_a0;
        if (temp_a0 != NULL) {
            do {
                func_067E0(var_s0->unk0, arg1);
                var_s0 = var_s0->unk30;
            } while (var_s0 != NULL);
        }
        temp_v0->unk46 = arg1;
        func_0685C(temp_v0);
    }
}

/* 0x0685c, 600 bytes */
void func_0685C(s32 *arg0) {
    s32 sp20;
    u16 sp24;
    s16 sp28;
    s16 temp_a1;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s5;
    s32 var_a1;
    s32 var_s4;
    s32 var_v0;
    void *temp_a0;
    void *temp_v0;

    temp_a1 = arg0->unk42 + arg0->unk40;
    arg0->unk14 = (u16) (arg0->unk46 + arg0->unk44);
    var_s4 = -1;
    if (temp_a1 > 0x7FFF) {
        arg0->unk36 = 0x7FFF;
    } else if (temp_a1 < -0x8000) {
        arg0->unk36 = -0x8000;
    } else {
        arg0->unk36 = temp_a1;
    }
    temp_s5 = snd989_export71(1, 0x1C);
loop_17:
    var_s4 = func_0E6A8(arg0, var_s4 + 1);
    if (var_s4 != -1) {
        temp_s1 = var_s4 * 0x38;
        temp_s1->unk20024 = (u16) arg0->unk36;
        temp_s1->unk20026 = (u16) arg0->unk14;
        if (!(arg0->unk16 & 2)) {
            temp_a0 = temp_s1->unk20014;
            temp_s3 = CpuSuspendIntr(&sp20);
            if (!(temp_a0->unkE & 8)) {
                func_1A070(temp_a0, arg0->unk36, (s16) arg0->unk14, arg0->unk34, (s32) arg0->unk35, &sp24, &sp28);
                temp_v0 = temp_s1->unk20014;
                sceSdSetParam(((var_s4 / 24) | ((var_s4 % 24) * 2) | 0x200) & 0xFFFF, func_19FD0(temp_v0->unk2, temp_v0->unk3, sp24, sp28));
            } else {
                var_a1 = temp_a0->unk2 + (((s16) temp_s1->unk20024 << 5) / 32767);
                var_v0 = var_a1 < 0x40;
                if (var_a1 < 0) {
                    var_a1 = 0;
                    var_v0 = 0 < 0x40;
                }
                if (var_v0 == 0) {
                    var_a1 = 0x3F;
                }
                sceSdSetCoreAttr(((var_s4 / 24) | 8) & 0xFFFF, var_a1 & 0xFFFF);
            }
            if (temp_s3 == 0) {
                CpuResumeIntr(sp20);
            }
        }
        goto loop_17;
    }
    if (temp_s5 != 0) {
        snd989_export74();
    }
}

/* 0x06ab4, 32 bytes */
s32 func_06AB4(void *arg0, s32 arg1) {
    return ((arg1 * 0xC) + arg0->unk1C)->unk6 & 1;
}

/* 0x06ad4, 340 bytes */
void func_06AD4(s32 arg0, s32 *arg1) {
    s16 temp_s2;
    s32 *temp_a1;
    s32 *temp_s0;

    temp_a1 = arg1 + 0x18 + ((arg0 / 24) * 4);
    *temp_a1 &= ~(1 << (arg0 % 24));
    if ((arg1->unk18 == 0) && (arg1->unk1C == 0)) {
        temp_s2 = arg1->unk4A;
        if ((temp_s2 == -1) && ((arg1->unk28 != NULL) || (arg1->unk2C == 0))) {
            func_0F59C(0x10, (s32) temp_a1);
            temp_s0 = arg1->unk28;
            func_023E8(arg1);
            func_0DA80(arg1, 0);
            if ((temp_s0 != NULL) && (temp_s0->unk2C == 0) && (temp_s0->unk18 == 0) && (temp_s0->unk1C == 0) && (temp_s0->unk4A == temp_s2)) {
                func_023E8(temp_s0);
                func_0DA80(temp_s0, 0);
            }
            func_0F704();
        }
    }
}

/* 0x06c28, 148 bytes */
s32 func_06C28(s32 arg0, s16 arg1) {
    s32 var_a0;

    var_a0 = arg0;
    if (arg1 < 0x356) {
        if (arg1 > 0xAA) {
            if (var_a0 >= 0xB5) {
                var_a0 = 0x168 - ((s32) ((0x168 - var_a0) * (arg1 - 0xAA)) / 684);
            } else {
                var_a0 = (s32) (var_a0 * (arg1 - 0xAA)) / 684;
            }
        } else {
            var_a0 = 0;
        }
    }
    return var_a0;
}

/* 0x06cbc, 204 bytes */
s8 func_06CBC(s16 arg0, void *arg1) {
    s32 temp_v1;
    s8 var_a1;
    s8 var_a2;
    u16 temp_v0_2;
    u8 temp_v0;

    temp_v0 = arg1->unk0;
    temp_v0_2 = arg1->unkE;
    var_a2 = (s8) temp_v0;
    temp_v1 = (temp_v0_2 >> 1) & 3;
    if (!(temp_v0_2 & 6)) {
        return var_a2;
    }
    if (temp_v1 != 1) {
        var_a1 = var_a2;
        if (temp_v1 != 2) {

        } else {
            var_a1 = (s8) ((s32) (var_a2 + ((u32) (temp_v0 << 0x18) >> 0x1F)) >> 1);
        }
    } else {
        var_a1 = arg1->unk0 / 5;
    }
    if (var_a1 == 0) {
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_a2;
    }
    if (arg0 < 0x3B7) {
        var_a2 -= var_a1 - ((var_a1 * arg0) / 950);
        return var_a2;
    }
    return var_a2;
}

/* 0x06d88, 276 bytes, snd989 export 109 */
void snd989_export109(void *arg0) {
    s32 *var_s0;
    s32 *var_s1;
    s32 var_s2;

    func_0F59C(0x11);
    var_s0 = D_1E1F0;
    if (var_s0 != NULL) {
        do {
            if ((var_s0->unk4 == arg0) && (var_s0->unk28 == 0)) {
                var_s1 = var_s0;
                var_s2 = 3;
                var_s0->unkC = (s16) (s8) arg0->unk0;
                var_s0->unk10 = -1;
                var_s0->unkE = (u16) arg0->unk2;
                do {
                    if ((var_s1->unk5C != 0) && (var_s1->unk5E == 1)) {
                        func_02A48(var_s0 + 0x5C);
                    }
                    var_s2 -= 1;
                    var_s1 += 0x30;
                } while (var_s2 >= 0);
                func_06358(var_s0->unk0, 0x7FFFFFFFU, -2U, 0U);
                func_0685C(var_s0);
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
    func_0F704();
}

/* 0x06e9c, 80 bytes, snd989 export 0 */
s32 func_06E9C(void) {
    s32 var_v1;

    if ((D_1D8E4 != 0) || (var_v1 = 1, (RegisterLibraryEntries(&D_1B4FC) == 0))) {
        var_v1 = 0;
        D_1D8E4 = 1;
    }
    return var_v1;
}

/* 0x06eec, 52 bytes */
void func_06EEC(s32 *arg4, s16 arg5, s16 arg6) {
    snd989_export105(arg4, (? *) arg5, (? *) arg6);
}

/* 0x06f20, 36 bytes */
void func_06F20(s32 *arg4) {
    snd_GetSoundUserData(arg4);
}

/* 0x06f44, 8 bytes, snd989 export 44 */
void snd989_export44(void) {

}

/* 0x06f4c, 8 bytes, snd989 export 45 */
s32 snd989_export45(void) {
    return 0;
}

/* 0x06f54, 32 bytes, snd989 export 46 */
void snd989_export46(void) {
    func_0CA64();
}

/* 0x06f74, 32 bytes, snd989 export 47 */
void snd989_export47(void) {
    func_0CA88();
}

/* 0x06f94, 84 bytes, snd989 export 75 */
s32 snd989_export75(s8 *arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = CpuSuspendIntr(&sp10);
    temp_s0 = func_0ED70(arg0);
    if (temp_s1 == 0) {
        CpuResumeIntr(sp10);
    }
    return temp_s0;
}

/* 0x06fe8, 100 bytes, snd989 export 76 */
s32 snd989_export76(s8 *arg0, s8 *arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s2;

    temp_s2 = CpuSuspendIntr(&sp10);
    temp_s0 = func_0F0D8(arg0, arg1);
    if (temp_s2 == 0) {
        CpuResumeIntr(sp10);
    }
    return temp_s0;
}

/* 0x0704c, 96 bytes, snd989 export 77 */
void snd989_export77(s32 arg0, u32 arg1) {
    s32 sp10;
    s32 temp_s1;

    temp_s1 = CpuSuspendIntr(&sp10);
    func_0EF68(arg0, arg1);
    if (temp_s1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x070ac, 56 bytes, snd989 export 80 */
s32 snd989_export80(s32 arg0) {
    return (arg0 * 0x5F4) / 741;
}

/* 0x070e4, 8 bytes, snd989 export 81 */
void snd989_export81(void) {

}

/* 0x070ec, 8 bytes, snd989 export 82 */
void snd989_export82(void) {

}

/* 0x070f4, 8 bytes, snd989 export 83 */
void snd989_export83(void) {

}

/* 0x070fc, 36 bytes, snd989 export 84 */
void snd989_export84(s8 arg0) {
    func_1B0C8(arg0);
}

/* 0x07120, 8 bytes, snd989 export 85 */
void snd989_export85(void) {

}

/* 0x07128, 8 bytes, snd989 export 86 */
void snd989_export86(void) {

}

/* 0x07130, 76 bytes, snd989 export 78 */
s32 snd989_export78(void) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = CpuSuspendIntr(&sp10);
    temp_s1 = func_0F44C();
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
    return temp_s1;
}

/* 0x0717c, 76 bytes, snd989 export 79 */
s32 snd989_export79(void) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = CpuSuspendIntr(&sp10);
    temp_s1 = func_0F48C();
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
    return temp_s1;
}

/* 0x071c8, 24 bytes, snd989 export 6 */
s32 snd989_export6(void) {
    return ~D_1D8F8 != 0;
}

/* 0x071e0, 564 bytes, snd989 export 4 */
s32 snd_StartSoundSystemEx(s32 arg0) {
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;
    s32 var_v0;

    var_v0 = -1;
    if (D_1D8F8 == -1) {
        if (arg0 & 1) {
            D_1D908 = 0;
        } else {
            D_1D908 = 1;
        }
        if (arg0 & 2) {
            D_1D90C = 1;
        } else {
            D_1D90C = 0;
        }
        func_0ED20(D_1D8F8);
        func_078F4();
        func_182CC();
        func_0D6F4();
        func_1A3B8();
        if (!(arg0 & 4)) {
            sceSdInit(0);
            sceSdSetParam(0x800, 0xF00U);
            sceSdSetParam(0x801, 0xF0CU);
            sceSdSetParam(0x980, 0x3FFFU);
            sceSdSetParam(0xA80, 0x3FFFU);
            sceSdSetParam(0xB80, 0U);
            sceSdSetParam(0xC80, 0U);
            sceSdSetParam(0xB81, 0U);
            sceSdSetParam(0xC81, 0U);
            sceSdSetParam(0xD81, 0x7FFFU);
            sceSdSetParam(0xE81, 0x7FFFU);
            var_a1 = (arg0 << 8) & 0x800;
            if (!(arg0 & 0x10)) {
                var_a1 = (var_a1 | 0x80) & 0xFFFF;
            }
            sceSdSetCoreAttr(0xA, var_a1);
            sceSdSetCoreAttr(2, 0);
            sceSdSetCoreAttr(3, 0);
        }
        D_1D8F8 = 1;
        temp_v0_2 = func_076FC();
        temp_a0 = (temp_v0_2 * 0x3E7) / 10;
        temp_lo = 0x05F5E100 / temp_a0;
        D_1D900 = temp_v0_2;
        D_1D8FC = temp_lo;
        temp_v0 = snd989_export7(temp_a0, temp_lo);
        if (temp_v0 != 0) {
            D_1D8F8 = -1;
            return temp_v0;
        }
        snd_SetPlaybackMode(0);
        var_s0 = 0;
        var_a0 = 0;
        do {
            snd_SetMasterVolume(var_a0, 0x400);
            var_s0 += 1;
            var_a0 = var_s0;
        } while (var_s0 < 0xF);
        snd_SetMasterVolume(0x10, 0x400);
        D_1E21C = 0;
        var_v0 = 0;
        // Duplicate return node #16. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x07414, 352 bytes, snd989 export 7 */
s32 snd989_export7(void) {
    s32 sp10;
    s32 sp14;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 temp_v0;

    sp24 = 1;
    sp2C = 0;
    sp30 = 1;
    D_1D8E8 = CreateSema(&sp24);
    sp24 = 1;
    sp2C = 1;
    sp30 = 1;
    temp_v0 = CreateSema(&sp24);
    D_1E52C = temp_v0;
    SignalSema(temp_v0);
    sp10 = 0x02000000;
    sp18 = func_07704;
    sp1C = 0x1000;
    sp14 = 0;
    sp20 = D_1C618;
    D_1D8EC = CreateThread(&sp10);
    D_1D910 = 0;
    USec2SysClock(0xF4240, &sp34);
    D_1E534.unk0 = &D_1D8EC;
    D_1E534.unk4 = (s32) (sp34 / 240);
    D_1D8F0 = AllocHardTimer(1, 0x20, 1);
    SetTimerHandler(D_1D8F0, D_1E534.unk4, func_07738, &D_1E534);
    SetupHardTimer(D_1D8F0, 1, 0, 1);
    StartHardTimer(D_1D8F0);
    if (D_1D8EC > 0) {
        StartThread(D_1D8EC, NULL);
    }
    return 0;
}

/* 0x07574, 156 bytes, snd989 export 8 */
void snd989_export8(void) {
    TerminateThread(D_1D8EC);
    DeleteThread(D_1D8EC);
    D_1D910 = 1;
    do {
        DelayThread(0x80E8);
    } while (D_1D910 != 0);
    StopHardTimer(D_1D8F0);
    FreeHardTimer(D_1D8F0);
    DeleteSema(D_1E52C);
    DeleteSema(D_1D8E8);
}

/* 0x07610, 236 bytes, snd989 export 5 */
s32 snd989_export5(void) {
    D_1E21C = 1;
    func_09C6C();
    func_09314();
    func_18438();
    snd_SetReverbDepth(3, 0, 0);
    snd_SetReverbType(3, 0);
    snd_CloseMovieSound();
    snd_CloseVAGStreaming();
    D_1E55C.unk0 = 0xFFFFFF;
    D_1E55C.unk4 = 0xFFFFFF;
    func_1937C();
    snd989_export8();
    sceSdSetSwitch(0x1800, 0);
    sceSdSetSwitch(0x1A00, 0);
    sceSdSetSwitch(0x1801, 0);
    sceSdSetSwitch(0x1A01, 0);
    snd_SetMasterVolume(0x10, 0);
    func_0A838();
    func_07998();
    D_1E21C = 0;
    D_1D8F8 = -1;
    return 0;
}

/* 0x076fc, 8 bytes */
s32 func_076FC(void) {
    return 0xF0;
}

/* 0x07704, 52 bytes */
void func_07704(void) {
loop_1:
    SleepThread();
    func_0F884();
    SignalSema(D_1D8E8);
    goto loop_1;
}

/* 0x07738, 92 bytes */
s32 func_07738(void *arg0) {
    iWakeupThread(*arg0->unk0);
    if (D_1D910 == 0) {
        return arg0->unk4;
    }
    D_1D910 = 0;
    return 0;
}

/* 0x07794, 120 bytes */
s32 func_07794(void) {
    if (D_1D914 == 0) {
        return 1;
    }
    snd989_export89(D_1D914 - 1);
    D_1D914 = 0;
    if (D_1D918 != NULL) {
        D_1D918();
    }
    if (D_1D91C >= 0) {
        iSignalSema(D_1D91C);
    }
    return 0;
}

/* 0x0780c, 96 bytes */
void func_0780C(s32 arg0) {
    D_1D92C = 0;
    if (arg0 == 1) {
        iSignalSema(D_1D920);
        return;
    }
    D_1D924 = 1;
    D_1D928 = arg0;
    iSignalSema(D_1D920);
}

/* 0x0786c, 136 bytes */
s32 func_0786C(s32 arg0) {
    s32 *var_v0;

    D_1D934[arg0] = 0;
    if (arg0 == 0) {
        D_1D93C = 1;
        var_v0 = (s32 *)0x20000;
    } else {
        *(s32 *)0x20000 = 1;
        var_v0 = &D_1D944;
    }
    iSignalSema(*var_v0);
    if (D_1D948 > 0) {
        iWakeupThread(D_1D948);
        D_1D948 = 0;
    }
    return 0;
}

/* 0x078f4, 164 bytes */
void func_078F4(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_v0;

    sp18 = 0;
    sp20 = 0;
    sp24 = 1;
    sp1C = 0;
    temp_v0 = CreateSema(&sp18);
    D_1D91C = temp_v0;
    if (temp_v0 < 0) {
        func_020E8(0x73, NULL, NULL, NULL, NULL);
loop_2:
        goto loop_2;
    }
    D_1D914 = 0;
    D_1D918 = NULL;
    D_1D98C = NULL;
    D_1D990 = 0;
    D_1D994 = 0;
    D_1D980 = func_0A510;
    D_1D984 = func_0A6E4;
}

/* 0x07998, 52 bytes */
void func_07998(void) {
    DeleteSema(D_1D91C);
    D_1D91C = -1;
}

/* 0x079cc, 68 bytes, snd989 export 97 */
void snd989_export97(s32 (*arg0)(u32, s32, u32 *, ?), void (*arg1)(s32)) {
    if (arg0 != NULL) {
        D_1D980 = arg0;
    } else {
        D_1D980 = func_0A510;
    }
    if (arg1 != NULL) {
        D_1D984 = arg1;
        return;
    }
    D_1D984 = func_0A6E4;
}

/* 0x07a10, 88 bytes */
s32 func_07A10(s32 arg1) {
    s32 temp_v0;

    temp_v0 = io_open(1);
    D_1D950 = temp_v0;
    if (temp_v0 >= 0) {
        D_1D958 = arg1;
        io_lseek(temp_v0, arg1, 0);
        return 1;
    }
    return 0;
}

/* 0x07a68, 64 bytes */
void func_07A68(s8 *arg0, s32 arg1) {
    D_1D954 = arg0;
    D_1D958 = arg1;
    D_1D95C = arg0;
    D_1D960 = arg1;
    D_1D964 = arg0;
    D_1D968 = arg1;
    D_1D950 = 1;
}

/* 0x07aa8, 44 bytes */
s32 func_07AA8(s32 arg0) {
    D_1D970 = arg0;
    D_1D974 = arg0;
    D_1D978 = arg0;
    D_1D950 = 2;
    return 1;
}

/* 0x07ad4, 144 bytes */
void func_07AD4(void) {
    if (D_1D950 != -1) {
        if (D_1D954 == NULL) {
            if (D_1D970 == 0) {
                io_close(D_1D950);
            } else {
                D_1D970 = 0;
            }
        } else {
            D_1D954 = NULL;
            D_1D958 = 0;
            D_1D95C = NULL;
            D_1D960 = 0;
        }
        D_1D950 = -1;
    }
}

/* 0x07b64, 340 bytes */
s32 func_07B64(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;

    var_v0 = 0;
    if (D_1D950 != -1) {
        if (D_1D954 == NULL) {
            if (D_1D970 == 0) {
                if (arg1 == 0) {
                    var_a1 = D_1D958;
                } else {
                    var_a1 = *(s32 *)0x20000;
                }
                return io_lseek(D_1D950, arg0 + var_a1, 0);
            }
            if (arg1 == 0) {
                D_1D974 = D_1D970 + arg0;
            } else {
                D_1D974 = D_1D978 + arg0;
            }
            return D_1D974;
        }
        if (arg1 == 0) {
            D_1D95C = D_1D954;
            D_1D960 = D_1D958 + arg0;
        } else {
            D_1D95C = D_1D964;
            D_1D960 = D_1D968 + arg0;
        }
        var_v0 = arg0;
        if (D_1D960 >= 0x800) {
            var_v0_2 = D_1D960;
            if (D_1D960 < 0) {
                var_v0_2 = D_1D960 + 0x7FF;
            }
            temp_v0 = var_v0_2 >> 0xB;
            D_1D960 -= temp_v0 << 0xB;
            D_1D95C = &D_1D95C[temp_v0];
            var_v0 = arg0;
        }
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x07cb8, 152 bytes */
void func_07CB8(void) {
    if (D_1D950 != -1) {
        if (D_1D954 == NULL) {
            if (D_1D970 == 0) {
                D_1D968 = io_lseek(D_1D950, 0, 1);
                return;
            }
            D_1D978 = D_1D974;
            return;
        }
        D_1D964 = *(s8 **)0x20000;
        D_1D968 = D_1D960;
    }
}

/* 0x07d50, 16 bytes, snd989 export 103 */
s32 snd989_export103(void) {
    return D_1D96C;
}

/* 0x07d60, 340 bytes */
s32 func_07D60(s32 arg0, s32 *arg1, s32 arg2) {
    ? sp18;
    s32 *var_s5;
    s32 temp_s3;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u32 temp_s0;
    u32 temp_s0_2;

    var_s3 = arg0;
    var_s5 = arg1;
    var_s4 = arg2;
    temp_v1 = var_s3 & 0xF;
    if (temp_v1 != 0) {
        temp_s3 = var_s3 - temp_v1;
        temp_s0 = 0x10 - temp_v1;
        if (sceSifGetOtherData(&sp18, temp_s3, &D_1E75C, 0x10U, 0) >= 0) {
            memcpy(var_s5, (&D_1E75C + 0x10) - temp_s0, temp_s0);
            var_s4 = arg2 - temp_s0;
            var_s5 += temp_s0;
            var_s3 = temp_s3 + 0x10;
            goto block_3;
        }
        goto block_12;
    }
block_3:
    var_v0 = var_s4;
    if (var_s4 < 0) {
        var_v0 = var_s4 + 0xF;
    }
    var_s1 = var_v0 >> 4;
    if (var_s1 != 0) {
loop_6:
        var_s2 = var_s1;
        if (var_s1 >= 0x4000) {
            var_s2 = 0x3FFF;
        }
        temp_s0_2 = var_s2 * 0x10;
        var_s4 -= temp_s0_2;
        if (sceSifGetOtherData(&sp18, var_s3, var_s5, temp_s0_2, 0) >= 0) {
            var_s5 += temp_s0_2;
            var_s1 -= var_s2;
            var_s3 += temp_s0_2;
            if (var_s1 == 0) {
                goto block_10;
            }
            goto loop_6;
        }
        goto block_12;
    }
block_10:
    if (var_s4 != 0) {
        if (sceSifGetOtherData(&sp18, var_s3, &D_1E75C, 0x10U, 0) < 0) {
block_12:
            return 0;
        }
        memcpy(var_s5, &D_1E75C, (u32) var_s4);
        goto block_14;
    }
block_14:
    return arg2;
}

/* 0x07eb4, 308 bytes */
s32 func_07EB4(s32 *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;

    var_v0 = 0;
    if (D_1D950 != -1) {
        if (D_1D954 == NULL) {
            if (D_1D970 == 0) {
                temp_v0 = io_read(D_1D950, arg0, arg1, arg0);
                if (temp_v0 != arg1) {
                    D_1D96C = 0x101;
                }
                return temp_v0;
            }
            if (func_07D60(D_1D974, arg0, arg1, arg0) != arg1) {
                D_1D96C = 0x101;
                return 0;
            }
            D_1D974 += arg1;
            return arg1;
        }
        var_v0 = 0;
        if (snd989_export98(D_1D95C, D_1D960, arg1, arg0) != 0) {
            temp_a1 = D_1D960 + arg1;
            D_1D960 = temp_a1;
            if (temp_a1 >= 0x800) {
                var_v0_2 = temp_a1;
                if (temp_a1 < 0) {
                    var_v0_2 = temp_a1 + 0x7FF;
                }
                temp_v0_2 = var_v0_2 >> 0xB;
                D_1D960 = temp_a1 - (temp_v0_2 << 0xB);
                D_1D95C = &D_1D95C[temp_v0_2];
            }
            var_v0 = arg1;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x07fe8, 152 bytes, snd989 export 9 */
s32 snd989_export9(void *arg2, void *arg3) {
    ? (*temp_v0)(s32, ?);
    s32 temp_s0;

    if (func_07A10() == 0) {
        D_1D96C = 0x100;
        return 0;
    }
    D_1D96C = 0;
    temp_s0 = func_084F0(arg2, arg3);
    func_07AD4();
    if ((temp_s0 != 0) && (D_1C614 != NULL)) {
        temp_v0 = *D_1C614;
        if (temp_v0 != NULL) {
            temp_v0(temp_s0, 1);
        }
    }
    return temp_s0;
}

/* 0x08080, 124 bytes, snd989 export 110 */
void snd989_export110(void) {
    s32 var_s0;

    if ((D_1C614 != NULL) && (*D_1C614 != NULL)) {
        var_s0 = D_1D990;
        if (var_s0 != 0) {
            do {
                *D_1C614(var_s0, 1);
                var_s0 = var_s0->unk30;
            } while (var_s0 != 0);
        }
    }
}

/* 0x080fc, 424 bytes */
s8 *func_080FC(void *arg0, s32 arg1, s32 arg2, s32 *arg5) {
    s32 *var_v1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0;
    s8 *temp_a2;
    s8 *var_a0_2;
    s8 *var_s0_2;
    u32 temp_s2;

    if (arg2 == 0) {
        if (D_1D99C->unk0 != NULL) {
            *arg5 = -1;
            goto block_17;
        }
        goto block_4;
    }
    if (D_1D99C->unk0 == NULL) {
block_4:
        temp_v1 = arg0->unk0;
        if ((temp_v1 != 1) && (temp_v1 != 3)) {
            func_020E8(0x54, NULL, NULL, NULL, NULL);
            var_v1 = (s32 *)0x20000;
            var_a0 = 0x107;
            goto block_11;
        }
        D_1D99C[2] = arg0->unkC;
        var_s0_2 = arg0->unkC;
        var_a0_2 = var_s0_2;
        if ((u32) arg0->unk4 >= 3U) {
            var_s0_2 += 4;
            var_a0_2 = var_s0_2;
        }
        temp_v0 = D_1D980((u32) var_a0_2, 1, NULL);
        if (temp_v0 == 0) {
            func_020E8(0xF, var_s0_2, NULL, NULL, NULL);
            var_v1 = &D_1D96C;
            var_a0 = 0x102;
block_11:
            *var_v1 = var_a0;
            *arg5 = -1;
            return NULL;
        }
        var_s0 = temp_v0;
        if (arg0->unk4 == 3) {
            var_s0 += 4;
        }
        D_1D99C->unk0 = (s8 *) var_s0;
        temp_v1_2 = arg0->unk8;
        temp_a2 = arg0->unkC;
        temp_s2 = arg1 - temp_v1_2;
        if (temp_s2 < (u32) temp_a2) {
            memcpy((void *) var_s0, arg0 + temp_v1_2, temp_s2);
            *arg5 = 1;
            D_1D99C[1] = (s8 *)1;
            D_1D99C[2] = arg0->unkC - temp_s2;
            return (s8 *) var_s0;
        }
        memcpy((void *) var_s0, arg0 + temp_v1_2, (u32) temp_a2);
        goto block_17;
    }
block_17:
    return NULL;
}

/* 0x082a4, 588 bytes */
s32 *func_082A4(void *arg0, void *arg1, void *arg2) {
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u32 var_a0;
    u32 var_s0_2;

    var_s0 = 0;
    temp_v1 = arg0->unk0;
    if ((temp_v1 == 1) || (temp_v1 == 3)) {
        var_s0_2 = arg0->unkC;
        var_a0 = var_s0_2;
        if ((u32) arg0->unk4 >= 3U) {
            var_s0_2 += 4;
            var_a0 = var_s0_2;
        }
        temp_v0 = D_1D980(var_a0, 1, NULL);
        if (temp_v0 == 0) {
            func_020E8(0xF, (s8 *) var_s0_2, NULL, NULL, NULL);
            D_1D96C = 0x102;
            return NULL;
        }
        var_s0 = temp_v0;
        if (arg0->unk4 == 3) {
            var_s0 += 4;
        }
        memcpy((void *) var_s0, arg0 + arg0->unk8, arg0->unkC);
        temp_a2 = arg0->unk14;
        if (temp_a2 != 0) {
            func_093AC((s32 *) var_s0, arg0 + arg0->unk10, temp_a2, 0, 0, arg1, arg2, NULL);
            func_097AC(1);
            func_097E0((s32 *) var_s0);
        } else {
            if (var_s0->unk0 == 0x32764253) {
                var_s0->unk1C = (s32) (var_s0->unk1C + var_s0);
                var_s0->unk20 = (s32) (var_s0->unk20 + var_s0);
                var_s0->unk24 = (s32) (var_s0->unk24 + var_s0);
                var_s0->unk8 = (s32) (var_s0->unk8 | 1);
            } else {
                var_s0->unk1C = (s32) (var_s0->unk1C + var_s0);
                var_s0->unk20 = (s32) (var_s0->unk20 + var_s0);
                var_s0->unk8 = (s32) (var_s0->unk8 | 1);
            }
            func_097E0((s32 *) var_s0);
        }
        var_v0 = var_s0;
        if (arg0->unk4 == 3) {
            temp_v0_2 = func_090A0(arg0 + arg0->unk18);
            *temp_v0 = temp_v0_2;
            if (temp_v0_2 == 0) {
                func_09A88((s32 *) var_s0);
                D_1D984(temp_v0);
                func_020E8(0x13, NULL, NULL, NULL, NULL);
                return NULL;
            }
            var_s0->unk8 = (s32) (var_s0->unk8 | 8);
            goto block_19;
        }
        // Duplicate return node #20. Try simplifying control flow for better match
        return (s32 *) var_v0;
    }
    func_020E8(0x54, NULL, NULL, NULL, NULL);
    D_1D96C = 0x107;
block_19:
    var_v0 = var_s0;
    return (s32 *) var_v0;
}

/* 0x084f0, 1256 bytes */
s32 func_084F0(void *arg0, void *arg1) {
    s32 sp20;
    u32 sp40;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_v1_2;
    u32 var_a0_2;
    u32 var_s0;

    var_s1 = 0;
    var_s5 = 0;
    var_a0 = 0xE;
    if (func_07EB4(&sp20, 0x20) != 0x20) {
        var_a1 = D_1D96C;
        D_1D998 = NULL;
        goto block_39;
    }
    if ((sp20 == 1) || (sp20 == 3)) {
        var_s0 = sp20.unkC;
        var_a0_2 = var_s0;
        if ((u32) sp20.unk4 >= 3U) {
            var_s0 += 4;
            var_a0_2 = var_s0;
        }
        temp_v0 = D_1D980(var_a0_2, 1, NULL);
        if (temp_v0 == 0) {
            func_020E8(0xF, (s8 *) var_s0, NULL, NULL, NULL);
            goto block_15;
        }
        var_s1 = temp_v0;
        if (sp20.unk4 == 3) {
            var_s1 += 4;
        }
        temp_a0 = sp20.unk14;
        if (temp_a0 != 0) {
            temp_a0_2 = sp20.unk14;
            var_s5 = D_1D980(temp_a0, 8, &sp40);
            if (temp_a0_2 < sp40) {
                sp40 = temp_a0_2;
            }
            if (var_s5 == 0) {
                func_020E8(0x10, NULL, NULL, NULL, NULL);
                D_1D984(temp_v0);
block_15:
                D_1D96C = 0x102;
                return 0;
            }
            goto block_16;
        }
block_16:
        func_07B64(sp20.unk8, 0);
        if (func_07EB4((s32 *) var_s1, (s32) sp20.unkC) != sp20.unkC) {
            D_1D998 = NULL;
            func_020E8(0x11, (s8 *) D_1D96C, NULL, NULL, NULL);
            D_1D984(temp_v0);
            goto block_44;
        }
        temp_v1 = var_s1->unk0;
        if ((temp_v1 == 0x6B6C4253) && ((u32) var_s1->unk4 < 2U)) {
            func_020E8(0x71, NULL, NULL, NULL, NULL);
            D_1D984(temp_v0);
            goto block_44;
        }
        if (sp20.unk14 != 0) {
            var_s4 = 0;
            var_s0_2 = 0;
            func_07B64(sp20.unk10, 0);
            if (sp20.unk14 != 0) {
loop_23:
                temp_v0_2 = func_07EB4((s32 *) var_s5, (s32) sp40);
                var_a0_3 = 0xE;
                if (temp_v0_2 == sp40) {
                    if (var_s4 == 0) {
                        var_v0_2 = func_093AC((s32 *) var_s1, (s32 *) var_s5, temp_v0_2, 0, 0, arg0, arg1, NULL);
                    } else {
                        var_v0_2 = func_093AC((s32 *) var_s1, (s32 *) var_s5, temp_v0_2, var_s0_2, 1, arg0, arg1, NULL);
                    }
                    var_a0_3 = 0x12;
                    if (var_v0_2 >= 0) {
                        func_097AC(1);
                        var_s4 += 1;
                        var_s0_2 += sp40;
                        temp_v1_2 = sp20.unk14 - sp40;
                        sp20.unk14 = temp_v1_2;
                        if (temp_v1_2 < sp40) {
                            sp40 = temp_v1_2;
                        }
                        if (temp_v1_2 == 0) {
                            goto block_31;
                        }
                        goto loop_23;
                    }
                    var_a1_2 = 0;
                    goto block_43;
                }
                var_a1_2 = D_1D96C;
                D_1D998 = NULL;
block_43:
                func_020E8(var_a0_3, (s8 *) var_a1_2, NULL, NULL, NULL);
                D_1D984(temp_v0);
block_44:
                D_1D984(var_s5);
                return 0;
            }
block_31:
            func_097E0((s32 *) var_s1);
            D_1D984(var_s5);
            goto block_36;
        }
        if (temp_v1 == 0x32764253) {
            var_s1->unk1C = (s32) (var_s1->unk1C + var_s1);
            var_s1->unk20 = (s32) (var_s1->unk20 + var_s1);
            var_s1->unk24 = (s32) (var_s1->unk24 + var_s1);
            var_s1->unk8 = (s32) (var_s1->unk8 | 1);
        } else {
            var_s1->unk1C = (s32) (var_s1->unk1C + var_s1);
            var_s1->unk20 = (s32) (var_s1->unk20 + var_s1);
            var_s1->unk8 = (s32) (var_s1->unk8 | 1);
        }
        func_097E0((s32 *) var_s1, 0);
block_36:
        var_v0 = var_s1;
        if (sp20.unk4 == 3) {
            func_07B64(sp20.unk18, 0);
            temp_v0_3 = func_09180();
            *temp_v0 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_09A88((s32 *) var_s1);
                D_1D984(temp_v0);
                var_a0 = 0x13;
                var_a1 = 0;
block_39:
                func_020E8(var_a0, (s8 *) var_a1, NULL, NULL, NULL);
                return 0;
            }
            var_s1->unk8 = (s32) (var_s1->unk8 | 8);
            goto block_46;
        }
        // Duplicate return node #47. Try simplifying control flow for better match
        return var_v0;
    }
    func_020E8(0x54, (s8 *) &sp20, D_1D954, D_1D998, NULL);
    D_1D998 = (s8 *)-1;
    D_1D96C = 0x107;
block_46:
    var_v0 = var_s1;
    return var_v0;
}

/* 0x089d8, 692 bytes, snd989 export 98 */
s32 snd989_export98(s8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s8 *temp_s3;
    s8 *var_s3;
    u32 temp_s2;

    var_s4 = 0;
    WaitSema(D_1C62C);
    snd989_export64(0);
    snd989_export64(0x10);
    func_0A330(1, 0);
    var_s2 = arg2;
    var_v1 = arg1;
    if (arg1 < 0) {
        var_v1 = arg1 + 0x7FF;
    }
    temp_v0 = var_v1 >> 0xB;
    var_s3 = arg0 + temp_v0;
    temp_s1 = arg1 - (temp_v0 << 0xB);
    if ((var_s2 < 0x800) || (temp_s1 != 0)) {
        if (var_s3 != D_1D998) {
            var_s0 = snd989_export62(var_s3, 1, &D_1E76C);
            if ((var_s0 == 0) && (D_1D90C == 0)) {
                printf("Error Kicking Off Read!\n");
            }
            snd989_export64(0);
            if ((var_s0 == 0) || (var_s0 = snd989_export66(), (var_s0 != 0))) {
                D_1D998 = NULL;
                goto block_27;
            }
            D_1D998 = var_s3;
            goto block_12;
        }
block_12:
        var_v0 = temp_s1;
        if (temp_s1 < 0) {
            var_v0 = temp_s1 + 0x7FF;
        }
        temp_a2 = temp_s1 - ((var_v0 >> 0xB) << 0xB);
        var_s4 = 0x800 - temp_a2;
        if (arg2 < var_s4) {
            var_s4 = arg2;
        }
        memcpy(arg3, temp_a2 + &D_1E76C, (u32) var_s4);
        var_s2 = arg2 - var_s4;
        var_s3 += 1;
        if (var_s2 != 0) {
            goto block_17;
        }
        goto block_33;
    }
block_17:
    var_v0_2 = var_s2;
    if (var_s2 < 0) {
        var_v0_2 = var_s2 + 0x7FF;
    }
    temp_s1_2 = var_v0_2 >> 0xB;
    if (temp_s1_2 != 0) {
        temp_s0 = snd989_export62(var_s3, temp_s1_2, arg3 + var_s4);
        snd989_export64(0);
        var_s0 = 0x30;
        if (temp_s0 != 0) {
            var_s0 = snd989_export66();
            if (var_s0 == 0) {
                goto block_22;
            }
            goto block_30;
        }
        goto block_29;
    }
block_22:
    temp_s2 = var_s2 - (temp_s1_2 << 0xB);
    temp_s3 = &var_s3[temp_s1_2];
    if (temp_s2 != 0) {
        if (temp_s3 != D_1D998) {
            var_s0 = snd989_export62(temp_s3, 1, &D_1E76C);
            snd989_export64(0);
            if ((var_s0 == 0) || (var_s0 = snd989_export66(), (var_s0 != 0))) {
                D_1D998 = NULL;
block_27:
                if (var_s0 == 0) {
                    var_s0 = 0x30;
block_29:
                }
block_30:
                func_0A330(0, var_s0);
                D_1D96C = var_s0;
                SignalSema(D_1C62C);
                return 0;
            }
            D_1D998 = temp_s3;
            goto block_32;
        }
block_32:
        memcpy(arg3 + (arg2 - temp_s2), &D_1E76C, temp_s2);
        goto block_33;
    }
block_33:
    func_0A330(0, 0);
    SignalSema(D_1C62C);
    return 1;
}

/* 0x08c8c, 140 bytes, snd989 export 10 */
s32 snd989_export10(void *arg2, void *arg3) {
    ? (*temp_v0)(s32, ?);
    s32 temp_s0;

    if (func_07A68() == 0) {
        return 0;
    }
    D_1D96C = 0;
    temp_s0 = func_084F0(arg2, arg3);
    func_07AD4();
    if ((temp_s0 != 0) && (D_1C614 != NULL)) {
        temp_v0 = *D_1C614;
        if (temp_v0 != NULL) {
            temp_v0(temp_s0, 1);
        }
    }
    return temp_s0;
}

/* 0x08d18, 140 bytes, snd989 export 111 */
s32 snd989_export111(void *arg1, void *arg2) {
    ? (*temp_v0)(s32, ?);
    s32 temp_s0;

    if (func_07AA8() == 0) {
        return 0;
    }
    D_1D96C = 0;
    temp_s0 = func_084F0(arg1, arg2);
    func_07AD4();
    if ((temp_s0 != 0) && (D_1C614 != NULL)) {
        temp_v0 = *D_1C614;
        if (temp_v0 != NULL) {
            temp_v0(temp_s0, 1);
        }
    }
    return temp_s0;
}

/* 0x08da4, 44 bytes, snd989 export 118 */
s32 snd989_export118(void *arg0) {
    if (arg0->unk0 != 0x6B6C4253) {
        return arg0->unk2C;
    }
    return arg0->unk2C;
}

/* 0x08dd0, 96 bytes, snd989 export 113 */
s32 snd989_export113(void) {
    ? (*temp_v0_2)(s32, ?);
    s32 *temp_v0;

    D_1D96C = 0;
    temp_v0 = func_082A4();
    if ((temp_v0 != NULL) && (D_1C614 != NULL)) {
        temp_v0_2 = *D_1C614;
        if (temp_v0_2 != NULL) {
            temp_v0_2((s32) temp_v0, 1);
        }
    }
    return (s32) temp_v0;
}

/* 0x08e30, 252 bytes, snd989 export 11 */
void snd_UnloadBank(s32 *arg0) {
    ? (*temp_v0)(s32, ?);
    s32 *temp_s1;
    s32 *var_s0;
    s32 temp_a0;
    s32 var_a0;

    var_s0 = arg0;
    temp_s1 = var_s0;
    if ((var_s0 == NULL) || (var_s0 == (s32 *)-1)) {
        var_a0 = 0x14;
        goto block_7;
    }
    if (var_s0->unk0 == 0x6B6C4253) {
        func_08F7C(var_s0);
        return;
    }
    if (func_08F2C(var_s0) == 0) {
        var_a0 = 0x15;
block_7:
        func_020E8(var_a0, NULL, NULL, NULL);
        return;
    }
    if (D_1C614 != NULL) {
        temp_v0 = *D_1C614;
        if (temp_v0 != NULL) {
            temp_v0((s32) var_s0, 0);
        }
    }
    if (var_s0->unk8 & 8) {
        temp_a0 = temp_s1->unk-4;
        var_s0 -= 4;
        snd989_export14(temp_a0);
    }
    func_09A88(temp_s1);
    D_1D984((s32) var_s0);
}

/* 0x08f2c, 80 bytes */
s32 func_08F2C(s32 *arg0) {
    s32 *var_v1;

    var_v1 = D_1D98C;
    if ((arg0 == NULL) || (arg0 == (s32 *)-1)) {
        return 0;
    }
    if (var_v1 != NULL) {
loop_5:
        if (arg0 != var_v1) {
            var_v1 = var_v1->unk30;
            if (var_v1 == NULL) {
                // Duplicate return node #7. Try simplifying control flow for better match
                return 0;
            }
            goto loop_5;
        }
        return 1;
    }
    return 0;
}

/* 0x08f7c, 144 bytes */
void func_08F7C(s32 arg0) {
    ? (*temp_v0)(s32, ?);

    if (func_0900C() == 0) {
        func_020E8(0x16, NULL, NULL, NULL, NULL);
        return;
    }
    if (D_1C614 != NULL) {
        temp_v0 = *D_1C614;
        if (temp_v0 != NULL) {
            temp_v0(arg0, 0);
        }
    }
    func_09B8C(arg0);
    D_1D984(arg0);
}

/* 0x0900c, 80 bytes */
s32 func_0900C(s32 arg0) {
    s32 var_v1;

    var_v1 = D_1D990;
    if ((arg0 == 0) || (arg0 == -1)) {
        return 0;
    }
    if (var_v1 != 0) {
loop_5:
        if (arg0 != var_v1) {
            var_v1 = var_v1->unk30;
            if (var_v1 == 0) {
                // Duplicate return node #7. Try simplifying control flow for better match
                return 0;
            }
            goto loop_5;
        }
        return 1;
    }
    return 0;
}

/* 0x0905c, 68 bytes, snd989 export 12 */
s32 snd989_export12(void) {
    s32 temp_s0;

    if (func_07A10() != 0) {
        temp_s0 = func_09180();
        func_07AD4();
        return temp_s0;
    }
    return 0;
}

/* 0x090a0, 224 bytes */
s32 func_090A0(void *arg0) {
    s32 *var_a0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s1;

    temp_s1 = arg0->unkC;
    temp_v0 = D_1D980(temp_s1, 3, NULL);
    if (temp_v0 == 0) {
        func_020E8(0x17, (s8 *) temp_s1, NULL, NULL, NULL);
        var_v0 = 0;
        var_a0 = (s32 *)0x20000;
        var_v1 = 0x102;
        goto block_4;
    }
    memcpy((void *) temp_v0, arg0 + arg0->unk8, temp_s1);
    var_v0 = temp_v0;
    if (func_09FA4(temp_v0) == 0) {
        D_1D984(temp_v0);
        func_020E8(0x79, NULL, NULL, NULL, NULL);
        var_v0 = 0;
        var_a0 = &D_1D96C;
        var_v1 = 0x107;
block_4:
        *var_a0 = var_v1;
    }
    return var_v0;
}

/* 0x09180, 280 bytes */
s32 func_09180(void) {
    s32 sp18;
    s32 *var_a0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s1;

    func_07CB8();
    var_v0 = 0;
    if (func_07EB4(&sp18, 0x10) == 0x10) {
        temp_s1 = sp18.unkC;
        func_07B64(sp18.unk8, 1);
        temp_v0 = D_1D980(temp_s1, 3, NULL);
        if (temp_v0 == 0) {
            func_020E8(0x17, (s8 *) temp_s1, NULL, NULL, NULL);
            var_v0 = 0;
            var_a0 = (s32 *)0x20000;
            var_v1 = 0x102;
            goto block_7;
        }
        if (func_07EB4((s32 *) temp_v0, (s32) temp_s1) != temp_s1) {
            D_1D984(temp_v0);
            return 0;
        }
        var_v0 = temp_v0;
        if (func_09FA4(temp_v0) == 0) {
            D_1D984(temp_v0);
            func_020E8(0x79, NULL, NULL, NULL, NULL);
            var_v0 = 0;
            var_a0 = &D_1D96C;
            var_v1 = 0x107;
block_7:
            *var_a0 = var_v1;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x09298, 68 bytes, snd989 export 13 */
s32 snd989_export13(void) {
    s32 temp_s0;

    if (func_07A68() != 0) {
        temp_s0 = func_09180();
        func_07AD4();
        return temp_s0;
    }
    return 0;
}

/* 0x092dc, 56 bytes, snd989 export 14 */
void snd989_export14(s32 arg0) {
    func_0A0C0();
    D_1D984(arg0);
}

/* 0x09314, 152 bytes */
void func_09314(void) {
    s32 var_s0;

    var_s0 = D_1D994;
    if (var_s0 != 0) {
        do {
            if (var_s0->unk0 == 0x44494D4D) {
                snd989_export14(var_s0);
            }
            var_s0 = var_s0->unkC;
        } while (var_s0 != 0);
    }
    if (D_1D994 != 0) {
        do {
            snd989_export14(D_1D994);
        } while (D_1D994 != 0);
    }
}

/* 0x093ac, 960 bytes */
s32 func_093AC(s32 *arg0, s32 *arg1, u32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, ? (*arg7)()) {
    s32 sp18;
    s16 temp_v0_2;
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 var_s2;

    var_s4 = 0;
    if (snd989_export6 == NULL) {
        func_020E8(0x18, NULL, NULL, NULL, NULL);
        return -2;
    }
    if (D_1D914 != 0) {
        func_020E8(0x19, NULL, NULL, NULL, NULL);
        var_v0 = -0xA;
        var_a0 = (s32 *)0x20000;
        var_v1 = 0x104;
        goto block_45;
    }
    if (arg0->unk0 == 0x32764253) {
        if (arg6 != 0) {
            temp_a2 = arg0->unk2C;
            if (arg6 < temp_a2) {
                func_020E8(0x69, (s8 *) arg6, (s8 *) temp_a2, NULL, NULL);
            }
            arg0->unk2C = arg6;
        }
        if (arg5 != 0) {
            arg0->unk28 = arg5;
            arg0->unk8 = (s32) (arg0->unk8 & ~4);
        }
        var_s2 = arg0->unk28;
    } else {
        if (arg6 != 0) {
            temp_a2_2 = arg0->unk28;
            if (arg6 < temp_a2_2) {
                func_020E8(0x69, (s8 *) arg6, (s8 *) temp_a2_2, NULL, NULL);
            }
            arg0->unk2C = arg6;
        }
        if (arg5 != 0) {
            arg0->unk24 = arg5;
            arg0->unk8 = (s32) (arg0->unk8 & ~4);
        }
        var_s2 = arg0->unk24;
    }
    if (arg4 == 0) {
        if (arg0->unk8 & 4) {
            temp_s0 = CpuSuspendIntr(&sp18);
            var_s2 = func_0ED70((s8 *) arg0->unk2C);
            if (temp_s0 == 0) {
                CpuResumeIntr(sp18);
            }
            if (var_s2 == 0) {
                func_020E8(0x1A, (s8 *) arg0->unk2C, NULL, NULL, NULL);
                var_v0 = -0xB;
                var_a0 = (s32 *)0x20000;
                var_v1 = 0x103;
                goto block_45;
            }
            if (arg0->unk0 == 0x32764253) {
                arg0->unk28 = var_s2;
            } else {
                arg0->unk24 = var_s2;
            }
            goto block_34;
        }
        temp_s0_2 = CpuSuspendIntr(&sp18);
        if (func_0F0D8((s8 *) var_s2, (s8 *) arg0->unk2C) == 0) {
            if (temp_s0_2 == 0) {
                CpuResumeIntr(sp18);
            }
            func_020E8(0x1B, (s8 *) arg0->unk2C, (s8 *) var_s2, NULL, NULL);
            var_v0 = -0xB;
            var_a0 = (s32 *)0x20000;
            var_v1 = 0x103;
            goto block_45;
        }
        if (temp_s0_2 == 0) {
            CpuResumeIntr(sp18);
        }
block_34:
        temp_a0 = arg0->unk8;
        if (!(temp_a0 & 1)) {
            temp_v0 = temp_a0 | 1;
            if (arg0->unk0 == 0x32764253) {
                arg0->unk8 = temp_v0;
                arg0->unk1C = (void *) (arg0->unk1C + arg0);
                arg0->unk20 = (void *) (arg0->unk20 + arg0);
                arg0->unk24 = (u32) (arg0->unk24 + arg0);
            } else {
                arg0->unk8 = temp_v0;
                arg0->unk1C = (void *) (arg0->unk1C + arg0);
                arg0->unk20 = (void *) (arg0->unk20 + arg0);
            }
        }
        goto block_38;
    }
block_38:
    D_1D918 = arg7;
loop_42:
    temp_v0_2 = snd989_export88();
    if (temp_v0_2 == -1) {
        var_s0 = temp_v0_2 + 1;
        if (var_s4 == 0) {
            var_s4 = 1;
            var_s0 = var_s0 - 1 + 1;
        }
        do {
            var_s0 += 1;
        } while (var_s0 < 0x3E8);
        goto loop_42;
    }
    D_1D914 = temp_v0_2 + 1;
    func_0976C();
    sceSdSetTransIntrHandler(temp_v0_2, func_07794, 0);
    var_v0 = 0;
    if (sceSdVoiceTrans(temp_v0_2, 0, arg1, var_s2 + arg3, arg2) < arg2) {
        snd989_export89(D_1D914 - 1);
        var_v0 = -0xC;
        var_a0 = &D_1D96C;
        var_v1 = 0x105;
        D_1D914 = 0;
block_45:
        *var_a0 = var_v1;
    }
    return var_v0;
}

/* 0x0976c, 64 bytes */
void func_0976C(void) {
    do {

    } while (PollSema(D_1D91C) != -0x1A3);
}

/* 0x097ac, 52 bytes */
s32 func_097AC(s32 arg0) {
    if (arg0 != 0) {
        WaitSema(D_1D91C);
    }
    return D_1D914 == 0;
}

/* 0x097e0, 680 bytes */
s32 func_097E0(s32 *arg0) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_t0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    var_a2 = 0;
    if (arg0->unk0 == 0x32764253) {
        if (arg0->unk18 > 0) {
            var_a1 = 0;
            do {
                temp_a0 = var_a1 + arg0->unk24;
                var_a2 += 1;
                temp_a0->unk10 = (s32) (temp_a0->unk10 + arg0->unk28);
                var_a1 += 0x18;
            } while (var_a2 < arg0->unk18);
        }
        var_a2_2 = 0;
        if (arg0->unk16 > 0) {
            do {
                temp_a0_2 = (var_a2_2 * 8) + arg0->unk20;
                temp_a0_2->unk4 = (void *) (arg0 + temp_a0_2->unk4);
                var_a2_2 += 1;
            } while (var_a2_2 < arg0->unk16);
        }
        var_v1 = D_1D98C;
        if (D_1D98C == NULL) {
            D_1D98C = arg0;
        } else if (var_v1->unk30 != 0) {
            do {
                var_v1 = var_v1->unk30;
            } while (var_v1->unk30 != NULL);
            var_v1->unk30 = arg0;
        } else {
            goto block_27;
        }
    } else {
        arg0->unk34 = (void *) (arg0->unk34 + arg0);
        if (arg0->unk18 > 0) {
            do {
                temp_v0 = (var_a2 * 8) + arg0->unk20;
                if (temp_v0->unk3 == 1) {
                    temp_a0_3 = arg0->unk34 + (temp_v0->unk0 & 0xFFFFFF);
                    temp_a0_3->unk10 = (s32) (temp_a0_3->unk10 + arg0->unk24);
                }
                var_a2 += 1;
            } while (var_a2 < arg0->unk18);
        }
        var_a2_3 = 0;
        if (arg0->unk16 > 0) {
            var_t0 = 0;
            do {
                temp_a0_4 = var_t0 + arg0->unk1C;
                temp_a0_4->unk8 = (s32) (arg0->unk20 + temp_a0_4->unk8);
                temp_a1 = var_t0 + arg0->unk1C;
                var_a2_3 += 1;
                temp_a1->unk6 = (u16) (temp_a1->unk6 & 0xBFFF);
                var_t0 += 0xC;
            } while (var_a2_3 < arg0->unk16);
        }
        if (arg0->unk8 & 0x100) {
            temp_v1 = arg0->unk38 + arg0;
            arg0->unk38 = temp_v1;
            temp_v1->unk8 = (void *) (temp_v1->unk8 + temp_v1);
            temp_a0_5 = arg0->unk38;
            temp_a0_5->unkC = (void *) (temp_a0_5->unkC + temp_a0_5);
            temp_v1_2 = arg0->unk38;
            temp_v1_2->unk10 = (void *) (temp_v1_2->unk10 + temp_v1_2);
            temp_a0_6 = arg0->unk38;
            temp_a0_6->unk14 = (void *) (temp_a0_6->unk14 + temp_a0_6);
        }
        if (arg0->unk8 & 0x200) {
            arg0->unk3C = (void *) (arg0 + arg0->unk3C);
        }
        var_v1 = (s32 *) D_1D990;
        if (D_1D990 == 0) {
            D_1D990 = (s32) arg0;
        } else {
            if (var_v1->unk30 != 0) {
                do {
                    var_v1 = var_v1->unk30;
                } while (var_v1->unk30 != 0);
            }
block_27:
            var_v1->unk30 = arg0;
        }
    }
    return 0;
}

/* 0x09a88, 260 bytes */
void func_09A88(s32 *arg0) {
    s32 sp10;
    s32 *var_s0;
    s32 *var_s2;
    s32 temp_s0;
    u32 temp_a1;

    var_s2 = NULL;
    var_s0 = D_1D98C;
    if (arg0->unk0 == 0x6B6C4253) {
        func_09B8C((s32) &D_1D98C);
        return;
    }
    if (arg0 != NULL) {
        if (var_s0 != NULL) {
            if (var_s0 != arg0) {
loop_5:
                var_s2 = var_s0;
                var_s0 = var_s0->unk30;
                if (var_s0 != NULL) {
                    if (var_s0 != arg0) {
                        goto loop_5;
                    }
                }
                goto block_7;
            }
            goto block_8;
        }
block_7:
        if (var_s0 == arg0) {
block_8:
            snd989_export30(arg0, 1);
            if (var_s2 != NULL) {
                var_s2->unk30 = (s32 *) var_s0->unk30;
            } else {
                D_1D98C = var_s0->unk30;
            }
            temp_a1 = arg0->unk2C;
            temp_s0 = CpuSuspendIntr(&sp10);
            if (temp_a1 != 0) {
                func_0EF68(arg0->unk28, temp_a1);
            }
            if (temp_s0 == 0) {
                CpuResumeIntr(sp10);
            }
        }
    }
}

/* 0x09b8c, 224 bytes */
void func_09B8C(s32 *arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;
    u32 temp_a1;

    var_s0 = D_1D990;
    var_s2 = 0;
    if (arg0 != NULL) {
        if (var_s0 != 0) {
            if (var_s0 != arg0) {
loop_3:
                var_s2 = var_s0;
                var_s0 = var_s0->unk30;
                if (var_s0 != 0) {
                    if (var_s0 != arg0) {
                        goto loop_3;
                    }
                }
                goto block_5;
            }
            goto block_6;
        }
block_5:
        if (var_s0 == arg0) {
block_6:
            snd989_export30(arg0, 1);
            if (var_s2 != 0) {
                var_s2->unk30 = (s32) var_s0->unk30;
            } else {
                D_1D990 = var_s0->unk30;
            }
            temp_a1 = arg0->unk2C;
            temp_s0 = CpuSuspendIntr(&sp10);
            if (temp_a1 != 0) {
                func_0EF68(arg0->unk24, temp_a1);
            }
            if (temp_s0 == 0) {
                CpuResumeIntr(sp10);
            }
        }
    }
}

/* 0x09c6c, 128 bytes */
void func_09C6C(void) {
    if (D_1D98C != NULL) {
        do {
            snd_UnloadBank(D_1D98C);
        } while (D_1D98C != NULL);
    }
    if (D_1D990 != 0) {
        do {
            func_08F7C((s32 *) D_1D990);
        } while (D_1D990 != 0);
    }
}

/* 0x09cec, 284 bytes, snd989 export 15 */
void snd_ResolveBankXREFS(void) {
    s32 *var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v1;
    void *temp_s0;
    void *temp_v0;

    var_s1 = D_1D98C;
    if (var_s1 != NULL) {
        do {
            var_s2 = 0;
            if (var_s1->unk14 > 0) {
                var_s3 = 0;
                do {
                    (var_s3 + var_s1->unk1C)->unk4 = var_s1;
                    temp_s0 = var_s3 + var_s1->unk1C;
                    if ((u32) (temp_s0->unk0 - 4) < 2U) {
                        temp_v0 = func_0A1C8(temp_s0->unkC);
                        temp_s0->unk18 = temp_v0;
                        if (temp_v0 == NULL) {
                            func_020E8(0x5A, temp_s0->unkC, NULL, NULL, NULL);
                        }
                    }
                    var_s2 += 1;
                    var_s3 += 0x1C;
                } while (var_s2 < var_s1->unk14);
            }
            var_s1->unk8 = (s32) (var_s1->unk8 | 2);
            var_s1 = var_s1->unk30;
        } while (var_s1 != NULL);
    }
    var_v1 = D_1D990;
    if (var_v1 != 0) {
        do {
            var_v1->unk8 = (s32) (var_v1->unk8 | 2);
            var_v1 = var_v1->unk30;
        } while (var_v1 != 0);
    }
}

/* 0x09e08, 76 bytes */
s32 *func_09E08(s8 *arg0) {
    s32 *var_v0;
    s32 *var_v1;

    var_v1 = D_1D98C;
    if (var_v1 != NULL) {
loop_1:
        var_v0 = var_v1;
        if (var_v1->unkC != arg0) {
            var_v1 = var_v1->unk30;
            if (var_v1 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_v0 = func_09EC8();
    }
    return var_v0;
}

/* 0x09e54, 116 bytes */
void *func_09E54(void *arg0) {
    s32 var_a1;
    void *temp_a2;

    var_a1 = D_1D990;
    if (var_a1 != 0) {
loop_1:
        if (!(var_a1->unk8 & 0x100) || (temp_a2 = var_a1->unk38, (temp_a2->unk0 != arg0->unk0)) || (temp_a2->unk4 != arg0->unk4)) {
            var_a1 = var_a1->unk30;
            if (var_a1 == 0) {
                // Duplicate return node #5. Try simplifying control flow for better match
                return (void *) var_a1;
            }
            goto loop_1;
        }
        return (void *) var_a1;
    }
    return (void *) var_a1;
}

/* 0x09ec8, 68 bytes */
s32 *func_09EC8(s32 arg0) {
    s32 var_v1;

    var_v1 = D_1D990;
    if (var_v1 != 0) {
loop_1:
        if (var_v1->unkC != arg0) {
            var_v1 = var_v1->unk30;
            if (var_v1 == 0) {
                // Duplicate return node #3. Try simplifying control flow for better match
                return (s32 *) var_v1;
            }
            goto loop_1;
        }
        return (s32 *) var_v1;
    }
    return (s32 *) var_v1;
}

/* 0x09f0c, 84 bytes */
s32 *func_09F0C(s8 arg0) {
    s32 *var_v0;
    s32 *var_v1;

    var_v1 = D_1D98C;
    if (var_v1 != NULL) {
loop_1:
        var_v0 = var_v1;
        if (var_v1->unk10 != arg0) {
            var_v1 = var_v1->unk30;
            if (var_v1 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_v0 = func_09F60(arg0);
    }
    return var_v0;
}

/* 0x09f60, 68 bytes */
s32 *func_09F60(s8 arg0) {
    s32 var_v1;

    var_v1 = D_1D990;
    if (var_v1 != 0) {
loop_1:
        if (var_v1->unk10 != arg0) {
            var_v1 = var_v1->unk30;
            if (var_v1 == 0) {
                // Duplicate return node #3. Try simplifying control flow for better match
                return (s32 *) var_v1;
            }
            goto loop_1;
        }
        return (s32 *) var_v1;
    }
    return (s32 *) var_v1;
}

/* 0x09fa4, 284 bytes */
s32 func_09FA4(void *arg0) {
    s32 *temp_v0;
    s32 temp_v1;
    s32 var_s2;
    void **var_s1;
    void *temp_s0;

    temp_v1 = arg0->unk0;
    switch (temp_v1) {                              // irregular
    case 0x2044494D:
        temp_v0 = func_09E08(arg0->unk10);
        arg0->unk14 = temp_v0;
        if (temp_v0 == NULL) {
            func_020E8(0x5B, arg0->unk10, NULL, NULL, NULL);
        }
        arg0->unkC = 0;
        arg0->unk1C = 0;
        arg0->unk18 = (void *) (arg0->unk18 + arg0);
        func_0A200(arg0);
        return 1;
    case 0x44494D4D:
        arg0->unkC = 0;
        if (arg0->unk4 < 2) {
            return 0;
        }
        func_0A200(arg0);
        var_s2 = 0;
        if (arg0->unk7 > 0) {
            var_s1 = arg0 + 0x10;
            do {
                var_s2 += 1;
                temp_s0 = *var_s1 + arg0;
                *var_s1 = temp_s0;
                func_09FA4((s32) temp_s0);
                temp_s0->unk1C = arg0;
                var_s1 += 4;
            } while (var_s2 < arg0->unk7);
        }
        return 1;
    default:
        return 1;
    }
}

/* 0x0a0c0, 264 bytes */
void func_0A0C0(void *arg0) {
    s32 var_a1;
    s32 var_s1;
    void **var_s0;
    void *temp_a0;

    if (D_1D9B0 == 0) {
        func_0A250();
    }
    if (arg0->unk0 == 0x44494D4D) {
        D_1D9B0 = 1;
        var_s1 = 0;
        if (arg0->unk7 > 0) {
            var_s0 = arg0 + 0x10;
            do {
                temp_a0 = *var_s0;
                var_s0 += 4;
                func_0A0C0(temp_a0);
                var_s1 += 1;
            } while (var_s1 < arg0->unk7);
        }
        D_1D9B0 = 0;
    }
    if (D_1D994 != 0) {
        var_a1 = D_1D994;
        if (D_1D994 == arg0) {
            D_1D994 = arg0->unkC;
            return;
        }
        if (var_a1->unkC != arg0) {
            do {
                var_a1 = var_a1->unkC;
            } while (var_a1->unkC != arg0);
        }
        var_a1->unkC = (s32) arg0->unkC;
    }
}

/* 0x0a1c8, 56 bytes */
void *func_0A1C8(s8 *arg0) {
    s32 var_v1;

    var_v1 = D_1D994;
loop_2:
    if ((var_v1 != 0) && (var_v1->unk8 != arg0)) {
        var_v1 = var_v1->unkC;
        goto loop_2;
    }
    return (void *) var_v1;
}

/* 0x0a200, 80 bytes */
void func_0A200(s32 arg0) {
    s32 var_v1;

    if (D_1D994 == 0) {
        D_1D994 = arg0;
        return;
    }
    var_v1 = D_1D994;
    if (var_v1->unkC != 0) {
        do {
            var_v1 = var_v1->unkC;
        } while (var_v1->unkC != 0);
    }
    var_v1->unkC = arg0;
}

/* 0x0a250, 224 bytes */
void func_0A250(s32 arg0) {
    s32 *var_s0;
    s32 var_s2;
    s32 var_s3;
    void *temp_s1;

    var_s0 = D_1D98C;
    if (var_s0 != NULL) {
        do {
            var_s2 = 0;
            if (var_s0->unk14 > 0) {
                var_s3 = 0;
                do {
                    temp_s1 = var_s3 + var_s0->unk1C;
                    if (((u32) (temp_s1->unk0 - 4) < 2U) && (temp_s1->unk18 == arg0)) {
                        func_0F59C(0x200);
                        func_0E5D4(var_s0->unk1C + var_s3, 0, 0);
                        func_0F704();
                        temp_s1->unk18 = 0;
                    }
                    var_s2 += 1;
                    var_s3 += 0x1C;
                } while (var_s2 < var_s0->unk14);
            }
            var_s0 = var_s0->unk30;
        } while (var_s0 != NULL);
    }
}

/* 0x0a330, 480 bytes */
void func_0A330(s32 arg0, s32 arg1) {
    s32 *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;

    D_1E71C.unk0 = arg0;
    D_1E71C.unk10 = arg1;
    if (D_1D988 != 0) {
        sp18 = 0x10;
        sp1C = 0;
        if (arg0 != 0) {
            sp10 = &D_1E71C;
            sp14 = D_1D988;
            temp_s1 = CpuSuspendIntr(&sp20);
            temp_s0 = sceSifSetDmaIntr(&sp10, 1, func_02170, &D_1C628);
            if (temp_s1 == 0) {
                CpuResumeIntr(sp20);
            }
loop_5:
            if (sceSifDmaStat(temp_s0) >= 0) {
                WaitSema(D_1C628);
                goto loop_5;
            }
        }
        sp10 = &D_1D988;
        sp14 = D_1D988 + 0x10;
        temp_s1_2 = CpuSuspendIntr(&sp20);
        temp_s0_2 = sceSifSetDmaIntr(&sp10, 1, func_02170, &D_1C628);
        if (temp_s1_2 == 0) {
            CpuResumeIntr(sp20);
        }
loop_9:
        if (sceSifDmaStat(temp_s0_2) >= 0) {
            WaitSema(D_1C628);
            goto loop_9;
        }
        if (arg0 == 0) {
            sp10 = &D_1E71C;
            sp14 = D_1D988;
            temp_s1_3 = CpuSuspendIntr(&sp20);
            temp_s0_3 = sceSifSetDmaIntr(&sp10, 1, func_02170, &D_1C628);
            if (temp_s1_3 == 0) {
                CpuResumeIntr(sp20);
            }
loop_14:
            if (sceSifDmaStat(temp_s0_3) >= 0) {
                WaitSema(D_1C628);
                goto loop_14;
            }
        }
    }
}

/* 0x0a510, 468 bytes */
s32 func_0A510(s32 arg0, s32 arg1, u32 *arg2) {
    s32 sp10;
    s32 temp_s4;
    s32 var_a0;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 var_s0;
    u32 var_v0_4;
    void *temp_v0;
    void *var_v0;

    var_s2 = arg0;
    temp_s4 = CpuSuspendIntr(&sp10);
    if (arg1 == 8) {
        var_s0 = QueryMaxFreeMemSize();
        if ((D_1D94C != 0) && ((s32) var_s0 > 0x200000)) {
            if (D_1D90C == 0) {
                printf("989snd: detected more then 2 meg free (%d free).\n", var_s0);
            }
            var_s0 += 0xFFA00000;
            if ((s32) var_s0 < 0) {
                var_s0 = 0;
            }
            if (D_1D90C == 0) {
                printf("        subtracting 6 meg (%d)\n", 0x600000);
                printf("        max avail then is %d\n", var_s0);
            }
            var_v0_2 = var_s0 & 0xF;
            if (var_s0 == 0) {
                var_s0 = 0x2800;
                if (D_1D90C == 0) {
                    printf("        allowing a 10k buffer!\n");
                }
                goto block_12;
            }
        } else {
block_12:
            var_v0_2 = var_s0 & 0xF;
        }
        var_v0_3 = (s32) var_s0 < var_s2;
        if (var_v0_2 != 0) {
            var_v0_4 = var_s0;
            if ((s32) var_s0 < 0) {
                var_v0_4 = var_s0 + 0xF;
            }
            var_s0 = ((s32) var_v0_4 >> 4) * 0x10;
            var_v0_3 = (s32) var_s0 < var_s2;
        }
        if (var_v0_3 != 0) {
            var_s2 = (s32) var_s0;
        }
        if (var_s2 == 0) {
            var_v0 = NULL;
            if (temp_s4 == 0) {
                CpuResumeIntr(sp10);
                return 0;
            }
            // Duplicate return node #34. Try simplifying control flow for better match
            return (s32) var_v0;
        }
        goto block_22;
    }
block_22:
    if (arg1 != 7) {
        if (arg1 < 8) {
            var_a0 = 0;
            if (arg1 < 6) {
                if (arg1 > 0) {
                    goto block_26;
                }
            }
        } else {
            var_a0 = 0;
        }
    } else {
block_26:
        var_a0 = 1;
    }
    temp_v0 = AllocSysMemory(var_a0, var_s2, NULL);
    if ((temp_v0 != NULL) && (arg2 != NULL)) {
        *arg2 = var_s2;
    }
    var_v0 = temp_v0;
    if (temp_s4 == 0) {
        CpuResumeIntr(sp10);
        var_v0 = temp_v0;
    }
    return (s32) var_v0;
}

/* 0x0a6e4, 80 bytes */
void func_0A6E4(void *arg0) {
    s32 sp10;
    s32 temp_s0;

    temp_s0 = CpuSuspendIntr(&sp10);
    FreeSysMemory(arg0);
    if (temp_s0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x0a734, 188 bytes, snd989 export 88 */
s16 snd989_export88(void) {
    s32 sp10;
    s32 temp_a0;

    temp_a0 = CpuSuspendIntr(&sp10);
    if (D_1D934->unk0 == 0) {
        D_1D934->unk0 = 1;
        if (temp_a0 == 0) {
            CpuResumeIntr(sp10);
        }
        sceSdSetTransIntrHandler(0, NULL, 0);
        return 0;
    }
    if (D_1D934->unk4 == 0) {
        D_1D934->unk4 = 1;
        if (temp_a0 == 0) {
            CpuResumeIntr(sp10);
        }
        sceSdSetTransIntrHandler(1, NULL, 0);
        return 1;
    }
    if (temp_a0 == 0) {
        CpuResumeIntr(sp10);
    }
    return -1;
}

/* 0x0a7f0, 72 bytes, snd989 export 89 */
void snd989_export89(u32 arg0) {
    D_1D934[arg0] = 0;
    if (D_1E34C != NULL) {
        SignalSema(D_1E36C);
    }
}

/* 0x0a838, 128 bytes */
void func_0A838(void) {
    if ((D_1D934->unk0 != 0) || (D_1D934->unk4 != 0)) {
        do {
loop_2:
            D_1D948 = GetThreadId();
            SleepThread();
            if (D_1D934->unk0 != 0) {
                goto loop_2;
            }
        } while (D_1D934->unk4 != 0);
    }
    D_1D948 = 0;
}

/* 0x0a8b8, 828 bytes */
s32 snd_InitMovieSoundEx(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    u32 *var_s0;
    u32 temp_v0_3;
    u32 var_a1;

    var_s5 = 0;
    if (D_1D9B8 != 0) {
        var_a0 = 0x70;
        var_a1 = 0;
        goto block_6;
    }
    var_a0 = 0x1E;
    if (arg0 & 3) {
        var_a1 = 0;
        goto block_6;
    }
    temp_v0 = D_1D980(arg0, 6, NULL);
    D_1D9B8 = temp_v0;
    D_1D9C4 = arg0;
    D_1D9E0 = arg5;
    if (temp_v0 == 0) {
        var_a0 = 0x1F;
        var_a1 = arg0;
block_6:
        func_020E8(var_a0, (s8 *) var_a1, NULL, NULL);
        goto block_7;
    }
    var_s0 = (u32 *)0x20000;
    if (arg5 == 3) {
        snd989_export71(1, 0x3A);
        D_1D9D4.unk0 = func_18A58((s8) arg4, 0x7F, 1);
        D_1D9D4.unk4 = func_18A58((s8) arg4, 0x7F, 1);
        snd989_export74();
        if ((D_1D9D4.unk0 == -1) || (D_1D9D4.unk4 == -1)) {
            func_020E8(0x68, NULL, NULL, NULL, NULL);
            D_1D984(D_1D9B8);
            if (D_1D9D4.unk0 != -1) {
                func_1A2AC(D_1D9D4.unk0);
                D_1D9D4.unk0 = -1;
            }
            var_v0 = 0;
            if (D_1D9D4.unk4 != -1) {
                func_1A2AC(D_1D9D4.unk4);
                D_1D9D4.unk4 = -1;
                goto block_7;
            }
            // Duplicate return node #32. Try simplifying control flow for better match
            return var_v0;
        }
        if (arg1 == 0) {
            D_1D9C0 = arg0 * 4;
        } else {
            D_1D9C0 = arg1;
        }
        temp_v0_2 = func_0ED70((s8 *) (D_1D9C0 * 2));
        D_1D9BC = temp_v0_2;
        if (temp_v0_2 == 0) {
            func_020E8(0x67, (s8 *) (D_1D9C0 * 2), NULL, NULL, NULL);
            D_1D984(D_1D9B8);
            if (D_1D9D4.unk0 != -1) {
                func_1A2AC(D_1D9D4.unk0);
                D_1D9D4.unk0 = -1;
            }
            var_v0 = 0;
            if (D_1D9D4.unk4 != -1) {
                func_1A2AC(D_1D9D4.unk4);
                D_1D9D4.unk4 = -1;
block_7:
                return 0;
            }
            // Duplicate return node #32. Try simplifying control flow for better match
            return var_v0;
        }
        var_s0 = &D_1D9B4;
        goto block_24;
    }
block_24:
loop_30:
    temp_v0_3 = snd989_export88();
    *var_s0 = temp_v0_3;
    if (temp_v0_3 == -1U) {
        if (var_s5 == 0) {
            var_s5 = 1;
        }
        var_v1 = 0;
        do {
            var_v1 += 1;
        } while (var_v1 < 0x3E8);
        *var_s0 = var_v1 - 1;
        goto loop_30;
    }
    sceSdSetTransIntrHandler((s16) temp_v0_3, NULL, 0);
    D_1D9C8 = (s32) (arg2 * 0x7F) >> 0xA;
    D_1D9EC = 0;
    D_1D9CC = arg3;
    D_1D9D0 = arg4;
    func_0ACAC();
    var_v0 = D_1D9B8;
    D_1D9DC = 0;
    D_1E53C.unk0 = 0;
    D_1E53C.unk2 = 0;
    return var_v0;
}

/* 0x0abf4, 80 bytes */
void snd_UpdateMovieADPCM(u32 arg0, s32 arg1) {
    sceSdVoiceTrans(D_1D9B4, 0, (s32 *) D_1D9B8, D_1D9BC + arg1, arg0);
    sceSdVoiceTransStatus(D_1D9B4, 1);
}

/* 0x0ac44, 104 bytes */
s32 snd_GetMovieNAX(void) {
    return sceSdGetAddr(((D_1D9D4 / 24) | ((D_1D9D4 % 24) * 2) | 0x2240) & 0xFFFF, (s32) D_1D9D4 >> 0x1F) - D_1D9BC;
}

/* 0x0acac, 124 bytes */
void func_0ACAC(void) {
    s32 var_v0;
    s32 var_v1;

    if (D_1D9E0 != 3) {
        var_v1 = D_1D9B8;
        var_v0 = (s32) D_1D9C4 / 4;
        if (var_v0 > 0) {
            do {
                *var_v1 = 0;
                var_v0 -= 1;
                var_v1 += 4;
            } while (var_v0 != 0);
        }
        sceSdBlockTrans(D_1D9B4, 0, D_1D9B8, 0x400);
    }
}

/* 0x0ad28, 228 bytes */
void snd_CloseMovieSound(void) {
    snd_ResetMovieSound();
    if ((u32) D_1D9B4 < 2U) {
        snd989_export89(D_1D9B4);
    }
    D_1D9B4 = -1U;
    D_1D9DC = 0;
    if (D_1D9B8 != 0) {
        D_1D984(D_1D9B8);
    }
    if (D_1D9BC != 0) {
        func_0EF68(D_1D9BC, D_1D9C0 * 2);
    }
    if (D_1D9D4.unk0 != -1) {
        func_1A2AC(D_1D9D4.unk0);
        D_1D9D4.unk0 = -1;
    }
    if (D_1D9D4.unk4 != -1) {
        func_1A2AC(D_1D9D4.unk4);
        D_1D9D4.unk4 = -1;
    }
    D_1D9B8 = 0;
}

/* 0x0ae0c, 328 bytes */
void snd_ResetMovieSound(void) {
    s32 sp10;
    ? *var_v0;
    s32 temp_s0;

    if (D_1D9B4 != -1U) {
        if (D_1D9E0 != 3) {
            temp_s0 = CpuSuspendIntr(&sp10);
            sceSdSetParam((u16) D_1D9B4 | 0xF80, 0U);
            sceSdSetParam((u16) D_1D9B4 | 0x1080, 0U);
            sceSdSetParam((u16) D_1D9B4 | 0x800, sceSdGetParam((u16) D_1D9B4 | 0x800) & 0xFF3F);
            if (temp_s0 == 0) {
                CpuResumeIntr(sp10);
            }
            sceSdBlockTrans((s16) D_1D9B4, 2, 0, 0);
            var_v0 = (? *)0x20000;
        } else {
            snd989_export91(D_1D9D4.unk0 / 24, D_1D9D4.unk0 % 24, D_1D9D4.unk0);
            snd989_export91(D_1D9D4.unk4 / 24, D_1D9D4.unk4 % 24);
            var_v0 = &D_1E53C;
        }
        var_v0->unk0 = 0;
        var_v0->unk2 = 0;
        D_1D9DC = 0;
    }
}

/* 0x0af54, 1152 bytes */
void snd_StartMovieSoundEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp18;
    s32 sp1C;
    s32 *var_v1;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_s7_3;
    s32 temp_s7_4;

    D_1E53C.unk0 = 0;
    D_1E53C.unk2 = 0;
    func_1ABD4(D_1D9C8, D_1D9CC, &D_1E53C);
    if (D_1D9E0 != 3) {
        sceSdBlockTrans(D_1D9B4, 0x13, arg0, arg1, arg2);
        sp1C = CpuSuspendIntr(&sp18);
        sceSdSetParam((u16) D_1D9B4 | 0xF80, func_1AE88(D_1E53C.unk0, (s8) D_1D9D0) & 0xFFFF);
        sceSdSetParam((u16) D_1D9B4 | 0x1080, func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF);
        sceSdSetParam((u16) D_1D9B4 | 0x800, (sceSdGetParam((u16) D_1D9B4 | 0x800) | 0xC0) & 0xFFFF);
        var_v1 = (s32 *)0x20000;
        if (sp1C == 0) {
            CpuResumeIntr(sp18);
            var_v1 = (s32 *)0x20000;
        }
    } else {
        D_1D9E4 = arg4;
        D_1D9E8 = arg3;
        sp1C = CpuSuspendIntr(&sp18);
        temp_s7 = D_1D9D4 / 24;
        temp_s7_2 = D_1D9D4 % 24;
        temp_fp = temp_s7 | (temp_s7_2 * 2);
        sceSdSetParam((temp_fp | 0x300) & 0xFFFF, 0xFU);
        sceSdSetParam((temp_fp | 0x400) & 0xFFFF, 0x1FC0U);
        sceSdSetParam((temp_fp | 0x200) & 0xFFFF, ((arg3 << 0xC) / 48000) & 0xFFFF);
        sceSdSetAddr((temp_fp | 0x2040) & 0xFFFF, D_1D9BC + D_1D9EC);
        temp_s0 = (temp_s7 | 0x1800) & 0xFFFF;
        temp_s1 = 1 << temp_s7_2;
        sceSdSetSwitch(temp_s0, sceSdGetSwitch(temp_s0) | temp_s1);
        temp_s0_2 = (temp_s7 | 0x1A00) & 0xFFFF;
        sceSdSetSwitch(temp_s0_2, sceSdGetSwitch(temp_s0_2) | temp_s1);
        sceSdSetParam(temp_fp & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk0, (s8) D_1D9D0) & 0xFFFF) >> 1));
        temp_s0_3 = arg4 < 2;
        if (temp_s0_3 == 0) {
            sceSdSetParam((temp_fp | 0x100) & 0xFFFF, 0U);
        } else {
            sceSdSetParam((temp_fp | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
        }
        if (temp_s0_3 == 0) {
            temp_s7_3 = D_1D9D8 / 24;
            temp_s7_4 = D_1D9D8 % 24;
            temp_s2 = temp_s7_3 | (temp_s7_4 * 2);
            sceSdSetParam((temp_s2 | 0x300) & 0xFFFF, 0xFU);
            sceSdSetParam((temp_s2 | 0x400) & 0xFFFF, 0x1FC0U);
            sceSdSetParam((temp_s2 | 0x200) & 0xFFFF, ((arg3 << 0xC) / 48000) & 0xFFFF);
            sceSdSetAddr((temp_s2 | 0x2040) & 0xFFFF, D_1D9BC + D_1D9C0 + D_1D9EC, D_1D9EC);
            temp_s0_4 = (temp_s7_3 | 0x1800) & 0xFFFF;
            temp_s1_2 = 1 << temp_s7_4;
            sceSdSetSwitch(temp_s0_4, sceSdGetSwitch(temp_s0_4) | temp_s1_2);
            temp_s0_5 = (temp_s7_3 | 0x1A00) & 0xFFFF;
            sceSdSetSwitch(temp_s0_5, sceSdGetSwitch(temp_s0_5) | temp_s1_2);
            sceSdSetParam(temp_s2 & 0xFFFF, 0U);
            sceSdSetParam((temp_s2 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
            snd989_export90(temp_s7_3, temp_s7_4, 0);
        }
        snd989_export90(D_1D9D4 / 24, D_1D9D4 % 24, 0, D_1D9D4);
        var_v1 = (s32 *)0x20000;
        if (sp1C == 0) {
            CpuResumeIntr(sp18);
            var_v1 = &D_1D9DC;
        }
    }
    *var_v1 = 1;
}

/* 0x0b3d4, 524 bytes */
void func_0B3D4(s32 arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s6;

    if ((D_1D9DC != 0) && (arg0 == D_1D9D0)) {
        func_1ABD4(D_1D9C8, D_1D9CC, &D_1E53C);
        temp_s6 = CpuSuspendIntr(&sp10);
        if (D_1D9E0 != 3) {
            sceSdSetParam(D_1D9B4 | 0xF80, func_1AE88(D_1E53C.unk0, (s8) D_1D9D0) & 0xFFFF);
            sceSdSetParam(D_1D9B4 | 0x1080, func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF);
        } else {
            temp_s1 = D_1D9D4.unk0 / 24;
            temp_s0 = D_1D9D4.unk0 % 24;
            temp_s0_2 = temp_s1 | (temp_s0 * 2);
            sceSdSetParam(temp_s0_2 & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk0, (s8) D_1D9D0, D_1D9D4.unk0 / 24, D_1D9D4.unk0) & 0xFFFF) >> 1));
            if (D_1D9E4 >= 2) {
                sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, 0U);
                temp_s0_3 = (D_1D9D4.unk4 / 24) | ((D_1D9D4.unk4 % 24) * 2);
                sceSdSetParam(temp_s0_3 & 0xFFFF, 0U, D_1D9D4.unk4);
                sceSdSetParam((temp_s0_3 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
            } else {
                sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
            }
        }
        if (temp_s6 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x0b5e0, 560 bytes, snd989 export 112 */
void snd989_export112(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s6;

    D_1D9C8 = (s32) (arg0 * 0x7F) >> 0xA;
    D_1D9CC = arg1;
    if ((D_1D9B4 != -1U) && (D_1D9DC != 0)) {
        temp_s6 = CpuSuspendIntr(&sp10);
        func_1ABD4(D_1D9C8, D_1D9CC, &D_1E53C);
        if (D_1D9E0 != 3) {
            sceSdSetParam((u16) D_1D9B4 | 0xF80, func_1AE88(D_1E53C.unk0, (s8) D_1D9D0) & 0xFFFF);
            sceSdSetParam((u16) D_1D9B4 | 0x1080, func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF);
        } else {
            temp_s1 = D_1D9D4.unk0 / 24;
            temp_s0 = D_1D9D4.unk0 % 24;
            temp_s0_2 = temp_s1 | (temp_s0 * 2);
            sceSdSetParam(temp_s0_2 & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk0, (s8) D_1D9D0, D_1D9D4.unk0 / 24, D_1D9D4.unk0) & 0xFFFF) >> 1));
            if (D_1D9E4 >= 2) {
                sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, 0U);
                temp_s0_3 = (D_1D9D4.unk4 / 24) | ((D_1D9D4.unk4 % 24) * 2);
                sceSdSetParam(temp_s0_3 & 0xFFFF, 0U, D_1D9D4.unk4);
                sceSdSetParam((temp_s0_3 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
            } else {
                sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(D_1E53C.unk2, (s8) D_1D9D0) & 0xFFFF) >> 1));
            }
        }
        if (temp_s6 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x0b810, 40 bytes */
void snd_GetTransStatus(void) {
    sceSdBlockTransStatus(D_1D9B4, 0);
}

/* 0x0b838, 296 bytes */
s32 snd_PauseMovieSound(void) {
    s32 sp10;
    s32 temp_s0;

    if (D_1D9E0 != 3) {
        temp_s0 = CpuSuspendIntr(&sp10);
        sceSdSetParam(D_1D9B4 | 0xF80, 0U);
        sceSdSetParam(D_1D9B4 | 0x1080, 0U);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
        }
        return sceSdBlockTrans((s16) D_1D9B4, 2, 0, 0) & 0xFFFFFF;
    }
    D_1D9EC = snd_GetMovieNAX(D_1D9E0);
    snd989_export91(D_1D9D4.unk0 / 24, D_1D9D4.unk0 % 24, D_1D9D4.unk0);
    snd989_export91(D_1D9D4.unk4 / 24, D_1D9D4.unk4 % 24);
    return D_1D9EC;
}

/* 0x0b960, 276 bytes */
void func_0B960(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_s1;
    s32 var_s1_2;
    u16 *temp_a0_2;
    u16 *var_s0;
    u16 *var_s0_2;
    u16 temp_v1_4;
    u32 var_a3;
    u32 var_t0;

    func_0BB08(arg0 & 0xFFFF);
    var_s1 = 0x10000;
    D_1D9F0 = 0;
    var_s0 = D_1D9F4;
    do {
        *var_s0 = func_0BADC();
        temp_v1 = var_s1;
        var_s1 += 0x10000;
        var_s0 += 2;
    } while ((temp_v1 >> 0x10) < 0xFA);
    var_s1_2 = 0x10000;
    var_s0_2 = D_1D9F4;
    do {
        temp_v1_2 = var_s1_2;
        if (func_0BADC() >= 0x4001U) {
            *var_s0_2 |= 0x8000;
        }
        var_s1_2 += 0x10000;
        var_s0_2 += 2;
    } while ((temp_v1_2 >> 0x10) < 0xFA);
    var_t0 = 0x8000;
    var_a3 = 0xFFFF;
    var_a2 = 0x10000;
    var_a1 = 0x30000;
    do {
        temp_v0 = var_a2;
        var_a2 += 0x10000;
        temp_a0 = var_a1 >> 0x10;
        var_a1 += 0xB0000;
        temp_a0_2 = &D_1D9F4[temp_a0];
        temp_v1_3 = var_a3 & *temp_a0_2;
        var_a3 = var_a3 >> 1;
        temp_v1_4 = var_t0 | temp_v1_3;
        var_t0 = var_t0 >> 1;
        *temp_a0_2 = temp_v1_4;
    } while ((temp_v0 >> 0x10) < 0x10);
}

/* 0x0ba74, 104 bytes */
s32 func_0BA74(void) {
    s32 var_v1;
    u16 *temp_a1;
    u16 temp_v1;

    var_v1 = D_1D9F0 + 0x67;
    if (D_1D9F0 >= 0x93) {
        var_v1 = D_1D9F0 - 0x93;
    }
    temp_a1 = &D_1D9F4[D_1D9F0];
    temp_v1 = *temp_a1 ^ D_1D9F4[var_v1];
    *temp_a1 = temp_v1;
    if (D_1D9F0 >= 0xF9) {
        D_1D9F0 = 0;
    } else {
        D_1D9F0 = (u16) D_1D9F0 + 1;
    }
    return (s32) temp_v1;
}

/* 0x0badc, 44 bytes */
u16 func_0BADC(void) {
    u32 temp_v0;

    temp_v0 = (D_1DBE8 * 0x015A4E35) + 1;
    D_1DBE8 = temp_v0;
    return (temp_v0 >> 0x10) & 0x7FFF;
}

/* 0x0bb08, 16 bytes */
void func_0BB08(s32 arg0) {
    D_1DBE8 = arg0 & 0xFFFF;
}

/* 0x0bb18, 12 bytes, snd989 export 92 */
void snd989_export92(s32 (*arg0)[]) {
    D_1DBEC = arg0;
}

/* 0x0bb24, 96 bytes */
void func_0BB24(s32 arg0) {
    switch (arg0) {                                 // irregular
    case 0:
        snd989_export92((s32 (*)[]) D_1DBF0);
        return;
    case 1:
        snd989_export92((s32 (*)[]) D_1DEC0);
        return;
    default:
        snd989_export92((s32 (*)[])0x20000);
        return;
    }
}

/* 0x0bb84, 408 bytes, snd989 export 106 */
s32 snd_GetSoundUserData(s32 *arg0, ? *arg1, s32 arg2, ? *arg3, s32 *arg4) {
    s32 *sp10;
    s32 *temp_v0;
    s32 temp_a0;
    s32 var_s0;
    s32 var_v0;

    var_s0 = arg2;
    sp10 = arg0;
    if ((arg0 == NULL) && (arg1 != NULL)) {
        temp_v0 = func_0CA98(arg1);
        sp10 = temp_v0;
        if (temp_v0 == NULL) {
            var_v0 = 0;
            if (D_1D90C == 0) {
                if (D_1D908 != 0) {
                    printf("989snd: Couldn't find named bank -> %s\n", arg1);
                    return 0;
                }
                goto block_16;
            }
            // Duplicate return node #18. Try simplifying control flow for better match
            return var_v0;
        }
    }
    if (var_s0 >= 0) {
        var_v0 = 0;
        if (sp10 != NULL) {
            goto block_9;
        }
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
block_9:
    if (var_s0 == -1) {
        var_s0 = func_0CB0C(sp10, arg3, &sp10);
        if (var_s0 < 0) {
            var_v0 = 0;
            if (D_1D90C == 0) {
                if (D_1D908 != 0) {
                    printf("989snd: Didn't find sound named -> %s\n", arg3);
                    return 0;
                }
                goto block_16;
            }
            // Duplicate return node #18. Try simplifying control flow for better match
            return var_v0;
        }
    }
    if ((sp10 != NULL) && (sp10->unk0 != 0x6B6C4253)) {
block_16:
        return 0;
    }
    temp_a0 = var_s0 * 0x10;
    arg4->unk0 = *(temp_a0 + sp10->unk3C);
    arg4->unk4 = (s32) (temp_a0 + sp10->unk3C)->unk4;
    arg4->unk8 = (s32) (temp_a0 + sp10->unk3C)->unk8;
    var_v0 = 1;
    arg4->unkC = (s32) (temp_a0 + sp10->unk3C)->unkC;
    return var_v0;
}

/* 0x0bd1c, 312 bytes, snd989 export 105 */
s32 snd989_export105(s32 *arg0, ? *arg1, ? *arg2, s32 arg3, s32 arg4, s16 arg5, s16 arg6) {
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    if (arg0 == NULL) {
        if (arg1 != NULL) {
            temp_v0 = func_0CA98(arg1);
            arg0 = temp_v0;
            if (temp_v0 == NULL) {
                var_v0 = 0;
                if (D_1D90C == 0) {
                    if (D_1D908 != 0) {
                        printf("989snd: Couldn't find named bank -> %s\n", arg1);
                        return 0;
                    }
                    goto block_7;
                }
                // Duplicate return node #13. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_6;
        }
        goto block_8;
    }
block_6:
    if (*arg0 != 0x6B6C4253) {
        goto block_7;
    }
block_8:
    temp_v0_2 = func_0CB0C(arg0, arg2, &arg0);
    if (temp_v0_2 < 0) {
        var_v0 = 0;
        if (D_1D90C == 0) {
            if (D_1D908 != 0) {
                printf("989snd: Didn't find sound named -> %s\n", arg2);
                return 0;
            }
block_7:
            return 0;
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = snd989_export24(arg0, temp_v0_2, arg3, arg4, (s32) arg5, (s32) arg6);
    return var_v0;
}

/* 0x0be54, 432 bytes, snd989 export 114 */
s32 snd_PlaySoundByNameVolPanPMPB(? *arg0) {
    s32 *sp18;
    ? *temp_s1;
    ? *var_a1_2;
    s16 var_a1;
    s16 var_v0_2;
    s16 var_v1;
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    s8 *var_a0;

    if (arg0->unk28 & 1) {
        sp18 = arg0->unk0;
        goto block_8;
    }
    if ((s8) arg0->unk0 == 0) {
        sp18 = NULL;
        goto block_8;
    }
    temp_v0 = func_0CA98(arg0);
    sp18 = temp_v0;
    if (temp_v0 == NULL) {
        var_v0 = 0;
        if (D_1D90C == 0) {
            if (D_1D908 != 0) {
                var_a0 = "989snd: Couldn't find named bank -> %s\n";
                var_a1_2 = arg0;
                goto block_14;
            }
            goto block_15;
        }
        // Duplicate return node #27. Try simplifying control flow for better match
        return var_v0;
    }
block_8:
    if (arg0->unk28 & 2) {
        var_a1 = arg0->unk10;
        goto block_16;
    }
    temp_s1 = arg0 + 0x10;
    var_a1 = func_0CB0C(sp18, temp_s1, &sp18);
    if (var_a1 < 0) {
        var_v0 = 0;
        if (D_1D90C == 0) {
            if (D_1D908 != 0) {
                var_a0 = "989snd: Didn't find sound named -> %s\n";
                var_a1_2 = temp_s1;
block_14:
                printf(var_a0, var_a1_2);
            }
block_15:
            return 0;
        }
        // Duplicate return node #27. Try simplifying control flow for better match
        return var_v0;
    }
block_16:
    if (*sp18 == 0x6B6C4253) {
        return func_03FA8(sp18, var_a1, -1, -1, arg0);
    }
    temp_v0_2 = arg0->unk28;
    var_a2 = 0x400;
    if (temp_v0_2 & 4) {
        var_a2 = arg0->unk8;
    }
    var_a3 = -1;
    if (temp_v0_2 & 8) {
        var_a3 = arg0->unkC;
    }
    var_v1 = 0;
    if (temp_v0_2 & 0x10) {
        var_v1 = arg0->unk20;
    }
    var_v0_2 = 0;
    if (temp_v0_2 & 0x20) {
        var_v0_2 = arg0->unk22;
    }
    var_v0 = snd989_export24(sp18, (s32) var_a1, var_a2, var_a3, (s32) var_v1, (s32) var_v0_2);
    return var_v0;
}

/* 0x0c004, 92 bytes, snd989 export 24 */
s32 snd989_export24(s32 arg0, s16 arg4, s16 arg5) {
    s32 var_a0;
    s32 var_v0;

    var_a0 = arg0;
    if (var_a0 == -1) {
        var_a0 = D_1D990;
    }
    var_v0 = 0;
    if (var_a0 != 0) {
        var_v0 = 0;
        if (*var_a0 == 0x6B6C4253) {
            var_v0 = func_03F70((s16) var_a0, (s16) (s32) arg4, (s32) arg5);
        }
    }
    return var_v0;
}

/* 0x0c060, 80 bytes, snd989 export 29 */
void snd_StopSound(u32 arg0) {
    s32 *temp_v0;

    func_0F59C(0x500);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 != NULL) {
        func_0E3E4(temp_v0, 1, 0, 0);
    }
    func_0F704();
}

/* 0x0c0b0, 76 bytes, snd989 export 25 */
s32 snd989_export25(u32 arg0) {
    u32 var_v0;

    var_v0 = 0;
    if (arg0 != 0) {
        var_v0 = -1U;
        if (arg0 != -1U) {
            var_v0 = arg0;
            if (func_0DE2C(arg0) == NULL) {
                var_v0 = 0;
            }
        }
    }
    return (s32) var_v0;
}

/* 0x0c0fc, 216 bytes, snd989 export 26 */
s32 snd989_export26(void *arg0, s32 arg1) {
    s32 temp_v1;
    void *temp_a0;

    if (arg0 != NULL) {
        if (arg0->unk0 == 0x6B6C4253) {
            return func_06AB4();
        }
        if (arg1 < arg0->unk14) {
            if (arg1 >= 0) {
                temp_a0 = arg0->unk1C + (arg1 * 0x1C);
                if (temp_a0->unk4 != 0) {
                    temp_v1 = temp_a0->unk0;
                    if (temp_v1 != 4) {
                        if (temp_v1 < 5) {
                            if (temp_v1 != 3) {
                                return 0;
                            }
                            goto block_13;
                        }
                        if (temp_v1 != 5) {
                            return 0;
                        }
block_13:
                        return 1;
                    }
                    return temp_a0->unk12 == 0;
                }
            }
            // Duplicate return node #15. Try simplifying control flow for better match
            return 0;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x0c1d4, 148 bytes, snd989 export 32 */
void snd989_export32(u32 arg0, u16 arg1, u16 arg2) {
    s32 temp_s0;

    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x501);
    if (temp_s0 != 4) {
        if (temp_s0 == 5) {
            func_06358((s32) arg0, arg1, arg2, 0U);
        }
    } else {
        snd989_export54(arg0, arg1, arg2);
    }
    func_0F704();
}

/* 0x0c268, 264 bytes, snd989 export 126 */
s32 snd_SetSoundParams(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5) {
    s32 var_a2;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_s0 = arg1;
    var_s1 = arg2;
    if (func_0DE2C() == NULL) {
        return 0;
    }
    var_v0 = var_s0 & 1;
    if ((var_s0 & 6) == 6) {
        var_s0 &= ~2;
        var_v0 = var_s0 & 1;
    }
    var_a2 = arg3;
    if (var_v0 == 0) {
        var_s1 = 0x7FFFFFFF;
    }
    if (!(var_s0 & 2)) {
        var_a2 = -2;
    }
    if (var_s0 & 3) {
        snd989_export32(arg0, var_s1, var_a2);
    }
    if (var_s0 & 4) {
        snd989_export41(arg0, arg3, 0, 0x1E, 4);
    }
    if (var_s0 & 8) {
        snd989_export38(arg0, arg4);
    }
    if (var_s0 & 0x10) {
        snd989_export36(arg0, arg5);
    }
    return (s32) arg0;
}

/* 0x0c370, 156 bytes, snd989 export 34 */
s32 snd989_export34(void *arg0, s32 arg1) {
    s32 temp_v1;
    void *temp_a0;

    if (arg0 == NULL) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return 0;
    }
    if (arg0->unk0 != 0x6B6C4253) {
        if ((arg1 < arg0->unk14) && (arg1 >= 0)) {
            temp_a0 = arg0->unk1C + (arg1 * 0x1C);
            if (temp_a0->unk4 != 0) {
                temp_v1 = temp_a0->unk0;
                if ((temp_v1 < 4) && (temp_v1 > 0)) {
                    return (temp_a0->unkE << 7) + temp_a0->unkF;
                }
                return 0;
            }
        }
        return 0;
    }
    return 0x1E00;
}

/* 0x0c40c, 132 bytes, snd989 export 35 */
s32 snd989_export35(u32 arg0) {
    s32 *temp_v0;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = 0;
    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x502);
    if ((temp_s0 == 0) || (temp_s0 == 5)) {
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 != NULL) {
            var_s2 = (temp_v0->unk34 << 7) + temp_v0->unk35;
        }
    }
    func_0F704();
    return var_s2;
}

/* 0x0c490, 144 bytes, snd989 export 37 */
s16 snd989_export37(u32 arg0) {
    s16 var_s2;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 temp_s0;

    var_s2 = 0;
    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x503);
    if (temp_s0 != 0) {
        if (temp_s0 == 5) {
            temp_v0 = func_0DE2C(arg0);
            if (temp_v0 != NULL) {
                var_s2 = temp_v0->unk42;
            }
        }
    } else {
        temp_v0_2 = func_0DE2C(arg0);
        if (temp_v0_2 != NULL) {
            var_s2 = temp_v0_2->unk36;
        }
    }
    func_0F704();
    return var_s2;
}

/* 0x0c520, 96 bytes, snd989 export 33 */
void snd989_export33(u32 arg0, s32 arg1) {
    func_0F59C(0x504);
    if (((arg0 >> 0x18) & 0x1F) == 5) {
        func_0670C((s32) arg0, arg1);
    }
    func_0F704();
}

/* 0x0c580, 100 bytes, snd989 export 36 */
void snd989_export36(u32 arg0, s16 arg1) {
    func_0F59C(0x505, arg1 << 0x10);
    if (((arg0 >> 0x18) & 0x1F) == 5) {
        func_06764(arg0, arg1);
    }
    func_0F704();
}

/* 0x0c5e4, 128 bytes, snd989 export 38 */
void snd989_export38(u32 arg0, s16 arg1) {
    s32 temp_s0;

    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x506, arg1 << 0x10);
    if (temp_s0 != 4) {
        if (temp_s0 == 5) {
            func_067E0(arg0, arg1);
        }
    } else {
        func_18028(arg0, arg1);
    }
    func_0F704();
}

/* 0x0c664, 116 bytes, snd989 export 115 */
s32 snd989_export115(u32 arg0, u32 arg1) {
    s8 var_s3;

    var_s3 = 0;
    func_0F59C(0x507);
    if (((arg0 >> 0x18) & 0x1F) == 5) {
        var_s3 = func_04618(arg0, arg1);
    }
    func_0F704();
    return (s32) var_s3;
}

/* 0x0c6d8, 116 bytes, snd989 export 116 */
void snd989_export116(u32 arg0, u32 arg1, s8 arg2) {
    func_0F59C(0x508, arg2 << 0x18);
    if (((arg0 >> 0x18) & 0x1F) == 5) {
        func_04684(arg0, arg1, arg2);
    }
    func_0F704();
}

/* 0x0c74c, 96 bytes, snd989 export 117 */
void snd989_export117(u32 arg0, void *arg1) {
    func_0F59C(0x509);
    if (((arg0 >> 0x18) & 0x1F) == 5) {
        func_046F8(arg0, arg1);
    }
    func_0F704();
}

/* 0x0c7ac, 140 bytes, snd989 export 39 */
s32 snd989_export39(u32 arg0) {
    s32 temp_s0;

    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x50A);
    switch (temp_s0) {                              // irregular
    case 5:
        func_0DE2C(arg0);
        break;
    default:
    case 4:
        func_0DE2C(arg0);
        break;
    }
    func_0F704();
    return 0;
}

/* 0x0c838, 160 bytes, snd989 export 27 */
void snd989_export27(u32 arg0) {
    s32 *temp_v0;
    s32 temp_s0;

    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x50B);
    switch (temp_s0) {                              // irregular
    default:
    case 5:
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 != NULL) {
            func_0DFD0(temp_v0, 1);
        }
        break;
    case 4:
        snd989_export50(arg0);
        break;
    }
    func_0F704();
}

/* 0x0c8d8, 160 bytes, snd989 export 28 */
void snd989_export28(u32 arg0) {
    s32 *temp_v0;
    s32 temp_s0;

    temp_s0 = (arg0 >> 0x18) & 0x1F;
    func_0F59C(0x50C);
    switch (temp_s0) {                              // irregular
    default:
    case 5:
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 != NULL) {
            func_0E03C(temp_v0, 1);
        }
        break;
    case 4:
        snd989_export52(arg0);
        break;
    }
    func_0F704();
}

/* 0x0c978, 236 bytes, snd989 export 30 */
void snd989_export30(s32 *arg0, ? arg1) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;

    if (arg0 != NULL) {
        func_0F59C(0x50D);
        if (arg0->unk0 == 0x6B6C4253) {
            var_s0 = 0;
            if (arg0->unk16 > 0) {
                var_s1 = 0;
                do {
                    var_s0 += 1;
                    func_0E5D4(arg0->unk1C + var_s1, arg1, 0);
                    var_s1 += 0xC;
                } while (var_s0 < arg0->unk16);
            }
        } else {
            var_s0_2 = 0;
            if (arg0->unk14 > 0) {
                var_s1_2 = 0;
                do {
                    var_s0_2 += 1;
                    func_0E5D4(arg0->unk1C + var_s1_2, arg1, 0);
                    var_s1_2 += 0x1C;
                } while (var_s0_2 < arg0->unk14);
            }
        }
        func_0F704();
    }
}

/* 0x0ca64, 36 bytes */
void func_0CA64(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (var_a0 >= 0x80) {
        var_a0 = 0x7F;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    D_1E190 = var_a0;
}

/* 0x0ca88, 16 bytes */
s32 func_0CA88(void) {
    return D_1E190;
}

/* 0x0ca98, 116 bytes */
s32 *func_0CA98(? *arg0) {
    s32 var_a1;
    void *temp_a2;

    var_a1 = D_1D990;
    if (var_a1 != 0) {
loop_1:
        if (!(var_a1->unk8 & 0x100) || (temp_a2 = var_a1->unk38, (temp_a2->unk0 != arg0->unk0)) || (temp_a2->unk4 != arg0->unk4)) {
            var_a1 = var_a1->unk30;
            if (var_a1 == 0) {
                // Duplicate return node #5. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_1;
        }
        return (s32 *) var_a1;
    }
    return NULL;
}

/* 0x0cb0c, 408 bytes */
s32 func_0CB0C(s32 *arg0, ? *arg1, s32 **arg2) {
    s32 *temp_v0_2;
    s32 *var_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_s0;
    void *temp_s0;

    if (arg0 != NULL) {
        if (arg0->unk0 == 0x6B6C4253) {
            if (!(arg0->unk8 & 0x100)) {
                return -1;
            }
            temp_s0 = arg0->unk38;
            temp_s1 = temp_s0->unk8;
            temp_v0_2 = ((temp_s0 + (func_0CCA4(arg1) * 2))->unk18 * 0x14) + temp_s1;
            if (*temp_v0_2 != 0) {
                var_a0 = temp_v0_2;
loop_12:
                if ((var_a0->unk0 == arg1->unk0) && (var_a0->unk4 == arg1->unk4) && (var_a0->unk8 == arg1->unk8) && (var_a0->unkC == arg1->unkC)) {
                    if (arg2 != NULL) {
                        *arg2 = arg0;
                    }
                    return (s32) var_a0->unk10;
                }
                var_a0 += 0x14;
                if (*var_a0 == 0) {
                    goto block_20;
                }
                goto loop_12;
            }
block_20:
            // Duplicate return node #21. Try simplifying control flow for better match
            return -1;
        }
        // Duplicate return node #21. Try simplifying control flow for better match
        return -1;
    }
    var_s0 = D_1D990;
    if (var_s0 != 0) {
        var_a0_2 = var_s0;
loop_6:
        temp_v0 = func_0CB0C((s32 *) var_a0_2, arg1, arg2);
        if (temp_v0 < 0) {
            var_s0 = var_s0->unk30;
            var_a0_2 = var_s0;
            if (var_s0 == 0) {
                return -1;
            }
            goto loop_6;
        }
        *arg2 = (s32 *) var_s0;
        return temp_v0;
    }
    return -1;
}

/* 0x0cca4, 68 bytes */
s32 func_0CCA4(? *arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = arg0->unk0 + arg0->unk4 + arg0->unk8 + arg0->unkC;
    if (var_v1 < 0) {
        var_v1 = -var_v1;
    }
    var_v0 = var_v1;
    if (var_v1 < 0) {
        var_v0 = var_v1 + 0x1F;
    }
    return var_v1 - ((var_v0 >> 5) << 5);
}

/* 0x0cce8, 192 bytes */
s32 func_0CCE8(void *arg0, s32 arg1, s32 arg2, void **arg3) {
    s32 var_t0;
    s32 var_t1;
    s8 temp_v1;
    void **var_a3;
    void *temp_v0;
    void *var_a0;

    var_a3 = arg3;
    var_t1 = 0;
    if (arg1 >= arg0->unk16) {
        func_020E8(0x4E, NULL, NULL, NULL, NULL);
        return 0;
    }
    temp_v0 = (arg1 * 8) + arg0->unk20;
    temp_v1 = temp_v0->unk0;
    var_t0 = 0;
    if (temp_v1 > 0) {
        var_a0 = temp_v0->unk4;
loop_4:
        if ((arg2 >= var_a0->unk6) && (var_a0->unk7 >= arg2)) {
            *var_a3 = var_a0;
            var_a3 += 4;
            var_t1 += 1;
        }
        var_t0 += 1;
        var_a0 += 0x18;
        if ((var_t0 < temp_v1) && (var_t0 < 0x20)) {
            goto loop_4;
        }
    }
    return var_t1;
}

/* 0x0cda8, 88 bytes, snd989 export 123 */
void snd989_export123(s32 arg0) {
    s32 temp_v0;
    u16 var_v0;

    D_1E1C4 = arg0;
    temp_v0 = sceSdGetParam(0x801);
    if (D_1E1C4 == 0) {
        var_v0 = temp_v0 & 0xFFFC;
    } else {
        var_v0 = (temp_v0 | 3) & 0xFFFF;
    }
    sceSdSetParam(0x801, var_v0);
}

/* 0x0ce00, 80 bytes, snd989 export 102 */
void snd989_export102(s32 arg0, s32 arg1) {
    if (arg0 & 1) {
        func_0CE50(0);
    }
    if (arg0 & 2) {
        func_0CE50(1, arg1);
    }
}

/* 0x0ce50, 400 bytes */
void func_0CE50(s32 arg0, s32 arg1) {
    s32 sp18;
    s32 *temp_s1;
    s32 *temp_s2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_s1;

    if (D_1E194[arg0] > 0) {
        func_0D0E4(arg0, 0, 0, 0);
    }
    temp_s1 = &D_1E1A4[arg0];
    if (*temp_s1 > 0) {
        temp_s0 = CpuSuspendIntr(&sp18);
        func_0EF68(D_1E19C[arg0], D_1E1C8[*temp_s1]);
        var_s1 = arg0 * 4;
        if (temp_s0 == 0) {
            CpuResumeIntr(sp18);
            goto block_5;
        }
    } else {
block_5:
        var_s1 = arg0 * 4;
    }
    temp_s2 = var_s1 + D_1E1A4;
    *temp_s2 = arg1;
    if (arg1 > 0) {
        temp_s0_2 = CpuSuspendIntr(&sp18);
        temp_v0 = func_0EE48(D_1E1C8[arg1]);
        *(var_s1 + D_1E19C) = temp_v0;
        if (temp_v0 == 0) {
            if (temp_s0_2 == 0) {
                CpuResumeIntr(sp18);
            }
            *(var_s1 + D_1E194) = -1;
            *temp_s2 = -1;
            func_020E8(0x55, NULL, NULL, NULL, NULL);
            return;
        }
        if (temp_s0_2 == 0) {
            CpuResumeIntr(sp18);
        }
    }
}

/* 0x0cfe0, 164 bytes, snd989 export 101 */
void snd989_export101(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 & 1) {
        func_0D0E4(0, arg3, arg4);
        func_0D4EC(0, arg2, (s16) arg2);
    }
    if (arg0 & 2) {
        func_0D0E4(1, arg1, arg3, arg4);
        func_0D4EC(1, arg2, (s16) arg2);
    }
}

/* 0x0d084, 96 bytes, snd989 export 21 */
void snd_SetReverbType(s32 arg0, s32 arg1) {
    if (arg0 & 1) {
        func_0D0E4(0, 0, 0);
    }
    if (arg0 & 2) {
        func_0D0E4(1, arg1, 0, 0);
    }
}

/* 0x0d0e4, 908 bytes */
s32 func_0D0E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18;
    s32 sp1C;
    s16 sp20;
    s16 sp22;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s16 temp_v0_3;
    s32 *temp_a2;
    s32 *temp_s2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_1E194[arg0] == arg1) {
        sp18 = arg0;
        sp1C = arg1;
        sp20 = 0;
        sp22 = 0;
        sp24 = arg2;
        sp28 = arg3;
        sceSdSetEffectAttr(arg0, &sp18);
        return 0;
    }
    temp_v0 = D_1E1A4[arg0];
    if ((temp_v0 > 0) && ((u32) D_1E1C8[temp_v0] < (u32) D_1E1C8[arg1])) {
        func_020E8(0x57, NULL, NULL, NULL, NULL);
        return -0xD;
    }
    temp_s2 = &D_1E194[arg0];
    if (*temp_s2 > 0) {
        temp_s0 = CpuSuspendIntr(&sp2C);
        sceSdSetCoreAttr((arg0 | 2) & 0xFFFF, 0);
        sceSdSetParam((arg0 | 0xB80) & 0xFFFF, 0U);
        sceSdSetParam((arg0 | 0xC80) & 0xFFFF, 0U);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp2C);
        }
        if (*temp_s2 > 0) {
            if (D_1E1A4[arg0] <= 0) {
                temp_s0_2 = CpuSuspendIntr(&sp2C);
                func_0EF68(D_1E19C[arg0], D_1E1C8[*temp_s2]);
                if (temp_s0_2 == 0) {
                    CpuResumeIntr(sp2C);
                }
                goto block_13;
            }
            goto block_21;
        }
        goto block_12;
    }
block_12:
block_13:
    if (D_1E1A4[arg0] <= 0) {
        temp_s0_3 = CpuSuspendIntr(&sp2C);
        if (arg1 != 0) {
            temp_v0_2 = func_0EE48(D_1E1C8[arg1]);
            D_1E19C[arg0] = temp_v0_2;
            if (temp_v0_2 == 0) {
                if (temp_s0_3 == 0) {
                    CpuResumeIntr(sp2C);
                }
                D_1E194[arg0] = -1;
                func_020E8(0x56, NULL, NULL, NULL, NULL);
                return -0xB;
            }
        }
        if (temp_s0_3 == 0) {
            CpuResumeIntr(sp2C);
        }
        goto block_21;
    }
block_21:
    func_03948(arg0);
    if (arg1 != 0) {
        temp_a2 = &D_1E19C[arg0];
        sceSdSetAddr((arg0 | 0x1D00) & 0xFFFF, *temp_a2 - 1 + D_1E1C8[arg1], (s32) temp_a2);
    }
    sp18 = arg0;
    sp1C = arg1;
    sp20 = 0;
    sp22 = 0;
    sp24 = arg2;
    sp28 = arg3;
    sceSdSetEffectAttr(arg0, &sp18);
    if (arg1 != 0) {
loop_26:
        temp_v0_3 = snd989_export88();
        if (temp_v0_3 == -1) {
            DelayThread(0x8235);
            goto loop_26;
        }
        temp_a3 = temp_v0_3 + 1;
        D_1E1B4[arg0] = temp_a3;
        D_1E1BC[arg0] = 0xA;
        sceSdClearEffectWorkArea(arg0, temp_v0_3, arg1, temp_a3);
    }
    D_1E194[arg0] = arg1;
    return 0;
}

/* 0x0d470, 124 bytes, snd989 export 22 */
void snd_SetReverbDepth(s32 arg0, s32 arg1, s16 arg2) {
    if (arg0 & 1) {
        func_03948(0);
        func_0D4EC(0, arg1, arg2);
    }
    if (arg0 & 2) {
        func_03948(1);
        func_0D4EC(1, arg1, arg2);
    }
}

/* 0x0d4ec, 172 bytes */
void func_0D4EC(s32 arg0, s16 arg1, s16 arg2) {
    s32 sp10;
    s16 *temp_s0;
    s16 *temp_s1;
    s32 temp_s0_2;

    temp_s0 = &D_1E1AC[arg0];
    *temp_s0 = arg1;
    temp_s1 = &D_1E1B0[arg0];
    *temp_s1 = arg2;
    if (D_1E1B4[arg0] == 0) {
        temp_s0_2 = CpuSuspendIntr(&sp10);
        sceSdSetParam((arg0 | 0xB80) & 0xFFFF, (u16) *temp_s0);
        sceSdSetParam((arg0 | 0xC80) & 0xFFFF, (u16) *temp_s1);
        if (temp_s0_2 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x0d598, 272 bytes */
void func_0D598(void) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;

    if (*D_1E1BC != 0) {
        temp_v0 = *D_1E1BC - 1;
        *D_1E1BC = temp_v0;
        if (temp_v0 == 0) {
            temp_s0 = CpuSuspendIntr(&sp10);
            sceSdSetParam(0xB80, (u16) *D_1E1AC);
            sceSdSetParam(0xC80, (u16) *D_1E1B0);
            sceSdSetCoreAttr(2, 1);
            if (temp_s0 == 0) {
                CpuResumeIntr(sp10);
            }
            snd989_export89(*D_1E1B4 - 1);
            *D_1E1B4 = 0;
        }
    }
    temp_v0_2 = D_1E1C0 - 1;
    if (D_1E1C0 != 0) {
        D_1E1C0 = temp_v0_2;
        if (temp_v0_2 == 0) {
            temp_s0_2 = CpuSuspendIntr(&sp10);
            sceSdSetParam(0xB81, D_1E1AE);
            sceSdSetParam(0xC81, D_1E1B2);
            sceSdSetCoreAttr(3, 1);
            if (temp_s0_2 == 0) {
                CpuResumeIntr(sp10);
            }
            snd989_export89(D_1E1B8 - 1);
            D_1E1B8 = 0;
        }
    }
    func_03970();
}

/* 0x0d6a8, 76 bytes */
void func_0D6A8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    if (arg1 > 0) {
        do {
            var_a0->unk0 = (var_v1 << 0x10) | (arg2 << 0x18) | 1;
            var_a0->unk4 = 0;
            var_a0->unk8 = 0;
            var_a0->unk16 = 0;
            var_a0->unk17 = 0;
            var_a0->unk1C = 0;
            var_a0->unk18 = 0;
            var_v1 += 1;
            var_a0 += arg3;
        } while (var_v1 < arg1);
    }
}

/* 0x0d6f4, 92 bytes */
void func_0D6F4(void) {
    ? *var_v0;
    s32 var_v1;

    func_0D6A8(&D_1EF6C, 0x40, 5, 0x124);
    var_v0 = &D_2386C;
    var_v1 = 0x3F;
    do {
        var_v0->unk0 = 0;
        var_v0->unkC = 0;
        var_v1 -= 1;
        var_v0 += 0x24;
    } while (var_v1 >= 0);
    D_1E1F4 = NULL;
    D_1E1F0 = NULL;
}

/* 0x0d750, 220 bytes */
s32 *func_0D750(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 *var_s0;
    s32 temp_a1;
    s32 var_a0;

    var_s0 = arg0;
    var_a0 = 0;
    temp_a1 = CpuSuspendIntr(&sp10);
    if (arg1 > 0) {
loop_2:
        if (var_s0->unk4 == 0) {
            var_s0->unk24 = 0;
            var_s0->unk20 = 0;
            var_s0->unk28 = 0;
            var_s0->unk2C = 0;
            var_s0->unk30 = 0;
            var_s0->unk16 = 0;
            var_s0->unk0 = ((var_s0->unk0 + 1) & 0xFFFF) | (var_a0 << 0x10) | (arg2 << 0x18);
            if (temp_a1 == 0) {
                CpuResumeIntr(sp10);
            }
            return var_s0;
        }
        var_a0 += 1;
        var_s0 += arg3;
        if (var_a0 >= arg1) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    if (temp_a1 == 0) {
        CpuResumeIntr(sp10);
    }
    return NULL;
}

/* 0x0d82c, 316 bytes */
s32 func_0D82C(s32 **arg0, s16 arg1, s32 arg2, s32 **arg3) {
    s32 *var_t0;
    s32 *var_t2;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_a0;
    u16 temp_t1;
    u8 temp_t4;

    var_t3 = 0;
    var_t0 = D_1E1F0;
    var_t2 = NULL;
    if (arg0->unk5 == 0) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return 0;
    }
    if (arg3 != NULL) {
        *arg3 = NULL;
    }
    temp_t4 = (u8) arg0->unk5;
    var_v0 = temp_t4 << 0x18;
    if (var_t0 != NULL) {
        do {
            if (((var_t0->unk3 & 0x1F) == 5) && (((arg2 != 0) && (var_t0->unk120 == arg0)) || (var_t0->unk4 == arg0)) && ((var_t3 += 1, (var_t2 == NULL)) || ((temp_t1 = arg0->unk6, var_v0_2 = temp_t1 & 0x20, ((temp_t1 & 0x10) != 0)) && (var_v0_2 = temp_t1 & 0x20, ((var_t0->unk3A < var_t2->unk3A) != 0))) || ((var_v0_2 != 0) && ((u32) var_t0->unk11C < (u32) var_t2->unk11C)))) {
                var_t2 = var_t0;
            }
            var_t0 = var_t0->unk24;
            var_v0 = temp_t4 << 0x18;
        } while (var_t0 != NULL);
    }
    if (((var_v0 >> 0x18) - 1) < var_t3) {
        if ((var_t2 != NULL) && (((temp_a0 = arg0->unk6, var_v0_3 = temp_a0 & 0x20, ((temp_a0 & 0x10) != 0)) && (var_v0_3 = temp_a0 & 0x20, ((var_t2->unk3A < arg1) != 0))) || (var_v0_3 != 0))) {
            *arg3 = var_t2;
            // Duplicate return node #23. Try simplifying control flow for better match
            return 1;
        }
        return 0;
    }
    return 1;
}

/* 0x0d968, 116 bytes */
s32 *func_0D968(void *arg0) {
    s32 *sp10;
    s32 *var_v0;

    if ((arg0 != NULL) && (arg0->unk6 & 8)) {
        var_v0 = NULL;
        if (func_0D82C(&sp10) != 0) {
            if (sp10 != NULL) {
                func_0E3E4(sp10, 1, 0, 1);
            }
            goto block_5;
        }
    } else {
block_5:
        var_v0 = func_0D750(&D_1EF6C, 0x40, 5, 0x124);
    }
    return var_v0;
}

/* 0x0d9dc, 164 bytes */
void func_0D9DC(s32 *arg0) {
    s32 sp10;
    s32 temp_a1;

    temp_a1 = CpuSuspendIntr(&sp10);
    arg0->unk20 = NULL;
    arg0->unk24 = 0;
    arg0->unk0 |= 0x80000000;
    if (D_1E1F4 == NULL) {
        D_1E1F0 = arg0;
        goto block_6;
    }
    if (D_1E1F4 == arg0) {
        printf("989snd: Crap... active sound list problem!\n", temp_a1);
loop_4:
        goto loop_4;
    }
    D_1E1F4->unk24 = arg0;
    arg0->unk20 = (s32 *) D_1E1F4;
block_6:
    D_1E1F4 = arg0;
    if (temp_a1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x0da80, 708 bytes */
void func_0DA80(s32 *arg0, s32 arg1) {
    s32 sp18;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *var_v1;
    s32 *var_v1_2;
    s32 *var_v1_3;
    s32 temp_s2;
    s32 var_s1;
    void *temp_a0;
    void *temp_v1_3;
    void *temp_v1_4;

    var_s1 = arg1;
    if ((var_s1 == 0) && (arg0->unk28 == NULL) && (arg0->unk2C != NULL)) {
        func_020E8(0x78, NULL, NULL, NULL, NULL);
        var_s1 = 1;
    }
    temp_s2 = CpuSuspendIntr(&sp18);
    if ((var_s1 != 0) && (arg0->unk2C != NULL)) {
        do {
            func_0DA80(arg0->unk2C, var_s1);
        } while (arg0->unk2C != NULL);
    }
    temp_a0 = arg0->unk8;
    if (temp_a0 != NULL) {
        func_0E954(temp_a0);
        arg0->unk8 = NULL;
    }
    temp_v1 = arg0->unk20;
    if (temp_v1 != NULL) {
        if (temp_v1->unk24 != arg0) {
            printf("list problem 1!\n");
            func_0EB3C(arg0);
        } else {
            temp_v1->unk24 = (s32 *) arg0->unk24;
        }
    } else {
        D_1E1F0 = arg0->unk24;
    }
    temp_v1_2 = arg0->unk24;
    if (temp_v1_2 != NULL) {
        if (temp_v1_2->unk20 != arg0) {
            printf("list problem 2!\n");
            func_0EB3C(arg0);
        } else {
            temp_v1_2->unk20 = (s32 *) arg0->unk20;
        }
    } else {
        D_1E1F4 = arg0->unk20;
    }
    temp_v1_3 = arg0->unk28;
    if (temp_v1_3 != NULL) {
        temp_v0 = temp_v1_3->unk2C;
        if (temp_v0 == arg0) {
            temp_v1_3->unk2C = (s32 *) arg0->unk30;
            goto block_28;
        }
        var_v1 = temp_v0;
loop_24:
        if (var_v1 != NULL) {
            if (var_v1->unk30 == arg0) {
                if (var_v1 != NULL) {
                    var_v1->unk30 = (s32 *) arg0->unk30;
block_28:
                    var_v1_2 = arg0->unk2C;
                    if (var_v1_2 != NULL) {
                        do {
                            var_v1_2->unk28 = (void *) arg0->unk28;
                            var_v1_2 = var_v1_2->unk30;
                        } while (var_v1_2 != NULL);
                    }
                    temp_v1_4 = arg0->unk28;
                    temp_v0_2 = temp_v1_4->unk2C;
                    if (temp_v0_2 == NULL) {
                        temp_v1_4->unk2C = (s32 *) arg0->unk2C;
                        goto block_40;
                    }
                    var_v1_3 = temp_v0_2;
                    if (var_v1_3->unk30 != 0) {
loop_33:
                        var_v1_3 = var_v1_3->unk30;
                        if (var_v1_3 != NULL) {
                            if (var_v1_3->unk30 == 0) {
                                goto block_35;
                            }
                            goto loop_33;
                        }
                        goto block_36;
                    }
block_35:
                    if (var_v1_3 == NULL) {
                        goto block_36;
                    }
                    var_v1_3->unk30 = (s32 *) arg0->unk2C;
block_40:
                    goto block_41;
                }
                goto block_36;
            }
            var_v1 = var_v1->unk30;
            goto loop_24;
        }
block_36:
        if (temp_s2 == 0) {
            CpuResumeIntr(sp18);
        }
        func_020E8(0x74, NULL, NULL, NULL, NULL);
        return;
    }
block_41:
    arg0->unk4 = 0;
    arg0->unk0 &= 0x7FFFFFFF;
    if (temp_s2 == 0) {
        CpuResumeIntr(sp18);
    }
}

/* 0x0dd44, 232 bytes */
void func_0DD44(u32 *arg0, u32 arg1) {
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *var_v1;

    func_0F59C(0x4A);
    temp_v0 = func_0DE2C(arg1);
    if (temp_v0 == NULL) {
        func_0F704((u8 *) temp_v0);
        return;
    }
    if ((arg0 == temp_v0) || (temp_v0->unk28 != NULL)) {
        func_020E8(0x75, NULL, NULL, NULL, NULL);
        func_0F704();
        return;
    }
    temp_v0->unk28 = arg0;
    temp_v0_2 = arg0->unk2C;
    var_v1 = temp_v0_2;
    if (temp_v0_2 == NULL) {
        arg0->unk2C = temp_v0;
    } else {
        if (var_v1->unk30 != 0) {
            do {
                var_v1 = var_v1->unk30;
            } while (var_v1->unk30 != 0);
        }
        var_v1->unk30 = temp_v0;
    }
    func_0F704((u8 *) temp_v0);
}

/* 0x0de2c, 288 bytes */
s32 *func_0DE2C(u32 arg0) {
    s32 *var_v0;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_a0;
    u32 var_a1;

    var_a1 = arg0;
    temp_a2 = (var_a1 >> 0x10) & 0xFF;
    temp_a3 = (var_a1 >> 0x18) & 0x1F;
    var_v0 = NULL;
    if (var_a1 != 0) {
        var_a0 = 0x64;
        if (var_a1 == -1U) {
            var_a1 = 0;
            goto block_3;
        }
        if (temp_a2 < 0) {
            var_a0 = 0x65;
            goto block_3;
        }
        if (temp_a3 == 5) {
            if (temp_a2 >= 0x40) {
                var_a0 = 0x65;
                goto block_3;
            }
            var_v0 = (temp_a2 * 0x124) + &D_1EF6C;
            if (*var_v0 != var_a1) {
                goto block_11;
            }
            // Duplicate return node #16. Try simplifying control flow for better match
            return var_v0;
        }
block_11:
        var_v0 = NULL;
        if (temp_a3 == 4) {
            var_a0 = 0x65;
            if ((D_1E2F0 - 1) < temp_a2) {
block_3:
                func_020E8(var_a0, (s8 *) var_a1, NULL, NULL);
                return NULL;
            }
            var_v0 = (temp_a2 * 0x58) + D_1E2EC;
            if (*var_v0 != var_a1) {
                var_v0 = NULL;
            }
            // Duplicate return node #16. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #16. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0df4c, 132 bytes */
void func_0DF4C(u32 arg0) {
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_t0;

    temp_t0 = (arg0 >> 0x10) & 0xFF;
    temp_a0 = (arg0 >> 0x18) & 0x1F;
    if (temp_a0 != 4) {
        if (temp_a0 == 5) {
            var_a0 = (temp_t0 * 0x124) + &D_1EF6C;
            goto block_4;
        }
    } else {
        var_a0 = D_1E2EC + (temp_t0 * 0x58);
block_4:
        func_0E3E4(var_a0);
    }
}

/* 0x0dfd0, 108 bytes */
void func_0DFD0(s32 *arg0, s32 arg1) {
    s32 *temp_a0;
    s32 *var_a0;
    s32 *var_s0;

    if (arg1 != 0) {
        temp_a0 = arg0->unk2C;
        var_s0 = temp_a0;
        if (temp_a0 != NULL) {
            var_a0 = var_s0;
            do {
                func_0DFD0(var_a0, 1);
                var_s0 = var_s0->unk30;
                var_a0 = var_s0;
            } while (var_s0 != NULL);
        }
    }
    arg0->unk16 = (u8) (arg0->unk16 | 2);
    func_19B80(arg0);
}

/* 0x0e03c, 108 bytes */
void func_0E03C(s32 *arg0, s32 arg1) {
    s32 *temp_a0;
    s32 *var_a0;
    s32 *var_s0;

    if (arg1 != 0) {
        temp_a0 = arg0->unk2C;
        var_s0 = temp_a0;
        if (temp_a0 != NULL) {
            var_a0 = var_s0;
            do {
                func_0E03C(var_a0, 1);
                var_s0 = var_s0->unk30;
                var_a0 = var_s0;
            } while (var_s0 != NULL);
        }
    }
    func_19E18(arg0);
    arg0->unk16 = (u8) (arg0->unk16 & 0xFD);
}

/* 0x0e0a8, 204 bytes, snd989 export 67 */
void snd_PauseAllSoundsInGroup(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;

    var_s0 = D_1E1F0;
    func_0F59C(0x4B);
    if (var_s0 != NULL) {
        do {
            if ((arg0 & (1 << var_s0->unk17)) && !(var_s0->unk16 & 2)) {
                temp_a0 = var_s0->unk0;
                if ((((u32) temp_a0 >> 0x18) & 0x1F) == 4) {
                    snd989_export50((u32) temp_a0);
                } else {
                    func_0DFD0(var_s0, 1);
                }
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
    func_0F704();
}

/* 0x0e174, 160 bytes */
void snd_StopAllSoundsInGroup(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;

    var_s0 = D_1E1F0;
    func_0F59C(0x4C);
    if (var_s0 != NULL) {
        do {
            if (arg0 & (1 << var_s0->unk17)) {
                temp_a0 = var_s0->unk0;
                if (temp_a0 & 0x80000000) {
                    snd_StopSound((u32) temp_a0);
                }
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
    func_0F704();
}

/* 0x0e214, 204 bytes, snd989 export 68 */
void snd_ContinueAllSoundsInGroup(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;

    var_s0 = D_1E1F0;
    func_0F59C(0x4D);
    if (var_s0 != NULL) {
        do {
            if ((arg0 & (1 << var_s0->unk17)) && (var_s0->unk16 & 2)) {
                temp_a0 = var_s0->unk0;
                if ((((u32) temp_a0 >> 0x18) & 0x1F) == 4) {
                    snd989_export52((u32) temp_a0);
                } else {
                    func_0E03C(var_s0, 1);
                }
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
    func_0F704();
}

/* 0x0e2e0, 260 bytes, snd989 export 31 */
void snd_StopAllSounds(void) {
    s32 sp10;
    s32 *var_s1;

    var_s1 = D_1E1F0;
    func_0F59C(0x4E);
    if (var_s1 != NULL) {
        do {
            if (!(var_s1->unk0 & 0x80000000)) {
                printf("testing deactivated handler on the active list!\n");
            }
            if ((var_s1->unk28 == 0) && !(var_s1->unk16 & 4)) {
                func_0E3E4(var_s1, 1, 1, 0);
            }
            var_s1 = var_s1->unk24;
        } while (var_s1 != NULL);
    }
    sp10 = -1;
    sp10.unk4 = -1;
    func_198F8(&sp10, 1);
    func_0F704();
    if (D_1E1F0 != NULL) {
        do {
            DelayThread(0x80E8);
        } while (D_1E1F0 != NULL);
    }
}

/* 0x0e3e4, 496 bytes */
void func_0E3E4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_a0;
    s32 *temp_a0_4;
    s32 *var_a0;
    s32 *var_s0;
    s32 temp_a0_2;
    s32 var_s1;
    s32 var_s5;
    s32 var_s6;
    u32 temp_a1;
    u8 temp_v1;
    void *temp_a0_3;

    var_s1 = arg1;
    var_s5 = 1;
    func_0F59C(0x4F);
    var_s6 = 0;
    if (arg0->unk0 >= 0) {
        func_0F704();
        return;
    }
    temp_v1 = arg0->unk16;
    if (temp_v1 & 4) {
        var_s6 = 1;
        var_s1 = 1;
    }
    arg0->unk16 = (u8) (temp_v1 | 4);
    if (var_s1 != 0) {
        temp_a0 = arg0->unk2C;
        if (temp_a0 != NULL) {
            var_s0 = temp_a0;
            var_a0 = var_s0;
            do {
                func_0E3E4(var_a0, var_s1, arg2, arg3);
                var_s0 = var_s0->unk30;
                var_a0 = var_s0;
            } while (var_s0 != NULL);
        }
    }
    temp_a0_2 = arg0->unk0;
    temp_a1 = ((u32) temp_a0_2 >> 0x18) & 0x1F;
    switch (temp_a1) {                              // irregular
    case 5:
        if (var_s6 != 0) {
            func_04838(arg0, 1, arg3);
        } else if (func_04838(arg0, arg2, arg3) != 0) {
            var_s5 = 0;
        }
        break;
    case 2:
        temp_a0_3 = arg0->unk4->unk18;
        temp_a0_3->unk6 = (u8) (temp_a0_3->unk6 & 0xFD);
        break;
    case 4:
        var_s5 = 0;
        snd989_export55(temp_a0_2, temp_a1);
        break;
    }
    if (var_s5 != 0) {
        snd989_export71(1, 0x4A);
        temp_a0_4 = arg0 + 0x18;
        if ((arg2 != 0) || (arg0->unk16 & 2)) {
            func_198F8(temp_a0_4, 1);
        } else {
            func_19740(temp_a0_4, 1);
        }
        snd989_export74();
        if (arg0->unk0 < 0) {
            func_0DA80(arg0, 0);
        }
    }
    func_0F704();
}

/* 0x0e5d4, 124 bytes */
void func_0E5D4(void *arg0, ? arg1, ? arg2) {
    s32 *var_s0;

    var_s0 = D_1E1F0;
    if (var_s0 != NULL) {
        do {
            if (var_s0->unk4 == arg0) {
                func_0DF4C((u32) var_s0->unk0, 1, arg1, arg2);
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
}

/* 0x0e650, 88 bytes */
s32 func_0E650(u32 *arg0, s32 arg1) {
    s32 *var_a0;

    var_a0 = arg0->unk2C;
loop_4:
    if (var_a0 == NULL) {
        return 0;
    }
    if (var_a0->unk4 != arg1) {
        var_a0 = var_a0->unk30;
        goto loop_4;
    }
    func_0E3E4(var_a0, 1, 0, 0);
    return 1;
}

/* 0x0e6a8, 120 bytes */
s32 func_0E6A8(s32 *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_hi;

    var_a1 = arg1;
    if (var_a1 < 0x30) {
        var_hi = arg1 / 6;
loop_2:
        temp_v1 = (var_hi >> 2) - (var_a1 >> 0x1F);
        if (!(*(arg0 + 0x18 + (temp_v1 * 4)) & (1 << (var_a1 - (temp_v1 * 0x18))))) {
            var_a1 += 1;
            var_hi = var_a1 / 6;
            if (var_a1 >= 0x30) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return -1;
            }
            goto loop_2;
        }
        return var_a1;
    }
    return -1;
}

/* 0x0e720, 176 bytes */
s32 func_0E720(void) {
    s32 *var_s0;
    s32 temp_v1;
    s32 var_s1;

    var_s0 = D_1E1F0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v1 = var_s0->unk30;
            if ((var_s0->unk2C != 0) || (var_s0->unk28 != 0) || (temp_v1 != 0)) {
                printf("Handler 0x%8.8x p -> 0x%8.8x c -> 0x%8.8x s -> 0x%8.8x\n", var_s0, var_s0->unk28, var_s0->unk2C, temp_v1);
            } else {
                printf("Handler 0x%8.8x\n", var_s0);
            }
            var_s0 = var_s0->unk24;
            var_s1 += 1;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0e7d0, 224 bytes */
void func_0E7D0(void) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    void *temp_a0_2;

    var_s0 = D_1E1F0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_a0 = var_s0->unk3 & 0x1F;
            if (temp_a0 != 4) {
                if ((temp_a0 == 5) && !(var_s0->unk16 & 2)) {
                    var_s1 = func_04774(var_s0);
                }
            } else {
                func_11EFC(var_s0);
            }
            if (var_s1 == 0) {
                temp_a0_2 = var_s0->unk8;
                if ((temp_a0_2 != NULL) && !(var_s0->unk16 & 2)) {
                    var_s1 = func_0E8B0(temp_a0_2, var_s0);
                }
                if (var_s1 != 0) {
                    goto block_11;
                }
            } else {
block_11:
                func_0E3E4(var_s0, 1, 0, 0);
                var_s1 = 0;
            }
            var_s0 = var_s0->unk24;
        } while (var_s0 != NULL);
    }
}

/* 0x0e8b0, 164 bytes */
s32 func_0E8B0(void *arg0, s32 *arg1) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = arg0->unkC;
    if ((temp_a0 == NULL) || (var_v0 = 1, (func_0E8B0(temp_a0) != 1))) {
        if (arg0->unk0 >= 0) {
            if (arg0->unk8 == 1) {
                arg0->unk4 = (s32) (arg0->unk4 - 1);
            }
            if (arg0->unk4 != 0) {
                goto block_6;
            }
            var_v0 = arg0->unk10(arg0, arg1);
            // Duplicate return node #8. Try simplifying control flow for better match
            return var_v0;
        }
block_6:
        return 0;
    }
    return var_v0;
}

/* 0x0e954, 60 bytes */
void func_0E954(void *arg0) {
    void *temp_a0;

    temp_a0 = arg0->unkC;
    if (temp_a0 != NULL) {
        func_0E954(temp_a0);
    }
    arg0->unk0 = 0;
}

/* 0x0e990, 52 bytes */
void func_0E990(u32 *arg0) {
    ? *temp_v0;

    temp_v0 = func_0E9C4();
    if (temp_v0 != NULL) {
        func_0EA8C(arg0, temp_v0);
    }
}

/* 0x0e9c4, 56 bytes */
? *func_0E9C4(s32 *arg0, s32 arg1) {
    ? *var_v1;

    var_v1 = arg0->unk8;
loop_2:
    if ((var_v1 != NULL) && !(var_v1->unk0 & arg1)) {
        var_v1 = var_v1->unkC;
        goto loop_2;
    }
    return var_v1;
}

/* 0x0e9fc, 72 bytes */
? *func_0E9FC(void) {
    ? *var_v1;
    s32 var_a0;

    var_a0 = 0;
    var_v1 = &D_2386C;
loop_1:
    var_a0 += 1;
    if (!(var_v1->unk0 & 1)) {
        var_v1->unk0 = 1;
        var_v1->unkC = 0;
        return var_v1;
    }
    var_v1 += 0x24;
    if (var_a0 >= 0x40) {
        return NULL;
    }
    goto loop_1;
}

/* 0x0ea44, 72 bytes */
void func_0EA44(s32 *arg0, ? *arg1) {
    ? *temp_v0;
    ? *var_v1;

    temp_v0 = arg0->unk8;
    var_v1 = temp_v0;
    if (temp_v0 == NULL) {
        arg0->unk8 = arg1;
        return;
    }
    if (var_v1->unkC != 0) {
        do {
            var_v1 = var_v1->unkC;
        } while (var_v1->unkC != 0);
    }
    var_v1->unkC = arg1;
}

/* 0x0ea8c, 176 bytes */
void func_0EA8C(u32 *arg0, ? *arg1) {
    s32 sp10;
    s32 temp_v0;
    void *temp_v0_2;
    void *var_v1;

    if (arg1 != NULL) {
        temp_v0 = CpuSuspendIntr(&sp10);
        arg1->unk0 = (s32) (arg1->unk0 & ~1);
        var_v1 = arg0->unk8;
        if (arg1 == var_v1) {
            arg0->unk8 = (void *) arg1->unkC;
        } else if (var_v1 != NULL) {
            do {
                temp_v0_2 = var_v1->unkC;
                if (temp_v0_2 == arg1) {
                    var_v1->unkC = (void *) temp_v0_2->unkC;
                    var_v1 = NULL;
                } else {
                    var_v1 = temp_v0_2;
                }
            } while (var_v1 != NULL);
        }
        if (temp_v0 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x0eb3c, 484 bytes */
void func_0EB3C(s32 *arg0) {
    s32 temp_v1;
    u32 temp_a3;
    void *temp_s0;
    void *temp_v1_2;

    printf("Sound Handle Info (Tick = %d):\n", snd989_export70());
    printf("     Type: %s\n", D_1E1F8[arg0->unk3 & 0x1F]);
    printf("    Index: %d\n", arg0->unk2);
    temp_v1 = arg0->unk3 & 0x1F;
    switch (temp_v1) {                              // irregular
    case 5:
        printf("        BlockPtr = 0x%8.8x\n", arg0->unk58);
        temp_v1_2 = arg0->unk58;
        if (temp_v1_2->unk8 & 0x100) {
            printf("      Block Name = %s\n", temp_v1_2->unk38);
        }
        temp_a3 = arg0->unk58->unkC;
        printf("         BlockID = %c%c%c%c\n", temp_a3 >> 0x18, (temp_a3 >> 0x10) & 0xFF, (temp_a3 >> 8) & 0xFF, temp_a3 & 0xFF);
        printf("           Sound = 0x%8.8x\n", arg0->unk4);
        printf("     Sound Index = %d\n", (arg0->unk120 - arg0->unk58->unk1C) / 12);
        printf("\t  Next Grain = %d\n", arg0->unk4A);
        printf("      start tick = %d\n", arg0->unk11C);
        return;
    case 4:
        printf("         Num Streams = %d\n", arg0->unk34);
        printf("       Queued Stream = 0x%8.8x\n", arg0->unk4C);
        printf("         Head Stream = 0x%8.8x\n", arg0->unk4);
        temp_s0 = arg0->unk4;
        printf(" Stream Start Sector = %d\n", temp_s0->unk88);
        printf("      VAG data bytes = %d\n", temp_s0->unkA8);
        printf("   VAG data consumed = %d\n", temp_s0->unkB4);
        if (temp_s0->unkD0 != arg0) {
            printf("  ERROR... stream doesn't point to this handler!\n");
        }
        return;
    }
}

/* 0x0ed20, 80 bytes */
void func_0ED20(void) {
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 0x80;
    D_1E210 = NULL;
    var_v0 = &D_2416C + 0xC08;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 0x18;
    } while (var_v1 >= 0);
    func_0EF68(0x5040, 0x1FAFBFU);
}

/* 0x0ed70, 216 bytes */
s32 func_0ED70(s32 arg0) {
    ? *temp_v0;
    ? *var_s0;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s1;

    var_s1 = arg0;
    if (var_s1 == 0) {
        return 0;
    }
    temp_v1 = var_s1 & 0x3F;
    if (temp_v1 != 0) {
        var_s1 = (var_s1 + 0x40) - temp_v1;
    }
    var_s0 = func_0F414(D_1E210, (s8 *) var_s1);
    if (var_s0 == NULL) {
        func_020E8(0x20, (s8 *) var_s1, NULL, NULL, NULL);
        return 0;
    }
loop_7:
    temp_v0 = func_0F414(var_s0->unk10, (s8 *) var_s1);
    if (temp_v0 != NULL) {
        var_s0 = temp_v0;
        goto loop_7;
    }
    temp_s2 = var_s0->unk0;
    func_0F2C8(var_s0);
    temp_v0_2 = var_s0->unk4 - var_s1;
    var_s0->unk4 = temp_v0_2;
    if (temp_v0_2 != 0) {
        var_s0->unk0 = (s32) (var_s0->unk0 + var_s1);
        func_0F380(var_s0);
    }
    return temp_s2;
}

/* 0x0ee48, 288 bytes */
s32 func_0EE48(u32 arg0) {
    ? *var_a0;
    ? *var_a2;
    ? *var_a3;
    s32 temp_v1;
    s32 var_t1;
    s32 var_v0;
    u32 temp_a1;
    u32 temp_v0;
    u32 var_s0;
    void *temp_v1_2;

    var_s0 = arg0;
    var_a3 = NULL;
    var_a0 = &D_2416C;
    temp_v1 = var_s0 & 0x3F;
    if (temp_v1 != 0) {
        var_s0 = (var_s0 + 0x40) - temp_v1;
    }
    var_a2 = &D_2416C;
    var_t1 = 0x80;
    do {
        if (var_a2->unk8 != 0) {
            temp_a1 = var_a2->unk4;
            if (temp_a1 >= var_s0) {
                var_a0 = var_a2->unk0;
                temp_v1_2 = var_a0 + temp_a1;
                temp_v0 = temp_v1_2 - ((s32) temp_v1_2 & 0x1FFFF);
                if (((u32) var_a0 < temp_v0) && ((u32) (temp_v0 - var_a0) >= var_s0) && ((var_a3 == NULL) || (temp_a1 < (u32) var_a3->unk4))) {
                    var_a3 = var_a2;
                }
            }
        }
        var_t1 -= 1;
        var_a2 += 0x18;
    } while (var_t1 >= 0);
    if (var_a3 == NULL) {
        var_v0 = 0;
        if (func_0F44C((u32) var_a0, var_s0, var_a2, var_a3) >= var_s0) {
            func_020E8(0x58, (s8 *) var_s0, NULL, NULL, NULL);
            return 0;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = func_0F0D8(((var_a3->unk0 + var_a3->unk4) & 0xFFFE0000) - var_s0, (s8 *) var_s0, var_a2, var_a3);
    return var_v0;
}

/* 0x0ef68, 368 bytes */
void func_0EF68(s8 *arg0, u32 arg1) {
    ? *temp_v0;
    ? *var_s0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s8 *temp_v1_2;
    s8 *var_s4;
    u32 var_s1;

    var_s4 = arg0;
    var_s1 = arg1;
    var_s3 = 0x81;
    if (var_s1 == 0) {
        func_020E8(0x5D, var_s4, NULL, NULL, NULL);
        return;
    }
    temp_v1 = var_s1 & 0x3F;
    if (temp_v1 != 0) {
        var_s1 = (var_s1 + 0x40) - temp_v1;
    }
    var_s2 = 0;
    var_s0 = &D_2416C;
    do {
        var_v0 = var_s2 < var_s3;
        if (var_s0->unk8 != 0) {
            temp_v1_2 = var_s0->unk0;
            if ((temp_v1_2 + var_s0->unk4) == var_s4) {
                func_0F2C8(var_s0);
                var_v0 = var_s2 < var_s3;
                var_s4 = var_s0->unk0;
                var_s1 += var_s0->unk4;
                goto block_11;
            }
            if (temp_v1_2 == &var_s4[var_s1]) {
                func_0F2C8(var_s0);
                var_s1 += var_s0->unk4;
                if (var_s2 < var_s3) {
                    var_s3 = var_s2;
                }
            }
        } else {
block_11:
            if (var_v0 != 0) {
                var_s3 = var_s2;
            }
        }
        var_s2 += 1;
        var_s0 += 0x18;
    } while (var_s2 < 0x81);
    if (var_s3 < 0x81) {
        temp_v0 = (var_s3 * 0x18) + &D_2416C;
        temp_v0->unk4 = var_s1;
        temp_v0->unk0 = var_s4;
        temp_v0->unkC = 0;
        temp_v0->unk10 = 0;
        temp_v0->unk14 = 0;
        func_0F380(temp_v0);
        return;
    }
    func_020E8(0x21, NULL, NULL, NULL, NULL);
}

/* 0x0f0d8, 496 bytes */
s32 func_0F0D8(u32 arg0, s32 arg1) {
    ? *temp_v0_2;
    ? *var_a0;
    ? *var_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    u32 temp_s1;
    u32 temp_v1_2;
    u32 var_a1;

    var_s2 = arg1;
    var_s3 = 0;
    var_a1 = 0;
    var_s6 = 0x81;
    temp_v1 = var_s2 & 0x3F;
    if (temp_v1 != 0) {
        var_s2 = (var_s2 + 0x40) - temp_v1;
    }
    var_s4 = 0;
    var_s0 = &D_2416C;
loop_3:
    if (var_s0->unk8 != 0) {
        temp_v1_2 = var_s0->unk0;
        if ((arg0 >= temp_v1_2) && (arg0 < (u32) (temp_v1_2 + var_s0->unk4))) {
            func_0F2C8(var_s0, var_a1);
            var_a1 = var_s0->unk0;
            temp_s1 = arg0 + var_s2;
            if (arg0 == var_a1) {
                var_s0->unk0 = (u32) (arg0 + var_s2);
                temp_v1_3 = var_s0->unk4 - var_s2;
                var_s0->unk4 = temp_v1_3;
                if (temp_v1_3 != 0) {
                    var_a0 = var_s0;
                    goto block_22;
                }
                goto block_23;
            }
            temp_v1_4 = var_s0->unk4;
            if (temp_s1 == (var_a1 + temp_v1_4)) {
                temp_v0 = temp_v1_4 - var_s2;
                var_s0->unk4 = temp_v0;
                if (temp_v0 != 0) {
                    var_a0 = var_s0;
                    goto block_22;
                }
                goto block_23;
            }
            var_s0->unk4 = (s32) (arg0 - var_a1);
            func_0F380(var_s0, var_a1);
            var_a1 = temp_s1;
            var_s3 = (temp_v1_4 * 0) - var_s2;
            goto block_15;
        }
        goto block_15;
    }
    if (var_s4 < var_s6) {
        var_s6 = var_s4;
    }
block_15:
    var_s4 += 1;
    var_s0 += 0x18;
    if (var_s4 >= 0x81) {
        if ((var_s3 != 0) && (var_s6 < 0x81)) {
            if (var_s3 < 0) {
                func_020E8(0x22, NULL, NULL, NULL, NULL);
                return (s32) arg0;
            }
            if (var_s3 > 0) {
                temp_v0_2 = (var_s6 * 0x18) + &D_2416C;
                var_a0 = temp_v0_2;
                temp_v0_2->unk4 = var_s3;
                temp_v0_2->unk0 = var_a1;
                temp_v0_2->unkC = 0;
                temp_v0_2->unk10 = 0;
                temp_v0_2->unk14 = 0;
block_22:
                func_0F380(var_a0, var_a1);
            }
block_23:
            return (s32) arg0;
        }
        func_020E8(0x23, NULL, NULL, NULL, NULL);
        return 0;
    }
    goto loop_3;
}

/* 0x0f2c8, 184 bytes */
void func_0F2C8(? *arg0) {
    ? *temp_v1_2;
    void *temp_v1;

    if (arg0 != NULL) {
        if (arg0 == D_1E210) {
            D_1E210 = arg0->unk14;
        } else {
            temp_v1 = arg0->unkC;
            if (temp_v1->unk10 == arg0) {
                temp_v1->unk10 = (? *) arg0->unk14;
            } else {
                temp_v1->unk14 = (? *) arg0->unk14;
            }
        }
        temp_v1_2 = arg0->unk14;
        if (temp_v1_2 != NULL) {
            temp_v1_2->unkC = (void *) arg0->unkC;
        }
        func_0F380(arg0->unk10);
        arg0->unk8 = 0;
        arg0->unk10 = NULL;
        arg0->unk14 = NULL;
        D_1E214 -= 1;
    }
}

/* 0x0f380, 148 bytes */
void func_0F380(? *arg0) {
    ? *var_a1;
    ? *var_v0;

    if (arg0 != NULL) {
        var_a1 = D_1E210;
        arg0->unk8 = 1;
        D_1E214 += 1;
        if (var_a1 == NULL) {
            D_1E210 = arg0;
            arg0->unkC = NULL;
            return;
        }
loop_5:
        if ((u32) arg0->unk4 < (u32) var_a1->unk4) {
            var_v0 = var_a1->unk10;
            if (var_v0 != NULL) {
                goto block_7;
            }
            var_a1->unk10 = arg0;
            arg0->unkC = var_a1;
            return;
        }
        var_v0 = var_a1->unk14;
        if (var_v0 == NULL) {
            var_a1->unk14 = arg0;
            arg0->unkC = var_a1;
        } else {
block_7:
            var_a1 = var_v0;
            goto loop_5;
        }
    }
}

/* 0x0f414, 56 bytes */
? *func_0F414(? *arg0, u32 arg1) {
    if (arg0 != NULL) {
        if ((u32) arg0->unk4 < arg1) {
            return func_0F414(arg0->unk14);
        }
        return arg0;
    }
    return NULL;
}

/* 0x0f44c, 64 bytes */
s32 func_0F44C(void) {
    ? *var_v1;
    s32 var_a0;
    s32 var_a1;

    var_a1 = 0;
    var_v1 = &D_2416C;
    var_a0 = 0x80;
    do {
        if (var_v1->unk8 != 0) {
            var_a1 += var_v1->unk4;
        }
        var_a0 -= 1;
        var_v1 += 0x18;
    } while (var_a0 >= 0);
    return var_a1;
}

/* 0x0f48c, 76 bytes */
s32 func_0F48C(void) {
    ? *var_a0;
    s32 var_a1;
    u32 temp_v1;
    u32 var_a2;

    var_a2 = 0;
    var_a0 = &D_2416C;
    var_a1 = 0x80;
    do {
        if (var_a0->unk8 != 0) {
            temp_v1 = var_a0->unk4;
            if (var_a2 < temp_v1) {
                var_a2 = temp_v1;
            }
        }
        var_a1 -= 1;
        var_a0 += 0x18;
    } while (var_a1 >= 0);
    return (s32) var_a2;
}

/* 0x0f4d8, 104 bytes, snd989 export 104 */
void snd989_export104(void) {
    ? *var_s0;
    s32 temp_a1;
    s32 var_s1;

    var_s0 = &D_2416C;
    var_s1 = 0x80;
    do {
        if (var_s0->unk8 != 0) {
            temp_a1 = var_s0->unk0;
            printf("\nFree SPU Block at -> %u (0x%x) size -> %d\n\n", temp_a1, temp_a1, var_s0->unk4);
        }
        var_s1 -= 1;
        var_s0 += 0x18;
    } while (var_s1 >= 0);
}

/* 0x0f540, 92 bytes, snd989 export 108 */
s32 snd989_export108(s32 arg0, s32 *arg1) {
    s32 var_a0;
    void *var_v1;

    var_a0 = arg0;
    if (var_a0 < 0x81) {
        var_v1 = (var_a0 * 0x18) + &D_2416C;
loop_2:
        var_a0 += 1;
        if (var_v1->unk8 != 0) {
            *arg1 = var_v1->unk0;
            return var_v1->unk4;
        }
        var_v1 += 0x18;
        if (var_a0 >= 0x81) {
            // Duplicate return node #5. Try simplifying control flow for better match
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

/* 0x0f59c, 360 bytes */
void func_0F59C(s32 arg0) {
    s32 sp10;
    s32 *var_s0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_s1;

    if (GetThreadId() != D_1E2A4) {
        if (CpuSuspendIntr(&sp10) != 0) {
            printf("989snd: LockMasterTick called with interrupts disabled (0x%8.8x)!!!\n", arg0);
            var_s1 = 0;
            printf("        Mutex thread = 0x%8.8x\n", D_1E2A4);
            printf("        Our Thread   = 0x%8.8x\n", GetThreadId());
            printf("     Tick Owner list:\n");
            printf("          current = %d\n", D_1E2A0);
            var_s0 = D_1E220;
            do {
                temp_a1 = var_s1;
                temp_a2 = *var_s0;
                var_s0 += 4;
                var_s1 += 1;
                printf("         [%d] = 0x%8.8x\n", temp_a1, temp_a2);
            } while (var_s1 < 0x20);
            printf("     VAlloc Owner : 0x%8.8x\n", D_1E3B4);
            M2C_BREAK(0);
loop_5:
            goto loop_5;
        }
        CpuResumeIntr(sp10);
        WaitSema(D_1E52C);
        D_1E2A4 = GetThreadId();
        goto block_7;
    }
block_7:
    if (D_1E21C < 0x20) {
        D_1E220[D_1E21C] = arg0;
    }
    D_1E2A0 = arg0;
    D_1E21C += 1;
}

/* 0x0f704, 224 bytes */
void func_0F704(void) {
    s32 temp_a0;

    if (GetThreadId() != D_1E2A4) {
        func_020E8(0x7B, NULL, NULL, NULL, NULL);
        return;
    }
    if (D_1E21C != 0) {
        temp_a0 = D_1E21C - 1;
        D_1E21C = temp_a0;
        D_1E2A0 = 0;
        if (temp_a0 < 0) {
            func_020E8(0x24, NULL, NULL, NULL, NULL);
        } else if (temp_a0 < 0x20) {
            D_1E220[temp_a0] = 0;
        }
        if (D_1E21C == 0) {
            D_1E2A4 = -1;
            SignalSema(D_1E52C);
        }
    }
}

/* 0x0f7e4, 160 bytes */
s32 func_0F7E4(void) {
    if ((D_1E2A4 != -1) || (PollSema(D_1E52C) == -0x1A3)) {
        return 0;
    }
    D_1E2A4 = GetThreadId();
    if (D_1E21C < 0x20) {
        D_1E220[D_1E21C] = 0xFFFF;
    }
    D_1E2A0 = 0xFFFF;
    D_1E21C += 1;
    return 1;
}

/* 0x0f884, 968 bytes */
s32 func_0F884(void) {
    ? *var_a1_2;
    ? *var_s2;
    s32 *var_s0;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_s1;
    s8 *temp_v1_2;
    s8 temp_v0;
    u8 *temp_v1;

    if (D_1E2A8 == 0) {
        D_1E2A8 = 1;
        if ((D_1E3B0 != 0) || (func_0F7E4(D_1E3B0) == 0)) {
            temp_a0 = D_1E3A8 + 1;
            D_1E3A8 = temp_a0;
            var_v0 = (s32 *)0x20000;
            if (temp_a0 == (((D_1E3A8 + 1) / 480) * 0x1E0)) {
                printf("Sound System Tick locked out for 2 seconds.\n", temp_a0 >> 0x1F);
                printf("     Tick Owner list:\n");
                var_s1 = 0x10000;
                printf("          current = %d\n", D_1E2A0);
                var_a1 = 0;
                var_s0 = D_1E220;
                do {
                    temp_a2 = *var_s0;
                    var_s0 += 4;
                    printf("         [%d] = 0x%8.8x\n", var_a1, temp_a2);
                    var_a1 = var_s1 >> 0x10;
                    var_s1 += 0x10000;
                } while (var_a1 < 0x20);
                printf("     VAlloc Owner : 0x%8.8x\n", D_1E3B4);
                var_v0 = &D_1E2A8;
            }
            *var_v0 = 0;
        } else {
            var_s2 = D_1E3FC;
            *(s32 *)0x20000 += 1;
            if (var_s2 != NULL) {
                do {
                    temp_a2_2 = var_s2->unk4 / 24;
                    temp_a1 = var_s2->unk4 % 24;
                    temp_s1 = temp_a2_2 * 4;
                    temp_s0 = 1 << temp_a1;
                    if (!(*(temp_s1 + &D_1E554) & temp_s0)) {
                        if ((sceSdGetParam((temp_a2_2 | (temp_a1 * 2) | 0x500) & 0xFFFF, temp_a1, temp_a2_2) << 0x10) == 0) {
                            if (*(temp_s1 + &D_1E56C) & temp_s0) {
                                func_1948C(var_s2->unk4);
                            } else if (*(temp_s1 + &D_1E564) & temp_s0) {
                                temp_v1 = var_s2->unk4 + &D_24DEC;
                                *temp_v1 -= 1;
                                temp_a0_2 = var_s2->unk4;
                                temp_v1_2 = temp_a0_2 + &D_24DEC;
                                temp_v0 = *temp_v1_2;
                                if (temp_v0 == 0) {
                                    func_19620(temp_a0_2);
                                } else if (temp_v0 < 0) {
                                    *temp_v1_2 = 4;
                                }
                            }
                        } else {
                            *(var_s2->unk4 + &D_24DEC) = 4;
                        }
                    }
                    var_s2 = var_s2->unk0;
                } while (var_s2 != NULL);
            }
            var_v0_2 = (s32 *)0x20000;
            if (*(s32 *)0x20000 > 0) {
                do {
                    D_1E218 += 1;
                    func_0E7D0();
                    func_1937C();
                    func_19264();
                    func_0D598();
                    func_029AC();
                    if (!(D_1E218 & 3)) {
                        func_1B148();
                    }
                    temp_v0_2 = *(s32 *)0x20000 - 1;
                    *(s32 *)0x20000 = temp_v0_2;
                } while (temp_v0_2 > 0);
                var_v0_2 = &D_1D92C;
            }
            temp_a1_2 = *var_v0_2;
            *(s32 *)0x20000 = 0;
            if (temp_a1_2 != 0) {
                temp_v0_3 = D_1D930 + 1;
                D_1D930 = temp_v0_3;
                if (temp_v0_3 >= 0x961) {
                    if (D_1D90C == 0) {
                        if (temp_a1_2 == 1) {
                            var_a1_2 = "a vag";
                        } else {
                            var_a1_2 = "data";
                        }
                        printf("989snd: Cd has been busy reading %s for 10 seconds.\n", var_a1_2);
                    }
                    sceCdBreak();
                    D_1D930 = 0;
                }
            }
            D_1E2A8 = 0;
            func_0F704();
        }
    }
    return 0;
}

/* 0x0fc4c, 16 bytes, snd989 export 70 */
s32 snd989_export70(void) {
    return D_1E218;
}

/* 0x0fc5c, 12 bytes */
void func_0FC5C(s32 arg0) {
    D_1E218 = arg0;
}

/* 0x0fc68, 1724 bytes, snd989 export 48 */
s32 snd_InitVAGStreamingEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18;
    s32 sp1C;
    void (*sp20)();
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 (*sp40)(u32, s32, u32 *, ?);
    s32 sp44;
    u32 sp48;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s32 temp_lo_2;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_9;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    u32 temp_lo;
    u32 temp_s1;
    void (**var_v0)(s32);
    void *temp_v0_7;
    void *temp_v0_8;

    if (D_1E340 != 0) {
        func_020E8(0x25, NULL, NULL, NULL, NULL);
        return 0;
    }
    D_1E344 = NULL;
    D_1E348 = NULL;
    D_1E34C = NULL;
    D_1E35C->unk0 = NULL;
    D_1E350 = NULL;
    D_1E354 = NULL;
    D_1E35C->unk4 = 0;
    sceCdSync(0x10, &D_1E354);
    D_1E2F8 = arg2;
    D_1E2F0 = arg0;
    var_s1 = arg1 >> 0xC;
    if (arg1 < 0) {
        var_s1 = (s32) (arg1 + 0xFFF) >> 0xC;
    }
    var_s1_2 = var_s1 << 0xC;
    if (var_s1 < 2) {
        var_s1_2 = 2 << 0xC;
    }
    D_1E2FC = var_s1_2 >> 1;
    arg1 = var_s1_2;
    sp18 = 0x02000000;
    sp20 = func_15838;
    sp24 = 0x800;
    sp1C = 0;
    sp28 = D_1C620;
    temp_v0 = CreateThread(&sp18);
    D_1E380 = temp_v0;
    if (temp_v0 <= 0) {
        var_a0 = 0x26;
        goto block_38;
    }
    sp20 = func_12B18;
    sp28 = D_1C620 + 2;
    temp_v0_2 = CreateThread(&sp18);
    D_1E384 = temp_v0_2;
    if (temp_v0_2 <= 0) {
        var_a0 = 0x27;
        goto block_38;
    }
    sp20 = func_15C64;
    sp28 = D_1C620 + 1;
    temp_v0_3 = CreateThread(&sp18);
    D_1E388 = temp_v0_3;
    if (temp_v0_3 <= 0) {
        var_a0 = 0x28;
        goto block_38;
    }
    sp20 = func_14440;
    sp28 = D_1C620 + 3;
    temp_v0_4 = CreateThread(&sp18);
    D_1E38C = temp_v0_4;
    if (temp_v0_4 <= 0) {
        var_a0 = 0x29;
        goto block_38;
    }
    sp2C = 1;
    sp34 = 0;
    sp38 = 1;
    D_1E368 = CreateSema(&sp2C);
    D_1E36C = CreateSema(&sp2C);
    D_1D944 = CreateSema(&sp2C);
    D_1D920 = CreateSema(&sp2C);
    temp_s1 = arg0 * 0x58;
    D_1E378 = CreateSema(&sp2C);
    temp_v0_5 = D_1D980(temp_s1, 4, NULL, D_1D980);
    D_1E2EC = temp_v0_5;
    if (temp_v0_5 == 0) {
        var_a0 = 0x2A;
        var_a2 = 0x58;
        var_a1 = arg0;
        goto block_39;
    }
    memset((void *) temp_v0_5, 0, temp_s1);
    var_a3 = arg0;
    var_s1_3 = 0;
    if (var_a3 > 0) {
        var_a1_2 = 0;
        do {
            var_a3 = var_s1_3 + 1;
            temp_v0_6 = var_s1_3 * 0x58;
            temp_v0_7 = temp_v0_6 + D_1E2EC;
            temp_v0_7->unk0 = (s32) ((var_s1_3 << 0x10) | 0x04000001);
            temp_v0_7->unk1C = 0;
            temp_v0_7->unk18 = 0;
            temp_v0_7->unk38 = -1;
            temp_v0_7->unk54 = 1;
loop_19:
            temp_v0_8 = temp_v0_6 + D_1E2EC + var_a1_2;
            var_a1_2 += 1;
            temp_v0_8->unk3C = 0x7F;
            if (var_a1_2 < 0x10) {
                goto loop_19;
            }
            var_s1_3 = var_a3;
            var_a1_2 = 0;
        } while (var_s1_3 < arg0);
    }
    temp_lo = arg1 * arg0;
    temp_v0_9 = D_1D980(temp_lo, 5, NULL, (s32 (*)(u32, s32, u32 *, ?)) var_a3);
    if (temp_v0_9 == 0) {
        var_a0 = 0x2B;
        var_a1 = arg1;
        var_a2 = arg0;
        goto block_39;
    }
    temp_s1_2 = CpuSuspendIntr(&sp3C);
    sp44 = func_0ED70((s8 *) temp_lo);
    if (temp_s1_2 == 0) {
        CpuResumeIntr(sp3C);
    }
    var_a3_2 = sp44;
    if (var_a3_2 == 0) {
        func_020E8(0x2C, NULL, NULL, NULL, NULL);
        D_1D984(temp_v0_9);
        goto block_40;
    }
    var_s1_4 = 0;
    sp40 = D_1E340;
    if (arg0 > 0) {
        temp_s2 = arg1 / 2;
        temp_lo_2 = temp_s2 * arg0;
        var_s3 = temp_v0_9;
        var_s5 = sp44;
        var_fp = 0;
        sp48 = temp_lo;
        var_s4 = var_s5 + temp_lo_2;
loop_29:
        temp_v0_10 = D_1D980(0xD4U, 4, NULL, (s32 (*)(u32, s32, u32 *, ?)) var_a3_2);
        if (temp_v0_10 == 0) {
            func_020E8(0x2D, NULL, NULL, NULL, NULL);
            temp_s1_3 = CpuSuspendIntr(&sp3C);
            func_0EF68(sp44, sp48);
            var_v0 = (void (**)(s32))0x20000;
            if (temp_s1_3 == 0) {
                CpuResumeIntr(sp3C);
                var_v0 = &D_1D984;
            }
            *var_v0(temp_v0_9);
            goto block_40;
        }
        memset((void *) temp_v0_10, 0, 0xD4U);
        temp_v0_10->unk0 = 1;
        temp_v0_11 = temp_v0_9 + temp_lo_2 + var_fp;
        temp_v0_10->unk44 = var_s4;
        var_s4 += temp_s2;
        temp_v0_10->unk18 = var_s5;
        var_s5 += temp_s2;
        temp_v0_10->unk14 = var_s3;
        temp_v0_10->unk38 = var_s3;
        var_s3 += temp_s2;
        var_fp += temp_s2;
        temp_v0_10->unk40 = temp_v0_11;
        temp_v0_10->unk64 = temp_v0_11;
        temp_v0_10->unk20 = temp_v0_10;
        temp_v0_10->unk4C = temp_v0_10;
        temp_v0_10->unkC = arg1;
        var_a3_2 = (s32) sp40;
        var_s1_4 += 1;
        *var_a3_2 = temp_v0_10;
        sp40 = temp_v0_10 + 0xCC;
        if (var_s1_4 >= arg0) {
            goto block_34;
        }
        goto loop_29;
    }
block_34:
    if (arg3 == 0) {
        D_1E300 = 0;
        D_1E30C = 0;
        goto block_42;
    }
    D_1E300 = D_1E2FC;
    temp_v0_12 = D_1D980((u32) D_1E2FC, 5, NULL, (s32 (*)(u32, s32, u32 *, ?)) &D_1D980);
    D_1E30C = temp_v0_12;
    if (temp_v0_12 == 0) {
        var_a0 = 0x2E;
block_38:
        var_a1 = 0;
        var_a2 = 0;
block_39:
        func_020E8(var_a0, (s8 *) var_a1, (s8 *) var_a2, NULL);
block_40:
        func_17220();
        return 0;
    }
    D_1E300 = (s32) D_1E300 / 2048;
block_42:
    var_s1_5 = 0x3F;
    var_v0_2 = &D_24E5C + 0x4EC;
    do {
        *var_v0_2 = 0;
        var_s1_5 -= 1;
        var_v0_2 -= 0x14;
    } while (var_s1_5 >= 0);
    var_s1_6 = 0xF;
    StartThread(D_1E380, NULL);
    StartThread(D_1E384, NULL);
    StartThread(D_1E388, NULL);
    StartThread(D_1E38C, NULL);
    var_v0_3 = D_1E2AC;
    do {
        var_v0_3->unk0 = 0;
        var_v0_3->unk2 = (s16) (arg0 - 1);
        var_s1_6 -= 1;
        var_v0_3 += 4;
    } while (var_s1_6 >= 0);
    D_1E2F4 = 1;
    return 1;
}

/* 0x10324, 44 bytes, snd989 export 121 */
void snd_SetVAGStreamChannelRange(s32 arg0, s16 arg1, s16 arg2) {
    if (arg0 < 0x10) {
        D_1E2AC[arg0].unk0 = arg1;
        D_1E2AC[arg0].unk2 = arg2;
    }
}

/* 0x10350, 468 bytes */
s32 func_10350(void **arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v1;
    s32 var_a0;
    void *temp_s5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = func_16C7C(arg4);
    *arg0 = temp_v0;
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unkC8 = 0;
    if (arg2 != 0) {
        temp_v0_2 = func_16C7C(arg4);
        *arg1 = temp_v0_2;
        if (temp_v0_2 == NULL) {
            (*arg0)->unk0 = 1;
            return 0;
        }
        temp_v0_2->unkC8 = 0;
        goto block_6;
    }
block_6:
    if (arg3 == 0) {
        (*arg0)->unk7C = -1;
        if (arg2 != 0) {
            (*arg1)->unk7C = -1;
        }
        goto block_18;
    }
    snd989_export71(1, 0x5A);
    (*arg0)->unk7C = func_18A58((s8) arg4, 0x7F, 1);
    temp_v0_3 = *arg0;
    var_a0 = temp_v0_3->unk7C;
    if (var_a0 == -1) {
        temp_v0_3->unk0 = 1;
        if (arg2 != 0) {
            (*arg1)->unk0 = 1;
        }
        goto block_15;
    }
    temp_s5 = &D_2535C + 8;
    *((var_a0 * 0x38) + temp_s5) = 4;
    if (arg2 != 0) {
        (*arg1)->unk7C = func_18A58((s8) arg4, 0x7F, 1);
        temp_v1 = (*arg1)->unk7C;
        var_a0 = 1;
        if (temp_v1 == -1) {
            (*arg0)->unk0 = 1;
            (*arg1)->unk0 = 1;
            func_1A1C8((*arg0)->unk7C);
block_15:
            snd989_export74();
            return 0;
        }
        *((temp_v1 * 0x38) + temp_s5) = 4;
        goto block_17;
    }
block_17:
    snd989_export74(var_a0);
block_18:
    return 1;
}

/* 0x10524, 48 bytes, snd989 export 120 */
s32 snd989_export120(void) {
    func_020E8(0x6C, NULL, NULL, NULL, NULL);
    return 0;
}

/* 0x10554, 1904 bytes, snd989 export 49 */
s32 snd_PlayVAGStreamByLocEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5, s32 arg6, u32 arg7, s32 arg8, s32 arg9) {
    void *sp18;
    void *sp1C;
    ? *temp_s0;
    ? *temp_s1;
    ? *temp_v0_3;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a1;
    s32 *temp_v0;
    s32 *temp_v0_4;
    s32 *temp_v1_2;
    s32 temp_a2;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s8 *var_v0_4;
    u32 var_s0;
    u32 var_s3;
    u32 var_s4;
    void *temp_v0_2;

    var_s3 = arg4;
    var_s4 = arg5;
    var_s0 = arg7;
loop_1:
    sp18 = NULL;
    sp1C = NULL;
    if (D_1E340 == 0) {
        func_020E8(0x2F, NULL, NULL, NULL, NULL);
        return 0;
    }
    func_0F59C(0x50);
    if (var_s0 != 0) {
        temp_v0 = func_0DE2C(var_s0);
        if (temp_v0 == NULL) {
            func_0F704();
            var_v0 = 0;
            if (!(arg9 & 0x10)) {
                var_s0 = 0;
                goto loop_1;
            }
            // Duplicate return node #80. Try simplifying control flow for better match
            return var_v0;
        }
        if (arg9 & 8) {
            temp_v0->unk54 = 0;
        }
        if ((u32) (var_s4 + 2) < 2U) {
            var_s4 = (u32) temp_v0->unk12;
        }
        if (var_s3 == 0x7FFFFFFF) {
            var_s3 = (temp_v0->unk10 << 0xA) / 127;
        }
        temp_v0_2 = temp_v0->unk4;
        sp18 = temp_v0_2;
        if ((temp_v0_2->unkC8 != 0) && (arg1 != 0)) {
            temp_s0 = func_170E0();
            temp_s1 = func_170E0();
            if (temp_s0 != NULL) {
                if (temp_s1 == NULL) {
                    temp_s0->unk0 = 0;
                    goto block_18;
                }
                temp_s0->unk4 = arg0;
                temp_s0->unk8 = arg2;
                temp_s1->unk4 = arg1;
                temp_s1->unk8 = arg3;
                temp_s0->unkD = (s8) arg8;
                temp_s1->unkD = (s8) arg8;
                if (arg9 & 0x40) {
                    temp_v1 = (s32) (var_s3 * 0x7F) >> 0xA;
                    temp_v0->unk16 = (u8) (temp_v0->unk16 | 0x10);
                    temp_s1->unkC = (s8) temp_v1;
                    temp_s0->unkC = (s8) temp_v1;
                    temp_s1->unkE = (s16) var_s4;
                    temp_s0->unkE = (s16) var_s4;
                } else {
                    temp_s1->unkC = -1;
                    temp_s0->unkC = -1;
                    temp_s1->unkE = -1;
                    temp_s0->unkE = -1;
                }
                var_v0_2 = arg9 & 4;
                if (arg9 & 2) {
                    temp_s0->unk0 = (s32) (temp_s0->unk0 | 2);
                    temp_s1->unk0 = (s32) (temp_s1->unk0 | 2);
                    var_v0_2 = arg9 & 4;
                }
                if (var_v0_2 != 0) {
                    temp_s0->unk0 = (s32) (temp_s0->unk0 | 4);
                    temp_s1->unk0 = (s32) (temp_s1->unk0 | 4);
                }
                func_17064(temp_v0, temp_s0);
                func_17064(temp_v0, temp_s1);
                goto block_37;
            }
block_18:
            if (temp_s1 != NULL) {
                temp_s1->unk0 = 0;
            }
            goto block_41;
        }
        temp_v0_3 = func_170E0();
        if (temp_v0_3 != NULL) {
            temp_v0_3->unk4 = arg0;
            temp_v0_3->unk8 = arg2;
            temp_v0_3->unkD = (s8) arg8;
            if (arg9 & 0x40) {
                temp_v0->unk16 = (u8) (temp_v0->unk16 | 0x10);
                temp_v0_3->unkC = (s8) ((s32) (var_s3 * 0x7F) >> 0xA);
                temp_v0_3->unkE = (s16) var_s4;
            } else {
                temp_v0_3->unkC = -1;
                temp_v0_3->unkE = -1;
            }
            var_v0_3 = arg9 & 4;
            if (arg9 & 2) {
                temp_v0_3->unk0 = (s32) (temp_v0_3->unk0 | 2);
                var_v0_3 = arg9 & 4;
            }
            if (var_v0_3 != 0) {
                temp_v0_3->unk0 = (s32) (temp_v0_3->unk0 | 4);
            }
            func_17064(temp_v0, temp_v0_3);
block_37:
            func_0F704();
            return 1;
        }
        goto block_41;
    }
    if (func_10350(&sp18, &sp1C, arg1 != 0, 1, arg6) != 0) {
        temp_v0_4 = func_17538();
        if (temp_v0_4 == NULL) {
            func_020E8(0x30, NULL, NULL, NULL, NULL);
            goto block_41;
        }
        temp_v0_4->unk10 = (s16) ((s32) (var_s3 * 0x7F) >> 0xA);
        temp_v0_4->unkC = 0x7F;
        if ((u32) (var_s4 + 2) < 2U) {
            var_s4 = 0;
        }
        temp_s3 = arg9 & 1;
        temp_v0_4->unk12 = (s16) var_s4;
        temp_v0_4->unkE = (s16) var_s4;
        temp_v0_4->unk14 = 0;
        temp_v0_4->unk16 = 0U;
        if (temp_s3 != 0) {
            temp_v0_4->unk16 = 2U;
        }
        temp_v0_4->unk17 = (s8) arg6;
        temp_v0_4->unk18 = 0;
        temp_v0_4->unk1C = 0;
        temp_a2 = sp18->unk7C % 24;
        temp_a1 = temp_v0_4 + 0x18;
        temp_a0 = &temp_a1[sp18->unk7C / 24];
        *temp_a0 |= 1 << temp_a2;
        if ((arg9 & 0x20) && (arg1 == 0)) {
            if (temp_v0_4->unk38 != -1) {
                printf("WOW! doubling voice is allocated 1!\n", temp_a1, temp_a2);
            }
            snd989_export71(1, 0x5B);
            temp_v0_5 = func_18A58((s8) arg6, 0x7F, 1);
            temp_v0_4->unk38 = temp_v0_5;
            if (temp_v0_5 != -1) {
                (&D_2535C + (temp_v0_5 * 0x38))->unk8 = 4;
                (&D_2535C + (temp_v0_4->unk38 * 0x38))->unkC = temp_v0_4;
                temp_v1_2 = &temp_a1[temp_v0_4->unk38 / 24];
                *temp_v1_2 |= 1 << (temp_v0_4->unk38 % 24);
            }
            snd989_export74();
        } else if (temp_v0_4->unk38 != -1) {
            printf("WOW! doubling voice is allocated 2!\n", temp_a1, temp_a2);
        }
        temp_v0_4->unk34 = 1;
        temp_v0_4->unk50 = 0;
        temp_v0_4->unk4C = 0;
        if (arg9 & 8) {
            temp_v0_4->unk54 = 0;
        } else {
            temp_v0_4->unk54 = 1;
        }
        temp_s1_2 = arg9 & 2;
        temp_s4 = arg9 & 4;
        var_v1 = 0xF;
        var_v0_4 = temp_v0_4 + 0x4B;
        do {
            *var_v0_4 = 0x7F;
            var_v1 -= 1;
            var_v0_4 -= 1;
        } while (var_v1 >= 0);
        if (arg1 != 0) {
            temp_a0_2 = &temp_a1[sp1C->unk7C / 24];
            *temp_a0_2 |= 1 << (sp1C->unk7C % 24);
            temp_v0_4->unk34 = (s32) (temp_v0_4->unk34 + 1);
        }
        temp_s0_2 = arg9 & 0x1F800;
        func_1106C(temp_v0_4, sp18, arg0, arg2, 0, temp_s0_2);
        if (temp_s3 != 0) {
            sp18->unk0 = (s32) (sp18->unk0 | 0x10);
        }
        if (temp_s1_2 != 0) {
            sp18->unk0 = (s32) (sp18->unk0 | 0x100);
        }
        if (temp_s4 != 0) {
            sp18->unk0 = (s32) (sp18->unk0 | 0x400);
        }
        sp18->unkC5 = (s8) arg8;
        if (arg1 != 0) {
            func_1106C(temp_v0_4, sp1C, arg1, arg3, 0, temp_s0_2);
            if (temp_s3 != 0) {
                sp1C->unk0 = (s32) (sp1C->unk0 | 0x10);
            }
            if (temp_s1_2 != 0) {
                sp1C->unk0 = (s32) (sp1C->unk0 | 0x100);
            }
            if (temp_s4 != 0) {
                sp1C->unk0 = (s32) (sp1C->unk0 | 0x400);
            }
            sp1C->unkC5 = (s8) arg8;
        }
        if (arg9 & 0x40) {
            temp_v0_4->unk16 = (u8) (temp_v0_4->unk16 | 0x10);
        }
        func_16E44(sp18 + 0x10);
        SignalSema(D_1E368);
        func_0D9DC(temp_v0_4);
        func_0F704();
        var_v0 = temp_v0_4->unk0;
        return var_v0;
    }
block_41:
    func_0F704();
    return 0;
}

/* 0x10cc4, 184 bytes, snd989 export 53 */
s32 snd989_export53(u32 arg0) {
    s32 *temp_v0;
    s32 var_s1;
    void *var_v0;

    var_s1 = 0;
    func_0F59C(0x51);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        func_0F704((u8 *) temp_v0);
        return 0;
    }
    if (*temp_v0->unk4 & 0x12) {
        var_s1 = 1;
    }
    if (temp_v0->unk4C != 0) {
        var_s1 += 1;
    }
    var_v0 = temp_v0->unk50;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk10;
            var_s1 += 1;
        } while (var_v0 != NULL);
    }
    func_0F704((u8 *) temp_v0);
    return var_s1;
}

/* 0x10d7c, 752 bytes */
void func_10D7C(s32 *arg0, s32 arg1) {
    void *sp18;
    void *sp1C;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 var_s2;
    void *temp_s0;

    sp18 = NULL;
    sp1C = NULL;
    if (arg0->unk4C == NULL) {
        var_s2 = 0;
        if (arg0->unk50 != NULL) {
            temp_s0 = arg0->unk4;
            if (func_17748(temp_s0) == 2) {
                var_s2 = (temp_s0->unk10 & 0x100) == 0;
            }
            if (func_10350(&sp18, &sp1C, var_s2, temp_s0->unk10 & 0x100, (s32) arg0->unk17) != 0) {
                sp18->unk0 = (s32) (sp18->unk0 | 0x10);
                if (arg0->unk50->unk0 & 2) {
                    sp18->unk0 = (s32) (sp18->unk0 | 0x100);
                }
                if (arg0->unk50->unk0 & 4) {
                    sp18->unk0 = (s32) (sp18->unk0 | 0x400);
                }
                temp_v0 = arg0->unk50;
                func_1106C(arg0, sp18, temp_v0->unk4, temp_v0->unk8, 1, arg1);
                sp18->unkC5 = (u8) arg0->unk50->unkD;
                if (arg0->unk16 & 0x10) {
                    sp18->unkC4 = (u8) arg0->unk50->unkC;
                    sp18->unkC6 = (u16) arg0->unk50->unkE;
                }
                arg0->unk50->unk0 = 0;
                arg0->unk50 = (s32 *) arg0->unk50->unk10;
                if (var_s2 != 0) {
                    sp1C->unk0 = (s32) (sp1C->unk0 | 0x10);
                    if (arg0->unk50->unk0 & 2) {
                        sp1C->unk0 = (s32) (sp1C->unk0 | 0x100);
                    }
                    if (arg0->unk50->unk0 & 4) {
                        sp1C->unk0 = (s32) (sp1C->unk0 | 0x400);
                    }
                    temp_v0_2 = arg0->unk50;
                    func_1106C(arg0, sp1C, temp_v0_2->unk4, temp_v0_2->unk8, 1, arg1);
                    sp1C->unkC5 = (u8) arg0->unk50->unkD;
                    if (arg0->unk16 & 0x10) {
                        sp1C->unkC4 = (u8) arg0->unk50->unkC;
                        sp1C->unkC6 = (u16) arg0->unk50->unkE;
                    }
                    arg0->unk50->unk0 = 0;
                    arg0->unk50 = (s32 *) arg0->unk50->unk10;
                }
                func_16E44(sp18 + 0x10);
                arg0->unk4C = sp18;
                SignalSema(D_1E368);
            }
        }
    }
}

/* 0x1106c, 500 bytes */
void func_1106C(s32 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp18;
    ? sp58;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 var_t0;

    var_t0 = arg2;
    temp_a0 = arg1->unk7C;
    if (temp_a0 >= 0) {
        (&D_2535C + (temp_a0 * 0x38))->unkC = arg0;
    }
    if (arg5 & 0xC000) {
        arg1->unk94 = var_t0;
        if (sceSifGetOtherData(&sp58, var_t0, &sp18, 0x40U, 0) != 0) {
            func_020E8(0x72, NULL, NULL, NULL, NULL);
            var_t0 = -1;
        } else {
            var_t0 = sp1C;
            arg1->unkA4 = 0;
            arg1->unk98 = sp18;
            arg1->unk9C = var_t0;
            arg1->unkA0 = sp20;
        }
    } else {
        temp_a0_2 = var_t0;
        if (arg5 & 0x10000) {
            arg1->unk94 = var_t0;
            temp_v0 = temp_a0_2->unk0;
            var_t0 = var_t0->unk4;
            arg1->unk98 = temp_v0;
            arg1->unk9C = (s32) temp_a0_2->unk4;
            arg1->unkA4 = 0;
            arg1->unkA0 = (s32) temp_a0_2->unk8;
        } else {
            arg1->unk94 = 0;
            arg1->unk90 = 0;
        }
    }
    arg1->unk10 = 0x10;
    arg1->unkAC = 0x800;
    arg1->unk84 = var_t0;
    arg1->unk88 = var_t0;
    arg1->unk8C = arg3;
    arg1->unk3C = 0;
    arg1->unk24 = 0;
    arg1->unk50 = 0;
    arg1->unk68 = 0;
    arg1->unk6C = 0;
    arg1->unk74 = 0;
    arg1->unk70 = 0;
    arg1->unk8 = 0;
    arg1->unkD0 = arg0;
    arg1->unkB8 = -1;
    arg1->unkB0 = 0;
    arg1->unkB4 = 0;
    arg1->unkC8 = 0;
    arg1->unk5 = 0;
    arg1->unkC5 = 0;
    arg1->unk78 = 0;
    arg1->unk14 = (s32) arg1->unk38;
    arg1->unk40 = (s32) arg1->unk64;
    arg1->unk0 = (s32) (arg1->unk0 | arg5);
    if (!(arg0->unk16 & 0x10)) {
        arg1->unkC4 = (u8) arg0->unk10;
        arg1->unkC6 = (u16) arg0->unk12;
    } else {
        arg1->unkC4 = 0U;
        arg1->unkC6 = 0U;
    }
    if (arg4 == 0) {
        func_17620(arg0, arg1);
        return;
    }
    func_176B4(arg0, arg1);
}

/* 0x11260, 520 bytes, snd989 export 57 */
void snd_StopAllStreams(void) {
    s32 **var_v0;
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v1;
    void *temp_a1;

    var_s2 = 0;
    var_s1 = 0;
loop_1:
    var_s0 = 0;
    temp_s3 = var_s1 + 1;
    if (D_1E2F0 > 0) {
        var_s1_2 = 0;
        do {
            temp_a1 = var_s1_2 + D_1E2EC;
            if (temp_a1->unk4 != 0) {
                temp_a0 = temp_a1->unk0;
                if (!(temp_a0 & 0x80000000)) {
                    temp_a1->unk4 = 0;
                } else {
                    snd989_export55(temp_a0, (u32) temp_a1);
                }
            }
            var_s0 += 1;
            var_s1_2 += 0x58;
        } while (var_s0 < D_1E2F0);
    }
    var_v1 = 0;
    if (var_s2 == 0) {
loop_9:
        var_s2 = 1;
        var_s0_2 = 0;
        temp_s1 = var_v1 + 1;
        if (D_1E2F0 > 0) {
            var_a0 = D_1E2EC + 4;
loop_11:
            if (*var_a0 != 0) {
                var_s2 = 0;
            }
            var_s0_2 += 1;
            var_a0 += 0x58;
            if ((var_s0_2 < D_1E2F0) && (var_s2 != 0)) {
                goto loop_11;
            }
        }
        if (var_s2 == 0) {
            WaitSema(D_1D8E8);
            var_v1 = temp_s1;
            if ((var_s2 == 0) && (temp_s1 < 0x1E0)) {
                goto loop_9;
            }
        }
    }
    var_s1 = temp_s3;
    if (temp_s3 == 4) {
        if (var_s2 == 0) {
            sceCdBreak();
            goto block_21;
        }
    } else {
block_21:
        if ((var_s2 != 0) || (temp_s3 >= 5)) {

        } else {
            goto loop_1;
        }
    }
    var_v0 = (s32 **)0x20000;
    if ((temp_s3 == 3) && (var_s2 == 0)) {
        var_v0 = (s32 **)0x20000;
        if (D_1D90C == 0) {
            printf("snd_StopAllStreams: ERROR! tried 5 times to stopp all streams!\n");
            var_v0 = &D_1E354;
        }
    }
    if ((*var_v0 == NULL) && (D_1E358 == 0) && (D_1E344 == NULL) && (D_1E364 != 0)) {
        WakeupThread(D_1E364);
        D_1E364 = 0;
    }
}

/* 0x11468, 456 bytes, snd989 export 50 */
void snd989_export50(u32 arg0) {
    s32 sp10;
    s32 *temp_v0;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s6;
    s32 var_s4;
    u8 temp_v1;
    void *var_s1;

    func_0F59C(0x52);
    temp_v0 = func_0DE2C(arg0);
    if ((temp_v0 == NULL) || (temp_v1 = temp_v0->unk16, ((temp_v1 & 2) != 0))) {
        func_0F704();
        return;
    }
    var_s1 = temp_v0->unk4;
    temp_v0->unk16 = (u8) (temp_v1 | 2);
    var_s4 = 0;
    temp_s6 = CpuSuspendIntr(&sp10);
    if (var_s1 != NULL) {
        do {
            var_s1->unk0 = (s32) (var_s1->unk0 | 0x10);
            temp_s0 = (var_s1->unk7C / 24) | ((var_s1->unk7C % 24) * 2);
            sceSdSetParam(temp_s0 & 0xFFFF, 0U, var_s1->unk7C);
            sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, 0U);
            sceSdSetParam((temp_s0 | 0x200) & 0xFFFF, 0U);
            D_1E390 -= 1;
            if (var_s4 == 0) {
                temp_a2 = temp_v0->unk38;
                if (temp_a2 != -1) {
                    temp_s0_2 = (temp_v0->unk38 / 24) | ((temp_v0->unk38 % 24) * 2);
                    sceSdSetParam(temp_s0_2 & 0xFFFF, 0U, temp_a2);
                    sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, 0U);
                    sceSdSetParam((temp_s0_2 | 0x200) & 0xFFFF, 0U);
                }
            }
            var_s1 = var_s1->unkC8;
            var_s4 += 1;
        } while (var_s1 != NULL);
    }
    if (temp_s6 == 0) {
        CpuResumeIntr(sp10);
    }
    func_0F704();
}

/* 0x11630, 140 bytes, snd989 export 51 */
void snd989_export51(void) {
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s0 = 0;
    if (D_1E2F0 > 0) {
        var_s1 = 0;
        do {
            temp_a0 = var_s1 + D_1E2EC;
            if (temp_a0->unk4 != 0) {
                snd989_export50(temp_a0->unk0);
            }
            var_s0 += 1;
            var_s1 += 0x58;
        } while (var_s0 < D_1E2F0);
    }
}

/* 0x116bc, 824 bytes, snd989 export 52 */
void snd989_export52(u32 arg0) {
    s32 sp10;
    s32 *temp_v0;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s7;
    s32 temp_v1;
    s32 var_s6;
    s32 var_s6_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_s3;
    void *var_s3_2;

    func_0F59C(0x53);
    temp_v0 = func_0DE2C(arg0);
    if ((temp_v0 == NULL) || !(temp_v0->unk16 & 2)) {
        func_0F704();
        return;
    }
    var_s6 = 0;
    temp_s7 = CpuSuspendIntr(&sp10);
    var_s3 = temp_v0->unk4;
    temp_v0->unk16 = (u8) (temp_v0->unk16 & 0xFD);
    if (var_s3 != NULL) {
        do {
            if (var_s3->unk0 & 4) {
                temp_s1 = var_s3->unk7C / 24;
                temp_s0 = var_s3->unk7C % 24;
                sceSdSetParam((temp_s1 | (temp_s0 * 2) | 0x200) & 0xFFFF, func_181C4(temp_v0->unk14, var_s3->unk8, var_s3->unk7C / 24, var_s3->unk7C));
                if (var_s6 == 0) {
                    temp_a3 = temp_v0->unk38;
                    if (temp_a3 != -1) {
                        temp_s1_2 = temp_v0->unk38 / 24;
                        temp_s0_2 = temp_v0->unk38 % 24;
                        sceSdSetParam((temp_s1_2 | (temp_s0_2 * 2) | 0x200) & 0xFFFF, func_181C4(temp_v0->unk14, var_s3->unk8, temp_v0->unk38 / 24, temp_a3));
                    }
                }
            }
            var_s3 = var_s3->unkC8;
            var_s6 += 1;
        } while (var_s3 != NULL);
    }
    var_s3_2 = temp_v0->unk4;
    var_s6_2 = 0;
    if (var_s3_2 != NULL) {
        do {
            temp_v1 = var_s3_2->unk0;
            var_s3_2->unk0 = (s32) (temp_v1 & ~0x10);
            if (temp_v1 & 4) {
                temp_a3_2 = var_s3_2->unk7C;
                temp_v0_2 = (temp_a3_2 * 0x38) + &D_2535C;
                temp_s1_3 = var_s3_2->unk7C / 24;
                temp_s0_3 = var_s3_2->unk7C % 24;
                temp_s0_4 = temp_s1_3 | (temp_s0_3 * 2);
                sceSdSetParam(temp_s0_4 & 0xFFFF, (u16) ((u32) (func_1AE88(temp_v0_2->unk20, temp_v0_2->unk1B, var_s3_2->unk7C / 24, temp_a3_2) & 0xFFFF) >> 1));
                temp_v0_3 = (var_s3_2->unk7C * 0x38) + &D_2535C;
                sceSdSetParam((temp_s0_4 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(temp_v0_3->unk22, temp_v0_3->unk1B) & 0xFFFF) >> 1));
                D_1E390 += 1;
                if (var_s6_2 == 0) {
                    temp_a3_3 = temp_v0->unk38;
                    if (temp_a3_3 != -1) {
                        temp_v0_4 = (temp_a3_3 * 0x38) + &D_2535C;
                        temp_s1_4 = temp_v0->unk38 / 24;
                        temp_s0_5 = temp_v0->unk38 % 24;
                        temp_s0_6 = temp_s1_4 | (temp_s0_5 * 2);
                        sceSdSetParam(temp_s0_6 & 0xFFFF, (u16) ((u32) (func_1AE88(temp_v0_4->unk20, temp_v0_4->unk1B, temp_v0->unk38 / 24, temp_a3_3) & 0xFFFF) >> 1));
                        temp_v0_5 = (temp_v0->unk38 * 0x38) + &D_2535C;
                        sceSdSetParam((temp_s0_6 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(temp_v0_5->unk22, temp_v0_5->unk1B) & 0xFFFF) >> 1));
                    }
                }
            }
            var_s3_2 = var_s3_2->unkC8;
            var_s6_2 += 1;
        } while (var_s3_2 != NULL);
    }
    if (temp_s7 == 0) {
        CpuResumeIntr(sp10);
    }
    func_0F704();
}

/* 0x119f4, 116 bytes, snd989 export 55 */
void snd989_export55(u32 arg0) {
    s32 *temp_v0;

    func_0F59C(0x54);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        func_0F704((u8 *) arg0);
        return;
    }
    snd989_export54(arg0, 0U, 0U);
    temp_v0->unk16 = (u8) (temp_v0->unk16 | 4);
    func_0F704();
}

/* 0x11a68, 92 bytes */
s32 func_11A68(s32 *arg0) {
    void *var_a0;
    void *var_v0;

    if (D_1E354 != NULL) {
        var_a0 = arg0->unk4;
        var_v0 = var_a0 + 0x10;
        if (var_a0 != NULL) {
loop_2:
            if ((D_1E354 == var_v0) || (D_1E354 == (var_a0 + 0x3C))) {
                return 1;
            }
            var_a0 = var_a0->unkC8;
            var_v0 = var_a0 + 0x10;
            if (var_a0 == NULL) {
                // Duplicate return node #6. Try simplifying control flow for better match
                return 0;
            }
            goto loop_2;
        }
        return 0;
    }
    return 0;
}

/* 0x11ac4, 144 bytes */
s32 func_11AC4(s32 *arg0) {
    s32 temp_v1;
    void *var_a0;
    void *var_a1;

    if ((D_1E35C->unk0 != NULL) || (D_1E35C->unk4 != 0)) {
        var_a0 = arg0->unk4;
        if (var_a0 != NULL) {
            var_a1 = var_a0 + 0x10;
loop_4:
            temp_v1 = var_a0 + 0x3C;
            if ((D_1E35C->unk0 == var_a1) || (D_1E35C->unk0 == temp_v1) || (D_1E35C->unk4 == var_a1) || (D_1E35C->unk4 == temp_v1)) {
                return 1;
            }
            var_a0 = var_a0->unkC8;
            var_a1 = var_a0 + 0x10;
            if (var_a0 == NULL) {
                // Duplicate return node #10. Try simplifying control flow for better match
                return 0;
            }
            goto loop_4;
        }
        return 0;
    }
    return 0;
}

/* 0x11b54, 936 bytes */
void func_11B54(u32 arg0) {
    s32 sp10;
    s32 *temp_v0;
    s32 *var_v0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s0_4;
    u32 *var_s2;
    void *temp_a1;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *var_s0;
    void *var_s2_2;

    if (D_1E398 == 0) {
        D_1E398 = 1;
        temp_fp = CpuSuspendIntr(&sp10);
        temp_v0 = func_0DE2C(arg0);
        if (temp_v0 == NULL) {
            if (temp_fp == 0) {
                CpuResumeIntr(sp10);
                D_1E398 = 0;
                return;
            }
            goto block_19;
        }
        var_s2 = temp_v0->unk4;
        func_17170(temp_v0->unk50, ((u32) *var_s2 >> 0xC) & 1);
        if (temp_v0->unk38 != -1) {
            temp_a2 = temp_v0->unk38 / 24;
            temp_s0 = temp_a2 | ((temp_v0->unk38 % 24) * 2);
            sceSdSetParam(temp_s0 & 0xFFFF, 0U, temp_a2);
            sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, 0U);
            sceSdSetParam((temp_s0 | 0x200) & 0xFFFF, 0U);
            func_19620(temp_v0->unk38);
            func_1A10C(temp_v0->unk38);
            ((temp_v0->unk38 * 0x38) + &D_2535C)->unk1A = 0;
            temp_v0->unk38 = -1;
        }
        if (var_s2 != NULL) {
            do {
                temp_s0_2 = var_s2 + 0x10;
                var_s2->unk0 = 1;
                func_16FB8(temp_s0_2);
                temp_s1 = var_s2 + 0x3C;
                func_16FB8(temp_s1);
                func_16F0C(temp_s0_2);
                func_16F0C(temp_s1);
                if (var_s2->unk7C != -1) {
                    temp_a2_2 = var_s2->unk7C / 24;
                    temp_s0_3 = temp_a2_2 | ((var_s2->unk7C % 24) * 2);
                    sceSdSetParam(temp_s0_3 & 0xFFFF, 0U, temp_a2_2);
                    sceSdSetParam((temp_s0_3 | 0x100) & 0xFFFF, 0U);
                    sceSdSetParam((temp_s0_3 | 0x200) & 0xFFFF, 0U);
                    func_19620(var_s2->unk7C);
                    func_1A10C(var_s2->unk7C);
                    ((var_s2->unk7C * 0x38) + &D_2535C)->unk1A = 0;
                    var_s2->unk7C = -1;
                }
                var_s2 = var_s2->unkC8;
                D_1E390 -= 1;
            } while (var_s2 != NULL);
        }
        temp_a1 = temp_v0->unk4C;
        var_s2_2 = temp_a1;
        if (temp_a1 != NULL) {
            var_s0 = var_s2_2 + 0x10;
            do {
                var_s2_2->unk0 = 1;
                func_16FB8(var_s0);
                temp_s1_2 = var_s2_2 + 0x3C;
                func_16FB8(temp_s1_2);
                func_16F0C(var_s0);
                func_16F0C(temp_s1_2);
                if (var_s2_2->unk7C != -1) {
                    temp_a2_3 = var_s2_2->unk7C / 24;
                    temp_s0_4 = temp_a2_3 | ((var_s2_2->unk7C % 24) * 2);
                    sceSdSetParam(temp_s0_4 & 0xFFFF, 0U, temp_a2_3);
                    sceSdSetParam((temp_s0_4 | 0x100) & 0xFFFF, 0U);
                    sceSdSetParam((temp_s0_4 | 0x200) & 0xFFFF, 0U);
                    func_19620(var_s2_2->unk7C);
                    func_1A10C(var_s2_2->unk7C);
                    ((var_s2_2->unk7C * 0x38) + &D_2535C)->unk1A = 0;
                    var_s2_2->unk7C = -1;
                }
                var_s2_2 = var_s2_2->unkC8;
                var_s0 = var_s2_2 + 0x10;
            } while (var_s2_2 != NULL);
        }
        func_0DA80(temp_v0, 0);
        var_v0 = (s32 *)0x20000;
        if (temp_fp == 0) {
            CpuResumeIntr(sp10);
            var_v0 = &D_1E368;
        }
        SignalSema(*var_v0);
block_19:
        D_1E398 = 0;
    }
}

/* 0x11efc, 968 bytes */
void func_11EFC(s32 *arg0) {
    s32 sp18;
    s32 spD8;
    s32 spDC;
    s32 spE0;
    s32 *temp_a0;
    s32 *temp_s2;
    s32 *var_a0_2;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 *var_s0_3;
    s32 *var_s0_4;
    s32 *var_s1;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_fp;

    var_fp = 0;
    spD8 = 0;
    if (arg0->unk16 & 4) {
        if ((func_11AC4() == 0) && (func_11A68(arg0) == 0)) {
            goto block_40;
        }
    } else {
        temp_s2 = arg0->unk4;
        var_a0 = 0;
        var_s0 = temp_s2;
        spE0 = temp_s2->unk0 & 0x1F800;
        if (temp_s2 != NULL) {
loop_5:
            temp_v0 = func_122C4(var_s0, &spD8);
            var_s0 = var_s0->unkC8;
            var_a0 = temp_v0;
            if (var_s0 != NULL) {
                if (var_a0 == 0) {
                    goto loop_5;
                }
            }
        }
        temp_s2->unk74 = 0;
        if (var_a0 == -1) {
            var_s0_2 = temp_s2;
            if (temp_s2->unk0 & 0x400) {
                func_155AC(arg0);
            } else {
                temp_s4 = temp_s2->unk10 & 0x100;
                if (temp_s2 != NULL) {
                    var_s1 = &sp18;
                    do {
                        *var_s1 = var_s0_2->unk7C;
                        var_s1 += 4;
                        var_s0_2->unk0 = 1;
                        if (temp_s4 != 0) {
                            func_19620(var_s0_2->unk7C);
                            func_1A10C(var_s0_2->unk7C);
                            ((var_s0_2->unk7C * 0x38) + &D_2535C)->unk1A = 0;
                            var_s0_2->unk7C = -1;
                        }
                        var_s0_2 = var_s0_2->unkC8;
                    } while (var_s0_2 != NULL);
                }
                if (arg0->unk50 != 0) {
                    func_10D7C(arg0, spE0);
                }
                temp_a0 = arg0->unk4C;
                var_s0_3 = temp_a0;
                if (temp_a0 != NULL) {
                    arg0->unk4 = temp_a0;
                    var_a0_2 = &sp18;
                    do {
                        if (temp_s4 == 0) {
                            var_s0_3->unk7C = (s32) *var_a0_2;
                        }
                        temp_v0_2 = var_s0_3->unk0;
                        var_a0_2 += 4;
                        temp_v1 = temp_v0_2 & ~0x10;
                        var_s0_3->unk0 = temp_v1;
                        if (temp_v0_2 & 0x80) {
                            var_s0_3->unk0 = temp_v1 & ~0x80;
                            var_fp = 1;
                        }
                        var_s0_3 = var_s0_3->unkC8;
                    } while (var_s0_3 != NULL);
                    if (var_fp != 0) {
                        func_16460(arg0->unk4, 1, (void *)-0x11);
                        arg0->unk4C = NULL;
                    } else {
                        arg0->unk16 = (u8) (arg0->unk16 | 2);
                        snd989_export52((u32) arg0->unk0, -0x81, -0x11);
                        arg0->unk4C = NULL;
                    }
                } else {
                    temp_a0_2 = arg0->unk38;
                    temp_s6 = CpuSuspendIntr(&spDC);
                    if (temp_a0_2 != -1) {
                        func_19620(temp_a0_2);
                        func_1A10C(arg0->unk38);
                        ((arg0->unk38 * 0x38) + &D_2535C)->unk1A = 0;
                        arg0->unk38 = -1;
                    }
                    var_s0_4 = temp_s2;
                    if (temp_s2 != NULL) {
                        do {
                            temp_a0_3 = var_s0_4->unk7C;
                            var_s0_4->unk0 = 1;
                            if (temp_a0_3 != -1) {
                                func_19620(temp_a0_3);
                                func_1A10C(var_s0_4->unk7C);
                                ((var_s0_4->unk7C * 0x38) + &D_2535C)->unk1A = 0;
                                var_s0_4->unk7C = -1;
                            }
                            var_s0_4 = var_s0_4->unkC8;
                            D_1E390 -= 1;
                        } while (var_s0_4 != NULL);
                    }
                    if (temp_s6 == 0) {
                        CpuResumeIntr(spDC);
                    }
                    func_0DA80(arg0, 0);
                }
            }
            goto block_44;
        }
        if (var_a0 == -2) {
            if ((func_11AC4(arg0) == 0) && (func_11A68(arg0) == 0)) {
block_40:
                func_11B54((u32) arg0->unk0, 1);
                return;
            }
            arg0->unk16 = (u8) (arg0->unk16 | 4);
            return;
        }
        if (spD8 != 0) {
            SignalSema(D_1E36C);
        }
block_44:
        if (arg0->unk54 != 0) {
            func_10D7C(arg0, spE0);
        }
    }
}

/* 0x122c4, 1308 bytes */
s32 func_122C4(s32 *arg0, s32 *arg1) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_s7_3;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_s2_2;
    s8 **temp_v0_2;
    u32 temp_v0_4;
    u32 temp_v1;
    u32 var_a2;
    u32 var_s1;
    u32 var_s2;
    u32 var_s5;

    sp1C = 0;
    sp20 = 0;
    if ((arg0->unk0 & 0x18) == 8) {
        temp_s6 = arg0->unk7C / 24;
        temp_fp = arg0->unk7C % 24;
        temp_s7 = CpuSuspendIntr(&sp18);
        temp_s3 = (temp_s6 | (temp_fp * 2) | 0x2240) & 0xFFFF;
        var_s5 = sceSdGetAddr(temp_s3);
        var_s1 = sceSdGetAddr(temp_s3);
        var_s2 = sceSdGetAddr(temp_s3);
        if (temp_s7 == 0) {
            CpuResumeIntr(sp18);
        }
        if (var_s5 != var_s1) {
            var_s5 = var_s1;
            if (var_s1 != var_s2) {
                temp_s7_2 = CpuSuspendIntr(&sp18);
                var_s5 = sceSdGetAddr(temp_s3);
                var_s1 = sceSdGetAddr(temp_s3);
                var_s2 = sceSdGetAddr(temp_s3);
                if (temp_s7_2 == 0) {
                    CpuResumeIntr(sp18);
                }
                if (var_s5 != var_s1) {
                    var_s5 = var_s1;
                    if (var_s1 != var_s2) {
                        var_s5 = arg0->unk6C;
                    }
                } else {
                    goto block_10;
                }
            }
        } else {
block_10:
            if (var_s5 == var_s2) {
                var_s5 = var_s1;
            }
        }
        temp_v1 = arg0->unk44;
        if ((((u32) (arg0->unk18 - 1) >= var_s5) || (var_s2_2 = 0, ((var_s5 < temp_v1) == 0))) && (((u32) (temp_v1 - 1) >= var_s5) || (var_s2_2 = 1, ((var_s5 < (u32) (temp_v1 + ((u32) arg0->unkC >> 1))) == 0)))) {
            temp_v0 = arg0->unk74 + 1;
            arg0->unk74 = temp_v0;
            var_a0 = 0x34;
            if (temp_v0 < 9) {
                if ((arg0->unkB4 == 0) || (var_a0 = 0x35, (arg0->unk6C == 0))) {
                    var_s5 = arg0->unk18;
                    var_s2_2 = 0;
                    goto block_21;
                }
                var_a2 = var_s5;
                goto block_36;
            }
            goto block_35;
        }
block_21:
        if (arg0->unk0 & 0x200) {
            temp_s7_3 = CpuSuspendIntr(&sp18);
            sceSdSetAddr((temp_s6 | (temp_fp * 2) | 0x2140) & 0xFFFF, arg0->unk44);
            temp_v0_2 = arg0->unkD0;
            temp_a2 = temp_v0_2->unk38;
            if (temp_a2 != -1) {
                sceSdSetAddr(((temp_v0_2->unk38 / 24) | ((temp_v0_2->unk38 % 24) * 2) | 0x2140) & 0xFFFF, arg0->unk44, temp_a2);
            }
            arg0->unk0 &= ~0x200;
            if (temp_s7_3 == 0) {
                CpuResumeIntr(sp18);
            }
        }
        if (!(arg0->unk0 & 0x40)) {
            if (var_s2_2 != arg0->unk68) {
                if ((arg0->unk70 == 0) || ((u32) (arg0->unk70 + 0xA) < snd989_export70())) {
                    if (((arg0->unk10 & 0x300) != 0x100) && (func_16DA8(arg0 + ((arg0->unk68 * 0x2C) + 0x10)) == 0)) {
                        sp1C = -2;
                    } else {
                        sp20 = 1;
                        arg0->unk68 = var_s2_2;
                        arg0->unk70 = snd989_export70();
                    }
                    goto block_41;
                }
                temp_v0_3 = arg0->unk74 + 1;
                arg0->unk74 = temp_v0_3;
                var_a0 = 0x36;
                if (temp_v0_3 >= 9) {
block_35:
                    var_a2 = 0;
block_36:
                    func_020E8(var_a0, arg0->unkD0->unk0, (s8 *) var_a2, NULL, NULL);
                    return -2;
                }
                goto block_41;
            }
            temp_v0_4 = arg0->unk6C;
            if ((temp_v0_4 != 0) && (var_s5 < temp_v0_4) && !(arg0->unk10 & 0x800)) {
                sp1C = -2;
                func_020E8(0x37, arg0->unkD0->unk0, NULL, NULL, NULL);
            }
block_41:
            arg0->unk6C = var_s5;
            goto block_48;
        }
        if ((u32) arg0->unkB4 >= 0x21U) {
            temp_s0 = (arg0->unk7C / 24) | ((arg0->unk7C % 24) * 2);
            temp_s1 = sceSdGetParam((temp_s0 | 0x500) & 0xFFFF, arg0->unk7C);
            var_s5 = sceSdGetAddr((temp_s0 | 0x2240) & 0xFFFF);
            if (temp_s1 == 0) {
                sp1C = -1;
            }
        } else {
            temp_v0_5 = arg0->unk78 + 1;
            arg0->unk78 = temp_v0_5;
            if (temp_v0_5 >= 0x79) {
                printf("989snd: Error starting VAG! Killinig stream (0x%8.8x)\n", arg0);
                sp1C = -2;
            }
        }
        arg0->unk68 = var_s2_2;
block_48:
        if (sp1C == 0) {
            func_127E0(arg0, var_s5);
        }
        goto block_50;
    }
block_50:
    temp_a0 = arg0->unk0;
    if (((temp_a0 & 6) == 6) && !(temp_a0 & 0x10)) {
        arg0->unk0 = (temp_a0 & ~2) | 8;
    }
    if (sp20 != 0) {
        *arg1 = 1;
    }
    return sp1C;
}

/* 0x127e0, 228 bytes */
void func_127E0(s32 *arg0, u32 arg1) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 var_a1;
    u32 temp_a2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_t2;
    void *temp_a2_2;

    var_t2 = arg1;
    temp_a2 = (u32) arg0->unkC >> 1;
    temp_v1 = arg0->unk44 + temp_a2;
    var_a1 = 0;
    if (temp_v1 < var_t2) {
        var_t2 = temp_v1;
    }
    temp_a0 = arg0->unk18;
    temp_v1_2 = arg0->unkBC;
    if (((u32) (temp_a0 - 1) >= temp_v1_2) || (temp_v1_2 >= (u32) (temp_a0 + temp_a2))) {
        var_a1 = 1;
    }
    temp_a3 = arg0->unk68;
    if (var_a1 == temp_a3) {
        arg0->unkB4 = (s32) (arg0->unkB4 + (var_t2 - temp_v1_2));
    } else {
        temp_a2_2 = arg0 + 0x18;
        temp_a1 = arg0->unkB4 + ((*(temp_a2_2 + (var_a1 * 0x2C)) + ((u32) arg0->unkC >> 1)) - temp_v1_2);
        arg0->unkB4 = temp_a1;
        arg0->unkB4 = (s32) (temp_a1 + (var_t2 - *(temp_a2_2 + (temp_a3 * 0x2C))));
    }
    arg0->unkBC = var_t2;
}

/* 0x128c4, 220 bytes, snd989 export 58 */
s32 snd989_export58(u32 arg0) {
    s32 *temp_v0;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1;
    u32 temp_a2;
    u32 var_a1;
    void *temp_v1;

    func_0F59C(0x55);
    temp_v0 = func_0DE2C(arg0);
    if ((temp_v0 == NULL) || (temp_v1 = temp_v0->unk4, temp_a2 = temp_v1->unkB8, (temp_a2 == -1U))) {
        func_0F704();
        return 0;
    }
    temp_a0 = temp_v1->unkB4;
    var_a1 = (temp_a0 >> 4) * 0x1C;
    temp_a0_2 = temp_a0 & 0xF;
    if (temp_a0_2 >= 5U) {
        var_a1 += (temp_a0_2 - 4) * 2;
    }
    temp_a1 = (var_a1 % temp_a2) << 0xA;
    func_0F704((u8 *) temp_a0_2, (s32) temp_a1, (s32 *) temp_a2);
    return ((var_a1 / temp_a2) << 0xA) + (temp_a1 / temp_a2);
}

/* 0x129a0, 132 bytes, snd989 export 59 */
s32 snd989_export59(u32 arg0) {
    s32 *temp_v0;
    s32 temp_s0;

    func_0F59C(0x56);
    temp_v0 = func_0DE2C(arg0);
    if ((temp_v0 != NULL) && !(*temp_v0->unk4 & 0x400)) {
        func_0F704();
        temp_s0 = snd989_export58(arg0);
        return snd989_export60(arg0) - temp_s0;
    }
    func_0F704();
    return 0;
}

/* 0x12a24, 180 bytes, snd989 export 60 */
s32 snd989_export60(u32 arg0) {
    s32 *temp_v0;
    s32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v1;
    u8 *temp_a0;

    func_0F59C(0x57);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 != NULL) {
        temp_a0 = temp_v0->unk4;
        temp_v1 = temp_a0->unkB8;
        if (temp_v1 != -1U) {
            temp_s0_2 = temp_a0->unkB0;
            temp_s0 = ((temp_s0_2 / temp_v1) << 0xA) + ((u32) ((temp_s0_2 % temp_v1) << 0xA) / temp_v1);
            func_0F704(temp_a0);
            return temp_s0;
        }
    }
    func_0F704();
    return 0;
}

/* 0x12ad8, 64 bytes, snd989 export 99 */
s32 snd989_export99(void) {
    s32 *temp_v0;

    temp_v0 = func_0DE2C();
    if (temp_v0 != NULL) {
        return (temp_v0->unk16 & 8) != 0;
    }
    return -1;
}

/* 0x12b18, 800 bytes */
void func_12B18(void) {
    s32 sp18;
    s32 *temp_v1;
    s32 *var_v0;
    s32 var_a1;
    s32 var_s6;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s6 = 0;
loop_1:
    if (D_1E354 == NULL) {
        goto block_4;
    }
block_2:
    var_v0 = &D_1E368;
block_3:
    var_s6 = WaitSema(*var_v0);
    if (D_1E354 != NULL) {
        goto block_2;
    }
block_4:
    var_v0 = (s32 *)0x20000;
    if (D_1E358 != 0) {
        goto block_3;
    }
    if (D_1E344 != NULL) {
        goto block_8;
    }
    if (D_1E314 != 0) {
        goto block_8;
    }
    var_v0 = (s32 *)0x20000;
    if (D_1E370 == NULL) {
        goto block_3;
    }
block_8:
    if (var_s6 == 0) {
        goto block_10;
    }
    func_020E8(0x38, (s8 *) var_s6, NULL, NULL, NULL);
block_10:
    if (D_1E320 == 0) {
        goto block_13;
    }
    if (D_1E358 != 0) {
        goto block_13;
    }
    func_157C0();
block_13:
    var_a1 = CpuSuspendIntr(&sp18);
    if (D_1E354 != NULL) {
        goto block_39;
    }
    if (D_1E358 != 0) {
        goto block_39;
    }
    if (D_1E344 == NULL) {
        goto block_30;
    }
loop_17:
    temp_v1 = D_1E344->unkC;
    D_1E354 = D_1E344;
    D_1E344 = temp_v1;
    if (temp_v1 != NULL) {
        goto block_19;
    }
    D_1E348 = NULL;
block_19:
    if (D_1E354 == NULL) {
        goto block_23;
    }
    if (!(D_1E354->unk10->unkD0->unk16 & 4)) {
        goto block_22;
    }
    D_1E354 = NULL;
block_22:
    if (D_1E354 != NULL) {
        goto block_25;
    }
block_23:
    if (D_1E344 != NULL) {
        goto loop_17;
    }
    if (D_1E354 == NULL) {
        goto block_29;
    }
block_25:
    if (*D_1E354->unk10 & 0x21) {
        goto block_29;
    }
    if (var_a1 != 0) {
        goto block_28;
    }
    CpuResumeIntr(sp18);
block_28:
    func_1377C(0);
    goto block_38;
block_29:
    D_1E354 = NULL;
    goto block_39;
block_30:
    if (D_1E314 == 0) {
        goto block_34;
    }
    D_1E358 = 1;
    if (var_a1 != 0) {
        goto block_33;
    }
    CpuResumeIntr(sp18);
block_33:
    func_134AC();
    goto block_38;
block_34:
    if (D_1E370 == NULL) {
        goto block_39;
    }
    if (var_a1 != 0) {
        goto block_37;
    }
    CpuResumeIntr(sp18);
block_37:
    D_1E37C = sceCdSearchFile(D_1E374, D_1E370);
    D_1E370 = NULL;
    D_1E374 = NULL;
    SignalSema(D_1E378);
block_38:
    var_a1 = CpuSuspendIntr(&sp18);
block_39:
    if (var_a1 != 0) {
        goto block_41;
    }
    CpuResumeIntr(sp18);
block_41:
    var_v0 = (s32 *)0x20000;
    if (D_1E354 != NULL) {
        goto block_3;
    }
    if (D_1E358 != 0) {
        goto loop_1;
    }
    if (D_1E344 != NULL) {
        goto loop_1;
    }
    if (D_1E370 != NULL) {
        goto loop_1;
    }
    if (D_1E364 == 0) {
        goto loop_1;
    }
    WakeupThread(D_1E364);
    D_1E364 = 0;
    goto loop_1;
}

/* 0x12e38, 368 bytes, snd989 export 62 */
s32 snd989_export62(s8 *arg0, s32 arg1, ? *arg2) {
    s8 sp10;
    u8 sp11;
    s8 sp12;
    s32 sp14;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a3 = D_1E39C;
    temp_v0 = temp_a3 + 1;
    D_1E39C = temp_v0;
    if (temp_v0 >= 2) {
        D_1E39C = temp_a3;
        return 0;
    }
    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        D_1E39C = temp_a3;
        return 0;
    }
    if (D_1E340 == 0) {
        D_1E39C = temp_a3;
        sp10 = 0x64;
        sp12 = 0;
        sp11 = D_1E2F8;
        return sceCdRead(arg0, arg1, arg2, &sp10);
    }
    if (snd989_export64(0x11, temp_a3) == 1) {
        D_1E328 = 0x13;
        D_1E39C -= 1;
        return 0;
    }
    temp_v0_2 = CpuSuspendIntr(&sp14);
    D_1E32C = -1;
    D_1E310 = arg2;
    D_1E31C = arg0;
    D_1E330 = 0;
    D_1E314 = arg1;
    D_1E320 = 0;
    if (temp_v0_2 == 0) {
        CpuResumeIntr(sp14);
    }
    SignalSema(D_1E368);
    D_1E39C -= 1;
    return 1;
}

/* 0x12fa8, 88 bytes, snd989 export 65 */
s32 snd_StreamSafeCdBreak(void) {
    if (D_1E340 == 0) {
        return sceCdBreak();
    }
    if (D_1E314 != 0) {
        D_1E320 = 1;
        return 1;
    }
    return 1;
}

/* 0x13000, 328 bytes, snd989 export 127 */
s32 snd_StreamSafeCdSearchFile(s32 *arg0, void *arg1) {
    s32 sp18;
    s32 temp_v0;
    s32 var_a0;

    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        return 0;
    }
    if (D_1E340 == 0) {
        var_a0 = 0x39;
        goto block_5;
    }
    var_a0 = 0x3A;
    if (D_1E30C == 0) {
block_5:
        func_020E8(var_a0, NULL, NULL, NULL, NULL);
        func_0A330(0, -1);
        D_1E328 = -1;
        return 0;
    }
    if (snd989_export64(0x11) == 1) {
        func_020E8(0x3B, NULL, NULL, NULL, NULL);
        func_0A330(1, 0x13);
        D_1E328 = 0x13;
        return 0;
    }
    temp_v0 = CpuSuspendIntr(&sp18);
    D_1E370 = arg1;
    D_1E374 = arg0;
    D_1E37C = 0;
    if (temp_v0 == 0) {
        CpuResumeIntr(sp18);
    }
    SignalSema(D_1E368);
    WaitSema(D_1E378);
    return D_1E37C;
}

/* 0x13148, 544 bytes, snd989 export 63 */
s32 snd_StreamSafeCdRead(s8 *arg0, s32 arg1, ? *arg2) {
    s32 sp18;
    s32 *var_v1;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;

    temp_a3 = D_1E3A0;
    temp_v0 = temp_a3 + 1;
    D_1E3A0 = temp_v0;
    if (temp_v0 >= 2) {
        D_1E3A0 = temp_a3;
        return 0;
    }
    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        D_1E3A0 = temp_a3;
        return 0;
    }
    if (D_1E340 == 0) {
        func_020E8(0x39, NULL, NULL, NULL, NULL);
        func_0A330(0, -1);
        var_v1 = (s32 *)0x20000;
        var_a1 = -1;
        goto block_12;
    }
    if (D_1E30C == 0) {
        func_020E8(0x3A, NULL, NULL, NULL, NULL);
        func_0A330(0, -1);
        var_v1 = (s32 *)0x20000;
        var_a1 = -1;
        goto block_12;
    }
    if (snd989_export64(0x11, temp_a3) == 1) {
        func_020E8(0x3B, NULL, NULL, NULL, NULL);
        func_0A330(1, 0x13);
        var_v1 = (s32 *)0x20000;
        var_a1 = 0x13;
        goto block_12;
    }
    if (arg1 == 0) {
        func_020E8(0x5E, NULL, NULL, NULL, NULL);
        func_0A330(0, 0x22);
        var_v1 = &D_1E328;
        var_a1 = 0x22;
block_12:
        *var_v1 = var_a1;
        D_1E3A0 -= 1;
        return 0;
    }
    temp_v0_2 = CpuSuspendIntr(&sp18);
    D_1E32C = -1;
    D_1E310 = arg2;
    D_1E31C = arg0;
    D_1E330 = 1;
    D_1E314 = arg1;
    D_1E320 = 0;
    if (temp_v0_2 == 0) {
        CpuResumeIntr(sp18);
    }
    SignalSema(D_1E368);
    D_1E3A0 -= 1;
    return 1;
}

/* 0x13368, 264 bytes, snd989 export 64 */
s32 snd989_export64(s32 arg0) {
    // Flowgraph is not reducible, falling back to gotos-only mode.
    if (D_1E340 != 0) {
        goto block_2;
    }
    return sceCdSync(arg0);
block_2:
    if (D_1E314 != 0) {
        goto block_4;
    }
    if (D_1E358 == 0) {
        goto block_14;
    }
block_4:
    if (arg0 == 1) {
        goto block_10;
    }
    if (arg0 == 0x11) {
        goto block_10;
    }
    if (D_1E32C == -1) {
        goto block_11;
    }
    if (arg0 == 0) {
        goto block_9;
    }
    if (arg0 != 0x10) {
        goto block_11;
    }
block_9:
    func_020E8(0x3C, NULL, NULL, NULL, NULL);
block_10:
    return 1;
block_11:
    if (D_1E314 == 0) {
        goto block_13;
    }
loop_12:
    D_1E32C = GetThreadId();
    SleepThread();
    D_1E32C = -1;
    if (D_1E314 != 0) {
        goto loop_12;
    }
block_13:
    if (D_1E358 != 0) {
        goto loop_12;
    }
block_14:
    return 0;
}

/* 0x13470, 60 bytes, snd989 export 66 */
s32 snd989_export66(void) {
    if (D_1E340 != 0) {
        return D_1E328;
    }
    return sceCdGetError();
}

/* 0x134ac, 720 bytes */
void func_134AC(void) {
    s8 sp18;
    u8 sp19;
    s8 sp1A;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0;

    var_a2 = D_1E2FC;
    D_1E318 = D_1E314;
    if (D_1E2FC < 0) {
        var_a2 = D_1E2FC + 0x7FF;
    }
    temp_v1 = var_a2 >> 0xB;
    if ((u32) temp_v1 < (u32) D_1E314) {
        D_1E318 = temp_v1;
    }
    D_1E304 = D_1E31C;
    D_1E308 = (s32 *) &(D_1E31C - 1)[D_1E318];
    sceCdSync(0x10, &D_1E308, var_a2);
    sceCdCallback(func_0780C);
    sp18 = 0x32;
    sp1A = 0;
    sp19 = D_1E2F8;
    if (D_1E330 == 0) {
        D_1E334 = D_1E31C;
        D_1E338 = D_1E318;
        D_1E33C = D_1E310;
        if (D_1E310 == &D_1E76C) {
            if ((u32) D_1E318 >= 2U) {
                D_1E328 = -1;
                func_020E8(0x66, (s8 *) D_1E318, NULL, NULL, NULL);
                temp_a0 = D_1E32C;
                D_1E358 = 0;
                D_1E314 = 0;
                if (temp_a0 != -1) {
                    D_1E32C = -1;
                    WakeupThread(temp_a0);
                }
            } else {
                goto block_10;
            }
        } else {
block_10:
            D_1D92C = 2;
            D_1D930 = 0;
            var_v0 = sceCdRead(D_1E31C, D_1E318, D_1E310, &sp18);
            goto block_12;
        }
    } else {
        D_1D92C = 2;
        D_1D930 = 0;
        D_1E334 = D_1E31C;
        D_1E338 = D_1E318;
        D_1E33C = (? *) D_1E30C;
        var_v0 = sceCdRead(D_1E31C, D_1E318, (? *) D_1E30C, &sp18);
block_12:
        if (var_v0 == 0) {
            D_1D92C = 0;
            temp_v0 = sceCdGetError();
            D_1E328 = temp_v0;
            if (temp_v0 == 0) {
                D_1E328 = -1;
                if (D_1D90C == 0) {
                    printf("snd_KickDataRead: sceCdRead returned 0 but sceCdGetError returned SCECdErNo!\n");
                }
            }
            if (D_1E330 == 0) {
                func_020E8(0x3D, (s8 *) D_1E328, D_1E31C, (s8 *) D_1E318, D_1E310);
                var_v1 = (s32 *)0x20000;
            } else {
                func_020E8(0x3D, (s8 *) D_1E328, D_1E31C, *(s8 **)0x20000, (? *) D_1E30C);
                var_v1 = &D_1E32C;
            }
            temp_a0_2 = *var_v1;
            D_1E358 = 0;
            D_1E314 = 0;
            if (temp_a0_2 != -1) {
                *var_v1 = -1;
                WakeupThread(temp_a0_2);
            }
            if (D_1E330 != 0) {
                func_0A330(0, D_1E328);
            }
        }
    }
}

/* 0x1377c, 488 bytes */
void func_1377C(s32 arg0) {
    s32 *temp_a0_2;
    s32 *temp_a2;
    s32 *temp_v1;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_a0;
    u32 var_a2;
    u32 var_t0;

    if (D_1E354 != NULL) {
        temp_a2 = D_1E354->unk10;
        if (temp_a2->unkD0->unk16 & 4) {
            D_1E354 = NULL;
            return;
        }
        temp_a1 = D_1E354->unk0;
        if (temp_a1 & 0x10) {
            var_t0 = 0x800;
            if ((u32) temp_a2->unk8C >= 0x7D1U) {
                var_t0 = 0x1000;
                var_a2 = 2;
            } else {
                var_a2 = 1;
            }
        } else {
            temp_t0 = ((u32) temp_a2->unkC >> 1) - arg0;
            var_v1 = temp_t0;
            if (temp_t0 < 0) {
                var_v1 = temp_t0 + 0x7FF;
            }
            temp_a0 = temp_a2->unkAC;
            var_t0 = (var_v1 >> 0xB) << 0xB;
            if (var_t0 >= temp_a0) {
                if (!(temp_a1 & 0x100)) {
                    var_t0 = temp_a0;
                }
                D_1E354->unk18 = (s32) (temp_a0 + arg0);
                temp_a2->unkAC = 0U;
                temp_a0_2 = D_1E354->unk10;
                temp_a0_2->unk0 |= 0x20;
                D_1E354->unk14 = 1;
            } else {
                D_1E354->unk14 = 0;
                D_1E354->unk18 = (s32) (var_t0 + arg0);
                temp_a2->unkAC = (u32) (temp_a2->unkAC - var_t0);
            }
            temp_v0 = var_t0 + 0x7FF;
            if (D_1E354->unk0 & 0x100) {
                temp_v1 = D_1E354->unk10;
                var_a2 = (u32) ((((u32) temp_v1->unkC >> 1) * temp_v1->unkD0->unk34) + 0x7FF) >> 0xB;
            } else {
                var_a2 = (u32) (temp_v0 >> 0xB);
                if (temp_v0 < 0) {
                    var_a2 = (u32) ((s32) (var_t0 + 0xFFE) >> 0xB);
                }
            }
        }
        temp_a3 = *D_1E354->unk10;
        if (temp_a3 & 0x800) {
            func_13964(arg0, var_t0, (s32) var_a2, temp_a3);
            return;
        }
        if (temp_a3 & 0x2000) {
            func_13DF8(arg0, var_t0, (s32) var_a2, temp_a3);
            return;
        }
        if (temp_a3 & 0x1C000) {
            func_13F2C(arg0, var_t0, (s32) var_a2, temp_a3);
            return;
        }
        func_142D0(arg0, var_t0, (s32) var_a2, temp_a3);
    }
}

/* 0x13964, 1172 bytes */
s32 func_13964(s32 arg0, u32 arg2) {
    s32 **var_s2;
    s32 *temp_t8;
    s32 *var_s3;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_t6;
    u32 temp_v0_6;
    void *temp_a0_2;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a3;
    void *temp_t9;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *var_a3_2;
    void *var_t4;

    temp_a3 = D_1E354->unk10;
    if (temp_a3->unk0 & 0x400) {
        var_t6 = 0;
        if (!(D_1E354->unk0 & 0x100)) {
            temp_v0 = temp_a3->unk88;
            memcpy(D_1E354->unk4 + arg0, temp_v0 + ((temp_a3->unk84 - temp_v0) << 0xB), arg2 << 0xB);
            var_s3 = (s32 *)0x20000;
            var_s2 = (s32 **)0x20000;
        } else {
            goto block_11;
        }
    } else {
        temp_a0 = D_1E354->unk0;
        var_t6 = 0;
        if (!(temp_a0 & 0x100)) {
            var_s3 = (s32 *)0x20000;
            temp_v1 = temp_a3->unk88;
            var_s2 = (s32 **)0x20000;
            D_1E354->unk4 = (s32) (temp_v1 + ((temp_a3->unk84 - temp_v1) << 0xB));
            if (!(temp_a0 & 0x10)) {
                var_a2 = D_1E354->unk18;
                var_a3 = 0;
                if (var_a2 >= 0x10) {
                    var_a0 = 0 * 0x10;
loop_7:
                    var_a3 += 1;
                    temp_v1_2 = var_a0 + D_1E354->unk28;
                    temp_a0_2 = var_a0 + D_1E354->unk4;
                    temp_v1_2->unk0 = (unaligned s32) temp_a0_2->unk0;
                    temp_v1_2->unk4 = (unaligned s32) temp_a0_2->unk4;
                    temp_v1_2->unk8 = (unaligned s32) temp_a0_2->unk8;
                    temp_v1_2->unkC = (unaligned s32) temp_a0_2->unkC;
                    var_a2 -= 0x10;
                    if (var_a3 < 5) {
                        var_a0 = var_a3 * 0x10;
                        if (var_a2 >= 0x10) {
                            goto loop_7;
                        }
                    }
                }
                temp_a1 = D_1E354->unk18;
                if ((u32) temp_a1 >= 0x21U) {
                    temp_v1_3 = D_1E354->unk28 + temp_a1;
                    temp_v0_2 = D_1E354->unk4 + temp_a1;
                    temp_v1_3->unk-20 = (unaligned s32) temp_v0_2->unk-20;
                    temp_v1_3->unk-1C = (unaligned s32) temp_v0_2->unk-1C;
                    temp_v1_3->unk-18 = (unaligned s32) temp_v0_2->unk-18;
                    temp_v1_3->unk-14 = (unaligned s32) temp_v0_2->unk-14;
                    temp_v1_3->unk-10 = (unaligned s32) temp_v0_2->unk-10;
                    temp_v1_3->unk-C = (unaligned s32) temp_v0_2->unk-C;
                    temp_v1_3->unk-8 = (unaligned s32) temp_v0_2->unk-8;
                    temp_v1_3->unk-4 = (unaligned s32) temp_v0_2->unk-4;
                }
            }
        } else {
block_11:
            var_s3 = &D_1E324;
            var_a3_2 = D_1E354->unk10;
            var_s2 = &D_1E354;
            temp_t9 = var_a3_2;
            temp_t0 = (s32) D_1E354 != (s32) (var_a3_2 + 0x10);
            if (var_a3_2 != NULL) {
                temp_t5 = temp_t0 * 0x2C;
                temp_t8 = var_a3_2 + 0x14 + temp_t5;
                do {
                    if (var_a3_2 == temp_t9) {
                        temp_v0_3 = var_a3_2 + 0x14;
                        var_t4 = temp_v0_3;
                        temp_a0_3 = var_a3_2->unk88;
                        *(temp_v0_3 + temp_t5) = temp_a0_3 + ((var_a3_2->unk84 - temp_a0_3) << 0xB);
                    } else {
                        temp_v1_4 = var_a3_2 + 0x14;
                        var_t4 = temp_v1_4;
                        *(temp_v1_4 + temp_t5) = *temp_t8 + var_t6;
                    }
                    if (!(D_1E354->unk0 & 0x10)) {
                        var_a1 = D_1E354->unk18;
                        var_a2_2 = 0;
                        if (var_a1 >= 0x10) {
                            temp_v0_4 = temp_t0 * 0x2C;
                            var_a0_2 = 0 * 0x10;
loop_19:
                            var_a2_2 += 1;
                            temp_v1_5 = var_a0_2 + *(var_a3_2 + 0x38 + temp_v0_4);
                            temp_a0_4 = var_a0_2 + *(var_t4 + temp_v0_4);
                            temp_v1_5->unk0 = (unaligned s32) temp_a0_4->unk0;
                            temp_v1_5->unk4 = (unaligned s32) temp_a0_4->unk4;
                            temp_v1_5->unk8 = (unaligned s32) temp_a0_4->unk8;
                            temp_v1_5->unkC = (unaligned s32) temp_a0_4->unkC;
                            var_a1 -= 0x10;
                            if (var_a2_2 < 5) {
                                var_a0_2 = var_a2_2 * 0x10;
                                if (var_a1 >= 0x10) {
                                    goto loop_19;
                                }
                            }
                        }
                        temp_a2 = D_1E354->unk18;
                        if ((u32) temp_a2 >= 0x21U) {
                            temp_v0_5 = temp_t0 * 0x2C;
                            temp_a0_5 = (var_a3_2 + temp_v0_5)->unk38 + temp_a2;
                            temp_v1_6 = *(var_t4 + temp_v0_5) + temp_a2;
                            temp_a0_5->unk-20 = (unaligned s32) temp_v1_6->unk-20;
                            temp_a0_5->unk-1C = (unaligned s32) temp_v1_6->unk-1C;
                            temp_a0_5->unk-18 = (unaligned s32) temp_v1_6->unk-18;
                            temp_a0_5->unk-14 = (unaligned s32) temp_v1_6->unk-14;
                            temp_a0_5->unk-10 = (unaligned s32) temp_v1_6->unk-10;
                            temp_a0_5->unk-C = (unaligned s32) temp_v1_6->unk-C;
                            temp_a0_5->unk-8 = (unaligned s32) temp_v1_6->unk-8;
                            temp_a0_5->unk-4 = (unaligned s32) temp_v1_6->unk-4;
                        }
                    }
                    temp_v0_6 = var_a3_2->unkC;
                    var_a3_2 = var_a3_2->unkC8;
                    var_t6 += temp_v0_6 >> 1;
                } while (var_a3_2 != NULL);
            }
        }
    }
    *var_s3 = 0;
    if (!(D_1E354->unk0 & 0x10)) {
        temp_v1_7 = D_1E354->unk10;
        temp_v1_7->unk84 = (s32) (temp_v1_7->unk84 + arg2);
    }
    SignalSema((s32) *var_s2);
    return 1;
}

/* 0x13df8, 308 bytes */
s32 func_13DF8(s32 arg0, u32 arg1, s32 arg2) {
    ? sp18;
    s32 temp_a0;
    s32 var_s0;
    u32 var_a3;
    void *temp_a0_2;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = D_1E354->unk10;
    temp_a0 = temp_v1->unk88;
    if (D_1E354->unk0 & 0x100) {
        var_a3 = arg2 << 0xB;
    } else {
        var_a3 = arg1;
    }
    var_s0 = sceSifGetOtherData(&sp18, temp_a0 + ((temp_v1->unk84 - temp_a0) << 0xB), D_1E354->unk4 + arg0, var_a3, 0);
    if (var_s0 < 0) {
        D_1E324 = -1;
        func_020E8(0x6E, NULL, NULL, NULL, NULL);
        temp_a0_2 = D_1E354->unk10->unkD0;
        temp_a0_2->unk16 = (u8) (temp_a0_2->unk16 | 4);
        D_1E354 = NULL;
    } else {
        var_s0 = 1;
        D_1E324 = 0;
        if (!(D_1E354->unk0 & 0x10)) {
            temp_v1_2 = D_1E354->unk10;
            temp_v1_2->unk84 = (s32) (temp_v1_2->unk84 + arg2);
        }
        SignalSema(D_1D920);
    }
    return var_s0;
}

/* 0x13f2c, 932 bytes */
s32 func_13F2C(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    ? sp18;
    s32 *sp34;
    void *sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 *var_s3;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s6;
    u32 temp_a0;
    u32 var_s0;
    u32 var_s2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    var_s4 = 0;
    var_s6 = 0;
    temp_a1 = D_1E354->unk10;
    if (temp_a1->unk88 == -1) {
        func_020E8(0x6E, NULL, NULL, NULL, NULL);
        temp_a1_2 = D_1E354->unk10->unkD0;
        temp_a1_2->unk16 = (u8) (temp_a1_2->unk16 | 4);
        D_1E354 = NULL;
        return -1;
    }
    var_s2 = arg1;
    var_s1 = temp_a1->unkA0;
    var_s3 = D_1E354->unk4 + arg0;
    if (D_1E354->unk0 & 0x100) {
        var_s2 = arg2 << 0xB;
    }
    if (var_s2 != 0) {
loop_5:
        temp_v1 = D_1E354->unk10;
        temp_a0 = (temp_v1->unk9C + temp_v1->unk98) - var_s1;
        var_s0 = var_s2;
        if (temp_a0 < var_s2) {
            var_s0 = temp_a0;
        }
        if (arg3 & 0x4000) {
            var_s4 = sceSifGetOtherData(&sp18, var_s1, var_s3, var_s0, 0);
        } else {
            memcpy(var_s3, (void *) var_s1, var_s0);
            var_s4 = 0;
        }
        temp_v1_2 = D_1E354->unk10;
        temp_a0_2 = temp_v1_2->unk9C;
        var_s1 += var_s0;
        if (var_s1 == (temp_a0_2 + temp_v1_2->unk98)) {
            var_s1 = temp_a0_2;
        }
        var_s2 -= var_s0;
        var_s3 += var_s0;
        var_s6 += var_s0;
        if ((var_s2 != 0) && (var_s4 >= 0)) {
            goto loop_5;
        }
    }
    if (var_s4 < 0) {
        D_1E324 = -1;
        func_020E8(0x6E, NULL, NULL, NULL, NULL);
        temp_a0_3 = D_1E354->unk10->unkD0;
        temp_a0_3->unk16 = (u8) (temp_a0_3->unk16 | 4);
        D_1E354 = NULL;
    } else {
        if (!(D_1E354->unk0 & 0x10)) {
            D_1E354->unk10->unkA0 = var_s1;
            temp_a0_4 = D_1E354->unk10;
            temp_a0_4->unkA4 = (s32) (temp_a0_4->unkA4 + var_s6);
            if (arg3 & 0xC000) {
                D_24E1C.unk0 = D_1E354->unk10->unk98;
                D_24E1C.unk4 = (s32) D_1E354->unk10->unk9C;
                D_24E1C.unk8 = (s32) D_1E354->unk10->unkA0;
                sp34 = &D_24E1C;
                D_24E1C.unkC = (s32) D_1E354->unk10->unkA4;
                sp3C = 0x40;
                sp40 = 0;
                sp38 = D_1E354->unk10->unk94;
                temp_s1 = CpuSuspendIntr(&sp44);
                temp_s2 = sceSifSetDmaIntr(&sp34, 1, func_02170, &D_1C628);
                if (temp_s1 == 0) {
                    CpuResumeIntr(sp44);
                }
loop_21:
                if (sceSifDmaStat(temp_s2) >= 0) {
                    WaitSema(D_1C628);
                    goto loop_21;
                }
            } else {
                temp_v1_3 = D_1E354->unk10;
                temp_a0_5 = temp_v1_3->unk94;
                temp_a0_5->unk8 = (s32) temp_v1_3->unkA0;
                temp_a0_5->unkC = (s32) D_1E354->unk10->unkA4;
            }
        }
        var_s4 = 1;
        D_1E324 = 0;
        if (!(D_1E354->unk0 & 0x10)) {
            temp_v1_4 = D_1E354->unk10;
            temp_v1_4->unk84 = (s32) (temp_v1_4->unk84 + arg2);
        }
        SignalSema(D_1D920);
    }
    return var_s4;
}

/* 0x142d0, 368 bytes */
s32 func_142D0(s32 arg0, s32 arg2) {
    s8 sp18;
    u8 sp19;
    s8 sp1A;
    ? *temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 *temp_t1;
    void *temp_a0;
    void *temp_v1;

    sceCdSync(0x10);
    sceCdCallback(func_0780C);
    sp18 = 0x32;
    sp1A = 0;
    sp19 = D_1E2F8;
    temp_t0 = D_1E354->unk4;
    temp_t1 = D_1E354->unk10->unk84;
    D_1E338 = arg2;
    D_1E33C = temp_t0;
    D_1D92C = 1;
    D_1D930 = 0;
    D_1E334 = temp_t1;
    temp_v0 = sceCdRead(temp_t1, arg2, temp_t0 + arg0, &sp18);
    if (temp_v0 == 0) {
        D_1D92C = 0;
        temp_v0_2 = sceCdGetError();
        D_1E324 = temp_v0_2;
        if (temp_v0_2 == 0) {
            D_1E324 = -1;
        }
        temp_a0 = D_1E354->unk10->unkD0;
        temp_a0->unk16 = (u8) (temp_a0->unk16 | 4);
        func_020E8(0x3E, (s8 *) D_1E324, D_1E354->unk10->unk84, (s8 *) arg2, D_1E354->unk4);
        D_1E354 = NULL;
    } else if (!(D_1E354->unk0 & 0x10)) {
        temp_v1 = D_1E354->unk10;
        temp_v1->unk84 = (s32) (temp_v1->unk84 + arg2);
    }
    return temp_v0;
}

/* 0x14440, 4460 bytes */
void func_14440(void) {
    s32 sp18;
    ? *sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    ? *sp3C;
    void *sp40;
    ? *var_a3;
    s32 *temp_a0;
    s32 *temp_a0_13;
    s32 *temp_a0_14;
    s32 *temp_a0_15;
    s32 *temp_a0_16;
    s32 *temp_a1_3;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_s2;
    s32 *temp_v0_2;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_14;
    s32 *var_a0;
    s32 *var_a1_2;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 *var_s0_3;
    s32 *var_s0_4;
    s32 *var_s1_3;
    s32 *var_s6;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s32 temp_a0_10;
    s32 temp_a0_17;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a2_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s3_3;
    s32 temp_s6;
    s32 temp_t1;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_15;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 var_fp;
    s32 var_v0_4;
    s32 var_v0_7;
    s32 var_v0_8;
    s8 *temp_a0_3;
    s8 *temp_t0;
    s8 *temp_v1_3;
    s8 var_v0_6;
    u32 temp_a0_11;
    u32 temp_a0_12;
    u32 temp_a0_9;
    u32 temp_a2;
    u32 temp_hi;
    u32 temp_hi_2;
    u32 temp_t0_2;
    u32 temp_v0_3;
    u32 temp_v1_10;
    u32 temp_v1_13;
    u32 temp_v1_9;
    u32 var_a1;
    u32 var_a2;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_v1;
    u8 var_v0_5;
    void *temp_a0_18;
    void *temp_a0_19;
    void *temp_a0_2;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v1_4;
    void *temp_v1_6;
    void *temp_v1_8;
    void *var_s3;
    void *var_t0;
    void *var_v1_2;
    void *var_v1_3;
    void *var_v1_4;

    var_fp = 0;
    sp2C = 0;
loop_1:
    var_v0 = &D_1D920;
    do {
loop_2:
        temp_a1 = WaitSema(*var_v0);
        if ((D_1E358 != 0) || (var_v0_2 = (s32 *)0x20000, (D_1E354 != NULL))) {
            if (temp_a1 != 0) {
                func_020E8(0x3F, (s8 *) temp_a1, NULL, NULL, NULL);
            }
            sceCdSync(0);
            if (D_1E358 != 0) {
                if (D_1D924 == 1) {
                    D_1E328 = -1;
                    D_1D924 = 0;
                } else {
                    D_1E328 = sceCdGetError(&D_1D924);
                }
            } else {
                if (D_1D924 == 1) {
                    D_1E324 = -1;
                    D_1D924 = 0;
                } else {
                    temp_a0 = D_1E354->unk10;
                    if (!(*temp_a0 & 0x1F800)) {
                        D_1E324 = sceCdGetError(temp_a0);
                    }
                }
                if (D_1E324 != 0) {
                    func_020E8(0x40, (s8 *) D_1E324, D_1E334, (s8 *) D_1E338, D_1E33C);
                }
            }
            if (D_1E358 != 0) {
                if (D_1E328 != 0) {
                    func_020E8(0x41, (s8 *) D_1E328, D_1E334, (s8 *) D_1E338, D_1E33C);
                    D_1E314 = 0;
                    var_a0 = (s32 *)0x20000;
                } else if (D_1E320 != 0) {
                    D_1E314 = 0;
                    var_a0 = (s32 *)0x20000;
                } else {
                    var_a0 = &D_1E358;
                    if (D_1E358 != -1) {
                        if ((D_1E330 != 0) && (D_1E314 != 0)) {
                            sp18 = D_1E30C;
                            sp1C = D_1E310;
                            sp24 = 0;
                            sp20 = D_1E318 << 0xB;
                            temp_s3 = CpuSuspendIntr(&sp28);
                            temp_s1 = sceSifSetDmaIntr((s32 **) &sp18, 1, func_02170, &D_1C628);
                            if (temp_s3 == 0) {
                                CpuResumeIntr(sp28);
                            }
                            if (temp_s1 == 0) {
                                func_020E8(0x42, NULL, NULL, NULL, NULL);
                                D_1E314 = 0;
                                D_1E328 = -1;
                            } else {
loop_29:
                                if (sceSifDmaStat(temp_s1) >= 0) {
                                    WaitSema(D_1C628);
                                    goto loop_29;
                                }
                            }
                        }
                        D_1E314 -= D_1E318;
                        if (D_1E314 == 0) {
                            D_1E314 = 0;
                        }
                        if (D_1E314 != 0) {
                            D_1E31C = &D_1E31C[D_1E318];
                            D_1E310 += D_1E318 << 0xB;
                        }
                        var_a0 = &D_1E358;
                    }
                }
                *var_a0 = 0;
                if ((D_1E314 == 0) || (var_a0 = (s32 *)1, var_v0_3 = (s32 *)0x20000, (D_1E320 == 1))) {
                    func_157C0(var_a0);
                    var_v0_3 = &D_1E368;
                }
                SignalSema(*var_v0_3);
                var_v0_2 = (s32 *)0x20000;
            } else if (D_1E354 != NULL) {
                temp_s2 = D_1E354->unk10;
                temp_s6 = temp_s2->unk0;
                if (!(temp_s6 & 1) && (temp_a0_2 = temp_s2->unkD0, ((temp_a0_2->unk16 & 4) == 0))) {
                    if (D_1E324 != 0) {
                        D_1E354 = NULL;
                        temp_a0_2->unk16 = (u8) (temp_a0_2->unk16 | 4);
                        goto block_176;
                    }
                    temp_v1 = D_1E354->unk0;
                    if (temp_v1 & 0x10) {
                        temp_v0 = D_1E354->unk4;
                        temp_t0 = temp_s2->unk8C;
                        temp_s4 = temp_v0 + temp_t0;
                        temp_v1_2 = temp_s4->unk0;
                        switch (temp_v1_2) {        // irregular
                        case 0x70474156:
                        case 0x56414770:
                            var_a1 = temp_t0[temp_v0].unk10;
                            if (temp_v1_2 == 0x70474156) {
                                var_a1 = (var_a1 >> 0x18) | ((var_a1 >> 8) & 0xFF00) | ((var_a1 << 8) & 0xFF0000) | (var_a1 << 0x18);
                            }
                            temp_s2->unkB8 = var_a1;
                            temp_s2->unk8 = (s32) ((var_a1 << 0xC) / 48000);
                            var_a2 = temp_t0[temp_v0].unkC;
                            var_v1 = var_a2 >> 4;
                            if (temp_t0[temp_v0] == 0x70474156) {
                                var_a2 = (var_a2 >> 0x18) | ((var_a2 >> 8) & 0xFF00) | ((var_a2 << 8) & 0xFF0000) | (var_a2 << 0x18);
                                var_v1 = var_a2 >> 4;
                            }
                            temp_s2->unkB0 = (s32) (var_v1 * 0x1C);
                            temp_v1_3 = &(temp_t0 + 0x30)[var_a2];
                            temp_a0_3 = temp_s2->unkC;
                            temp_s2->unk10 = 9;
                            temp_s2->unkB4 = 0;
                            temp_s2->unkAC = (u32) temp_v1_3;
                            temp_s2->unkA8 = temp_v1_3;
                            temp_s2->unk3C = 1;
                            if ((u32) temp_v1_3 < (u32) (((u32) temp_a0_3 >> 1) + 1)) {
                                temp_s2->unk10 = 0xD;
                                if (temp_s6 & 0x400) {
                                    var_v0_4 = 0x80D;
                                    goto block_57;
                                }
                            } else if ((u32) temp_v1_3 < (u32) (temp_a0_3 + 1)) {
                                temp_s2->unk3C = 5;
                            } else {
                                var_v0_4 = 0x29;
block_57:
                                temp_s2->unk10 = var_v0_4;
                            }
                            temp_a1_2 = temp_s2->unkC8;
                            if (temp_a1_2 != NULL) {
                                temp_a1_2->unkAC = (s32) (var_a2 + (temp_a1_2->unk8C + 0x30));
                                temp_v1_4 = temp_s2->unkC8;
                                temp_v1_4->unkA8 = (s32) temp_v1_4->unkAC;
                                temp_s2->unkC8->unk8 = (s32) temp_s2->unk8;
                                temp_s2->unkC8->unkB8 = (u32) temp_s2->unkB8;
                                temp_s2->unkC8->unk10 = 9;
                                temp_s2->unkC8->unk3C = 1;
                                temp_a0_4 = temp_s2->unkC8;
                                temp_a0_4->unk10 = (s32) (temp_a0_4->unk10 | (temp_s2->unk10 & 0x800));
                                temp_s2->unkC8->unkB4 = 0;
                                temp_s2->unkC8->unkB0 = (s32) temp_s2->unkB0;
                                if (func_16E44(temp_s2->unkC8 + 0x10, temp_a1_2, var_a2, 0x70474156) == 0) {
                                    var_fp = 1;
                                }
                                temp_s2->unk4 = 0x7F;
                                temp_s2->unk5 = 0;
                                temp_s2->unk6 = 0x10E;
                                temp_s2->unkC8->unk4 = 0x7F;
                                temp_s2->unkC8->unk5 = 0;
                                temp_s2->unkC8->unk6 = 0x5A;
                                temp_v1_5 = temp_s2->unk10;
                                if (temp_v1_5 & 4) {
                                    temp_a0_5 = temp_s2->unkC8;
                                    temp_s2->unk10 = (s32) (temp_v1_5 & ~4);
                                    temp_a0_5->unk10 = (s32) (temp_a0_5->unk10 | 0x1000);
                                }
                            } else {
                                temp_s2->unk4 = 0x7F;
                                temp_s2->unk5 = 0;
                                temp_s2->unk6 = 0;
                            }
                            if (var_fp == 0) {
                                if ((u32) ((u32) temp_s2->unkC >> 1) < (u32) temp_s2->unkAC) {
                                    temp_a0_6 = temp_s2->unkC8;
                                    if ((temp_a0_6 != NULL) && (func_16E44(temp_a0_6 + 0x3C) == 0)) {
                                        var_fp = 1;
                                    }
                                    if (var_fp == 0) {
                                        if (func_16E44(temp_s2 + 0x3C) == 0) {
                                            var_fp = 1;
                                        }
                                        goto block_72;
                                    }
                                    goto block_74;
                                }
block_72:
                                if (var_fp == 0) {
                                    func_1377C(0);
                                    var_v0_2 = (s32 *)0x20000;
                                } else {
                                    goto block_74;
                                }
                            } else {
block_74:
                                D_1E354 = NULL;
                                var_v0_5 = temp_s2->unkD0->unk16;
                                var_fp = 0;
                                goto block_81;
                            }
                            break;
                        case 0x56504B20:
                            sp30 = temp_a0_2->unk4C == (s32) temp_s2;
                            if (temp_a0_2->unk38 != -1) {
                                func_020E8(0x6A, NULL, NULL, NULL, NULL);
                                func_1A1C8(temp_s2->unkD0->unk38);
                                temp_s2->unkD0->unk38 = -1;
                            }
                            if (temp_s4->unkC != temp_s2->unkC) {
                                func_020E8(0x43, temp_s2->unkC, temp_s4->unkC, NULL, NULL);
                                goto block_80;
                            }
                            func_0F59C(0x58);
                            snd989_export71(1, 0x5C);
                            temp_s3_2 = CpuSuspendIntr(&sp28);
                            temp_v0_2 = func_17DB0(temp_s2, temp_s4->unk14);
                            if (temp_v0_2 == NULL) {
                                if (temp_s3_2 == 0) {
                                    CpuResumeIntr(sp28);
                                }
                                func_020E8(0x44, NULL, NULL, NULL, NULL);
                                D_1E354 = NULL;
                                var_v1_2 = temp_s2->unkD0;
                                var_v0_6 = var_v1_2->unk16 | 4;
                                goto block_140;
                            }
                            var_s0 = temp_v0_2;
                            sp34 = 1;
                            sp38 = 0;
                            var_s1 = 0;
                            if (temp_s4->unk14 != 0) {
                                do {
                                    var_s0->unk0 = temp_s6 | 2;
                                    if (var_s0 == temp_s2) {
                                        sp34 = 0;
                                    }
                                    var_s1 += 1;
                                    var_s0 = var_s0->unkCC;
                                } while (var_s1 < (u32) temp_s4->unk14);
                            }
                            var_s0_2 = temp_v0_2;
                            if (temp_s3_2 == 0) {
                                CpuResumeIntr(sp28);
                            }
                            var_s6 = var_s0_2;
                            var_s1_2 = 0;
                            if (temp_s4->unk14 != 0) {
                                var_a3 = &D_2535C;
                                var_t0 = &D_2535C + 0xC;
                                var_s3 = temp_s4;
loop_95:
                                temp_v1_6 = temp_s2->unkD0;
                                var_s0_2->unkD0 = temp_v1_6;
                                if (temp_v1_6->unk16 & 2) {
                                    var_s0_2->unk0 |= 0x10;
                                }
                                var_s0_2->unkC8 = 0;
                                var_s0_2->unk88 = (s8 *) temp_s2->unk88;
                                if (var_s1_2 == 0) {
                                    var_s0_2->unk7C = (s32) temp_s2->unk7C;
                                    if (var_s0_2 != temp_s2) {
                                        temp_s2->unk7C = -1;
                                    }
                                } else {
                                    var_s6->unkC8 = var_s0_2;
                                    var_s6 = var_s0_2;
                                    sp3C = var_a3;
                                    sp40 = var_t0;
                                    var_s0_2->unk7C = func_18A58(temp_s2->unkD0->unk17, 0x7F, 1, var_a3);
                                }
                                temp_v1_7 = var_s0_2->unk7C;
                                if (temp_v1_7 == -1) {
                                    var_s1_3 = temp_v0_2;
                                    func_020E8(0x7A, (s8 *) temp_s4->unk14, NULL, NULL, NULL);
                                    if (temp_v0_2 != var_s0_2) {
                                        do {
                                            temp_a0_7 = var_s1_3->unk7C;
                                            if (temp_a0_7 != -1) {
                                                func_1A1C8(temp_a0_7);
                                                var_s1_3->unk7C = -1;
                                            }
                                            var_s1_3 = var_s1_3->unkCC;
                                        } while (var_s1_3 != var_s0_2);
                                    }
                                    temp_v1_8 = temp_s2->unkD0;
                                    D_1E354 = NULL;
                                    sp38 = 1;
                                    temp_v1_8->unk16 = (u8) (temp_v1_8->unk16 | 4);
                                } else {
                                    (var_a3 + (temp_v1_7 * 0x38))->unk8 = 4;
                                    *((var_s0_2->unk7C * 0x38) + var_t0) = var_s0_2->unkD0;
                                    temp_a0_8 = temp_s4->unk10;
                                    var_s0_2->unkB8 = temp_a0_8;
                                    var_s0_2->unk8 = (s32) ((temp_a0_8 << 0xC) / 48000);
                                    temp_a2 = temp_s4->unk4;
                                    var_s0_2->unkB4 = 0;
                                    var_s0_2->unk10 = 0x109;
                                    var_s0_2->unk3C = 0x101;
                                    var_s0_2->unkB0 = (s32) ((temp_a2 >> 4) * 0x1C);
                                    var_s0_2->unkAC = temp_a2;
                                    var_s0_2->unkA8 = temp_a2;
                                    if (var_s1_2 == 0) {
                                        var_s0_2->unk10 = 0x309;
                                        var_s0_2->unk3C = 0x301;
                                    }
                                    if ((u32) var_s0_2->unkAC < (u32) (((u32) var_s0_2->unkC >> 1) + 1)) {
                                        var_v0_7 = var_s0_2->unk10 | 4;
                                        goto block_115;
                                    }
                                    if ((u32) temp_s2->unkAC < (u32) (temp_s2->unkC + 1)) {
                                        var_s0_2->unk3C = (s32) (var_s0_2->unk3C | 4);
                                    } else {
                                        var_v0_7 = var_s0_2->unk10 | 0x20;
block_115:
                                        var_s0_2->unk10 = var_v0_7;
                                    }
                                    var_s0_2->unk4 = (u8) var_s3->unk18;
                                    var_s0_2->unk6 = (u16) (temp_s4 + (var_s1_2 * 4))->unk1A;
                                    var_s0_2->unk68 = 0;
                                    var_s0_2->unk24 = 0;
                                    var_s0_2->unk50 = 0;
                                    var_s0_2->unk6C = 0;
                                    var_s0_2->unk74 = 0;
                                    var_s0_2->unk70 = 0;
                                    var_s0_2->unkBC = 0;
                                    var_s0_2->unkC0 = 0;
                                    var_s0_2->unk8C = 0;
                                    var_s0_2->unk5 = (u8) var_s3->unk19;
                                    if (var_s1_2 == 0) {
                                        var_s0_2->unk84 = (s32) (temp_s2->unk88 + 1);
                                        var_s0_2->unk88 = (s8 *) temp_s2->unk88;
                                        if (var_s0_2->unk0 & 0x1C000) {
                                            temp_a0_9 = var_s0_2->unkA0;
                                            temp_v1_9 = (u32) var_s0_2->unkC >> 1;
                                            temp_hi = (u32) (temp_a0_9 - var_s0_2->unk9C) % temp_v1_9;
                                            if (temp_hi != 0) {
                                                var_s0_2->unkA0 = (u32) (temp_a0_9 + (temp_v1_9 - temp_hi));
                                            }
                                            temp_a0_10 = var_s0_2->unk98;
                                            temp_v1_10 = var_s0_2->unkA0 + 0x800;
                                            var_s0_2->unkA0 = temp_v1_10;
                                            if (temp_v1_10 >= (u32) (var_s0_2->unk9C + temp_a0_10)) {
                                                var_s0_2->unkA0 = (u32) (temp_v1_10 - temp_a0_10);
                                            }
                                        }
                                    }
                                    var_s1_2 += 1;
                                    var_s0_2 = var_s0_2->unkCC;
                                    var_s3 += 4;
                                    if (var_s1_2 < (u32) temp_s4->unk14) {
                                        goto loop_95;
                                    }
                                }
                            }
                            if (sp38 == 0) {
                                temp_s3_3 = CpuSuspendIntr(&sp28);
                                if (sp34 != 0) {
                                    temp_s2->unk0 = 1;
                                    temp_s2->unk7C = -1;
                                }
                                var_s0_3 = temp_v0_2;
                                if (sp30 == 0) {
                                    temp_v0_2->unkD0->unk4 = temp_v0_2;
                                    temp_v0_2->unkD0->unk34 = (u32) temp_s4->unk14;
                                }
                                temp_a3 = var_s0_3 + 0x10;
                                if (var_s0_3 != NULL) {
                                    do {
                                        temp_v1_11 = temp_v0_2->unkD0 + 0x18 + ((var_s0_3->unk7C / 24) * 4);
                                        *temp_v1_11 |= 1 << (var_s0_3->unk7C % 24);
                                        var_s0_3 = var_s0_3->unkC8;
                                    } while (var_s0_3 != NULL);
                                }
                                D_1E354 = temp_a3;
                                if (temp_s3_3 == 0) {
                                    CpuResumeIntr(sp28);
                                }
                                if (var_fp == 0) {
                                    if (((u32) ((u32) temp_v0_2->unkC >> 1) < (u32) temp_v0_2->unkAC) && (func_16E44(temp_v0_2 + 0x3C) == 0)) {
                                        var_fp = 1;
                                    }
                                    if (var_fp == 0) {
                                        func_1377C(0);
                                    } else {
                                        goto block_139;
                                    }
                                } else {
block_139:
                                    var_v1_2 = temp_v0_2->unkD0;
                                    D_1E354 = NULL;
                                    var_fp = 0;
                                    var_v0_6 = var_v1_2->unk16 | 4;
block_140:
                                    var_v1_2->unk16 = var_v0_6;
                                }
                            }
                            snd989_export74();
                            func_0F704();
                            var_v0_2 = (s32 *)0x20000;
                            break;
                        default:
                            D_1E354 = NULL;
                            func_020E8(0x45, temp_s2->unk88, temp_s2->unk8C, NULL, NULL);
                            temp_s2->unkD0->unk16 = 4U;
                            goto block_176;
                        }
                    } else {
                        var_s0_4 = temp_s2;
                        if (!(temp_v1 & 0x100)) {
                            if (temp_v1 & 0x400) {
                                D_1E354->unk0 = temp_v1 & ~0x400;
                                memcpy(D_1E354->unk20, D_1E354->unk1C, D_1E354->unk24);
                                D_1E354->unk18 = (u32) (D_1E354->unk18 - (D_1E354->unk1C - D_1E354->unk20));
                            }
                            if ((D_1E354->unk14 != 0) && (temp_a1_3 = D_1E354->unk10, ((temp_a1_3->unk0 & 0x400) != 0))) {
                                if (!(D_1E354->unk0 & 0x800)) {
                                    temp_a0_11 = D_1E354->unk18;
                                    (D_1E354->unk4 + temp_a0_11)->unk-F = 0;
                                    temp_a0_12 = D_1E354->unk18;
                                    temp_t1 = (((u32) temp_a1_3->unkC >> 1) - temp_a0_11) + 0x10;
                                    if (temp_a0_12 >= 0x11U) {
                                        (D_1E354->unk4 + temp_a0_12)->unk-1F = 0;
                                    }
                                    temp_a0_13 = D_1E354->unk10;
                                    D_1E354->unk14 = 0;
                                    temp_a0_13->unk0 &= ~0x20;
                                    temp_v1_12 = D_1E354->unk10;
                                    temp_v1_12->unkAC = (s32) temp_v1_12->unkA8;
                                    temp_a0_14 = D_1E354->unk10;
                                    temp_a0_14->unk84 = (s32) temp_a0_14->unk88;
                                    temp_a0_15 = D_1E354->unk10;
                                    var_v0_8 = temp_t1 < 0x801;
                                    if (temp_a0_15->unk0 & 0x1C000) {
                                        temp_a1_4 = temp_a0_15->unkA0;
                                        temp_v1_13 = (u32) temp_a0_15->unkC >> 1;
                                        temp_hi_2 = (u32) (temp_a1_4 - temp_a0_15->unk9C) % temp_v1_13;
                                        if (temp_hi_2 != 0) {
                                            temp_a0_15->unkA0 = (s32) (temp_a1_4 + (temp_v1_13 - temp_hi_2));
                                        }
                                        temp_a0_16 = D_1E354->unk10;
                                        temp_a1_5 = temp_a0_16->unk98;
                                        temp_v0_3 = temp_a0_16->unkA0;
                                        if (temp_v0_3 >= (u32) (temp_a0_16->unk9C + temp_a1_5)) {
                                            temp_a0_16->unkA0 = (u32) (temp_v0_3 - temp_a1_5);
                                        }
                                        var_v0_8 = temp_t1 < 0x801;
                                    }
                                    if (var_v0_8 == 0) {
                                        temp_t0_2 = D_1E354->unk18;
                                        temp_a2_2 = D_1E354->unk4;
                                        temp_a3_2 = D_1E354->unk10;
                                        temp_a0_17 = temp_t0_2 - 0x10;
                                        D_1E354->unk0 |= 0x400;
                                        D_1E354->unk20 = (void *) (temp_a2_2 + temp_a0_17);
                                        temp_a2_3 = temp_a2_2 + (temp_a3_2->unk8C + temp_t0_2 + 0x30);
                                        D_1E354->unk1C = temp_a2_3;
                                        D_1E354->unk24 = (u32) ((temp_t1 - 0x40) - temp_a3_2->unk8C);
                                        func_1377C(temp_a0_17, D_1E354, temp_a2_3, temp_a3_2);
                                        var_v0_2 = (s32 *)0x20000;
                                    } else {
                                        temp_v1_14 = D_1E354->unk10;
                                        var_a1_2 = temp_v1_14 + 0x10;
                                        D_1E354->unk18 = (u32) (D_1E354->unk18 - 0x10);
                                        if (D_1E354 == var_a1_2) {
                                            var_a1_2 = temp_v1_14 + 0x3C;
                                        }
                                        temp_a0_18 = var_a1_2->unk10;
                                        var_a1_2->unk0 |= 0x400;
                                        temp_v0_4 = var_a1_2->unk4;
                                        var_a1_2->unk20 = temp_v0_4;
                                        var_a1_2->unk1C = (s32) (temp_v0_4 + temp_a0_18->unk8C + 0x40);
                                        var_a1_2->unk24 = (s32) ((((u32) D_1E354->unk10->unkC >> 1) - 0x40) - temp_a0_18->unk8C);
                                        goto block_162;
                                    }
                                } else {
                                    goto block_163;
                                }
                            } else {
block_162:
                                if (D_1E354->unk0 & 0x800) {
block_163:
                                    temp_a2_4 = D_1E354->unk10->unk8C;
                                    var_v1_3 = D_1E354->unk4 + (temp_a2_4 + 0x30);
                                    D_1E354->unk18 = (u32) ((D_1E354->unk18 - 0x40) - temp_a2_4);
                                } else {
                                    var_v1_3 = D_1E354->unk4;
                                }
                                D_1E354->unk18 = func_16B98(var_v1_3, D_1E354->unk18, D_1E354->unk14, D_1E354->unk0 & 0x800);
                                goto block_169;
                            }
                        } else {
                            if (var_s0_4 != NULL) {
                                temp_s1_2 = ((s32) D_1E354 != (s32) (var_s0_4 + 0x10)) * 0x2C;
                                var_v1_4 = var_s0_4 + temp_s1_2;
                                do {
                                    (var_s0_4 + temp_s1_2)->unk28 = func_16B98(var_v1_4->unk14, D_1E354->unk18, D_1E354->unk14, 0);
                                    var_s0_4 = var_s0_4->unkC8;
                                    var_v1_4 = var_s0_4 + temp_s1_2;
                                } while (var_s0_4 != NULL);
                            }
block_169:
                            temp_v1_15 = D_1E354->unk0 | 0x80;
                            D_1E354->unk0 = temp_v1_15;
                            if (temp_v1_15 & 1) {
                                func_16DA8(D_1E354);
                                sp2C = 1;
                            } else if (temp_v1_15 & 0x40) {
                                temp_a0_19 = D_1E354->unk10->unkD0;
                                temp_a0_19->unk16 = (u8) (temp_a0_19->unk16 | 8);
                                func_16460(D_1E354->unk10, 1);
                            }
                            D_1E354 = NULL;
                            if (sp2C != 0) {
                                sp2C = 0;
                                SignalSema(D_1E36C);
                                var_v0_2 = (s32 *)0x20000;
                            } else {
                                goto block_176;
                            }
                        }
                    }
                } else {
block_80:
                    D_1E354 = NULL;
                    var_v0_5 = temp_s2->unkD0->unk16;
block_81:
                    temp_s2->unkD0->unk16 = (s8) (var_v0_5 | 4);
                    goto block_176;
                }
            } else {
                D_1E354 = NULL;
block_176:
                var_v0_2 = &D_1E368;
            }
        }
        SignalSema(*var_v0_2);
        var_v0 = (s32 *)0x20000;
        if (D_1E354 != NULL) {
            goto loop_2;
        }
        var_v0 = (s32 *)0x20000;
        if (D_1E358 != 0) {
            goto loop_2;
        }
        var_v0 = (s32 *)0x20000;
        if (D_1E344 != NULL) {
            goto loop_2;
        }
        var_v0 = (s32 *)0x20000;
        if (D_1E370 != NULL) {
            goto loop_2;
        }
        var_v0 = (s32 *)0x20000;
    } while (D_1E364 == 0);
    WakeupThread(D_1E364);
    D_1E364 = 0;
    goto loop_1;
}

/* 0x155ac, 532 bytes */
void func_155AC(s32 *arg0) {
    s32 *var_v0_2;
    s32 temp_a0;
    s32 temp_a0_4;
    s32 var_a1;
    s32 var_v0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_hi;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    void *var_s0;

    var_s0 = arg0->unk4;
    if (var_s0 != NULL) {
        var_a1 = 0;
        if (arg0->unk34 > 0) {
            do {
                temp_a0 = var_s0->unk0 & 0x1FD00;
                var_s0->unk0 = (s32) (temp_a0 | 2);
                if (arg0->unk16 & 2) {
                    var_s0->unk0 = (s32) (temp_a0 | 0x12);
                }
                var_s0->unk10 = 0x109;
                var_s0->unkB4 = 0;
                var_s0->unk3C = 0x101;
                var_s0->unkAC = (u32) var_s0->unkA8;
                if (var_a1 == 0) {
                    var_s0->unk10 = 0x309;
                    var_s0->unk3C = 0x301;
                }
                temp_a0_2 = var_s0->unkC;
                temp_v1 = var_s0->unkAC;
                if (temp_v1 < (u32) ((temp_a0_2 >> 1) + 1)) {
                    var_v0 = var_s0->unk10 | 4;
                    goto block_12;
                }
                if (temp_v1 < (u32) (temp_a0_2 + 1)) {
                    var_s0->unk3C = (s32) (var_s0->unk3C | 4);
                } else {
                    var_v0 = var_s0->unk10 | 0x20;
block_12:
                    var_s0->unk10 = var_v0;
                }
                var_a1 += 1;
                var_s0->unk68 = 0;
                var_s0->unk24 = 0;
                var_s0->unk50 = 0;
                var_s0->unk6C = 0;
                var_s0->unk74 = 0;
                var_s0->unk70 = 0;
                var_s0->unkBC = 0;
                var_s0->unkC0 = 0;
                var_s0->unk84 = (s32) (var_s0->unk88 + 1);
                var_s0 = var_s0->unkCC;
            } while (var_a1 < arg0->unk34);
        }
        if (*arg0->unk4 & 0x1C000) {
            temp_a0_3 = arg0->unk4->unkA0;
            temp_v1_2 = (u32) arg0->unk4->unkC >> 1;
            temp_hi = (u32) (temp_a0_3 - arg0->unk4->unk9C) % temp_v1_2;
            if (temp_hi != 0) {
                arg0->unk4->unkA0 = (u32) (temp_a0_3 + (temp_v1_2 - temp_hi));
            }
            temp_a0_4 = arg0->unk4->unk98;
            temp_v1_3 = arg0->unk4->unkA0 + 0x800;
            arg0->unk4->unkA0 = temp_v1_3;
            if (temp_v1_3 >= (u32) (arg0->unk4->unk9C + temp_a0_4)) {
                arg0->unk4->unkA0 = (u32) (temp_v1_3 - temp_a0_4);
            }
        }
        func_16E44(arg0->unk4 + 0x10, (void *) var_a1);
        var_v0_2 = (s32 *)0x20000;
        if ((u32) ((u32) arg0->unk4->unkC >> 1) < (u32) arg0->unk4->unkAC) {
            var_v0_2 = (s32 *)0x20000;
            if (func_16E44(arg0->unk4 + 0x3C) == 0) {
                arg0->unk16 = (u8) (arg0->unk16 | 4);
                var_v0_2 = &D_1E368;
            }
        }
        SignalSema(*var_v0_2);
    }
}

/* 0x157c0, 120 bytes */
void func_157C0(void) {
    s32 temp_a0;

    if (D_1E320 != 0) {
        D_1E328 = 1;
    }
    D_1E320 = 0;
    temp_a0 = D_1E32C;
    D_1E314 = 0;
    if (temp_a0 != -1) {
        D_1E32C = -1;
        WakeupThread(temp_a0);
    }
    if (D_1E330 != 0) {
        func_0A330(0, D_1E328);
    }
}

/* 0x15838, 864 bytes */
void func_15838(void) {
    s32 sp18;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *var_v0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 var_s2;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s2 = 0;
loop_1:
    var_v0 = (s32 *)0x20000;
    if (D_1E34C == NULL) {
        goto block_4;
    }
    if (D_1D934->unk0 == 0) {
        goto block_5;
    }
    var_v0 = &D_1E36C;
    if (D_1D934->unk4 == 0) {
        goto block_5;
    }
block_4:
    var_s2 = WaitSema(*var_v0);
block_5:
    if (var_s2 == 0) {
        goto block_7;
    }
    func_020E8(0x46, (s8 *) var_s2, NULL, NULL, NULL);
block_7:
    if (D_1D934->unk0 != 0) {
        goto block_12;
    }
    if (D_1E35C->unk0 == NULL) {
        goto block_12;
    }
    if (D_1D934->unk4 != 0) {
        goto block_12;
    }
    if (D_1E35C->unk4 == 0) {
        goto block_12;
    }
    var_s2 = WaitSema(D_1E36C);
block_12:
    if (var_s2 == 0) {
        goto block_14;
    }
    func_020E8(0x46, (s8 *) var_s2, NULL, NULL, NULL);
block_14:
    if (D_1E35C->unk0 != NULL) {
        goto block_32;
    }
    if (D_1D934->unk0 != 0) {
        goto block_32;
    }
    if (D_1E34C == NULL) {
        goto block_32;
    }
    temp_a2 = CpuSuspendIntr(&sp18);
    D_1D934->unk0 = 1;
    if (D_1E35C->unk0 != NULL) {
        goto block_27;
    }
    if (D_1E34C == NULL) {
        goto block_27;
    }
loop_20:
    D_1E35C->unk0 = D_1E34C;
    temp_v1 = D_1E34C->unkC;
    D_1E34C = temp_v1;
    if (temp_v1 != NULL) {
        goto block_22;
    }
    D_1E350 = NULL;
block_22:
    if (D_1E35C->unk0 == NULL) {
        goto block_26;
    }
    if (!(D_1E35C->unk0->unk10->unkD0->unk16 & 4)) {
        goto block_25;
    }
    D_1E35C->unk0 = NULL;
block_25:
    if (D_1E35C->unk0 != NULL) {
        goto block_27;
    }
block_26:
    if (D_1E34C != NULL) {
        goto loop_20;
    }
block_27:
    if (temp_a2 != 0) {
        goto block_29;
    }
    CpuResumeIntr(sp18);
block_29:
    if (D_1E35C->unk0 != NULL) {
        goto block_31;
    }
    D_1D934->unk0 = 0;
    goto block_32;
block_31:
    sceSdSetTransIntrHandler(0, func_0786C, 0);
    func_15B98(0);
block_32:
    if (D_1E360 != NULL) {
        goto loop_1;
    }
    if (D_1D938 != 0) {
        goto loop_1;
    }
    var_v0 = (s32 *)0x20000;
    if (D_1E34C == NULL) {
        goto block_4;
    }
    temp_a2_2 = CpuSuspendIntr(&sp18);
    D_1D938 = 1;
    if (D_1E360 != NULL) {
        goto block_45;
    }
    if (D_1E34C == NULL) {
        goto block_45;
    }
loop_38:
    D_1E360 = D_1E34C;
    temp_v1_2 = D_1E34C->unkC;
    D_1E34C = temp_v1_2;
    if (temp_v1_2 != NULL) {
        goto block_40;
    }
    D_1E350 = NULL;
block_40:
    if (D_1E360 == NULL) {
        goto block_44;
    }
    if (!(D_1E360->unk10->unkD0->unk16 & 4)) {
        goto block_43;
    }
    D_1E360 = NULL;
block_43:
    if (D_1E360 != NULL) {
        goto block_45;
    }
block_44:
    if (D_1E34C != NULL) {
        goto loop_38;
    }
block_45:
    if (temp_a2_2 != 0) {
        goto block_47;
    }
    CpuResumeIntr(sp18);
block_47:
    if (D_1E360 != NULL) {
        goto block_49;
    }
    D_1D938 = 0;
    goto loop_1;
block_49:
    sceSdSetTransIntrHandler(1, func_0786C, 0);
    func_15B98(1);
    goto loop_1;
}

/* 0x15b98, 204 bytes */
void func_15B98(s32 arg0) {
    s32 *temp_a0;
    s32 *temp_a1;
    s32 var_a0;
    u32 var_v0;
    void *temp_v1;

    temp_a0 = D_1E35C[arg0];
    if (temp_a0 == NULL) {
        D_1D934[arg0] = 0;
        return;
    }
    if (temp_a0->unk0 & 0x100) {
        temp_v1 = temp_a0->unk10;
        var_v0 = ((u32) temp_v1->unkC >> 1) * temp_v1->unkD0->unk34;
        var_a0 = arg0 << 0x10;
    } else {
        var_v0 = (u32) temp_a0->unk10->unkC >> 1;
        var_a0 = arg0 << 0x10;
    }
    temp_a1 = D_1E35C[arg0];
    sceSdVoiceTrans((s16) (var_a0 >> 0x10), 0, temp_a1->unk4, temp_a1->unk8, var_v0);
}

/* 0x15c64, 216 bytes */
void func_15C64(void) {
    s32 var_s0;

    var_s0 = 0;
loop_1:
    if ((D_1D93C == 0) && (D_1D940 == 0)) {
        var_s0 = WaitSema(D_1D944);
    }
    if (var_s0 != 0) {
        func_020E8(0x47, (s8 *) var_s0, NULL, NULL, NULL);
    }
    if (D_1D93C != 0) {
        D_1D93C = 0;
        func_16068(0);
    }
    if (D_1D940 != 0) {
        D_1D940 = 0;
        func_16068(1);
    }
    if (D_1E34C == NULL) {
        goto loop_1;
    }
    SignalSema(D_1E36C);
    goto loop_1;
}

/* 0x15d3c, 812 bytes */
void func_15D3C(s32 *arg0) {
    s32 *temp_t5;
    s32 *temp_v1;
    s32 *var_a2;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_a3_2;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;

    temp_v1 = arg0->unk10;
    if (!(*temp_v1 & 0x400) || (arg0->unk0 & 0x100)) {
        var_a2 = temp_v1;
        if (!(arg0->unk0 & 0x100)) {
            var_a1 = arg0->unk18;
            var_a3 = 0;
            if (var_a1 >= 0x10) {
                var_a0 = 0 * 0x10;
loop_5:
                var_a3 += 1;
                temp_v1_2 = var_a0 + arg0->unk4;
                temp_a0 = var_a0 + arg0->unk28;
                temp_v1_2->unk0 = (unaligned s32) temp_a0->unk0;
                temp_v1_2->unk4 = (unaligned s32) temp_a0->unk4;
                temp_v1_2->unk8 = (unaligned s32) temp_a0->unk8;
                temp_v1_2->unkC = (unaligned s32) temp_a0->unkC;
                var_a1 -= 0x10;
                if (var_a3 < 5) {
                    var_a0 = var_a3 * 0x10;
                    if (var_a1 >= 0x10) {
                        goto loop_5;
                    }
                }
            }
            if ((u32) D_1E354->unk18 >= 0x21U) {
                temp_a0_2 = arg0->unk18;
                temp_v0 = arg0->unk4 + temp_a0_2;
                temp_v1_3 = arg0->unk28 + temp_a0_2;
                temp_v0->unk-20 = (unaligned s32) temp_v1_3->unk-20;
                temp_v0->unk-1C = (unaligned s32) temp_v1_3->unk-1C;
                temp_v0->unk-18 = (unaligned s32) temp_v1_3->unk-18;
                temp_v0->unk-14 = (unaligned s32) temp_v1_3->unk-14;
                temp_v0->unk-10 = (unaligned s32) temp_v1_3->unk-10;
                temp_v0->unk-C = (unaligned s32) temp_v1_3->unk-C;
                temp_v0->unk-8 = (unaligned s32) temp_v1_3->unk-8;
                temp_v0->unk-4 = (unaligned s32) temp_v1_3->unk-4;
            }
        } else if (var_a2 != NULL) {
            temp_t2 = ((s32) arg0 != (s32) (var_a2 + 0x10)) * 0x2C;
            temp_t5 = var_a2 + 0x28 + temp_t2;
            temp_t3 = temp_t2;
            do {
                var_a1_2 = arg0->unk18;
                var_a3_2 = 0;
                if (var_a1_2 >= 0x10) {
                    var_a0_2 = 0 * 0x10;
loop_13:
                    var_a3_2 += 1;
                    temp_v1_4 = var_a0_2 + *(var_a2 + 0x14 + temp_t3);
                    temp_a0_3 = var_a0_2 + *(var_a2 + 0x38 + temp_t3);
                    temp_v1_4->unk0 = (unaligned s32) temp_a0_3->unk0;
                    temp_v1_4->unk4 = (unaligned s32) temp_a0_3->unk4;
                    temp_v1_4->unk8 = (unaligned s32) temp_a0_3->unk8;
                    temp_v1_4->unkC = (unaligned s32) temp_a0_3->unkC;
                    var_a1_2 -= 0x10;
                    if (var_a3_2 < 5) {
                        var_a0_2 = var_a3_2 * 0x10;
                        if (var_a1_2 >= 0x10) {
                            goto loop_13;
                        }
                    }
                }
                temp_v0_2 = var_a2 + temp_t2;
                if ((u32) D_1E354->unk18 >= 0x21U) {
                    temp_a0_4 = *temp_t5;
                    temp_v1_5 = temp_v0_2->unk14 + temp_a0_4;
                    temp_v0_3 = temp_v0_2->unk38 + temp_a0_4;
                    temp_v1_5->unk-20 = (unaligned s32) temp_v0_3->unk-20;
                    temp_v1_5->unk-1C = (unaligned s32) temp_v0_3->unk-1C;
                    temp_v1_5->unk-18 = (unaligned s32) temp_v0_3->unk-18;
                    temp_v1_5->unk-14 = (unaligned s32) temp_v0_3->unk-14;
                    temp_v1_5->unk-10 = (unaligned s32) temp_v0_3->unk-10;
                    temp_v1_5->unk-C = (unaligned s32) temp_v0_3->unk-C;
                    temp_v1_5->unk-8 = (unaligned s32) temp_v0_3->unk-8;
                    temp_v1_5->unk-4 = (unaligned s32) temp_v0_3->unk-4;
                }
                var_a2 = var_a2->unkC8;
            } while (var_a2 != NULL);
        }
    }
}

/* 0x16068, 1016 bytes */
void func_16068(s32 arg0) {
    s32 sp10;
    s32 sp14;
    s32 **temp_s0_3;
    s32 **temp_s1;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_a0_7;
    s32 *temp_a1;
    s32 *temp_v0_2;
    s32 *var_a0;
    s32 *var_s2;
    s32 *var_v0;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 temp_v1;
    u32 *temp_s1_2;
    u8 temp_v0;
    u8 temp_v1_2;
    void *temp_a0_6;
    void *temp_a2;

    temp_s1 = &D_1E35C[arg0];
    temp_a0 = *temp_s1;
    if (temp_a0 == NULL) {
        D_1D934[arg0] = 0;
        return;
    }
    if (*temp_a0->unk10 & 0x800) {
        func_15D3C(temp_a0);
    }
    temp_a0_2 = *temp_s1;
    temp_v1 = temp_a0_2->unk0;
    temp_a0_2->unk0 = temp_v1 & 0xF00;
    temp_a3 = temp_v1 & 0x1000;
    temp_a1 = (*temp_s1)->unk10;
    sp14 = temp_a0_2->unk14;
    if (!(temp_a1->unk0 & 1)) {
        temp_a2 = temp_a1->unkD0;
        temp_v1_2 = temp_a2->unk16;
        var_v0 = (s32 *)0x20000;
        if (!(temp_v1_2 & 4)) {
            temp_v0 = temp_v1_2 | 8;
            if (temp_v1 & 4) {
                temp_a2->unk16 = temp_v0;
                var_a0 = (*temp_s1)->unk10;
                goto block_10;
            }
            if (temp_a3 != 0) {
                temp_a2->unk16 = temp_v0;
                var_a0 = (*temp_s1)->unk10->unkD0->unk4;
block_10:
                func_16460(var_a0, 1, temp_a2, temp_a3);
            } else if (!(temp_v1 & 1)) {
                temp_s0 = temp_a2->unk38;
                temp_a0_3 = *temp_s1;
                temp_s6 = CpuSuspendIntr(&sp10);
                if (temp_a0_3->unk0 & 0x100) {
                    var_s2 = temp_a0_3->unk10;
                    if (var_s2 != NULL) {
                        temp_s4 = ((s32) temp_a0_3 != (s32) (var_s2 + 0x10)) * 0x2C;
                        do {
                            temp_s1_2 = var_s2 + 0x18 + temp_s4;
                            temp_a3_2 = var_s2->unk7C / 24;
                            temp_s0_2 = (temp_a3_2 | ((var_s2->unk7C % 24) * 2) | 0x2140) & 0xFFFF;
                            sceSdSetAddr(temp_s0_2, *temp_s1_2, var_s2->unk7C, temp_a3_2);
                            sceSdSetAddr(temp_s0_2, *temp_s1_2);
                            var_s2 = var_s2->unkC8;
                        } while (var_s2 != NULL);
                    }
                } else {
                    if (temp_s0 != -1) {
                        sceSdSetAddr(((temp_s0 / 24) | ((temp_s0 % 24) * 2) | 0x2140) & 0xFFFF, temp_a0_3->unk8);
                    }
                    temp_a0_4 = *temp_s1;
                    temp_v0_2 = temp_a0_4->unk10;
                    temp_a3_3 = temp_v0_2->unk7C / 24;
                    sceSdSetAddr((temp_a3_3 | ((temp_v0_2->unk7C % 24) * 2) | 0x2140) & 0xFFFF, temp_a0_4->unk8, temp_v0_2->unk7C, temp_a3_3);
                }
                if (temp_s6 == 0) {
                    CpuResumeIntr(sp10);
                }
            }
            temp_s0_3 = &D_1E35C[arg0];
            temp_a0_5 = *temp_s0_3;
            temp_v0_3 = *temp_a0_5->unk10;
            if ((temp_v0_3 & 0x1A) && ((temp_v0_3 & 0x420) != 0x20)) {
                if (temp_v1 & 0x20) {
                    temp_a0_5->unk0 |= 0x40;
                }
                if (!((*temp_s0_3)->unk0 & 0x800) && (func_16E44(*temp_s0_3) == 0)) {
                    temp_a0_6 = (*temp_s0_3)->unk10->unkD0;
                    temp_a0_6->unk16 = (u8) (temp_a0_6->unk16 | 4);
                }
            }
            if (sp14 != 0) {
                temp_a0_7 = D_1E35C[arg0]->unk10;
                *temp_a0_7 |= 0x40;
            }
            goto block_31;
        }
    } else {
block_31:
        var_v0 = &D_1E36C;
    }
    D_1E35C[arg0] = NULL;
    SignalSema(*var_v0);
    SignalSema(D_1E368);
}

/* 0x16460, 1848 bytes */
void func_16460(s32 *arg0, s32 arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *var_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s5;
    u16 var_v0;
    u16 var_v0_2;
    u32 temp_a0;
    u32 temp_v1_3;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_a1_3;
    u32 var_a1_4;
    void *temp_a2_2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;

    var_s2 = arg0;
    var_fp = 0;
    sp24 = 1;
    sp28 = 0;
    sp2C = CpuSuspendIntr(&sp20);
    if (var_s2 != NULL) {
loop_1:
        if (var_s2->unk7C == -1) {
            var_s2->unk0 |= 0x80;
            if (sp2C == 0) {
                CpuResumeIntr(sp20);
            }
        } else {
            var_s5 = -1;
            if (sp24 != 0) {
                temp_v1 = var_s2->unkD0;
                if (temp_v1->unk16 & 0x10) {
                    temp_v1->unk10 = (s16) (s8) var_s2->unkC4;
                    var_s2->unkD0->unk12 = (u16) var_s2->unkC6;
                }
                sp24 = 0;
                var_s5 = var_s2->unkD0->unk38;
            }
            temp_v0 = (var_s2->unk7C * 0x38) + &D_2535C;
            temp_v0->unk22 = 0;
            temp_v0->unk20 = 0;
            D_1E390 += 1;
            ((var_s2->unk7C * 0x38) + &D_2535C)->unk1B = (u8) var_s2->unkD0->unk17;
            (&D_2535C + (var_s2->unk7C * 0x38))->unkC = (void *) var_s2->unkD0;
            temp_s7 = var_s2->unk7C / 24;
            temp_s7_2 = var_s2->unk7C % 24;
            temp_s6 = var_s2->unk0 & 0x10;
            if (var_s5 != -1) {
                var_s2->unk6 = 0x10E;
            }
            temp_v1_2 = var_s2->unkD0;
            func_1A884((temp_v1_2 + var_s2->unk5)->unk3C, temp_v1_2->unk10, (s16) temp_v1_2->unk12, var_s2->unk4, (s32) var_s2->unk6, 0x7F, 0, (var_s2->unk7C * 0x38) + (&D_2535C + 0x20));
            if (!(var_s2->unk10 & 0x800) && ((u32) ((u32) var_s2->unkC >> 1) < (u32) var_s2->unkA8)) {
                var_s2->unk0 |= 0x200;
            }
            if (var_s5 != -1) {
                temp_a2 = var_s5 * 0x38;
                temp_t0 = temp_a2 + &D_2535C;
                temp_t0->unk22 = (u16) ((var_s2->unk7C * 0x38) + &D_2535C)->unk20;
                temp_t0->unk20 = (u16) ((var_s2->unk7C * 0x38) + &D_2535C)->unk22;
                temp_t0->unk1B = (u8) ((var_s2->unk7C * 0x38) + &D_2535C)->unk1B;
                temp_a2_2 = &D_2535C + temp_a2;
                temp_a2_2->unkC = (void *) var_s2->unkD0;
                temp_a1 = var_s5 / 24;
                var_fp = temp_a1;
                sp28 = temp_a1;
                sp28 = var_s5 % 24;
                if (temp_s6 == 0) {
                    var_a1 = (u32) (func_1AE88((s16) temp_t0->unk20, (s8) temp_t0->unk1B, (s32) temp_a2_2, var_s5 * 8) & 0xFFFF) >> 1;
                } else {
                    var_a1 = 0;
                }
                temp_s0 = sp28 * 2;
                sceSdSetParam((var_fp | temp_s0) & 0xFFFF, (u16) var_a1);
                if (temp_s6 == 0) {
                    temp_v0_2 = (var_s5 * 0x38) + &D_2535C;
                    var_a1_2 = (u32) (func_1AE88(temp_v0_2->unk22, temp_v0_2->unk1B) & 0xFFFF) >> 1;
                } else {
                    var_a1_2 = 0;
                }
                sceSdSetParam((var_fp | temp_s0 | 0x100) & 0xFFFF, (u16) var_a1_2);
                temp_s0_2 = (var_fp | 0x1800) & 0xFFFF;
                temp_s1 = 1 << sp28;
                sceSdSetSwitch(temp_s0_2, sceSdGetSwitch(temp_s0_2) | temp_s1);
                temp_s0_3 = (var_fp | 0x1A00) & 0xFFFF;
                sceSdSetSwitch(temp_s0_3, sceSdGetSwitch(temp_s0_3) | temp_s1);
                var_v0 = 0;
                if (temp_s6 == 0) {
                    var_s0 = var_fp | temp_s0;
                    var_v0 = func_181C4(var_s2->unkD0->unk14, var_s2->unk8);
                    var_a0 = var_s0 | 0x200;
                } else {
                    var_s0 = var_fp | temp_s0;
                    var_a0 = var_s0 | 0x200;
                }
                sceSdSetParam(var_a0 & 0xFFFF, var_v0);
                temp_v1_3 = var_s2->unk18 + (var_s2->unk8C + 0x30);
                var_s2->unkBC = temp_v1_3;
                sceSdSetAddr((var_s0 | 0x2040) & 0xFFFF, temp_v1_3);
                sceSdSetParam((var_s0 | 0x300) & 0xFFFF, 0x80FU);
                sceSdSetParam((var_s0 | 0x400) & 0xFFFF, 0x1FC0U);
            }
            temp_s0_4 = temp_s7_2 * 2;
            if (temp_s6 == 0) {
                temp_v1_4 = (var_s2->unk7C * 0x38) + &D_2535C;
                var_a1_3 = (u32) (func_1AE88(temp_v1_4->unk20, temp_v1_4->unk1B) & 0xFFFF) >> 1;
            } else {
                var_a1_3 = 0;
            }
            sceSdSetParam((temp_s7 | temp_s0_4) & 0xFFFF, (u16) var_a1_3);
            if (temp_s6 == 0) {
                temp_v1_5 = (var_s2->unk7C * 0x38) + &D_2535C;
                var_a1_4 = (u32) (func_1AE88(temp_v1_5->unk22, temp_v1_5->unk1B) & 0xFFFF) >> 1;
            } else {
                var_a1_4 = 0;
            }
            sceSdSetParam((temp_s7 | temp_s0_4 | 0x100) & 0xFFFF, (u16) var_a1_4);
            temp_s0_5 = (temp_s7 | 0x1800) & 0xFFFF;
            temp_s1_2 = 1 << temp_s7_2;
            sceSdSetSwitch(temp_s0_5, sceSdGetSwitch(temp_s0_5) | temp_s1_2);
            temp_s0_6 = (temp_s7 | 0x1A00) & 0xFFFF;
            sceSdSetSwitch(temp_s0_6, sceSdGetSwitch(temp_s0_6) | temp_s1_2);
            var_v0_2 = 0;
            if (temp_s6 == 0) {
                var_s0_2 = temp_s7 | temp_s0_4;
                var_v0_2 = func_181C4(var_s2->unkD0->unk14, var_s2->unk8);
                var_a0_2 = var_s0_2 | 0x200;
            } else {
                var_s0_2 = temp_s7 | temp_s0_4;
                var_a0_2 = var_s0_2 | 0x200;
            }
            sceSdSetParam(var_a0_2 & 0xFFFF, var_v0_2);
            temp_a0 = var_s2->unk18 + var_s2->unk8C;
            var_s2->unkBC = temp_a0;
            if (!(var_s2->unk10 & 0x100)) {
                var_s2->unkBC = (u32) (temp_a0 + 0x30);
            }
            sceSdSetAddr((var_s0_2 | 0x2040) & 0xFFFF, var_s2->unkBC);
            sceSdSetParam((var_s0_2 | 0x300) & 0xFFFF, 0x80FU);
            sceSdSetParam((var_s0_2 | 0x400) & 0xFFFF, 0x1FC0U);
            temp_s0_7 = temp_s7 * 4;
            temp_a0_2 = temp_s0_7 + &D_1E554;
            var_s2->unk0 |= 4;
            temp_a2_3 = 1 << temp_s7_2;
            *temp_a0_2 |= temp_a2_3;
            if (var_s2->unk0 & 0x100) {
                temp_v1_6 = temp_s0_7 + &D_1E54C;
                *temp_v1_6 |= temp_a2_3;
            } else {
                temp_v0_3 = temp_s0_7 + &D_1E54C;
                *temp_v0_3 &= ~temp_a2_3;
            }
            temp_a2_4 = var_fp * 4;
            if (var_s5 != -1) {
                temp_a0_3 = temp_a2_4 + &D_1E554;
                temp_a1_2 = 1 << sp28;
                *temp_a0_3 |= temp_a1_2;
                if (var_s2->unk0 & 0x100) {
                    temp_v1_7 = temp_a2_4 + &D_1E54C;
                    *temp_v1_7 |= temp_a1_2;
                } else {
                    temp_v0_4 = temp_a2_4 + &D_1E54C;
                    *temp_v0_4 &= ~temp_a1_2;
                }
            }
            if (arg1 != 0) {
                var_s2 = var_s2->unkC8;
            } else {
                var_s2 = NULL;
            }
            if (var_s2 == NULL) {
                goto block_47;
            }
            goto loop_1;
        }
    } else {
block_47:
        if (sp2C == 0) {
            CpuResumeIntr(sp20);
        }
    }
}

/* 0x16b98, 228 bytes */
u32 func_16B98(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    void *temp_a0;

    if (arg3 != 0) {
        arg0->unk1 = 6;
        arg0->unk11 = 2;
        (arg0 + arg1)->unk-F = 3;
        return arg1;
    }
    if (arg1 == 0x10) {
        memmove(arg0 + 0x10, arg0, 0x10U);
        memset(arg0, 0, 0x10U);
        arg0->unk11 = 7;
        arg0->unk1 = 1;
        return 0x20U;
    }
    if (arg1 == 0x20) {
        arg0->unk1 = 1;
        return 0x20U;
    }
    if (arg2 == 0) {
        arg0->unk1 = 6;
        arg0->unk11 = 2;
        (arg0 + arg1)->unk-F = 3;
    } else {
        temp_a0 = arg0 + arg1;
        arg0->unk1 = 4;
        temp_a0->unk-F = 7;
        temp_a0->unk-1F = 1;
    }
    return arg1;
}

/* 0x16c7c, 300 bytes */
void *func_16C7C(s32 arg0) {
    s32 sp10;
    s16 *temp_v0_2;
    s16 temp_v0;
    s32 temp_a2;
    s32 var_a1;
    void *var_s0;

    temp_a2 = CpuSuspendIntr(&sp10);
    var_s0 = D_1E340;
    temp_v0 = D_1E2AC[arg0];
    var_a1 = 0;
    if (temp_v0 > 0) {
        if (var_s0 != NULL) {
loop_3:
            var_s0 = var_s0->unkCC;
            var_a1 += 1;
            if (var_a1 < temp_v0) {
                if (var_s0 != NULL) {
                    goto loop_3;
                }
            }
            goto block_5;
        }
        goto block_14;
    }
block_5:
    if (var_s0 != NULL) {
        temp_v0_2 = (arg0 * 4) + (D_1E2AC + 2);
        if (var_a1 < (*temp_v0_2 + 1)) {
loop_8:
            if (var_s0->unk0 & 1) {
                var_s0->unk0 = 2;
                var_s0->unkC8 = 0;
                if (temp_a2 == 0) {
                    CpuResumeIntr(sp10);
                }
                return var_s0;
            }
            var_s0 = var_s0->unkCC;
            var_a1 += 1;
            if ((var_s0 == NULL) || (var_a1 >= (*temp_v0_2 + 1))) {
                goto block_14;
            }
            goto loop_8;
        }
    }
block_14:
    if (temp_a2 == 0) {
        CpuResumeIntr(sp10);
    }
    return NULL;
}

/* 0x16da8, 156 bytes */
s32 func_16DA8(s32 *arg0) {
    s32 sp18;
    s32 temp_a0;

    if (!(arg0->unk0 & 0x80)) {
        func_020E8(0x48, NULL, NULL, NULL, NULL);
        return 0;
    }
    temp_a0 = CpuSuspendIntr(&sp18);
    if (D_1E350 == NULL) {
        D_1E34C = arg0;
    } else {
        D_1E350->unkC = arg0;
    }
    D_1E350 = arg0;
    arg0->unkC = 0;
    if (temp_a0 == 0) {
        CpuResumeIntr(sp18);
    }
    return 1;
}

/* 0x16e44, 200 bytes */
s32 func_16E44(s32 *arg0) {
    s32 sp18;
    s32 *var_a0;
    s32 temp_a1;

    var_a0 = D_1E344;
    temp_a1 = CpuSuspendIntr(&sp18);
    if (var_a0 != NULL) {
loop_1:
        if (var_a0 == arg0) {
            if (temp_a1 == 0) {
                CpuResumeIntr(sp18);
            }
            func_020E8(0x49, arg0->unk10->unk7C, NULL, NULL, NULL);
            return 0;
        }
        var_a0 = var_a0->unkC;
        if (var_a0 == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    if (D_1E348 == NULL) {
        D_1E344 = arg0;
    } else {
        D_1E348->unkC = arg0;
    }
    D_1E348 = arg0;
    arg0->unkC = 0;
    if (temp_a1 == 0) {
        CpuResumeIntr(sp18);
    }
    return 1;
}

/* 0x16f0c, 172 bytes */
void func_16F0C(void *arg0) {
    s32 sp10;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *var_v1;
    s32 temp_a1;

    var_v1 = D_1E344;
    temp_a1 = CpuSuspendIntr(&sp10);
    if (var_v1 == arg0) {
        temp_v0 = arg0->unkC;
        D_1E344 = temp_v0;
        if (temp_v0 == NULL) {
            D_1E348 = NULL;
        }
    } else {
loop_4:
        if (var_v1 != NULL) {
            if (var_v1->unkC == arg0) {
                if (var_v1 != NULL) {
                    temp_v0_2 = arg0->unkC;
                    var_v1->unkC = temp_v0_2;
                    if (temp_v0_2 == NULL) {
                        D_1E348 = var_v1;
                    }
                }
            } else {
                var_v1 = var_v1->unkC;
                goto loop_4;
            }
        }
    }
    if (temp_a1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x16fb8, 172 bytes */
void func_16FB8(void *arg0) {
    s32 sp10;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *var_v1;
    s32 temp_a1;

    var_v1 = D_1E34C;
    temp_a1 = CpuSuspendIntr(&sp10);
    if (var_v1 == arg0) {
        temp_v0 = arg0->unkC;
        D_1E34C = temp_v0;
        if (temp_v0 == NULL) {
            D_1E350 = NULL;
        }
    } else {
loop_4:
        if (var_v1 != NULL) {
            if (var_v1->unkC == arg0) {
                if (var_v1 != NULL) {
                    temp_v0_2 = arg0->unkC;
                    var_v1->unkC = temp_v0_2;
                    if (temp_v0_2 == NULL) {
                        D_1E350 = var_v1;
                    }
                }
            } else {
                var_v1 = var_v1->unkC;
                goto loop_4;
            }
        }
    }
    if (temp_a1 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x17064, 124 bytes */
void func_17064(s32 *arg0, ? *arg1) {
    s32 sp10;
    ? *var_v1;
    s32 temp_a0;

    var_v1 = arg0->unk50;
    temp_a0 = CpuSuspendIntr(&sp10);
    if (var_v1 == NULL) {
        arg0->unk50 = arg1;
    } else {
loop_3:
        if (var_v1->unk10 != NULL) {
            var_v1 = var_v1->unk10;
            goto loop_3;
        }
        var_v1->unk10 = arg1;
    }
    if (temp_a0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x170e0, 144 bytes */
? *func_170E0(void) {
    s32 sp10;
    ? *var_s0;
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = CpuSuspendIntr(&sp10);
    var_v1 = 0;
    var_s0 = &D_24E5C;
loop_1:
    if (var_s0->unk0 == 0) {
        var_s0->unk0 = 1;
        var_s0->unk10 = 0;
        if (temp_a0 == 0) {
            CpuResumeIntr(sp10);
        }
        return var_s0;
    }
    var_v1 += 1;
    var_s0 += 0x14;
    if (var_v1 >= 0x40) {
        if (temp_a0 == 0) {
            CpuResumeIntr(sp10);
        }
        return NULL;
    }
    goto loop_1;
}

/* 0x17170, 36 bytes */
void func_17170(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            var_a0->unk0 = 0;
            var_a0 = var_a0->unk10;
        } while (var_a0 != NULL);
    }
}

/* 0x17194, 80 bytes */
void func_17194(s32 *arg0) {
    s32 temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != 0) {
        if (temp_a0 >= 0) {
            TerminateThread(temp_a0);
            DeleteThread(*arg0);
        }
        *arg0 = 0;
    }
}

/* 0x171e4, 60 bytes */
void func_171E4(s32 *arg0) {
    s32 temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 > 0) {
        DeleteSema(temp_a0);
    }
    *arg0 = 0;
}

/* 0x17220, 436 bytes */
void func_17220(void) {
    s32 sp10;
    s32 temp_s0;
    void *temp_s0_2;
    void *var_s2;

    var_s2 = D_1E340;
    func_17194(&D_1E384);
    func_17194(&D_1E380);
    func_17194(&D_1E388);
    func_17194(&D_1E38C);
    func_171E4(&D_1E368);
    func_171E4(&D_1E36C);
    func_171E4(&D_1D944);
    func_171E4(&D_1D920);
    func_171E4(&D_1E378);
    D_1D93C = 0;
    D_1D940 = 0;
    if (var_s2 != NULL) {
        D_1D984(var_s2->unk14);
        temp_s0 = CpuSuspendIntr(&sp10);
        func_0EF68(var_s2->unk18, var_s2->unkC * D_1E2F0);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
        }
        do {
            temp_s0_2 = var_s2->unkCC;
            D_1D984((s32) var_s2);
            var_s2 = temp_s0_2;
        } while (var_s2 != NULL);
    }
    D_1E340 = NULL;
    if (D_1E2EC != 0) {
        D_1D984(D_1E2EC);
        D_1E2EC = 0;
    }
    D_1E300 = 0;
    if (D_1E30C != 0) {
        D_1D984(D_1E30C);
        D_1E30C = 0;
    }
    D_1E2F0 = 0;
}

/* 0x173d4, 164 bytes, snd989 export 56 */
void snd_CloseVAGStreaming(void) {
    if (D_1E2F4 != 0) {
        D_1E2F4 = 0;
        D_1E394 = 1;
loop_3:
        if (snd989_export64(0) != 0) {
            DelayThread(0x80E8);
            goto loop_3;
        }
        snd_StopAllStreams();
        sceCdCallback(NULL);
        sceCdStop();
        sceCdSync(0);
        func_17220();
        sceSdSetTransIntrHandler(0, NULL, 0);
        sceSdSetTransIntrHandler(1, NULL, 0);
        D_1E394 = 0;
    }
}

/* 0x17478, 192 bytes, snd989 export 61 */
s32 snd989_export61(s32 arg0) {
    s32 *temp_v1;
    s32 var_v0;

    if (D_1E340 == 0) {
        func_020E8(0x4A, NULL, NULL, NULL, NULL);
        return 1;
    }
    temp_v1 = D_1E354;
loop_5:
    if ((temp_v1 == NULL) && (D_1E358 == 0) && (D_1E314 == 0)) {
        sceCdCallback(NULL);
        var_v0 = 1;
    } else {
        var_v0 = 0;
        if (arg0 != 0) {
            D_1E364 = GetThreadId();
            SleepThread();
            D_1E364 = 0;
            goto loop_5;
        }
    }
    return var_v0;
}

/* 0x17538, 232 bytes */
s32 *func_17538(void) {
    s32 sp10;
    s32 temp_a2;
    s32 var_a0;
    s32 var_s0;
    void *temp_a1;

    var_a0 = 0;
    temp_a2 = CpuSuspendIntr(&sp10);
    if (D_1E2F0 > 0) {
        var_s0 = 0;
loop_2:
        temp_a1 = var_s0 + D_1E2EC;
        if (temp_a1->unk4 == 0) {
            temp_a1->unk20 = 0;
            temp_a1->unk24 = 0;
            temp_a1->unk28 = 0;
            temp_a1->unk2C = 0;
            temp_a1->unk30 = 0;
            temp_a1->unk16 = 0;
            temp_a1->unk0 = (s32) (((temp_a1->unk0 + 1) & 0xFFFF) | (var_a0 << 0x10) | 0x04000000);
            if (temp_a2 == 0) {
                CpuResumeIntr(sp10);
            }
            return D_1E2EC + var_s0;
        }
        var_a0 += 1;
        var_s0 += 0x58;
        if (var_a0 >= D_1E2F0) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    if (temp_a2 == 0) {
        CpuResumeIntr(sp10);
    }
    return NULL;
}

/* 0x17620, 148 bytes */
void func_17620(s32 *arg0, void *arg1) {
    void *temp_v0;
    void *var_v1;

    temp_v0 = arg0->unk4;
    var_v1 = temp_v0;
    if (temp_v0 == NULL) {
        arg0->unk4 = arg1;
        return;
    }
    if (var_v1->unkC8 != 0) {
        if (var_v1 != arg1) {
loop_4:
            var_v1 = var_v1->unkC8;
            if (var_v1->unkC8 != 0) {
                if (var_v1 != arg1) {
                    goto loop_4;
                }
            }
            goto block_6;
        }
        goto block_7;
    }
block_6:
    if (var_v1 == arg1) {
block_7:
        func_020E8(0x4B, NULL, NULL, NULL, NULL);
        return;
    }
    var_v1->unkC8 = arg1;
}

/* 0x176b4, 148 bytes */
void func_176B4(s32 *arg0, void *arg1) {
    void *temp_v0;
    void *var_v1;

    temp_v0 = arg0->unk4C;
    var_v1 = temp_v0;
    if (temp_v0 == NULL) {
        arg0->unk4C = arg1;
        return;
    }
    if (var_v1->unkC8 != 0) {
        if (var_v1 != arg1) {
loop_4:
            var_v1 = var_v1->unkC8;
            if (var_v1->unkC8 != 0) {
                if (var_v1 != arg1) {
                    goto loop_4;
                }
            }
            goto block_6;
        }
        goto block_7;
    }
block_6:
    if (var_v1 == arg1) {
block_7:
        func_020E8(0x4C, NULL, NULL, NULL, NULL);
        return;
    }
    var_v1->unkC8 = arg1;
}

/* 0x17748, 32 bytes */
void func_17748(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            var_a0 = var_a0->unkC8;
        } while (var_a0 != NULL);
    }
}

/* 0x17768, 68 bytes */
s32 func_17768(s32 arg0, s32 arg1) {
    s32 var_a1;

    if (arg1 < 0) {
        var_a1 = -arg1;
    } else if (arg1 != 0x7FFFFFFF) {
        var_a1 = (s32) (arg1 * 0x7F) >> 0xA;
    } else {
        var_a1 = arg0;
    }
    if (var_a1 >= 0x80) {
        var_a1 = 0x7F;
    }
    return var_a1;
}

/* 0x177ac, 80 bytes */
s16 func_177AC(s16 arg0, s16 arg1) {
    s16 var_a1;
    s16 var_a1_2;
    s32 var_a1_3;
    s32 var_v0;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_a1_2 = arg1;
    if (var_a1_2 != -1) {
        goto block_2;
    }
    var_a1_2 = 0;
    goto block_4;
block_2:
    var_v0 = var_a1_2 < 0x168;
    if (var_a1_2 != -2) {
        goto block_5;
    }
    var_a1_2 = arg0;
block_4:
    var_v0 = var_a1_2 < 0x168;
block_5:
    var_a1_2 -= 0x168;
    if (var_v0 == 0) {
        goto block_4;
    }
    var_a1 = var_a1_2 + 0x168;
    if (var_a1 >= 0) {
        goto block_10;
    }
    var_a1_3 = var_a1 + 0x168;
loop_8:
    var_a1_3 += 0x168;
    if (var_a1_3 < 0) {
        goto loop_8;
    }
    var_a1 = var_a1_3 - 0x168;
block_10:
    return var_a1;
}

/* 0x177fc, 488 bytes, snd989 export 122 */
void snd989_export122(u32 arg0, u32 arg1, u16 arg2, u16 arg3) {
    s32 *temp_v0;
    s32 var_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s0;

    func_0F59C(0x59);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 != NULL) {
            if (!(temp_v0->unk16 & 0x10)) {
                var_v0 = arg1 < 0x10U;
                if (!(temp_v1->unk10 & 0x100)) {
                    goto block_7;
                }
                goto block_6;
            }
            var_v0 = arg1 < 0x10U;
            if (temp_v1->unk10 & 0x100) {
block_6:
                if (var_v0 == 0) {
                    goto block_7;
                }
                (temp_v0 + arg1)->unk3C = (s8) ((s32) (arg2 * 0x7F) >> 0xA);
                snd989_export54(arg0, 0x7FFFFFFFU, -2U);
                goto block_21;
            }
            if ((arg1 == -1U) || (temp_v1->unkC5 == arg1)) {
                snd989_export54(arg0, arg2, arg3);
            }
            temp_v1_2 = temp_v0->unk4C;
            if ((temp_v1_2 != NULL) && ((arg1 == -1U) || (temp_v1_2->unkC5 == arg1))) {
                temp_v0->unk4C->unkC4 = func_17768((s32) temp_v1_2->unkC4, (s32) arg2);
                temp_v0->unk4C->unkC6 = func_177AC(temp_v0->unk4C->unkC6, (s16) arg3);
            }
            var_s0 = temp_v0->unk50;
            if (var_s0 != NULL) {
                do {
                    if ((arg1 == -1U) || (var_s0->unkD == arg1)) {
                        var_s0->unkC = func_17768((s32) var_s0->unkC, (s32) arg2);
                        var_s0->unkE = func_177AC(var_s0->unkE, (s16) arg3);
                    }
                    var_s0 = var_s0->unk10;
                } while (var_s0 != NULL);
            }
block_21:
            func_0F704();
            return;
        }
    }
block_7:
    func_0F704();
}

/* 0x179e4, 972 bytes, snd989 export 54 */
void snd989_export54(u32 arg0, s32 arg1, s16 arg2) {
    u16 sp20;
    u16 sp22;
    s32 sp24;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 var_s4;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_s0;

    func_0F59C(0x5A);
    temp_v0 = func_0DE2C(arg0);
    if (temp_v0 == NULL) {
        func_0F704();
        return;
    }
    if (arg1 >= 0) {
        func_0E990(temp_v0, 2);
    }
    temp_v0->unk10 = func_17768((s32) temp_v0->unk10, arg1);
    var_s0 = temp_v0->unk4;
    temp_v0->unk12 = func_177AC(temp_v0->unk12, arg2);
    if (var_s0 == NULL) {
        func_0F704();
        func_020E8(0x4D, NULL, NULL, NULL, NULL);
        return;
    }
    temp_s6 = snd989_export71(1, 0x5D);
    temp_s5 = CpuSuspendIntr(&sp24);
    var_s4 = 0;
    do {
        if (var_s0->unk0 & 4) {
            temp_v0_2 = var_s0->unk7C;
            if ((temp_v0_2 >= 0) && (temp_v0_2 < 0x30)) {
                func_1A884((temp_v0 + var_s0->unk5)->unk3C, temp_v0->unk10, temp_v0->unk12, var_s0->unk4, (s32) var_s0->unk6, 0x7F, 0, (var_s0->unk7C * 0x38) + &D_2537C);
                if (var_s4 == 0) {
                    temp_a0 = temp_v0->unk38;
                    if (temp_a0 != -1) {
                        ((temp_a0 * 0x38) + &D_2535C)->unk22 = (u16) ((var_s0->unk7C * 0x38) + &D_2535C)->unk20;
                        ((temp_v0->unk38 * 0x38) + &D_2535C)->unk20 = (u16) ((var_s0->unk7C * 0x38) + &D_2535C)->unk22;
                    }
                }
                if (!(temp_v0->unk16 & 2)) {
                    temp_v0_3 = (var_s0->unk7C * 0x38) + &D_2535C;
                    sp20 = (u16) ((u32) (func_1AE88(temp_v0_3->unk20, temp_v0_3->unk1B) & 0xFFFF) >> 1);
                    temp_v0_4 = (var_s0->unk7C * 0x38) + &D_2535C;
                    sp22 = (u16) ((u32) (func_1AE88(temp_v0_4->unk22, temp_v0_4->unk1B) & 0xFFFF) >> 1);
                    temp_a2 = (var_s0->unk7C % 24) * 2;
                    sceSdSetParam(((var_s0->unk7C / 24) | temp_a2) & 0xFFFF, sp20, temp_a2);
                    temp_a2_2 = (var_s0->unk7C % 24) * 2;
                    sceSdSetParam(((var_s0->unk7C / 24) | temp_a2_2 | 0x100) & 0xFFFF, sp22, temp_a2_2);
                    if (var_s4 == 0) {
                        temp_a2_3 = temp_v0->unk38;
                        if (temp_a2_3 != -1) {
                            sceSdSetParam(((temp_v0->unk38 / 24) | ((temp_v0->unk38 % 24) * 2) | 0x100) & 0xFFFF, sp20, temp_a2_3);
                            temp_a2_4 = (temp_v0->unk38 % 24) * 2;
                            sceSdSetParam(((temp_v0->unk38 / 24) | temp_a2_4) & 0xFFFF, sp22, temp_a2_4);
                        }
                    }
                }
            }
        }
        var_s0 = var_s0->unkC8;
        var_s4 += 1;
    } while (var_s0 != NULL);
    if (temp_s5 == 0) {
        CpuResumeIntr(sp24);
    }
    if (temp_s6 != 0) {
        snd989_export74();
    }
    func_0F704();
}

/* 0x17db0, 300 bytes */
s32 *func_17DB0(s32 *arg0, s32 arg1) {
    s32 sp18;
    s32 *sp1C;
    s32 *var_s0;
    s32 temp_s5;
    s32 var_a1;
    s32 var_s1;
    s8 temp_s4;

    var_s1 = 0;
    var_s0 = D_1E340;
    sp1C = NULL;
    temp_s4 = arg0->unkD0->unk17;
    temp_s5 = CpuSuspendIntr(&sp18);
    if (var_s0 != NULL) {
loop_1:
        var_s1 = func_17EDC(var_s0, arg0, arg1, &sp1C, (s32) temp_s4);
        if (var_s1 == 0) {
            var_s0 = NULL;
            if (sp1C != NULL) {
                var_s0 = sp1C->unkCC;
            }
        }
        if ((var_s0 != NULL) && (var_s1 == 0)) {
            goto loop_1;
        }
    }
    if (var_s1 != 0) {
        sp1C = var_s0;
        if (arg1 > 0) {
            var_a1 = arg1;
            do {
                sp1C->unk0 = 0;
                sp1C->unkC8 = 0;
                var_a1 -= 1;
                sp1C = sp1C->unkCC;
            } while (var_a1 != 0);
        }
    } else {
        var_s0 = NULL;
    }
    if (temp_s5 == 0) {
        CpuResumeIntr(sp18);
    }
    return var_s0;
}

/* 0x17edc, 152 bytes */
s32 func_17EDC(s32 *arg0, s32 *arg1, s32 arg2, s32 **arg3, s32 arg4) {
    s32 *temp_a0;
    s32 *var_s0;
    s32 var_s1;
    s32 var_v0;

    var_s0 = arg0;
    var_s1 = arg2;
loop_1:
    *arg3 = var_s0;
    var_v0 = 1;
    if (func_17F74(var_s0, arg4) == 0) {
        var_v0 = 0;
        if (var_s0 == arg1) {
            var_v0 = 1;
            goto block_4;
        }
    } else {
block_4:
        if (var_s1 != 1) {
            temp_a0 = var_s0->unkCC;
            var_s0 = temp_a0;
            if (temp_a0 != NULL) {
                var_s1 -= 1;
                goto loop_1;
            }
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x17f74, 180 bytes */
s32 func_17F74(s32 *arg0, s32 arg1) {
    s32 var_a1;
    s32 var_v0;
    void *var_a2;

    var_a2 = D_1E340;
    if (*arg0 & 1) {
        var_a1 = 0;
        if ((D_1E2F0 > 0) && (arg0 != var_a2)) {
            var_a1 = 1;
loop_4:
            var_a2 = var_a2->unkCC;
            if (var_a1 < D_1E2F0) {
                var_a1 += 1;
                if (arg0 == var_a2) {
                    var_a1 -= 1;
                } else {
                    goto loop_4;
                }
            }
        }
        if (var_a1 == D_1E2F0) {
            // Duplicate return node #8. Try simplifying control flow for better match
            return 0;
        }
        if ((var_a1 < D_1E2AC[arg1].unk0) || (var_v0 = 1, ((D_1E2AC[arg1].unk2 < var_a1) != 0))) {
            var_v0 = 0;
        }
        return var_v0;
    }
    return 0;
}

/* 0x18028, 412 bytes */
void func_18028(u32 arg0, s16 arg1) {
    s32 sp10;
    s32 *temp_v0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s6;
    s32 var_s5;
    void *var_s3;

    func_0F59C(0x5B, arg1 << 0x10);
    temp_v0 = func_0DE2C(arg0);
    if ((temp_v0 == NULL) || (temp_v0->unk14 = arg1, ((temp_v0->unk16 & 2) != 0))) {
        func_0F704();
        return;
    }
    var_s3 = temp_v0->unk4;
    var_s5 = 0;
    temp_s6 = CpuSuspendIntr(&sp10);
    if (var_s3 != NULL) {
        do {
            if (var_s3->unk0 & 4) {
                temp_s0 = var_s3->unk7C / 24;
                temp_s1 = var_s3->unk7C % 24;
                sceSdSetParam((temp_s0 | (temp_s1 * 2) | 0x200) & 0xFFFF, func_181C4(temp_v0->unk14, var_s3->unk8, var_s3->unk7C / 24, var_s3->unk7C));
                if (var_s5 == 0) {
                    temp_a3 = temp_v0->unk38;
                    if (temp_a3 != -1) {
                        temp_s0_2 = temp_v0->unk38 / 24;
                        temp_s1_2 = temp_v0->unk38 % 24;
                        sceSdSetParam((temp_s0_2 | (temp_s1_2 * 2) | 0x200) & 0xFFFF, func_181C4(temp_v0->unk14, var_s3->unk8, temp_v0->unk38 / 24, temp_a3));
                    }
                }
            }
            var_s3 = var_s3->unkC8;
            var_s5 += 1;
        } while (var_s3 != NULL);
    }
    if (temp_s6 == 0) {
        CpuResumeIntr(sp10);
    }
    func_0F704();
}

/* 0x181c4, 264 bytes */
u16 func_181C4(s16 arg0, u32 arg1) {
    s16 var_a0;
    s16 var_v0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0_2;
    u32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = var_a0;
    if (var_a0 < 0) {
        var_v0 = var_a0 + 0x7F;
    }
    var_v0_2 = var_v0 >> 7;
    if (var_v0_2 < 0) {
        var_v0_2 = -var_v0_2;
    }
    if (var_a0 > 0) {
        if (var_v0_2 > 0) {
            var_a2 = var_v0_2;
            do {
                var_a1 = (u32) (var_a1 * 0x10F38) >> 0x10;
                var_a2 -= 1;
                var_a0 -= 0x80;
            } while (var_a2 != 0);
        }
        if (var_a0 > 0) {
            var_a1 += (u32) ((((u32) (var_a1 * 0x10F38) >> 0x10) - var_a1) * var_a0) >> 7;
        }
    } else if (var_a0 < 0) {
        if (var_v0_2 > 0) {
            var_a2_2 = var_v0_2;
            do {
                var_a0 += 0x80;
                var_a2_2 -= 1;
                var_a1 = (var_a1 << 0x10) / 69432;
            } while (var_a2_2 != 0);
        }
        if (var_a0 < 0) {
            var_a1 -= (u32) ((((var_a1 << 0x10) / 69432) - var_a1) * var_a0) >> 7;
        }
    }
    return var_a1 & 0xFFFF;
}

/* 0x182cc, 364 bytes */
void func_182CC(void) {
    s32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 *var_a0;
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s8 *temp_v1;

    var_s0 = 0;
    var_s1 = &D_2535C + 4;
    D_1E3AC = 0;
    D_1E3A8 = 0;
    do {
        func_1A1C8(var_s0);
        *var_s1 = var_s0;
        var_s1 += 0x38;
        temp_v1 = var_s0 + &D_24DEC;
        var_s0 += 1;
        *temp_v1 = 0;
    } while (var_s0 < 0x30);
    var_a0 = D_1E3BC;
    var_s0_2 = 0xF;
    D_1E554.unk4 = 0;
    D_1E554.unk0 = 0;
    D_1E55C.unk4 = 0;
    D_1E55C.unk0 = 0;
    D_1E564.unk4 = 0;
    D_1E564.unk0 = 0;
    D_1E56C.unk4 = 0;
    D_1E56C.unk0 = 0;
    D_1E54C.unk4 = 0;
    D_1E54C.unk0 = 0;
    D_1E544.unk4 = 0;
    D_1E3B8 = 0;
    D_1E544.unk0 = 0;
    D_1E1C4 = 0;
    D_1E3FC = NULL;
    do {
        var_a0->unk0 = 0;
        var_a0->unk2 = 0x2F;
        var_s0_2 -= 1;
        var_a0 += 4;
    } while (var_s0_2 >= 0);
    sp10 = 1;
    sp18 = 0;
    sp1C = 1;
    temp_v0 = CreateSema(&sp10);
    D_1E3A4 = temp_v0;
    SignalSema(temp_v0);
}

/* 0x18438, 52 bytes */
void func_18438(void) {
    DeleteSema(D_1E3A4);
    D_1E3A4 = -1;
}

/* 0x1846c, 152 bytes, snd989 export 20 */
void snd989_export20(s32 arg0, s32 arg1) {
    s32 *var_v0;
    s32 *var_v1;
    s32 var_a0;
    s32 var_a0_2;

    snd989_export123(arg1);
    D_1E3B8 = arg0;
    if (arg0 == 1) {
        var_v0 = D_1E3BC;
        var_a0 = 0xF;
        do {
            var_v0->unk0 = 0x18;
            var_v0->unk2 = 0x2F;
            var_a0 -= 1;
            var_v0 += 4;
        } while (var_a0 >= 0);
        D_1E3BC->unk4 = 0;
        D_1E3BC->unk6 = 0x17;
        return;
    }
    var_v1 = D_1E3BC;
    var_a0_2 = 0xF;
    do {
        var_v1->unk0 = 0;
        var_v1->unk2 = 0x2F;
        var_a0_2 -= 1;
        var_v1 += 4;
    } while (var_a0_2 >= 0);
}

/* 0x18504, 52 bytes, snd989 export 96 */
void snd989_export96(s32 arg0, s16 arg1, s16 arg2) {
    s16 var_a1;
    s16 var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a1 < 0) {
        var_a1 = 0;
    }
    if (var_a2 >= 0x30) {
        var_a2 = 0x2F;
    }
    D_1E3BC[arg0].unk0 = var_a1;
    D_1E3BC[arg0].unk2 = var_a2;
}

/* 0x18538, 148 bytes, snd989 export 71 */
s32 snd989_export71(s32 arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 == 0) {
        if (PollSema(D_1E3A4) == -0x1A3) {
            return 0;
        }
        goto block_6;
    }
    temp_v0 = WaitSema(D_1E3A4);
    if (temp_v0 != 0) {
        func_020E8(0x50, (s8 *) temp_v0, NULL, NULL, NULL);
        return 0;
    }
block_6:
    D_1E3B4 = arg1;
    D_1E3B0 = 1;
    return 1;
}

/* 0x185cc, 16 bytes */
s32 func_185CC(void) {
    return D_1E3B0;
}

/* 0x185dc, 48 bytes */
s32 func_185DC(void) {
    if (D_1E3B0 != 0) {
        D_1E3A8 += 1;
        return 1;
    }
    return 0;
}

/* 0x1860c, 52 bytes, snd989 export 74 */
void snd989_export74(void) {
    D_1E3B0 = 0;
    D_1E3B4 = 0;
    SignalSema(D_1E3A4);
}

/* 0x18640, 164 bytes, snd989 export 72 */
s32 snd989_export72(s8 arg0) {
    s32 *temp_a0;
    s32 temp_ret;
    s32 temp_v0;
    s8 var_a0;

    var_a0 = arg0;
    if (var_a0 >= 0x10) {
        var_a0 = 0xF;
    }
    temp_ret = func_18A58(var_a0, 0);
    temp_v0 = temp_ret;
    if (temp_v0 >= 0) {
        (&D_2535C + (temp_v0 * 0x38))->unk8 = 3;
        temp_a0 = ((temp_ret / 24) * 4) + &D_1E544;
        *temp_a0 |= 1 << (temp_ret % 24);
    }
    return temp_v0;
}

/* 0x186e4, 124 bytes, snd989 export 73 */
void snd989_export73(s32 arg0) {
    s32 *temp_s0;

    func_1A1C8();
    temp_s0 = ((arg0 / 24) * 4) + &D_1E544;
    *temp_s0 &= ~(1 << (arg0 % 24));
}

/* 0x18760, 268 bytes */
void func_18760(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;

    temp_s3 = arg0 / 24;
    temp_s3_2 = arg0 % 24;
    temp_s0 = temp_s3 | (temp_s3_2 * 2);
    temp_s4 = CpuSuspendIntr(&sp10);
    sceSdSetParam(temp_s0 & 0xFFFF, 0U);
    sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, 0U);
    temp_s0_2 = temp_s3 | 0x1400;
    if (arg1 != 0) {
        temp_s0_3 = temp_s0_2 & 0xFFFF;
        sceSdSetSwitch(temp_s0_3, sceSdGetSwitch(temp_s0_3) & ~(1 << temp_s3_2));
    } else {
        temp_s0_4 = temp_s0_2 & 0xFFFF;
        sceSdSetSwitch(temp_s0_4, sceSdGetSwitch(temp_s0_4) | (1 << temp_s3_2));
    }
    if (temp_s4 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x1886c, 492 bytes */
s32 func_1886C(s8 arg0, s8 arg1, s32 arg2) {
    s32 sp10;
    s16 *temp_s0;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_s2;
    s32 *temp_s0_2;
    s32 temp_fp;
    s32 var_s1;

    var_s2 = -1;
    var_s1 = -1;
    temp_fp = CpuSuspendIntr(&sp10);
    if ((D_1E410 == 0) && (D_1E400 < arg1) && (D_1E3BC[arg0].unk0 < 0x18)) {
        temp_s0 = (arg0 * 4) + (D_1E3BC + 2);
        temp_v1 = *temp_s0;
        if (temp_v1 >= 0x18) {
            var_s2 = temp_v1;
            *temp_s0 = 0x17;
        }
        var_s1 = func_18A58(arg0, arg1, arg2);
        if (var_s2 >= 0) {
            *temp_s0 = var_s2;
        }
        if (var_s1 != -1) {
            func_18760(var_s1, 0);
            D_1E400 = (s32) arg1;
            D_1E408 = var_s1;
            D_1E410 = arg2;
            goto block_9;
        }
        goto block_10;
    }
block_9:
    if (var_s1 == -1) {
block_10:
        if ((*D_1E414 == 0) && (D_1E404 < arg1)) {
            temp_s0_2 = &D_1E3BC[arg0];
            if (D_1E3BC[arg0].unk2 >= 0x18) {
                temp_v1_2 = temp_s0_2->unk0;
                if (temp_v1_2 < 0x18) {
                    var_s2 = temp_v1_2;
                    temp_s0_2->unk0 = 0x18;
                }
                var_s1 = func_18A58(arg0, arg1, arg2);
                if (var_s2 >= 0) {
                    temp_s0_2->unk0 = var_s2;
                }
                if (var_s1 != -1) {
                    func_18760(var_s1, 0);
                    D_1E404 = (s32) arg1;
                    D_1E40C = var_s1;
                    *D_1E414 = arg2;
                }
            }
        }
    }
    if (temp_fp == 0) {
        CpuResumeIntr(sp10);
    }
    return var_s1;
}

/* 0x18a58, 776 bytes */
s32 func_18A58(s8 arg0, s8 arg1, s32 arg2) {
    ? (*temp_v1_3)(s16, s32, ?, s32);
    s16 temp_a0;
    s16 var_s0;
    s16 var_s2;
    s16 var_s2_2;
    s32 *temp_a1;
    s32 *temp_s2;
    s32 *temp_s4;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s0_2;
    s8 var_s5;
    u8 temp_a0_2;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_a2_2;
    void *temp_s6;
    void *temp_v0_2;
    void *var_a1;
    void *var_s1;

    var_s5 = arg0;
    if (var_s5 >= 0x10) {
        var_s5 = 0xF;
    }
    temp_a0 = D_1E3BC[var_s5].unk0;
    var_s2 = temp_a0;
    temp_a3 = D_1E3BC[var_s5].unk2 + 1;
    if (var_s2 < temp_a3) {
        temp_v0 = var_s2 * 0x38;
        var_s1 = temp_v0 + &D_2535C;
        var_s0_2 = temp_v0;
loop_4:
        temp_a1 = var_s0_2 + (&D_2535C + 8);
        if (*temp_a1 == 0) {
            *temp_a1 = 2;
            (&D_2535C + var_s0_2)->unk1C = snd989_export70(temp_a0, temp_a1, temp_a3);
            var_s1->unk1A = arg1;
            var_s1->unk1B = var_s5;
            if (arg2 != 0) {
                var_s1->unk28 = 1;
            } else {
                var_s1->unk28 = 0;
            }
            *(var_s2 + &D_24DEC) = 4;
            func_18760((s32) var_s2, 1);
            return (s32) var_s2;
        }
        var_s1 += 0x38;
        var_s2 += 1;
        var_s0_2 += 0x38;
        if (var_s2 >= temp_a3) {
            goto block_10;
        }
        goto loop_4;
    }
block_10:
    var_s0 = temp_a0;
    var_s2_2 = var_s0 + 1;
    if (var_s2_2 < temp_a3) {
        var_a1 = (var_s2_2 * 0x38) + 0x1C + &D_2535C;
        do {
            if ((var_a1->unk-14 != 3) && !(var_a1->unkC & 1) && ((temp_a2 = var_s0 * 0x38, temp_a0_2 = var_a1->unk-2, temp_v1 = (temp_a2 + &D_2535C)->unk1A, ((temp_a0_2 < temp_v1) != 0)) || ((temp_a0_2 == temp_v1) && ((u32) var_a1->unk0 < (u32) *(temp_a2 + (&D_2535C + 0x1C)))))) {
                var_s0 = var_s2_2;
            }
            var_s2_2 += 1;
            var_a1 += 0x38;
        } while (var_s2_2 < temp_a3);
    }
    temp_s1 = var_s0 * 0x38;
    temp_s2 = temp_s1 + (&D_2535C + 0x28);
    if (!(*temp_s2 & 1)) {
        temp_s6 = temp_s1 + &D_2535C;
        temp_v1_2 = temp_s6->unk1A;
        if (arg1 >= (s32) temp_v1_2) {
            if (temp_v1_2 < 0x7EU) {
                temp_s4 = temp_s1 + (&D_2535C + 8);
                temp_v0_2 = &D_2535C + temp_s1;
                if (*temp_s4 != 3) {
                    temp_v1_3 = temp_v0_2->unk10;
                    if (temp_v1_3 != NULL) {
                        temp_v1_3(var_s0, temp_v0_2->unkC, 1, temp_a3);
                    }
                    func_1A1C8((s32) var_s0);
                    *temp_s4 = 2;
                    (&D_2535C + temp_s1)->unk1C = snd989_export70();
                    temp_s6->unk1A = (u8) arg1;
                    if (arg2 != 0) {
                        *temp_s2 = 1;
                    } else {
                        *temp_s2 = 0;
                    }
                    temp_v0_3 = var_s0 * 0x38;
                    temp_a2_2 = &D_2535C + temp_v0_3;
                    (temp_v0_3 + &D_2535C)->unk1B = var_s5;
                    temp_a2_2->unk10 = 0;
                    *(var_s0 + &D_24DEC) = 4;
                    func_18760((s32) var_s0, 1, temp_a2_2);
                    return (s32) var_s0;
                }
            }
            goto block_29;
        }
        // Duplicate return node #30. Try simplifying control flow for better match
        return -1;
    }
block_29:
    return -1;
}

/* 0x18d60, 1016 bytes */
void func_18D60(s32 arg0, s32 arg1) {
    s32 sp20;
    u16 sp24;
    s16 sp28;
    s32 sp2C;
    s32 *temp_v0_4;
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_5;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s8 temp_a1_2;
    void **temp_s0_10;
    void **temp_s1_4;
    void *temp_a2;
    void *temp_s2;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s6 = arg0 / 24;
    temp_s6_2 = arg0 % 24;
    temp_s1 = arg0 * 0x38;
    (&D_2535C + temp_s1)->unk1C = snd989_export70();
    temp_s2 = temp_s1 + &D_2535C;
    sp2C = CpuSuspendIntr(&sp20);
    temp_s0 = temp_s6 | (temp_s6_2 * 2);
    sceSdSetParam(temp_s0 & 0xFFFF, (u16) ((u32) (func_1AE88(temp_s2->unk20, temp_s2->unk1B) & 0xFFFF) >> 1));
    sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(temp_s2->unk22, temp_s2->unk1B) & 0xFFFF) >> 1));
    temp_s0_2 = temp_s6 | 0x1800;
    if (!((&D_2535C + temp_s1)->unk14->unkE & 0x10)) {
        temp_s0_3 = temp_s0_2 & 0xFFFF;
        temp_s1_2 = 1 << temp_s6_2;
        sceSdSetSwitch(temp_s0_3, sceSdGetSwitch(temp_s0_3) | temp_s1_2);
        temp_s0_4 = (temp_s6 | 0x1A00) & 0xFFFF;
        sceSdSetSwitch(temp_s0_4, sceSdGetSwitch(temp_s0_4) | temp_s1_2);
    } else {
        temp_s0_5 = temp_s0_2 & 0xFFFF;
        temp_s1_3 = ~(1 << temp_s6_2);
        sceSdSetSwitch(temp_s0_5, sceSdGetSwitch(temp_s0_5) & temp_s1_3);
        temp_s0_6 = (temp_s6 | 0x1A00) & 0xFFFF;
        sceSdSetSwitch(temp_s0_6, sceSdGetSwitch(temp_s0_6) & temp_s1_3);
    }
    if (arg1 == 0) {
        temp_s0_7 = (temp_s6 | 0x1400) & 0xFFFF;
        sceSdSetSwitch(temp_s0_7, sceSdGetSwitch(temp_s0_7) & ~(1 << temp_s6_2));
        var_s3 = arg0 * 8;
        temp_v0 = arg0 * 0x38;
        temp_s1_4 = temp_v0 + (&D_2535C + 0x14);
        temp_v0_2 = temp_v0 + &D_2535C;
        func_1A070(*temp_s1_4, temp_v0_2->unk24, temp_v0_2->unk26, temp_v0_2->unk18, (s32) temp_v0_2->unk19, &sp24, &sp28);
        temp_v0_3 = *temp_s1_4;
        var_s2 = temp_s6_2 * 2;
        temp_s0_8 = temp_s6 | var_s2;
        sceSdSetParam((temp_s0_8 | 0x200) & 0xFFFF, func_19FD0(temp_v0_3->unk2, temp_v0_3->unk3, sp24, sp28) & 0xFFFF);
        sceSdSetAddr((temp_s0_8 | 0x2040) & 0xFFFF, (*temp_s1_4)->unk10);
    } else {
        temp_a3 = arg0 * 8;
        temp_a1 = arg0 * 0x38;
        temp_a2 = &D_2535C + temp_a1;
        temp_a1_2 = temp_a2->unk14->unk2;
        var_s1 = temp_a1_2 + (((temp_a1 + &D_2535C)->unk24 << 5) / 32767);
        var_s3 = temp_a3;
        if (var_s1 < 0) {
            var_s1 = 0;
        }
        if (var_s1 >= 0x40) {
            var_s1 = 0x3F;
        }
        temp_s0_9 = (temp_s6 | 0x1400) & 0xFFFF;
        sceSdSetSwitch(temp_s0_9, sceSdGetSwitch(temp_s0_9, temp_a1_2, temp_a2, temp_a3) | (1 << temp_s6_2));
        sceSdSetCoreAttr((temp_s6 | 8) & 0xFFFF, var_s1 & 0xFFFF);
        var_s2 = temp_s6_2 * 2;
    }
    temp_s0_10 = ((var_s3 - arg0) * 8) + (&D_2535C + 0x14);
    temp_s1_5 = temp_s6 | var_s2;
    sceSdSetParam((temp_s1_5 | 0x300) & 0xFFFF, (*temp_s0_10)->unkA);
    sceSdSetParam((temp_s1_5 | 0x400) & 0xFFFF, (*temp_s0_10)->unkC);
    temp_a0 = temp_s6 * 4;
    if ((*temp_s0_10)->unkE & 1) {
        var_a0 = temp_a0 + &D_1E54C;
        var_v0 = *var_a0 | (1 << temp_s6_2);
    } else {
        var_a0 = temp_a0 + &D_1E54C;
        var_v0 = *var_a0 & ~(1 << temp_s6_2);
    }
    *var_a0 = var_v0;
    temp_v0_4 = temp_a0 + &D_1E554;
    temp_a1_3 = *temp_v0_4 | (1 << temp_s6_2);
    *temp_v0_4 = temp_a1_3;
    func_1A10C(arg0, temp_a1_3);
    if (sp2C == 0) {
        CpuResumeIntr(sp20);
    }
}

/* 0x19158, 268 bytes */
void func_19158(void *arg0) {
    s32 sp10;
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    var_s1 = &D_2535C + 0x1C;
    var_v0 = 0 < 0x18;
    do {
        if (var_v0 != 0) {
            if (!(arg0->unk0 & (1 << var_s0))) {
                var_s1 += 0x38;
            } else {
                goto block_5;
            }
        } else {
            if (arg0->unk4 & (1 << (var_s0 - 0x18))) {
block_5:
                func_1A10C(var_s0);
                *var_s1 = snd989_export70();
            }
            var_s1 += 0x38;
        }
        var_s0 += 1;
        var_v0 = var_s0 < 0x18;
    } while (var_s0 < 0x30);
    temp_v0 = CpuSuspendIntr(&sp10);
    D_1E554.unk0 = (s32) (D_1E554.unk0 | arg0->unk0);
    D_1E554.unk4 = (s32) (D_1E554.unk4 | arg0->unk4);
    if (temp_v0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x19264, 280 bytes */
void func_19264(void) {
    s32 sp10;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s1;

    if ((D_1E554.unk0 != 0) || (D_1E554.unk4 != 0)) {
        temp_s1 = CpuSuspendIntr(&sp10);
        sceSdSetSwitch(0x1900, D_1E54C.unk0);
        sceSdSetSwitch(0x1B00, D_1E54C.unk0);
        sceSdSetSwitch(0x1901, D_1E54C.unk4);
        sceSdSetSwitch(0x1B01, D_1E54C.unk4);
        sceSdSetSwitch(0x1500, D_1E554.unk0);
        sceSdSetSwitch(0x1501, D_1E554.unk4);
        temp_a2 = D_1E554.unk0;
        temp_a3 = D_1E554.unk4;
        D_1E554.unk4 = 0;
        D_1E554.unk0 = 0;
        D_1E56C.unk0 = (s32) (D_1E56C.unk0 & ~temp_a2);
        D_1E56C.unk4 = (s32) (D_1E56C.unk4 & ~temp_a3);
        D_1E564.unk0 = (s32) (D_1E564.unk0 | temp_a2);
        D_1E564.unk4 = (s32) (D_1E564.unk4 | temp_a3);
        if (temp_s1 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x1937c, 216 bytes */
void func_1937C(void) {
    s32 sp10;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;

    if ((D_1E55C.unk0 != 0) || (D_1E55C.unk4 != 0)) {
        temp_s0 = CpuSuspendIntr(&sp10);
        sceSdSetSwitch(0x1600, D_1E55C.unk0);
        sceSdSetSwitch(0x1601, D_1E55C.unk4);
        temp_a2 = D_1E55C.unk0;
        temp_a3 = D_1E55C.unk4;
        D_1E55C.unk4 = 0;
        D_1E55C.unk0 = 0;
        D_1E564.unk0 = (s32) (D_1E564.unk0 & ~temp_a2);
        D_1E564.unk4 = (s32) (D_1E564.unk4 & ~temp_a3);
        D_1E56C.unk0 = (s32) (D_1E56C.unk0 | temp_a2);
        D_1E56C.unk4 = (s32) (D_1E56C.unk4 | temp_a3);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
        }
    }
}

/* 0x19454, 28 bytes */
void func_19454(void *arg0) {
    arg0->unk0 = (s32) D_1E564.unk0;
    arg0->unk4 = (s32) D_1E564.unk4;
}

/* 0x19470, 28 bytes */
void func_19470(void *arg0) {
    arg0->unk0 = (s32) D_1E56C.unk0;
    arg0->unk4 = (s32) D_1E56C.unk4;
}

/* 0x1948c, 232 bytes */
void func_1948C(s32 arg0) {
    ? (**temp_s3)(s32, s32, ?);
    ? (*temp_v1)(s32, s32, ?);
    s32 *temp_a1;
    s32 temp_s0;
    void *var_v0;

    temp_s0 = arg0 * 0x38;
    var_v0 = &D_2535C + 0x10;
    if ((temp_s0 + &D_2535C)->unk1A != 0x7F) {
        func_1A1C8(arg0);
        var_v0 = &D_2535C + 0x10;
    }
    temp_s3 = temp_s0 + var_v0;
    temp_v1 = *temp_s3;
    if (temp_v1 != NULL) {
        temp_v1(arg0, (&D_2535C + temp_s0)->unkC, 2);
    }
    *temp_s3 = NULL;
    temp_a1 = ((arg0 / 24) * 4) + &D_1E56C;
    *temp_a1 &= ~(1 << (arg0 % 24));
}

/* 0x19574, 100 bytes */
s32 func_19574(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = arg0 * 0x38;
    temp_a0 = (&D_2535C + temp_s0)->unk8;
    var_v0 = 0;
    if (temp_a0 == 1) {
        var_v0 = snd989_export70((s16) temp_a0) - (&D_2535C + temp_s0)->unk1C;
    }
    return var_v0;
}

/* 0x195d8, 36 bytes, snd989 export 69 */
s32 snd989_export69(s32 arg0) {
    return (&D_2535C + (arg0 * 0x38))->unk8;
}

/* 0x195fc, 36 bytes */
u8 func_195FC(s32 arg0) {
    return ((arg0 * 0x38) + &D_2535C)->unk1A;
}

/* 0x19620, 288 bytes */
void func_19620(s32 arg0) {
    s32 sp10;
    ? (*temp_v1_2)(s32, s32, ?, ? *);
    s32 *temp_a2;
    s32 *temp_v1_3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_t0;
    void *temp_v1;

    temp_v1 = &D_2535C + (arg0 * 0x38);
    if (temp_v1->unk8 == 1) {
        temp_v1_2 = temp_v1->unk10;
        if (temp_v1_2 != NULL) {
            temp_v1_2(arg0, temp_v1->unkC, 3, &D_2535C);
        }
    }
    (&D_2535C + (arg0 * 0x38))->unk10 = 0;
    temp_t0 = CpuSuspendIntr(&sp10);
    temp_a3 = (arg0 / 24) * 4;
    temp_a2 = temp_a3 + &D_1E554;
    temp_a1 = *temp_a2;
    temp_a0 = 1 << (arg0 % 24);
    if (temp_a1 & temp_a0) {
        *temp_a2 = temp_a1 & ~temp_a0;
    }
    temp_v1_3 = temp_a3 + &D_1E55C;
    *temp_v1_3 |= temp_a0;
    if (temp_t0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x19740, 440 bytes */
void func_19740(s32 *arg0, s32 arg1) {
    s32 sp10;
    ? (**var_s4)(s32, s32, ?);
    s32 *temp_a1_2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;

    var_a2 = CpuSuspendIntr(&sp10);
    var_s3 = 0;
    var_s4 = &D_2536C;
    var_s5 = 0;
    do {
        temp_s1 = var_s3 / 24;
        temp_s1_2 = var_s3 % 24;
        temp_a1 = temp_s1 * 4;
        temp_a0 = 1 << temp_s1_2;
        if (*(arg0 + temp_a1) & temp_a0) {
            temp_v1 = temp_a1 + &D_1E55C;
            if ((&D_2535C + var_s5)->unk8 == 1) {
                *temp_v1 |= temp_a0;
                var_v0 = temp_s1 * 4;
                if (arg1 != 0) {
                    var_v0 = temp_s1 * 4;
                    if (*var_s4 != NULL) {
                        if (var_a2 == 0) {
                            CpuResumeIntr(sp10);
                        }
                        *var_s4(var_s3, (&D_2535C + var_s5)->unkC, 3);
                        var_a2 = CpuSuspendIntr(&sp10);
                        var_v0 = temp_s1 * 4;
                    }
                }
                temp_a1_2 = var_v0 + &D_1E554;
                *var_s4 = NULL;
                temp_a0_2 = *temp_a1_2;
                temp_v1_2 = 1 << temp_s1_2;
                if (temp_a0_2 & temp_v1_2) {
                    *temp_a1_2 = temp_a0_2 & ~temp_v1_2;
                }
            }
        }
        var_s4 += 0x38;
        var_s3 += 1;
        var_s5 += 0x38;
    } while (var_s3 < 0x30);
    if (var_a2 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x198f8, 412 bytes */
void func_198F8(s32 *arg0, s32 arg1) {
    s32 sp10;
    ? (**var_s7)(s32, s32, ?);
    ? (*temp_v1)(s32, s32, ?);
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_s4;
    s32 var_s6;
    u8 *var_s5;

    var_s4 = 0;
    var_s5 = &D_2536C + 0xA;
    var_s7 = &D_2536C;
    var_s6 = 0;
    do {
        temp_s2 = var_s4 / 24;
        temp_s2_2 = var_s4 % 24;
        if (*(arg0 + (temp_s2 * 4)) & (1 << temp_s2_2)) {
            if ((arg1 != 0) && ((&D_2535C + var_s6)->unk8 == 1)) {
                temp_v1 = *var_s7;
                if (temp_v1 != NULL) {
                    temp_v1(var_s4, (&D_2535C + var_s6)->unkC, 3);
                }
            }
            *var_s7 = NULL;
            if (*var_s5 != 0x7F) {
                func_1A1C8(var_s4);
            }
            temp_s0 = temp_s2 | (temp_s2_2 * 2);
            temp_s1 = CpuSuspendIntr(&sp10);
            sceSdSetParam(temp_s0 & 0xFFFF, 0U);
            sceSdSetParam((temp_s0 | 0x100) & 0xFFFF, 0U);
            if (temp_s1 == 0) {
                CpuResumeIntr(sp10);
            }
            snd989_export91(temp_s2, temp_s2_2);
        }
        var_s5 += 0x38;
        var_s7 += 0x38;
        var_s4 += 1;
        var_s6 += 0x38;
    } while (var_s4 < 0x30);
}

/* 0x19a94, 236 bytes */
void func_19A94(s32 arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_s2;

    var_s2 = 0;
    do {
        temp_s1 = var_s2 / 24;
        temp_s0 = var_s2 % 24;
        if (*(arg0 + (temp_s1 * 4)) & (1 << temp_s0)) {
            temp_s0_2 = temp_s1 | (temp_s0 * 2);
            temp_s1_2 = CpuSuspendIntr(&sp10);
            sceSdSetParam(temp_s0_2 & 0xFFFF, 0U);
            sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, 0U);
            sceSdSetParam((temp_s0_2 | 0x200) & 0xFFFF, 0U);
            if (temp_s1_2 == 0) {
                CpuResumeIntr(sp10);
            }
        }
        var_s2 += 1;
    } while (var_s2 < 0x30);
}

/* 0x19b80, 300 bytes */
void func_19B80(s32 *arg0) {
    s32 sp10;
    s32 *var_s4;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_s3;

    snd989_export71(1, 0x7A);
    var_s2 = 0;
    var_s4 = &D_2535C + 0xC;
    var_s3 = 0;
    do {
        if (((&D_2535C + var_s3)->unk8 != 0) && (*var_s4 == arg0)) {
            temp_s1 = (var_s2 / 24) | ((var_s2 % 24) * 2);
            temp_s0 = CpuSuspendIntr(&sp10);
            sceSdSetParam(temp_s1 & 0xFFFF, 0U);
            sceSdSetParam((temp_s1 | 0x100) & 0xFFFF, 0U);
            sceSdSetParam((temp_s1 | 0x200) & 0xFFFF, 0U);
            if (temp_s0 == 0) {
                CpuResumeIntr(sp10);
            }
        }
        var_s4 += 0x38;
        var_s2 += 1;
        var_s3 += 0x38;
    } while (var_s2 < 0x30);
    snd989_export74();
}

/* 0x19cac, 364 bytes */
void func_19CAC(s32 arg0) {
    s32 sp20;
    u16 sp24;
    s16 sp28;
    ? *var_s3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s4;
    void *temp_v0;

    var_s4 = 0;
    var_s3 = &D_2535C;
    do {
        temp_s2 = var_s4 / 24;
        temp_s0 = var_s4 % 24;
        if (*(arg0 + (temp_s2 * 4)) & (1 << temp_s0)) {
            temp_s1 = CpuSuspendIntr(&sp20);
            temp_s0_2 = temp_s2 | (temp_s0 * 2);
            sceSdSetParam(temp_s0_2 & 0xFFFF, (u16) ((u32) (func_1AE88(var_s3->unk20, var_s3->unk1B) & 0xFFFF) >> 1));
            sceSdSetParam((temp_s0_2 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(var_s3->unk22, var_s3->unk1B) & 0xFFFF) >> 1));
            func_1A070(var_s3->unk14, var_s3->unk24, var_s3->unk26, var_s3->unk18, (s32) var_s3->unk19, &sp24, &sp28);
            temp_v0 = var_s3->unk14;
            sceSdSetParam((temp_s0_2 | 0x200) & 0xFFFF, func_19FD0(temp_v0->unk2, temp_v0->unk3, sp24, sp28) & 0xFFFF);
            if (temp_s1 == 0) {
                CpuResumeIntr(sp20);
            }
        }
        var_s4 += 1;
        var_s3 += 0x38;
    } while (var_s4 < 0x30);
}

/* 0x19e18, 412 bytes */
void func_19E18(s32 *arg0) {
    s32 sp20;
    u16 sp24;
    s16 sp28;
    ? *var_s3;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s4;
    s32 var_s5;
    void *temp_v0;
    void *temp_v0_2;

    snd989_export71(1, 0x7B);
    var_s4 = 0;
    var_s3 = &D_2535C;
    var_s5 = 0;
    do {
        temp_v0 = &D_2535C + var_s5;
        if ((temp_v0->unk8 != 0) && (temp_v0->unkC == arg0)) {
            temp_s2 = CpuSuspendIntr(&sp20);
            temp_s1 = (var_s4 / 24) | ((var_s4 % 24) * 2);
            sceSdSetParam(temp_s1 & 0xFFFF, (u16) ((u32) (func_1AE88(var_s3->unk20, var_s3->unk1B) & 0xFFFF) >> 1));
            sceSdSetParam((temp_s1 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(var_s3->unk22, var_s3->unk1B) & 0xFFFF) >> 1));
            func_1A070(var_s3->unk14, var_s3->unk24, var_s3->unk26, var_s3->unk18, (s32) var_s3->unk19, &sp24, &sp28);
            temp_v0_2 = var_s3->unk14;
            sceSdSetParam((temp_s1 | 0x200) & 0xFFFF, func_19FD0(temp_v0_2->unk2, temp_v0_2->unk3, sp24, sp28) & 0xFFFF);
            if (temp_s2 == 0) {
                CpuResumeIntr(sp20);
            }
        }
        var_s3 += 0x38;
        var_s4 += 1;
        var_s5 += 0x38;
    } while (var_s4 < 0x30);
    snd989_export74();
}

/* 0x19fb4, 28 bytes */
void *func_19FB4(s32 arg0) {
    return (arg0 * 0x38) + &D_2535C;
}

/* 0x19fd0, 160 bytes */
u16 func_19FD0(s8 arg0, s8 arg1, u16 arg2, s16 arg3) {
    s32 var_s0;
    s32 var_v0;
    s8 var_v0_2;

    var_v0_2 = arg0;
    if (var_v0_2 < 0) {
        var_s0 = 0;
        var_v0_2 *= -1;
    } else {
        var_s0 = 1;
    }
    var_v0 = sceSdNote2Pitch(var_v0_2 & 0xFFFF, arg1 & 0xFFFF, arg2 & 0xFFFF, arg3);
    if (var_s0 != 0) {
        var_v0 = (var_v0 * 0xAC44) / 48000;
    }
    return var_v0 & 0xFFFF;
}

/* 0x1a070, 156 bytes */
void func_1A070(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, u16 *arg5, s16 *arg6) {
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a3;
    s32 var_v0;

    temp_a3 = (arg3 << 7) + arg4 + arg2;
    if (arg1 < 0) {
        var_a3 = temp_a3 + ((s32) (arg0->unk8 * (arg1 << 7)) / 32768);
    } else {
        var_a3 = temp_a3 + ((arg0->unk9 * (arg1 << 7)) / 32767);
    }
    var_v0 = var_a3;
    if (var_a3 < 0) {
        var_v0 = var_a3 + 0x7F;
    }
    temp_v0 = var_v0 >> 7;
    *arg5 = temp_v0;
    *arg6 = (s32) (var_a3 - (temp_v0 << 7));
}

/* 0x1a10c, 188 bytes */
void func_1A10C(s32 arg0) {
    ? *temp_a0;
    ? *var_v0;
    ? *var_v1;

    temp_a0 = (arg0 * 0x38) + &D_2535C;
    var_v1 = D_1E3FC;
    temp_a0->unk8 = 1;
    temp_a0->unk0 = NULL;
    if (var_v1 == NULL) {
        D_1E3FC = temp_a0;
        return;
    }
    if (temp_a0 != var_v1) {
        var_v0 = *var_v1;
        if (var_v0 != NULL) {
            if (var_v0 != temp_a0) {
loop_5:
                var_v1 = *var_v1;
                var_v0 = *var_v1;
                if (var_v0 != NULL) {
                    if (var_v0 != temp_a0) {
                        goto loop_5;
                    }
                }
                goto block_7;
            }
            goto block_8;
        }
block_7:
        if (var_v0 == temp_a0) {
            goto block_8;
        }
        *var_v1 = temp_a0;
        return;
    }
block_8:
    func_020E8(0x52, NULL, NULL, NULL, NULL);
}

/* 0x1a1c8, 228 bytes */
void func_1A1C8(s32 arg0) {
    ? *var_a2;
    s32 *temp_a2;
    s32 *var_a0;
    s32 *var_v0;
    s32 temp_a0;
    s32 var_a1;
    void *temp_v1;

    temp_v1 = (arg0 * 0x38) + &D_2535C;
    var_a2 = D_1E3FC;
    temp_v1->unk8 = 0;
    temp_v1->unkC = 0;
    temp_a0 = arg0 / 24;
    if (temp_v1 == var_a2) {
        var_a1 = temp_a0 * 4;
        var_a0 = (s32 *)0x20000;
        D_1E3FC = temp_v1->unk0;
        goto block_8;
    }
    var_a1 = temp_a0 * 4;
    var_a0 = &D_1E408;
loop_4:
    var_v0 = &D_1E408;
    if (var_a2 != NULL) {
        if (*var_a2 == temp_v1) {
            var_v0 = &D_1E408;
            if (var_a2 != NULL) {
                *var_a2 = temp_v1->unk0;
block_8:
                var_v0 = var_a0;
            }
        } else {
            var_a2 = *var_a2;
            goto loop_4;
        }
    }
    temp_a2 = var_a1 + var_v0;
    if (*temp_a2 == arg0) {
        *temp_a2 = -1;
        *(var_a1 + &D_1E400) = -1;
        *(var_a1 + &D_1E410) = 0;
    }
}

/* 0x1a2ac, 32 bytes */
void func_1A2AC(void) {
    func_1A1C8();
}

/* 0x1a2cc, 104 bytes, snd989 export 90 */
void snd989_export90(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_a3;

    temp_a3 = arg0 * 4;
    temp_v0 = temp_a3 + &D_1E554;
    temp_a0 = 1 << arg1;
    *temp_v0 |= temp_a0;
    if (arg2 != 0) {
        temp_v1 = temp_a3 + &D_1E54C;
        *temp_v1 |= temp_a0;
        return;
    }
    temp_v0_2 = temp_a3 + &D_1E54C;
    *temp_v0_2 &= ~temp_a0;
}

/* 0x1a334, 132 bytes, snd989 export 91 */
void snd989_export91(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 *temp_a1;
    s32 *temp_s0_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = CpuSuspendIntr(&sp10);
    temp_s0 = arg0 * 4;
    temp_a1 = temp_s0 + &D_1E554;
    temp_a2 = 1 << arg1;
    temp_s0_2 = temp_s0 + &D_1E55C;
    *temp_a1 &= ~temp_a2;
    *temp_s0_2 |= temp_a2;
    if (temp_v0 == 0) {
        CpuResumeIntr(sp10);
    }
}

/* 0x1a3b8, 80 bytes */
void func_1A3B8(void) {
    s32 *var_v0;
    s32 *var_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    var_v1 = 3;
    var_v0 = &D_25DDC + 0x48;
    do {
        *var_v0 = -1;
        var_v1 -= 1;
        var_v0 -= 0x18;
    } while (var_v1 >= 0);
    var_v1_2 = 0xE;
    var_v0_2 = &D_1E49C[0xE];
    do {
        *var_v0_2 = 0x10000;
        var_v1_2 -= 1;
        var_v0_2 -= 4;
    } while (var_v1_2 >= 0);
}

/* 0x1a408, 288 bytes, snd989 export 16 */
void snd_SetMasterVolume(s32 arg0, s32 arg1) {
    s32 sp18;
    ? (*temp_v0)(s32, s32);
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    s32 var_v1;
    u16 temp_s1;

    var_s0 = arg1;
    if (var_s0 >= 0x401) {
        var_s0 = 0x400;
    }
    if (var_s0 < 0) {
        var_s0 = 0;
    }
    if (arg0 == 0xF) {
        func_020E8(0x53, NULL, NULL, NULL, NULL);
        return;
    }
    D_1E41C[arg0] = var_s0;
    if (D_1C614 != NULL) {
        temp_v0 = D_1C614->unk4;
        if (temp_v0 != NULL) {
            temp_v0(arg0, var_s0);
        }
    }
    if (arg0 != 0x10) {
        func_1AF50(1 << arg0);
        func_0B3D4(arg0);
        return;
    }
    temp_s0 = var_s0 * 0x3FFF;
    var_v1 = temp_s0;
    temp_s2 = CpuSuspendIntr(&sp18);
    if (temp_s0 < 0) {
        var_v1 = temp_s0 + 0x3FF;
    }
    temp_s1 = (var_v1 >> 0xA) & 0xFFFF;
    sceSdSetParam(0x981, temp_s1);
    sceSdSetParam(0xA81, temp_s1);
    if (temp_s2 == 0) {
        CpuResumeIntr(sp18);
    }
}

/* 0x1a528, 28 bytes, snd989 export 17 */
s32 snd_GetMasterVolume(s32 arg0) {
    return D_1E41C[arg0];
}

/* 0x1a544, 12 bytes, snd989 export 18 */
void snd_SetPlaybackMode(s16 arg0) {
    *D_1E51C = arg0;
}

/* 0x1a550, 16 bytes, snd989 export 19 */
s32 snd989_export19(void) {
    return (s32) *D_1E51C;
}

/* 0x1a560, 804 bytes */
void func_1A560(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, void *arg6) {
    s16 temp_v0_2;
    s16 var_v1_2;
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_t0_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a3;
    s32 var_lo;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_t0;
    u16 var_a0_2;

    temp_t0 = (((arg0 * 0x102 * arg4) / 127) * arg2) / 127;
    if (temp_t0 == 0) {
        arg6->unk0 = 0U;
        arg6->unk2 = 0U;
        return;
    }
    if (*D_1E51C == 1) {
        arg6->unk0 = temp_t0;
        arg6->unk2 = temp_t0;
        return;
    }
    var_a1 = arg1 + (arg5 + arg3);
    if (var_a1 >= 0x168) {
        var_a1_2 = var_a1 - 0x168;
        do {
            var_a1_2 -= 0x168;
        } while (var_a1_2 >= 0x168);
        var_a1 = var_a1_2 + 0x168;
    }
    var_v0 = var_a1 < 0x10E;
    if (var_a1 < 0) {
        var_a1_3 = var_a1 + 0x168;
        do {
            var_a1_3 += 0x168;
        } while (var_a1_3 < 0);
        var_a1 = var_a1_3 - 0x168;
        var_v0 = var_a1 < 0x10E;
    }
    var_v1 = var_a1 - 0x10E;
    if (var_v0 != 0) {
        var_v1 = var_a1 + 0x5A;
    }
    if (var_v1 < 0xB4) {
        temp_v0 = &(*D_1DBEC)[var_v1];
        temp_a3 = arg6->unk0;
        var_a0 = (temp_t0 * temp_v0->unk0) / 16383;
        var_a2 = (temp_t0 * temp_v0->unk2) / 16383;
        if ((s16) arg6->unk0 < 0) {
            temp_v0_2 = (s16) arg6->unk2;
            if (temp_v0_2 < 0) {
                var_a0 = -var_a0;
                var_a2 = -var_a2;
            }
            var_v0_2 = temp_a3 << 0x10;
            if (temp_v0_2 < 0) {
                goto block_19;
            }
            goto block_21;
        }
block_19:
        if (!(temp_a3 & 0x8000) && (var_v0_2 = temp_a3 << 0x10, ((s16) arg6->unk2 < 0))) {
block_21:
            temp_t0_2 = var_v0_2 >> 0x10;
            var_a3 = temp_t0_2;
            if (temp_t0_2 < 0) {
                var_a3 = -var_a3;
            }
            var_v1_2 = (s16) arg6->unk2;
            if ((s16) arg6->unk2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            if (var_v1_2 < var_a3) {
                temp_lo = temp_t0_2 / var_a3;
                var_a0_2 = var_a0 * temp_lo;
                var_lo = var_a2 * temp_lo;
            } else {
                temp_lo_2 = (s16) arg6->unk2 / var_v1_2;
                var_a0_2 = var_a0 * temp_lo_2;
                var_lo = var_a2 * temp_lo_2;
            }
            var_a2 = var_lo;
            arg6->unk0 = var_a0_2;
        } else {
            goto block_38;
        }
    } else {
        temp_v0_3 = &(*D_1DBEC)[var_v1 - 0xB4];
        var_a2 = (temp_t0 * temp_v0_3->unk0) / 16383;
        var_a0 = (temp_t0 * temp_v0_3->unk2) / 16383;
        if (*D_1E51C != 2) {
            temp_a3_2 = arg6->unk0;
            var_v0_3 = temp_a3_2 << 0x10;
            if ((s16) arg6->unk0 >= 0) {
                var_v0_4 = var_a2 < var_a0;
                if ((s16) arg6->unk2 < 0) {
                    var_v0_3 = temp_a3_2 << 0x10;
                    goto block_33;
                }
                goto block_35;
            }
block_33:
            if (var_v0_3 < 0) {
                var_v0_4 = var_a0 < var_a2;
                if ((s16) arg6->unk2 < 0) {
block_35:
                    if (var_v0_4 == 0) {
                        goto block_36;
                    }
                    goto block_37;
                }
block_36:
                var_a0 = -var_a0;
            } else {
block_37:
                var_a2 = -var_a2;
            }
        }
block_38:
        arg6->unk0 = (u16) var_a0;
    }
    arg6->unk2 = (u16) var_a2;
}

/* 0x1a884, 848 bytes */
void func_1A884(s8 arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7) {
    s16 temp_v0_2;
    s16 var_v1_2;
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 temp_a3_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_lo;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    u16 temp_a3;
    u16 temp_a3_3;
    u16 temp_t0;
    u16 var_a0_2;

    temp_t0 = (((((arg1 * 0x102 * arg5) / 127) * arg3) / 127) * arg0) / 127;
    if (temp_t0 == 0) {
        arg7->unk0 = 0U;
        arg7->unk2 = 0U;
        return;
    }
    if (*D_1E51C == 1) {
        arg7->unk0 = temp_t0;
        arg7->unk2 = temp_t0;
        return;
    }
    var_a2 = arg2 + (arg6 + arg4);
    if (var_a2 >= 0x168) {
        var_a2_2 = var_a2 - 0x168;
        do {
            var_a2_2 -= 0x168;
        } while (var_a2_2 >= 0x168);
        var_a2 = var_a2_2 + 0x168;
    }
    var_v0 = var_a2 < 0x10E;
    if (var_a2 < 0) {
        var_a2_3 = var_a2 + 0x168;
        do {
            var_a2_3 += 0x168;
        } while (var_a2_3 < 0);
        var_a2 = var_a2_3 - 0x168;
        var_v0 = var_a2 < 0x10E;
    }
    var_v1 = var_a2 - 0x10E;
    if (var_v0 != 0) {
        var_v1 = var_a2 + 0x5A;
    }
    if (var_v1 < 0xB4) {
        temp_v0 = &(*D_1DBEC)[var_v1];
        temp_a3 = arg7->unk0;
        var_a0 = (temp_t0 * temp_v0->unk0) / 16383;
        var_a2_4 = (temp_t0 * temp_v0->unk2) / 16383;
        if ((s16) arg7->unk0 < 0) {
            temp_v0_2 = (s16) arg7->unk2;
            if (temp_v0_2 < 0) {
                var_a0 = -var_a0;
                var_a2_4 = -var_a2_4;
            }
            var_v0_2 = temp_a3 << 0x10;
            if (temp_v0_2 < 0) {
                goto block_19;
            }
            goto block_21;
        }
block_19:
        if (!(temp_a3 & 0x8000) && (var_v0_2 = temp_a3 << 0x10, ((s16) arg7->unk2 < 0))) {
block_21:
            temp_a3_2 = var_v0_2 >> 0x10;
            var_t0 = temp_a3_2;
            if (temp_a3_2 < 0) {
                var_t0 = -var_t0;
            }
            var_v1_2 = (s16) arg7->unk2;
            if ((s16) arg7->unk2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            if (var_v1_2 < var_t0) {
                temp_lo = temp_a3_2 / var_t0;
                var_a0_2 = var_a0 * temp_lo;
                var_lo = var_a2_4 * temp_lo;
            } else {
                temp_lo_2 = (s16) arg7->unk2 / var_v1_2;
                var_a0_2 = var_a0 * temp_lo_2;
                var_lo = var_a2_4 * temp_lo_2;
            }
            var_a2_4 = var_lo;
            arg7->unk0 = var_a0_2;
        } else {
            goto block_38;
        }
    } else {
        temp_v0_3 = &(*D_1DBEC)[var_v1 - 0xB4];
        var_a2_4 = (temp_t0 * temp_v0_3->unk0) / 16383;
        var_a0 = (temp_t0 * temp_v0_3->unk2) / 16383;
        if (*D_1E51C != 2) {
            temp_a3_3 = arg7->unk0;
            var_v0_3 = temp_a3_3 << 0x10;
            if ((s16) arg7->unk0 >= 0) {
                var_v0_4 = var_a2_4 < var_a0;
                if ((s16) arg7->unk2 < 0) {
                    var_v0_3 = temp_a3_3 << 0x10;
                    goto block_33;
                }
                goto block_35;
            }
block_33:
            if (var_v0_3 < 0) {
                var_v0_4 = var_a0 < var_a2_4;
                if ((s16) arg7->unk2 < 0) {
block_35:
                    if (var_v0_4 == 0) {
                        goto block_36;
                    }
                    goto block_37;
                }
block_36:
                var_a0 = -var_a0;
            } else {
block_37:
                var_a2_4 = -var_a2_4;
            }
        }
block_38:
        arg7->unk0 = (u16) var_a0;
    }
    arg7->unk2 = (u16) var_a2_4;
}

/* 0x1abd4, 692 bytes */
void func_1ABD4(s32 arg0, s32 arg1, ? *arg2) {
    s16 temp_v0;
    s16 var_v1;
    s32 temp_a1;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_t0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a3;
    s32 var_lo;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_a3_3;
    u16 var_a0_3;

    var_a1 = arg1;
    temp_a3 = arg0 * 0x102;
    if (*D_1E51C == 1) {
        arg2->unk0 = temp_a3;
        arg2->unk2 = temp_a3;
        return;
    }
    if (var_a1 >= 0x168) {
        var_a1_2 = var_a1 - 0x168;
        do {
            var_a1_2 -= 0x168;
        } while (var_a1_2 >= 0x168);
        var_a1 = var_a1_2 + 0x168;
    }
    var_v0 = var_a1 < 0x10E;
    if (var_a1 < 0) {
        var_a1_3 = var_a1 + 0x168;
        do {
            var_a1_3 += 0x168;
        } while (var_a1_3 < 0);
        var_a1 = var_a1_3 - 0x168;
        var_v0 = var_a1 < 0x10E;
    }
    var_a0 = var_a1 - 0x10E;
    if (var_v0 != 0) {
        var_a0 = var_a1 + 0x5A;
    }
    if (var_a0 < 0xB4) {
        temp_a3_2 = arg2->unk0;
        var_a0_2 = (temp_a3 * D_1DEC0[var_a0].unk0) / 16383;
        var_a2 = (temp_a3 * D_1DEC0[var_a0].unk2) / 16383;
        if ((s16) arg2->unk0 < 0) {
            temp_v0 = (s16) arg2->unk2;
            if (temp_v0 < 0) {
                var_a0_2 = -var_a0_2;
                var_a2 = -var_a2;
            }
            var_v0_2 = temp_a3_2 << 0x10;
            if (temp_v0 < 0) {
                goto block_17;
            }
            goto block_19;
        }
block_17:
        if (!(temp_a3_2 & 0x8000) && (var_v0_2 = temp_a3_2 << 0x10, ((s16) arg2->unk2 < 0))) {
block_19:
            temp_t0 = var_v0_2 >> 0x10;
            var_a3 = temp_t0;
            if (temp_t0 < 0) {
                var_a3 = -var_a3;
            }
            var_v1 = (s16) arg2->unk2;
            if ((s16) arg2->unk2 < 0) {
                var_v1 = -var_v1;
            }
            if (var_v1 < var_a3) {
                temp_lo = temp_t0 / var_a3;
                var_a0_3 = var_a0_2 * temp_lo;
                var_lo = var_a2 * temp_lo;
            } else {
                temp_lo_2 = (s16) arg2->unk2 / var_v1;
                var_a0_3 = var_a0_2 * temp_lo_2;
                var_lo = var_a2 * temp_lo_2;
            }
            var_a2 = var_lo;
            arg2->unk0 = var_a0_3;
        } else {
            goto block_36;
        }
    } else {
        temp_a1 = var_a0 - 0xB4;
        var_a2 = (temp_a3 * D_1DEC0[temp_a1].unk0) / 16383;
        var_a0_2 = (temp_a3 * D_1DEC0[temp_a1].unk2) / 16383;
        if (*D_1E51C != 2) {
            temp_a3_3 = arg2->unk0;
            var_v0_3 = temp_a3_3 << 0x10;
            if ((s16) arg2->unk0 >= 0) {
                var_v0_4 = var_a2 < var_a0_2;
                if ((s16) arg2->unk2 < 0) {
                    var_v0_3 = temp_a3_3 << 0x10;
                    goto block_31;
                }
                goto block_33;
            }
block_31:
            if (var_v0_3 < 0) {
                var_v0_4 = var_a0_2 < var_a2;
                if ((s16) arg2->unk2 < 0) {
block_33:
                    if (var_v0_4 == 0) {
                        goto block_34;
                    }
                    goto block_35;
                }
block_34:
                var_a0_2 = -var_a0_2;
            } else {
block_35:
                var_a2 = -var_a2;
            }
        }
block_36:
        arg2->unk0 = (u16) var_a0_2;
    }
    arg2->unk2 = (u16) var_a2;
}

/* 0x1ae88, 200 bytes */
s16 func_1AE88(s16 arg0, s8 arg1) {
    s16 var_a2;
    s32 temp_lo;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;

    var_a2 = arg0;
    if (arg1 >= 0xF) {
        return var_a2;
    }
    if (var_a2 >= 0x7FFF) {
        var_a2 = 0x7FFE;
    }
    temp_lo = D_1E41C[arg1] * D_1E49C[arg1];
    var_v0 = temp_lo >> 0x10;
    if (temp_lo < 0) {
        var_v0 = (s32) (temp_lo + 0xFFFF) >> 0x10;
    }
    temp_v0 = (s32) (var_a2 * var_v0) / 1024;
    var_a0 = 1;
    if (temp_v0 < 0) {
        var_a0 = -1;
    }
    return (s16) (((temp_v0 * temp_v0) / 32766) * var_a0);
}

/* 0x1af50, 376 bytes */
void func_1AF50(s32 arg0) {
    s32 sp10;
    ? *var_s2;
    s32 temp_s1;
    s32 temp_s6;
    s32 temp_v1;
    s32 var_s3;
    s32 var_s4;
    s8 temp_a1;
    void *temp_v0;

    snd989_export71(1, 0x8A);
    temp_s6 = CpuSuspendIntr(&sp10);
    var_s3 = 0;
    var_s2 = &D_2535C;
    var_s4 = 0;
    do {
        temp_v0 = (&D_2535C + var_s4)->unkC;
        if (((temp_v0 == NULL) || !(temp_v0->unk16 & 2)) && ((temp_v1 = (&D_2535C + var_s4)->unk8, (temp_v1 == 1)) || (temp_v1 == 4))) {
            temp_a1 = var_s2->unk1B;
            if (arg0 & (1 << temp_a1)) {
                temp_s1 = (var_s3 / 24) | ((var_s3 % 24) * 2);
                sceSdSetParam(temp_s1 & 0xFFFF, (u16) ((u32) (func_1AE88(var_s2->unk20, temp_a1) & 0xFFFF) >> 1));
                sceSdSetParam((temp_s1 | 0x100) & 0xFFFF, (u16) ((u32) (func_1AE88(var_s2->unk22, var_s2->unk1B) & 0xFFFF) >> 1));
            }
        }
        var_s2 += 0x38;
        var_s3 += 1;
        var_s4 += 0x38;
    } while (var_s3 < 0x30);
    if (temp_s6 == 0) {
        CpuResumeIntr(sp10);
    }
    snd989_export74();
}

/* 0x1b0c8, 128 bytes */
s16 func_1B0C8(s8 arg0) {
    if (arg0 < 0x40) {
        return ((s32) (arg0 * 0x5A) / 64) + 0x10E;
    }
    return (s16) (((arg0 - 0x40) * 0x5A) / 63);
}

/* 0x1b148, 624 bytes */
void func_1B148(void) {
    s32 sp10;
    ? *var_v1;
    s32 *temp_a2;
    s32 *temp_a3;
    s32 *var_a0;
    s32 *var_a2;
    s32 *var_a3_2;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_s1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    u32 *temp_a0_3;
    u32 temp_a2_2;
    u32 temp_v0_4;
    void *temp_t5;
    void *temp_t6;
    void *temp_v0_2;

    var_s1 = 0;
    snd989_export71(1, 0x8B);
    var_v1 = &D_2535C;
    var_t0 = 0x2F;
    do {
        temp_v0 = var_v1->unk8;
        if ((temp_v0 == 1) || (temp_v0 == 4)) {
            temp_v0_2 = var_v1->unkC;
            if ((temp_v0_2 != NULL) && !(temp_v0_2->unk16 & 2)) {
                var_s1 |= 1 << var_v1->unk1B;
            }
        }
        var_t0 -= 1;
        var_v1 += 0x38;
    } while (var_t0 >= 0);
    snd989_export74(1, 4);
    var_a1 = 0xE;
    var_v0 = &sp10 + 0x38;
    do {
        *var_v0 = 0x10000;
        var_a1 -= 1;
        var_v0 -= 4;
    } while (var_a1 >= 0);
    var_t0_2 = 0;
    temp_t6 = &D_25DDC + 4;
    temp_t5 = &D_25DDC + 0x14;
    do {
        var_t1 = 0;
        var_a3 = var_t0_2 + 1;
        temp_a1 = var_t0_2 * 0x18;
        temp_a0 = *(temp_a1 + &D_25DDC);
        if (temp_a0 != -1) {
            temp_a2 = temp_a1 + temp_t5;
            if (var_s1 & (1 << temp_a0)) {
                temp_a3 = temp_a1 + (&D_25DDC + 8);
                temp_a0_2 = *temp_a2;
                if (temp_a0_2 != *temp_a3) {
                    temp_v0_3 = temp_a0_2 - (&D_25DDC + temp_a1)->unkC;
                    *temp_a2 = temp_v0_3;
                    temp_v1 = *temp_a3;
                    if (temp_v0_3 < temp_v1) {
                        *temp_a2 = temp_v1;
                    }
                }
                var_v0_2 = (var_t0_2 * 0x18) + temp_t6;
                goto block_19;
            }
            temp_a0_3 = temp_a1 + temp_t5;
            temp_a2_2 = *temp_a0_3;
            if (temp_a2_2 != 0x10000) {
                temp_v0_4 = temp_a2_2 + (&D_25DDC + temp_a1)->unk10;
                *temp_a0_3 = temp_v0_4;
                var_v0_2 = temp_a1 + temp_t6;
                if (temp_v0_4 > 0x10000U) {
                    *temp_a0_3 = 0x10000;
                }
block_19:
                var_t1 = *var_v0_2;
            }
            var_a3 = var_t0_2 + 1;
            if (var_t1 != 0) {
                var_a1_2 = 0;
                var_a0 = &sp10;
                do {
                    if (var_t1 & (1 << var_a1_2)) {
                        temp_v1_2 = *((var_t0_2 * 0x18) + temp_t5);
                        if (temp_v1_2 < *var_a0) {
                            *var_a0 = temp_v1_2;
                        }
                    }
                    var_a1_2 += 1;
                    var_a0 += 4;
                } while (var_a1_2 < 0xF);
            }
        }
        var_t0_2 = var_a3;
        var_a0_2 = 0;
    } while (var_t0_2 < 4);
    var_a1_3 = 0;
    var_a3_2 = &sp10;
    var_a2 = D_1E49C;
    do {
        temp_v1_3 = *var_a3_2;
        if (*var_a2 != temp_v1_3) {
            *var_a2 = temp_v1_3;
            var_a0_2 |= 1 << var_a1_3;
        }
        var_a3_2 += 4;
        var_a1_3 += 1;
        var_a2 += 4;
    } while (var_a1_3 < 0xF);
    if (var_a0_2 != 0) {
        func_1AF50(var_a0_2, var_a1_3, var_a2, var_a3_2);
    }
}

/* 0x1b3b8, 324 bytes, snd989 export 119 */
void snd_SetMasterVolumeDucker(u32 arg0, void *arg1) {
    s32 *temp_a1;
    s32 *temp_a1_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_a0;
    s32 var_a0_2;
    void *temp_a0;

    if (arg0 < 4U) {
        if (arg1 == NULL) {
            *((arg0 * 0x18) + &D_25DDC) = -1;
            return;
        }
        temp_a3 = arg0 * 0x18;
        temp_a0 = temp_a3 + &D_25DDC;
        temp_a0->unk0 = (s32) arg1->unk0;
        temp_a0->unk4 = (s32) arg1->unk4;
        temp_a0->unk8 = (s32) arg1->unk8;
        temp_a0->unkC = (s32) arg1->unkC;
        temp_a0->unk10 = (s32) arg1->unk10;
        temp_a1 = temp_a3 + (&D_25DDC + 0xC);
        temp_a0->unk14 = (s32) arg1->unk14;
        var_a0 = (s32) (*temp_a1 * 0x1E) >> 0x10;
        temp_a2 = 0x10000 - (&D_25DDC + temp_a3)->unk8;
        if (var_a0 == 0) {
            var_a0 = 1;
        }
        temp_lo = temp_a2 / var_a0;
        *temp_a1 = temp_lo;
        if (temp_lo == 0) {
            *temp_a1 = 1;
        }
        temp_a1_2 = temp_a3 + (&D_25DDC + 0x10);
        var_a0_2 = (s32) (*temp_a1_2 * 0x1E) >> 0x10;
        if (var_a0_2 == 0) {
            var_a0_2 = 1;
        }
        temp_lo_2 = temp_a2 / var_a0_2;
        *temp_a1_2 = temp_lo_2;
        if (temp_lo_2 == 0) {
            *temp_a1_2 = 1;
        }
        (&D_25DDC + temp_a3)->unk14 = 0x10000;
    }
}

/* 0x1b718, 8 bytes, snd989 export 1, snd989 export 2, snd989 export 3 */
void func_1B718(void) {

}
