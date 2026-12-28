/*
 * 989NOMID.IRX ("989snd_Library" 3.1) - hand-written source, checked against retail.
 * 989NOMID.m2c.c is the machine draft; TABLES.md lists the command, grain and export tables.
 *
 * Compiler: the IOP GCC 2.95.2 from SN Systems ProDG for PS2 2.0 (cc12952.exe), -O2 -G0
 * -msplit-addresses. Assembler: SN's Ps2IopAs.exe from the same package.
 * Check with: wsl -e bash build/iop_audio/scratch/ns.sh  (functions one by one, not linked)
 * and iop_audio/nomid989/link989.py (the exact functions linked at the module's addresses and
 * compared with retail's whole .text). All 521 functions of the module are here. Those that
 * are not matched carry a [not matched: ...] line and are not machine-checked.
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked [not matched] are unverified readings of the disassembly.
 * Only byte-matched functions are checked. Do not rely on unmatched functions for
 * behaviour.
 *
 * Parts 1-4 are in the order they were written, not address order; every function gives its
 * retail address in the comment above it. Part 5 is the remaining functions, smallest first.
 *
 * Part 1: the RPC command wrappers (table at 0x1c644). Each receives the command's argument
 * words and, where the command returns something, stores it through snd_result.
 * Callees whose argument types are not known yet are declared without a prototype.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;

/* This source is not in address order. In retail a function that is called before its
   definition is called without a prototype: the result is an implicit int and the arguments
   are not narrowed. Where the definition stands above the caller in this file, the caller
   uses EARLY(f)(...) to get the same call (EARLY_VOID where retail's caller saw a
   `void f();` declaration: the two give different register choices after the call). */
#define EARLY(f) ((s32 (*)())f)
#define EARLY_VOID(f) ((void (*)())f)

extern u32 snd_PlayVAGStreamByLocEx();
extern s32 snd989_export69();
/* libsd, as Sony's libsd.h (SDK 3.0.3, D:\usr\local\sce\iop\include) declares it. The narrow
   parameter types and the void returns are needed for the callers to match. */
extern s32 sceSdInit(s32 flag);
extern void sceSdSetParam(u16 entry, u16 value);
extern void sceSifInitRpc();   /* void as in Sony's sifrpc.h; with an implicit int the caller's registers after the call differ (_start) */
extern u16 sceSdGetParam(u16 entry);
extern void sceSdSetSwitch(u16 entry, u32 value);
extern u32 sceSdGetSwitch(u16 entry);
extern void sceSdSetAddr(u16 entry, u32 value);
extern u32 sceSdGetAddr(u16 entry);
extern void sceSdSetCoreAttr(u16 entry, u16 value);
extern u16 sceSdGetCoreAttr(u16 entry);
extern s32 sceSdVoiceTrans(s16 channel, u16 mode, u8 *m_addr, u32 s_addr, u32 size);
extern s32 sceSdBlockTrans(s16 channel, u16 mode, u8 *m_addr, u32 size, ...);
extern s32 sceSdVoiceTransStatus(s16 channel, s16 flag);
extern u32 sceSdBlockTransStatus(s16 channel, s16 flag);
extern s32 sceSdSetEffectAttr();
extern s32 sceSdClearEffectWorkArea(s32 core, s32 channel, s32 effect_mode);
extern s32 sceSdSetTransIntrHandler();
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 func_0ED70();
extern s32 func_0F0D8();
extern void func_0EF68();
extern s32 func_0F44C();
extern u32 func_0F48C();
extern void snd_SetMasterVolumeDucker();
extern s32 *D_1C63C;                   /* where the current command writes its result */
extern s32 D_1D988;
extern s32 (*D_1D980)();
extern void (*D_1D984)();

extern s32 func_00250();
extern void func_020E8();
extern void func_0A200();
extern void func_03970();
extern s32 func_04380(s32 a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, s16 h);
extern void func_046F8();
extern void func_06764(u32 handle, s16 bend);
extern void func_0B3D4();
extern void func_09B8C();
extern void func_0DA80();
extern s32 func_0F884();
extern void func_16460();
extern void func_17220();
extern void func_18028(u32 handle, s16 bend);
extern s32 func_18A58();
extern void func_19B80();
extern void func_19E18();
extern void func_1ABD4();
extern void func_1AF50();
extern void func_0BB24();
extern void func_0CA64();
extern s32 func_0CA88();
extern s32 sceCdStatus();
extern s32 snd989_export10();
extern void snd989_export101();
extern void snd989_export102();
extern s32 snd989_export103();
extern s32 snd989_export111();
extern void snd989_export112();
extern s32 snd989_export113();
extern s32 snd989_export115();
extern void snd989_export116(u32 handle, u32 number, s8 value);
extern void snd989_export117();
extern s32 snd989_export12();
extern void snd989_export122();
extern void snd989_export123();
extern s32 snd989_export13();
extern void snd989_export14();
extern s32 snd989_export19();
extern void snd989_export20();
extern void snd989_export23();
extern s32 snd989_export24(u32 *bank, s32 b, s32 c, s32 d, s16 e, s16 f);
extern u32 snd989_export25();
extern s32 snd989_export26();
extern void snd989_export27();
extern void snd989_export28();
extern void snd989_export32();
extern void snd989_export33();
extern s32 snd989_export34();
extern s32 snd989_export35();
extern void snd989_export36(u32 handle, s16 value);
extern void snd989_export38(u32 handle, s16 value);
extern void snd989_export41();
extern void snd989_export42();
extern void snd989_export43();
extern s32 snd989_export5();
extern void snd989_export50();
extern void snd989_export52();
extern s32 snd989_export53();
extern void snd989_export55();
extern s32 snd989_export58();
extern s32 snd989_export59();
extern s32 snd989_export60();
extern s32 snd989_export61();
extern s32 snd989_export70();
extern s32 snd989_export71();
extern s32 snd989_export72();
extern void snd989_export73();
extern void snd989_export74();
extern s32 snd989_export9();
extern void snd989_export96();
extern s32 snd989_export99();
extern void snd_AutoVol();
extern void snd_CloseMovieSound();
extern void snd_CloseVAGStreaming();
extern void snd_ContinueAllSoundsInGroup();
extern s32 snd_GetMasterVolume();
extern s32 snd_GetMovieNAX();
extern s8 snd_GetSharedRegister();
extern s32 snd_GetTransStatus();
extern s32 snd_InitMovieSoundEx();
extern s32 snd_InitVAGStreamingEx();
extern void snd_PauseAllSoundsInGroup();
extern s32 snd_PauseMovieSound();
extern u32 snd_PlaySoundByNameVolPanPMPB();
extern void snd_ResetMovieSound();
extern void snd_ResolveBankXREFS();
extern void snd_SetMasterVolume();
extern void snd_SetPlaybackMode();
extern void snd_SetReverbDepth();
extern void snd_SetReverbType();
extern void snd_SetSharedRegister(s32 number, s8 value);
extern u32 snd_SetSoundParams(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch, s16 bend);
extern void snd_SetVAGStreamChannelRange();
extern void snd_StartMovieSoundEx();
extern s32 snd_StartSoundSystemEx();
extern void snd_StopAllSounds();
extern void snd_StopAllSoundsInGroup();
extern void snd_StopAllStreams();
extern void snd_StopSound();
extern s32 snd_StreamSafeCdBreak();
extern s32 snd_StreamSafeCdRead();
extern void snd_UnloadBank();
extern void snd_UpdateMovieADPCM();

/* 0x00310 */
void cmd000_StartSoundSystemEx(s32 *args)
{
    D_1D988 = args[0];
    snd_StartSoundSystemEx(args[1]);
}

/* 0x0033c */
void cmd001(s32 *args)
{
    snd989_export5();
}

/* 0x0035c */
void cmd002(s32 *args)
{
    *D_1C63C = snd989_export9((char *)(args + 1), args[0], 0, 0);
}

/* 0x00394 */
void cmd003(s32 *args)
{
    *D_1C63C = snd989_export10(args[0], args[1], 0, 0);
}

/* 0x003cc */
void cmd087(s32 *args)
{
    *D_1C63C = snd989_export111(args[0], 0, 0);
}

/* 0x003fc */
void cmd089(s32 *args)
{
    *D_1C63C = snd989_export113(args[0], 0, 0);
}

/* 0x0042c */
void cmd004(s32 *args)
{
    *D_1C63C = snd989_export12((char *)(args + 1), args[0]);
}

/* 0x00458 */
void cmd005(s32 *args)
{
    *D_1C63C = snd989_export13(args[0], args[1]);
}

/* 0x0048c */
void cmd006_UnloadBank(s32 *args)
{
    snd_UnloadBank(args[0]);
    *D_1C63C = 0;
}

/* 0x004b8 */
void cmd007(s32 *args)
{
    snd989_export14(args[0]);
}

/* 0x004dc */
void cmd008_ResolveBankXREFS(s32 *args)
{
    snd_ResolveBankXREFS();
}

/* 0x004fc */
void cmd009_SetMasterVolume(s32 *args)
{
    snd_SetMasterVolume(args[0], args[1]);
}

/* 0x00528 */
void cmd010_GetMasterVolume(s32 *args)
{
    *D_1C63C = snd_GetMasterVolume(args[0]);
}

/* 0x00554 */
void cmd011_SetPlaybackMode(s32 *args)
{
    snd_SetPlaybackMode(args[0]);
}

/* 0x00578 */
void cmd012(s32 *args)
{
    *D_1C63C = snd989_export19();
}

/* 0x005a0 */
void cmd013(s32 *args)
{
    snd989_export20(args[0], args[1]);
}

/* 0x005cc */
void cmd100(s32 *args)
{
    snd989_export123(args[0]);
}

/* 0x005f0 */
void cmd078(s32 *args)
{
    snd989_export96(args[0], args[1], args[2]);
}

/* 0x00620 */
void cmd014_SetReverbType(s32 *args)
{
    snd_SetReverbType(args[0], args[1]);
}

/* 0x0064c */
void cmd015_SetReverbDepth(s32 *args)
{
    snd_SetReverbDepth(args[0], args[1], args[2]);
}

/* 0x0067c */
void cmd016(s32 *args)
{
    snd989_export23(args[0], args[1], args[2], args[3]);
}

/* 0x006b0 */
void cmd017(s32 *args)
{
    *D_1C63C = snd989_export24(args[0], args[1], args[2], args[3], (s16)args[4], (s16)args[5]);
}

/* 0x006f8 */
void cmd018(s32 *args)
{
    snd989_export24(args[0], args[1], args[2], args[3], (s16)args[4], (s16)args[5]);
}

/* 0x00738 */
void cmd092_PlaySoundByNameVolPanPMPB(s32 *args)
{
    *D_1C63C = snd_PlaySoundByNameVolPanPMPB();
}

/* 0x00760 */
void cmd019(s32 *args)
{
    snd989_export27(args[0]);
}

/* 0x00784 */
void cmd020(s32 *args)
{
    snd989_export28(args[0]);
}

/* 0x007a8 */
void cmd021_StopSound(s32 *args)
{
    snd_StopSound(args[0]);
}

/* 0x007cc */
void cmd022_PauseAllSoundsInGroup(s32 *args)
{
    snd_PauseAllSoundsInGroup(args[0]);
}

/* 0x007f0 */
void cmd023_ContinueAllSoundsInGroup(s32 *args)
{
    snd_ContinueAllSoundsInGroup(args[0]);
}

/* 0x00814 */
void cmd024_StopAllSounds(s32 *args)
{
    snd_StopAllSounds();
}

/* 0x00834 */
void cmd097_StopAllSoundsInGroup(s32 *args)
{
    snd_StopAllSoundsInGroup(args[0]);
}

/* 0x00858 */
void cmd025(s32 *args)
{
    *D_1C63C = snd989_export25(args[0]);
}

/* 0x00884 */
void cmd026(s32 *args)
{
    *D_1C63C = snd989_export26(args[0], args[1]);
}

/* 0x008b8 */
void cmd027(s32 *args)
{
    snd989_export32(args[0], args[1], args[2]);
}

/* 0x008e8 */
void cmd028(s32 *args)
{
    *D_1C63C = snd989_export34(args[0], args[1]);
}

/* 0x0091c */
void cmd029(s32 *args)
{
    *D_1C63C = snd989_export35(args[0]);
}

/* 0x00948 */
void cmd030(s32 *args)
{
    snd989_export33(args[0], args[1]);
}

/* 0x00974 */
void cmd031(s32 *args)
{
    snd989_export36(args[0], (s16)args[1]);
}

/* 0x009a0 */
void cmd032(s32 *args)
{
    snd989_export38(args[0], (s16)args[1]);
}

/* 0x009cc */
void cmd033_SetSoundParams(s32 *args)
{
    *D_1C63C = snd_SetSoundParams(args[0], args[1], args[2], args[3], (s16)args[4], (s16)args[5]);
}

/* 0x00a14 */
void cmd034_AutoVol(s32 *args)
{
    snd_AutoVol(args[0], (s16)args[1], (s16)args[2], (s16)args[3]);
}

/* 0x00a48 */
void cmd035(s32 *args)
{
    snd989_export41(args[0], args[1], args[2], args[3], args[4]);
}

/* 0x00a80 */
void cmd036(s32 *args)
{
    snd989_export42(args[0], args[1], args[2], args[3]);
}

/* 0x00ab4 */
void cmd037(s32 *args)
{
    snd989_export43(args[0], args[1], args[2], args[3]);
}

/* 0x00ae8 */
void cmd038(s32 *args)
{
    *D_1C63C = func_0CA88();
}

/* 0x00b10 */
void cmd039(s32 *args)
{
    func_0CA64(args[0]);
}

/* 0x00b34 */
void cmd040(s32 *args)
{
    *D_1C63C = 0;
}

/* 0x00b44 */
void cmd041(s32 *args)
{

}

/* 0x00b4c */
void cmd042_InitVAGStreamingEx(s32 *args)
{
    *D_1C63C = snd_InitVAGStreamingEx(args[0], args[1], args[2], args[3]) != 0;
}

/* 0x00b8c */
void cmd098_SetVAGStreamChannelRange(s32 *args)
{
    snd_SetVAGStreamChannelRange(args[0], args[1], args[2]);
}

/* 0x00bbc */
void cmd099(s32 *args)
{
    snd989_export122(args[0], args[1], args[2], args[3]);
}

/* 0x00bf0 */
void cmd043(s32 *args)
{
    func_020E8(0x6C, 0, 0, 0, 0);
    *D_1C63C = 0;
}

/* 0x00c28 */
void cmd044_PlayVAGStreamByLocEx(s32 *args)
{
    u32 volumes = args[2];
    u32 pans = args[3];
    *D_1C63C = snd_PlayVAGStreamByLocEx(args[0], args[1], volumes & 0xFFFF, pans & 0xFFFF, volumes >> 16,
                                        pans >> 16, args[4], args[5], args[6], args[7]);
}

/* 0x00c9c */
void cmd045(s32 *args)
{
    snd989_export50(args[0]);
}

/* 0x00cc0 */
void cmd046(s32 *args)
{
    snd989_export52(args[0]);
}

/* 0x00ce4 */
void cmd047(s32 *args)
{
    snd989_export55(args[0]);
}

/* 0x00d08 */
void cmd048(s32 *args)
{
    *D_1C63C = snd989_export53(args[0]);
}

/* 0x00d34 */
void cmd049(s32 *args)
{
    *D_1C63C = snd989_export58(args[0]);
}

/* 0x00d60 */
void cmd050(s32 *args)
{
    *D_1C63C = snd989_export59(args[0]);
}

/* 0x00d8c */
void cmd051(s32 *args)
{
    *D_1C63C = snd989_export60(args[0]);
}

/* 0x00db8 */
void cmd079(s32 *args)
{
    *D_1C63C = snd989_export99(args[0]);
}

/* 0x00de4 */
void cmd052_StopAllStreams(s32 *args)
{
    snd_StopAllStreams();
}

/* 0x00e04 */
void cmd053_CloseVAGStreaming(s32 *args)
{
    snd_CloseVAGStreaming();
}

/* 0x00e24 */
void cmd054(s32 *args)
{
    *D_1C63C = snd989_export61(args[0]);
}

/* 0x00e50 */
void cmd055_StreamSafeCdBreak(s32 *args)
{
    *D_1C63C = snd_StreamSafeCdBreak();
}

/* 0x00e78 */
void cmd056_StreamSafeCdRead(s32 *args)
{
    snd_StreamSafeCdRead(args[0], args[1], args[2]);
}

/* 0x00f8c */
void cmd057(s32 *args)
{
    *D_1C63C = D_1D980(args[0], 7, 0);
}

/* 0x00fc4 */
void cmd058(s32 *args)
{
    D_1D984(args[0]);
}

/* 0x00ff0 */
void cmd059_InitMovieSoundEx(s32 *args)
{
    *D_1C63C = snd_InitMovieSoundEx(args[0], args[1], args[2], args[3], args[4], args[5]);
}

/* 0x01038 */
void cmd060_CloseMovieSound(s32 *args)
{
    snd_CloseMovieSound();
}

/* 0x01058 */
void cmd061_ResetMovieSound(s32 *args)
{
    snd_ResetMovieSound();
}

/* 0x01078 */
void cmd062_StartMovieSoundEx(s32 *args)
{
    snd_StartMovieSoundEx(args[0], args[1], args[2], args[3], args[4]);
}

/* 0x010b0 */
void cmd063_PauseMovieSound(s32 *args)
{
    *D_1C63C = snd_PauseMovieSound();
}

/* 0x010d8 */
void cmd088(s32 *args)
{
    snd989_export112(args[0], args[1]);
}

/* 0x01104 */
void cmd090_UpdateMovieADPCM(s32 *args)
{
    snd_UpdateMovieADPCM(args[0], args[1]);
}

/* 0x01130 */
void cmd091_GetMovieNAX(s32 *args)
{
    *D_1C63C = snd_GetMovieNAX();
}

/* 0x01158 */
void cmd064_GetTransStatus(s32 *args)
{
    *D_1C63C = snd_GetTransStatus();
}

/* 0x01180 */
void cmd065(s32 *args)
{
    *D_1C63C = snd989_export70();
}

/* 0x011a8: one result bit per slot of a group of 24. */
void cmd066(s32 *args)
{
    s32 *result = D_1C63C;
    s32 base = args[0] * 24;
    s32 i;

    *result = 0;
    for (i = 0; i < 24; i++) {
        if (snd989_export69(i + base) != 0)
            *result |= 1 << i;
    }
}

/* 0x01230 */
void cmd067(s32 *args)
{
    *D_1C63C = snd989_export71(0, 0x12345678);
}

/* 0x01260 */
void cmd068(s32 *args)
{
    *D_1C63C = snd989_export72(args[0], args[1]);
}

/* 0x01294 */
void cmd069(s32 *args)
{
    snd989_export73(args[0]);
}

/* 0x012b8 */
void cmd070(s32 *args)
{
    snd989_export74();
}

/* 0x012d8: the next five commands run their callee with interrupts suspended. */
void cmd071(s32 *args)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    *D_1C63C = func_0ED70(args[0]);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* 0x01330 */
void cmd072(s32 *args)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    *D_1C63C = func_0F0D8(args[0], args[1]);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* 0x0138c */
void cmd073(s32 *args)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    func_0EF68(args[0], args[1]);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* 0x013e0 */
void cmd074(s32 *args)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    *D_1C63C = func_0F44C();
    if (nested == 0)
        CpuResumeIntr(state);
}

/* 0x01428 */
void cmd075(s32 *args)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    *D_1C63C = func_0F48C();
    if (nested == 0)
        CpuResumeIntr(state);
}

/* 0x01470 */
void cmd076(s32 *args)
{
    *D_1C63C = func_0018C(args[0], args[1], args[2], args[3], args[4], args[5], args[6]);
}

/* 0x014c0 */
void cmd104(s32 *args)
{
    *D_1C63C = func_00250(args[0], args[1], args[2], (char *)(args + 3));
}

/* 0x014f8 */
void cmd080(s32 *args)
{
    snd989_export101(args[0], args[1], args[2], args[3], args[4]);
}

/* 0x01530 */
void cmd081(s32 *args)
{
    snd989_export102(args[0], args[1]);
}

/* 0x0155c */
void cmd082(s32 *args)
{
    *D_1C63C = snd989_export103();
}

/* 0x01584 */
void cmd083(s32 *args)
{
    func_0BB24(args[0]);
}

/* 0x015a8 */
void cmd084(s32 *args)
{
    *D_1C63C = 0;
}

/* 0x015b8 */
void cmd085(s32 *args)
{

}

/* 0x016cc */
void cmd093(s32 *args)
{
    *D_1C63C = snd989_export115(args[0], args[1]);
}

/* 0x01700 */
void cmd094(s32 *args)
{
    snd989_export116(args[0], args[1], (s8)args[2]);
}

/* 0x01730 */
void cmd102(s32 *args)
{
    *(s8 *)D_1C63C = snd_GetSharedRegister(args[0]);
}

/* 0x0175c */
void cmd103(s32 *args)
{
    snd_SetSharedRegister(args[0], (s8)args[1]);
}

/* 0x01788 */
void cmd095(s32 *args)
{
    snd989_export117(args[0], (char *)(args + 1));
}

/* 0x017b0: a first data word of -1 means "no ducker table". */
void cmd096_SetMasterVolumeDucker(s32 *args)
{
    s32 *table = args + 1;
    if (args[1] == -1)
        table = 0;
    snd_SetMasterVolumeDucker(args[0], table);
}

/* 0x017e8 */
void cmd101(s32 *args)
{
    *D_1C63C = sceCdStatus();
}

typedef struct {
    void *src;
    void *dest;
    s32 size;
    s32 attr;
} SifDma;

extern void (*snd_command_table[])();  /* @0x1c644 snd_command_table */
extern s32 D_1C628;                    /* semaphore signalled when a reply DMA finishes */
extern void func_02170();              /* DMA completion handler */
extern s32 sceSifSetDmaIntr();
extern s32 sceSifDmaStat();
extern s32 WaitSema();
extern s32 snd_GetSoundUserData();
extern s32 snd_StreamSafeCdSearchFile();

/* 0x015c0: the user data (16 bytes) goes back to the EE address in args[8] by SIF DMA. */
void cmd086_GetSoundUserData(s32 *args)
{
    s32 data[4];
    SifDma dma;
    s32 state;
    s32 nested;
    s32 id;
    s32 result;

    result = snd_GetSoundUserData(args[0], args + 2, args[1], args + 4, data);
    if (result != 0) {
        dma.src = data;
        dma.size = 16;
        dma.attr = 0;
        dma.dest = (void *)args[8];
        nested = CpuSuspendIntr(&state);
        id = sceSifSetDmaIntr(&dma, 1, func_02170, &D_1C628);
        if (nested == 0)
            CpuResumeIntr(state);
        if (id == 0) {
            func_020E8(0x63, 0, 0, 0, 0);
            *D_1C63C = 0;
            return;
        }
        while (sceSifDmaStat(id) >= 0)
            WaitSema(D_1C628);
    }
    *D_1C63C = result;
}

/* 0x00ea8: the 0x24-byte file record goes back to the EE address in args[0] by SIF DMA. */
void cmd105_StreamSafeCdSearchFile(s32 *args)
{
    u8 file[0x24];
    SifDma dma;
    s32 state;
    void *dest;
    s32 nested;
    s32 id;
    s32 result;

    dest = (void *)args[0];
    result = snd_StreamSafeCdSearchFile(file, args + 1);
    if (result != 0) {
        dma.src = file;
        dma.dest = dest;
        dma.size = 0x24;
        dma.attr = 0;
        nested = CpuSuspendIntr(&state);
        id = sceSifSetDmaIntr(&dma, 1, func_02170, &D_1C628);
        if (nested == 0)
            CpuResumeIntr(state);
        if (id == 0) {
            result = 0;
        } else {
            while (sceSifDmaStat(id) >= 0)
                WaitSema(D_1C628);
        }
    }
    *D_1C63C = result;
}

/* 0x01810: command 77 runs a batch. The first word is the count; each entry is a 16-bit
   command number, a 16-bit data size (rounded up to a multiple of 4) and the data. Every
   command gets its own result slot.
   Matched in the seventy-eighth pass. Settled in the seventeenth pass: the rounding is
   `up = size + 4; size = up - size % 4;` in two statements (in one expression the compiler
   folds it to size / 4 * 4 + 4; retail keeps the subtraction), and the entry pointer is moved
   on after the call. What decided the rest: the arguments are read as a record (`Batch`, a
   name of this reading) through a local pointer, the count and the entries as its members
   (as func_10D7C and func_16068 matched with a record member and a typed table). Read as
   `args[0]` the count was loaded after the store of D_1C63C + 1 and the entry pointer moved
   on after the call (35 words, 4 bytes long); with the record cast in the loop test only,
   or the record as the parameter type, the same code with two registers swapped (9 words). */
typedef struct { s32 count; s16 data[1]; } Batch;

void cmd077(s32 *args)
{
    Batch *batch = (Batch *)args;
    s16 *entry = batch->data;
    s32 i;

    for (i = 0; i < batch->count; i++) {
        s16 command = *entry++;
        s16 size = *entry++;
        s32 up;
        if (size & 3) {
            up = size + 4;
            size = up - size % 4;
        }
        snd_command_table[command](entry);
        entry = (s16 *)((char *)entry + size);
        D_1C63C++;
    }
    D_1C63C--;
}

/*
 * Part 2: functions outside the command wrappers, added as they are cleaned up by hand.
 * Each "@address name" note tells try_match.py where the function or object is in retail.
 * Names in this part describe what the code does; they are not original names.
 */
extern s32 strncmp();
extern s32 printf(const char *format, ...);
extern s32 iSignalSema();
extern s32 func_01EB4();               /* parses the number after "name=" */

extern s32 tick_priority;              /* @0x1c618 tick_priority (default 9) */
extern s32 rpc_priority;               /* @0x1c61c rpc_priority (default 58) */
extern s32 stream_priority;            /* @0x1c620 stream_priority (default 60) */
extern s32 do_rpc;                     /* @0x1c630 do_rpc (default 1) */
extern s32 limit_2meg;                 /* @0x1d94c limit_2meg */
extern s32 *result_buffer;             /* @0x1c638 result_buffer */
extern s32 quiet;                      /* @0x1d90c quiet */
extern void (*error_callback)();       /* @0x1c7ec error_callback */
extern void *D_1C614;
extern s32 valloc_owner;                /* @0x1e3b4 valloc_owner */
extern s32 tick_owners[32];            /* @0x1e220 tick_owners: who holds each nested lock */

/* 0x0190c @0x190c snd_rpc_dispatch: SIF RPC handler for server 0x123456. The function number
   selects the command; results are written from the second word of the result buffer and the
   list is closed with -1. */
void *snd_rpc_dispatch(s32 command, void *data, s32 size)
{
    D_1C63C = result_buffer + 1;
    snd_command_table[command](data);
    D_1C63C[1] = -1;
    return result_buffer;
}

/* @0x1da0 snd_parse_argument: one module argument ("tick_priority=..", "rpc_priority=..",
   "stream_priority=..", "do_rpc=..", "limit_2meg"). Anything else is reported as error 7. */
void snd_parse_argument(char *arg)
{
    if (strncmp(arg, "tick_priority", 13) == 0) {
        tick_priority = func_01EB4(arg + 13);
        return;
    }
    if (strncmp(arg, "rpc_priority", 12) == 0) {
        rpc_priority = func_01EB4(arg + 12);
        return;
    }
    if (strncmp(arg, "stream_priority", 15) == 0) {
        stream_priority = func_01EB4(arg + 15);
        return;
    }
    if (strncmp(arg, "do_rpc", 6) == 0) {
        do_rpc = func_01EB4(arg + 6) == 1;
        return;
    }
    if (strncmp(arg, "limit_2meg", 10) == 0) {
        limit_2meg = 1;
        return;
    }
    func_020E8(7, arg, 0, 0, 0);
}

extern const char blank_line[];        /* @0x1bba8 blank_line: "\n" */

/* @0x1f44 snd_print_banner */
void snd_print_banner(void)
{
    const char *line;

    printf(blank_line);
    line = "==========================================================\n";
    printf(line);
    printf(" 989snd (c)2000-2003 Sony Computer Entertainment America\n");
    printf(" by Buzz Burrowes                               v%d.%d.%d\n", 3, 1, 3);
    printf("                        (built %s at %s)\n", "Feb  3 2004", "22:33:43");
    printf("                                         (pre-release %d)\n", 22);
    printf(blank_line);
    printf(" NO MIDI VERSION! No MIDI, AME, or basic VAG sounds\n");
    printf("                  (banks and streams only)\n");
    printf(blank_line);
    printf(" (build with sce library rev %d.%d.%d)\n", 2, 8, 0);
    printf(line);
    printf("    Thread Priorities:\n");
    printf("                         Sound Tick = %d\n", tick_priority);
    printf("                           Main RPC = %d\n", rpc_priority);
    printf("                        Loading RPC = %d\n", rpc_priority + 1);
    printf("                          Streaming = %d, %d, %d, %d\n", stream_priority, stream_priority + 1,
           stream_priority + 2, stream_priority + 3);
    printf("   Memory Locations...\n");
    printf("       Voice Allocator Owner  : 0x%8.8x\n", &valloc_owner);
    printf("       Master Tick Owner List : 0x%8.8x\n", tick_owners);
    printf(line);
    printf(blank_line);
}

/* @0x20dc snd_set_error_callback: export 100. */
void snd_set_error_callback(void (*callback)())
{
    error_callback = callback;
}

/* @0x20e8 snd_report_error: every internal error goes through here. Without a callback it is
   printed, unless printing was turned off. */
void snd_report_error(s32 cause, s32 a, s32 b, s32 c, s32 d)
{
    if (error_callback == 0) {
        if (quiet == 0)
            printf("989snd Error: cause %d -> %u, %u, %u, %u\n", cause, a, b, c, d);
    } else {
        error_callback(cause, a, b, c, d);
    }
}

/* @0x2170 snd_dma_done: SIF DMA completion; signals the semaphore whose id the argument points to. */
void snd_dma_done(s32 *sema)
{
    iSignalSema(*sema);
}

/* @0x2194 snd_set_D_1C614: export 107. */
void snd_set_D_1C614(void *value)
{
    D_1C614 = value;
}

/* Sound handler and sound effect records, only the fields used so far. */
typedef struct SoundHandler {
    u32 handle;                    /* 0x00: bit 31 set while active; bits 24-28 = handler type */
    void *sound;                   /* 0x04 */
    u8 unk08[0x0E];
    u8 flags16;                    /* 0x16 */
    s8 unk17;                      /* 0x17: group number (signed byte) */
    s32 voices[2];                 /* 0x18: voices still playing for this handler */
    s32 unk20;
    struct SoundHandler *next;     /* 0x24: next on the active list */
    s32 unk28;
    struct SoundHandler *first_child;  /* 0x2c */
    struct SoundHandler *sibling;      /* 0x30 */
    s8 unk34;
    s8 unk35;
    s16 unk36;
    u8 unk38[0x0A];
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 next_grain;                /* 0x4a */
} SoundHandler;

typedef struct {
    u8 unk00[4];
    s8 grain_count;                /* 0x04 */
} SoundEffect;

/* Grain handlers (table at 0x1d830). Each returns 0 to go on, 1 to wait, -1 to stop. */

/* @0x4a00 grain00_NULL */
s32 grain00_NULL(void)
{
    return 0;
}

/* @0x4f00 grain02_XREF_ID */
s32 grain02_XREF_ID(void)
{
    return 0;
}

/* @0x4f08 grain03_XREF_NUM */
s32 grain03_XREF_NUM(void)
{
    return 0;
}

/* @0x5038 grain20_CONTROL_NULL */
s32 grain20_CONTROL_NULL(void)
{
    return 0;
}

/* @0x5040 grain21_LOOP_START */
s32 grain21_LOOP_START(void)
{
    return 0;
}

/* @0x5174 grain24_STOP */
s32 grain24_STOP(void)
{
    return -1;
}

/* @0x5754 grain35_MARKER */
s32 grain35_MARKER(void)
{
    return 0;
}

/* @0x5900 grain38_WAIT_FOR_ALL_VOICES: stay on this grain while any voice is playing. */
s32 grain38_WAIT_FOR_ALL_VOICES(SoundHandler *handler)
{
    if (handler->voices[0] != 0 || handler->voices[1] != 0) {
        handler->next_grain--;
        return 1;
    }
    return 0;
}

/* @0x5adc grain43_ON_STOP_MARKER: jump to the last grain. */
s32 grain43_ON_STOP_MARKER(SoundHandler *handler, SoundEffect *effect)
{
    handler->next_grain = effect->grain_count - 1;
    return 0;
}

/* @0x61e4 grain10_UNKNOWN: types 10 to 19 are not supported; error 95. */
s32 grain10_UNKNOWN(void)
{
    func_020E8(0x5F, 0, 0, 0, 0);
    return -1;
}

/* Exports that do nothing in this build, or pass straight through. */
extern void func_0CA64();
extern s32 func_0CA88();
extern s16 func_1B0C8(s8 value);

/* @0x6f44 snd989_export44 */
void snd989_export44(void)
{
}

/* @0x6f4c snd989_export45 */
s32 snd989_export45(void)
{
    return 0;
}

/* @0x6f54 snd989_export46 */
void snd989_export46(s32 a)
{
    func_0CA64(a);
}

/* @0x6f74 snd989_export47 */
s32 snd989_export47(void)
{
    return func_0CA88();
}

/* @0x6f94 snd989_export75: func_0ED70 with interrupts suspended (the same call as command 71). */
s32 snd989_export75(char *name)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 result = func_0ED70(name);
    if (nested == 0)
        CpuResumeIntr(state);
    return result;
}

/* @0x6fe8 snd989_export76 */
s32 snd989_export76(char *a, char *b)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 result = func_0F0D8(a, b);
    if (nested == 0)
        CpuResumeIntr(state);
    return result;
}

/* @0x704c snd989_export77 */
void snd989_export77(s32 a, u32 b)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    func_0EF68(a, b);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x70ac snd989_export80: scales by 1524/741. */
s32 snd989_export80(s32 value)
{
    return value * 1524 / 741;
}

/* @0x70e4 snd989_export81 */
void snd989_export81(void)
{
}

/* @0x70ec snd989_export82 */
void snd989_export82(void)
{
}

/* @0x70f4 snd989_export83 */
void snd989_export83(void)
{
}

/* @0x70fc snd989_export84 */
void snd989_export84(s8 value)
{
    func_1B0C8(value);
}

/* @0x7120 snd989_export85 */
void snd989_export85(void)
{
}

/* @0x7128 snd989_export86 */
void snd989_export86(void)
{
}

/* @0x7130 snd989_export78 */
s32 snd989_export78(void)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 result = func_0F44C();
    if (nested == 0)
        CpuResumeIntr(state);
    return result;
}

/* @0x717c snd989_export79 */
s32 snd989_export79(void)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 result = func_0F48C();
    if (nested == 0)
        CpuResumeIntr(state);
    return result;
}

/*
 * Part 3: more functions in address order. Objects whose purpose is not understood yet keep
 * their address name (D_xxxxx).
 */
extern s32 func_0BA74();
extern void func_02A48();
extern s32 func_0F59C();
extern s32 func_024B0();
extern s32 func_0254C();
extern s32 func_0F704();
extern s32 snd989_export70();
extern void func_06358();
extern void func_0685C();
extern void func_0376C();
extern s32 TerminateThread();
extern s32 DeleteThread();
extern s32 DelayThread(s32 microseconds);
extern s32 StopHardTimer();
extern s32 FreeHardTimer();
extern s32 DeleteSema();
extern s32 PollSema();
extern s32 io_close();
extern void snd989_export89();
extern void snd989_export14();
extern s32 func_082A4();
extern void func_08F7C();
extern s32 func_0A510();
extern s32 func_0A6E4();

/* An LFO record (0x30 bytes or more); only the fields used so far. */
typedef struct Lfo {
    u16 type;                      /* 0x00: 5 = random */
    u8 target;                     /* 0x02: what the LFO moves (1 volume, 2 pan, 3 and 4 pitch) */
    u8 unk03;
    u8 flags4;                     /* 0x04: bit 0 = invert the wave */
    u8 flags5;                     /* 0x05: bit 0 = on the active list */
    u16 depth;                     /* 0x06 */
    u8 unk08[4];
    s32 phase;                     /* 0x0c: 16.16, wraps at 0x8000000 */
    s32 rate;                      /* 0x10 */
    u8 unk14[4];
    s32 unk18;                     /* 0x18 */
    s32 unk1c;                     /* 0x1c */
    s32 range;                     /* 0x20: depth scaled for the target */
    s32 unk24;
    s32 *owner;                    /* 0x28 */
    struct Lfo *next;              /* 0x2c */
} Lfo;

extern Lfo *active_lfos;           /* @0x1d7f0 active_lfos */
extern u32 D_1D8F8;
extern s32 tick_thread;            /* @0x1d8ec tick_thread */
extern volatile s32 tick_timer;             /* @0x1d8f0 tick_timer */
extern s32 tick_stop_request;      /* @0x1d910 tick_stop_request: set to 1, cleared by the tick */
extern s32 D_1E52C;                /* a semaphore */
extern s32 D_1D8E8;                /* a semaphore */
extern s32 load_busy;              /* @0x1d914 load_busy: SPU DMA channel + 1 while a load runs */
extern s32 (*load_done_callback)();  /* @0x1d918 load_done_callback */
extern s32 load_sema;              /* @0x1d91c load_sema */
extern s32 D_1D920;                /* a semaphore */
extern s32 D_1D924;
extern s32 D_1D928;
extern s32 D_1D92C;
extern s32 data_source;            /* @0x1d950 data_source: -1 none, 1 memory, 2 other, else a file handle */
extern char *D_1D954;
extern s32 D_1D958;
extern char *D_1D95C;
extern s32 D_1D960;
extern char *D_1D964;
extern s32 D_1D968;
extern s32 load_error;             /* @0x1d96c load_error */
extern s32 D_1D970;
extern s32 D_1D974;
extern s32 D_1D978;
extern void *first_bank;           /* @0x1d98c first_bank */
extern void *D_1D990;
extern s32 *first_block;           /* @0x1d994 first_block */

/* @0x21a0 lfo_wave_off */
s16 lfo_wave_off(void)
{
    return 0;
}

/* @0x21c4 lfo_wave_square */
s16 lfo_wave_square(Lfo *lfo, s32 phase)
{
    s16 value = -0x7FFF;
    if (phase < lfo->unk18)
        value = 0x7FFF;
    return value;
}

/* @0x2350 lfo_start */
void lfo_start(Lfo *lfo)
{
    if (lfo->type == 5) {
        s32 a = func_0BA74();
        s32 value = -(a & 0x7FFF) * (func_0BA74() & 1);
        lfo->unk1c = 1;
        lfo->unk18 = value;
    }
    func_02A48(lfo);
    func_0F59C(0x100);
    if (func_024B0(lfo) != 0)
        func_0254C(lfo);
    func_0F704();
}

/* @0x29ac lfo_tick: run every active LFO and apply what changed to its owner. */
void lfo_tick(void)
{
    Lfo *lfo;

    if (!(snd989_export70() & 1)) {
        for (lfo = active_lfos; lfo != 0; lfo = lfo->next) {
            s32 changed = func_0254C(lfo);
            if (changed & 1)
                func_06358(*lfo->owner, 0x7FFFFFFF, -2, 1);
            if (changed & 2)
                func_0685C(lfo->owner);
        }
    }
}

/* @0x36fc snd989_export23 */
void snd989_export23(s32 cores, s32 a, s32 b, s32 c)
{
    if (cores & 1)
        func_0376C(0, a, b, c);
    if (cores & 2)
        func_0376C(1, a, b, c);
}

/* @0x6ab4 func_06AB4: bit 0 of the flags of entry `index` in a table of 12-byte records. */
s32 func_06AB4(void *block, s32 index)
{
    return *(u16 *)(index * 12 + *(s32 *)((u8 *)block + 0x1C) + 6) & 1;
}

/* @0x71c8 snd989_export6 */
s32 snd989_export6(void)
{
    return ~D_1D8F8 != 0;
}

/* @0x7574 snd989_export8: stop the tick thread and timer and delete the semaphores. */
void snd989_export8(void)
{
    TerminateThread(tick_thread);
    DeleteThread(tick_thread);
    tick_stop_request = 1;
    do {
        DelayThread(33000);
    } while (tick_stop_request != 0);
    StopHardTimer(tick_timer);
    FreeHardTimer(tick_timer);
    DeleteSema(D_1E52C);
    DeleteSema(D_1D8E8);
}

/* @0x76fc func_076FC: ticks per second. */
s32 func_076FC(void)
{
    return 0xF0;
}

/* @0x7794 load_transfer_done: SPU transfer finished; release the channel and wake the waiter. */
s32 load_transfer_done(void)
{
    if (load_busy == 0)
        return 1;
    snd989_export89(load_busy - 1);
    load_busy = 0;
    if (load_done_callback != 0)
        load_done_callback();
    if (load_sema >= 0)
        iSignalSema(load_sema);
    return 0;
}

/* @0x780c func_0780C */
void func_0780C(s32 result)
{
    D_1D92C = 0;
    if (result == 1) {
        iSignalSema(D_1D920);
        return;
    }
    D_1D924 = 1;
    D_1D928 = result;
    iSignalSema(D_1D920);
}

/* @0x7998 func_07998 */
void func_07998(void)
{
    DeleteSema(load_sema);
    load_sema = -1;
}

/* @0x79cc snd989_export97: install the memory allocator pair; defaults are the module's own. */
void snd989_export97(s32 (*allocate)(), void (*release)())
{
    if (allocate != 0)
        D_1D980 = allocate;
    else
        D_1D980 = func_0A510;
    if (release != 0) {
        D_1D984 = release;
        return;
    }
    D_1D984 = (void (*)())func_0A6E4;
}

/* @0x7a68 data_open_memory: read bank data from a memory block. */
s32 data_open_memory(char *data, s32 size)
{
    D_1D954 = data;
    D_1D958 = size;
    D_1D95C = data;
    D_1D960 = size;
    D_1D964 = data;
    D_1D968 = size;
    data_source = 1;
    return 1;
}

/* @0x7aa8 func_07AA8 */
s32 func_07AA8(s32 value)
{
    D_1D970 = value;
    D_1D974 = value;
    D_1D978 = value;
    data_source = 2;
    return 1;
}

/* @0x7ad4 data_close */
void data_close(void)
{
    if (data_source != -1) {
        if (D_1D954 == 0) {
            if (D_1D970 == 0)
                io_close(data_source);
            else
                D_1D970 = 0;
        } else {
            D_1D954 = 0;
            D_1D958 = 0;
            D_1D95C = 0;
            D_1D960 = 0;
        }
        data_source = -1;
    }
}

/* @0x7d50 snd989_export103 */
s32 snd989_export103(void)
{
    return load_error;
}

/* @0x8dd0 snd989_export113 */
s32 snd989_export113(void)
{
    s32 *block;

    load_error = 0;
    block = (s32 *)func_082A4();
    if (block != 0 && D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(block, 1);
    }
    return (s32)block;
}

/* @0x9314 func_09314: unload every loaded block, the "MMID" ones first. */
void func_09314(void)
{
    s32 *block;

    for (block = first_block; block != 0; block = (s32 *)block[3]) {
        if (block[0] == 0x44494D4D)
            snd989_export14(block);
    }
    if (first_block != 0) {
        do {
            snd989_export14(first_block);
        } while (first_block != 0);
    }
}

/* @0x976c func_0976C: drain the load semaphore (-419 is "semaphore count is zero"). */
void func_0976C(void)
{
    while (PollSema(load_sema) != -419)
        ;
}

/* @0x97ac func_097AC */
s32 func_097AC(s32 wait)
{
    if (wait != 0)
        WaitSema(load_sema);
    return load_busy == 0;
}

/* @0x9c6c func_09C6C: unload every bank, then free everything on the D_1D990 list. */
void func_09C6C(void)
{
    if (first_bank != 0) {
        do {
            snd_UnloadBank(first_bank);
        } while (first_bank != 0);
    }
    if (D_1D990 != 0) {
        do {
            func_08F7C(D_1D990);
        } while (D_1D990 != 0);
    }
}

extern s32 FreeSysMemory();
extern void snd_ResetMovieSound();
extern void func_1A2AC();
extern void func_0CE50();
extern void func_198F8();
extern void func_0DF4C();
extern void snd_LockMasterTick();      /* argument identifies the caller */
extern void snd_UnlockMasterTick();    /* @0xf704 snd_UnlockMasterTick */
extern SoundHandler *snd_FindHandler();/* handle -> handler, or 0 */
extern s32 snd_StopHandler();          /* stop a sound; defined below */

extern s32 spu_dma_in_use[2];          /* @0x1d934 spu_dma_in_use */
extern u32 movie_dma_channel;          /* @0x1d9b4 movie_dma_channel */
extern s32 D_1D9B8;
extern s32 movie_spu_address;          /* @0x1d9bc movie_spu_address */
extern s32 D_1D9C0;
extern s32 movie_voices[2];            /* @0x1d9d4 movie_voices */
extern s32 D_1D9DC;
extern u32 random_seed;                /* @0x1dbe8 random_seed */
extern void *D_1DBEC;
extern s32 D_1E190;
extern SoundHandler *active_handlers;  /* @0x1e1f0 active_handlers */

/* @0xa200 block_list_append: add a block to the end of the loaded-block list. */
void block_list_append(s32 *block)
{
    s32 *last;

    if (first_block == 0) {
        first_block = block;
        return;
    }
    last = first_block;
    if (last[3] != 0) {
        do {
            last = (s32 *)last[3];
        } while (last[3] != 0);
    }
    last[3] = (s32)block;
}

/* @0xa6e4 default_free: the default memory release function (see snd989_export97). */
void default_free(void *memory)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    FreeSysMemory(memory);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0xa734 snd989_export88: claim a free SPU DMA channel (0 or 1); -1 when both are taken. */
s16 snd989_export88(void)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    if (spu_dma_in_use[0] == 0) {
        spu_dma_in_use[0] = 1;
        if (nested == 0)
            CpuResumeIntr(state);
        sceSdSetTransIntrHandler(0, 0, 0);
        return 0;
    }
    if (spu_dma_in_use[1] == 0) {
        spu_dma_in_use[1] = 1;
        if (nested == 0)
            CpuResumeIntr(state);
        sceSdSetTransIntrHandler(1, 0, 0);
        return 1;
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return -1;
}

/* @0xac44 snd_GetMovieNAX: play position of the movie voice, relative to its SPU buffer. */
s32 snd_GetMovieNAX(void)
{
    return sceSdGetAddr((movie_voices[0] / 24 | (movie_voices[0] % 24) * 2 | 0x2240) & 0xFFFF) - movie_spu_address;
}

/* @0xad28 snd_CloseMovieSound */
void snd_CloseMovieSound(void)
{
    snd_ResetMovieSound();
    if (movie_dma_channel < 2)
        snd989_export89(movie_dma_channel);
    movie_dma_channel = -1;
    D_1D9DC = 0;
    if (D_1D9B8 != 0)
        D_1D984(D_1D9B8);
    if (movie_spu_address != 0)
        func_0EF68(movie_spu_address, D_1D9C0 * 2);
    if (movie_voices[0] != -1) {
        func_1A2AC(movie_voices[0]);
        movie_voices[0] = -1;
    }
    if (movie_voices[1] != -1) {
        func_1A2AC(movie_voices[1]);
        movie_voices[1] = -1;
    }
    D_1D9B8 = 0;
}

/* @0xbadc snd_random: 15-bit pseudo-random number. */
u16 snd_random(void)
{
    u32 next = random_seed * 0x015A4E35 + 1;
    random_seed = next;
    return (next >> 16) & 0x7FFF;
}

/* @0xbb18 snd989_export92 */
void snd989_export92(void *value)
{
    D_1DBEC = value;
}

/* @0xc060 snd_StopSound */
void snd_StopSound(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x500);
    handler = snd_FindHandler(handle);
    if (handler != 0)
        snd_StopHandler(handler, 1, 0, 0);
    snd_UnlockMasterTick();
}

/* @0xc40c snd989_export35: for handler types 0 and 5, unk34 * 128 + unk35. */
s32 snd989_export35(u32 handle)
{
    s32 result = 0;
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x502);
    if (type == 0 || type == 5) {
        SoundHandler *handler = snd_FindHandler(handle);
        if (handler != 0)
            result = (handler->unk34 << 7) + handler->unk35;
    }
    snd_UnlockMasterTick();
    return result;
}

/* @0xc490 snd989_export37 */
s16 snd989_export37(u32 handle)
{
    s16 result = 0;
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x503);
    if (type != 0) {
        if (type == 5) {
            SoundHandler *handler = snd_FindHandler(handle);
            if (handler != 0)
                result = handler->unk42;
        }
    } else {
        SoundHandler *handler = snd_FindHandler(handle);
        if (handler != 0)
            result = handler->unk36;
    }
    snd_UnlockMasterTick();
    return result;
}

/* @0xca64 func_0CA64: store a value clamped to 0..127. */
void func_0CA64(s32 value)
{
    if (value >= 0x80)
        value = 0x7F;
    if (value < 0)
        value = 0;
    D_1E190 = value;
}

/* @0xca88 func_0CA88 */
s32 func_0CA88(void)
{
    return D_1E190;
}

/* @0xcca4 func_0CCA4: hash of four characters into 0..31. */
s32 func_0CCA4(s8 *text)
{
    s32 sum = text[0] + text[4] + text[8] + text[12];
    if (sum < 0)
        sum = -sum;
    return sum % 32;
}

/* @0xce00 snd989_export102 */
void snd989_export102(s32 cores, s32 value)
{
    if (cores & 1)
        func_0CE50(0);
    if (cores & 2)
        func_0CE50(1, value);
}

/* @0xe2e0 snd_StopAllSounds: stop every top-level handler, key everything off, and wait until
   the active list is empty. */
void snd_StopAllSounds(void)
{
    s32 all_voices[2];
    SoundHandler *handler;

    handler = active_handlers;
    snd_LockMasterTick(0x4E);
    for (; handler != 0; handler = handler->next) {
        if (!(handler->handle & 0x80000000))
            printf("testing deactivated handler on the active list!\n");
        if (handler->unk28 == 0 && !(handler->flags16 & 4))
            snd_StopHandler(handler, 1, 1, 0);
    }
    all_voices[0] = -1;
    all_voices[1] = -1;
    func_198F8(all_voices, 1);
    snd_UnlockMasterTick();
    while (active_handlers != 0)
        DelayThread(33000);
}

/* @0xe5d4 func_0E5D4: act on every active handler that plays the given sound. */
void func_0E5D4(void *sound, s32 a, s32 b)
{
    SoundHandler *handler;

    for (handler = active_handlers; handler != 0; handler = handler->next) {
        if (handler->sound == sound)
            func_0DF4C(handler->handle, 1, a, b);
    }
}

extern s32 func_04774();
extern void func_11EFC();
extern s32 func_0E8B0();
typedef struct ListRecord {
    s32 flags;                     /* 0x00: bit 0 = in use; negative = held */
    s32 unk04;                     /* 0x04: ticks until the callback runs */
    s32 unk08;                     /* 0x08: 1 = count ticks */
    struct ListRecord *next;       /* 0x0c */
    s32 (*callback)();             /* 0x10 */
    s32 unk14;
    s32 step;                      /* 0x18 */
    s32 reload;                    /* 0x1c: value for unk04 after each step */
    s32 target;                    /* 0x20 */
} ListRecord;
typedef struct { s32 unk00; s32 unk04; ListRecord *list; } ListOwner;
extern ListRecord *func_0E9C4();
extern void func_0EA8C();
extern s32 GetThreadId(void);
extern s32 SignalSema();
extern s32 WakeupThread();
extern void func_0A330();
extern void func_16068();
extern s32 snd989_export58();
extern s32 snd989_export60();
extern void func_1A1C8();
extern void *memmove();
extern void *memset();

extern s32 tick_count;                 /* @0x1e218 tick_count */
extern s32 tick_lock_depth;            /* @0x1e21c tick_lock_depth */
extern s32 tick_lock_owner_id;         /* @0x1e2a0 tick_lock_owner_id */
extern s32 tick_lock_thread;           /* @0x1e2a4 tick_lock_thread: -1 when free */
extern s32 D_1E314;
extern s32 D_1E320;
extern s32 D_1E328;
extern s32 D_1E32C;
extern s32 D_1E330;
extern s32 D_1D93C;
extern s32 D_1D940;
extern s32 D_1D944;
extern s32 *D_1E34C;
extern s32 *D_1E350;
extern s32 D_1E36C;
extern s32 valloc_sema;                /* @0x1e3a4 valloc_sema */
extern s32 valloc_locked;              /* @0x1e3b0 valloc_locked */
extern s32 D_1E54C[2];
extern s32 keyon_pending[2];          /* @0x1e554 keyon_pending: voices to key on, per core (SPU switch 0x1500) */
extern s32 keyoff_pending[2];           /* @0x1e55c keyoff_pending: voices to key off, per core (SPU switch 0x1600) */
extern s32 D_1E564[2];
extern s32 D_1E56C[2];
extern s32 master_volumes[32];         /* @0x1e41c master_volumes */
extern s16 playback_mode;              /* @0x1e51c playback_mode */

/* @0xe720 snd_print_handlers: debug listing of the active handlers; returns how many. */
s32 snd_print_handlers(void)
{
    SoundHandler *handler;
    s32 count;

    handler = active_handlers;
    count = 0;
    if (handler != 0) {
        do {
            s32 sibling = *(s32 *)((u8 *)handler + 0x30);
            if (*(s32 *)((u8 *)handler + 0x2C) != 0 || handler->unk28 != 0 || sibling != 0)
                printf("Handler 0x%8.8x p -> 0x%8.8x c -> 0x%8.8x s -> 0x%8.8x\n", handler, handler->unk28,
                       *(s32 *)((u8 *)handler + 0x2C), sibling);
            else
                printf("Handler 0x%8.8x\n", handler);
            handler = handler->next;
            count++;
        } while (handler != 0);
    }
    return count;
}

/* @0xe7d0 snd_tick_handlers: run every active handler once; stop the ones that report done. */
void snd_tick_handlers(void)
{
    SoundHandler *handler;
    s32 done;

    handler = active_handlers;
    done = 0;
    if (handler != 0) {
        do {
            s32 type = *((u8 *)handler + 3) & 0x1F;
            if (type != 4) {
                if (type == 5 && !(handler->flags16 & 2))
                    done = func_04774(handler);
            } else {
                func_11EFC(handler);
            }
            if (done == 0) {
                void *extra = *(void **)((u8 *)handler + 8);
                if (extra != 0 && !(handler->flags16 & 2))
                    done = func_0E8B0(extra, handler);
                if (done != 0)
                    goto stop;
            } else {
stop:
                snd_StopHandler(handler, 1, 0, 0);
                done = 0;
            }
            handler = handler->next;
        } while (handler != 0);
    }
}

/* @0xe954 func_0E954: clear the first word of every record on a list linked through +0xc,
   last record first. */
void func_0E954(s32 *record)
{
    s32 *next = (s32 *)record[3];
    if (next != 0)
        func_0E954(next);
    record[0] = 0;
}

/* @0xe990 func_0E990 */
void func_0E990(ListOwner *owner, s32 mask)
{
    ListRecord *record = func_0E9C4(owner, mask);
    if (record != 0)
        func_0EA8C(owner, record);
}

/* @0xf704 snd_UnlockMasterTick: only the locking thread may unlock (error 123 otherwise). */
void snd_UnlockMasterTick(void)
{
    if (GetThreadId() != tick_lock_thread) {
        func_020E8(0x7B, 0, 0, 0, 0);
        return;
    }
    if (tick_lock_depth != 0) {
        s32 depth = tick_lock_depth - 1;
        tick_lock_depth = depth;
        tick_lock_owner_id = 0;
        if (depth < 0)
            func_020E8(0x24, 0, 0, 0, 0);
        else if (depth < 32)
            tick_owners[depth] = 0;
        if (tick_lock_depth == 0) {
            tick_lock_thread = -1;
            SignalSema(D_1E52C);
        }
    }
}

/* @0xf7e4 snd_TryLockMasterTick: used by the tick itself; owner id 0xffff. */
s32 snd_TryLockMasterTick(void)
{
    if (tick_lock_thread != -1 || PollSema(D_1E52C) == -419)
        return 0;
    tick_lock_thread = GetThreadId();
    if (tick_lock_depth < 32)
        tick_owners[tick_lock_depth] = 0xFFFF;
    tick_lock_owner_id = 0xFFFF;
    tick_lock_depth++;
    return 1;
}

/* @0xfc4c snd989_export70: current tick count. */
s32 snd989_export70(void)
{
    return tick_count;
}

/* @0xfc5c snd_set_tick_count */
void snd_set_tick_count(s32 value)
{
    tick_count = value;
}

/* @0x10524 snd989_export120: not available in this build; error 108. */
s32 snd989_export120(void)
{
    func_020E8(0x6C, 0, 0, 0, 0);
    return 0;
}

/* @0x129a0 snd989_export59 */
s32 snd989_export59(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x56);
    handler = snd_FindHandler(handle);
    if (handler != 0 && !(*(s32 *)handler->sound & 0x400)) {
        s32 start;
        snd_UnlockMasterTick();
        start = snd989_export58(handle);
        return snd989_export60(handle) - start;
    }
    snd_UnlockMasterTick();
    return 0;
}

/* @0x157c0 func_157C0 */
void func_157C0(void)
{
    s32 thread;

    if (D_1E320 != 0)
        D_1E328 = 1;
    D_1E320 = 0;
    thread = D_1E32C;
    D_1E314 = 0;
    if (thread != -1) {
        D_1E32C = -1;
        WakeupThread(thread);
    }
    if (D_1E330 != 0)
        func_0A330(0, D_1E328);
}

/* @0x15c64 func_15C64: thread body. Sleeps on a semaphore and services the two request flags. */
void func_15C64(void)
{
    s32 error;

    error = 0;
    for (;;) {
        if (D_1D93C == 0 && D_1D940 == 0)
            error = WaitSema(D_1D944);
        if (error != 0)
            func_020E8(0x47, error, 0, 0, 0);
        if (D_1D93C != 0) {
            D_1D93C = 0;
            func_16068(0);
        }
        if (D_1D940 != 0) {
            D_1D940 = 0;
            func_16068(1);
        }
        if (D_1E34C != 0)
            SignalSema(D_1E36C);
    }
}

/* @0x16b98 func_16B98: set the flag bytes of ADPCM blocks at the start and end of a buffer
   (each block is 16 bytes, flag in byte 1). Returns the size to use. */
u32 func_16B98(s8 *data, u32 size, s32 looping, s32 last)
{
    if (last != 0) {
        data[1] = 6;
        data[0x11] = 2;
        (data + size)[-0xF] = 3;
        return size;
    }
    if (size == 0x10) {
        memmove(data + 0x10, data, 0x10);
        memset(data, 0, 0x10);
        data[0x11] = 7;
        data[1] = 1;
        return 0x20;
    }
    if (size == 0x20) {
        data[1] = 1;
        return 0x20;
    }
    if (looping == 0) {
        data[1] = 6;
        data[0x11] = 2;
        (data + size)[-0xF] = 3;
    } else {
        s8 *end = data + size;
        data[1] = 4;
        end[-0xF] = 7;
        end[-0x1F] = 1;
    }
    return size;
}

/* @0x17170 func_17170: clear the first word of every record on a list linked through +0x10.
   The second argument is not used; its one caller (func_11B54) passes bit 12 of the
   stream's flags, so the definition takes it. */
void func_17170(s32 *record, s32 unused)
{
    if (record != 0) {
        do {
            record[0] = 0;
            record = (s32 *)record[4];
        } while (record != 0);
    }
}

/* @0x17194 func_17194: stop and delete the thread whose id is stored at *thread. */
void func_17194(s32 *thread)
{
    s32 id = *thread;
    if (id != 0) {
        if (id >= 0) {
            TerminateThread(id);
            DeleteThread(*thread);
        }
        *thread = 0;
    }
}

/* @0x18438 func_18438 */
void func_18438(void)
{
    DeleteSema(valloc_sema);
    valloc_sema = -1;
}

/* @0x18538 snd989_export71: lock the voice allocator (wait or try); owner is recorded. */
s32 snd989_export71(s32 wait, s32 owner)
{
    if (wait == 0) {
        if (PollSema(valloc_sema) == -419)
            return 0;
    } else {
        s32 error = WaitSema(valloc_sema);
        if (error != 0) {
            func_020E8(0x50, error, 0, 0, 0);
            return 0;
        }
    }
    valloc_owner = owner;
    valloc_locked = 1;
    return 1;
}

/* @0x185cc func_185CC */
s32 func_185CC(void)
{
    return valloc_locked;
}

/* @0x1860c snd989_export74: unlock the voice allocator. */
void snd989_export74(void)
{
    valloc_locked = 0;
    valloc_owner = 0;
    SignalSema(valloc_sema);
}

/* @0x19454 func_19454 */
void func_19454(s32 *out)
{
    out[0] = D_1E564[0];
    out[1] = D_1E564[1];
}

/* @0x19470 func_19470 */
void func_19470(s32 *out)
{
    out[0] = D_1E56C[0];
    out[1] = D_1E56C[1];
}

/* @0x1a2ac func_1A2AC */
void func_1A2AC(s32 voice)
{
    func_1A1C8(voice);
}

/* @0x1a528 snd_GetMasterVolume */
s32 snd_GetMasterVolume(s32 which)
{
    return master_volumes[which];
}

/* @0x1a544 snd_SetPlaybackMode */
void snd_SetPlaybackMode(s32 mode)
{
    playback_mode = mode;
}

/* @0x1a550 snd989_export19: current playback mode. */
s32 snd989_export19(void)
{
    return playback_mode;
}

/* @0x1b0c8 func_1B0C8: map 0..127 to an angle: 270..359 below 64, 0..90 from 64. */
s16 func_1B0C8(s8 value)
{
    if (value < 0x40)
        return value * 90 / 64 + 270;
    return (value - 0x40) * 90 / 63;
}

/* @0x1b718 func_1B718: empty; used for exports 1 to 3. */
void func_1B718(void)
{
}

/* @0x16da8 func_16DA8: append a stream record (flag 0x80 must be set) to the queue that
   func_15C64's thread services; error 72 otherwise. */
s32 func_16DA8(s32 *record)
{
    s32 state;
    s32 nested;

    if (!(record[0] & 0x80)) {
        func_020E8(0x48, 0, 0, 0, 0);
        return 0;
    }
    nested = CpuSuspendIntr(&state);
    if (D_1E350 == 0)
        D_1E34C = record;
    else
        D_1E350[3] = (s32)record;
    D_1E350 = record;
    record[3] = 0;
    if (nested == 0)
        CpuResumeIntr(state);
    return 1;
}

/* @0x19264 snd_flush_key_on: send the pending key-ons (SPU switch 0x1500, SD_S_KON) to both
   cores, after writing which voices feed the effect (switches 0x1900 / 0x1b00, from D_1E54C).
   The voices move from the "being released" set (D_1E56C) to the "playing" set (D_1E564). */
void snd_flush_key_on(void)
{
    s32 state;

    if (keyon_pending[0] != 0 || keyon_pending[1] != 0) {
        s32 nested = CpuSuspendIntr(&state);
        s32 off0, off1;
        sceSdSetSwitch(0x1900, D_1E54C[0]);
        sceSdSetSwitch(0x1B00, D_1E54C[0]);
        sceSdSetSwitch(0x1901, D_1E54C[1]);
        sceSdSetSwitch(0x1B01, D_1E54C[1]);
        sceSdSetSwitch(0x1500, keyon_pending[0]);
        sceSdSetSwitch(0x1501, keyon_pending[1]);
        off0 = keyon_pending[0];
        off1 = keyon_pending[1];
        keyon_pending[1] = 0;
        keyon_pending[0] = 0;
        D_1E56C[0] &= ~off0;
        D_1E56C[1] &= ~off1;
        D_1E564[0] |= off0;
        D_1E564[1] |= off1;
        if (nested == 0)
            CpuResumeIntr(state);
    }
}

/* @0x1937c snd_flush_key_off: send the pending key-offs (SPU switch 0x1600, SD_S_KOFF) to both
   cores. The voices move from the "playing" set (D_1E564) to the "being released" set
   (D_1E56C). */
void snd_flush_key_off(void)
{
    s32 state;

    if (keyoff_pending[0] != 0 || keyoff_pending[1] != 0) {
        s32 nested = CpuSuspendIntr(&state);
        s32 on0, on1;
        sceSdSetSwitch(0x1600, keyoff_pending[0]);
        sceSdSetSwitch(0x1601, keyoff_pending[1]);
        on0 = keyoff_pending[0];
        on1 = keyoff_pending[1];
        keyoff_pending[1] = 0;
        keyoff_pending[0] = 0;
        D_1E564[0] &= ~on0;
        D_1E564[1] &= ~on1;
        D_1E56C[0] |= on0;
        D_1E56C[1] |= on1;
        if (nested == 0)
            CpuResumeIntr(state);
    }
}

/*
 * Part 4: functions the machine draft got wrong by a few words, rewritten by hand.
 */
extern void func_02428();
extern void func_19740();

extern void snd989_export54();
extern const s16 lfo_sine_table[];     /* @0x1c7f0 lfo_sine_table */

/* A grain: three argument bytes (or one 24-bit number), a type byte and a delay. */
typedef struct {
    u32 word;                      /* low 24 bits: argument; high byte: type */
    s32 delay;
} Grain;

/* @0x21a8 lfo_wave_sine */
s16 lfo_wave_sine(Lfo *lfo, s32 phase)
{
    return lfo_sine_table[phase];
}

/* @0x21e4 lfo_wave_triangle: phase 0..2047 -> 0 up to 0x7fff, down to -0x7fff, back to 0. */
s32 lfo_wave_triangle(Lfo *lfo, s32 phase)
{
    if (phase < 0x200)
        return phase * 0x7FFF / 512;
    if (phase < 0x600)
        return 0x7FFF - (phase - 0x200) * 0xFFFE / 1024;
    return (phase - 0x600) * 0x7FFF / 512 - 0x7FFF;
}

/* @0x22b8 lfo_wave_random: a new random level at each half period. */
s32 lfo_wave_random(Lfo *lfo, s32 phase)
{
    if (phase >= 0x400) {
        if (lfo->unk1c == 1) {
            lfo->unk1c = 0;
            lfo->unk18 = ((func_0BA74() & 0x7FFF) - 0x3FFF) * 2;
        }
    } else if (lfo->unk1c == 0) {
        s32 a;
        lfo->unk1c = 1;
        a = func_0BA74();
        lfo->unk18 = -(a & 0x7FFF) * (func_0BA74() & 1);
    }
    return lfo->unk18;
}

/* @0x23e8 func_023E8: run func_02428 on the four LFO slots of a handler (0x30 bytes each, at 0x5c). */
void func_023E8(u8 *handler)
{
    s32 i;
    for (i = 0; i < 4; i++)
        func_02428(handler + 0x5C + i * 0x30);
}

/* @0x4558 snd989_export128: key off a sound's voices and park it past its last grain. */
void snd989_export128(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x500);
    handler = snd_FindHandler(handle);
    if (handler != 0) {
        snd989_export71(1, 0x4A);
        func_19740(handler->voices, 1);
        snd989_export74();
        handler->next_grain = -1;
    }
    snd_UnlockMasterTick();
}

/* @0x52d0 grain26_RAND_DELAY: wait a random number of ticks, 0 to the grain's argument. */
s32 grain26_RAND_DELAY(SoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    return (u32)func_0BA74() % ((grain->word & 0xFFFFFF) + 1);
}

/* @0x5a6c grain41_KEY_OFF_VOICES */
s32 grain41_KEY_OFF_VOICES(SoundHandler *handler)
{
    func_19740(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    return 0;
}

/* @0x5aa4 grain42_KILL_VOICES */
s32 grain42_KILL_VOICES(SoundHandler *handler)
{
    func_198F8(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    return 0;
}

/* @0xbb08 snd_seed_random */
void snd_seed_random(u16 seed)
{
    random_seed = seed;
}

/* @0xa7f0 snd989_export89: release an SPU DMA channel and wake the stream thread if it waits. */
void snd989_export89(u32 channel)
{
    spu_dma_in_use[channel] = 0;
    if (D_1E34C != 0)
        SignalSema(D_1E36C);
}

/* @0xc1d4 snd989_export32: set volume and pan of a playing sound (types 4 and 5 only). */
void snd989_export32(u32 handle, s32 volume, s32 pan)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x501);
    if (type != 4) {
        if (type == 5)
            func_06358(handle, volume, pan, 0);
    } else {
        snd989_export54(handle, volume, pan);
    }
    snd_UnlockMasterTick();
}

/* @0x8da4 snd989_export118: a bank's first sound table, for either bank format. */
typedef struct { u32 magic; u8 unk04[0x28]; s32 unk2c; } BankHeader;

s32 snd989_export118(BankHeader *bank)
{
    if (bank->magic == 0x6B6C4253)             /* "SBlk" */
        return bank->unk2c;
    else
        return bank->unk2c;
}

/* @0xb810 snd_GetTransStatus */

s32 snd_GetTransStatus(void)
{
    return sceSdBlockTransStatus((s16)movie_dma_channel, 0);
}

/* @0xf44c func_0F44C: total of field 4 over the 129 block records in use. */
typedef struct { s32 unk00; u32 size; s32 used; s32 unk0c[3]; } BlockRecord;
extern BlockRecord D_2416C[129];

s32 func_0F44C(void)
{
    s32 total = 0;
    BlockRecord *record = D_2416C;
    s32 i;

    for (i = 0x80; i >= 0; i--, record++) {
        if (record->used != 0)
            total += record->size;
    }
    return total;
}

/* @0xf48c func_0F48C: largest field 4 over the block records in use. */
u32 func_0F48C(void)
{
    u32 largest = 0;
    BlockRecord *record = D_2416C;
    s32 i;

    for (i = 0x80; i >= 0; i--, record++) {
        if (record->used != 0) {
            if (largest < record->size)
                largest = record->size;
        }
    }
    return largest;
}

/* @0x19fb4 func_19FB4: address of voice record n (0x38 bytes each). */
typedef struct VoiceRecord {
    struct VoiceRecord *next;      /* 0x00 */
    s32 unk04;
    s32 unk08;                     /* 0x08: state (0 free, 1 playing, 3 reserved) */
    s32 unk0c;
    void (*callback)();            /* 0x10: called when the voice is taken away */
    void *tone;                    /* 0x14 */
    s8 note;                       /* 0x18 */
    s8 unk19;
    u8 unk1a;
    s8 group;                      /* 0x1b */
    s32 unk1c;                     /* 0x1c: tick the voice started */
    s16 volume_left;               /* 0x20 */
    s16 volume_right;              /* 0x22 */
    s16 bend;                      /* 0x24 */
    s16 fine;                      /* 0x26 */
    union { u8 b[4]; s32 w[1]; } unk28;   /* 0x28: first word is the "protected" flag */
    s8 tone_volume;                /* 0x2c */
    u8 unk2d;
    s16 tone_pan;                  /* 0x2e */
    u8 unk30[8];
} VoiceRecord;
extern VoiceRecord D_2535C[];

VoiceRecord *func_19FB4(s32 voice)
{
    return &D_2535C[voice];
}

/* @0x1a2cc snd989_export90 */

void snd989_export90(s32 core, s32 voice, s32 flag)
{
    keyon_pending[core] |= 1 << voice;
    if (flag != 0)
        D_1E54C[core] |= 1 << voice;
    else
        D_1E54C[core] &= ~(1 << voice);
}

/* @0x5b60 grain07_PLUGIN_MESSAGE: pass a message stored in the sound's data block to a plug-in. */
typedef struct { s32 unk00; s32 unk04; u8 data[1]; } PluginMessage;
typedef struct { u8 unk00[0x34]; u8 *messages; } SoundBlockData;
typedef struct {
    s32 handle;
    u8 unk04[0x44];
    s16 delay;                     /* 0x48: ticks until the next grain */
    s16 next_grain;                /* 0x4a: -1 when the grain list is finished */
    s8 registers[4];               /* 0x4c */
    s8 cycle_on;                   /* 0x50 */
    s8 unk51;
    s16 cycle_count;               /* 0x52 */
    s16 cycle_skip;                /* 0x54 */
    s16 unk56;
    SoundBlockData *block;         /* 0x58 */
    Lfo lfo[4];                    /* 0x5c: the four LFOs */
} BlockSoundHandler;

void grain07_PLUGIN_MESSAGE(BlockSoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    PluginMessage *message = (PluginMessage *)(handler->block->messages + (grain->word & 0xFFFFFF));

    func_0018C(message->unk00, message->unk04, handler->handle, message->data, handler, 0, 0);
}

/* @0x7a10 data_open_file: read bank data from a file, starting at the given offset. */
s32 data_open_file(char *name, s32 offset)
{
    data_source = io_open(name, 1);
    if (data_source < 0)
        return 0;
    D_1D958 = offset;
    io_lseek(data_source, offset, 0);
    return 1;
}

/* @0x7fe8 snd989_export9: load a bank from a file. Sets load_error 0x100 if it cannot be opened. */

s32 snd989_export9(s32 a, s32 b, s32 c, s32 d)
{
    s32 bank;

    if (data_open_file(a, b) == 0) {
        load_error = 0x100;
        return 0;
    }
    load_error = 0;
    bank = func_084F0(c, d);
    func_07AD4();
    if (bank != 0 && D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(bank, 1);
    }
    return bank;
}

/* @0x8c8c snd989_export10 */
s32 snd989_export10(s32 a, s32 b, s32 c, s32 d)
{
    s32 bank;

    if (data_open_memory((char *)a, b) == 0)
        return 0;
    load_error = 0;
    bank = func_084F0(c, d);
    func_07AD4();
    if (bank != 0 && D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(bank, 1);
    }
    return bank;
}

/* @0x8d18 snd989_export111 */
s32 snd989_export111(s32 a, s32 b, s32 c)
{
    s32 bank;

    if (func_07AA8(a) == 0)
        return 0;
    load_error = 0;
    bank = func_084F0(b, c);
    func_07AD4();
    if (bank != 0 && D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(bank, 1);
    }
    return bank;
}

/* @0xabf4 snd_UpdateMovieADPCM */

void snd_UpdateMovieADPCM(s32 size, s32 offset)
{
    sceSdVoiceTrans((s16)movie_dma_channel, 0, D_1D9B8, movie_spu_address + offset, size);
    sceSdVoiceTransStatus((s16)movie_dma_channel, 1);
}

/* @0xd084 snd_SetReverbType */
void snd_SetReverbType(s32 cores, s32 type)
{
    if (cores & 1)
        func_0D0E4(0, type, 0, 0);
    if (cores & 2)
        func_0D0E4(1, type, 0, 0);
}

/* @0x171e4 func_171E4: delete a semaphore and clear the variable that held it. */
void func_171E4(s32 *sema)
{
    if (*sema > 0) {
        DeleteSema(*sema);
        *sema = 0;
    } else {
        *sema = 0;                 /* written twice: retail's instruction order needs both arms */
    }
}

/* @0x17748 func_17748: length of a list linked through offset 0xc8. */
typedef struct StreamNode { u8 unk00[0xC8]; struct StreamNode *next; } StreamNode;

s32 func_17748(StreamNode *node)
{
    s32 count = 0;

    while (node != 0) {
        node = node->next;
        count++;
    }
    return count;
}

/* @0x17620 func_17620: append a node to the list at owner+4; error 0x4B if already there. */
void func_17620(StreamNode **owner, StreamNode *node)
{
    StreamNode *walk;

    if (owner[1] == 0) {
        owner[1] = node;
        return;
    }
    walk = owner[1];
    while (walk->next != 0 && walk != node)
        walk = walk->next;
    if (walk == node) {
        func_020E8(0x4B, 0, 0, 0, 0);
        return;
    }
    walk->next = node;
}

/* @0x176b4 func_176B4: the same for the list at owner+0x4c; error 0x4C. */
void func_176B4(StreamNode **owner, StreamNode *node)
{
    StreamNode *walk;

    if (owner[0x13] == 0) {
        owner[0x13] = node;
        return;
    }
    walk = owner[0x13];
    while (walk->next != 0 && walk != node)
        walk = walk->next;
    if (walk == node) {
        func_020E8(0x4C, 0, 0, 0, 0);
        return;
    }
    walk->next = node;
}

/* @0x195d8 snd989_export69: field 8 of a voice record. */
s32 snd989_export69(s32 voice)
{
    return D_2535C[voice].unk08;
}

/* @0x195fc func_195FC: byte 0x1a of a voice record. */
u8 func_195FC(s32 voice)
{
    return D_2535C[voice].unk1a;
}

/* @0xea8c func_0EA8C: take a record off its owner's list (linked through +0xc) and clear bit 0
   of its first word. */

void func_0EA8C(ListOwner *owner, ListRecord *record)
{
    s32 state;
    s32 nested;
    ListRecord *walk;

    if (record != 0) {
        nested = CpuSuspendIntr(&state);
        record->flags &= ~1;
        if (record == owner->list) {
            owner->list = record->next;
        } else {
            for (walk = owner->list; walk != 0; ) {
                if (walk->next == record) {
                    walk->next = record->next;
                    walk = 0;
                } else {
                    walk = walk->next;
                }
            }
        }
        if (nested == 0)
            CpuResumeIntr(state);
    }
}

/* @0x10cc4 snd989_export53: how many parts a playing stream sound has. */
typedef struct StreamPart { u8 unk00[0x10]; struct StreamPart *next; } StreamPart;
typedef struct { s32 handle; s32 *sound; u8 unk08[0x0E]; u8 flags16; u8 unk17[0x35]; s32 unk4c; StreamPart *parts; } StreamHandler;

s32 snd989_export53(u32 handle)
{
    s32 count = 0;
    StreamHandler *handler;
    StreamPart *part;

    snd_LockMasterTick(0x51);
    handler = (StreamHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return 0;
    }
    if (*handler->sound & 0x12)
        count = 1;
    if (handler->unk4c != 0)
        count++;
    for (part = handler->parts; part != 0; part = part->next)
        count++;
    snd_UnlockMasterTick();
    return count;
}

/* @0x119f4 snd989_export55 */
void snd989_export55(u32 handle)
{
    StreamHandler *handler;

    snd_LockMasterTick(0x54);
    handler = (StreamHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    snd989_export54(handle, 0, 0);
    handler->flags16 = handler->flags16 | 4;
    snd_UnlockMasterTick();
}

/* ------------------------------------------------------------------------------------------
   Part 5: the remaining functions, smallest first.
   ------------------------------------------------------------------------------------------ */

/* @0x6f20 func_06F20: five-argument pass-through to snd_GetSoundUserData. */
s32 func_06F20(s32 a, s32 b, s32 c, s32 d, s32 e)
{
    return snd_GetSoundUserData(a, b, c, d, e);
}

/* @0x3948 func_03948 */
/* The reverb depth glides: one record (the layout of a ListRecord, 0x24 bytes) per core and
   side (0 left, 1 right). `step` is the change per tick (0 = no glide), `target` the depth to
   reach. */
extern ListRecord D_1E68C[2][2];

void func_03948(s32 index)
{
    D_1E68C[index][0].step = 0;
    D_1E68C[index][1].step = 0;
}

/* @0x45c0 snd_GetSharedRegister: registers are numbered from 1; 32 of them. */
extern s8 D_1D810[32];

s8 snd_GetSharedRegister(s32 number)
{
    number--;
    if ((u32)number >= 32)
        return 0;
    return D_1D810[number];
}

/* @0x45ec snd_SetSharedRegister */
void snd_SetSharedRegister(s32 number, s8 value)
{
    number--;
    if ((u32)number < 32)
        D_1D810[number] = value;
}

/* @0x10324 snd_SetVAGStreamChannelRange */
typedef struct { s16 first; s16 last; } ChannelRange;
extern ChannelRange D_1E2AC[16];

void snd_SetVAGStreamChannelRange(s32 stream, s32 first, s32 last)
{
    if (stream < 16) {
        D_1E2AC[stream].first = first;
        D_1E2AC[stream].last = last;
    }
}

/* @0x185dc func_185DC */
extern s32 D_1E3A8;

s32 func_185DC(void)
{
    if (valloc_locked == 0)
        return 0;
    D_1E3A8++;
    return 1;
}

/* @0x6eec func_06EEC: seven-argument pass-through to export 105. */
void func_06EEC(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f, s16 g)
{
    snd989_export105(a, b, c, d, e, f, g);
}

/* @0x7704 func_07704: thread body. Each wake-up runs func_0F884 and signals D_1D8E8. */
void func_07704(void)
{
    for (;;) {
        SleepThread();
        func_0F884();
        SignalSema(D_1D8E8);
    }
}

/* @0x18504 snd989_export96: voice range for a group, clamped to 0..47. */
extern ChannelRange D_1E3BC[];

void snd989_export96(s32 group, s32 first, s32 last)
{
    if (first < 0)
        first = 0;
    if (last >= 48)
        last = 47;
    D_1E3BC[group].first = first;
    D_1E3BC[group].last = last;
}

/* @0x3f70 func_03F70 */
s32 func_03F70(s32 a, s32 b, s32 c, s32 d, s16 e, s16 f)
{
    return func_04380(a, b, c, d, e, f, -1, -1);
}

/* @0x92dc snd989_export14 */
extern void func_0A0C0();

void snd989_export14(s32 block)
{
    func_0A0C0();
    D_1D984(block);
}

/* @0xa1c8 func_0A1C8: find the record whose field 8 is `key` on the first_block list. */
typedef struct Rec994 { s32 unk00; s32 unk04; s32 key; struct Rec994 *next; } Rec994;

Rec994 *func_0A1C8(s32 key)
{
    Rec994 *walk = first_block;

    while (walk != 0 && walk->key != key)
        walk = walk->next;
    return walk;
}

/* @0xe9c4 func_0E9C4: first record on the owner's list with any of the given flag bits. */
ListRecord *func_0E9C4(ListOwner *owner, s32 mask)
{
    ListRecord *walk = owner->list;

    while (walk != 0 && !(walk->flags & mask))
        walk = walk->next;
    return walk;
}

/* @0xf414 func_0F414: first block on a chain (linked through +0x14) of at least `size`. */
typedef struct FreeBlock { s32 unk00; u32 size; s32 unk08[3]; struct FreeBlock *next; } FreeBlock;

FreeBlock *func_0F414(FreeBlock *block, u32 size)
{
    if (block == 0)
        return 0;
    if (block->size < size)
        return func_0F414(block->next, size);
    return block;
}

/* @0x13470 snd989_export66: last CD error. */
extern s32 D_1E340;

s32 snd989_export66(void)
{
    if (D_1E340 == 0)
        return sceCdGetError();
    return D_1E328;
}

/* @0x12ad8 snd989_export99: 1 if the sound has flag 8 set, 0 if not, -1 if no such sound. */
s32 snd989_export99(u32 handle)
{
    SoundHandler *handler = snd_FindHandler(handle);

    if (handler == 0)
        return -1;
    if (handler->flags16 & 8)
        return 1;
    return 0;
}

/* @0x905c snd989_export12 */
s32 snd989_export12(char *name, s32 offset)
{
    s32 result;

    if (data_open_file(name, offset) == 0)
        return 0;
    result = func_09180();
    data_close();
    return result;
}

/* @0x9298 snd989_export13 */
s32 snd989_export13(char *data, s32 size)
{
    s32 result;

    if (data_open_memory(data, size) == 0)
        return 0;
    result = func_09180();
    data_close();
    return result;
}

/* The two bank lists (first_bank and D_1D990) are linked through +0x30. */
typedef struct Bank {
    u32 magic;                     /* 0x00: "SBlk" for the block-sound format */
    u8 unk04[8];
    u32 unk0c;                     /* 0x0c: four-character block id (unsigned); looked up by func_09E08 */
    s8 unk10;                      /* 0x10: looked up by func_09F0C */
    u8 unk11[3];
    s16 midi_sounds;               /* 0x14: number of 0x1c-byte sounds (other formats) */
    s16 block_sounds;              /* 0x16: number of 12-byte sounds ("SBlk") */
    u8 unk18[4];
    u8 *sounds;                    /* 0x1c */
    u8 unk20[4];
    s32 spu_address;               /* 0x24 */
    u8 unk28[4];
    s32 spu_size;                  /* 0x2c */
    struct Bank *next;             /* 0x30 */
} Bank;
#define BANKS_B ((Bank *)D_1D990)

/* @0x9ec8 func_09EC8: bank on the second list whose field 0xc is `key`. */
Bank *func_09EC8(s32 key)
{
    Bank *bank;

    for (bank = BANKS_B; bank != 0; bank = bank->next) {
        if (bank->unk0c == key)
            return bank;
    }
    return bank;
}

/* @0x9f60 func_09F60: bank on the second list whose byte 0x10 is `key`. */
Bank *func_09F60(s8 key)
{
    Bank *bank;

    for (bank = BANKS_B; bank != 0; bank = bank->next) {
        if (bank->unk10 == key)
            return bank;
    }
    return bank;
}

/* @0x9e08 func_09E08: the same search as func_09EC8, first list first. */
Bank *func_09E08(s32 key)
{
    Bank *bank;

    for (bank = first_bank; bank != 0; bank = bank->next) {
        if (bank->unk0c == key)
            return bank;
    }
    return func_09EC8(key);
}

/* @0x9f0c func_09F0C: the same search as func_09F60, first list first. */
Bank *func_09F0C(s8 key)
{
    Bank *bank;

    for (bank = first_bank; bank != 0; bank = bank->next) {
        if (bank->unk10 == key)
            return bank;
    }
    return func_09F60(key);
}

/* @0x8f2c func_08F2C: 1 if `bank` is on the first list. */
s32 func_08F2C(Bank *bank)
{
    Bank *walk = first_bank;

    if (bank == 0 || bank == (Bank *)-1)
        return 0;
    for (; walk != 0; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* @0x900c func_0900C: 1 if `bank` is on the second list. */
s32 func_0900C(Bank *bank)
{
    Bank *walk = BANKS_B;

    if (bank == 0 || bank == (Bank *)-1)
        return 0;
    for (; walk != 0; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* @0x17768 func_17768: scale a volume. Negative = use the magnitude as is; 0x7fffffff = use
   the default; anything else is multiplied by 127/1024. The result is capped at 127. */
s32 func_17768(s32 normal, s32 volume)
{
    if (volume < 0)
        volume = -volume;
    else if (volume != 0x7FFFFFFF)
        volume = (volume * 127) >> 10;
    else
        volume = normal;
    if (volume >= 0x80)
        volume = 0x7F;
    return volume;
}

/* @0x177ac func_177AC: bring a pan angle into 0..359. -1 = 0, -2 = use the default. */
s32 func_177AC(s32 normal, s32 pan)
{
    if (pan == -1)
        pan = 0;
    else if (pan == -2)
        pan = normal;
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    return pan;
}

/* @0xe9fc func_0E9FC: claim a free record from the pool of 64 at D_2386C. */
typedef struct { s32 flags; s32 unk04; s32 unk08; s32 next; u8 unk10[0x14]; } PoolRecord;
extern PoolRecord D_2386C[64];

PoolRecord *func_0E9FC(void)
{
    s32 i;

    for (i = 0; i < 64; i++) {
        if (!(D_2386C[i].flags & 1)) {
            D_2386C[i].flags = 1;
            D_2386C[i].next = 0;
            return &D_2386C[i];
        }
    }
    return 0;
}

/* @0xea44 func_0EA44: put a record at the end of its owner's list. */
void func_0EA44(ListOwner *owner, ListRecord *record)
{
    ListRecord *walk;

    if (owner->list == 0) {
        owner->list = record;
        return;
    }
    walk = owner->list;
    while (walk->next != 0)
        walk = walk->next;
    walk->next = record;
}

/* @0x4380 func_04380: build the parameter block func_03FA8 takes and call it. */
typedef struct {
    s32 unk00[2];
    s32 unk08;
    s32 unk0c;
    u8 unk10[0x10];
    s16 unk20;
    s16 unk22;
    s32 unk24;
    s32 unk28;
    s32 unk2c;
} PlayParams;

s32 func_04380(s32 a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, s16 h)
{
    PlayParams params;

    params.unk08 = c;
    params.unk0c = d;
    params.unk28 = 0x3C;
    params.unk20 = e;
    params.unk22 = f;
    return func_03FA8(a, b, g, h, &params);
}

/* @0xc0b0 snd989_export25: the handle itself if it still names a live sound, else 0. */
u32 snd989_export25(u32 handle)
{
    if (handle == 0)
        return 0;
    if (handle == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    if (snd_FindHandler(handle) != 0)
        return handle;
    return 0;
}

/* @0xd6a8 func_0D6A8: reset `count` handlers of `size` bytes each; `type` goes in bits 24-31
   of the handle and the index in bits 16-23. */
void func_0D6A8(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 i;

    for (i = 0; i < count; i++) {
        handler->handle = (i << 16) | (type << 24) | 1;
        handler->sound = 0;
        *(s32 *)handler->unk08 = 0;
        handler->flags16 = 0;
        handler->unk17 = 0;
        handler->voices[1] = 0;
        handler->voices[0] = 0;
        handler = (SoundHandler *)((u8 *)handler + size);
    }
}

/* @0x6e9c func_06E9C: register the export table once. */
extern s32 D_1D8E4;
extern s32 D_1B4FC;                /* the export table */

s32 func_06E9C(void)
{
    s32 registered;

    if (D_1D8E4 == 0 && RegisterLibraryEntries(&D_1B4FC) != 0) {
        registered = 1;
    } else {
        registered = 0;
        D_1D8E4 = 1;
    }
    return registered;
}

/* @0xed20 func_0ED20: empty the block table and start the heap. */
extern s32 D_1E210;

void func_0ED20(void)
{
    s32 i;

    D_1E210 = 0;
    for (i = 0x80; i >= 0; i--)
        D_2416C[i].used = 0;
    func_0EF68(0x5040, 0x1FAFBF);
}

/* @0x2260 func_02260: map 0..2047 onto -32767..32767 around 1024. */
s32 func_02260(s32 unused, s32 value)
{
    if (value < 0x400)
        return (value * 0x7FFF) / 1023;
    return ((value - 0x400) * 0x7FFF) / 1024 - 0x7FFF;
}

/* @0x670c func_0670C */
void func_0670C(u32 handle, s32 value)
{
    SoundHandler *handler = snd_FindHandler(handle);

    if (handler != 0) {
        handler->unk34 = value / 128;
        handler->unk35 = value % 128;
        func_0685C(handler);
    }
}

/* @0xcda8 snd989_export123 */
extern s32 D_1E1C4;

void snd989_export123(s32 on)
{
    u16 value;

    D_1E1C4 = on;
    value = sceSdGetParam(0x801);
    if (D_1E1C4 == 0)
        value &= 0xFFFC;
    else
        value |= 3;
    sceSdSetParam(0x801, value);
}

/* @0x12fa8 snd_StreamSafeCdBreak */
s32 snd_StreamSafeCdBreak(void)
{
    if (D_1E340 == 0)
        return sceCdBreak();
    if (D_1E314 == 0)
        return 1;
    D_1E320 = 1;
    return 1;
}

/* @0x7738 func_07738: timer handler; wakes the thread named by its argument.
   tick_stop_request has to be a volatile access here for the delay slots to stay empty as in
   retail, but must not be volatile in snd989_export7 (there the store sits in a delay slot),
   so the qualifier is put on this access only. How the original declared it is not known. */
typedef struct { s32 *thread; s32 again; } AlarmArg;

s32 func_07738(AlarmArg *arg)
{
    iWakeupThread(*arg->thread);
    if (*(volatile s32 *)&tick_stop_request != 0) {
        *(volatile s32 *)&tick_stop_request = 0;
        return 0;
    }
    return arg->again;
}

/* @0xc004 snd989_export24 */
s32 snd989_export24(u32 *bank, s32 b, s32 c, s32 d, s16 e, s16 f)
{
    if (bank == (u32 *)-1)
        bank = (u32 *)D_1D990;
    if (bank == 0)
        return 0;
    if (*bank != 0x6B6C4253)               /* "SBlk" */
        return 0;
    return func_03F70(bank, b, c, d, e, f);
}

/* Grains that work on registers take register numbers as signed bytes: 0 and up name one of
   the sound's own four registers, negative numbers name shared register ~n. */

/* @0x54e0 grain30_SET_REGISTER: byte 0 = register, byte 1 = value. */
s32 grain30_SET_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    if (grain[0] >= 0)
        handler->registers[grain[0]] = grain[1];
    else
        D_1D810[~grain[0]] = grain[1];
    return 0;
}

/* @0x5a08 grain40_ADD_REGISTER: byte 0 = amount, byte 1 = register; the sum is kept in
   -128..127.
   Matched in the seventy-seventh pass (15 -> 0 words) by writing it the way the matched
   grain32_INC_REGISTER and grain33_DEC_REGISTER are written: each arm reads, clamps and
   stores its own register. Retail has one shared tail (clamps and store, the address in
   a1), so the compiler merges the two arms' identical tails. Before (15 words, registers
   only): one register pointer set in an if / else and the tail written once; the
   seventy-seventh pass also tried that pointer without the `base` local and with the sum
   written `grain[0] + *reg` (18 each). */
s32 grain40_ADD_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 value;

    if (grain[1] >= 0) {
        value = handler->registers[grain[1]] + grain[0];
        if (value >= 0x80)
            value = 0x7F;
        if (value < -0x80)
            value = -0x80;
        handler->registers[grain[1]] = value;
    } else {
        value = D_1D810[~grain[1]] + grain[0];
        if (value >= 0x80)
            value = 0x7F;
        if (value < -0x80)
            value = -0x80;
        D_1D810[~grain[1]] = value;
    }
    return 0;
}

/* @0x5afc grain44_COPY_REGISTER: byte 0 = source, byte 1 = destination. */
s32 grain44_COPY_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s8 value;

    if (grain[0] >= 0)
        value = handler->registers[grain[0]];
    else
        value = D_1D810[~grain[0]];
    if (grain[1] >= 0)
        handler->registers[grain[1]] = value;
    else
        D_1D810[~grain[1]] = value;
    return 0;
}

/* @0x55b0 grain32_INC_REGISTER: add 1, stopping at 127. */
s32 grain32_INC_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 value;

    if (grain[0] >= 0) {
        value = handler->registers[grain[0]] + 1;
        if (value >= 0x80)
            value = 0x7F;
        handler->registers[grain[0]] = value;
    } else {
        value = D_1D810[~grain[0]] + 1;
        if (value >= 0x80)
            value = 0x7F;
        D_1D810[~grain[0]] = value;
    }
    return 0;
}

/* @0x5620 grain33_DEC_REGISTER: subtract 1, stopping at -128. */
s32 grain33_DEC_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 value;

    if (grain[0] >= 0) {
        value = handler->registers[grain[0]] - 1;
        if (value < -0x80)
            value = -0x80;
        handler->registers[grain[0]] = value;
    } else {
        value = D_1D810[~grain[0]] - 1;
        if (value < -0x80)
            value = -0x80;
        D_1D810[~grain[0]] = value;
    }
    return 0;
}

/* @0xd6f4 func_0D6F4: reset the 64 block-sound handlers, the record pool and the active list. */
extern SoundHandler D_1EF6C;
extern SoundHandler *D_1E1F4;      /* last handler on the active list */

void func_0D6F4(void)
{
    s32 i;

    func_0D6A8(&D_1EF6C, 0x40, 5, 0x124);
    for (i = 0; i < 64; i++) {
        D_2386C[i].flags = 0;
        D_2386C[i].next = 0;
    }
    D_1E1F4 = 0;
    active_handlers = 0;
}

/* @0xf540 snd989_export108: the first block record in use at or after `index`; gives its
   first field through `out` and returns its size, or 0 when there is none. */
s32 snd989_export108(s32 index, s32 *out)
{
    s32 i;
    typeof(&D_2416C[0]) record = D_2416C;

    for (i = index; i < 0x81; i++) {
        if (record[i].used != 0) {
            *out = record[i].unk00;
            return record[i].size;
        }
    }
    return 0;
}

/* @0xbb24 func_0BB24: pick the pan table. 0 and anything unknown = D_1DBF0, 1 = D_1DEC0. */
extern s32 D_1DBF0[0xB4];
extern s32 D_1DEC0[];

void func_0BB24(s32 which)
{
    switch (which) {
    case 0:
        snd989_export92(D_1DBF0);
        break;
    case 1:
        snd989_export92(D_1DEC0);
        break;
    default:
        snd989_export92(D_1DBF0);
        break;
    }
}

/* @0xc520 snd989_export33 */
void snd989_export33(u32 handle, s32 value)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x504);
    if (type == 5)
        func_0670C(handle, value);
    snd_UnlockMasterTick();
}

/* @0xc74c snd989_export117 */
void snd989_export117(u32 handle, char *data)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x509);
    if (type == 5)
        func_046F8(handle, data);
    snd_UnlockMasterTick();
}

/* @0xc580 snd989_export36 */
void snd989_export36(u32 handle, s16 value)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x505);
    if (type == 5)
        func_06764(handle, value);
    snd_UnlockMasterTick();
}

/* @0xf4d8 snd989_export104: print every block record in use. */
void snd989_export104(void)
{
    s32 i;

    for (i = 0; i <= 0x80; i++) {
        if (D_2416C[i].used != 0)
            printf("\nFree SPU Block at -> %u (0x%x) size -> %d\n\n", D_2416C[i].unk00, D_2416C[i].unk00, D_2416C[i].size);
    }
}

/* @0x4618 func_04618: read one of a playing sound's four registers. */
s8 func_04618(u32 handle, u32 number)
{
    BlockSoundHandler *handler;
    s8 value;

    if (number >= 4)
        return 0;
    snd_LockMasterTick(0x1C);
    handler = (BlockSoundHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return 0;
    }
    value = handler->registers[number];
    snd_UnlockMasterTick();
    return value;
}

/* @0x1a3b8 func_1A3B8 */
typedef struct { s32 unk00; u8 unk04[0x14]; } Record18;
extern Record18 D_25DDC[4];
extern s32 D_1E49C[15];

void func_1A3B8(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
        D_25DDC[i].unk00 = -1;
    for (i = 0; i < 15; i++)
        D_1E49C[i] = 0x10000;
}

/* @0x148 snd989_export95: find a plug-in record by key on the D_1C640 list. */
typedef struct Plugin { s32 key; s32 unk04; struct Plugin *next; } Plugin;
extern Plugin *D_1C640;

Plugin *snd989_export95(s32 key)
{
    Plugin *walk;

    for (walk = D_1C640; walk != 0; walk = walk->next) {
        if (walk->key == key)
            return walk;
    }
    return walk;
}

/* @0x517c func_0517C: index of the 12-byte entry at `entry` in a table of `count` entries,
   or -1. */
typedef struct { u8 unk00[0x16]; s16 count; u8 unk18[4]; u8 *entries; } EntryTable;

s32 func_0517C(EntryTable *table, u8 *entry)
{
    s32 i;

    for (i = 0; i < table->count; i++) {
        if (&table->entries[i * 12] == entry)
            return i;
    }
    return -1;
}

/* @0xe650 func_0E650: stop the child of `handler` that plays `sound`.
   Retail enters the loop at its test and does not repeat the test before the loop. Written
   as a jump into a do-while because no plain while or for loop tried gives that layout; the
   original loop statement is not known. */
s32 func_0E650(SoundHandler *handler, void *sound)
{
    handler = handler->first_child;
    goto test;
    do {
        if (handler->sound == sound) {
            snd_StopHandler(handler, 1, 0, 0);
            return 1;
        }
        handler = handler->sibling;
test:;
    } while (handler != 0);
    return 0;
}

/* @0x11a68 func_11A68: 1 if the buffer being read (D_1E354) belongs to this stream. */
typedef struct StreamBuf { u8 unk00[0x10]; u8 first[0x2C]; u8 second[0x8C]; struct StreamBuf *next; } StreamBuf;
typedef struct { s32 unk00; StreamBuf *buffers; } StreamOwner;
extern u8 *D_1E354;

s32 func_11A68(StreamOwner *owner)
{
    StreamBuf *buffer;

    if (D_1E354 == 0)
        return 0;
    for (buffer = owner->buffers; buffer != 0; buffer = buffer->next) {
        if (D_1E354 == buffer->first || D_1E354 == buffer->second)
            return 1;
    }
    return 0;
}

/* @0xba74 func_0BA74: next 16-bit random number (additive generator over 250 words, tap 103). */
extern s16 D_1D9F0;
extern u16 D_1D9F4[250];

s32 func_0BA74(void)
{
    s32 other;
    u16 value;

    if (D_1D9F0 >= 147)
        other = D_1D9F0 - 147;
    else
        other = D_1D9F0 + 103;
    value = D_1D9F4[D_1D9F0] ^= D_1D9F4[other];
    if (D_1D9F0 >= 249)
        D_1D9F0 = 0;
    else
        D_1D9F0++;
    return value;
}

/* @0xdfd0 func_0DFD0: pause a sound, and its children when `children` is set. */
void func_0DFD0(SoundHandler *handler, s32 children)
{
    SoundHandler *child;

    if (children != 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                func_0DFD0(child, 1);
                child = child->sibling;
            } while (child != 0);
        }
    }
    handler->flags16 |= 2;
    func_19B80(handler);
}

/* @0xe03c func_0E03C: continue a paused sound, and its children when `children` is set. */
void func_0E03C(SoundHandler *handler, s32 children)
{
    SoundHandler *child;

    if (children != 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                func_0E03C(child, 1);
                child = child->sibling;
            } while (child != 0);
        }
    }
    func_19E18(handler);
    handler->flags16 &= 0xFD;
}

/* @0x4990 func_04990: index of the first grain of type 0x2b in the handler's sound, or -1 if
   there is none or it is the last grain. */
typedef struct { s32 unk00; s8 count; u8 unk05[3]; u8 *grains; } BlockSound;

s32 func_04990(SoundHandler *handler)
{
    BlockSound *sound = (BlockSound *)handler->sound;
    s32 i;

    for (i = 0; i < sound->count; i++) {
        if (sound->grains[i * 8 + 3] == 0x2B) {
            if (i == sound->count - 1)
                return -1;
            return i;
        }
    }
    return -1;
}

/* @0x1b0c func_01B0C: the loader's RPC thread (server 0x123457). */
extern u8 D_1E57C[];
extern s32 *snd_loader_rpc_dispatch();

s32 func_01B0C(void)
{
    s32 queue[6];
    s32 server[17];

    sceSifInitRpc(0);
    sceSifSetRpcQueue(queue, GetThreadId());
    sceSifRegisterRpc(server, 0x123457, snd_loader_rpc_dispatch, D_1E57C, 0, 0, queue);
    sceSifRpcLoop(queue);
    return 0;
}

/* @0x4684 func_04684: write one of a playing sound's four registers. */
void func_04684(u32 handle, u32 number, s8 value)
{
    BlockSoundHandler *handler;

    if (number >= 4)
        return;
    snd_LockMasterTick(0x1D);
    handler = (BlockSoundHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    handler->registers[number] = value;
    snd_UnlockMasterTick();
}

/* @0x9e54 func_09E54: bank on the second list with flag 0x100 whose data block carries the
   same two id words as `id`. */
struct BankB { u8 unk00[8]; s32 flags; u8 unk0c[0x24]; struct BankB *next; s32 unk34; s32 *data; };

struct BankB *func_09E54(s32 *id)
{
    struct BankB *bank;

    for (bank = (struct BankB *)D_1D990; bank != 0; bank = bank->next) {
        if ((bank->flags & 0x100) && bank->data[0] == id[0] && bank->data[1] == id[1])
            return bank;
    }
    return bank;
}

/* @0xc664 snd989_export115 */
s32 snd989_export115(u32 handle, u32 number)
{
    s32 type = (handle >> 24) & 0x1F;
    s32 value = 0;

    snd_LockMasterTick(0x507);
    if (type == 5)
        value = func_04618(handle, number);
    snd_UnlockMasterTick();
    return value;
}

/* @0xc6d8 snd989_export116 */
void snd989_export116(u32 handle, u32 number, s8 value)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x508);
    if (type == 5)
        func_04684(handle, number, value);
    snd_UnlockMasterTick();
}

/* @0x19574 func_19574: for a voice in state 1, ticks since the value saved at +0x1c; else 0. */
s32 func_19574(s32 voice)
{
    if (D_2535C[voice].unk08 == 1)
        return snd989_export70() - D_2535C[voice].unk1c;
    return 0;
}

/* @0xca98 func_0CA98: as func_09E54, but returns 0 when nothing is found. */
struct BankB *func_0CA98(s32 *id)
{
    struct BankB *bank;

    for (bank = (struct BankB *)D_1D990; bank != 0; bank = bank->next) {
        if ((bank->flags & 0x100) && bank->data[0] == id[0] && bank->data[1] == id[1])
            return bank;
    }
    return 0;
}

/* @0xd968 func_0D968: get a free block-sound handler. A sound with flag 8 first goes through
   func_0D82C, which may refuse (result 0) or name a playing sound to stop. */
typedef struct { u8 unk00[6]; u16 flags; } SoundHeader;

SoundHandler *func_0D968(SoundHeader *sound, s32 b, s32 c)
{
    SoundHandler *old;

    if (sound != 0 && (sound->flags & 8)) {
        if (func_0D82C(sound, b, c, &old) == 0)
            return 0;
        if (old != 0)
            snd_StopHandler(old, 1, 0, 1);
    }
    return (SoundHandler *)func_0D750(&D_1EF6C, 0x40, 5, 0x124);
}

/* @0x53e4 grain28_PB: pitch bend from a signed byte; -128..127 becomes -32768..32767. */
s32 grain28_PB(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 bend;

    if (grain[0] < 0)
        bend = -(-(grain[0] * 0x8000) / 128);
    else
        bend = (grain[0] * 0x7FFF) / 127;
    func_06764(handler->handle, (s16)bend);
    return 0;
}

/* @0xe6a8 func_0E6A8: number of the first voice at or after `start` that the handler owns,
   or -1. The 48 voices are two 24-bit masks.
   The masked word goes into a variable before it is tested; core and bit number are
   variables (`core = i / 24; number = i % 24;`), as everywhere in this module. */
s32 func_0E6A8(SoundHandler *handler, s32 start)
{
    s32 i;
    s32 bit;

    for (i = start; i < 48; i++) {
        s32 core = i / 24;
        s32 number = i % 24;
        bit = handler->voices[core] & (1 << number);
        if (bit != 0)
            return i;
    }
    return -1;
}

/* @0x46f8 func_046F8: set all four registers of a playing sound. */
void func_046F8(u32 handle, s8 *values)
{
    BlockSoundHandler *handler;
    s32 i;

    snd_LockMasterTick(0x1E);
    handler = (BlockSoundHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    for (i = 0; i < 4; i++)
        handler->registers[i] = values[i];
    snd_UnlockMasterTick();
}

/* @0x6764 func_06764: set a sound's pitch bend, children first. */
void func_06764(u32 handle, s16 bend)
{
    SoundHandler *handler = snd_FindHandler(handle);
    SoundHandler *child;

    if (handler != 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                func_06764(child->handle, bend);
                child = child->sibling;
            } while (child != 0);
        }
        handler->unk42 = bend;
        func_0685C(handler);
    }
}

/* @0x67e0 func_067E0: the same for the value at +0x46. */
void func_067E0(u32 handle, s16 value)
{
    SoundHandler *handler = snd_FindHandler(handle);
    SoundHandler *child;

    if (handler != 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                func_067E0(child->handle, value);
                child = child->sibling;
            } while (child != 0);
        }
        handler->unk46 = value;
        func_0685C(handler);
    }
}

/* @0x8080 snd989_export110: call the load callback for every bank on the second list. */
void snd989_export110(void)
{
    Bank *bank;

    if (D_1C614 != 0 && *(void (**)())D_1C614 != 0) {
        for (bank = BANKS_B; bank != 0; bank = bank->next)
            (*(void (**)())D_1C614)(bank, 1);
    }
}

/* @0xacac func_0ACAC: clear the movie buffer and start it playing. */
extern s32 D_1D9E0;
extern s32 D_1D9C4;

void func_0ACAC(void)
{
    s32 *word;
    s32 count;
    s32 i;

    if (D_1D9E0 != 3) {
        word = (s32 *)D_1D9B8;
        count = D_1D9C4 / 4;
        for (i = 0; i < count; i++)
            word[i] = 0;
        sceSdBlockTrans(movie_dma_channel, 0, D_1D9B8, 0x400);
    }
}

/* @0xd470 snd_SetReverbDepth */
void snd_SetReverbDepth(s32 cores, s32 left, s32 right)
{
    if (cores & 1) {
        func_03948(0);
        func_0D4EC(0, left, right);
    }
    if (cores & 2) {
        func_03948(1);
        func_0D4EC(1, left, right);
    }
}

/* @0x17064 func_17064: put a part at the end of a stream handler's part list. */
void func_17064(StreamHandler *handler, StreamPart *part)
{
    StreamPart *walk;
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    walk = handler->parts;
    if (walk == 0) {
        handler->parts = part;
    } else {
        while (walk->next != 0)
            walk = walk->next;
        walk->next = part;
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x186e4 snd989_export73: clear a voice's bit in D_1E544. */
extern s32 D_1E544[2];

void snd989_export73(s32 voice)
{
    s32 core = voice / 24;
    s32 bit = voice % 24;

    func_1A1C8(voice);
    D_1E544[core] &= ~(1 << bit);
}

/* @0xa838 func_0A838: sleep until both words at spu_dma_in_use are 0. */
extern s32 D_1D948;

void func_0A838(void)
{
    while (spu_dma_in_use[0] != 0 || spu_dma_in_use[1] != 0) {
        D_1D948 = GetThreadId();
        SleepThread();
    }
    D_1D948 = 0;
}

/* @0xc5e4 snd989_export38 */
void snd989_export38(u32 handle, s16 value)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x506);
    if (type != 4) {
        if (type == 5)
            func_067E0(handle, value);
    } else {
        func_18028(handle, value);
    }
    snd_UnlockMasterTick();
}

/* @0x1974 func_01974: the command RPC thread (server 0x123456). */
extern void *D_1C634;

s32 func_01974(void)
{
    s32 queue[6];
    s32 server[17];

    *result_buffer = -1;
    sceSifInitRpc(0);
    sceSifSetRpcQueue(queue, GetThreadId());
    sceSifRegisterRpc(server, 0x123456, snd_rpc_dispatch, D_1C634, 0, 0, queue);
    sceSifRpcLoop(queue);
    return 0;
}

/* @0x545c grain29_ADD_PB: add a signed byte's worth of pitch bend, kept in -32768..32767. */
typedef struct { s32 handle; u8 unk04[0x32]; s16 bend; } BendHandler;

s32 grain29_ADD_PB(BendHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 bend = handler->bend + (grain[0] * 0x7FFF) / 127;

    if (bend > 0x7FFF)
        bend = 0x7FFF;
    if (bend < -0x8000)
        bend = -0x8000;
    func_06764(handler->handle, (s16)bend);
    return 0;
}

/* @0xdf4c func_0DF4C: stop the handler a handle names, without checking that it is live.
   Type 4 handlers are 0x58 bytes each at D_1E2EC; type 5 are 0x124 bytes each at D_1EF6C. */
typedef struct { s32 handle; void *sound; u8 unk08[0x50]; } Handler58;
extern Handler58 *D_1E2EC;         /* the stream handlers */
extern s32 D_1E2F0;                /* how many */

void func_0DF4C(u32 handle, s32 a1, s32 a2, s32 a3)
{
    s32 index = (handle >> 16) & 0xFF;
    s32 type = (handle >> 24) & 0x1F;
    SoundHandler *handler;

    if (type != 4) {
        if (type != 5)
            return;
        handler = (SoundHandler *)((u8 *)&D_1EF6C + index * 0x124);
    } else {
        handler = (SoundHandler *)&D_1E2EC[index];
    }
    snd_StopHandler(handler, a1, a2, a3);
}

/* @0x1a334 snd989_export91 */

void snd989_export91(s32 core, s32 voice)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    keyon_pending[core] &= ~(1 << voice);
    keyoff_pending[core] |= 1 << voice;
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x2428 func_02428: take an LFO off the active list. */
extern s32 D_1D7F4;                /* number of active LFOs */

void func_02428(Lfo *lfo)
{
    Lfo *walk;

    lfo->flags5 &= 0xFE;
    if (active_lfos == lfo) {
        active_lfos = lfo->next;
        D_1D7F4--;
        return;
    }
    walk = active_lfos;
    while (walk != 0 && walk->next != lfo)
        walk = walk->next;
    if (walk != 0) {
        walk->next = walk->next->next;
        D_1D7F4--;
    }
}

/* @0x786c func_0786C: interrupt handler for the end of an SPU transfer on core `core`.
   Every global it touches is accessed as volatile: retail leaves the delay slots after these
   stores empty and reads D_1D948 twice. The first store only matches when the array itself is
   declared volatile (index shifted before the table address is formed); a cast on the access
   does not give that order. The same array must NOT be volatile in snd989_export88/89, so
   the original most likely had this handler in another source file with its own volatile
   extern declarations. Here that is written as a second name for the same address
   (spu_dma_in_use_v), which is a device of this one-file source, not something retail has. */
s32 func_0786C(s32 core)
{
    extern volatile s32 spu_dma_in_use_v[2];   /* @0x1d934 spu_dma_in_use_v */

    spu_dma_in_use_v[core] = 0;
    if (core == 0)
        *(volatile s32 *)&D_1D93C = 1;
    else
        *(volatile s32 *)&D_1D940 = 1;
    iSignalSema(D_1D944);
    if (*(volatile s32 *)&D_1D948 > 0) {
        iWakeupThread(*(volatile s32 *)&D_1D948);
        D_1D948 = 0;
    }
    return 0;
}

/* @0xc7ac snd989_export39: looks the sound up and does nothing with it; always returns 0. */
s32 snd989_export39(u32 handle)
{
    s32 type = (handle >> 24) & 0x1F;

    snd_LockMasterTick(0x50A);
    switch (type) {
    case 5:
        snd_FindHandler(handle);
        break;
    case 0:
    case 1:
    case 2:
    case 4:
        snd_FindHandler(handle);
        break;
    }
    snd_UnlockMasterTick();
    return 0;
}

/* @0x11630 snd989_export51: call export 50 for every stream handler that has a sound. */
void snd989_export51(void)
{
    s32 i;

    for (i = 0; i < D_1E2F0; i++) {
        if (D_1E2EC[i].sound != 0)
            snd989_export50(D_1E2EC[i].handle);
    }
}

/* @0x1eb4 func_01EB4: the first number in a string (skips to the first digit or '-'). */
s32 func_01EB4(char *text)
{
    while (*text != '-' && ((u8)*text < '0' || (u8)*text > '9') && *text != 0)
        text++;
    if (*text == 0)
        return 0;
    return strtol(text, 0, 10);
}

/* @0x5048 grain22_LOOP_END: go back to the nearest LOOP_START (type 0x15) grain. */
s32 grain22_LOOP_END(SoundHandler *handler, BlockSound *sound, s8 *grain)
{
    s32 i;
    s32 found = 0;

    for (i = handler->next_grain - 1; i >= 0 && !found; i--) {
        if (sound->grains[i * 8 + 3] == 0x15) {
            handler->next_grain = i - 1;
            found = 1;
        }
    }
    if (!found) {
        func_020E8(8, 0, 0, 0, 0);
        return -1;
    }
    return 0;
}

/* @0x8f7c func_08F7C: unload a bank from the second list (error 0x16 if it is not on it). */
void func_08F7C(Bank *bank)
{
    if (func_0900C(bank) == 0) {
        func_020E8(0x16, 0, 0, 0, 0);
        return;
    }
    if (D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(bank, 0);
    }
    func_09B8C(bank);
    D_1D984(bank);
}

extern u8 *D_1E35C[2];

/* @0x11ac4 func_11AC4: 1 if either of the two entries of D_1E35C points at the first (+0x10) or
   second (+0x3c) part of one of the owner's buffers. The parts are compared by address. */
s32 func_11AC4(StreamOwner *owner)
{
    StreamBuf *buffer;

    if (D_1E35C[0] == 0 && D_1E35C[1] == 0)
        return 0;
    for (buffer = owner->buffers; buffer != 0; buffer = buffer->next) {
        if (D_1E35C[0] == buffer->first || D_1E35C[0] == buffer->second
         || D_1E35C[1] == buffer->first || D_1E35C[1] == buffer->second)
            return 1;
    }
    return 0;
}

/* @0x170e0 func_170E0: claim a free stream part from the pool of 64 at D_24E5C. */
typedef struct { s32 used; u8 unk04[0x0C]; s32 next; } PartRecord;
extern PartRecord D_24E5C[64];

PartRecord *func_170E0(void)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 i;

    for (i = 0; i < 64; i++) {
        if (D_24E5C[i].used == 0) {
            D_24E5C[i].used = 1;
            D_24E5C[i].next = 0;
            if (nested == 0)
                CpuResumeIntr(state);
            return &D_24E5C[i];
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return 0;
}

/* @0x551c grain31_SET_REGISTER_RAND: byte 0 = register, bytes 1 and 2 = lowest and highest
   value. */
s32 grain31_SET_REGISTER_RAND(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 value = grain[2] - grain[1] + 1;

    value = func_0BA74() % value + grain[1];
    if (grain[0] >= 0)
        handler->registers[grain[0]] = value;
    else
        D_1D810[~grain[0]] = value;
    return 0;
}

static __inline__ s32 pan_scale(s32 value, s32 mul, s32 div)
{
    return value * mul / div;
}

/* @0x6c28 func_06C28: squeeze a pan angle toward the front as `amount` falls from 854 to 170;
   at 170 or below the result is 0. Retail divides with a real divide instruction and compares
   against 170 held in a register, so both numbers were variables in the source. */
s32 func_06C28(s32 pan, s32 amount)
{
    s32 low = 170;
    if (amount < 854) {
        if (amount > low) {
            if (pan > 180)
                pan = 360 - pan_scale(360 - pan, amount - 170, 684);
            else
                pan = pan_scale(pan, amount - 170, 684);
        } else {
            pan = 0;
        }
    }
    return pan;
}

/* @0xf380 func_0F380: put a block into the free tree, ordered by size (smaller left at +0x10,
   others right at +0x14; parent at +0xc). */
typedef struct TreeBlock { s32 unk00; u32 size; s32 free; struct TreeBlock *parent; struct TreeBlock *left; struct TreeBlock *right; } TreeBlock;
extern s32 D_1E214;                /* number of free blocks */
#define FREE_ROOT (*(TreeBlock **)&D_1E210)

void func_0F380(TreeBlock *block)
{
    TreeBlock *walk;

    if (block == 0)
        return;
    walk = FREE_ROOT;
    block->free = 1;
    D_1E214++;
    if (walk == 0) {
        FREE_ROOT = block;
        block->parent = 0;
        return;
    }
    for (;;) {
        if (block->size < walk->size) {
            if (walk->left == 0) {
                walk->left = block;
                block->parent = walk;
                return;
            }
            walk = walk->left;
        } else {
            if (walk->right == 0) {
                walk->right = block;
                block->parent = walk;
                return;
            }
            walk = walk->right;
        }
    }
}

/* @0x2b24 func_02B24: advance an LFO by `ticks` and return its new level. */
extern s32 (*D_1D7F8[])();         /* the wave functions, by LFO type */

inline s32 func_02B24(Lfo *lfo, s32 ticks)
{
    s32 step = lfo->phase >> 16;
    s32 level;

    lfo->phase += lfo->rate * ticks;
    if (lfo->phase > 0x7FFFFFF)
        lfo->phase -= 0x8000000;
    level = D_1D7F8[lfo->type](lfo, step);
    if (lfo->flags4 & 1)
        level = -level;
    return level;
}

/* @0x7cb8 func_07CB8: remember the current read position of the data source. */
void func_07CB8(void)
{
    if (data_source != -1) {
        if (D_1D954 == 0) {
            if (D_1D970 == 0)
                D_1D968 = (u32)io_lseek(data_source, 0, 1);
            else
                D_1D978 = D_1D974;
        } else {
            D_1D964 = D_1D95C;
            D_1D968 = D_1D960;
        }
    }
}

/* @0x17edc func_17EDC: walk up to `count` nodes linked through +0xcc, storing each in *out.
   Returns 1 when `count` nodes passed func_17F74 (the node `last` passes regardless), else 0. */
typedef struct ChainNode { u8 unk00[0xCC]; struct ChainNode *chain; } ChainNode;

s32 func_17EDC(ChainNode *node, ChainNode *last, s32 count, ChainNode **out, s32 e)
{
    s32 result;

    for (;;) {
        *out = node;
        if (func_17F74(node, e) == 0 && node != last) {
            result = 0;
            break;
        }
        result = 1;
        if (count == 1)
            break;
        if (node->chain != 0) {
            node = node->chain;
            count--;
        } else {
            result = 0;
            break;
        }
    }
    return result;
}

/* @0x1846c snd989_export20: playback mode. Mode 1 gives every group voices 24..47 and group 1
   voices 0..23; any other mode gives every group all 48. */
extern s32 D_1E3B8;

void snd989_export20(s32 mode, s32 flag)
{
    s32 i;

    snd989_export123(flag);
    D_1E3B8 = mode;
    if (mode == 1) {
        for (i = 0; i < 16; i++) {
            D_1E3BC[i].first = 24;
            D_1E3BC[i].last = 47;
        }
        D_1E3BC[1].first = 0;
        D_1E3BC[1].last = 23;
        return;
    }
    for (i = 0; i < 16; i++) {
        D_1E3BC[i].first = 0;
        D_1E3BC[i].last = 47;
    }
}

/* @0x24b0 func_024B0: put an LFO on the active list (at most 10). Returns 0 if the list is
   full. */
s32 func_024B0(Lfo *lfo)
{
    Lfo *walk;

    if (lfo->flags5 & 1)
        return 1;
    if (D_1D7F4 == 10)
        return 0;
    D_1D7F4++;
    lfo->flags5 |= 1;
    lfo->next = 0;
    if (active_lfos == 0) {
        active_lfos = lfo;
        return 1;
    }
    walk = active_lfos;
    while (walk->next != 0)
        walk = walk->next;
    walk->next = lfo;
    return 1;
}

/* @0x50d8 grain23_LOOP_CONTINUE: skip forward to the next LOOP_END (type 0x16) grain. */
s32 grain23_LOOP_CONTINUE(SoundHandler *handler, BlockSound *sound, s8 *grain)
{
    s32 i;
    s32 found = 0;

    for (i = handler->next_grain + 1; i < sound->count && !found; i++) {
        if (sound->grains[i * 8 + 3] == 0x16) {
            handler->next_grain = i;
            found = 1;
        }
    }
    if (!found) {
        func_020E8(9, 0, 0, 0, 0);
        return -1;
    }
    return 0;
}

/* @0xc370 snd989_export34: a sound's bend range. Block-sound banks always answer 0x1e00. */
typedef struct { s32 type; s32 unk04; u8 unk08[6]; s8 unk0e; s8 unk0f; u8 unk10[0x0C]; } MidiSound;
typedef struct { u32 magic; u8 unk04[0x10]; s16 count; u8 unk16[6]; MidiSound *sounds; } MidiBank;

s32 snd989_export34(MidiBank *bank, s32 index)
{
    MidiSound *sound;

    if (bank == 0)
        return 0;
    if (bank->magic == 0x6B6C4253)
        return 0x1E00;
    if (index >= bank->count || index < 0)
        return 0;
    sound = &bank->sounds[index];
    if (sound->unk04 == 0)
        return 0;
    switch (sound->type) {
    case 1:
    case 2:
    case 3:
        return (sound->unk0e << 7) + sound->unk0f;
    }
    return 0;
}

/* @0x1a070 func_1A070: work out note and fine tune from a base note, a transpose and a pitch
   bend. The bend is scaled by the instrument's downward (byte 8) or upward (byte 9) range. */
typedef struct { u8 unk00[8]; s8 bend_down; s8 bend_up; } Tone;

void func_1A070(Tone *tone, s32 bend, s32 fine, s32 note, s32 transpose, s32 *out_note, s32 *out_fine)
{
    s32 pitch = (note << 7) + transpose + fine;

    if (bend < 0)
        pitch += (tone->bend_down * (bend << 7)) / 32768;
    else
        pitch += (tone->bend_up * (bend << 7)) / 32767;
    *out_note = pitch / 128;
    *out_fine = pitch % 128;
}

/* @0x0 snd989_export93: register a plug-in (error 1 if its key is already registered). */
typedef struct PluginFull { s32 key; s32 count; struct PluginFull *next; s32 unk0c; s32 (*functions[1])(); } PluginFull;

s32 snd989_export93(PluginFull *plugin)
{
    PluginFull *walk;

    if (snd989_export95(plugin->key) != 0) {
        func_020E8(1, plugin->key, plugin->key, 0, 0);
        return 0;
    }
    plugin->next = 0;
    plugin->unk0c = 0;
    if (D_1C640 == 0) {
        D_1C640 = (Plugin *)plugin;
    } else {
        walk = (PluginFull *)D_1C640;
        while (walk->next != 0)
            walk = walk->next;
        walk->next = plugin;
    }
    return 1;
}

/* @0xc838 snd989_export27: pause a sound. */
void snd989_export27(u32 handle)
{
    s32 type = (handle >> 24) & 0x1F;
    SoundHandler *handler;

    snd_LockMasterTick(0x50B);
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 5:
        handler = snd_FindHandler(handle);
        if (handler != 0)
            func_0DFD0(handler, 1);
        break;
    case 4:
        snd989_export50(handle);
        break;
    }
    snd_UnlockMasterTick();
}

/* @0xc8d8 snd989_export28: continue a paused sound. */
void snd989_export28(u32 handle)
{
    s32 type = (handle >> 24) & 0x1F;
    SoundHandler *handler;

    snd_LockMasterTick(0x50C);
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 5:
        handler = snd_FindHandler(handle);
        if (handler != 0)
            func_0E03C(handler, 1);
        break;
    case 4:
        snd989_export52(handle);
        break;
    }
    snd_UnlockMasterTick();
}

/* @0xe174 snd_StopAllSoundsInGroup: `groups` is a bit mask of group numbers. */
void snd_StopAllSoundsInGroup(s32 groups)
{
    SoundHandler *handler = active_handlers;
    s32 bit;

    snd_LockMasterTick(0x4C);
    for (; handler != 0; handler = handler->next) {
        bit = 1 << handler->unk17;
        if (groups & bit) {
            if (handler->handle & 0x80000000)
                snd_StopSound(handler->handle);
        }
    }
    snd_UnlockMasterTick();
}

/* @0x19fd0 func_19FD0: SPU pitch for a note. A negative centre note means the sample was
   made at 48 kHz; otherwise it is 44.1 kHz and the pitch is scaled by 44100/48000. */
s32 func_19FD0(s8 centre, s8 centre_fine, u16 note, s16 fine)
{
    s32 scale;
    u32 pitch;

    if (centre < 0) {
        scale = 0;
        centre = -centre;
    } else {
        scale = 1;
    }
    pitch = sceSdNote2Pitch((u16)centre, (u16)centre_fine, note, fine);
    if (scale)
        pitch = pitch * 44100 / 48000;
    return pitch & 0xFFFF;
}

/* @0x78f4 func_078F4: set up the loader (error 0x73 and a dead stop if no semaphore). */

void func_078F4(void)
{
    s32 sema[4];

    sema[0] = 0;
    sema[2] = 0;
    sema[3] = 1;
    sema[1] = 0;
    load_sema = CreateSema(sema);
    if (load_sema < 0) {
        func_020E8(0x73, 0, 0, 0, 0);
        for (;;)
            ;
    }
    load_busy = 0;
    load_done_callback = 0;
    first_bank = 0;
    D_1D990 = 0;
    first_block = 0;
    D_1D980 = func_0A510;
    D_1D984 = (void (*)())func_0A6E4;
}

/* @0xcfe0 snd989_export101: set reverb type and depth for the chosen cores in one call. */
void snd989_export101(s32 cores, s32 type, s32 depth, s32 d, s32 e)
{
    if (cores & 1) {
        func_0D0E4(0, type, d, e);
        func_0D4EC(0, depth, depth);
    }
    if (cores & 2) {
        func_0D0E4(1, type, d, e);
        func_0D4EC(1, depth, depth);
    }
}

/* @0xd9dc func_0D9DC: mark a handler live and put it at the end of the active list. A handler
   that is already last is a fatal error: it prints a message and stops. */
void func_0D9DC(SoundHandler *handler)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    handler->unk20 = 0;
    handler->next = 0;
    handler->handle |= 0x80000000;
    if (D_1E1F4 == 0) {
        active_handlers = handler;
    } else {
        if (D_1E1F4 == handler) {
            printf("989snd: Crap... active sound list problem!\n");
            for (;;)
                ;
        }
        D_1E1F4->next = handler;
        handler->unk20 = (s32)D_1E1F4;
    }
    D_1E1F4 = handler;
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0xe8b0 func_0E8B0: run the timed records of a list, last record first. A record whose
   countdown (unk04, counted only when unk08 is 1) reaches 0 has its callback called. Stops
   at the first callback that returns 1. */
s32 func_0E8B0(ListRecord *record, s32 arg)
{
    if (record->next != 0 && func_0E8B0(record->next, arg) == 1)
        return 1;
    if (record->flags < 0)
        return 0;
    if (record->unk08 == 1)
        record->unk04--;
    return record->unk04 != 0 ? 0 : record->callback(record, arg);
}

/* @0x173d4 snd_CloseVAGStreaming */
extern s32 D_1E2F4;                /* 1 while streaming is set up */
extern s32 D_1E394;

void snd_CloseVAGStreaming(void)
{
    if (D_1E2F4 != 0) {
        D_1E2F4 = 0;
        D_1E394 = 1;
        while (snd989_export64(0) != 0)
            DelayThread(33000);
        snd_StopAllStreams();
        sceCdCallback(0);
        sceCdStop();
        sceCdSync(0);
        func_17220();
        sceSdSetTransIntrHandler(0, 0, 0);
        sceSdSetTransIntrHandler(1, 0, 0);
        D_1E394 = 0;
    }
}

/* @0x18640 snd989_export72: reserve a voice for the caller from a group (0..15). Returns the
   voice number or a negative value.
   Matches with the core and the bit number in variables of their own. */
s32 snd989_export72(s32 group, s32 b)
{
    s32 voice;
    s32 bit;

    if (group >= 16)
        group = 15;
    voice = ((s32 (*)(s32, s32, s32))func_18A58)(group, b, 0);
    if (voice >= 0) {
        D_2535C[voice].unk08 = 3;
        {
        s32 core = voice / 24;
        s32 number = voice % 24;
        D_1E544[core] |= 1 << number;
        }
    }
    return voice;
}

/* @0xa0 snd989_export94: unregister a plug-in (error 2 if it is not registered). */
s32 snd989_export94(PluginFull *plugin)
{
    PluginFull *walk;

    if (snd989_export95(plugin->key) == 0) {
        func_020E8(2, plugin->key, plugin->key, 0, 0);
        return 0;
    }
    if ((PluginFull *)D_1C640 == plugin) {
        D_1C640 = (Plugin *)plugin->next;
    } else {
        walk = (PluginFull *)D_1C640;
        while (walk != 0 && walk->next != plugin)
            walk = walk->next;
        walk->next = walk->next->next;
    }
    return 1;
}

/* @0x575c grain36_GOTO_MARKER: jump to the MARKER grain (type 0x23) whose first byte equals
   this grain's first byte (error 0xb if there is none). */
s32 grain36_GOTO_MARKER(SoundHandler *handler, BlockSound *sound, s8 *grain)
{
    s32 i;
    s32 found = 0;
    s8 target = grain[0];

    for (i = 0; i < sound->count && !found; i++) {
        u8 *other = (u8 *)(i * 8 + (u32)sound->grains);
        if (other[3] == 0x23 && (s8)other[0] == target) {
            handler->next_grain = i - 1;
            found = 1;
        }
    }
    if (!found) {
        func_020E8(0xB, 0, 0, 0, 0);
        return -1;
    }
    return 0;
}

/* @0xd4ec func_0D4EC: remember a core's reverb depth and, unless D_1E1B4 says the core is
   held, write it to the SPU (parameters 0xb80 and 0xc80: effect volume left and right). */
extern s16 D_1E1AC[2];
extern s16 D_1E1B0[2];
extern s32 D_1E1B4[2];

void func_0D4EC(s32 core, s16 left, s16 right)
{
    s32 state;
    s32 nested;

    D_1E1AC[core] = left;
    D_1E1B0[core] = right;
    if (D_1E1B4[core] == 0) {
        nested = CpuSuspendIntr(&state);
        sceSdSetParam((core | 0xB80) & 0xFFFF, (u16)D_1E1AC[core]);
        sceSdSetParam((core | 0xC80) & 0xFFFF, (u16)D_1E1B0[core]);
        if (nested == 0)
            CpuResumeIntr(state);
    }
}


/* @0x16f0c func_16F0C: take a node off the queue whose head is D_1E344 and tail D_1E348. */
typedef struct QueueNode { u8 unk00[0x0C]; struct QueueNode *next; } QueueNode;
extern QueueNode *D_1E344;
extern QueueNode *D_1E348;

void func_16F0C(QueueNode *node)
{
    QueueNode *walk;
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    if (D_1E344 == node) {
        D_1E344 = node->next;
        if (D_1E344 == 0)
            D_1E348 = 0;
    } else {
        walk = D_1E344;
        while (walk != 0 && walk->next != node)
            walk = walk->next;
        if (walk != 0) {
            walk->next = node->next;
            if (walk->next == 0)
                D_1E348 = walk;
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x16fb8 func_16FB8: the same for the queue at D_1E34C / D_1E350. */
#define QUEUE2_HEAD (*(QueueNode **)&D_1E34C)
#define QUEUE2_TAIL (*(QueueNode **)&D_1E350)

void func_16FB8(QueueNode *node)
{
    QueueNode *walk;
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    if (QUEUE2_HEAD == node) {
        QUEUE2_HEAD = node->next;
        if (QUEUE2_HEAD == 0)
            QUEUE2_TAIL = 0;
    } else {
        walk = QUEUE2_HEAD;
        while (walk != 0 && walk->next != node)
            walk = walk->next;
        if (walk != 0) {
            walk->next = node->next;
            if (walk->next == 0)
                QUEUE2_TAIL = walk;
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x12a24 snd989_export60: how far a stream has played, as a fraction of 1024; 0 if the
   sound is gone or its length is unknown (-1). */
typedef struct { u8 unk00[0xB0]; u32 position; u32 unkb4; u32 length; } StreamSound;

s32 snd989_export60(u32 handle)
{
    StreamHandler *handler;
    StreamSound *sound;
    s32 result;

    snd_LockMasterTick(0x57);
    handler = (StreamHandler *)snd_FindHandler(handle);
    if (handler != 0) {
        sound = (StreamSound *)handler->sound;
        if (sound->length != 0xFFFFFFFF) {
            u32 whole = sound->position / sound->length;
            u32 part = sound->position % sound->length;
            result = (whole << 10) + (part << 10) / sound->length;
            snd_UnlockMasterTick();
            return result;
        }
    }
    snd_UnlockMasterTick();
    return 0;
}

/* @0x17f74 func_17F74: 1 if a stream channel (flag bit 0 set) sits at a position in the
   chain from D_1E340 that is inside range `range` of D_1E2AC. */
typedef struct ChanNode { s32 flags; u8 unk04[0xC8]; struct ChanNode *chain; } ChanNode;

s32 func_17F74(ChanNode *channel, s32 range)
{
    ChanNode *walk = (ChanNode *)D_1E340;
    s32 index;

    if (!(channel->flags & 1))
        return 0;
    index = 0;
    while (index < D_1E2F0 && channel != walk) {
        index++;
        walk = walk->chain;
    }
    if (index == D_1E2F0)
        return 0;
    if (index >= D_1E2AC[range].first && index <= D_1E2AC[range].last)
        return 1;
    return 0;
}

/* @0xf2c8 func_0F2C8: take a block out of the free tree. Its right child takes its place and
   its left subtree is put back with func_0F380. */
void func_0F2C8(TreeBlock *block)
{
    if (block == 0)
        return;
    if (block == FREE_ROOT) {
        FREE_ROOT = block->right;
    } else {
        if (block->parent->left == block)
            block->parent->left = block->right;
        else
            block->parent->right = block->right;
    }
    if (block->right != 0)
        block->right->parent = block->parent;
    func_0F380(block->left);
    block->free = 0;
    block->left = 0;
    block->right = 0;
    D_1E214--;
}

/* @0x1a10c func_1A10C: put a voice record at the end of the list at D_1E3FC and set its
   state to 1 (error 0x52 if it is already on the list). */
extern VoiceRecord *D_1E3FC;

void func_1A10C(s32 voice)
{
    VoiceRecord *record = &D_2535C[voice];
    VoiceRecord *walk;

    record->unk08 = 1;
    record->next = 0;
    if (D_1E3FC == 0) {
        D_1E3FC = record;
        return;
    }
    walk = D_1E3FC;
    if (record == walk) {
        func_020E8(0x52, 0, 0, 0, 0);
        return;
    }
    while (walk->next != 0 && walk->next != record)
        walk = walk->next;
    if (walk->next == record) {
        func_020E8(0x52, 0, 0, 0, 0);
        return;
    }
    walk->next = record;
}

/* @0x18c func_0018C: call function `index` of the plug-in registered under `key` with five
   arguments (error 3: no such plug-in; error 4: no such function). */
s32 func_0018C(s32 key, s32 index, s32 a, s32 b, s32 c, s32 d, s32 e)
{
    PluginFull *plugin = (PluginFull *)snd989_export95(key);

    if (plugin == 0) {
        func_020E8(3, key, key, 0, 0);
        return 0;
    }
    if (index >= plugin->count) {
        func_020E8(4, key, 0, 0, 0);
        return 0;
    }
    return plugin->functions[index](a, b, c, d, e);
}

/* @0x250 func_00250: the same with two arguments from the caller and three zeros. */
s32 func_00250(s32 key, s32 index, s32 a, s32 b)
{
    PluginFull *plugin = (PluginFull *)snd989_export95(key);

    if (plugin == 0) {
        func_020E8(3, key, key, 0, 0);
        return 0;
    }
    if (index >= plugin->count) {
        func_020E8(4, key, 0, 0, 0);
        return 0;
    }
    return plugin->functions[index](a, b, 0, 0, 0);
}

/* @0xcce8 func_0CCE8: collect the tones of program `program` whose key range holds `note`
   (at most the first 32 tones are looked at). Returns how many were stored in `out`.
   Error 0x4e if the bank has no such program.
   Matches with the program record indexed twice (no pointer variable). */
typedef struct { u8 unk00[6]; s8 key_low; s8 key_high; u8 unk08[0x10]; } ToneRange;
typedef struct { s8 count; u8 unk01[3]; ToneRange *tones; } Program;
typedef struct { u8 unk00[0x16]; s16 programs; u8 unk18[8]; Program *program; } ToneBank;

s32 func_0CCE8(ToneBank *bank, s32 program, s32 note, ToneRange **out)
{
    Program *prog;
    ToneRange *tones;
    s32 found = 0;
    s32 count;
    s32 i;

    if (program >= bank->programs) {
        func_020E8(0x4E, 0, 0, 0, 0);
        return 0;
    }
    count = bank->program[program].count;
    tones = bank->program[program].tones;
    for (i = 0; i < count && i < 32; i++) {
        if (note >= tones[i].key_low && tones[i].key_high >= note) {
            *out++ = &tones[i];
            found++;
        }
    }
    return found;
}

/* @0x17478 snd989_export61: 1 when the stream reader is idle (and CD callbacks are then turned
   off). With `wait` set it sleeps until that is so. Error 0x4a if streaming is not set up. */
extern s32 D_1E358;
extern s32 D_1E364;

s32 snd989_export61(s32 wait)
{
    if (D_1E340 == 0) {
        func_020E8(0x4A, 0, 0, 0, 0);
        return 1;
    }
    while (D_1E354 != 0 || D_1E358 != 0 || D_1E314 != 0) {
        if (wait == 0)
            return 0;
        D_1E364 = GetThreadId();
        SleepThread();
        D_1E364 = 0;
    }
    sceCdCallback(0);
    return 1;
}

/* @0x4774 func_04774: one tick of a block sound. Returns 1 when the sound is finished: its
   grain list has ended, it has no children and no voices left. Otherwise counts the delay
   down and runs grains (func_06214) until one sets a delay, ends the list or returns
   non-zero. */
s32 func_04774(SoundHandler *handler)
{
    s32 result = 0;

    if (handler->next_grain == -1) {
        if (handler->first_child == 0 && handler->voices[0] == 0 && handler->voices[1] == 0)
            return 1;
        return 0;
    }
    handler->unk48--;
    if (handler->unk48 <= 0) {
        do {
            result = func_06214(handler);
            if (result != 0 || handler->next_grain == -1)
                break;
        } while (handler->unk48 <= 0);
    }
    return result;
}

/* @0x5690 grain34_TEST_REGISTER: byte 0 = register, byte 1 = test (0: register < value,
   1: equal, 2: register > value), byte 2 = value. If the test is false the next grain is
   skipped. */
s32 grain34_TEST_REGISTER(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 value;

    if (grain[0] >= 0)
        value = handler->registers[grain[0]];
    else
        value = D_1D810[~grain[0]];
    switch (grain[1]) {
    case 0:
        if (value >= grain[2])
            handler->next_grain++;
        break;
    case 1:
        if (value != grain[2])
            handler->next_grain++;
        break;
    case 2:
        if (value <= grain[2])
            handler->next_grain++;
        break;
    }
    return 0;
}

/* @0x531c grain27_RAND_PB: a random pitch bend, byte 0 = how much of the full range (percent).
   Matches with one variable carried through: the 0x8000 is subtracted in a statement of its own. */
s32 grain27_RAND_PB(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    u16 random = (u32)func_0BA74() % 32767;
    s32 bend = (random * 0xFFFF) / 32767;
    bend -= 0x8000;
    bend = (bend * grain[0]) / 100;
    func_06764(handler->handle, bend);
    return 0;
}

/* @0x16e44 func_16E44: put a node at the end of the D_1E344 queue (error 0x49 if it is
   already queued). Returns 1 if it was added. */
typedef struct { u8 unk00[0x7C]; s32 unk7c; } QueueOwner;
typedef struct QueueNode2 { u8 unk00[0x0C]; struct QueueNode2 *next; QueueOwner *owner; } QueueNode2;

s32 func_16E44(QueueNode2 *node)
{
    QueueNode2 *walk;
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    for (walk = (QueueNode2 *)D_1E344; walk != 0; walk = walk->next) {
        if (walk == node) {
            if (nested == 0)
                CpuResumeIntr(state);
            func_020E8(0x49, node->owner->unk7c, 0, 0, 0);
            return 0;
        }
    }
    if (D_1E348 == 0)
        D_1E344 = (QueueNode *)node;
    else
        D_1E348->next = (QueueNode *)node;
    D_1E348 = (QueueNode *)node;
    node->next = 0;
    if (nested == 0)
        CpuResumeIntr(state);
    return 1;
}

/* @0x1ae88 func_1AE88: apply a group's volume (master_volumes * D_1E49C, 16.16) to a voice volume
   and square the result, keeping the sign. Groups 15 and up pass through unchanged. */

s16 func_1AE88(s16 volume, s32 group)
{
    s32 scaled;
    s32 sign;

    if (group >= 15)
        return volume;
    if (volume >= 0x7FFF)
        volume = 0x7FFE;
    scaled = (volume * ((master_volumes[group] * D_1E49C[group]) / 65536)) / 1024;
    sign = 1;
    if (scaled < 0)
        sign = -1;
    scaled = (scaled * scaled) / 32766;
    return scaled * sign;
}

/* @0x593c grain39_PLAY_CYCLE: play one group of grains out of several, a different one each
   time. Byte 0 = number of groups, byte 1 = grains per group, byte 2 = next group to play
   (kept in the grain itself). Error 0xd if a cycle is already running. */
s32 grain39_PLAY_CYCLE(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 group;
    s32 last;

    if (handler->cycle_on != 0) {
        func_020E8(0xD, 0, 0, 0, 0);
        return -1;
    }
    group = grain[2];
    grain[2]++;
    if (grain[2] == grain[0])
        grain[2] = 0;
    handler->next_grain += group * grain[1];
    handler->cycle_count = grain[1] + 1;
    last = grain[0] - 1;
    handler->cycle_skip = (last - group) * grain[1];
    handler->cycle_on = 1;
    return 0;
}

/* @0x6cbc func_06CBC: lower a sound's volume with distance. Bits 1-2 of the flags at +0xe
   choose how much can be taken off (1: a fifth, 2: half, 3: all); below distance 950 the
   cut shrinks in proportion. */
typedef struct { s8 volume; u8 unk01[0x0D]; u16 flags; } VolumeInfo;

s8 func_06CBC(s32 distance, VolumeInfo *info)
{
    s32 volume = info->volume;
    s32 cut;
    s32 mode = (info->flags >> 1) & 3;

    if (!(info->flags & 6))
        return volume;
    switch (mode) {
    case 1:
        cut = volume / 5;
        break;
    case 2:
        cut = volume / 2;
        break;
    default:
        cut = volume;
        break;
    }
    if (cut == 0)
        return volume;
    if (distance >= 951)
        return volume;
    volume -= cut - (cut * distance) / 950;
    return volume;
}

/* @0xe0a8 snd_PauseAllSoundsInGroup */
void snd_PauseAllSoundsInGroup(s32 groups)
{
    SoundHandler *handler = active_handlers;
    s32 bit;

    snd_LockMasterTick(0x4B);
    for (; handler != 0; handler = handler->next) {
        bit = 1 << handler->unk17;
        if ((groups & bit) && !(handler->flags16 & 2)) {
            if (((handler->handle >> 24) & 0x1F) == 4)
                snd989_export50(handler->handle);
            else
                func_0DFD0(handler, 1);
        }
    }
    snd_UnlockMasterTick();
}

/* @0xe214 snd_ContinueAllSoundsInGroup */
void snd_ContinueAllSoundsInGroup(s32 groups)
{
    SoundHandler *handler = active_handlers;
    s32 bit;

    snd_LockMasterTick(0x4D);
    for (; handler != 0; handler = handler->next) {
        bit = 1 << handler->unk17;
        if ((groups & bit) && (handler->flags16 & 2)) {
            if (((handler->handle >> 24) & 0x1F) == 4)
                snd989_export52(handler->handle);
            else
                func_0E03C(handler, 1);
        }
    }
    snd_UnlockMasterTick();
}

/* @0x15b98 func_15B98: start the SPU transfer queued for a core at D_1E35C, or mark the core
   idle if nothing is queued. The size is half the stream's buffer size, times the channel
   count for an interleaved stream (flag 0x100). */
typedef struct { u8 unk00[0x34]; s32 channels; } StreamInfo;
typedef struct { u8 unk00[0x0C]; u32 buffer_size; u8 unk10[0xC0]; StreamInfo *info; } StreamState;
typedef struct { s32 flags; u8 *data; s32 spu_address; s32 unk0c; StreamState *stream; } Transfer;
#define TRANSFERS ((Transfer **)D_1E35C)

/* @0x15b98 func_15B98: start the SPU transfer queued for a core at D_1E35C, or mark the core
   free when nothing is queued. A stereo transfer (flag 0x100) sends half the buffer per channel
   times the channel count, a mono one half the buffer.
   Shape chosen because it matches: retail shifts the index before it forms the table's
   address, for both reads of the table, and reads the entry again for the call. A plain
   pointer array gives the other order. An array whose element is a one-member record gives
   retail's order (so does a volatile element with the second read assigned to a variable
   inside the argument list); which of the two the original had is not known. The record
   form is written here under a second name for the same address (D_1E35C_v). */
void func_15B98(s32 core)
{
    extern struct { Transfer *transfer; } D_1E35C_v[2];   /* @0x1e35c D_1E35C_v */
    Transfer *transfer = D_1E35C_v[core].transfer;
    u32 size;

    if (transfer == 0) {
        spu_dma_in_use[core] = 0;
        return;
    }
    if (transfer->flags & 0x100)
        size = (transfer->stream->buffer_size >> 1) * transfer->stream->info->channels;
    else
        size = transfer->stream->buffer_size >> 1;
    sceSdVoiceTrans(core, 0, D_1E35C_v[core].transfer->data, D_1E35C_v[core].transfer->spu_address, size);
}

/* @0xc0fc snd989_export26: whether sound `index` of a bank loops (1), does not (0). Block
   banks are asked through func_06AB4. For other banks, types 3 and 5 always loop and type 4
   loops when its field 0x12 is 0. */
typedef struct { s32 type; s32 unk04; u8 unk08[0x0A]; s8 unk12; u8 unk13; u8 unk14[8]; } MidiSound2;

s32 snd989_export26(MidiBank *bank, s32 index)
{
    MidiSound2 *sound;

    if (bank == 0)
        return 0;
    if (bank->magic == 0x6B6C4253)
        return func_06AB4(bank, index);
    if (index >= bank->count || index < 0)
        return 0;
    sound = (MidiSound2 *)&bank->sounds[index];
    if (sound->unk04 == 0)
        return 0;
    switch (sound->type) {
    case 4:
        return sound->unk12 == 0;
    case 3:
    case 5:
        return 1;
    }
    return 0;
}



/* @0xed70 func_0ED70: allocate SPU memory. The size is rounded up to 64 bytes; the smallest
   free block that fits is taken from the tree and what is left of it is put back. Returns the
   address, or 0 (error 0x20) when nothing fits. */
s32 func_0ED70(s32 size)
{
    TreeBlock *root = (TreeBlock *)FREE_ROOT;
    TreeBlock *block;
    s32 address;

    if (size == 0)
        return 0;
    if (size & 0x3F)
        size += 0x40 - (size & 0x3F);
    block = (TreeBlock *)func_0F414(root, size);
    if (block == 0) {
        func_020E8(0x20, size, 0, 0, 0);
        return 0;
    }
    /* `root` is used again for the smaller block: retail keeps both in the same register */
    while ((root = (TreeBlock *)func_0F414(block->left, size)) != 0)
        block = root;
    address = block->unk00;
    func_0F2C8(block);
    block->size -= size;
    if (block->size != 0) {
        block->unk00 += size;
        func_0F380(block);
    }
    return address;
}

/* @0x2a48 func_02A48: work out an LFO's range from its depth for the thing it moves. */
void func_02A48(Lfo *lfo)
{
    switch (lfo->target) {
    case 1:
        lfo->range = (*(s8 *)lfo->owner[1] * lfo->depth) >> 10;
        break;
    case 2:
        lfo->range = (lfo->depth * 45) >> 8;
        break;
    case 3:
        lfo->range = (lfo->depth * 381) >> 6;
        break;
    case 4:
        lfo->range = (lfo->depth * 0x7FFF) >> 10;
        break;
    }
    lfo->unk24 = 0;
}

/* @0x3620 func_03620: timed step of a pitch-modifier glide (export 35 reads, export 33 writes).
   Removes itself from the owner when the target is reached; returns 0 either way. */
s32 func_03620(ListRecord *record, ListOwner *owner)
{
    s32 value = (s16)(record->step + snd989_export35(owner->unk00));

    if ((record->step > 0 && record->target < value) || (record->step < 0 && value < record->target))
        value = (s16)record->target;
    snd989_export33(owner->unk00, value);
    if (value == record->target) {
        func_0EA8C(owner, record);
        return 0;
    }
    if (record->unk08 == 1)
        record->unk04 = record->reload;
    return 0;
}

/* @0x32f4 func_032F4: the same for pitch bend (export 37 reads, export 36 writes). */
s32 func_032F4(ListRecord *record, ListOwner *owner)
{
    s32 value = snd989_export37(owner->unk00) + record->step;

    if ((record->step > 0 && record->target < value) || (record->step < 0 && value < record->target))
        value = record->target;
    snd989_export36(owner->unk00, (s16)value);
    if (value == record->target) {
        func_0EA8C(owner, record);
        return 0;
    }
    if (record->unk08 == 1)
        record->unk04 = record->reload;
    return 0;
}

/* @0xd750 func_0D750: find a free handler (no sound) among `count` of `size` bytes each, clear
   its links and give it a new handle: generation count + 1 in the low 16 bits, index in bits
   16-23, type in bits 24 and up. Returns 0 if all are in use. */
SoundHandler *func_0D750(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 i;

    for (i = 0; i < count; i++) {
        if (handler->sound == 0) {
            handler->next = 0;
            handler->unk20 = 0;
            handler->unk28 = 0;
            handler->first_child = 0;
            handler->sibling = 0;
            handler->flags16 = 0;
            handler->handle = (u16)(*(u16 *)&handler->handle + 1) | (i << 16) | (type << 24);
            if (nested == 0)
                CpuResumeIntr(state);
            return handler;
        }
        handler = (SoundHandler *)((u8 *)handler + size);
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return 0;
}

/* @0x128c4 snd989_export58: how far a stream has been read, as a fraction of 1024. The
   position word holds whole ADPCM blocks (28 samples) in the upper bits and a 0..15 count in
   the low four; 0 if the sound is gone or its length is unknown.
   NOT MATCHED: 4 bytes short (19 words). Settled in the seventeenth pass: the length is read
   once into a local before the -1 test, and the remainder is taken with `samples -= whole *
   length` (registers a1/a2 now as retail). Still different: retail makes the quotient in v1
   and copies it to s0, then forms `whole << 10` after the second divide and adds into s0;
   here the quotient goes to s0 directly. Tried this pass: the result variable reused for the
   quotient, `result = whole << 10; result += ...`, the two terms swapped (8 shapes).
   [not matched: size 216 (retail 220), 19 words differ] */
s32 snd989_export58(u32 handle)
{
    StreamHandler *handler;
    StreamSound *sound;
    u32 samples;
    u32 length;
    u32 whole;
    s32 result;

    snd_LockMasterTick(0x55);
    handler = (StreamHandler *)snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return 0;
    }
    sound = (StreamSound *)handler->sound;
    length = sound->length;
    if (length == 0xFFFFFFFF) {
        snd_UnlockMasterTick();
        return 0;
    }
    samples = (sound->unkb4 >> 4) * 28;
    if ((sound->unkb4 & 0xF) >= 5)
        samples += ((sound->unkb4 & 0xF) - 4) * 2;
    whole = samples / length;
    samples -= whole * length;
    result = (whole << 10) + (samples << 10) / length;
    snd_UnlockMasterTick();
    return result;
}

/* @0x90a0 func_090A0: copy a bank that sits inside a larger block into memory of its own
   (allocated with D_1D980) and set it up with func_09FA4. Returns the bank or 0, with
   load_error 0x102 (no memory, error 0x17) or 0x107 (bad bank, error 0x79). */
typedef struct { u8 unk00[8]; s32 offset; s32 size; } EmbeddedBank;

s32 func_090A0(EmbeddedBank *source)
{
    s32 size = source->size;
    s32 bank = D_1D980(size, 3, 0);

    if (bank == 0) {
        func_020E8(0x17, size, 0, 0, 0);
        load_error = 0x102;
        return 0;
    }
    memcpy(bank, (u8 *)source + source->offset, size);
    if (func_09FA4(bank) == 0) {
        D_1D984(bank);
        func_020E8(0x79, 0, 0, 0, 0);
        load_error = 0x107;
        return 0;
    }
    return bank;
}

/* @0xc978 snd989_export30: stop every sound of a bank (func_0E5D4 on each sound). */
void snd989_export30(Bank *bank, s32 how)
{
    s32 i;

    if (bank == 0)
        return;
    snd_LockMasterTick(0x50D);
    if (bank->magic == 0x6B6C4253) {
        for (i = 0; i < bank->block_sounds; i++)
            func_0E5D4(bank->sounds + i * 12, how, 0);
    } else {
        for (i = 0; i < bank->midi_sounds; i++)
            func_0E5D4(bank->sounds + i * 0x1C, how, 0);
    }
    snd_UnlockMasterTick();
}

/* @0x9b8c func_09B8C: take a bank off the second list, stop its sounds and give back its SPU
   memory. Does nothing if the bank is not on the list. */
void func_09B8C(Bank *bank)
{
    Bank *walk = BANKS_B;
    Bank *before = 0;
    s32 state;
    s32 nested;

    if (bank == 0)
        return;
    while (walk != 0 && walk != bank) {
        before = walk;
        walk = walk->next;
    }
    if (walk != bank)
        return;
    snd989_export30(bank, 1);
    if (before != 0)
        before->next = walk->next;
    else
        D_1D990 = walk->next;
    nested = CpuSuspendIntr(&state);
    if (bank->spu_size != 0)
        func_0EF68(bank->spu_address, bank->spu_size);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0xa250 func_0A250: in every bank on the first list, stop the type 4 and 5 sounds that use
   `data` (their field 0x18) and clear that field. */
typedef struct { s32 type; u8 unk04[0x14]; s32 data; } MidiSound3;

void func_0A250(s32 data)
{
    Bank *bank;
    s32 i;

    for (bank = first_bank; bank != 0; bank = bank->next) {
        for (i = 0; i < bank->midi_sounds; i++) {
            MidiSound3 *sound = (MidiSound3 *)(i * 0x1C + (u32)bank->sounds);
            if ((u32)(sound->type - 4) < 2 && sound->data == data) {
                snd_LockMasterTick(0x200);
                func_0E5D4(bank->sounds + i * 0x1C, 0, 0);
                snd_UnlockMasterTick();
                sound->data = 0;
            }
        }
    }
}

/* @0xdd44 func_0DD44: make the sound `handle` a child of `parent` (error 0x75 if it is the
   parent itself or already has one). */
void func_0DD44(SoundHandler *parent, u32 handle)
{
    SoundHandler *child;
    SoundHandler *walk;

    snd_LockMasterTick(0x4A);
    child = snd_FindHandler(handle);
    if (child == 0) {
        snd_UnlockMasterTick();
        return;
    }
    if (parent == child || child->unk28 != 0) {
        func_020E8(0x75, 0, 0, 0, 0);
        snd_UnlockMasterTick();
        return;
    }
    child->unk28 = (s32)parent;
    if (parent->first_child == 0) {
        parent->first_child = child;
    } else {
        walk = parent->first_child;
        while (walk->sibling != 0)
            walk = walk->sibling;
        walk->sibling = child;
    }
    snd_UnlockMasterTick();
}

/* @0x17538 func_17538: the stream version of func_0D750: find a free stream handler and give
   it a new handle of type 4. */
SoundHandler *func_17538(void)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 i;

    for (i = 0; i < D_1E2F0; i++) {
        SoundHandler *handler = (SoundHandler *)(i * sizeof(*D_1E2EC) + (u32)D_1E2EC);
        if (handler->sound == 0) {
            handler->unk20 = 0;
            handler->next = 0;
            handler->unk28 = 0;
            handler->first_child = 0;
            handler->sibling = 0;
            handler->flags16 = 0;
            handler->handle = (u16)(*(u16 *)&handler->handle + 1) | (i << 16) | 0x04000000;
            if (nested == 0)
                CpuResumeIntr(state);
            return (SoundHandler *)&D_1E2EC[i];
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return 0;
}

/* @0x1948c func_1948C: take a voice away from its user: unlist it (unless byte 0x1a is 0x7f),
   tell the user through its callback (reason 2) and clear its bit in D_1E56C. */
void func_1948C(s32 voice)
{
    if (D_2535C[voice].unk1a != 0x7F)
        func_1A1C8(voice);
    if (D_2535C[voice].callback != 0)
        D_2535C[voice].callback(voice, D_2535C[voice].unk0c, 2);
    D_2535C[voice].callback = 0;
    D_1E56C[voice / 24] &= ~(1 << (voice % 24));
}

/* func_1937C (not written yet) is a void function. Without this prototype the call is an
   implicit declaration returning int, and then the compiler sets the return value 0 before
   the last two stores instead of after them (fifty-seventh pass; that was the 7-word
   difference). */
void func_1937C(void);

/* @0x7610 snd989_export5: shut the sound system down.
   It sets the tick lock's depth to 1 by hand for the duration, without taking the lock. */
s32 snd989_export5(void)
{
    tick_lock_depth = 1;
    func_09C6C();
    func_09314();
    func_18438();
    snd_SetReverbDepth(3, 0, 0);
    snd_SetReverbType(3, 0);
    snd_CloseMovieSound();
    snd_CloseVAGStreaming();
    keyoff_pending[0] = 0xFFFFFF;
    keyoff_pending[1] = 0xFFFFFF;
    func_1937C();
    snd989_export8();
    sceSdSetSwitch(0x1800, 0);
    sceSdSetSwitch(0x1A00, 0);
    sceSdSetSwitch(0x1801, 0);
    sceSdSetSwitch(0x1A01, 0);
    snd_SetMasterVolume(16, 0);
    func_0A838();
    func_07998();
    tick_lock_depth = 0;
    D_1D8F8 = 0xFFFFFFFF;
    return 0;
}

/* @0x1a1c8 func_1A1C8: free a voice record: clear its state, take it off the D_1E3FC list and,
   if it was the voice remembered for its core in D_1E408, forget that. */
extern s32 D_1E400[2];
extern s32 D_1E408[2];
extern s32 D_1E410[2];

void func_1A1C8(s32 voice)
{
    VoiceRecord *record = &D_2535C[voice];
    VoiceRecord *walk;
    s32 core;

    record->unk08 = 0;
    record->unk0c = 0;
    core = voice / 24;
    if (record == D_1E3FC) {
        D_1E3FC = record->next;
    } else {
        walk = D_1E3FC;
        while (walk != 0 && walk->next != record)
            walk = walk->next;
        if (walk != 0)
            walk->next = record->next;
    }
    if (D_1E408[core] == voice) {
        D_1E408[core] = -1;
        D_1E400[core] = -1;
        D_1E410[core] = 0;
    }
}

/* @0x127e0 func_127E0: update a stream's count of bytes played from the SPU's current
   address. A stream has two SPU buffers, each half of buffer_size long; `current` says which
   one was last being played. `address` is capped at the end of the second buffer. */
typedef struct { u32 spu_start; u8 unk04[0x28]; } StreamBuffer;
typedef struct {
    u8 unk00[0x0C];
    u32 buffer_size;               /* 0x0c */
    u8 unk10[8];
    StreamBuffer buffer[2];        /* 0x18, 0x44 */
} StreamPlayHead;
#define STREAM_CURRENT(s) (*(s32 *)((u8 *)(s) + 0x68))
#define STREAM_PLAYED(s)  (*(u32 *)((u8 *)(s) + 0xB4))
#define STREAM_LAST(s)    (*(u32 *)((u8 *)(s) + 0xBC))

void func_127E0(StreamPlayHead *stream, u32 address)
{
    u32 half = stream->buffer_size >> 1;
    u32 end = stream->buffer[1].spu_start + half;
    u32 last;
    s32 which;

    if (end < address)
        address = end;
    which = 0;
    if (stream->buffer[0].spu_start - 1 >= STREAM_LAST(stream) || STREAM_LAST(stream) >= stream->buffer[0].spu_start + half)
        which = 1;
    last = STREAM_LAST(stream);
    if (which == STREAM_CURRENT(stream)) {
        STREAM_PLAYED(stream) += address - last;
    } else {
        STREAM_PLAYED(stream) += stream->buffer[which].spu_start + (stream->buffer_size >> 1) - last;
        STREAM_PLAYED(stream) += address - stream->buffer[STREAM_CURRENT(stream)].spu_start;
    }
    STREAM_LAST(stream) = address;
}

/* @0x3e1c func_03E1C: timed step of a volume glide. The current volume is the s16 at +0x3a of
   a block-sound handler (type 5) or at +0x10 of any other. Steps of 2 or more are in units of
   1/32. A target of -4 means "glide to 0 and report it": the function then returns 1 when the
   glide ends. */
s32 func_03E1C(ListRecord *record, SoundHandler *owner)
{
    s32 report = 0;
    s32 volume;
    s32 step;
    s32 value;

    if (record->target == -4) {
        record->target = 0;
        report = 1;
    }
    if (((owner->handle >> 24) & 0x1F) == 5)
        volume = *(s16 *)((u8 *)owner + 0x3A);
    else
        volume = *(s16 *)((u8 *)owner + 0x10);
    if ((record->step < 0 ? -record->step : record->step) >= 2)
        value = (s16)((((volume << 5) + record->step) << 11) >> 16);
    else
        value = (s16)((u16)record->step + volume);
    if ((record->step > 0 && record->target < value) || (record->step < 0 && value < record->target))
        value = (s16)record->target;
    snd989_export32(owner->handle, -value, -2);
    if (value == record->target) {
        func_0EA8C(owner, record);
        return report;
    }
    if (record->unk08 == 1)
        record->unk04 = record->reload;
    if (report != 0)
        record->target = -4;
    return 0;
}

/* @0x19a94 func_19A94: silence every voice named in a pair of 24-bit masks: volume left,
   volume right and pitch (SPU parameters 0x000, 0x100, 0x200) are set to 0. */
void func_19A94(s32 *voices)
{
    s32 voice;

    for (voice = 0; voice < 48; voice++) {
        s32 core = voice / 24;
        s32 number = voice % 24;
        s32 *word = voices + core;
        s32 hit = *word & (1 << number);
        if (hit != 0) {
            s32 id;
            s32 state;
            s32 nested = CpuSuspendIntr(&state);
            id = core | (number << 1);
            sceSdSetParam(id, 0);
            sceSdSetParam(id | 0x100, 0);
            sceSdSetParam(id | 0x200, 0);
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
}

/* @0x5804 grain37_GOTO_RANDOM_MARKER: jump to the MARKER grain whose number is picked at
   random between byte 0 and byte 1 (error 0xc if there is no such marker). */
s32 grain37_GOTO_RANDOM_MARKER(SoundHandler *handler, BlockSound *sound, s8 *grain)
{
    s32 marker = grain[1] - grain[0] + 1;
    s32 found;
    s32 i;

    marker = func_0BA74() % marker + grain[0];
    found = 0;
    for (i = 0; i < sound->count && !found; i++) {
        u8 *other = (u8 *)(i * 8 + (u32)sound->grains);
        if (other[3] == 0x23 && (s8)other[0] == marker) {
            handler->next_grain = i - 1;
            found = 1;
        }
    }
    if (!found) {
        func_020E8(0xC, marker, 0, 0, 0);
        return -1;
    }
    return 0;
}

/* @0x9a88 func_09A88: take a bank off the first list, stop its sounds and give back its SPU
   memory (address at +0x28 here). Block banks are passed to func_09B8C instead. */
void func_09A88(Bank *bank)
{
    Bank *walk = first_bank;
    Bank *before = 0;
    s32 state;
    s32 nested;

    if (bank->magic == 0x6B6C4253) {
        func_09B8C(bank);
        return;
    }
    if (bank == 0)
        return;
    while (walk != 0 && walk != bank) {
        before = walk;
        walk = walk->next;
    }
    if (walk != bank)
        return;
    snd989_export30(bank, 1);
    if (before != 0)
        before->next = walk->next;
    else
        first_bank = walk->next;
    nested = CpuSuspendIntr(&state);
    if (bank->spu_size != 0)
        func_0EF68(*(s32 *)bank->unk28, bank->spu_size);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x8e30 snd_UnloadBank: errors 0x14 (no bank) and 0x15 (not a loaded bank). A bank with
   flag 8 was loaded together with a data block whose pointer sits in the word before the
   bank; that block is released first and the memory freed starts at that word.
   The pointer is stepped back first and the word in front is then read through the saved copy. */
void snd_UnloadBank(Bank *bank)
{
    Bank *loaded = bank;

    if (bank == 0 || bank == (Bank *)-1) {
        func_020E8(0x14, 0, 0, 0, 0);
        return;
    }
    if (bank->magic == 0x6B6C4253) {
        func_08F7C(bank);
        return;
    }
    if (func_08F2C(bank) == 0) {
        func_020E8(0x15, 0, 0, 0, 0);
        return;
    }
    if (D_1C614 != 0) {
        void (*notify)() = *(void (**)())D_1C614;
        if (notify != 0)
            notify(bank, 0);
    }
    if (*(s32 *)((u8 *)bank + 8) & 8) {
        /* the block was allocated with one word in front of the bank */
        bank = (Bank *)((s32 *)bank - 1);
        snd989_export14(((s32 *)loaded)[-1]);
    }
    func_09A88(loaded);
    D_1D984(bank);
}

/* @0xa0c0 func_0A0C0: release a data block: stop the sounds that use it (func_0A250), do the
   same for every block inside a container ("MMID", count in byte 7, pointers from +0x10),
   then take it off the first_block list. D_1D9B0 is set while inside a container so the inner
   calls skip func_0A250.
   Matched in the sixty-second pass: after the walk, the unlink is guarded by a test of
   walk->next against the block (`if (walk->next == block) walk->next = block->next;`).
   The loop only ends when that holds, so the compiler drops the test, but reading the
   field again in the test lets it use the block's own register (retail's s2) for the next
   pointer and keeps the load after the loop (retail's a1 walker). The bytes cannot show
   whether the source had this test or another form that expands the same way. Before:
   `walk->next = block->next` moved the load in front of the loop (16 words); through the
   walker, `walk->next = walk->next->next` (forty-ninth pass), 6 words (the walker's
   register and the next pointer from the walker's loaded next); the walker as a block
   local, declared first, a guarded do-while, an empty `for`, `while (1)` with a break, a
   goto loop, the unlink through `container`, first_block read once into the walker, the
   loop's next pointer in its own variable: 6-30 words. */
extern s32 D_1D9B0;
typedef struct { u32 magic; u8 unk04[3]; s8 count; u8 unk08[8]; s32 blocks[1]; } Container;

void func_0A0C0(Rec994 *block)
{
    Container *container = (Container *)block;
    Rec994 *walk;
    s32 i;

    if (D_1D9B0 == 0)
        func_0A250(block);
    if (container->magic == 0x44494D4D) {
        D_1D9B0 = 1;
        for (i = 0; i < container->count; i++)
            func_0A0C0((Rec994 *)container->blocks[i]);
        D_1D9B0 = 0;
    }
    if (first_block != 0) {
        if (first_block == block) {
            first_block = block->next;
        } else {
            walk = first_block;
            while (walk->next != block)
                walk = walk->next;
            if (walk->next == block)
                walk->next = block->next;
        }
    }
}

/* @0xc268 snd_SetSoundParams: change several things about a playing sound at once. Mask bits:
   1 volume, 2 pan, 4 pan glide (replaces 2), 8 pitch modifier, 0x10 pitch bend. Returns the
   handle, or 0 if the sound is gone.
   The pan passed on is a variable of its own, set to -2 when mask bit 1 is clear. */
u32 snd_SetSoundParams(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch, s16 bend)
{
    s32 pan_now;

    if (snd_FindHandler(handle) == 0)
        return 0;
    if ((mask & 6) == 6)
        mask &= ~2;
    pan_now = pan;
    if (!(mask & 1))
        volume = 0x7FFFFFFF;
    if (!(mask & 2))
        pan_now = -2;
    if (mask & 3)
        snd989_export32(handle, volume, pan_now);
    if (mask & 4)
        snd989_export41(handle, pan, 0, 30, 4);
    if (mask & 8)
        snd989_export38(handle, pitch);
    if (mask & 0x10)
        snd989_export36(handle, bend);
    return handle;
}

/* @0x13368 snd989_export64: the stream-safe sceCdSync. Without streaming it is sceCdSync.
   With streaming: 0 when the reader is idle; modes 1 and 0x11 (do not wait) return 1 while it
   is busy; otherwise it sleeps until the reader is idle and returns 0. A second thread trying
   to wait (modes 0 and 0x10) gets error 0x3c and 1. */
s32 snd989_export64(s32 mode)
{
    if (D_1E340 == 0)
        return sceCdSync(mode);
    if (D_1E314 == 0 && D_1E358 == 0)
        return 0;
    if (mode == 1 || mode == 0x11)
        return 1;
    if (D_1E32C != -1 && (mode == 0 || mode == 0x10)) {
        func_020E8(0x3C, 0, 0, 0, 0);
        return 1;
    }
    while (D_1E314 != 0 || D_1E358 != 0) {
        D_1E32C = GetThreadId();
        SleepThread();
        D_1E32C = -1;
    }
    return 0;
}

/* @0x181c4 func_181C4: bend an SPU pitch value by `cents128` (128 units per semitone). Whole
   semitones multiply or divide by 2^(1/12) (0x10f38 / 0x10000); the rest is linear. */
u16 func_181C4(s32 cents128, u32 pitch)
{
    s32 bend = cents128;
    s32 semitones = bend / 128;
    s32 i;
    u32 next;

    if (semitones < 0)
        semitones = -semitones;
    if (bend > 0) {
        for (i = 0; i < semitones; i++) {
            pitch = (pitch * 0x10F38) >> 16;
            bend -= 128;
        }
        if (bend > 0) {
            next = (pitch * 0x10F38) >> 16;
            pitch += ((next - pitch) * bend) >> 7;
        }
    } else if (bend < 0) {
        for (i = 0; i < semitones; i++) {
            bend += 128;
            pitch = (pitch << 16) / 0x10F38;
        }
        if (bend < 0) {
            next = (pitch << 16) / 0x10F38;
            pitch -= ((next - pitch) * bend) >> 7;
        }
    }
    return pitch;
}

/* @0x18760 func_18760: silence a voice and set (flag 0) or clear (flag non-zero) its bit in
   SPU switch 0x1400 (SD_S_NON: noise instead of the sample). */
void func_18760(s32 voice, s32 clear)
{
    s32 core = voice / 24;
    s32 number = voice % 24;
    s32 id;
    s32 state;
    s32 nested;

    nested = CpuSuspendIntr(&state);
    id = core | (number << 1);
    sceSdSetParam(id, 0);
    sceSdSetParam(id | 0x100, 0);
    if (clear != 0)
        sceSdSetSwitch(core | 0x1400, sceSdGetSwitch(core | 0x1400) & ~(1 << number));
    else
        sceSdSetSwitch(core | 0x1400, sceSdGetSwitch(core | 0x1400) | (1 << number));
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x19158 func_19158: start the voices named in a pair of masks: list each one
   (func_1A10C), note the tick it started and add the masks to the pending key-on words.
   Shape chosen because it matches: the first 24 voices jump into the body of the test for
   the second 24 with a goto (retail tests the two mask words in two separate branches that
   share one body). The plain forms tried (one test with ||, two ifs with the body written
   twice, continue) give other code; what the original looked like is not known. */
void func_19158(s32 *voices)
{
    s32 voice;
    s32 state;
    s32 nested;
    s32 bit;
    s32 hit;
    s32 n;

    for (voice = 0; voice < 48; voice++) {
        if (voice < 24) {
            bit = 1 << voice;
            if (voices[0] & bit)
                goto start;
            continue;
        }
        n = voice - 24;
        n = 1 << n;
        hit = voices[1] & n;
        if (hit != 0) {
start:
            func_1A10C(voice);
            D_2535C[voice].unk1c = snd989_export70();
        }
    }
    nested = CpuSuspendIntr(&state);
    keyon_pending[0] |= voices[0];
    keyon_pending[1] |= voices[1];
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x51c0 grain25_RAND_PLAY: like PLAY_CYCLE but the group is picked at random, never the
   same one twice running. Error 0xa if a cycle is already running. */
s32 grain25_RAND_PLAY(BlockSoundHandler *handler, SoundEffect *effect, s8 *grain)
{
    s32 group;
    s32 last;

    if (handler->cycle_on != 0) {
        func_020E8(0xA, *(s32 *)((u8 *)handler->block + 0x0C), func_0517C(handler->block, effect),
                   handler->next_grain + 1, 0);
        return -1;
    }
    group = func_0BA74() % grain[0];
    if (group == grain[2]) {
        group++;
        if (group == grain[0])
            group = 0;
    }
    grain[2] = group;
    handler->next_grain += group * grain[1];
    handler->cycle_count = grain[1] + 1;
    last = grain[0] - 1;
    handler->cycle_skip = (last - group) * grain[1];
    handler->cycle_on = 1;
    return 0;
}

/* @0xd598 func_0D598: per-tick reverb work. Each core has a countdown (D_1E1BC) that runs
   while its reverb is being changed; when it ends the remembered depth is written, the effect
   is switched on (core attribute 2 or 3), and the DMA channel is released. */
extern s32 D_1E1BC[2];

void func_0D598(void)
{
    s32 state;
    s32 nested;

    if (D_1E1BC[0] != 0) {
        D_1E1BC[0]--;
        if (D_1E1BC[0] == 0) {
            nested = CpuSuspendIntr(&state);
            sceSdSetParam(0xB80, (u16)D_1E1AC[0]);
            sceSdSetParam(0xC80, (u16)D_1E1B0[0]);
            sceSdSetCoreAttr(2, 1);
            if (nested == 0)
                CpuResumeIntr(state);
            snd989_export89(D_1E1B4[0] - 1);
            D_1E1B4[0] = 0;
        }
    }
    if (D_1E1BC[1] != 0) {
        D_1E1BC[1]--;
        if (D_1E1BC[1] == 0) {
            nested = CpuSuspendIntr(&state);
            sceSdSetParam(0xB81, (u16)D_1E1AC[1]);
            sceSdSetParam(0xC81, (u16)D_1E1B0[1]);
            sceSdSetCoreAttr(3, 1);
            if (nested == 0)
                CpuResumeIntr(state);
            snd989_export89(D_1E1B4[1] - 1);
            D_1E1B4[1] = 0;
        }
    }
    func_03970();
}

/* @0x19f8 snd_loader_rpc_dispatch: the loader's RPC commands. The result goes back in
   D_1E67C. 2: load bank by name; 3: load bank from memory; 4 and 5: the same through
   exports 12 and 13; 0x57: export 111; 0x59: export 113.
   Retail also passes zeros in unused argument registers to exports 12, 13 and 113. */
extern s32 D_1E67C;

s32 *snd_loader_rpc_dispatch(u32 command, s32 *data)
{
    s32 result = 0;

    switch (command) {
    case 2:
        result = snd989_export9(data + 1, data[0], 0, 0);
        break;
    case 3:
        result = snd989_export10(data[0], data[1], 0, 0);
        break;
    case 4:
        result = snd989_export12(data + 1, data[0]);
        break;
    case 5:
        result = snd989_export13(data[0], data[1]);
        break;
    case 0x57:
        result = snd989_export111(data[0], 0, 0);
        break;
    case 0x59:
        /* three arguments are loaded for a function that takes none */
        result = ((s32 (*)())snd989_export113)(data[0], 0, 0);
        break;
    }
    D_1E67C = result;
    return &D_1E67C;
}

/* @0x6d88 snd989_export109: a block sound's header was edited: copy its volume and pan into
   every playing copy that has no parent, rework the volume LFOs and update the voices. */
typedef struct { s8 volume; u8 unk01; u16 pan; } BlockSoundHeader;

/* @0x6d88 snd989_export109: put every playing instance of a block sound back to the sound's
   own volume and pan and restart its LFOs. For each of the four LFOs that is in use with
   target 1, retail calls func_02A48 with the address of the FIRST LFO (handler + 0x5c), not
   of the one it just tested. */
void snd989_export109(BlockSoundHeader *sound)
{
    SoundHandler *handler;
    s32 i;

    snd_LockMasterTick(0x11);
    for (handler = active_handlers; handler != 0; handler = handler->next) {
        if (handler->sound == sound && handler->unk28 == 0) {
            *(s16 *)((u8 *)handler + 0x0C) = (s8)*(u8 *)sound;
            *(u16 *)((u8 *)handler + 0x0E) = *(u16 *)((u8 *)sound + 2);
            *(s16 *)((u8 *)handler + 0x10) = -1;
            for (i = 0; i < 4; i++) {
                if (((Lfo *)((u8 *)handler + 0x5C))[i].type != 0 && ((Lfo *)((u8 *)handler + 0x5C))[i].target == 1)
                    func_02A48((Lfo *)((u8 *)handler + 0x5C));
            }
            func_06358(handler->handle, 0x7FFFFFFF, -2, 0);
            func_0685C(handler);
        }
    }
    snd_UnlockMasterTick();
}

/* @0xb960 func_0B960: seed the 250-word random table. Each word is 15 random bits plus a
   random top bit; then 16 of the words (every 11th from index 3) are forced so that each bit
   position is set in one word and clear above it, which keeps the generator from collapsing. */
void func_0B960(s32 seed)
{
    s16 i;
    s16 j;
    u16 keep;
    u16 force;

    snd_seed_random(seed & 0xFFFF);
    D_1D9F0 = 0;
    for (i = 0; i < 250; i++)
        D_1D9F4[i] = snd_random();
    for (i = 0; i < 250; i++) {
        if ((u32)snd_random() > 0x4000)
            D_1D9F4[i] |= 0x8000;
    }
    force = 0x8000;
    keep = 0xFFFF;
    for (i = 0; i < 16; i++) {
        j = i * 11 + 3;
        D_1D9F4[j] = force | (keep & D_1D9F4[j]);
        keep >>= 1;
        force >>= 1;
    }
}

/* @0x9180 func_09180: read a bank from the open data source. A 16-byte header gives the
   offset (word 2) and size (word 3) of the bank; it is read into memory from D_1D980 and set
   up with func_09FA4. Returns the bank or 0; load_error is 0x102 (no memory, error 0x17) or
   0x107 (bad bank, error 0x79).
   The header words are read through a pointer set after the header has been read. */
s32 func_09180(void)
{
    u8 header[16];
    s32 *words;
    s32 size;
    s32 bank;

    func_07CB8();
    if (func_07EB4(header, 0x10) != 0x10)
        return 0;
    words = (s32 *)header;
    size = words[3];
    func_07B64(words[2], 1);
    bank = D_1D980(size, 3, 0);
    if (bank == 0) {
        func_020E8(0x17, size, 0, 0, 0);
        load_error = 0x102;
        return 0;
    }
    if (func_07EB4(bank, size) != size) {
        D_1D984(bank);
        return 0;
    }
    if (func_09FA4(bank) == 0) {
        D_1D984(bank);
        func_020E8(0x79, 0, 0, 0, 0);
        load_error = 0x107;
        return 0;
    }
    return bank;
}

/* @0x9cec snd_ResolveBankXREFS: point every sound of every first-list bank at its bank, and
   every type 4 or 5 sound at the data block named in its field 0xc (error 0x5a if no such
   block is loaded). Marks all banks on both lists as resolved (flag 2). */
typedef struct { s32 type; Bank *bank; s32 unk08; s32 data_key; u8 unk10[8]; Rec994 *data; } MidiSound4;
#define BANK_FLAGS(b) (*(s32 *)((u8 *)(b) + 8))

void snd_ResolveBankXREFS(void)
{
    Bank *bank;
    Bank *other;
    s32 i;

    for (bank = first_bank; bank != 0; bank = bank->next) {
        for (i = 0; i < bank->midi_sounds; i++) {
            MidiSound4 *sound;
            ((MidiSound4 *)(i * 0x1C + (u32)bank->sounds))->bank = bank;
            sound = (MidiSound4 *)(i * 0x1C + (u32)bank->sounds);
            if ((u32)(sound->type - 4) < 2) {
                sound->data = func_0A1C8(sound->data_key);
                if (sound->data == 0)
                    func_020E8(0x5A, sound->data_key, 0, 0, 0);
            }
        }
        BANK_FLAGS(bank) |= 2;
    }
    for (other = BANKS_B; other != 0; other = other->next)
        BANK_FLAGS(other) |= 2;
}

/* @0x9fa4 func_09FA4: set up a freshly loaded data block. "MID " blocks are tied to their
   bank (error 0x5b if it is not loaded) and their data offset becomes a pointer. "MMID"
   containers (version 2 or later, else 0 is returned) have each inner block's offset turned
   into a pointer, set up the same way and pointed back at the container. Both kinds are put
   on the block list by func_0A200. Anything else is accepted as it is. */
typedef struct MidBlock {
    u32 magic;                     /* 0x00 */
    s16 version;                   /* 0x04 */
    u8 unk06;
    s8 count;                      /* 0x07: inner blocks in a container */
    s32 unk08;
    s32 unk0c;
    s32 bank_key;                  /* 0x10; a container's block table starts here */
    Bank *bank;                    /* 0x14 */
    u8 *data;                      /* 0x18: an offset in the file */
    struct MidBlock *container;    /* 0x1c */
} MidBlock;

s32 func_09FA4(MidBlock *block)
{
    s32 i;

    switch (block->magic) {
    case 0x2044494D:                           /* "MID " */
        block->bank = func_09E08(block->bank_key);
        if (block->bank == 0)
            func_020E8(0x5B, block->bank_key, 0, 0, 0);
        block->unk0c = 0;
        block->container = 0;
        block->data = block->data + (s32)block;
        func_0A200(block);
        return 1;
    case 0x44494D4D:                           /* "MMID" */
        block->unk0c = 0;
        if (block->version < 2)
            return 0;
        func_0A200(block);
        for (i = 0; i < block->count; i++) {
            MidBlock **slot = &((MidBlock **)&block->bank_key)[i];
            MidBlock *inner = (MidBlock *)((u8 *)*slot + (s32)block);
            *slot = inner;
            func_09FA4(inner);
            inner->container = block;
        }
        return 1;
    }
    return 1;
}

/* @0xde2c snd_FindHandler: the handler a handle names, or 0. A handle is: bit 31 live, type
   in bits 24-28 (4 stream, 5 block sound), index in bits 16-23, generation in the low 16.
   The handler must still hold exactly this handle. Error 0x64 for handle -1, 0x65 for an
   index out of range.
   Both tables are indexed directly and the entry's address is formed again for the return
   (no pointer variable). The block-sound handlers at 0x1ef6c are an array of 64 records of
   0x124 bytes; it is declared here under a second name (D_1EF6C_a) because the rest of this
   file declares D_1EF6C as a single handler. */
SoundHandler *snd_FindHandler(u32 handle)
{
    extern struct { u32 handle; u8 rest[0x120]; } D_1EF6C_a[64];   /* @0x1ef6c D_1EF6C_a */
    s32 index = (handle >> 16) & 0xFF;
    s32 type = (handle >> 24) & 0x1F;

    if (handle == 0)
        return 0;
    if (handle == 0xFFFFFFFF) {
        func_020E8(0x64, 0, 0, 0, 0);
        return 0;
    }
    if (index < 0) {
        func_020E8(0x65, handle, 0, 0, 0);
        return 0;
    }
    if (type == 5) {
        if (index >= 64) {
            func_020E8(0x65, handle, 0, 0, 0);
            return 0;
        }
        if (D_1EF6C_a[index].handle == handle)
            return (SoundHandler *)&D_1EF6C_a[index];
    }
    if (type == 4) {
        if (D_1E2F0 - 1 < index) {
            func_020E8(0x65, handle, 0, 0, 0);
            return 0;
        }
        if (D_1E2EC[index].handle == handle)
            return (SoundHandler *)&D_1E2EC[index];
    }
    return 0;
}

/* @0xee48 func_0EE48: allocate SPU memory that ends on a 128 KB boundary. Picks the smallest
   free block that reaches such a boundary with `size` bytes (rounded up to 64) below it and
   takes the bytes just under the boundary (func_0F0D8). Returns 0 if none; error 0x58 if
   there would have been enough free memory in total.
   NOT MATCHED: 28 words, registers only (every loop register is one further along here).
   Tried this stretch as well: table indexed directly, record pointer in the for header,
   other declaration orders; all 28 words.
   Sixteenth pass: the record's fields re-read with one or two locals for the boundary
   (four ways); 27 or 28 words.
   Seventeenth pass: retail forms `end - (end & 0x1ffff)` with the result in the register
   of the masked value, this compiler in the register of `end`. Three more ways of writing
   the boundary (no `end` local, `boundary = end & 0x1FFFF; boundary = end - boundary;`,
   `boundary = end; boundary -= ...`): all 28 words.
   [not matched: 28 words differ] */
s32 func_0EE48(u32 size)
{
    BlockRecord *best = 0;
    BlockRecord *table = D_2416C;
    BlockRecord *record;
    s32 i;

    if (size & 0x3F)
        size += 0x40 - (size & 0x3F);
    for (i = 0; i < 0x81; i++) {
        record = &table[i];
        if (record->used != 0 && record->size >= size) {
            u32 end = record->unk00 + record->size;
            u32 boundary = end - (end & 0x1FFFF);
            if (record->unk00 < boundary && boundary - record->unk00 >= size
             && (best == 0 || record->size < best->size))
                best = record;
        }
    }
    if (best == 0) {
        if ((u32)func_0F44C() >= size)
            func_020E8(0x58, size, 0, 0, 0);
        return 0;
    }
    return func_0F0D8(((best->unk00 + best->size) & 0xFFFE0000) - size, size);
}

/* @0x19620 func_19620: key a voice off: tell its user (callback reason 3) if it was playing,
   drop the callback, take the voice out of the pending key-ons and add it to the pending
   key-offs. */
void func_19620(s32 voice)
{
    s32 state;
    s32 nested;
    s32 core;
    s32 number;
    s32 hit;

    if (D_2535C[voice].unk08 == 1) {
        if (D_2535C[voice].callback != 0)
            D_2535C[voice].callback(voice, D_2535C[voice].unk0c, 3);
    }
    D_2535C[voice].callback = 0;
    nested = CpuSuspendIntr(&state);
    core = voice / 24;
    number = voice % 24;
    hit = keyon_pending[core] & (1 << number);
    if (hit != 0)
        keyon_pending[core] &= ~(1 << number);
    keyoff_pending[core] |= 1 << number;
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x1a408 snd_SetMasterVolume: set a group's volume (0..1024). Group 15 is refused (error
   0x53). Group 16 is the output itself: SPU master volume left and right of core 1
   (parameters 0x981, 0xa81) become volume * 0x3fff / 1024. Other groups have their voices
   and streams updated. The second callback in the table at D_1C614 is told. */
void snd_SetMasterVolume(s32 group, s32 volume)
{
    s32 state;
    s32 nested;

    if (volume > 0x400)
        volume = 0x400;
    if (volume < 0)
        volume = 0;
    if (group == 15) {
        func_020E8(0x53, 0, 0, 0, 0);
        return;
    }
    master_volumes[group] = volume;
    if (D_1C614 != 0) {
        void (*notify)() = ((void (**)())D_1C614)[1];
        if (notify != 0)
            notify(group, volume);
    }
    if (group != 16) {
        func_1AF50(1 << group);
        func_0B3D4(group);
        return;
    }
    nested = CpuSuspendIntr(&state);
    volume = volume * 0x3FFF;
    sceSdSetParam(0x981, volume / 1024);
    sceSdSetParam(0xA81, volume / 1024);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x60c0 grain06_STOPCHILDSOUND: stop every playing child that plays a given sound. The
   grain's data gives the sound's index in this block (word at +0xc) or, if that is negative,
   its name (from +0x10), looked up with func_0CB0C first in all blocks, then in this one. */
typedef struct { u8 unk00[0x0C]; s32 index; char name[1]; } ChildSoundRef;
typedef struct { u8 unk00[0x1C]; u8 *sounds; } SoundBlockSounds;

s32 grain06_STOPCHILDSOUND(BlockSoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    ChildSoundRef *ref = (ChildSoundRef *)(handler->block->messages + (grain->word & 0xFFFFFF));
    SoundBlockSounds *block;
    s32 index;
    s32 code;
    u8 *sound;

    snd_LockMasterTick(0x1F);
    code = ref->index;
    if (code < 0) {
        block = 0;
        index = func_0CB0C(0, ref->name, &block);
        if (index < 0 || block == 0) {
            index = func_0CB0C(handler->block, ref->name, &block);
            if (index < 0) {
                if (quiet == 0)
                    printf("989snd: Didn't find child sound named -> %s\n", ref->name);
                snd_UnlockMasterTick();
                return 0;
            }
        }
    } else {
        block = (SoundBlockSounds *)handler->block;
        index = code;
    }
    sound = block->sounds + index * 12;
    while (func_0E650(handler, sound) != 0)
        ;
    snd_UnlockMasterTick();
    return 0;
}

/* @0x4f10 grain04_LFO_SETTINGS: set up or switch off one of the sound's four LFOs from a
   16-byte record in the sound's data block. */
typedef struct {
    u8 which;                      /* 0x00: LFO 0..3 */
    u8 target;                     /* 0x01: 0 = switch the LFO off */
    u8 unk02;
    u8 shape;                      /* 0x03 */
    u16 unk04;
    u16 depth;                     /* 0x06 */
    u8 flags;                      /* 0x08: bit 1 = start at a random phase */
    u8 unk09;
    u16 start_phase;               /* 0x0a */
    s32 rate;                      /* 0x0c */
} LfoSettings;

s32 grain04_LFO_SETTINGS(BlockSoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    LfoSettings *set = (LfoSettings *)(handler->block->messages + (grain->word & 0xFFFFFF));
    Lfo *lfo = (Lfo *)((u8 *)handler + 0x5C + set->which * 0x30);

    lfo->target = set->target;
    if (lfo->target == 0) {
        func_02428(lfo);
        lfo->type = 0;
        return 0;
    } else {
        lfo->type = set->shape;
        lfo->target = set->target;
        lfo->unk03 = set->unk02;
        lfo->flags4 = set->flags;
        lfo->depth = set->depth;
        *(s32 *)lfo->unk08 = set->depth;
        lfo->rate = set->rate;
        *(s32 *)lfo->unk14 = set->rate;
        lfo->unk18 = 0;
        lfo->unk24 = 0;
        if (lfo->type == 2)
            lfo->unk18 = set->unk04;
        lfo->unk1c = 0;
        if (lfo->flags4 & 2)
            lfo->phase = (func_0BA74() & 0x7FF) << 16;
        else
            lfo->phase = set->start_phase << 16;
        func_02350(lfo);
    }
    return 0;
}

/* @0xb838 snd_PauseMovieSound: stop movie audio and return where it had got to. In modes
   other than 3 the block transfer is stopped (after its volume, parameters 0xf80 and 0x1080,
   is set to 0); in mode 3 the two movie voices are keyed off.
   Core and voice number are variables of their own before each call. */
extern s32 D_1D9EC;

s32 snd_PauseMovieSound(void)
{
    s32 state;
    s32 nested;

    if (D_1D9E0 != 3) {
        nested = CpuSuspendIntr(&state);
        sceSdSetParam(movie_dma_channel | 0xF80, 0);
        sceSdSetParam(movie_dma_channel | 0x1080, 0);
        if (nested == 0)
            CpuResumeIntr(state);
        return sceSdBlockTrans(movie_dma_channel, 2, 0, 0) & 0xFFFFFF;
    }
    D_1D9EC = snd_GetMovieNAX();
    {
    s32 core = movie_voices[0] / 24;
    s32 number = movie_voices[0] % 24;
    snd989_export91(core, number);
    core = movie_voices[1] / 24;
    number = movie_voices[1] % 24;
    snd989_export91(core, number);
    }
    return D_1D9EC;
}

/* @0x16c7c func_16C7C: claim a free stream channel (flag bit 0) whose position in the chain
   from D_1E340 is inside range `range` of D_1E2AC. The channel's flags become 2. */
typedef struct StreamChan { s32 flags; u8 unk04[0xC4]; s32 unkc8; struct StreamChan *chain; u8 *info; } StreamChan;

StreamChan *func_16C7C(s32 range)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    StreamChan *channel = (StreamChan *)D_1E340;
    s32 index;

    for (index = 0; index < D_1E2AC[range].first && channel != 0; index++)
        channel = channel->chain;
    for (; channel != 0 && index < D_1E2AC[range].last + 1; index++) {
        if (channel->flags & 1) {
            channel->flags = 2;
            channel->unkc8 = 0;
            if (nested == 0)
                CpuResumeIntr(state);
            return channel;
        }
        channel = channel->chain;
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return 0;
}

/* @0x17db0 func_17DB0: find `count` usable channels in a row in the chain (func_17EDC tests
   each run; `stream` counts as usable) and mark them taken (flags 0). Returns the first, or
   0 if there is no such run. */
StreamChan *func_17DB0(StreamChan *stream, s32 count)
{
    StreamChan *start = (StreamChan *)D_1E340;
    StreamChan *last = 0;
    s32 found = 0;
    s32 range = (s8)stream->info[0x17];
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 i;

    while (start != 0 && found == 0) {
        found = func_17EDC(start, stream, count, &last, range);
        if (found == 0) {
            start = 0;
            if (last != 0)
                start = last->chain;
        }
    }
    if (found != 0) {
        last = start;
        for (i = 0; i < count; i++) {
            last->flags = 0;
            last->unkc8 = 0;
            last = last->chain;
        }
    } else {
        start = 0;
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return start;
}

/* @0x19b80 func_19B80: silence every voice a handler owns (volumes and pitch to 0), between
   export 71 (lock, tag 0x7a) and export 74 (unlock). */
void func_19B80(SoundHandler *handler)
{
    s32 voice;

    snd989_export71(1, 0x7A);
    for (voice = 0; voice < 48; voice++) {
        if (D_2535C[voice].unk08 != 0 && D_2535C[voice].unk0c == (s32)handler) {
            s32 core = voice / 24;
            s32 number = voice % 24;
            s32 id;
            s32 state;
            s32 nested = CpuSuspendIntr(&state);
            id = core | (number << 1);
            sceSdSetParam(id, 0);
            sceSdSetParam(id | 0x100, 0);
            sceSdSetParam(id | 0x200, 0);
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
    snd989_export74();
}

/* @0x7eb4 func_07EB4: read `size` bytes from the open data source: a file, a sector reader
   (func_07D60, when D_1D970 is set) or a block of memory (through export 98, in 2048-byte
   steps). Returns the bytes read; on a short read load_error becomes 0x101. */
extern s32 D_1D908;

s32 func_07EB4(void *buffer, s32 size)
{
    s32 got;

    if (data_source == -1)
        return 0;
    if (D_1D954 == 0) {
        if (D_1D970 == 0) {
            got = io_read(data_source, buffer, size);
            if (got != size)
                load_error = 0x101;
            return got;
        }
        if (func_07D60(D_1D974, buffer, size) != size) {
            load_error = 0x101;
            return 0;
        }
        D_1D974 += size;
        return size;
    }
    if (snd989_export98(D_1D95C, D_1D960, size, buffer) == 0)
        return 0;
    D_1D960 += size;
    if (D_1D960 >= 0x800) {
        s32 sectors = D_1D960 / 0x800;
        D_1D960 -= sectors * 0x800;
        D_1D95C += sectors;
    }
    return size;
}

/* @0x13df8 func_13DF8: fetch stream data that the EE side read, with sceSifGetOtherData, into
   the buffer being filled (D_1E354). On failure: error 0x6e, the sound gets flag 4 and the
   read is dropped. On success the stream's sector position moves on (unless flag 0x10) and
   the stream thread is woken. */
extern s32 D_1E324;
typedef struct { u8 unk00[0x16]; u8 flags16; } FlagHolder;
typedef struct { u8 unk00[0x84]; s32 sector; s32 first_sector; u8 unk8c[0x44]; FlagHolder *sound; } ReadStream;
typedef struct { s32 flags; u8 *data; u8 unk08[8]; ReadStream *stream; } ReadBuffer;
#define READING ((ReadBuffer *)D_1E354)

s32 func_13DF8(s32 offset, u32 size, s32 sectors, s32 source)
{
    s32 receive[8];
    s32 result;
    s32 from = READING->stream->first_sector + ((READING->stream->sector - READING->stream->first_sector) << 11);

    if (READING->flags & 0x100)
        result = sceSifGetOtherData(receive, from, READING->data + offset, sectors << 11, 0);
    else
        result = sceSifGetOtherData(receive, from, READING->data + offset, size, 0);
    if (result < 0) {
        D_1E324 = -1;
        func_020E8(0x6E, 0, 0, 0, 0);
        READING->stream->sound->flags16 |= 4;
        D_1E354 = 0;
    } else {
        result = 1;
        D_1E324 = 0;
        if (!(READING->flags & 0x10))
            READING->stream->sector += sectors;
        SignalSema(D_1D920);
    }
    return result;
}

/* @0xbd1c snd989_export105: play a sound by name. `bank` may be given directly, by name
   (`bank_name`, looked up with func_0CA98), or left out to search every block bank. Only
   block ("SBlk") banks can be used. Missing names are reported when D_1D908 is set and
   `quiet` is not. Returns the new sound's handle or 0. */
u32 snd989_export105(Bank *bank, char *bank_name, char *sound_name, s32 d, s32 e, s16 f, s16 g)
{
    s32 index;

    if (bank == 0 && bank_name != 0) {
        bank = (Bank *)func_0CA98(bank_name);
        if (bank == 0) {
            if (quiet == 0 && D_1D908 != 0)
                printf("989snd: Couldn't find named bank -> %s\n", bank_name);
            return 0;
        }
    }
    if (bank != 0 && bank->magic != 0x6B6C4253)
        return 0;
    index = func_0CB0C(bank, sound_name, &bank);
    if (index < 0) {
        if (quiet == 0 && D_1D908 != 0)
            printf("989snd: Didn't find sound named -> %s\n", sound_name);
        return 0;
    }
    return snd989_export24(bank, index, d, e, f, g);
}

/* @0xd82c func_0D82C: instance limit for a block sound. Byte 5 of the sound is the most
   copies allowed (0 = no limit, result 0). If playing another would go over, a copy to
   replace is offered through *out: the quietest (flag 0x10, and only if it is quieter than
   the new one) or the oldest (flag 0x20). Returns 1 if the new sound may play, 0 if not.
   With `linked` set, handlers whose +0x120 names the sound count too. */
typedef struct { u8 unk00[5]; s8 max_copies; u16 flags; } LimitedSound;

s32 func_0D82C(LimitedSound *sound, s32 volume, s32 linked, SoundHandler **out)
{
    s32 copies = 0;
    SoundHandler *handler = active_handlers;
    SoundHandler *pick = 0;

    if (sound->max_copies == 0)
        return 0;
    if (out != 0)
        *out = 0;
    for (; handler != 0; handler = handler->next) {
        if (((handler->handle >> 24) & 0x1F) != 5)
            continue;
        if (!((linked != 0 && *(void **)((u8 *)handler + 0x120) == sound) || handler->sound == sound))
            continue;
        copies++;
        if (pick == 0
         || ((sound->flags & 0x10) && *(s16 *)((u8 *)handler + 0x3A) < *(s16 *)((u8 *)pick + 0x3A))
         || ((sound->flags & 0x20) && *(u32 *)((u8 *)handler + 0x11C) < *(u32 *)((u8 *)pick + 0x11C)))
            pick = handler;
    }
    if (sound->max_copies - 1 < copies) {
        if (pick == 0)
            return 0;
        if (!(((sound->flags & 0x10) && *(s16 *)((u8 *)pick + 0x3A) < volume) || (sound->flags & 0x20)))
            return 0;
        *out = pick;
    }
    return 1;
}

/* @0x6214 func_06214: run the block sound's next grain. A negative result from the grain's
   handler stops the sound (returns 1). Otherwise a running cycle is counted down (and its
   remaining groups skipped when it ends), the grain index moves on, and either the list has
   ended (index -1; returns 1 if nothing is left playing) or the delay becomes the next
   grain's delay word plus the handler's result. */
extern s32 (*snd_grain_handlers[])();     /* @0x1d830 snd_grain_handlers */
typedef struct { u32 word; s32 delay; } GrainEntry;

s32 func_06214(BlockSoundHandler *handler)
{
    SoundHandler *base = (SoundHandler *)handler;
    BlockSound *sound = (BlockSound *)base->sound;
    GrainEntry *grain = &((GrainEntry *)sound->grains)[handler->next_grain];
    s32 finished = 0;
    s32 result = snd_grain_handlers[grain->word >> 24](handler, sound, grain);

    if (result < 0)
        return 1;
    if (handler->cycle_on != 0) {
        handler->cycle_count--;
        if (handler->cycle_count == 0) {
            handler->cycle_on = 0;
            handler->next_grain += handler->cycle_skip;
        }
    }
    handler->next_grain++;
    if (sound->count - 1 < handler->next_grain) {
        if (base->voices[0] == 0 && base->voices[1] == 0 && base->first_child == 0)
            finished = 1;
        handler->next_grain = -1;
    } else {
        handler->delay = ((GrainEntry *)sound->grains)[handler->next_grain].delay + result;
    }
    return finished;
}

/* @0x1b3b8 snd_SetMasterVolumeDucker: set up one of the four duckers from six words, or
   switch it off (no settings). The attack and release times (words 3 and 4, 16.16 seconds)
   become per-tick steps over the distance from full volume to the ducked level (word 2);
   word 5 is the current level and starts at full (0x10000). */
typedef struct { s32 source; s32 targets; s32 level; s32 attack; s32 release; s32 current; } Ducker;
#define DUCKERS ((Ducker *)D_25DDC)

void snd_SetMasterVolumeDucker(u32 which, Ducker *settings)
{
    extern Ducker D_25DDC_d[4];   /* @0x25ddc D_25DDC_d */
    s32 distance;
    s32 ticks;

    if (which >= 4)
        return;
    if (settings == 0) {
        D_25DDC_d[which].source = -1;
        return;
    }
    D_25DDC_d[which] = *settings;
    distance = 0x10000 - D_25DDC_d[which].level;
    ticks = (D_25DDC_d[which].attack * 30) >> 16;
    if (ticks == 0)
        ticks = 1;
    D_25DDC_d[which].attack = distance / ticks;
    if (D_25DDC_d[which].attack == 0)
        D_25DDC_d[which].attack = 1;
    ticks = (D_25DDC_d[which].release * 30) >> 16;
    if (ticks == 0)
        ticks = 1;
    D_25DDC_d[which].release = distance / ticks;
    if (D_25DDC_d[which].release == 0)
        D_25DDC_d[which].release = 1;
    D_25DDC_d[which].current = 0x10000;
}

/* @0xae0c snd_ResetMovieSound: stop movie audio: as snd_PauseMovieSound, and in block mode
   also clear bits 6-7 of the core's parameter 0x800. Then the two words at D_1E53C and
   D_1D9DC are cleared. Does nothing if no core is assigned (movie_dma_channel is -1).
   Core and voice number are variables of their own before each call. */
extern s16 D_1E53C[2];

void snd_ResetMovieSound(void)
{
    s32 state;
    s32 nested;
    s32 core;
    s32 number;

    if (movie_dma_channel == -1)
        return;
    if (D_1D9E0 != 3) {
        nested = CpuSuspendIntr(&state);
        sceSdSetParam((u16)movie_dma_channel | 0xF80, 0);
        sceSdSetParam((u16)movie_dma_channel | 0x1080, 0);
        sceSdSetParam((u16)movie_dma_channel | 0x800, sceSdGetParam((u16)movie_dma_channel | 0x800) & 0xFF3F);
        if (nested == 0)
            CpuResumeIntr(state);
        sceSdBlockTrans(movie_dma_channel, 2, 0, 0);
    } else {
        core = movie_voices[0] / 24;
        number = movie_voices[0] % 24;
        snd989_export91(core, number);
        core = movie_voices[1] / 24;
        number = movie_voices[1] % 24;
        snd989_export91(core, number);
    }
    D_1E53C[0] = 0;
    D_1E53C[1] = 0;
    D_1D9DC = 0;
}

/* @0x13000 snd_StreamSafeCdSearchFile: find a file on the disc through the stream thread, so
   it cannot collide with stream reads. Errors: 0x39 streaming not set up, 0x3a no stream
   thread, 0x3b the reader is busy (CD error 0x13). Otherwise the request is handed to the
   thread (semaphore D_1E368) and its answer (D_1E37C) is returned. */
extern s32 D_1E30C;
extern s32 D_1E370;
extern s32 D_1E374;
extern s32 D_1E37C;
extern s32 D_1E368;
extern s32 D_1E378;

s32 snd_StreamSafeCdSearchFile(s32 file, s32 name)
{
    s32 state;
    s32 nested;

    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        return 0;
    }
    if (D_1E340 == 0) {
        func_020E8(0x39, 0, 0, 0, 0);
        func_0A330(0, -1);
        D_1E328 = -1;
        return 0;
    }
    if (D_1E30C == 0) {
        func_020E8(0x3A, 0, 0, 0, 0);
        func_0A330(0, -1);
        D_1E328 = -1;
        return 0;
    }
    if (snd989_export64(0x11) == 1) {
        func_020E8(0x3B, 0, 0, 0, 0);
        func_0A330(1, 0x13);
        D_1E328 = 0x13;
        return 0;
    }
    nested = CpuSuspendIntr(&state);
    D_1E370 = name;
    D_1E374 = file;
    D_1E37C = 0;
    if (nested == 0)
        CpuResumeIntr(state);
    SignalSema(D_1E368);
    WaitSema(D_1E378);
    return D_1E37C;
}

/* @0x6ad4 func_06AD4: a voice of a block sound has ended. Clear its bit; if the sound now has
   no voices and its grain list is finished, and it either has a parent or has no children,
   it is ended (func_023E8, func_0DA80). A parent left with nothing of its own is ended too. */
void func_06AD4(s32 voice, SoundHandler *handler)
{
    SoundHandler *parent;
    s32 core = voice / 24;
    s32 number = voice % 24;

    handler->voices[core] &= ~(1 << number);
    if (handler->voices[0] != 0 || handler->voices[1] != 0)
        return;
    if (handler->next_grain != -1)
        return;
    if (handler->unk28 == 0 && handler->first_child != 0)
        return;
    snd_LockMasterTick(0x10);
    parent = (SoundHandler *)handler->unk28;
    func_023E8(handler);
    func_0DA80(handler, 0);
    if (parent != 0 && parent->first_child == 0 && parent->voices[0] == 0 && parent->voices[1] == 0
     && parent->next_grain == -1) {
        func_023E8(parent);
        func_0DA80(parent, 0);
    }
    snd_UnlockMasterTick();
}

/* @0x7b64 func_07B64: seek in the open data source. `from_saved` 0 measures from the start
   given when the source was opened, otherwise from the position func_07CB8 saved. */
s32 func_07B64(s32 offset, s32 from_saved)
{
    if (data_source == -1)
        return 0;
    if (D_1D954 == 0) {
        if (D_1D970 == 0) {
            if (from_saved == 0)
                return io_lseek(data_source, offset + D_1D958, 0);
            return io_lseek(data_source, offset + D_1D968, 0);
        }
        if (from_saved == 0)
            D_1D974 = D_1D970 + offset;
        else
            D_1D974 = D_1D978 + offset;
        return D_1D974;
    }
    if (from_saved == 0) {
        D_1D95C = D_1D954;
        D_1D960 = D_1D958 + offset;
    } else {
        D_1D95C = D_1D964;
        D_1D960 = D_1D968 + offset;
    }
    if (D_1D960 >= 0x800) {
        s32 sectors = D_1D960 / 0x800;
        D_1D960 -= sectors * 0x800;
        D_1D95C += sectors;
    }
    return offset;
}

/* @0x7d60 func_07D60: copy `size` bytes from EE memory at `address` with sceSifGetOtherData,
   which works in 16-byte units: an unaligned start and a short tail go through the 16-byte
   buffer D_1E75C, the middle in pieces of at most 0x3fff units. Returns `size`, or 0 if a
   transfer fails. */
extern u8 D_1E75C[16];

s32 func_07D60(u32 address, u8 *buffer, s32 size)
{
    s32 receive[8];
    s32 left = size;
    s32 units;
    s32 part;
    s32 head;

    if (address & 0xF) {
        head = 0x10 - (address & 0xF);
        address -= address & 0xF;
        if (sceSifGetOtherData(receive, address, D_1E75C, 0x10, 0) < 0)
            return 0;
        memcpy(buffer, D_1E75C + 0x10 - head, head);
        left = size - head;
        buffer += head;
        address += 0x10;
    }
    for (units = left / 16; units != 0; units -= part) {
        part = units;
        if (part >= 0x4000)
            part = 0x3FFF;
        if (sceSifGetOtherData(receive, address, buffer, part * 16, 0) < 0)
            return 0;
        left -= part * 16;
        buffer += part * 16;
        address += part * 16;
    }
    if (left != 0) {
        if (sceSifGetOtherData(receive, address, D_1E75C, 0x10, 0) < 0)
            return 0;
        memcpy(buffer, D_1E75C, left);
    }
    return size;
}

/* @0x4838 func_04838: stop a block sound. If it has a "release" marker grain (type 0x2b,
   found by func_04990) and `now` is 0, its voices are keyed off and the grains after the
   marker run; flag 0x20 is set when `flag` is given. Otherwise the voices are keyed off and
   the grain list ends. Returns 1 while something is still playing, 0 when the sound is
   finished (its LFOs are then removed with func_023E8). */
s32 func_04838(SoundHandler *handler, s32 now, s32 flag)
{
    s32 marker = func_04990(handler);

    if (marker == -1 || now != 0) {
        func_023E8(handler);
        if (handler->first_child == 0)
            return 0;
        snd_LockMasterTick(0x13);
        func_19740(handler->voices, 0);
        handler->voices[1] = 0;
        handler->voices[0] = 0;
        handler->next_grain = -1;
        snd_UnlockMasterTick();
        return 1;
    }
    snd_LockMasterTick(0x13);
    func_19740(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    handler->next_grain = marker + 1;
    if (flag != 0)
        handler->flags16 |= 0x20;
    if (handler->next_grain != -1) {
        do {
            if (func_06214(handler) != 0)
                break;
        } while (handler->next_grain != -1);
    }
    snd_UnlockMasterTick();
    if (handler->voices[0] == 0 && handler->voices[1] == 0 && handler->first_child == 0) {
        func_023E8(handler);
        return 0;
    }
    return 1;
}

/* @0x7414 snd989_export7: start the tick. Makes the two semaphores, the tick thread
   (func_07704, priority from tick_priority, 4 KB stack) and a hardware timer that calls func_07738
   240 times a second to wake it. */
extern s32 D_1E534[2];             /* what the timer handler gets: &tick_thread and the period */

s32 snd989_export7(void)
{
    s32 thread[5];
    s32 sema[4];
    u32 clock[2];

    sema[0] = 1;
    sema[2] = 0;
    sema[3] = 1;
    D_1D8E8 = CreateSema(sema);
    sema[0] = 1;
    sema[2] = 1;
    sema[3] = 1;
    D_1E52C = CreateSema(sema);
    SignalSema(D_1E52C);
    thread[0] = 0x02000000;
    thread[2] = (s32)func_07704;
    thread[3] = 0x1000;
    thread[1] = 0;
    thread[4] = tick_priority;
    tick_thread = CreateThread(thread);
    tick_stop_request = 0;
    USec2SysClock(1000000, clock);
    D_1E534[0] = (s32)&tick_thread;
    D_1E534[1] = clock[0] / 240;
    tick_timer = AllocHardTimer(1, 32, 1);
    SetTimerHandler(tick_timer, D_1E534[1], func_07738, D_1E534);
    SetupHardTimer(tick_timer, 1, 0, 1);
    StartHardTimer(tick_timer);
    if (tick_thread > 0)
        StartThread(tick_thread, 0);
    return 0;
}

/* @0xf59c snd_LockMasterTick: take the tick lock (it nests for the owning thread). `id` says
   who is locking; the ids of the nested holders are kept for debugging. Calling it with
   interrupts off is fatal: it prints the lock state and stops. */

void snd_LockMasterTick(s32 id)
{
    s32 state;
    s32 i;

    if (GetThreadId() != tick_lock_thread) {
        if (CpuSuspendIntr(&state) != 0) {
            printf("989snd: LockMasterTick called with interrupts disabled (0x%8.8x)!!!\n", id);
            printf("        Mutex thread = 0x%8.8x\n", tick_lock_thread);
            printf("        Our Thread   = 0x%8.8x\n", GetThreadId());
            printf("     Tick Owner list:\n");
            printf("          current = %d\n", tick_lock_owner_id);
            for (i = 0; i < 32; i++)
                printf("         [%d] = 0x%8.8x\n", i, tick_owners[i]);
            printf("     VAlloc Owner : 0x%8.8x\n", valloc_owner);
            __asm__("break 0,1");
            for (;;)
                ;
        }
        CpuResumeIntr(state);
        WaitSema(D_1E52C);
        tick_lock_thread = GetThreadId();
    }
    if (tick_lock_depth < 32)
        tick_owners[tick_lock_depth] = id;
    tick_lock_owner_id = id;
    tick_lock_depth++;
}

/* @0x182cc func_182CC: reset the voice system: free all 48 voice records and number them,
   clear the per-voice bytes at D_24DEC and every pending voice mask, give every group all
   48 voices, and make the voice-allocation semaphore.
   What decided the match (seventeenth pass, second agent): each pair of per-core masks is
   cleared with one chained assignment, `a[0] = a[1] = 0` (the address of [0] is formed first,
   [1] is stored, then [0]); separate statements in either order give other code. */
extern s32 D_1E3AC;
extern u8 D_24DEC[48];

void func_182CC(void)
{
    s32 sema[4];
    s32 i;

    D_1E3AC = 0;
    D_1E3A8 = 0;
    for (i = 0; i < 48; i++) {
        func_1A1C8(i);
        D_2535C[i].unk04 = i;
        D_24DEC[i] = 0;
    }
    keyon_pending[0] = keyon_pending[1] = 0;
    keyoff_pending[0] = keyoff_pending[1] = 0;
    D_1E564[0] = D_1E564[1] = 0;
    D_1E56C[0] = D_1E56C[1] = 0;
    D_1E54C[0] = D_1E54C[1] = 0;
    D_1E544[0] = D_1E544[1] = 0;
    D_1E3B8 = 0;
    D_1E1C4 = 0;
    D_1E3FC = 0;
    for (i = 0; i < 16; i++) {
        D_1E3BC[i].first = 0;
        D_1E3BC[i].last = 47;
    }
    sema[0] = 1;
    sema[2] = 0;
    sema[3] = 1;
    valloc_sema = CreateSema(sema);
    SignalSema(valloc_sema);
}

/* @0x19cac func_19CAC: write volume and pitch again for every voice in a pair of masks, from
   the values kept in its record: both volumes go through the group volume (func_1AE88) and
   are halved; the pitch comes from note, fine tune and bend (func_1A070, func_19FD0). */
void func_19CAC(s32 *voices)
{
    s32 voice;

    for (voice = 0; voice < 48; voice++) {
        s32 core = voice / 24;
        s32 number = voice % 24;
        s32 *word = voices + core;
        s32 hit = *word & (1 << number);
        if (hit != 0) {
            s32 state;
            s32 nested = CpuSuspendIntr(&state);
            s32 note;
            s32 fine;
            sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_2535C[voice].volume_left, D_2535C[voice].group) >> 1);
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_2535C[voice].volume_right, D_2535C[voice].group) >> 1);
            func_1A070(D_2535C[voice].tone, D_2535C[voice].bend, D_2535C[voice].fine, D_2535C[voice].note,
                       D_2535C[voice].unk19, &note, &fine);
            sceSdSetParam(core | (number << 1) | 0x200,
                          func_19FD0(((s8 *)D_2535C[voice].tone)[2], ((s8 *)D_2535C[voice].tone)[3], note, fine));
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
}

/* @0xef68 func_0EF68: give SPU memory back. The size is rounded up to 64 bytes. Free blocks
   that touch the returned range (just below or just above it) are taken out of the tree and
   merged with it; the result goes into the lowest-numbered record that is free or was merged,
   and into the tree (func_0F380). Errors: 0x5d for size 0, 0x21 if no record is free. */
void func_0EF68(u32 address, u32 size)
{
    BlockRecord *record;
    s32 slot = 0x81;
    s32 i;
    u32 up;
    BlockRecord *table = D_2416C;

    if (size == 0) {
        func_020E8(0x5D, address, 0, 0, 0);
        return;
    }
    if (size & 0x3F) {
        up = size + 0x40;
        size = up - (size & 0x3F);
    }
    for (i = 0; i < 0x81; i++) {
        record = &table[i];
        if (record->used != 0) {
            if (record->unk00 + record->size == address) {
                func_0F2C8(record);
                address = record->unk00;
                size += record->size;
                if (i < slot)
                    slot = i;
            } else if (record->unk00 == address + size) {
                func_0F2C8(record);
                size += record->size;
                if (i < slot)
                    slot = i;
            }
        } else {
            if (i < slot)
                slot = i;
        }
    }
    if (slot < 0x81) {
        record = (BlockRecord *)(slot * 24 + (u32)table);
        record->size = size;
        record->unk00 = address;
        record->unk0c[0] = 0;
        record->unk0c[1] = 0;
        record->unk0c[2] = 0;
        func_0F380(record);
        return;
    }
    func_020E8(0x21, 0, 0, 0, 0);
}

/* @0x12e38 snd989_export62: the stream-safe sceCdRead. Without streaming it is sceCdRead
   (10 retries, data mode from D_1E2F8). With streaming the read is queued for the stream
   thread; it is refused with CD error 0x13 while shutting down or while the reader is busy.
   D_1E39C guards against a second caller. The queued path returns 1. */
extern s32 D_1E39C;
/* A word: snd_InitVAGStreamingEx stores it with sw; the readers' lbu is the compiler
   narrowing the load (both declarations give the readers the same bytes). */
extern s32 D_1E2F8;
extern s32 D_1E310;
extern s32 D_1E31C;
extern s32 D_1E330;

s32 snd989_export62(s32 sector, s32 count, s32 buffer)
{
    u8 mode[4];
    s32 state;
    s32 nested;

    D_1E39C++;
    if (D_1E39C >= 2) {
        D_1E39C--;
        return 0;
    }
    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        D_1E39C--;
        return 0;
    }
    if (D_1E340 == 0) {
        D_1E39C--;
        mode[0] = 100;
        mode[2] = 0;
        mode[1] = D_1E2F8;
        return sceCdRead(sector, count, buffer, mode);
    }
    if (snd989_export64(0x11) == 1) {
        D_1E328 = 0x13;
        D_1E39C--;
        return 0;
    }
    nested = CpuSuspendIntr(&state);
    D_1E32C = -1;
    D_1E310 = buffer;
    D_1E31C = sector;
    D_1E330 = 0;
    D_1E314 = count;
    D_1E320 = 0;
    if (nested == 0)
        CpuResumeIntr(state);
    SignalSema(D_1E368);
    D_1E39C--;
    return 1;
}

/* @0x142d0 func_142D0: start a CD read of `sectors` sectors for the stream buffer being
   filled (D_1E354), `offset` bytes into it. func_0780C is the completion callback. If the
   read cannot start: the CD error (or -1) is kept in D_1E324, the sound gets flag 4, error
   0x3e is reported and the read is dropped. Otherwise the stream's sector position moves on
   (unless flag 0x10).
   The buffer address and the start sector are read into locals before the globals are
   written (retail loads both first and uses the same values for the stores and the call). */
extern s32 D_1E338;
extern s32 D_1E33C;
extern s32 D_1D92C;
extern s32 D_1D930;
extern s32 D_1E334;

s32 func_142D0(s32 offset, s32 unused, s32 sectors, s32 source)
{
    u8 mode[4];
    s32 started;
    u8 *data;
    s32 sector;

    sceCdSync(0x10);
    sceCdCallback(func_0780C);
    mode[0] = 50;
    mode[2] = 0;
    mode[1] = D_1E2F8;
    data = READING->data;
    sector = READING->stream->sector;
    D_1E338 = sectors;
    D_1E33C = (s32)data;
    D_1D92C = 1;
    D_1D930 = 0;
    D_1E334 = sector;
    started = sceCdRead(sector, sectors, data + offset, mode);
    if (started == 0) {
        D_1D92C = 0;
        D_1E324 = sceCdGetError();
        if (D_1E324 == 0)
            D_1E324 = -1;
        READING->stream->sound->flags16 |= 4;
        func_020E8(0x3E, D_1E324, READING->stream->sector, sectors, READING->data);
        D_1E354 = 0;
    } else if (!(READING->flags & 0x10)) {
        READING->stream->sector += sectors;
    }
    return started;
}

/* @0x1af50 func_1AF50: a group volume changed: rewrite the SPU volumes of every playing voice
   (state 1 or 4) in the groups named by the mask, unless its owner is paused (flag 2). */
void func_1AF50(s32 groups)
{
    s32 state;
    s32 nested;
    s32 voice;
    s32 core;
    s32 number;

    snd989_export71(1, 0x8A);
    nested = CpuSuspendIntr(&state);
    for (voice = 0; voice < 48; voice++) {
        if ((D_2535C[voice].unk0c == 0 || !(((SoundHandler *)D_2535C[voice].unk0c)->flags16 & 2))
         && (D_2535C[voice].unk08 == 1 || D_2535C[voice].unk08 == 4)) {
            s32 bit = 1 << D_2535C[voice].group;
            if (groups & bit) {
                core = voice / 24;
                number = voice % 24;
                sceSdSetParam((core | (number << 1)) & 0xFFFF, (u16)func_1AE88(D_2535C[voice].volume_left, D_2535C[voice].group) >> 1);
                sceSdSetParam((core | (number << 1) | 0x100) & 0xFFFF, (u16)func_1AE88(D_2535C[voice].volume_right, D_2535C[voice].group) >> 1);
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    snd989_export74();
}

/* @0x43cc snd989_export87: start block sound `index` of a bank at grain `grain` and run that
   one grain. Returns the new handle, or 0 if the sound has no grains, no handler is free, or
   the grain left nothing playing.
   The grain number is a whole word (the caller's value is stored unnarrowed) and the sound's
   volume byte is read unsigned and sign-extended. The first `return 0` is a `goto none;`
   into the second one's block, and the result goes through a variable: shapes chosen
   because they match. The order of the stores was found by trying (current volume before
   the 0x400, the group byte right after the pan). */
u32 snd989_export87(Bank *bank, s32 index, s32 grain)
{
    BlockSoundHeader *sound = (BlockSoundHeader *)(bank->sounds + index * 12);
    SoundHandler *handler;
    BlockSoundHandler *block;
    u8 *raw;
    u32 result;
    u16 pan;

    if (((s8 *)sound)[4] == 0)
        goto none;
    snd_LockMasterTick(0x1B);
    handler = func_0D968(0, 0, 0);
    if (handler == 0) {
        snd_UnlockMasterTick();
none:
        return 0;
    }
    block = (BlockSoundHandler *)handler;
    raw = (u8 *)handler;
    handler->sound = sound;
    *(s32 *)(raw + 0x11C) = snd989_export70();
    snd_UnlockMasterTick();
    *(s16 *)(raw + 0x0C) = (s8)((u8 *)sound)[0];
    *(u16 *)(raw + 0x0E) = sound->pan;
    *(s16 *)(raw + 0x10) = (s8)((u8 *)sound)[0];
    *(s16 *)(raw + 0x3A) = 0x400;
    *(s16 *)(raw + 0x38) = 0;
    pan = sound->pan;
    *(s16 *)(raw + 0x3E) = 0;
    *(s16 *)(raw + 0x3C) = 0;
    *(s16 *)(raw + 0x14) = 0;
    handler->unk36 = 0;
    handler->unk42 = 0;
    *(s16 *)(raw + 0x40) = 0;
    *(s32 *)(raw + 0x08) = 0;
    handler->flags16 = 0;
    *(u16 *)(raw + 0x12) = pan;
    handler->unk17 = sound->unk01;
    block->delay = 0;
    block->next_grain = grain;
    handler->unk34 = 60;
    handler->unk35 = 0;
    block->block = (SoundBlockData *)bank;
    func_06214(block);
    block->next_grain = -1;
    if (block->delay == 0 && handler->voices[0] == 0 && handler->voices[1] == 0 && handler->first_child == 0) {
        func_0DA80(handler, 0);
        handler = 0;
    }
    result = 0;
    if (handler != 0) {
        func_0D9DC(handler);
        result = handler->handle;
    }
    return result;
}

/* @0xce50 func_0CE50: choose a core's reverb work area. Switches the reverb off first if it
   is on, gives back the old area, then allocates the new one (sizes by type in D_1E1C8) at
   the top of a 128 KB region. If that fails the core's reverb is marked unusable (-1) and
   error 0x55 is reported. */
extern s32 D_1E194[2];             /* reverb type in use, per core */
extern s32 D_1E19C[2];             /* work area address */
extern s32 D_1E1A4[2];             /* work area type */
extern s32 D_1E1C8[];              /* work area size for each type */

void func_0CE50(s32 core, s32 type)
{
    s32 state;
    s32 nested;

    if (D_1E194[core] > 0)
        func_0D0E4(core, 0, 0, 0);
    if (D_1E1A4[core] > 0) {
        nested = CpuSuspendIntr(&state);
        func_0EF68(D_1E19C[core], D_1E1C8[D_1E1A4[core]]);
        if (nested == 0)
            CpuResumeIntr(state);
    }
    D_1E1A4[core] = type;
    if (type > 0) {
        nested = CpuSuspendIntr(&state);
        D_1E19C[core] = func_0EE48(D_1E1C8[type]);
        if (D_1E19C[core] == 0) {
            if (nested == 0)
                CpuResumeIntr(state);
            D_1E194[core] = -1;
            D_1E1A4[core] = -1;
            func_020E8(0x55, 0, 0, 0, 0);
            return;
        }
        if (nested == 0)
            CpuResumeIntr(state);
    }
}

/* @0xcb0c func_0CB0C: find a sound by its 16-character name. In one block bank (it must have
   a name table, flag 0x100): the name is hashed (func_0CCA4) to a chain of 20-byte entries
   {name[16], index}, ended by an entry whose first word is 0. With no bank given, every bank
   on the second list is searched. Returns the sound's index or -1, and the bank it was found
   in through *found.
   NOT MATCHED: 16 bytes short. Now as retail: the bank checks come first, the walk over all
   banks uses its own variable, and the entry table is read before the hash call. Still
   different: retail copies the recursive call's result to v1 before testing it. */
typedef struct { s32 name[4]; s16 index; } NameEntry;   /* 0x14 bytes; the index is 16 bits */
typedef struct { u8 unk00[8]; NameEntry *entries; u8 unk0c[0x0C]; s16 hash[1]; } NameTable;
#define BANK_NAMES(b) (*(NameTable **)((u8 *)(b) + 0x38))

s32 func_0CB0C(Bank *bank, s32 *name, Bank **found)
{
    NameTable *table;
    NameEntry *entries;
    Bank *walk;
    s32 i;

    if (bank != 0) {
        if (bank->magic != 0x6B6C4253)
            return -1;
        if (!(BANK_FLAGS(bank) & 0x100))
            return -1;
    } else {
        for (walk = BANKS_B; walk != 0; walk = walk->next) {
            i = func_0CB0C(walk, name, found);
            if (i >= 0) {
                *found = walk;
                return i;
            }
        }
        return -1;
    }
    table = BANK_NAMES(bank);
    entries = table->entries;
    i = table->hash[func_0CCA4(name)];
    while (entries[i].name[0] != 0) {
        if (entries[i].name[0] == name[0] && entries[i].name[1] == name[1]
         && entries[i].name[2] == name[2] && entries[i].name[3] == name[3]) {
            if (found != 0)
                *found = bank;
            return entries[i].index;
        }
        i++;
    }
    return -1;
}

/* @0xbb84 snd_GetSoundUserData: copy a block sound's four user-data words. The bank is given
   directly or by name; the sound by index, or by name when the index is -1. Returns 1, or 0
   if bank or sound is not found or the bank is not a block bank. */
typedef struct { s32 w0, w1, w2, w3; } UserData;   /* one sound's four user words */
#define BANK_USER_DATA(b) (*(UserData **)((u8 *)(b) + 0x3C))

s32 snd_GetSoundUserData(Bank *bank_in, char *bank_name, s32 index, char *sound_name, s32 *out)
{
    Bank *bank = bank_in;

    if (bank == 0 && bank_name != 0) {
        bank = (Bank *)func_0CA98(bank_name);
        if (bank == 0) {
            if (quiet == 0 && D_1D908 != 0)
                printf("989snd: Couldn't find named bank -> %s\n", bank_name);
            return 0;
        }
    }
    if (index >= 0 && bank == 0)
        return 0;
    if (index == -1) {
        index = func_0CB0C(bank, sound_name, &bank);
        if (index < 0) {
            if (quiet == 0 && D_1D908 != 0)
                printf("989snd: Didn't find sound named -> %s\n", sound_name);
            return 0;
        }
    }
    if (bank != 0 && bank->magic != 0x6B6C4253)
        return 0;
    out[0] = BANK_USER_DATA(bank)[index].w0;
    out[1] = BANK_USER_DATA(bank)[index].w1;
    out[2] = BANK_USER_DATA(bank)[index].w2;
    out[3] = BANK_USER_DATA(bank)[index].w3;
    return 1;
}

/* @0x18028 func_18028: set a stream sound's pitch modifier and, unless it is paused, write
   the new pitch for each of its channels that is playing (flag 4): base pitch at +8 bent by
   func_181C4. The first channel's pitch is also written to the extra voice at +0x38 of the
   handler when there is one. */
typedef struct PitchChan { s32 flags; s32 unk04; u32 pitch; u8 unk0c[0x70]; s32 voice; u8 unk80[0x48]; struct PitchChan *next; } PitchChan;

/* @0x18028 func_18028: set the pitch bend of a sound whose voices hang in a list at +4, and
   rewrite the pitch of every playing voice (flag 4). For the first list entry the sound's
   extra voice (+0x38), if any, gets the same pitch. */
void func_18028(u32 handle, s16 bend)
{
    SoundHandler *handler;
    PitchChan *channel;
    s32 state;
    s32 nested;
    s32 n;
    s32 core;
    s32 number;

    snd_LockMasterTick(0x5B);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    *(s16 *)((u8 *)handler + 0x14) = bend;
    if (handler->flags16 & 2) {
        snd_UnlockMasterTick();
        return;
    }
    channel = (PitchChan *)handler->sound;
    nested = CpuSuspendIntr(&state);
    for (n = 0; channel != 0; channel = channel->next, n++) {
        if (channel->flags & 4) {
            core = channel->voice / 24;
            number = channel->voice % 24;
            sceSdSetParam(core | (number * 2) | 0x200,
                          func_181C4(*(s16 *)((u8 *)handler + 0x14), channel->pitch));
            if (n == 0 && *(s32 *)((u8 *)handler + 0x38) != -1) {
                core = *(s32 *)((u8 *)handler + 0x38) / 24;
                number = *(s32 *)((u8 *)handler + 0x38) % 24;
                sceSdSetParam(core | (number * 2) | 0x200,
                              func_181C4(*(s16 *)((u8 *)handler + 0x14), channel->pitch));
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    snd_UnlockMasterTick();
}

/* @0x198f8 func_198F8: stop the voices in a pair of masks at once: tell each playing voice's
   user (callback reason 3) when `tell` is set, drop the callback, unlist the record (unless
   byte 0x1a is 0x7f), set both volumes to 0 and queue a key-off (export 91). */
void func_198F8(s32 *voices, s32 tell)
{
    s32 voice;

    for (voice = 0; voice < 48; voice++) {
        s32 core = voice / 24;
        s32 number = voice % 24;
        s32 *word = voices + core;
        s32 hit = *word & (1 << number);
        if (hit != 0) {
            s32 state;
            s32 nested;
            if (tell != 0 && D_2535C[voice].unk08 == 1) {
                if (D_2535C[voice].callback != 0)
                    D_2535C[voice].callback(voice, D_2535C[voice].unk0c, 3);
            }
            D_2535C[voice].callback = 0;
            if (D_2535C[voice].unk1a != 0x7F)
                func_1A1C8(voice);
            nested = CpuSuspendIntr(&state);
            sceSdSetParam(core | (number << 1), 0);
            sceSdSetParam(core | (number << 1) | 0x100, 0);
            if (nested == 0)
                CpuResumeIntr(state);
            snd989_export91(core, number);
        }
    }
}

/* @0x19e18 func_19E18: the opposite of func_19B80: write volume and pitch again for every
   voice a handler owns (used when a paused sound continues). */
void func_19E18(SoundHandler *handler)
{
    s32 voice;

    snd989_export71(1, 0x7B);
    for (voice = 0; voice < 48; voice++) {
        if (D_2535C[voice].unk08 != 0 && D_2535C[voice].unk0c == (s32)handler) {
            s32 core = voice / 24;
            s32 number = voice % 24;
            s32 state;
            s32 nested = CpuSuspendIntr(&state);
            s32 note;
            s32 fine;
            sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_2535C[voice].volume_left, D_2535C[voice].group) >> 1);
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_2535C[voice].volume_right, D_2535C[voice].group) >> 1);
            func_1A070(D_2535C[voice].tone, D_2535C[voice].bend, D_2535C[voice].fine, D_2535C[voice].note,
                       D_2535C[voice].unk19, &note, &fine);
            sceSdSetParam(core | (number << 1) | 0x200,
                          func_19FD0(((s8 *)D_2535C[voice].tone)[2], ((s8 *)D_2535C[voice].tone)[3], note, fine));
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
    snd989_export74();
}

/* @0x80fc func_080FC: begin loading a data block that arrives in pieces. `header` is the
   start of the file image and `available` how many bytes of it are in memory. Only types 1
   and 3 are accepted (error 0x54, load_error 0x107). Memory for the block comes from D_1D980
   (4 extra bytes in front for version 3 files; error 0xf, load_error 0x102 if there is none).
   If the whole block is already there it is copied and 0 is returned. Otherwise what is there
   is copied, the load state at D_1D99C records how much is still to come, *status becomes 1
   and the block is returned. A new load while one is in progress gives *status -1; a
   continuation call while one is in progress returns 0.
   Matched with two `goto out;` to the final `return 0;` for the two early exits: a shape
   chosen because it matches (a plain `return 0;` there makes the compiler emit its own
   exit code for each). The buffer size and the available count are one variable each
   (`available -= header->offset`), and the allocator's result is tested before it becomes
   the block pointer. */
typedef struct { s32 type; u32 version; s32 offset; u32 size; } PieceHeader;
typedef struct { u8 *block; s32 in_progress; u32 remaining; } PieceLoad;
extern PieceLoad D_1D99C;

u8 *func_080FC(PieceHeader *header, u32 available, s32 continuing, s32 d, s32 e, s32 *status)
{
    u8 *block;
    u8 *memory;
    u32 size;

    if (continuing == 0) {
        if (D_1D99C.block != 0) {
            *status = -1;
            goto out;
        }
    } else if (D_1D99C.block != 0) {
        goto out;
    }
    if (header->type != 1 && header->type != 3) {
        func_020E8(0x54, 0, 0, 0, 0);
        load_error = 0x107;
        *status = -1;
        return 0;
    }
    D_1D99C.remaining = header->size;
    size = header->size;
    if (header->version >= 3)
        size += 4;
    memory = (u8 *)D_1D980(size, 1, 0);
    if (memory == 0) {
        func_020E8(0xF, size, 0, 0, 0);
        load_error = 0x102;
        *status = -1;
        return 0;
    }
    block = memory;
    if (header->version == 3)
        block += 4;
    D_1D99C.block = block;
    available -= header->offset;
    if (available < header->size) {
        memcpy(block, (u8 *)header + header->offset, available);
        *status = 1;
        D_1D99C.in_progress = 1;
        D_1D99C.remaining = header->size - available;
        return block;
    }
    memcpy(block, (u8 *)header + header->offset, header->size);
out:
    return 0;
}

/* @0x2ef0 func_02EF0: timed step of a pan glide (angles in degrees, 0..359). The pan is the
   s16 at +0x12 of the handler; steps of 2 or more are in units of 1/32. The glide may cross
   0/360: the target is compared after moving it a full turn to the side the pan is heading,
   and the new pan is wrapped back into range. Removes itself when the target is reached. */
s32 func_02EF0(ListRecord *record, SoundHandler *owner)
{
    s16 pan;
    s16 goal;

#define OLD (*(s16 *)((u8 *)owner + 0x12))
    if ((record->step < 0 ? -record->step : record->step) >= 2)
        pan = ((OLD << 5) + record->step) >> 5;
    else
        pan = OLD + record->step;
    if (pan >= 360 && record->target < OLD)
        goal = record->target + 360;
    else if (pan < 0 && OLD < record->target)
        goal = record->target - 360;
    else
        goal = record->target;
    if ((record->step > 0 && goal < pan && OLD < goal)
     || (record->step < 0 && pan < goal && goal < OLD))
        pan = record->target;
    else if (pan < 0)
        pan = pan + 360;
    else if (pan >= 360)
        pan = pan - 360;
#undef OLD
    snd989_export32(owner->handle, 0x7FFFFFFF, pan);
    if (pan == record->target) {
        func_0EA8C(owner, record);
        return 0;
    }
    if (record->unk08 == 1)
        record->unk04 = record->reload;
    return 0;
}

/* @0x3970 func_03970: per-tick reverb depth glides. Each core has a left and a right glide in
   D_1E68C: a step per tick and a target. The depth moves by the step, stops at the target,
   and is written with func_0D4EC. */
void func_03970(void)
{
    s32 core;
    s32 depth;

    for (core = 0; core < 2; core++) {
        if (D_1E68C[core][0].step != 0) {
            depth = D_1E1AC[core] + D_1E68C[core][0].step;
            if ((D_1E68C[core][0].step > 0 && D_1E68C[core][0].target < depth) || (D_1E68C[core][0].step < 0 && depth < D_1E68C[core][0].target))
                depth = D_1E68C[core][0].target;
            EARLY_VOID(func_0D4EC)(core, depth, D_1E1B0[core]);
            if (depth == D_1E68C[core][0].target)
                D_1E68C[core][0].step = 0;
        }
        if (D_1E68C[core][1].step != 0) {
            depth = D_1E1B0[core] + D_1E68C[core][1].step;
            if ((D_1E68C[core][1].step > 0 && D_1E68C[core][1].target < depth) || (D_1E68C[core][1].step < 0 && depth < D_1E68C[core][1].target))
                depth = D_1E68C[core][1].target;
            EARLY_VOID(func_0D4EC)(core, D_1E1AC[core], depth);
            if (depth == D_1E68C[core][1].target)
                D_1E68C[core][1].step = 0;
        }
    }
}

/* @0xbe54 snd_PlaySoundByNameVolPanPMPB: play a sound described by a 0x2c-byte parameter
   block. Flag bits at +0x28: 1 = word 0 is a bank pointer (else a bank name, empty = search
   all); 2 = word 4 is the sound index (else a name at +0x10); 4 volume at +8; 8 pan at +0xc;
   0x10 pitch modifier at +0x20; 0x20 pitch bend at +0x22. Block banks get the whole block
   (func_03FA8); other banks go through export 24 with defaults for what is not given.
   NOT MATCHED: 20 bytes short. Settled while trying: with flag 2 the sound index is read as
   a signed 16-bit value from +0x10. Still different: retail loads the bank from its stack
   slot into v1, the bank's first word into a0, and keeps the bank in t0 for both calls with
   the flag word in a0; this source keeps the bank in a0 and the flags in v1. Retail also
   forms the address of the sound name (params + 0x10) after loading the bank for the call,
   and loads the high half of the constant 0x6b6c4253 before the bank. Tried: a second bank
   variable, the constant in a variable, the name address in a variable, the four optional
   values written as conditional expressions in the call.
   Seventeenth pass: the two error exits written as `if (quiet != 0) return 0; if (D_1D908
   != 0) printf(...); return 0;` and as nested ifs, and a second bank variable set before
   the magic test in three ways: no change in any of them (60 words).
   Forty-ninth pass: volume, pan and pitch as conditional expressions and bend as a default
   followed by an if (what this compiler lays out as retail: one call, bend's 0 in the
   branch delay slot) bring it to retail's size with 6 words left, registers only: retail
   keeps bend in v0 and the bank for the call in t0, here bend is in t0 and the bank in t1.
   Tried for those: bend as s32, pitch and bend as s32, bend declared first, bend as an
   if / else or a conditional expression too (440 bytes, 14 words), a bank copy for both
   calls (63 words).
   Fiftieth pass: matched, with bend written as an if / else whose test is negated (the zero
   arm first); written the other way round it is 14 words off (440 bytes). */
typedef struct {
    Bank *bank;                    /* 0x00: or the bank's name */
    s32 unk04;
    s32 volume;                    /* 0x08 */
    s32 pan;                       /* 0x0c */
    s32 sound;                     /* 0x10: index, or the start of the sound's name */
    u8 unk14[0x0C];
    s16 pitch;                     /* 0x20 */
    s16 bend;                      /* 0x22 */
    s32 unk24;
    s32 flags;                     /* 0x28 */
} PlayByName;

u32 snd_PlaySoundByNameVolPanPMPB(PlayByName *params)
{
    Bank *bank;
    s32 index;
    s32 volume;
    s32 pan;
    s16 pitch;
    s16 bend;

    if (params->flags & 1) {
        bank = params->bank;
    } else if (*(s8 *)params == 0) {
        bank = 0;
    } else {
        bank = (Bank *)func_0CA98(params);
        if (bank == 0) {
            if (quiet == 0 && D_1D908 != 0)
                printf("989snd: Couldn't find named bank -> %s\n", params);
            return 0;
        }
    }
    if (params->flags & 2) {
        index = *(s16 *)&params->sound;
    } else {
        index = func_0CB0C(bank, &params->sound, &bank);
        if (index < 0) {
            if (quiet == 0 && D_1D908 != 0)
                printf("989snd: Didn't find sound named -> %s\n", &params->sound);
            return 0;
        }
    }
    if (bank->magic == 0x6B6C4253)
        return func_03FA8(bank, index, -1, -1, params);
    volume = (params->flags & 4) ? params->volume : 0x400;
    pan = (params->flags & 8) ? params->pan : -1;
    pitch = (params->flags & 0x10) ? params->pitch : 0;
    /* bend written as an if / else with the zero arm first (the test negated): with a
       default set before the test, or the arms the other way round, bend and the bank
       copy take other registers (fiftieth pass) */
    if (!(params->flags & 0x20))
        bend = 0;
    else
        bend = params->bend;
    return snd989_export24(bank, index, volume, pan, pitch, bend);
}

/* @0x17220 func_17220: take streaming apart: delete the four threads' and five semaphores'
   handles, free the channel chain (its shared data buffer at +0x14, its SPU memory at +0x18,
   which is channel size +0xc times the number of channels, then each channel), the stream
   handlers and the block at D_1E30C. */
extern s32 D_1E384;
extern s32 D_1E380;
extern s32 D_1E388;
extern s32 D_1E38C;
extern s32 D_1E300;
typedef struct ChainChan { u8 unk00[0x0C]; s32 spu_size; u8 unk10[4]; s32 data; s32 spu_address; u8 unk1c[0xB0]; struct ChainChan *chain; } ChainChan;

void func_17220(void)
{
    ChainChan *channel = (ChainChan *)D_1E340;
    ChainChan *next;
    s32 state;
    s32 nested;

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
    if (channel != 0) {
        D_1D984(channel->data);
        nested = CpuSuspendIntr(&state);
        func_0EF68(channel->spu_address, channel->spu_size * D_1E2F0);
        if (nested == 0)
            CpuResumeIntr(state);
        do {
            next = channel->chain;
            D_1D984(channel);
            channel = next;
        } while (channel != 0);
    }
    D_1E340 = 0;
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

/* @0x19740 func_19740: key off the playing voices (state 1) in a pair of masks: add them to
   the pending key-offs, take them out of the pending key-ons and drop their callbacks. With
   `tell` set each voice's user is told first (callback reason 3), with interrupts back on
   for the call.
   The key-on test result is a variable of its own (`on`). */
void func_19740(s32 *voices, s32 tell)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 voice;

    for (voice = 0; voice < 48; voice++) {
        s32 core = voice / 24;
        s32 number = voice % 24;
        s32 *word = voices + core;
        s32 hit = *word & (1 << number);
        if (hit != 0 && D_2535C[voice].unk08 == 1) {
            keyoff_pending[core] |= 1 << number;
            if (tell != 0 && D_2535C[voice].callback != 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                D_2535C[voice].callback(voice, D_2535C[voice].unk0c, 3);
                nested = CpuSuspendIntr(&state);
            }
            D_2535C[voice].callback = 0;
            {
            s32 on = keyon_pending[core] & (1 << number);
            if (on != 0)
                keyon_pending[core] &= ~(1 << number);
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x11468 snd989_export50: pause a stream sound: set flag 2, mark each channel paused
   (flag 0x10) and silence its voice, and silence the extra voice at +0x38. D_1E390 (the
   number of channels playing) goes down by one per channel. */
extern s32 D_1E390;

void snd989_export50(u32 handle)
{
    SoundHandler *handler;
    PitchChan *channel;
    s32 state;
    s32 nested;
    s32 n;
    s32 core;
    s32 number;
    s32 id;

    snd_LockMasterTick(0x52);
    handler = snd_FindHandler(handle);
    if (handler == 0 || (handler->flags16 & 2)) {
        snd_UnlockMasterTick();
        return;
    }
    channel = (PitchChan *)handler->sound;
    handler->flags16 |= 2;
    nested = CpuSuspendIntr(&state);
    for (n = 0; channel != 0; channel = channel->next, n++) {
        channel->flags |= 0x10;
        core = channel->voice / 24;
        number = channel->voice % 24;
        sceSdSetParam(core | (number << 1), 0);
        sceSdSetParam(core | (number << 1) | 0x100, 0);
        sceSdSetParam(core | (number << 1) | 0x200, 0);
        D_1E390--;
        if (n == 0 && *(s32 *)((u8 *)handler + 0x38) != -1) {
            core = *(s32 *)((u8 *)handler + 0x38) / 24;
            number = *(s32 *)((u8 *)handler + 0x38) % 24;
            sceSdSetParam(core | (number << 1), 0);
            sceSdSetParam(core | (number << 1) | 0x100, 0);
            sceSdSetParam(core | (number << 1) | 0x200, 0);
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    snd_UnlockMasterTick();
}

/* @0xa510 func_0A510: the default allocator (D_1D980): IOP system memory. `kind` 8 asks for
   as much as there is up to `size`: the largest free block, rounded down to 16 bytes; when
   limit_2meg is set and more than 2 MB is free, 6 MB is held back first (a development-kit
   allowance), with a 10 KB floor. Kinds 1-5 and 7 allocate from the top of memory, others
   from the bottom. The size actually used is stored through `out` if given. */

s32 func_0A510(s32 size, s32 kind, s32 *out)
{
    s32 state;
    s32 nested = CpuSuspendIntr(&state);
    s32 free;
    s32 mode;
    s32 memory;

    if (kind == 8) {
        free = QueryMaxFreeMemSize();
        if (limit_2meg != 0 && free > 0x200000) {
            if (quiet == 0)
                printf("989snd: detected more then 2 meg free (%d free).\n", free);
            free -= 0x600000;
            if (free < 0)
                free = 0;
            if (quiet == 0) {
                printf("        subtracting 6 meg (%d)\n", 0x600000);
                printf("        max avail then is %d\n", free);
            }
            if (free == 0) {
                free = 0x2800;
                if (quiet == 0)
                    printf("        allowing a 10k buffer!\n");
            }
        }
        if (free & 0xF)
            free = (free / 16) * 16;
        if (free < size)
            size = free;
        if (size == 0) {
            if (nested == 0)
                CpuResumeIntr(state);
            return 0;
        }
    }
    switch (kind) {
    case 7:
    case 1: case 2: case 3: case 4: case 5:
        mode = 1;
        break;
    case 8:
    default:
        mode = 0;
        break;
    }
    memory = AllocSysMemory(mode, size, 0);
    if (memory != 0 && out != 0)
        *out = size;
    if (nested == 0)
        CpuResumeIntr(state);
    return memory;
}

/* @0x10350 func_10350: get the channels for a stream: one, or two for stereo. With `voices`
   set each also gets an SPU voice from group `group` (func_18A58, state 4); otherwise their
   voice numbers are -1. On any failure what was taken is released (channel flags back to 1)
   and 0 is returned; 1 on success. */
#define CHAN_VOICE(c) (*(s32 *)((u8 *)(c) + 0x7C))

s32 func_10350(StreamChan **first, StreamChan **second, s32 stereo, s32 voices, s32 group)
{
    *first = func_16C7C(group);
    if (*first == 0)
        return 0;
    (*first)->unkc8 = 0;
    if (stereo != 0) {
        *second = func_16C7C(group);
        if (*second == 0) {
            (*first)->flags = 1;
            return 0;
        }
        (*second)->unkc8 = 0;
    }
    if (voices == 0) {
        CHAN_VOICE(*first) = -1;
        if (stereo != 0)
            CHAN_VOICE(*second) = -1;
        return 1;
    }
    snd989_export71(1, 0x5A);
    CHAN_VOICE(*first) = EARLY(func_18A58)(group, 0x7F, 1);
    if (CHAN_VOICE(*first) == -1) {
        (*first)->flags = 1;
        if (stereo != 0)
            (*second)->flags = 1;
        snd989_export74();
        return 0;
    }
    D_2535C[CHAN_VOICE(*first)].unk08 = 4;
    if (stereo != 0) {
        CHAN_VOICE(*second) = EARLY(func_18A58)(group, 0x7F, 1);
        if (CHAN_VOICE(*second) == -1) {
            (*first)->flags = 1;
            (*second)->flags = 1;
            func_1A1C8(CHAN_VOICE(*first));
            snd989_export74();
            return 0;
        }
        D_2535C[CHAN_VOICE(*second)].unk08 = 4;
    }
    snd989_export74();
    return 1;
}

/* @0x376c func_0376C: start a reverb depth glide on one core. `side` 1 = left, 2 = right,
   3 = both (through export 23). With time 0 the depth is set at once. Otherwise the glide
   record gets the target and a step per tick: the whole distance divided by the time, or,
   when the distance is smaller than the time, a step of 1 with a reload count of time /
   distance. */
void func_0376C(s32 core, s32 depth, s32 time, s32 side)
{
    s32 current;
    s32 distance;
    s32 which;

    if (side == 3) {
        core = (core == 0) ? 1 : 2;
        snd989_export23(core, depth, time, 1);
        snd989_export23(core, depth, time, 2);
        return;
    }
    if (side == 1) {
        which = 0;
        current = D_1E1AC[core];
    } else {
        which = 1;
        current = D_1E1B0[core];
    }
    D_1E68C[core][which].step = 0;
    if (time == 0) {
        if (side == 1)
            EARLY(func_0D4EC)(core, depth, D_1E1B0[core]);
        else
            EARLY(func_0D4EC)(core, D_1E1AC[core], depth);
        return;
    }
    distance = depth - current;
    if (distance == 0)
        return;
    D_1E68C[core][which].target = depth;
    if ((distance < 0 ? -distance : distance) < time) {
        D_1E68C[core][which].reload = (time / distance < 0) ? -(time / distance) : time / distance;
        D_1E68C[core][which].unk08 = 1;
        D_1E68C[core][which].unk04 = D_1E68C[core][which].reload;
        if (depth < current)
            D_1E68C[core][which].step = -1;
        else
            D_1E68C[core][which].step = 1;
    } else {
        D_1E68C[core][which].unk08 = 0;
        D_1E68C[core][which].unk04 = 0;
        D_1E68C[core][which].step = distance / time;
    }
}

/* @0xa330 func_0A330: send a status pair to the EE over SIF DMA. D_1E71C holds the two words
   (at +0 and +0x10) and D_1D988 is the EE address they go to: the 16 bytes at D_1E71C go to
   D_1D988 and the 16 bytes at D_1E71C + 0x10 to D_1D988 + 0x10. With `first` non-zero the
   first block is sent before the second, otherwise after it. Each send waits on D_1C628
   until the DMA is done. Nothing is sent if D_1D988 is 0. The send code is written out
   three times, as in retail. */
extern s32 D_1E71C[8];

void func_0A330(s32 first, s32 second)
{
    SifDma dma;
    s32 state;
    s32 nested;
    s32 id;

    D_1E71C[0] = first;
    D_1E71C[4] = second;
    if (D_1D988 == 0)
        return;
    dma.size = 0x10;
    dma.attr = 0;
    if (first != 0) {
        dma.src = D_1E71C;
        dma.dest = (void *)D_1D988;
        nested = CpuSuspendIntr(&state);
        id = sceSifSetDmaIntr(&dma, 1, snd_dma_done, &D_1C628);
        if (nested == 0)
            CpuResumeIntr(state);
        while (sceSifDmaStat(id) >= 0)
            WaitSema(D_1C628);
    }
    dma.src = &D_1E71C[4];
    dma.dest = (void *)(D_1D988 + 0x10);
    nested = CpuSuspendIntr(&state);
    id = sceSifSetDmaIntr(&dma, 1, snd_dma_done, &D_1C628);
    if (nested == 0)
        CpuResumeIntr(state);
    while (sceSifDmaStat(id) >= 0)
        WaitSema(D_1C628);
    if (first == 0) {
        dma.src = D_1E71C;
        dma.dest = (void *)D_1D988;
        nested = CpuSuspendIntr(&state);
        id = sceSifSetDmaIntr(&dma, 1, snd_dma_done, &D_1C628);
        if (nested == 0)
            CpuResumeIntr(state);
        while (sceSifDmaStat(id) >= 0)
            WaitSema(D_1C628);
    }
}

/* @0xeb3c func_0EB3C: print what is known about one sound handler (debugging). */
extern char *D_1E1F8[];            /* names of the handler types */

/* The handle word seen as bit fields: func_0EB3C reads the type and index as single bytes
   (lbu 3 & 0x1f, lbu 2), which is what bit fields compile to. The top 3 bits are unnamed here. */
typedef struct { u32 low : 16; u32 index : 8; u32 type : 5; u32 top : 3; } HandleBits;
#define HANDLE_BITS(h) ((HandleBits *)(h))
void func_0EB3C(SoundHandler *handler)
{
    u8 *stream;

    printf("Sound Handle Info (Tick = %d):\n", snd989_export70());
    printf("     Type: %s\n", D_1E1F8[HANDLE_BITS(handler)->type]);
    printf("    Index: %d\n", HANDLE_BITS(handler)->index);
    switch (HANDLE_BITS(handler)->type) {
    case 5:
        printf("        BlockPtr = 0x%8.8x\n", *(Bank **)((u8 *)handler + 0x58));
        if (BANK_FLAGS(*(Bank **)((u8 *)handler + 0x58)) & 0x100)
            printf("      Block Name = %s\n", BANK_NAMES(*(Bank **)((u8 *)handler + 0x58)));
        printf("         BlockID = %c%c%c%c\n",
               (*(Bank **)((u8 *)handler + 0x58))->unk0c >> 24,
               ((*(Bank **)((u8 *)handler + 0x58))->unk0c >> 16) & 0xFF,
               ((*(Bank **)((u8 *)handler + 0x58))->unk0c >> 8) & 0xFF,
               (*(Bank **)((u8 *)handler + 0x58))->unk0c & 0xFF);
        printf("           Sound = 0x%8.8x\n", handler->sound);
        printf("     Sound Index = %d\n",
               (u32)(*(u8 **)((u8 *)handler + 0x120) - (*(Bank **)((u8 *)handler + 0x58))->sounds) / 12);
        printf("\t  Next Grain = %d\n", handler->next_grain);
        printf("      start tick = %d\n", *(s32 *)((u8 *)handler + 0x11C));
        break;
    case 4:
        printf("         Num Streams = %d\n", *(s32 *)((u8 *)handler + 0x34));
        printf("       Queued Stream = 0x%8.8x\n", *(s32 *)((u8 *)handler + 0x4C));
        printf("         Head Stream = 0x%8.8x\n", handler->sound);
        stream = (u8 *)handler->sound;
        printf(" Stream Start Sector = %d\n", *(s32 *)(stream + 0x88));
        printf("      VAG data bytes = %d\n", *(s32 *)(stream + 0xA8));
        printf("   VAG data consumed = %d\n", *(s32 *)(stream + 0xB4));
        if (*(SoundHandler **)(stream + 0xD0) != handler)
            printf("  ERROR... stream doesn't point to this handler!\n");
        break;
    }
}

/* @0x1377c func_1377C: work out the next read for the stream buffer being filled (D_1E354)
   and start it. `offset` is where in the buffer the data goes. A header read (flag 0x10) is
   one sector, or two when the stream's field 0x8c is over 2000. Otherwise as many whole
   sectors as fit in the rest of the half-buffer are read, or just what is left of the stream
   (+0xac), in which case the stream is flagged as at its end (0x20). Interleaved streams
   (flag 0x100) always read a full set of channel buffers. The read goes to one of four
   readers by the stream's source flags: 0x800 func_13964, 0x2000 func_13DF8 (EE memory),
   0x1c000 func_13F2C, otherwise the CD (func_142D0). A stream whose sound has flag 4 (error)
   is dropped. */
typedef struct {
    s32 flags;                     /* 0x00 */
    u8 unk04[8];
    u32 buffer_size;               /* 0x0c */
    u8 unk10[0x7C];
    u32 unk8c;
    u8 unk90[0x1C];
    u32 left;                      /* 0xac: bytes of the stream still to read */
    u8 unkb0[0x20];
    u8 *sound;                     /* 0xd0: the handler */
} FillStream;
typedef struct { s32 flags; u8 *data; u8 unk08[8]; FillStream *stream; s32 last; s32 end; } FillBuffer;
#define FILLING ((FillBuffer *)D_1E354)

void func_1377C(s32 offset)
{
    FillStream *stream;
    s32 size;
    s32 sectors;
    s32 source;

    if (D_1E354 == 0)
        return;
    stream = FILLING->stream;
    if (stream->sound[0x16] & 4) {
        D_1E354 = 0;
        return;
    }
    if (FILLING->flags & 0x10) {
        if (stream->unk8c > 2000) {
            size = 0x1000;
            sectors = 2;
        } else {
            size = 0x800;
            sectors = 1;
        }
    } else {
        size = (stream->buffer_size >> 1) - offset;
        size = size / 0x800 * 0x800;
        if ((u32)size >= stream->left) {
            if (!(FILLING->flags & 0x100))
                size = stream->left;
            FILLING->end = stream->left + offset;
            stream->left = 0;
            FILLING->stream->flags |= 0x20;
            FILLING->last = 1;
        } else {
            FILLING->last = 0;
            FILLING->end = size + offset;
            stream->left -= size;
        }
        if (FILLING->flags & 0x100) {
            FillStream *s = FILLING->stream;
            sectors = ((s->buffer_size >> 1) * *(s32 *)(s->sound + 0x34) + 0x7FF) >> 11;
        } else {
            sectors = (size + 0x7FF) / 0x800;
        }
    }
    source = FILLING->stream->flags;
    if (source & 0x800)
        func_13964(offset, size, sectors, source);
    else if (source & 0x2000)
        func_13DF8(offset, size, sectors, source);
    else if (source & 0x1C000)
        func_13F2C(offset, size, sectors, source);
    else
        func_142D0(offset, size, sectors, source);
}

/* @0x177fc snd989_export122: set volume and pan of one channel of a stream sound (`which`,
   -1 = every channel). For a multi-track stream (flag 0x100 at +0x10 of the stream) the
   volume goes into the per-track byte at +0x3c of the handler (scaled to 0..127) and the
   sound's volume is recalculated; a track number of 16 or more does nothing. Otherwise the
   playing stream, the queued stream (+0x4c) and every queued part (+0x50) whose channel
   number matches are updated; the playing one through export 54. A sound without handler
   flag 0x10 and without stream flag 0x100 is left alone.
   Volume and pan are whole words everywhere (no 16-bit narrowing, the scaling shift is
   arithmetic); the track byte is addressed handler-first (a member array).
   What decided the match (seventeenth pass): the first three reasons to give up are ONE
   condition with one unlock-and-return (retail's lone `j` at 0x1787c is that block, joined
   to the track-number exit behind it), and the multi-track code and the normal code are the
   two branches of an if/else that both run on to the unlock at the end. */
typedef struct { u8 unk00[0x10]; s32 flags10; u8 unk14[0xB0]; s8 volume; s8 channel; s16 pan; } VolStream;
typedef struct VolPart { u8 unk00[0x0C]; s8 volume; s8 channel; s16 pan; struct VolPart *next; } VolPart;

void snd989_export122(u32 handle, u32 which, s32 volume, s32 pan)
{
    SoundHandler *handler;
    VolPart *part;

    snd_LockMasterTick(0x59);
    handler = snd_FindHandler(handle);
#define TRACKS(h) ((struct { u8 unk00[0x3C]; s8 volume[16]; } *)(h))
#define STREAM ((VolStream *)handler->sound)
#define QUEUED (*(VolStream **)((u8 *)handler + 0x4C))
    if (handler == 0 || handler->sound == 0
        || (!(handler->flags16 & 0x10) && !(STREAM->flags10 & 0x100))) {
        snd_UnlockMasterTick();
        return;
    }
    if (STREAM->flags10 & 0x100) {
        if (which >= 16) {
            snd_UnlockMasterTick();
            return;
        }
        TRACKS(handler)->volume[which] = (volume * 127) >> 10;
        snd989_export54(handle, 0x7FFFFFFF, -2);
    } else {
        if (which == 0xFFFFFFFF || STREAM->channel == which)
            snd989_export54(handle, volume, pan);
        if (QUEUED != 0 && (which == 0xFFFFFFFF || QUEUED->channel == which)) {
            QUEUED->volume = func_17768(QUEUED->volume, volume);
            QUEUED->pan = func_177AC(QUEUED->pan, pan);
        }
        for (part = *(VolPart **)((u8 *)handler + 0x50); part != 0; part = part->next) {
            if (which == 0xFFFFFFFF || part->channel == which) {
                part->volume = func_17768(part->volume, volume);
                part->pan = func_177AC(part->pan, pan);
            }
        }
    }
#undef TRACKS
#undef STREAM
#undef QUEUED
    snd_UnlockMasterTick();
}

/* @0x1886c func_1886C: get a voice that may be taken back later ("stealable"), one per core.
   Core 0 is tried first, then core 1. A core's slot is free when its owner word (D_1E410 /
   D_1E414) is 0, and the new priority must be above the slot's (D_1E400 / D_1E404). The
   group's voice range is narrowed to that core for the search (func_18A58) and restored.
   The voice found is prepared with func_18760 and remembered in D_1E408 / D_1E40C. Returns
   the voice or -1. */
s32 func_1886C(s32 group, s32 priority, s32 owner)
{
    s32 saved = -1;
    s32 voice = -1;
    s32 state;
    s32 nested = CpuSuspendIntr(&state);

    if (D_1E410[0] == 0 && D_1E400[0] < priority && D_1E3BC[group].first < 24) {
        if (D_1E3BC[group].last >= 24) {
            saved = D_1E3BC[group].last;
            D_1E3BC[group].last = 23;
        }
        voice = EARLY(func_18A58)(group, priority, owner);
        if (saved >= 0)
            D_1E3BC[group].last = saved;
        if (voice != -1) {
            func_18760(voice, 0);
            D_1E400[0] = priority;
            D_1E408[0] = voice;
            D_1E410[0] = owner;
        }
    }
    if (voice == -1) {
        if (D_1E410[1] == 0 && D_1E400[1] < priority && D_1E3BC[group].last >= 24) {
            if (D_1E3BC[group].first < 24) {
                saved = D_1E3BC[group].first;
                D_1E3BC[group].first = 24;
            }
            voice = EARLY(func_18A58)(group, priority, owner);
            if (saved >= 0)
                D_1E3BC[group].first = saved;
            if (voice != -1) {
                func_18760(voice, 0);
                D_1E400[1] = priority;
                D_1E408[1] = voice;
                D_1E410[1] = owner;
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    return voice;
}

/* @0xe3e4 snd_StopHandler: stop a sound. A sound already stopping (flag 4) is stopped at
   once together with its children; otherwise children are stopped only when `children` is
   set. Block sounds (type 5) go through func_04838, which may leave a release tail playing;
   type 2 clears a flag in its data; streams (type 4) go to export 55. If nothing is left
   playing, the handler's voices are killed (when `now` is set or the sound is paused) or
   keyed off, and the handler is released (func_0DA80). */
s32 snd_StopHandler(SoundHandler *handler, s32 children, s32 now, s32 flag)
{
    SoundHandler *child;
    s32 release = 1;
    s32 again = 0;

    snd_LockMasterTick(0x4F);
    if ((s32)handler->handle >= 0) {
        snd_UnlockMasterTick();
        return;
    }
    if (handler->flags16 & 4) {
        again = 1;
        children = 1;
    }
    handler->flags16 |= 4;
    if (children != 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                snd_StopHandler(child, children, now, flag);
                child = child->sibling;
            } while (child != 0);
        }
    }
    switch ((handler->handle >> 24) & 0x1F) {
    case 5:
        if (again != 0) {
            func_04838(handler, 1, flag);
        } else if (func_04838(handler, now, flag) != 0) {
            release = 0;
        }
        break;
    case 2: {
        u8 *data = *(u8 **)((u8 *)handler->sound + 0x18);
        data[6] &= 0xFD;
        break;
    }
    case 4:
        release = 0;
        snd989_export55(handler->handle);
        break;
    }
    if (release != 0) {
        snd989_export71(1, 0x4A);
        if (now != 0 || (handler->flags16 & 2))
            func_198F8(handler->voices, 1);
        else
            func_19740(handler->voices, 1);
        snd989_export74();
        if ((s32)handler->handle < 0)
            func_0DA80(handler, 0);
    }
    snd_UnlockMasterTick();
}

/* @0xf0d8 func_0F0D8: take `size` bytes (rounded up to 64) at a given address out of the free
   block that holds it. The block shrinks from the front or the back, or is split in two: the
   part before stays in its record and the part after goes into a free record. Returns the
   address. Errors: 0x23 (returns 0) if the split found no free record or no block held the
   address; 0x22 if the range runs past the end of the block.
   One variable holds the block's start and later the address of the part after (retail
   keeps it in a1, which no call has to preserve).
   What decided the match (seventeenth pass):
   - error 0x22 and the new record are `if (after < 0) ... else if (after > 0) ...` with ONE
     `return address` behind them. With a `return address` of its own in the error branch
     the compiler joins every exit to that one and keeps three calls of func_0F380; with the
     single return the exits of the loop join the last call, as in retail;
   - the old size is read from the record for the back test and for the subtraction
     (`record->size -= size`), and `after = record->size` stands AFTER that test;
   - func_0F380 and func_0F2C8 are called as the void functions they are (the two macros
     only cast the record). An earlier version of this function used the two macro names
     without their definitions (lost in an edit), so it called two functions that do not
     exist; the check could not see that because it does not resolve unknown call targets. */
s32 func_0F0D8(u32 address, s32 size)
{
    BlockRecord *record;
    BlockRecord *put;
    s32 after = 0;
    u32 start = 0;
    s32 slot = 0x81;
    s32 i;
    u32 up;
    u32 end;
    BlockRecord *table = D_2416C;
#define F380(r) func_0F380((TreeBlock *)(r))
#define F2C8(r) func_0F2C8((TreeBlock *)(r))

    if (size & 0x3F) {
        up = size + 0x40;
        size = up - (size & 0x3F);
    }
    for (i = 0; i < 0x81; i++) {
        record = &table[i];
        if (record->used != 0) {
            if (address >= (u32)record->unk00 && address < record->unk00 + record->size) {
                F2C8(record);
                start = record->unk00;
                if (address == start) {
                    record->unk00 = address + size;
                    record->size -= size;
                    if (record->size != 0)
                        F380(record);
                    return address;
                }
                end = address + size;
                if (end == start + record->size) {
                    record->size -= size;
                    if (record->size != 0)
                        F380(record);
                    return address;
                }
                after = record->size;
                record->size = address - start;
                F380(record);
                start = end;
                after -= record->size;
                after -= size;
            }
        } else {
            if (i < slot)
                slot = i;
        }
    }
    if (after != 0 && slot < 0x81) {
        if (after < 0) {
            func_020E8(0x22, 0, 0, 0, 0);
        } else if (after > 0) {
            put = (BlockRecord *)(slot * 24 + (u32)table);
            put->size = after;
            put->unk00 = start;
            put->unk0c[0] = 0;
            put->unk0c[1] = 0;
            put->unk0c[2] = 0;
            F380(put);
        }
        return address;
    }
    func_020E8(0x23, 0, 0, 0, 0);
    return 0;
#undef F380
#undef F2C8
}

/* @0x1106c func_1106C: fill in a stream channel for a new stream and queue it on its handler
   (func_17620 for the playing list, func_176B4 for the next-up list when `queue` is set).
   `location` is a start sector, or for flags 0xc000 the EE address of a 64-byte file record
   (fetched with sceSifGetOtherData; error 0x72 if that fails), or for flag 0x10000 a pointer
   to such a record in IOP memory. The channel starts with a one-sector header read pending
   (state 0x10, 0x800 bytes left). Volume and pan come from the handler unless it has flag
   0x10. */
void func_1106C(SoundHandler *handler, StreamChan *channel, s32 location, s32 d, s32 queue, s32 flags)
{
    u8 *chan = (u8 *)channel;
    s32 record[16];
    s32 receive[8];

    if (CHAN_VOICE(channel) >= 0)
        D_2535C[CHAN_VOICE(channel)].unk0c = (s32)handler;
    if (flags & 0xC000) {
        *(s32 *)(chan + 0x94) = location;
        if (sceSifGetOtherData(receive, location, record, 0x40, 0) != 0) {
            func_020E8(0x72, 0, 0, 0, 0);
            location = -1;
        } else {
            location = record[1];
            *(s32 *)(chan + 0xA4) = 0;
            *(s32 *)(chan + 0x98) = record[0];
            *(s32 *)(chan + 0x9C) = record[1];
            *(s32 *)(chan + 0xA0) = record[2];
        }
    } else if (flags & 0x10000) {
        s32 *source = (s32 *)location;
        *(s32 *)(chan + 0x94) = location;
        location = source[1];
        *(s32 *)(chan + 0x98) = source[0];
        *(s32 *)(chan + 0x9C) = source[1];
        *(s32 *)(chan + 0xA0) = source[2];
        *(s32 *)(chan + 0xA4) = 0;
    } else {
        *(s32 *)(chan + 0x94) = 0;
        *(s32 *)(chan + 0x90) = 0;
    }
    *(s32 *)(chan + 0xAC) = 0x800;
    *(s32 *)(chan + 0x10) = 0x10;
    *(s32 *)(chan + 0x84) = location;
    *(s32 *)(chan + 0x88) = location;
    *(s32 *)(chan + 0x8C) = d;
    *(s32 *)(chan + 0x3C) = 0;
    *(s32 *)(chan + 0x24) = 0;
    *(s32 *)(chan + 0x50) = 0;
    *(s32 *)(chan + 0x68) = 0;
    *(s32 *)(chan + 0x6C) = 0;
    *(s32 *)(chan + 0x74) = 0;
    *(s32 *)(chan + 0x70) = 0;
    *(s32 *)(chan + 0x08) = 0;
    *(SoundHandler **)(chan + 0xD0) = handler;
    *(s32 *)(chan + 0xB8) = -1;
    *(s32 *)(chan + 0xB0) = 0;
    *(s32 *)(chan + 0xB4) = 0;
    channel->unkc8 = 0;
    chan[0x05] = 0;
    chan[0xC5] = 0;
    *(s32 *)(chan + 0x78) = 0;
    *(s32 *)(chan + 0x14) = *(s32 *)(chan + 0x38);
    *(s32 *)(chan + 0x40) = *(s32 *)(chan + 0x64);
    channel->flags |= flags;
    if (!(handler->flags16 & 0x10)) {
        chan[0xC4] = *(u8 *)((u8 *)handler + 0x10);
        *(u16 *)(chan + 0xC6) = *(u16 *)((u8 *)handler + 0x12);
    } else {
        chan[0xC4] = 0;
        *(u16 *)(chan + 0xC6) = 0;
    }
    if (queue == 0)
        func_17620(handler, channel);
    else
        func_176B4(handler, channel);
}

/* @0x5bb8 grain08_BRANCH: replace this sound with another sound: the handler's voices are
   stopped and the handler is pointed at the new sound (by index in this block, or by name as
   in grain06), which then starts from its first grain. The new sound's instance limit is
   honoured (func_0D82C); -1 is returned if it may not play or cannot be found. */
s32 grain08_BRANCH(BlockSoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    ChildSoundRef *ref = (ChildSoundRef *)(handler->block->messages + (grain->word & 0xFFFFFF));
    SoundHandler *base = (SoundHandler *)handler;
    u8 *raw = (u8 *)handler;
    SoundBlockSounds *block;
    SoundHandler *other = 0;
    BlockSoundHeader *sound;
    s32 index;
    u16 delay;

    if (ref->index >= 0) {
        block = (SoundBlockSounds *)handler->block;
        index = ref->index;
    } else {
        block = 0;
        index = func_0CB0C(0, ref->name, &block);
        if (index < 0 || block == 0) {
            index = func_0CB0C(handler->block, ref->name, &block);
            if (index < 0) {
                if (quiet == 0)
                    printf("989snd: Didn't find child sound named -> %s\n", ref->name);
                return -1;
            }
        }
    }
    func_198F8(base->voices, 0);
    base->voices[1] = 0;
    base->voices[0] = 0;
    sound = (BlockSoundHeader *)(block->sounds + index * 12);
    if (*(u16 *)((u8 *)sound + 6) & 8) {
        if (func_0D82C(sound, *(s16 *)(raw + 0x3A), 0, &other) == 0)
            return -1;
        if (other != 0 && other != base)
            snd_StopHandler(other, 1, 0, 1);
    }
    *(u16 *)((u8 *)sound + 6) |= 0x4000;
    if (((s8 *)sound)[4] == 0)
        return -1;
    base->sound = sound;
    *(s16 *)(raw + 0x0C) = sound->volume;
    *(u16 *)(raw + 0x0E) = sound->pan;
    *(s16 *)(raw + 0x10) = (*(s16 *)(raw + 0x3A) * sound->volume) >> 10;
    base->unk17 = sound->unk01;
    delay = ((GrainEntry *)((BlockSound *)sound)->grains)->delay;
    handler->next_grain = -1;
    handler->cycle_on = 0;
    handler->cycle_count = 0;
    handler->cycle_skip = 0;
    handler->block = (SoundBlockData *)block;
    handler->delay = delay;
    return 0;
}

/* @0x11260 snd_StopAllStreams: stop every stream and wait until all stream handlers are
   free. Up to five rounds: each asks every live stream to stop (export 55; a handler that
   holds a sound but is not live is simply cleared), then waits up to 480 ticks. The fourth
   round ends with sceCdBreak. Finally, if the reader is idle, a thread waiting in export 61
   is woken. (The "tried 5 times" message is tested against round 3 after the loop, so it
   can never print.) */
void snd_StopAllStreams(void)
{
    s32 clear = 0;
    s32 round = 0;
    s32 waits;
    s32 i;

    do {
        for (i = 0; i < D_1E2F0; i++) {
            if (D_1E2EC[i].sound != 0) {
                if (!(D_1E2EC[i].handle & 0x80000000))
                    D_1E2EC[i].sound = 0;
                else
                    snd989_export55(D_1E2EC[i].handle);
            }
        }
        waits = 0;
        while (clear == 0 && waits < 480) {
            clear = 1;
            for (i = 0; i < D_1E2F0 && clear != 0; i++) {
                if (D_1E2EC[i].sound != 0)
                    clear = 0;
            }
            if (clear == 0)
                WaitSema(D_1D8E8);
            waits++;
        }
        round++;
        if (round == 4 && clear == 0)
            sceCdBreak();
    } while (clear == 0 && round < 5);
    if (round == 3 && clear == 0 && quiet == 0)
        printf("snd_StopAllStreams: ERROR! tried 5 times to stopp all streams!\n");
    if (D_1E354 == 0 && D_1E358 == 0 && D_1E344 == 0 && D_1E364 != 0) {
        WakeupThread(D_1E364);
        D_1E364 = 0;
    }
}

/* @0xb3d4 func_0B3D4: a group volume changed: if movie audio is playing in that group,
   recompute its left/right volumes (func_1ABD4 into D_1E53C) and write them: to the core's
   input volume (parameters 0xf80, 0x1080) in block mode, or to the movie voices in mode 3
   (one voice for mono; for stereo, the first voice plays left only and the second right
   only). */
extern s32 D_1D9D0;                /* movie audio's volume group */
extern s32 D_1D9C8;
extern s32 D_1D9CC;
extern s32 D_1D9E4;                /* movie audio channels */

void func_0B3D4(s32 group)
{
    s32 state;
    s32 nested;
    s32 core;
    s32 number;

    if (D_1D9DC == 0 || group != D_1D9D0)
        return;
    func_1ABD4(D_1D9C8, D_1D9CC, D_1E53C);
    nested = CpuSuspendIntr(&state);
    if (D_1D9E0 != 3) {
        sceSdSetParam(movie_dma_channel | 0xF80, func_1AE88(D_1E53C[0], D_1D9D0));
        sceSdSetParam(movie_dma_channel | 0x1080, func_1AE88(D_1E53C[1], D_1D9D0));
    } else {
        core = movie_voices[0] / 24;
        number = movie_voices[0] % 24;
        sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_1E53C[0], D_1D9D0) >> 1);
        if (D_1D9E4 >= 2) {
            sceSdSetParam(core | (number << 1) | 0x100, 0);
            core = movie_voices[1] / 24;
            number = movie_voices[1] % 24;
            sceSdSetParam(core | (number << 1), 0);
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
        } else {
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x155ac func_155AC: restart a stream sound from its beginning: every channel goes back to
   its first data sector with all counters cleared and both of its buffers marked to be
   filled (the first channel's also carry flag 0x200); buffers the stream is too short to
   need are marked as the last (4) or the stream as ending (0x20). A looping file stream
   (source flags 0x1c000) has its loop point rounded up to a buffer and moved on one sector,
   wrapping inside the file. The first buffer, and the second when the stream is longer than
   one, are queued for the reader (func_16E44), which is then woken. If the second cannot be
   queued the sound gets error flag 4. */
#define CH32(c, off) (*(s32 *)((u8 *)(c) + (off)))
#define CHU32(c, off) (*(u32 *)((u8 *)(c) + (off)))

void func_155AC(SoundHandler *handler)
{
    StreamChan *channel = (StreamChan *)handler->sound;
    s32 i;

    if (channel == 0)
        return;
    for (i = 0; i < *(s32 *)((u8 *)handler + 0x34); i++) {
        s32 kept = channel->flags & 0x1FD00;
        channel->flags = kept | 2;
        if (handler->flags16 & 2)
            channel->flags = kept | 0x12;
        CH32(channel, 0x10) = 0x109;
        CH32(channel, 0xB4) = 0;
        CH32(channel, 0x3C) = 0x101;
        CHU32(channel, 0xAC) = CHU32(channel, 0xA8);
        if (i == 0) {
            CH32(channel, 0x10) = 0x309;
            CH32(channel, 0x3C) = 0x301;
        }
        if (CHU32(channel, 0xAC) < (CHU32(channel, 0x0C) >> 1) + 1)
            CH32(channel, 0x10) |= 4;
        else if (CHU32(channel, 0xAC) < CHU32(channel, 0x0C) + 1)
            CH32(channel, 0x3C) |= 4;
        else
            CH32(channel, 0x10) |= 0x20;
        CH32(channel, 0x68) = 0;
        CH32(channel, 0x24) = 0;
        CH32(channel, 0x50) = 0;
        CH32(channel, 0x6C) = 0;
        CH32(channel, 0x74) = 0;
        CH32(channel, 0x70) = 0;
        CH32(channel, 0xBC) = 0;
        CH32(channel, 0xC0) = 0;
        CH32(channel, 0x84) = CH32(channel, 0x88) + 1;
        channel = channel->chain;
    }
    channel = (StreamChan *)handler->sound;
    if (channel->flags & 0x1C000) {
        u32 over = CHU32(channel, 0xA0) - CHU32(channel, 0x9C);
        u32 half = CHU32(channel, 0x0C) >> 1;
        over %= half;
        if (over != 0)
            CHU32(channel, 0xA0) += half - over;
        CHU32(channel, 0xA0) += 0x800;
        if (CHU32(channel, 0xA0) >= CHU32(channel, 0x9C) + CHU32(channel, 0x98))
            CHU32(channel, 0xA0) -= CHU32(channel, 0x98);
    }
    func_16E44((u8 *)channel + 0x10);
    if ((CHU32(channel, 0x0C) >> 1) < CHU32(channel, 0xAC)) {
        if (func_16E44((u8 *)channel + 0x3C) == 0)
            handler->flags16 |= 4;
    }
    SignalSema(D_1E368);
}

/* @0x1b80 _start: module entry. Reads the arguments, registers the exports, prints the
   banner, makes sure SIF is up and, unless do_rpc says not to, sets up the RPC side: a 4 KB
   command buffer (filled with 0xab) and a 0x420-byte result buffer, two semaphores, the
   command thread (func_01974, priority rpc_priority) and the loader thread (func_01B0C, one
   priority lower). Returns 0 to stay resident, 1 on failure (errors 5 and 6: no memory).
   The command buffer is filled through a local `char *` with an unsigned counter; the
   argument loop counts with a signed one.
   What decided the match (seventeenth pass):
   - the RPC part is the body of `if (do_rpc != 0) { ... }` with one `return 0` behind it,
     not an early `return 0`. With the early return the compiler moves the last `return 1`
     to the end of the function and joins the other exits to it there; with the block the
     exits join at the second error call, as in retail;
   - sceSifInitRpc is declared void (as in Sony's header). After a call whose int result is
     ignored v0 still counts as taken, and the load of do_rpc used other registers;
   - the two thread ids are two variables (the second is tested in v0, straight from the
     call); the buffer is `D_1C634 = stack = AllocSysMemory(...)` in one statement;
   - statement order: sema[0], [2], [3], then D_1C63C; thread[0] before thread[2] for the
     first thread and thread[2] before thread[0] for the second. */
extern s32 D_1C624;
extern s32 D_1C62C;

s32 _start(s32 argc, char **argv)
{
    s32 sema[4];
    s32 thread[5];
    s32 state;
    s32 nested;
    s32 id;
    s32 loader_id;
    s32 i;
    u32 n;
    char *stack;

    for (i = 1; i < argc; i++)
        snd_parse_argument(argv[i]);
    func_06E9C();
    snd_print_banner();
    if (sceSifCheckInit() == 0)
        sceSifInit();
    sceSifInitRpc(0);
    if (do_rpc != 0) {
        nested = CpuSuspendIntr(&state);
        D_1C634 = stack = (char *)AllocSysMemory(0, 0x1000, 0);
        if (stack == 0) {
            func_020E8(5, 0, 0, 0, 0);
            return 1;
        }
        for (n = 0; n < 0x1000; n++)
            stack[n] = 0xAB;
        result_buffer = (s32 *)AllocSysMemory(0, 0x420, 0);
        if (result_buffer == 0) {
            func_020E8(6, 0, 0, 0, 0);
            return 1;
        }
        if (nested == 0)
            CpuResumeIntr(state);
        sema[0] = 0;
        sema[2] = 0;
        sema[3] = 1;
        D_1C63C = result_buffer + 1;
        D_1C628 = CreateSema(sema);
        D_1C62C = CreateSema(sema);
        SignalSema(D_1C62C);
        thread[0] = 0x02000000;
        thread[2] = (s32)func_01974;
        thread[3] = 0x1000;
        thread[1] = 0;
        thread[4] = rpc_priority;
        id = CreateThread(thread);
        D_1C624 = id;
        if (id <= 0)
            return 1;
        StartThread(id, 0);
        thread[2] = (s32)func_01B0C;
        thread[0] = 0x02000000;
        thread[3] = 0x800;
        thread[1] = 0;
        thread[4] = rpc_priority + 1;
        loader_id = CreateThread(thread);
        if (loader_id <= 0)
            return 1;
        StartThread(loader_id, 0);
    }
    return 0;
}

/* @0x13148 snd_StreamSafeCdRead: queue a CD read for the stream thread and report the
   result to the EE later. Unlike export 62 it needs streaming to be set up (errors 0x39,
   0x3a), refuses while the reader is busy (0x3b, CD error 0x13) and refuses a read of 0
   sectors (0x5e, CD error 0x22); each refusal is also sent to the EE with func_0A330.
   D_1E3A0 guards against a second caller. Returns 1 when the read was queued. */
extern s32 D_1E3A0;

s32 snd_StreamSafeCdRead(s32 sector, s32 count, s32 buffer)
{
    s32 state;
    s32 nested;

    D_1E3A0++;
    if (D_1E3A0 >= 2) {
        D_1E3A0--;
        return 0;
    }
    if (D_1E394 != 0) {
        D_1E328 = 0x13;
        D_1E3A0--;
        return 0;
    }
    if (D_1E340 == 0) {
        func_020E8(0x39, 0, 0, 0, 0);
        func_0A330(0, -1);
        D_1E328 = -1;
        D_1E3A0--;
        return 0;
    }
    if (D_1E30C == 0) {
        func_020E8(0x3A, 0, 0, 0, 0);
        func_0A330(0, -1);
        D_1E328 = -1;
        D_1E3A0--;
        return 0;
    }
    if (snd989_export64(0x11) == 1) {
        func_020E8(0x3B, 0, 0, 0, 0);
        func_0A330(1, 0x13);
        D_1E328 = 0x13;
        D_1E3A0--;
        return 0;
    }
    if (count == 0) {
        func_020E8(0x5E, 0, 0, 0, 0);
        func_0A330(0, 0x22);
        D_1E328 = 0x22;
        D_1E3A0--;
        return 0;
    }
    nested = CpuSuspendIntr(&state);
    D_1E32C = -1;
    D_1E310 = buffer;
    D_1E31C = sector;
    D_1E330 = 1;
    D_1E314 = count;
    D_1E320 = 0;
    if (nested == 0)
        CpuResumeIntr(state);
    SignalSema(D_1E368);
    D_1E3A0--;
    return 1;
}

/* @0xb5e0 snd989_export112: set movie audio's volume (0..1024, kept as 0..127) and pan, and
   if movie audio is playing write them out as func_0B3D4 does. */
void snd989_export112(s32 volume, s32 pan)
{
    s32 state;
    s32 nested;
    s32 core;
    s32 number;

    D_1D9C8 = (volume * 127) >> 10;
    D_1D9CC = pan;
    if (movie_dma_channel == -1 || D_1D9DC == 0)
        return;
    nested = CpuSuspendIntr(&state);
    func_1ABD4(D_1D9C8, D_1D9CC, D_1E53C);
    if (D_1D9E0 != 3) {
        sceSdSetParam(movie_dma_channel | 0xF80, func_1AE88(D_1E53C[0], D_1D9D0));
        sceSdSetParam(movie_dma_channel | 0x1080, func_1AE88(D_1E53C[1], D_1D9D0));
    } else {
        core = movie_voices[0] / 24;
        number = movie_voices[0] % 24;
        sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_1E53C[0], D_1D9D0) >> 1);
        if (D_1D9E4 >= 2) {
            sceSdSetParam(core | (number << 1) | 0x100, 0);
            core = movie_voices[1] / 24;
            number = movie_voices[1] % 24;
            sceSdSetParam(core | (number << 1), 0);
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
        } else {
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x71e0 snd_StartSoundSystemEx: start everything. Flag bits: 1 = no "not found" messages;
   2 = quiet; 4 = leave the SPU alone (it is already set up); 8 and 0x10 choose the digital
   output setting (core attribute 10). Sets up the heap, loader, voices, handlers and duckers,
   initialises the SPU (master and input volumes, effects off), works out the tick length,
   starts the tick (export 7) and sets every volume group and the output to full. Returns 0,
   or -1 if already started. */
extern s32 D_1D900;                /* ticks per second */
extern s32 D_1D8FC;                /* 100,000,000 / (ticks per second * 99.9) */

s32 snd_StartSoundSystemEx(s32 flags)
{
    s32 result;
    s32 attr;
    s32 i;

    if (D_1D8F8 != 0xFFFFFFFF)
        return -1;
    if (flags & 1)
        D_1D908 = 0;
    else
        D_1D908 = 1;
    if (flags & 2)
        quiet = 1;
    else
        quiet = 0;
    func_0ED20();
    func_078F4();
    func_182CC();
    func_0D6F4();
    func_1A3B8();
    if (!(flags & 4)) {
        sceSdInit(0);
        sceSdSetParam(0x800, 0xF00);
        sceSdSetParam(0x801, 0xF0C);
        sceSdSetParam(0x980, 0x3FFF);
        sceSdSetParam(0xA80, 0x3FFF);
        sceSdSetParam(0xB80, 0);
        sceSdSetParam(0xC80, 0);
        sceSdSetParam(0xB81, 0);
        sceSdSetParam(0xC81, 0);
        sceSdSetParam(0xD81, 0x7FFF);
        sceSdSetParam(0xE81, 0x7FFF);
        attr = (flags << 8) & 0x800;
        if (!(flags & 0x10))
            attr = (attr | 0x80) & 0xFFFF;
        sceSdSetCoreAttr(10, attr);
        sceSdSetCoreAttr(2, 0);
        sceSdSetCoreAttr(3, 0);
    }
    D_1D8F8 = 1;
    D_1D900 = func_076FC();
    D_1D8FC = 100000000 / ((D_1D900 * 999) / 10);
    result = snd989_export7();
    if (result != 0) {
        D_1D8F8 = 0xFFFFFFFF;
        return result;
    }
    snd_SetPlaybackMode(0);
    for (i = 0; i < 15; i++)
        snd_SetMasterVolume(i, 0x400);
    snd_SetMasterVolume(16, 0x400);
    tick_lock_depth = 0;
    return 0;
}

/* @0x33d4 snd989_export42: glide a sound's pitch modifier to `target` over `time` ticks
   (0 = at once). Uses a timed record with flag 8 and func_03620 on the sound's list: an
   existing one is re-aimed (with `mode` 3 the time is first scaled by how much of the old
   glide's distance the new one covers), otherwise a new one is claimed; if none is free the
   value is simply set. Does nothing if the sound is gone or its current value is 0. */
void snd989_export42(u32 handle, s32 target, s32 time, s32 mode)
{
    SoundHandler *handler;
    ListRecord *record;
    s32 current;
    s32 distance;
    s32 is_new = 0;

    snd_LockMasterTick(0xBA);
    handler = snd_FindHandler(handle);
    if (handler == 0 || (current = snd989_export35(handle)) == 0) {
        snd_UnlockMasterTick();
        return;
    }
    distance = target - current;
    if (time == 0 || distance == 0) {
        func_0E990(handler, 8);
        snd989_export33(handle, target);
        snd_UnlockMasterTick();
        return;
    }
    record = func_0E9C4(handler, 8);
    if (record != 0) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            s32 old = target - record->target;
            if (old == 0) {
                func_0E990(handler, 8);
                snd989_export33(handle, target);
                snd_UnlockMasterTick();
                return;
            }
            time = ((distance * time) / old < 0) ? -((distance * time) / old) : (distance * time) / old;
            if (time <= 0)
                time = 1;
        }
    } else {
        record = (ListRecord *)func_0E9FC();
        if (record == 0) {
            snd989_export33(handle, target);
            snd_UnlockMasterTick();
            return;
        }
        is_new = 1;
        record->callback = func_03620;
        record->flags |= 8;
    }
    if ((distance < 0 ? -distance : distance) < time) {
        record->reload = (time / distance < 0) ? -(time / distance) : time / distance;
        record->unk08 = 1;
        record->unk04 = record->reload;
        if (target < current)
            record->step = -1;
        else
            record->step = 1;
    } else {
        record->step = distance / time;
        record->unk08 = 0;
        record->unk04 = 0;
    }
    record->target = target;
    if (is_new != 0)
        func_0EA44(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

/* @0x82a4 func_082A4: load a bank from a file image that is completely in memory. The header
   is as in func_080FC (types 1 and 3; version 3 has 4 extra bytes in front and a second,
   embedded block at +0x18). The bank is copied into its own memory. If the file carries
   sample data (+0x14 non-zero, at offset +0x10) it is sent to the SPU with func_093AC and the
   bank is finished by func_097AC / func_097E0; otherwise the bank's internal offsets are
   turned into pointers here (three for "SBv2", two for others) and flag 1 is set. For
   version 3 the embedded block is loaded with func_090A0 and its pointer stored in the 4
   bytes in front of the bank (flag 8); if that fails the bank is unloaded again (error 0x13).
   Returns the bank or 0. */
typedef struct { s32 type; u32 version; s32 bank_offset; s32 bank_size; s32 data_offset; s32 data_size; s32 embedded_offset; s32 unk1c; } BankFile;   /* 32 bytes */

s32 func_082A4(BankFile *file, s32 b, s32 c)
{
    s32 size;
    s32 *memory;
    Bank *bank = 0;

    if (file->type == 1 || file->type == 3) {
        size = file->bank_size;
        if (file->version >= 3)
            size += 4;
        memory = (s32 *)D_1D980(size, 1, 0);
        if (memory == 0) {
            func_020E8(0xF, size, 0, 0, 0);
            load_error = 0x102;
            return 0;
        }
        bank = (Bank *)memory;
        if (file->version == 3)
            bank = (Bank *)(memory + 1);
        memcpy(bank, (u8 *)file + file->bank_offset, file->bank_size);
        if (file->data_size != 0) {
            func_093AC(bank, (u8 *)file + file->data_offset, file->data_size, 0, 0, b, c, 0);
            func_097AC(1);
            func_097E0(bank);
        } else {
            s32 *words = (s32 *)bank;
            if (bank->magic == 0x32764253) {       /* "SBv2" */
                words[7] += (s32)bank;
                words[8] += (s32)bank;
                words[9] += (s32)bank;
                words[2] |= 1;
            } else {
                words[7] += (s32)bank;
                words[8] += (s32)bank;
                words[2] |= 1;
            }
            func_097E0(bank);
        }
        if (file->version == 3) {
            *memory = func_090A0((u8 *)file + file->embedded_offset);
            if (*memory == 0) {
                func_09A88(bank);
                D_1D984(memory);
                func_020E8(0x13, 0, 0, 0, 0);
                return 0;
            }
            BANK_FLAGS(bank) |= 8;
        }
    } else {
        func_020E8(0x54, 0, 0, 0, 0);
        load_error = 0x107;
    }
    return (s32)bank;
}

/* @0x309c snd989_export43: glide a sound's pitch bend to `target` over `time` ticks; the
   same scheme as export 42, with record flag 0x10 and func_032F4. */
void snd989_export43(u32 handle, s32 target, s32 time, s32 mode)
{
    SoundHandler *handler;
    ListRecord *record;
    s32 current;
    s32 distance;
    s32 is_new = 0;

    snd_LockMasterTick(0xAA);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    current = snd989_export37(handle);
    distance = target - current;
    if (time == 0 || distance == 0) {
        func_0E990(handler, 0x10);
        snd989_export36(handle, (s16)target);
        snd_UnlockMasterTick();
        return;
    }
    record = func_0E9C4(handler, 0x10);
    if (record != 0) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            s32 old = target - record->target;
            if (old == 0) {
                func_0E990(handler, 0x10);
                snd989_export36(handle, (s16)target);
                snd_UnlockMasterTick();
                return;
            }
            time = ((distance * time) / old < 0) ? -((distance * time) / old) : (distance * time) / old;
            if (time <= 0)
                time = 1;
        }
    } else {
        record = (ListRecord *)func_0E9FC();
        if (record == 0) {
            snd989_export36(handle, (s16)target);
            snd_UnlockMasterTick();
            return;
        }
        is_new = 1;
        record->callback = func_032F4;
        record->flags |= 0x10;
    }
    if ((distance < 0 ? -distance : distance) < time) {
        record->reload = (time / distance < 0) ? -(time / distance) : time / distance;
        record->unk08 = 1;
        record->unk04 = record->reload;
        if (target < current)
            record->step = -1;
        else
            record->step = 1;
    } else {
        record->step = distance / time;
        record->unk08 = 0;
        record->unk04 = 0;
    }
    record->target = target;
    if (is_new != 0)
        func_0EA44(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

/* @0x685c func_0685C: a sound's pitch changed: combine its two pitch-bend parts (+0x40 and
   +0x42, clamped to 16 bits, into +0x36) and its two pitch-modifier parts (+0x44 and +0x46
   into +0x14), then update every voice it owns. A voice normally gets a new SPU pitch; a
   voice whose tone has flag 8 is a noise voice, and the bend moves the core's noise clock
   (centre value in tone byte 2, kept in 0..63) instead. Paused sounds only store the values. */
void func_0685C(SoundHandler *handler)
{
    u8 *raw = (u8 *)handler;
    s32 bend;
    s32 locked;
    s32 voice = -1;

    *(s16 *)(raw + 0x14) = handler->unk46 + handler->unk44;
    bend = handler->unk42 + *(s16 *)(raw + 0x40);
    if (bend > 0x7FFF)
        handler->unk36 = 0x7FFF;
    else if (bend < -0x8000)
        handler->unk36 = -0x8000;
    else
        handler->unk36 = bend;
    locked = snd989_export71(1, 0x1C);
    while ((voice = func_0E6A8(handler, voice + 1)) != -1) {
        D_2535C[voice].bend = handler->unk36;
        D_2535C[voice].fine = *(s16 *)(raw + 0x14);
        if (!(handler->flags16 & 2)) {
            s32 state;
            s32 nested = CpuSuspendIntr(&state);
            if (!(*(u16 *)((u8 *)D_2535C[voice].tone + 0x0E) & 8)) {
                s32 note;
                s32 fine;
                func_1A070(D_2535C[voice].tone, handler->unk36, *(s16 *)(raw + 0x14), handler->unk34, handler->unk35, &note, &fine);
                sceSdSetParam((voice / 24) | ((voice % 24) << 1) | 0x200,
                              ((u16 (*)(s8, s8, u16, s16))func_19FD0)(((s8 *)D_2535C[voice].tone)[2], ((s8 *)D_2535C[voice].tone)[3], note, fine));
            } else {
                s32 clock = ((s8 *)D_2535C[voice].tone)[2] + (D_2535C[voice].bend << 5) / 32767;
                if (clock < 0)
                    clock = 0;
                if (clock >= 0x40)
                    clock = 0x3F;
                sceSdSetCoreAttr((voice / 24) | 8, clock);
            }
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
    if (locked != 0)
        snd989_export74();
}

/* @0x1b148 func_1B148: per-tick ducking. First find which volume groups have a voice playing
   (not paused). Each active ducker (source group != -1) then moves its level: down by its
   attack step towards the ducked level while its source group is playing, up by its release
   step towards full (0x10000) when not. Every group named in a ducker's target mask takes the
   lowest level among its duckers. Groups whose level changed (D_1E49C) have their voices
   rewritten (func_1AF50). */
void func_1B148(void)
{
    s32 level[15];
    s32 playing = 0;
    s32 changed;
    s32 targets;
    s32 i;
    s32 g;
    s32 bit;
    s32 hit;
    extern Ducker D_25DDC_d[4];   /* @0x25ddc D_25DDC_d */

    snd989_export71(1, 0x8B);
    for (i = 0; i < 48; i++) {
        if (D_2535C[i].unk08 == 1 || D_2535C[i].unk08 == 4) {
            if (D_2535C[i].unk0c != 0 && !(((SoundHandler *)D_2535C[i].unk0c)->flags16 & 2))
                playing |= 1 << D_2535C[i].group;
        }
    }
    snd989_export74();
    for (g = 0; g < 15; g++)
        level[g] = 0x10000;
    for (i = 0; i < 4; i++) {
        targets = 0;
        if (D_25DDC_d[i].source != -1) {
            hit = playing & (1 << D_25DDC_d[i].source);
            if (hit != 0) {
                if (D_25DDC_d[i].current != D_25DDC_d[i].level) {
                    D_25DDC_d[i].current -= D_25DDC_d[i].attack;
                    if (D_25DDC_d[i].current < D_25DDC_d[i].level)
                        D_25DDC_d[i].current = D_25DDC_d[i].level;
                }
                targets = D_25DDC_d[i].targets;
            } else if (D_25DDC_d[i].current != 0x10000) {
                D_25DDC_d[i].current += D_25DDC_d[i].release;
                if ((u32)D_25DDC_d[i].current > 0x10000)
                    D_25DDC_d[i].current = 0x10000;
                targets = D_25DDC_d[i].targets;
            }
            if (targets != 0) {
                for (g = 0; g < 15; g++) {
                    bit = 1 << g;
                    if ((targets & bit) && D_25DDC_d[i].current < level[g])
                        level[g] = D_25DDC_d[i].current;
                }
            }
        }
    }
    changed = 0;
    for (g = 0; g < 15; g++) {
        if (D_1E49C[g] != level[g]) {
            D_1E49C[g] = level[g];
            changed |= 1 << g;
        }
    }
    if (changed != 0)
        func_1AF50(changed);
}

/* @0x97e0 func_097E0: finish a loaded bank: turn the offsets in its tables into addresses
   and put it at the end of its list. "SBv2" banks (first list): each of the +0x18 tones
   (0x18 bytes each, table at +0x24) gets the bank's SPU address (+0x28) added to its sample
   offset, and each of the +0x16 programs (8 bytes each, table at +0x20) has its tone pointer
   made absolute. Block banks (second list): the grain data pointer at +0x34 is made
   absolute; grains of type 1 (tone) get the SPU address (+0x24) added to their tone's sample
   offset; each sound's grain pointer is made absolute and its flag 0x4000 cleared; the name
   table (flag 0x100) and user data (flag 0x200) pointers are made absolute. */
s32 func_097E0(Bank *bank)
{
    typedef struct { u8 unk00[0x10]; s32 address; s32 unk14; } Rec18;
    typedef struct { u32 word; s32 address; } Rec8;
    typedef struct { u8 unk00[6]; u16 flags; s32 grains; } Rec12;
    typedef struct { s32 unk00[2]; s32 p[4]; } Names;
    typedef struct {
        s32 magic; s32 unk04; s32 flags; s32 unk0c[2]; s16 unk14; s16 block_sounds; s16 count18; s16 unk1a;
        Rec12 *sounds; Rec8 *table20; Rec18 *table24; s32 base28; s32 unk2c; struct Bank *next;
        s32 tones; Names *names; s32 user;
    } Raw;
    Raw *raw = (Raw *)bank;
    Bank *walk;
    s32 i;

    if (raw->magic == 0x32764253) {
        for (i = 0; i < raw->count18; i++)
            raw->table24[i].address += raw->base28;
        for (i = 0; i < raw->block_sounds; i++)
            raw->table20[i].address = (s32)raw + raw->table20[i].address;
        if (first_bank == 0) {
            first_bank = bank;
        } else {
            walk = first_bank;
            while (walk->next != 0)
                walk = walk->next;
            walk->next = bank;
        }
    } else {
        raw->tones += (s32)raw;
        for (i = 0; i < raw->count18; i++) {
            if (((u8 *)&raw->table20[i])[3] == 1)
                *(s32 *)(raw->tones + (raw->table20[i].word & 0xFFFFFF) + 0x10) += (s32)raw->table24;
        }
        for (i = 0; i < raw->block_sounds; i++) {
            raw->sounds[i].grains = (s32)raw->table20 + raw->sounds[i].grains;
            raw->sounds[i].flags &= 0xBFFF;
        }
        if (raw->flags & 0x100) {
            raw->names = (Names *)((s32)raw->names + (s32)raw);
            raw->names->p[0] += (s32)raw->names;
            raw->names->p[1] += (s32)raw->names;
            raw->names->p[2] += (s32)raw->names;
            raw->names->p[3] += (s32)raw->names;
        }
        if (raw->flags & 0x200)
            raw->user = (s32)raw + raw->user;
        if (D_1D990 == 0) {
            D_1D990 = bank;
        } else {
            walk = BANKS_B;
            while (walk->next != 0)
                walk = walk->next;
            walk->next = bank;
        }
    }
    return 0;
}

/* @0x89d8 snd989_export98: read `size` bytes from the disc, starting `offset` bytes into
   sector `sector`, through the stream-safe CD calls. A partial first sector and a partial
   last sector go through the one-sector buffer D_1E76C (D_1D998 remembers which sector it
   holds); whole sectors in between are read straight into the caller's buffer. The EE is
   told when the read starts and how it ended (func_0A330). Returns 1, or 0 with load_error
   set to the CD error (0x30 if the read could not be started).
   A three-byte CD mode record (100, 0, 0) is filled on the stack and never used. The
   failure code is written out at the first and the last read (the compiler merges the
   two); the middle read reaches it with `goto failed;`, a shape chosen because it matches. */
extern s32 D_1D998;
extern u8 D_1E76C[0x800];

s32 snd989_export98(s32 sector, s32 offset, s32 size, u8 *buffer)
{
    u8 mode[3];
    s32 done = 0;
    s32 left;
    s32 error;

    WaitSema(D_1C62C);
    snd989_export64(0);
    snd989_export64(0x10);
    func_0A330(1, 0);
    left = size;
    mode[0] = 100;
    mode[1] = 0;
    mode[2] = 0;
    sector += offset / 0x800;
    offset -= (offset / 0x800) * 0x800;
    if (left < 0x800 || offset != 0) {
        if (sector != D_1D998) {
            error = snd989_export62(sector, 1, D_1E76C);
            if (error == 0 && quiet == 0)
                printf("Error Kicking Off Read!\n");
            snd989_export64(0);
            if (error == 0 || (error = snd989_export66()) != 0) {
                D_1D998 = 0;
                if (error == 0)
                    error = 0x30;
                func_0A330(0, error);
                load_error = error;
                SignalSema(D_1C62C);
                return 0;
            }
            D_1D998 = sector;
        }
        done = 0x800 - (offset - (offset / 0x800) * 0x800);
        if (size < done)
            done = size;
        memcpy(buffer, &D_1E76C[offset - (offset / 0x800) * 0x800], done);
        left = size - done;
        sector++;
        if (left == 0) {
            func_0A330(0, 0);
            SignalSema(D_1C62C);
            return 1;
        }
    }
    offset = left / 0x800;
    if (offset != 0) {
        error = snd989_export62(sector, offset, buffer + done);
        snd989_export64(0);
        if (error == 0) {
            error = 0x30;
            goto failed;
        }
        error = snd989_export66();
        if (error != 0)
            goto failed;
    }
    left -= offset * 0x800;
    sector += offset;
    if (left != 0) {
        if (sector != D_1D998) {
            error = snd989_export62(sector, 1, D_1E76C);
            snd989_export64(0);
            if (error == 0 || (error = snd989_export66()) != 0) {
                D_1D998 = 0;
                if (error == 0)
                    error = 0x30;
failed:
                func_0A330(0, error);
                load_error = error;
                SignalSema(D_1C62C);
                return 0;
            }
            D_1D998 = sector;
        }
        memcpy(buffer + (size - left), D_1E76C, left);
    }
    func_0A330(0, 0);
    SignalSema(D_1C62C);
    return 1;
}

/* @0x1abd4 func_1ABD4: turn a volume (0..127) and a pan angle into left and right levels,
   written to out[0] and out[1]. The values already in `out` matter: a negative level means
   that side is phase-inverted (used to place sounds behind the listener).
   - Mono output (mode 1): both sides get volume * 0x102.
   - Front half (table index under 180): levels come from the pan table D_1DEC0. If both old
     levels were negative both stay negative; if exactly one was, the new pair takes the sign
     of the louder old side.
   - Rear half: the table is read mirrored (left and right swapped). In stereo mode (2)
     nothing is inverted. Otherwise one side is inverted: the side that already was, or, if
     neither or both were, the quieter side.
   NOT MATCHED: the table lookups, the scaling and the stores are retail's. Settled while
   trying: the pan angle itself becomes the table index (`pan = index`); the table is an
   array of two-member records indexed directly; the old volumes are re-read from out[0]
   and out[1] at every test (no locals); "both negative" and "exactly one negative" are two
   separate ifs, not if / else if; each of the four multiplications by the sign divides
   again (retail has the divide-by-zero trap twice per side).
   Sixty-fourth pass (111 -> 44 words, rewritten from retail's listing): the louder side is
   found as `ABS(out[0]) > ABS(out[1])` (out[0]'s absolute value first; the old
   `ABS(out[1]) < ABS(out[0])` gives the registers swapped), the "exactly one negative"
   test as `(out[0] >= 0 && out[1] < 0) || (out[0] < 0 && out[1] >= 0)`, and the back half
   as `if (out[0] < 0 || out[1] < 0) { ... } else` with the quieter-side choice last.
   Still different (one cause, the same in func_1A560 and func_1A884): retail tests out[0]
   a second time from the 16-bit copy it kept (front half: after the "both negative" block;
   back half: after the out[1] test), where this compiler knows the sign already and jumps
   past the test. Forms tried this pass (words): the back half as an else-if chain 47,
   with the out[0] >= 0 test first 47, as one condition for "negate right" 49, with a flag
   for the side 42 / 41 (a flag retail does not set); the "exactly one" test in five other
   orders 101-106 and as `?:` 47, as `(a < 0) != (b < 0)` 111; out[0] in an s16 local 111.
   [not matched: size 680 (retail 692), 44 words differ] */
typedef struct { s16 left; s16 right; } PanEntry;
#define PAN_TABLE ((PanEntry *)D_1DEC0)

void func_1ABD4(s32 volume, s32 pan, s16 *out)
{
    s32 level = volume * 0x102;
    s32 index;
    s32 left;
    s32 right;
    extern PanEntry D_1DEC0_p[180];   /* @0x1dec0 D_1DEC0_p */
#define TL(i) D_1DEC0_p[i].left
#define TR(i) D_1DEC0_p[i].right
#define ABS(x) ((x) < 0 ? -(x) : (x))

    if (playback_mode == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        index = pan + 90;
    else
        index = pan - 270;
    pan = index;
    if (pan < 180) {
        left = (level * TL(pan)) / 16383;
        right = (level * TR(pan)) / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] >= 0 && out[1] < 0) || (out[0] < 0 && out[1] >= 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = (level * TL(pan)) / 16383;
        left = (level * TR(pan)) / 16383;
        if (playback_mode != 2) {
            if (out[0] < 0 || out[1] < 0) {
                if (out[0] >= 0)
                    right = -right;
                else if (out[1] >= 0)
                    left = -left;
                else if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (right < left)
                right = -right;
            else
                left = -left;
        }
    }
#undef ABS
    out[0] = left;
    out[1] = right;
#undef TL
#undef TR
}

/* @0xda80 func_0DA80: release a handler. Its children are released first when `children` is
   set (and it is forced on, with error 0x78, for a top-level sound that still has children).
   The handler's timed records are freed, it is unlinked from the active list (a broken list
   is reported: "list problem"), and if it has a parent it is taken out of the parent's child
   list and its own children are handed up to the parent (error 0x74 if the parent does not
   list it). Finally its sound pointer and live bit are cleared. */
void func_0DA80(SoundHandler *handler, s32 children)
{
    SoundHandler *parent;
    SoundHandler *walk;
    SoundHandler *before;
    s32 state;
    s32 nested;

    if (children == 0 && handler->unk28 == 0 && handler->first_child != 0) {
        func_020E8(0x78, 0, 0, 0, 0);
        children = 1;
    }
    nested = CpuSuspendIntr(&state);
    if (children != 0) {
        while (handler->first_child != 0)
            func_0DA80(handler->first_child, children);
    }
    if (*(s32 **)handler->unk08 != 0) {
        func_0E954(*(s32 **)handler->unk08);
        *(s32 **)handler->unk08 = 0;
    }
    before = (SoundHandler *)handler->unk20;
    if (before != 0) {
        if (before->next != handler) {
            printf("list problem 1!\n");
            func_0EB3C(handler);
        } else {
            before->next = handler->next;
        }
    } else {
        active_handlers = handler->next;
    }
    if (handler->next != 0) {
        if ((SoundHandler *)handler->next->unk20 != handler) {
            printf("list problem 2!\n");
            func_0EB3C(handler);
        } else {
            handler->next->unk20 = handler->unk20;
        }
    } else {
        D_1E1F4 = (SoundHandler *)handler->unk20;
    }
    parent = (SoundHandler *)handler->unk28;
    if (parent != 0) {
        if (parent->first_child == handler) {
            parent->first_child = handler->sibling;
        } else {
            walk = parent->first_child;
            while (walk != 0 && walk->sibling != handler)
                walk = walk->sibling;
            if (walk == 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                func_020E8(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->sibling;
        }
        for (walk = handler->first_child; walk != 0; walk = walk->sibling)
            walk->unk28 = handler->unk28;
        parent = (SoundHandler *)handler->unk28;
        if (parent->first_child == 0) {
            parent->first_child = handler->first_child;
        } else {
            walk = parent->first_child;
            while (walk != 0 && walk->sibling != 0)
                walk = walk->sibling;
            if (walk == 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                func_020E8(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->first_child;
        }
    }
    handler->sound = 0;
    handler->handle &= 0x7FFFFFFF;
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x134ac func_134AC: start the CD read a caller queued with export 62 or
   snd_StreamSafeCdRead (sector D_1E31C, count D_1E314, buffer D_1E310). At most as many
   sectors as fit in the transfer buffer (D_1E2FC bytes) are read at a time. For
   snd_StreamSafeCdRead (D_1E330 set) the data goes to the buffer D_1E30C to be sent on to the
   EE. A request for more than one sector into the one-sector buffer D_1E76C is refused (error
   0x66). If sceCdRead will not start: the CD error is kept in D_1E328, error 0x3d is
   reported, the request is dropped and the waiting thread (D_1E32C) woken; for an EE request
   the error is sent to the EE. */
extern s32 D_1E2FC;
extern s32 D_1E318;
extern s32 D_1E304;
extern s32 D_1E308;

void func_134AC(void)
{
    u8 mode[4];
    s32 started;
    s32 waiter;

    D_1E318 = D_1E314;
    if ((u32)(D_1E2FC / 0x800) < (u32)D_1E314)
        D_1E318 = D_1E2FC / 0x800;
    D_1E304 = D_1E31C;
    D_1E308 = D_1E304 - 1;
    D_1E308 += D_1E318;
    sceCdSync(0x10);
    sceCdCallback(func_0780C);
    mode[0] = 50;
    mode[2] = 0;
    mode[1] = D_1E2F8;
    if (D_1E330 == 0) {
        D_1E334 = D_1E31C;
        D_1E338 = D_1E318;
        D_1E33C = D_1E310;
        if (D_1E310 == (s32)D_1E76C && (u32)D_1E318 >= 2) {
            D_1E328 = -1;
            func_020E8(0x66, D_1E318, 0, 0, 0);
            waiter = D_1E32C;
            D_1E358 = 0;
            *(volatile s32 *)&D_1E314 = 0;
            if (waiter != -1) {
                D_1E32C = -1;
                WakeupThread(waiter);
            }
            return;
        }
        D_1D92C = 2;
        D_1D930 = 0;
        started = sceCdRead(D_1E31C, D_1E318, D_1E310, mode);
    } else {
        D_1D92C = 2;
        D_1D930 = 0;
        D_1E334 = D_1E31C;
        D_1E338 = D_1E318;
        D_1E33C = D_1E30C;
        started = sceCdRead(D_1E31C, D_1E318, D_1E30C, mode);
    }
    if (started != 0)
        return;
    D_1D92C = 0;
    D_1E328 = sceCdGetError();
    if (D_1E328 == 0) {
        D_1E328 = -1;
        if (quiet == 0)
            printf("snd_KickDataRead: sceCdRead returned 0 but sceCdGetError returned SCECdErNo!\n");
    }
    if (D_1E330 == 0)
        func_020E8(0x3D, D_1E328, D_1E31C, D_1E318, D_1E310);
    else
        func_020E8(0x3D, D_1E328, D_1E31C, D_1E300, D_1E30C);
    waiter = D_1E32C;
    D_1E358 = 0;
    *(volatile s32 *)&D_1E314 = 0;
    if (waiter != -1) {
        D_1E32C = -1;
        WakeupThread(waiter);
    }
    if (D_1E330 != 0)
        func_0A330(0, D_1E328);
}

typedef struct QueuedPart { s32 flags; s32 location; s32 length; s8 volume; s8 channel; s16 pan; struct QueuedPart *next; } QueuedPart;
/* The next-up stream pointer is reached as a member of a record (seventy-eighth pass): with
   the plain cast `*(StreamChan **)((u8 *)h + 0x4C)` func_10D7C stored it before loading
   D_1E368 for SignalSema; as a record member it matches (as func_16068 matched with a typed
   table, and the record view func_15B98 uses). The other uses compile the same either way. */
typedef struct { u8 unk00[0x4C]; StreamChan *next_up; } NextUpView;
#define HANDLER_NEXT_UP(h) (((NextUpView *)(h))->next_up)
#define HANDLER_PARTS(h)   (*(QueuedPart **)((u8 *)(h) + 0x50))

/* @0x10d7c func_10D7C: start loading a stream sound's next queued part (the list at +0x50)
   so it can follow the one playing; does nothing if a next-up stream (+0x4c) already exists.
   Channels are claimed as for the playing stream (two when the playing stream has two
   channels and is not interleaved). Each channel takes one queued part: its flags 2 and 4
   become channel flags 0x100 and 0x400, its location and length go to func_1106C, and its
   channel number (and, for handler flag 0x10, volume and pan) is copied. The first channel's
   first buffer is queued for the reader.
   NOT MATCHED (sixty-fourth pass, rewritten from retail's listing; was 132 words and 204
   bytes short): retail has no loop over the channels: the block for the first channel is
   written out, and the same block again for the second under `if (stereo)`; the queued part
   is read again through the handler at every use (no `part` local); the two channels are
   two locals whose addresses are passed (an array gave a base register). Matched in the
   seventy-eighth pass: the last store (the next-up pointer) was the one difference (retail
   loads D_1E368 before the store and puts the store in SignalSema's delay slot); with the
   pointer reached as a record member (HANDLER_NEXT_UP above) instead of through a cast
   pointer it matches. Earlier tries, the store through a `void *` and a `u32` lvalue, gave
   no change. Why the member form lets the load move first is not confirmed (a guess: this
   compiler's alias rules treat a record member and a plain global as not overlapping). */
void func_10D7C(SoundHandler *handler, s32 flags)
{
    StreamChan *ch0;
    StreamChan *ch1;
    StreamChan *playing;
    s32 stereo;

    ch0 = 0;
    ch1 = 0;
    if (HANDLER_NEXT_UP(handler) != 0 || HANDLER_PARTS(handler) == 0)
        return;
    stereo = 0;
    playing = (StreamChan *)handler->sound;
    if (func_17748(playing) == 2) {
        /* the bit in a variable of its own: tested in place, `(x & 0x100) == 0` is
           compiled as a shift and xor where retail has `andi` / `sltiu` */
        s32 mode = CH32(playing, 0x10) & 0x100;
        stereo = mode == 0;
    }
    if (func_10350(&ch0, &ch1, stereo, CH32(playing, 0x10) & 0x100, handler->unk17) == 0)
        return;
    ch0->flags |= 0x10;
    if (HANDLER_PARTS(handler)->flags & 2)
        ch0->flags |= 0x100;
    if (HANDLER_PARTS(handler)->flags & 4)
        ch0->flags |= 0x400;
    func_1106C(handler, ch0, HANDLER_PARTS(handler)->location, HANDLER_PARTS(handler)->length, 1, flags);
    ((u8 *)ch0)[0xC5] = HANDLER_PARTS(handler)->channel;
    if (handler->flags16 & 0x10) {
        ((u8 *)ch0)[0xC4] = HANDLER_PARTS(handler)->volume;
        *(s16 *)((u8 *)ch0 + 0xC6) = HANDLER_PARTS(handler)->pan;
    }
    HANDLER_PARTS(handler)->flags = 0;
    HANDLER_PARTS(handler) = HANDLER_PARTS(handler)->next;
    if (stereo) {
        ch1->flags |= 0x10;
        if (HANDLER_PARTS(handler)->flags & 2)
            ch1->flags |= 0x100;
        if (HANDLER_PARTS(handler)->flags & 4)
            ch1->flags |= 0x400;
        func_1106C(handler, ch1, HANDLER_PARTS(handler)->location, HANDLER_PARTS(handler)->length, 1, flags);
        ((u8 *)ch1)[0xC5] = HANDLER_PARTS(handler)->channel;
        if (handler->flags16 & 0x10) {
            ((u8 *)ch1)[0xC4] = HANDLER_PARTS(handler)->volume;
            *(s16 *)((u8 *)ch1 + 0xC6) = HANDLER_PARTS(handler)->pan;
        }
        HANDLER_PARTS(handler)->flags = 0;
        HANDLER_PARTS(handler) = HANDLER_PARTS(handler)->next;
    }
    func_16E44((u8 *)ch0 + 0x10);
    HANDLER_NEXT_UP(handler) = ch0;
    SignalSema(D_1E368);
}

/* @0x3b1c snd_AutoVol: glide a sound's volume to `target` over `time` ticks, the same scheme
   as exports 42 and 43 (record flag 2, func_03E1C). A target of -4 means "fade to silence,
   then stop the sound". For sounds other than block sounds the target is first scaled by the
   sound's own volume (+0xc) and capped at 127. Gliding steps are in 1/32 units. With time 0
   the volume is set (or the sound stopped) at once. */
void snd_AutoVol(u32 handle, s32 target, s32 time, s32 mode)
{
    SoundHandler *handler;
    ListRecord *record;
    s32 type;
    s32 current;
    s32 distance;
    s32 stop_after = 0;
    s32 is_new = 0;

    snd_LockMasterTick(0xCA);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    type = (handle >> 24) & 0x1F;
    if (target == -4) {
        target = 0;
        stop_after = 1;
    } else if (type != 5) {
        target = (target * *(s16 *)((u8 *)handler + 0x0C)) >> 10;
        if (target >= 0x80)
            target = 0x7F;
    }
    if (type == 5)
        current = *(s16 *)((u8 *)handler + 0x3A);
    else
        current = *(s16 *)((u8 *)handler + 0x10);
    if (time == 0) {
        func_0E990(handler, 2);
        if (stop_after == 1)
            snd_StopSound(handle);
        else
            snd989_export32(handle, -target, -2);
        snd_UnlockMasterTick();
        return;
    }
    distance = target - current;
    if (distance == 0) {
        func_0E990(handler, 2);
        snd_UnlockMasterTick();
        return;
    }
    record = func_0E9C4(handler, 2);
    if (record != 0) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            s32 old = target - record->target;
            if (old == 0) {
                func_0E990(handler, 2);
                snd989_export32(handle, -target, -2);
                snd_UnlockMasterTick();
                return;
            }
            time = ((distance * time) / old < 0) ? -((distance * time) / old) : (distance * time) / old;
            if (time <= 0)
                time = 1;
        }
    } else {
        record = (ListRecord *)func_0E9FC();
        if (record == 0) {
            snd989_export32(handle, -target, -2);
            snd_UnlockMasterTick();
            return;
        }
        is_new = 1;
        record->callback = func_03E1C;
        record->flags |= 2;
    }
    if ((distance < 0 ? -distance : distance) < time) {
        record->reload = (time / distance < 0) ? -(time / distance) : time / distance;
        record->unk08 = 1;
        record->unk04 = record->reload;
        if (target < current)
            record->step = -1;
        else
            record->step = 1;
    } else {
        record->step = (distance << 5) / time;
        record->unk08 = 0;
        record->unk04 = 0;
    }
    if (stop_after != 1)
        record->target = target;
    else
        record->target = -4;
    if (is_new != 0)
        func_0EA44(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

/* @0x18a58 func_18A58: allocate a voice in a group's range (groups above 15 count as 15).
   A free voice is taken if there is one. Otherwise the best voice to steal is looked for:
   not reserved (state 3), not protected (+0x28 bit 0), with the lowest priority and, among
   equals, the oldest start tick. It is stolen only if the new priority is at least its own
   and its priority is below 126; its user is told through the callback (reason 1). The voice
   ends in state 2 with the new priority, group and protection flag. Returns the voice or -1. */
#define VOICE_PROTECTED(r) (*(s32 *)(r)->unk28.b)

s32 func_18A58(s32 group, s32 priority, s32 protect)
{
    s32 first;
    s32 end;
    s32 voice;
    s32 pick;

    if (group >= 16)
        group = 15;
    first = D_1E3BC[group].first;
    end = D_1E3BC[group].last + 1;
    for (voice = first; voice < end; voice++) {
        if (D_2535C[voice].unk08 == 0) {
            D_2535C[voice].unk08 = 2;
            D_2535C[voice].unk1c = snd989_export70();
            D_2535C[voice].unk1a = priority;
            D_2535C[voice].group = group;
            if (protect != 0)
                VOICE_PROTECTED(&D_2535C[voice]) = 1;
            else
                VOICE_PROTECTED(&D_2535C[voice]) = 0;
            D_24DEC[voice] = 4;
            func_18760(voice, 1);
            return voice;
        }
    }
    pick = first;
    for (voice = pick + 1; voice < end; voice++) {
        if (D_2535C[voice].unk08 != 3 && !(VOICE_PROTECTED(&D_2535C[voice]) & 1)
         && (D_2535C[voice].unk1a < D_2535C[pick].unk1a
          || (D_2535C[voice].unk1a == D_2535C[pick].unk1a && (u32)D_2535C[voice].unk1c < (u32)D_2535C[pick].unk1c)))
            pick = voice;
    }
    if (!(D_2535C[pick].unk28.w[0] & 1) && priority >= D_2535C[pick].unk1a
     && D_2535C[pick].unk1a < 0x7E && D_2535C[pick].unk08 != 3) {
        if (D_2535C[pick].callback != 0)
            D_2535C[pick].callback(pick, D_2535C[pick].unk0c, 1);
        func_1A1C8(pick);
        D_2535C[pick].unk08 = 2;
        D_2535C[pick].unk1c = snd989_export70();
        D_2535C[pick].unk1a = priority;
        if (protect != 0)
            D_2535C[pick].unk28.w[0] = 1;
        else
            D_2535C[pick].unk28.w[0] = 0;
        D_2535C[pick].group = group;
        D_2535C[pick].callback = 0;
        D_24DEC[pick] = 4;
        func_18760(pick, 1);
        return pick;
    }
    return -1;
}

/* @0x5db0 grain05_STARTCHILDSOUND: start another sound as a child of this one. The grain's
   data gives a volume and a pan, each either a plain value or a code: -1..-4 = this sound's
   register 0..3, -5 = random, -6 and below = shared register (-n - 6). Register values are
   used as magnitudes capped at 127; a pan from a register is scaled to 0..359. The child is
   named by index or name as in grain06. It inherits this sound's pitch settings and
   registers, and its volume is this sound's volume times the grain's (only if this sound's
   own volume at +0xc is not 0). Does nothing after a release (flag 0x20).
   Shape chosen because it matches: the random pan leaves the register branch with a goto
   (retail has the random case between the two register cases and skips the scaling); the
   volume code and the pan code are two variables. */
typedef struct { s32 volume; s32 pan; s32 unk08; s32 index; char name[1]; } ChildStart;

s32 grain05_STARTCHILDSOUND(BlockSoundHandler *handler, SoundEffect *effect, Grain *grain)
{
    SoundHandler *base = (SoundHandler *)handler;
    u8 *raw = (u8 *)handler;
    ChildStart *start;
    SoundBlockSounds *block;
    PlayParams params;
    s32 code;
    s32 pan_code;
    s32 value;
    s32 volume;
    s32 pan;
    s32 index;
    u32 child;

    if (base->flags16 & 0x20)
        return 0;
    start = (ChildStart *)(handler->block->messages + (grain->word & 0xFFFFFF));
    if (*(s16 *)(raw + 0x0C) == 0)
        return 0;
    code = start->volume;
    if (code < 0) {
        if (code >= -4)
            value = handler->registers[~code];
        else if (code == -5)
            value = func_0BA74() & 0x7F;
        else
            value = D_1D810[-code - 6];
    } else {
        value = code;
    }
    if (value < 0)
        value = -value;
    if (value >= 0x80)
        value = 0x7F;
    volume = value;
    pan_code = start->pan;
    if (pan_code >= 0) {
        pan = pan_code;
    } else {
        if (pan_code >= -4) {
            value = handler->registers[~pan_code];
        } else if (pan_code == -5) {
            pan = (u16)((u32)func_0BA74() % 360);
            goto have_pan;
        } else {
            value = D_1D810[-pan_code - 6];
        }
        if (value < 0)
            value = -value;
        if (value >= 0x80)
            value = 0x7F;
        pan = (value * 360) / 127;
    }
have_pan:
    index = start->index;
    if (index >= 0) {
        block = (SoundBlockSounds *)handler->block;
    } else {
        block = 0;
        index = func_0CB0C(0, start->name, &block);
        if (index < 0 || block == 0) {
            index = func_0CB0C(handler->block, start->name, &block);
            if (index < 0) {
                if (quiet == 0)
                    printf("989snd: Didn't find child sound named -> %s\n", start->name);
                return 0;
            }
        }
    }
    params.unk28 = 0x8000007C;
    params.unk0c = *(s16 *)(raw + 0x3E);
    params.unk20 = base->unk46;
    params.unk22 = base->unk42;
    ((s8 *)&params.unk24)[0] = handler->registers[0];
    ((s8 *)&params.unk24)[1] = handler->registers[1];
    ((s8 *)&params.unk24)[2] = handler->registers[2];
    ((s8 *)&params.unk24)[3] = handler->registers[3];
    params.unk08 = (*(s16 *)(raw + 0x3A) * *(s16 *)(raw + 0x0C)) / 127;
    child = func_03FA8(block, index, (s16)volume, (s16)pan, &params);
    if (child != 0)
        func_0DD44(base, child);
    return 0;
}

/* @0x12b18 func_12B18: the stream thread. It sleeps on D_1E368 until there is something to
   do and nothing in progress (no buffer being filled, no caller's read running). Then, in
   this order of preference: take the next buffer off the read queue (skipping streams whose
   sound has error flag 4) and start filling it (func_1377C), unless its stream is paused or
   at its end (flags 0x21); or start a queued caller's CD read (func_134AC); or do a queued
   file search (sceCdSearchFile) and wake the caller. A queued sceCdBreak request (D_1E320)
   is carried out first (func_157C0). When everything is idle a thread waiting in export 61
   is woken. A WaitSema error is reported as error 0x38. Never returns.
   The busy flag at 0x1e358 is read and written as a volatile object here; it is declared
   under a second name (D_1E358_v) for that, a device of this one-file source. The loop
   that takes requests off the list is a plain `while`; its first test and the jump from the
   end of the outer loop into the wait are the compiler's own shortcuts. */
void func_12B18(void)
{
    s32 error = 0;
    s32 state;
    s32 nested;
    extern volatile s32 D_1E358_v;   /* @0x1e358 D_1E358_v */

    for (;;) {
        while (D_1E354 != 0 || D_1E358_v != 0
            || (D_1E344 == 0 && D_1E314 == 0 && D_1E370 == 0))
            error = WaitSema(D_1E368);
        if (error != 0)
            func_020E8(0x38, error, 0, 0, 0);
        if (D_1E320 != 0 && D_1E358_v == 0)
            func_157C0();
        nested = CpuSuspendIntr(&state);
        if (D_1E354 == 0 && D_1E358_v == 0) {
            if (D_1E344 != 0) {
                while (D_1E354 == 0 && D_1E344 != 0) {
                    D_1E354 = (u8 *)D_1E344;
                    D_1E344 = D_1E344->next;
                    if (D_1E344 == 0)
                        D_1E348 = 0;
                    if (D_1E354 != 0 && (READING->stream->sound->flags16 & 4))
                        D_1E354 = 0;
                }
                if (D_1E354 != 0 && !(*(s32 *)READING->stream & 0x21)) {
                    if (nested == 0)
                        CpuResumeIntr(state);
                    func_1377C(0);
                    nested = CpuSuspendIntr(&state);
                } else {
                    D_1E354 = 0;
                }
            } else if (D_1E314 != 0) {
                D_1E358_v = 1;
                if (nested == 0)
                    CpuResumeIntr(state);
                func_134AC();
                nested = CpuSuspendIntr(&state);
            } else if (D_1E370 != 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                D_1E37C = sceCdSearchFile(D_1E374, D_1E370);
                D_1E370 = 0;
                D_1E374 = 0;
                SignalSema(D_1E378);
                nested = CpuSuspendIntr(&state);
            }
        }
        if (nested == 0)
            CpuResumeIntr(state);
        if (D_1E354 == 0 && D_1E358_v == 0 && D_1E344 == 0 && D_1E370 == 0 && D_1E364 != 0) {
            WakeupThread(D_1E364);
            D_1E364 = 0;
        }
    }
#undef D_1E358_v
}

#define PAN_TABLE_CHOSEN ((PanEntry *)D_1DBEC)

/* @0x1a560 func_1A560: left and right levels for a voice from three volumes (sound 0..127,
   tone 0..127 and group-independent master 0..127, multiplied) and three pan angles (added).
   The pan law is the one in func_1ABD4, including the meaning of negative (phase-inverted)
   levels already in `out`, but with the pan table chosen through export 92 (D_1DBEC).
   A total volume of 0 gives 0, 0.
   NOT MATCHED (sixty-fourth pass, rewritten from retail's listing; was 188 words): the
   level is one variable scaled in three statements (written as one expression the
   compiler multiplies master_volume by 0x102 first); tone volume and pan are whole words
   (as s16 parameters they are sign-extended here, retail does not); the pan law is written
   as in func_1ABD4 (retail's code from the table lookup on is the same, word for word,
   as func_1ABD4's). Left: as func_1ABD4 (the re-test of out[0] from a 16-bit copy), and
   the table pointer's register (retail reuses a0 that held its high half).
   [not matched: size 792 (retail 804), 52 words differ] */
void func_1A560(s32 volume, s32 pan, s32 tone_volume, s32 tone_pan, s32 master_volume, s32 master_pan, s16 *out)
{
    s32 level = volume * 0x102;
    s32 index;
    s32 left;
    s32 right;
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define TBL PAN_TABLE_CHOSEN

    level = (level * master_volume) / 127;
    level = (level * tone_volume) / 127;
    if (level == 0) {
        out[0] = 0;
        out[1] = 0;
        return;
    }
    if (playback_mode == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    pan = pan + (master_pan + tone_pan);
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        index = pan + 90;
    else
        index = pan - 270;
    pan = index;
    if (pan < 180) {
        left = (level * TBL[pan].left) / 16383;
        right = (level * TBL[pan].right) / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = (level * TBL[pan].left) / 16383;
        left = (level * TBL[pan].right) / 16383;
        if (playback_mode != 2) {
            if (out[0] < 0 || out[1] < 0) {
                if (out[0] >= 0)
                    right = -right;
                else if (out[1] >= 0)
                    left = -left;
                else if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (right < left)
                right = -right;
            else
                left = -left;
        }
    }
    out[0] = left;
    out[1] = right;
#undef ABS
#undef TBL
}

/* @0x15d3c func_15D3C: put saved bytes back over the start and end of a freshly read stream
   buffer: up to the first 80 bytes (in 16-byte lines, while at least 16 bytes of the buffer
   remain) and, when the buffer being filled holds more than 32 bytes, its last 32. The saved
   copy is at +0x28 of the buffer record. For an interleaved stream (flag 0x100) the same is
   done for the matching buffer (first or second, 0x2c bytes apart) of every channel in the
   chain; the line count comes from the buffer passed in and the end offset from the matching
   buffer of the FIRST channel. Skipped for a stream with flag 0x400 unless it is interleaved.
   The copies are written out in place (two loops, two tail copies) as retail has them.
   NOT MATCHED: 32 bytes short. The structure and every memory access agree with retail; the
   block copies use other temporary registers (retail needs s0 and s1 and so has a stack
   frame), and retail forms the offset of the matching buffer as (0 or 1) * 0x2c in the same
   way as here. 7 shapes tried (offset as a byte count, as an array index, as ?:).
   [not matched: size 780 (retail 812), 192 words differ] */
typedef struct { s32 flags; u8 *data; s32 spu_address; s32 unk0c; u8 *stream; s32 last; s32 end; u8 unk1c[0x0C]; u8 *saved; } EdgeBuffer;

static __inline__ void restore_edges(u8 *data, u8 *saved, s32 count_size, s32 end)
{
    s32 line;

    for (line = 0; line < 5 && count_size >= 16; line++, count_size -= 16)
        memcpy(data + line * 16, saved + line * 16, 16);
    if ((u32)FILLING->end > 0x20)
        memcpy(data + end - 0x20, saved + end - 0x20, 0x20);
}

void func_15D3C(EdgeBuffer *buffer)
{
#define OTHER(ch) ((EdgeBuffer *)((ch) + 0x10 + off))
    u8 *stream = buffer->stream;
    u8 *walk;
    s32 off;
    s32 which;
    s32 left;
    s32 line;

    if ((*(s32 *)stream & 0x400) && !(buffer->flags & 0x100))
        return;
    if (!(buffer->flags & 0x100)) {
        left = buffer->end;
        for (line = 0; line < 5 && left >= 16; line++, left -= 16)
            memcpy(buffer->data + line * 16, buffer->saved + line * 16, 16);
        if ((u32)FILLING->end > 0x20)
            memcpy(buffer->data + buffer->end - 0x20, buffer->saved + buffer->end - 0x20, 0x20);
        return;
    }
    which = (u8 *)buffer != stream + 0x10;
    off = which * 0x2C;
    for (walk = stream; walk != 0; walk = *(u8 **)(walk + 0xC8)) {
        left = buffer->end;
        for (line = 0; line < 5 && left >= 16; line++, left -= 16)
            memcpy(OTHER(walk)->data + line * 16, OTHER(walk)->saved + line * 16, 16);
        if ((u32)FILLING->end > 0x20)
            memcpy(OTHER(walk)->data + OTHER(stream)->end - 0x20,
                   OTHER(walk)->saved + OTHER(stream)->end - 0x20, 0x20);
    }
#undef OTHER
}

/* @0x2bbc snd989_export41: glide a sound's pan to angle `target`. `direction` > 0 turns one
   way, < 0 the other, 0 takes the shorter way round. `time` is in ticks, or with `mode` 4 the
   time a half turn would take (scaled by the angle to cover). The scheme is that of exports
   42 and 43 (record flag 4, func_02EF0); steps are in 1/32 degree. With time 0 the pan is set
   at once. */
void snd989_export41(u32 handle, s32 target, s32 direction, s32 time, s32 mode)
{
    SoundHandler *handler;
    ListRecord *record;
    s32 distance;
    s32 shortest = 0;
    s32 is_new = 0;

    snd_LockMasterTick(0x9A);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    distance = target - *(s16 *)((u8 *)handler + 0x12);
    if (direction == 0) {
        shortest = 1;
        direction = 1;
    }
    if (direction > 0 && distance < 0)
        distance += 360;
    if (direction < 0 && distance > 0)
        distance -= 360;
    if (shortest != 0) {
        if ((distance < 0 ? -distance : distance) > 180) {
            direction = -direction;
            distance -= 360;
        }
    }
    if (mode == 4)
        time = (time * (distance < 0 ? -distance : distance)) / 180;
    if (time == 0) {
        func_0E990(handler, 4);
        snd989_export32(handle, 0x7FFFFFFF, target);
        snd_UnlockMasterTick();
        return;
    }
    if (distance == 0) {
        func_0E990(handler, 4);
        snd_UnlockMasterTick();
        return;
    }
    record = func_0E9C4(handler, 4);
    if (record != 0) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            s32 old = target - record->target;
            if (direction > 0 && old < 0)
                old += 360;
            if (direction < 0 && old > 0)
                old -= 360;
            if (old == 0) {
                func_0E990(handler, 4);
                snd989_export32(handle, 0x7FFFFFFF, target);
                snd_UnlockMasterTick();
                return;
            }
            time = ((distance * time) / old < 0) ? -((distance * time) / old) : (distance * time) / old;
            if (time <= 0)
                time = 1;
        }
    } else {
        record = (ListRecord *)func_0E9FC();
        if (record == 0) {
            snd989_export32(handle, 0x7FFFFFFF, target);
            snd_UnlockMasterTick();
            return;
        }
        is_new = 1;
        record->callback = func_02EF0;
        record->flags |= 4;
    }
    if ((distance < 0 ? -distance : distance) < time) {
        record->reload = (time / distance < 0) ? -(time / distance) : time / distance;
        record->unk08 = 1;
        record->unk04 = record->reload;
        if (distance < 0)
            record->step = -1;
        else
            record->step = 1;
    } else {
        record->step = (distance << 5) / time;
        record->unk08 = 0;
        record->unk04 = 0;
    }
    record->target = target;
    if (is_new != 0)
        func_0EA44(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

/* @0x116bc snd989_export52: continue a paused stream sound: clear flag 2, write each playing
   channel's pitch again (as func_18028 does), then clear each channel's paused flag (0x10)
   and write its two volumes again from its voice record (through the group volume, halved).
   The extra voice at +0x38 of the handler gets the same with the first channel. D_1E390
   goes up by one per channel. */
void snd989_export52(u32 handle)
{
    SoundHandler *handler;
    PitchChan *channel;
    s32 state;
    s32 nested;
    s32 core;
    s32 number;
    s32 n;

    snd_LockMasterTick(0x53);
    handler = snd_FindHandler(handle);
    if (handler == 0 || !(handler->flags16 & 2)) {
        snd_UnlockMasterTick();
        return;
    }
    nested = CpuSuspendIntr(&state);
    handler->flags16 &= 0xFD;
    for (channel = (PitchChan *)handler->sound, n = 0; channel != 0; channel = channel->next, n++) {
        if (channel->flags & 4) {
            core = channel->voice / 24;
            number = channel->voice % 24;
            sceSdSetParam(core | (number * 2) | 0x200,
                          func_181C4(*(s16 *)((u8 *)handler + 0x14), channel->pitch));
            if (n == 0 && *(s32 *)((u8 *)handler + 0x38) != -1) {
                core = *(s32 *)((u8 *)handler + 0x38) / 24;
                number = *(s32 *)((u8 *)handler + 0x38) % 24;
                sceSdSetParam(core | (number * 2) | 0x200,
                              func_181C4(*(s16 *)((u8 *)handler + 0x14), channel->pitch));
            }
        }
    }
    for (channel = (PitchChan *)handler->sound, n = 0; channel != 0; channel = channel->next, n++) {
        channel->flags &= ~0x10;
        if (channel->flags & 4) {
            core = channel->voice / 24;
            number = channel->voice % 24;
            sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_2535C[channel->voice].volume_left, D_2535C[channel->voice].group) >> 1);
            sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_2535C[channel->voice].volume_right, D_2535C[channel->voice].group) >> 1);
            D_1E390++;
            if (n == 0 && *(s32 *)((u8 *)handler + 0x38) != -1) {
                core = *(s32 *)((u8 *)handler + 0x38) / 24;
                number = *(s32 *)((u8 *)handler + 0x38) % 24;
                sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_2535C[*(s32 *)((u8 *)handler + 0x38)].volume_left, D_2535C[*(s32 *)((u8 *)handler + 0x38)].group) >> 1);
                sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_2535C[*(s32 *)((u8 *)handler + 0x38)].volume_right, D_2535C[*(s32 *)((u8 *)handler + 0x38)].group) >> 1);
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    snd_UnlockMasterTick();
}

/* @0xa8b8 snd_InitMovieSoundEx: get ready to play movie audio. `buffer_size` (a multiple of
   4) bytes are allocated for the audio buffer. In mode 3 (ADPCM through two voices) two
   protected voices are taken from the volume group and SPU memory for two channels of
   `spu_size` bytes each (default four times the buffer) is allocated. Then an SPU DMA channel
   is claimed (export 88, retried after a short busy loop for as long as it takes), volume,
   pan and group are stored and the buffer is cleared. Returns the buffer, or 0 with error
   0x70 (already set up), 0x1e (bad size), 0x1f (no memory), 0x68 (no voices) or 0x67 (no SPU
   memory). Matched in the fifty-second pass. */
extern s32 D_1D9C0;                /* SPU bytes per channel in mode 3 */

static __inline__ void free_movie_voices(void)
{
    if (movie_voices[0] != -1) {
        func_1A2AC(movie_voices[0]);
        movie_voices[0] = -1;
    }
    if (movie_voices[1] != -1) {
        func_1A2AC(movie_voices[1]);
        movie_voices[1] = -1;
    }
}

s32 snd_InitMovieSoundEx(u32 buffer_size, s32 spu_size, s32 volume, s32 pan, s32 group, s32 mode)
{
    s32 waited = 0;

    if (D_1D9B8 != 0) {
        func_020E8(0x70, 0, 0, 0, 0);
        return 0;
    }
    if (buffer_size & 3) {
        func_020E8(0x1E, 0, 0, 0, 0);
        return 0;
    }
    D_1D9B8 = D_1D980(buffer_size, 6, 0);
    D_1D9C4 = buffer_size;
    D_1D9E0 = mode;
    if (D_1D9B8 == 0) {
        func_020E8(0x1F, buffer_size, 0, 0, 0);
        return 0;
    }
    if (mode == 3) {
        snd989_export71(1, 0x3A);
        movie_voices[0] = func_18A58(group, 0x7F, 1);
        movie_voices[1] = func_18A58(group, 0x7F, 1);
        snd989_export74();
        if (movie_voices[0] == -1 || movie_voices[1] == -1) {
            func_020E8(0x68, 0, 0, 0, 0);
            D_1D984(D_1D9B8);
            free_movie_voices();       /* retail writes this out in place, twice */
            return 0;
        }
        /* Retail forms the address of D_1D9C0 once, before the test, and stores and reads
           through it: a block-local pointer gives that (fifty-second pass). Bytes cannot
           tell whether Sony's source had such a pointer. */
        {
            s32 *bytes = &D_1D9C0;

            if (spu_size == 0)
                *bytes = buffer_size * 4;
            else
                *bytes = spu_size;
        }
        movie_spu_address = func_0ED70(D_1D9C0 * 2);
        if (movie_spu_address == 0) {
            func_020E8(0x67, D_1D9C0 * 2, 0, 0, 0);
            D_1D984(D_1D9B8);
            free_movie_voices();
            return 0;
        }
    }
    while ((movie_dma_channel = snd989_export88()) == -1) {
        if (waited == 0)
            waited = 1;
        /* busy wait, counting in movie_dma_channel itself from the -1 it holds; it ends at
           1000. The count is compared as a signed number here (the variable is u32). */
        for (; (s32)movie_dma_channel < 1000; movie_dma_channel++)
            ;
    }
    sceSdSetTransIntrHandler(movie_dma_channel, 0, 0);
    /* D_1D9EC cleared after the group (the order of the three hoisted address loads) */
    D_1D9C8 = (volume * 127) >> 10;
    D_1D9CC = pan;
    D_1D9D0 = group;
    D_1D9EC = 0;
    func_0ACAC();
    D_1D9DC = 0;
    D_1E53C[0] = 0;
    D_1E53C[1] = 0;
    return D_1D9B8;
}

/* @0x1a884 func_1A884: as func_1A560 with a fourth volume multiplied in (and the arguments
   in a different order).
   NOT MATCHED (sixty-fourth pass, rewritten as func_1A560; was 209 words): the four volume
   arguments are whole words (retail never narrows them), the level is scaled in steps.
   Left: as func_1A560.
   [not matched: size 836 (retail 848), 52 words differ] */
void func_1A884(s32 extra_volume, s32 volume, s32 pan, s32 tone_volume, s32 tone_pan, s32 master_volume, s32 master_pan, s16 *out)
{
    s32 level = volume * 0x102;
    s32 index;
    s32 left;
    s32 right;
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define TBL PAN_TABLE_CHOSEN

    level = (level * master_volume) / 127;
    level = (level * tone_volume) / 127;
    level = (level * extra_volume) / 127;
    if (level == 0) {
        out[0] = 0;
        out[1] = 0;
        return;
    }
    if (playback_mode == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    pan = pan + (master_pan + tone_pan);
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        index = pan + 90;
    else
        index = pan - 270;
    pan = index;
    if (pan < 180) {
        left = (level * TBL[pan].left) / 16383;
        right = (level * TBL[pan].right) / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = (level * TBL[pan].left) / 16383;
        left = (level * TBL[pan].right) / 16383;
        if (playback_mode != 2) {
            if (out[0] < 0 || out[1] < 0) {
                if (out[0] >= 0)
                    right = -right;
                else if (out[1] >= 0)
                    left = -left;
                else if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (right < left)
                right = -right;
            else
                left = -left;
        }
    }
    out[0] = left;
    out[1] = right;
#undef ABS
#undef TBL
}

/* @0x15838 func_15838: the SPU transfer thread. Buffers that have been read wait on the
   second queue (D_1E34C); each SPU core can take one transfer at a time (busy flags
   spu_dma_in_use, current transfers D_1E35C). The thread sleeps on D_1E36C while the queue is empty
   or both cores are busy. For each idle core it takes the next buffer off the queue
   (skipping streams whose sound has error flag 4), installs func_0786C as the core's
   transfer-done handler and starts the transfer (func_15B98). A WaitSema error is reported as
   error 0x46. Never returns. */
extern s32 func_0786C();


void func_15838(void)
{
    s32 error = 0;
    s32 state;
    s32 nested;

    for (;;) {
        if (QUEUE2_HEAD == 0 || (spu_dma_in_use[0] != 0 && spu_dma_in_use[1] != 0))
            error = WaitSema(D_1E36C);
        if (error != 0)
            func_020E8(0x46, error, 0, 0, 0);
        if (spu_dma_in_use[0] == 0 && TRANSFERS[0] != 0 && spu_dma_in_use[1] == 0 && TRANSFERS[1] != 0)
            error = WaitSema(D_1E36C);
        if (error != 0)
            func_020E8(0x46, error, 0, 0, 0);
        /* The same block once per core, written out with the core number as a constant:
           retail addresses TRANSFERS[1] and spu_dma_in_use[1] as fixed addresses and both
           blocks share one `state` on the stack, which an inline function does not give. */
        if (TRANSFERS[0] == 0 && spu_dma_in_use[0] == 0 && QUEUE2_HEAD != 0) {
            nested = CpuSuspendIntr(&state);
            spu_dma_in_use[0] = 1;
            while (TRANSFERS[0] == 0 && QUEUE2_HEAD != 0) {
                TRANSFERS[0] = (Transfer *)QUEUE2_HEAD;
                QUEUE2_HEAD = QUEUE2_HEAD->next;
                if (QUEUE2_HEAD == 0)
                    QUEUE2_TAIL = 0;
                if (TRANSFERS[0] != 0 && (((u8 *)TRANSFERS[0]->stream->info)[0x16] & 4))
                    TRANSFERS[0] = 0;
            }
            if (nested == 0)
                CpuResumeIntr(state);
            if (TRANSFERS[0] == 0) {
                spu_dma_in_use[0] = 0;
            } else {
                sceSdSetTransIntrHandler(0, func_0786C, 0);
                func_15B98(0);
            }
        }
        if (TRANSFERS[1] == 0 && spu_dma_in_use[1] == 0 && QUEUE2_HEAD != 0) {
            nested = CpuSuspendIntr(&state);
            spu_dma_in_use[1] = 1;
            while (TRANSFERS[1] == 0 && QUEUE2_HEAD != 0) {
                TRANSFERS[1] = (Transfer *)QUEUE2_HEAD;
                QUEUE2_HEAD = QUEUE2_HEAD->next;
                if (QUEUE2_HEAD == 0)
                    QUEUE2_TAIL = 0;
                if (TRANSFERS[1] != 0 && (((u8 *)TRANSFERS[1]->stream->info)[0x16] & 4))
                    TRANSFERS[1] = 0;
            }
            if (nested == 0)
                CpuResumeIntr(state);
            if (TRANSFERS[1] == 0) {
                spu_dma_in_use[1] = 0;
            } else {
                sceSdSetTransIntrHandler(1, func_0786C, 0);
                func_15B98(1);
            }
        }
    }
}

/* @0xd0e4 func_0D0E4: set a core's reverb type (0 = off) with its depth and delay/feedback
   settings. If the type does not change only the settings are sent. Otherwise: a fixed work
   area (func_0CE50) must be big enough (error 0x57, result -13); the running effect is
   switched off; without a fixed area the old work area is freed and a new one allocated
   (error 0x56, result -11, and the core marked unusable if there is no SPU memory); the
   effect end address is set; the settings are sent; and for a real type an SPU DMA channel
   is claimed to clear the work area, with a 10-tick countdown (see func_0D598) before the
   effect is switched on. */
typedef struct { s32 core; s32 mode; s16 depth_left; s16 depth_right; s32 delay; s32 feedback; } EffectAttr;

s32 func_0D0E4(s32 core, s32 type, s32 delay, s32 feedback)
{
    EffectAttr attr;
    s32 state;
    s32 nested;
    s32 channel;

    if (D_1E194[core] == type) {
        attr.core = core;
        attr.mode = type;
        attr.depth_left = 0;
        attr.depth_right = 0;
        attr.delay = delay;
        attr.feedback = feedback;
        sceSdSetEffectAttr(core, &attr);
        return 0;
    }
    if (D_1E1A4[core] > 0 && (u32)D_1E1C8[D_1E1A4[core]] < (u32)D_1E1C8[type]) {
        func_020E8(0x57, 0, 0, 0, 0);
        return -13;
    }
    if (D_1E194[core] > 0) {
        nested = CpuSuspendIntr(&state);
        sceSdSetCoreAttr(core | 2, 0);
        sceSdSetParam(core | 0xB80, 0);
        sceSdSetParam(core | 0xC80, 0);
        if (nested == 0)
            CpuResumeIntr(state);
        if (D_1E194[core] > 0 && D_1E1A4[core] <= 0) {
            nested = CpuSuspendIntr(&state);
            func_0EF68(D_1E19C[core], D_1E1C8[D_1E194[core]]);
            if (nested == 0)
                CpuResumeIntr(state);
        }
    }
    if (D_1E1A4[core] <= 0) {
        nested = CpuSuspendIntr(&state);
        if (type != 0) {
            D_1E19C[core] = func_0EE48(D_1E1C8[type]);
            if (D_1E19C[core] == 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                D_1E194[core] = -1;
                func_020E8(0x56, 0, 0, 0, 0);
                return -11;
            }
        }
        if (nested == 0)
            CpuResumeIntr(state);
    }
    func_03948(core);
    if (type != 0)
        sceSdSetAddr(core | 0x1D00, D_1E19C[core] + (D_1E1C8[type] - 1));
    attr.core = core;
    attr.mode = type;
    attr.depth_left = 0;
    attr.depth_right = 0;
    attr.delay = delay;
    attr.feedback = feedback;
    sceSdSetEffectAttr(core, &attr);
    if (type != 0) {
        while ((channel = snd989_export88()) == -1)
            DelayThread(33333);
        D_1E1B4[core] = channel + 1;
        D_1E1BC[core] = 10;
        sceSdClearEffectWorkArea(core, channel, type);
    }
    D_1E194[core] = type;
    return 0;
}

extern s32 D_24E1C[4];

/* @0x13f2c func_13F2C: fill a stream buffer from a sound held in memory (a ring: start +0x9c,
   length +0x98, read position +0xa0, total read +0xa4), in EE memory (source flag 0x4000,
   fetched with sceSifGetOtherData) or IOP memory (copied). The read wraps at the end of the
   ring. Afterwards the read position is written back to the sound's file record: on the EE
   by SIF DMA of a 16-byte copy (D_24E1C) for flags 0xc000, otherwise directly. Fails with
   error 0x6e (sound gets flag 4) if the record was never fetched (start sector -1) or a
   transfer fails. Returns 1, or a negative value.
   NOT MATCHED (sixty-fourth pass, rewritten from retail's listing; was 198 words and 100
   bytes short; now retail's size): the buffer record (D_1E354) and its stream are read
   again at every use, except in the write-back, where retail keeps the record in a
   register and re-reads only the stream (a local `buffer`); the size is copied to a local
   after the first test; the loop is `while (left != 0 && result >= 0)` with the part taken
   as `left` unless the ring has less; the failure is the `if` arm of an if / else with one
   `return result` after it; the receive record is 7 words (Sony's sceSifReceiveData), which
   puts the DMA record at sp+0x34. Left: the copy into D_24E1C (retail has the value in a0
   and the address in v1, here the reverse), the DMA record's destination loaded into a1
   in retail (the record pointer's register), and in the direct write-back retail computes
   `source & 0x10000` and does not use it (`lui v0,1; and v0,s7,v0`): a test whose two arms
   compiled to the same code? An `else if (source & 0x10000)` with the same two stores in
   both arms was tried and gives 948 bytes (the arms are not merged).
   [not matched: 54 words differ] */
s32 func_13F2C(s32 offset, u32 size, s32 sectors, s32 source)
{
    s32 receive[7];
    SifDma dma;
    s32 state;
    s32 nested;
    s32 id;
    s32 result = 0;
    s32 copied = 0;
    u32 position;
    u8 *out;
    u32 part;
    u32 avail;
    u32 left;
    ReadBuffer *buffer;

    if (CH32(READING->stream, 0x88) == -1) {
        func_020E8(0x6E, 0, 0, 0, 0);
        READING->stream->sound->flags16 |= 4;
        D_1E354 = 0;
        return -1;
    }
    position = CHU32(READING->stream, 0xA0);
    out = READING->data + offset;
    left = size;
    if (READING->flags & 0x100)
        left = sectors << 11;
    while (left != 0 && result >= 0) {
        avail = CHU32(READING->stream, 0x9C) + CHU32(READING->stream, 0x98) - position;
        part = left;
        if (avail < left)
            part = avail;
        if (source & 0x4000) {
            result = sceSifGetOtherData(receive, position, out, part, 0);
        } else {
            memcpy(out, (void *)position, part);
            result = 0;
        }
        position += part;
        if (position == CHU32(READING->stream, 0x9C) + CHU32(READING->stream, 0x98))
            position = CHU32(READING->stream, 0x9C);
        left -= part;
        out += part;
        copied += part;
    }
    if (result < 0) {
        D_1E324 = -1;
        func_020E8(0x6E, 0, 0, 0, 0);
        READING->stream->sound->flags16 |= 4;
        D_1E354 = 0;
    } else {
        buffer = READING;
        if (!(buffer->flags & 0x10)) {
            CHU32(buffer->stream, 0xA0) = position;
            CH32(buffer->stream, 0xA4) += copied;
            if (source & 0xC000) {
                D_24E1C[0] = CH32(buffer->stream, 0x98);
                D_24E1C[1] = CH32(buffer->stream, 0x9C);
                D_24E1C[2] = CH32(buffer->stream, 0xA0);
                D_24E1C[3] = CH32(buffer->stream, 0xA4);
                dma.src = D_24E1C;
                dma.size = 0x40;
                dma.attr = 0;
                dma.dest = (void *)CH32(buffer->stream, 0x94);
                nested = CpuSuspendIntr(&state);
                id = sceSifSetDmaIntr(&dma, 1, snd_dma_done, &D_1C628);
                if (nested == 0)
                    CpuResumeIntr(state);
                while (sceSifDmaStat(id) >= 0)
                    WaitSema(D_1C628);
            } else {
                ((s32 *)CH32(buffer->stream, 0x94))[2] = CH32(buffer->stream, 0xA0);
                ((s32 *)CH32(buffer->stream, 0x94))[3] = CH32(buffer->stream, 0xA4);
            }
        }
        D_1E324 = 0;
        result = 1;
        if (!(READING->flags & 0x10))
            READING->stream->sector += sectors;
        SignalSema(D_1D920);
    }
    return result;
}

/* @0x11b54 func_11B54: tear a stream sound down for good (called when it has finished or
   been stopped). Its queued parts are freed (func_17170), its extra voice and every
   channel's voice are silenced, keyed off and returned to the free list with priority 0,
   every channel of the playing and next-up streams is marked free (flags 1) and its two
   buffers are taken off both queues, and the handler is released. The stream thread is then
   signalled. D_1E398 keeps the function from running twice at once.
   The second parameter is never read; func_11EFC, the only caller, passes 1 (CORRECTED in
   the sixty-fourth pass: it was declared with one parameter). */
extern s32 D_1E398;

void func_11B54(u32 handle, s32 unused)
{
    SoundHandler *handler;
    StreamChan *channel;
    s32 state;
    s32 nested;
    s32 voice, core, number;

    if (D_1E398 != 0)
        return;
    D_1E398 = 1;
    nested = CpuSuspendIntr(&state);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        if (nested == 0)
            CpuResumeIntr(state);
        D_1E398 = 0;
        return;
    }
    channel = (StreamChan *)handler->sound;
    func_17170(HANDLER_PARTS(handler), ((u32)channel->flags >> 12) & 1);
    /* The voice release is written out at each of its three sites (retail has it in place;
       an inline function gives other registers). The SPU voice number is a block-local
       variable at each site, core and number are the function's own: that is what matches. */
    voice = *(s32 *)((u8 *)handler + 0x38);
    if (voice != -1) {
        s32 sd;
        core = voice / 24;
        number = voice % 24;
        sd = core | (number << 1);
        sceSdSetParam(sd, 0);
        sceSdSetParam(sd | 0x100, 0);
        sceSdSetParam(sd | 0x200, 0);
        func_19620(*(s32 *)((u8 *)handler + 0x38));
        func_1A10C(*(s32 *)((u8 *)handler + 0x38));
        D_2535C[*(s32 *)((u8 *)handler + 0x38)].unk1a = 0;
        *(s32 *)((u8 *)handler + 0x38) = -1;
    }
    for (; channel != 0; channel = (StreamChan *)channel->unkc8) {
        channel->flags = 1;
        func_16FB8((u8 *)channel + 0x10);
        func_16FB8((u8 *)channel + 0x3C);
        func_16F0C((u8 *)channel + 0x10);
        func_16F0C((u8 *)channel + 0x3C);
        voice = CHAN_VOICE(channel);
        if (voice != -1) {
            s32 sd;
            core = voice / 24;
            number = voice % 24;
            sd = core | (number << 1);
            sceSdSetParam(sd, 0);
            sceSdSetParam(sd | 0x100, 0);
            sceSdSetParam(sd | 0x200, 0);
            func_19620(CHAN_VOICE(channel));
            func_1A10C(CHAN_VOICE(channel));
            D_2535C[CHAN_VOICE(channel)].unk1a = 0;
            CHAN_VOICE(channel) = -1;
        }
        D_1E390--;
    }
    /* The second walk tests the head field, then reads it again into the walker (the
       compiler merges the two loads; retail's copy from a1 to s2 comes from that). */
    if (HANDLER_NEXT_UP(handler) != 0) {
        channel = HANDLER_NEXT_UP(handler);
        do {
            channel->flags = 1;
            func_16FB8((u8 *)channel + 0x10);
            func_16FB8((u8 *)channel + 0x3C);
            func_16F0C((u8 *)channel + 0x10);
            func_16F0C((u8 *)channel + 0x3C);
            voice = CHAN_VOICE(channel);
            if (voice != -1) {
                s32 sd;
                core = voice / 24;
                number = voice % 24;
                sd = core | (number << 1);
                sceSdSetParam(sd, 0);
                sceSdSetParam(sd | 0x100, 0);
                sceSdSetParam(sd | 0x200, 0);
                func_19620(CHAN_VOICE(channel));
                func_1A10C(CHAN_VOICE(channel));
                D_2535C[CHAN_VOICE(channel)].unk1a = 0;
                CHAN_VOICE(channel) = -1;
            }
            channel = (StreamChan *)channel->unkc8;
        } while (channel != 0);
    }
    func_0DA80(handler, 0);
    if (nested == 0)
        CpuResumeIntr(state);
    SignalSema(D_1E368);
    D_1E398 = 0;
}

/* @0x6358 func_06358: set a block sound's volume and pan and update its voices. A negative
   volume is taken as its magnitude without cancelling a running volume glide; 0x7fffffff
   leaves the volume alone; any other value cancels the glide. Pan -1 means the sound's own
   pan, -2 leaves it alone. The effective volume is volume * sound volume / 1024 plus the
   LFO offset at +0x38, kept in 0..127; the effective pan adds the offset at +0x3c and wraps
   to 0..359. If either changed: unless `no_children` is set the children get the new volume
   and pan too; then for every voice the levels are recomputed (func_1A560; a sound with
   flag 4 narrows each tone's pan with distance, func_06C28) and written unless the sound is
   paused, and the voice's priority is recomputed (func_06CBC). */
void func_06358(u32 handle, s32 volume, s32 pan, s32 no_children)
{
    SoundHandler *handler = snd_FindHandler(handle);
    s32 locked;
    BlockSoundHeader *sound;
    SoundHandler *child;
    u8 *raw;
    s32 level;
    s32 angle;
    s32 state;
    s32 nested;
    s32 voice = -1;
    s32 tone_pan;
    s32 core;
    s32 number;
    u16 vol[2];

    if (handler == 0)
        return;
    raw = (u8 *)handler;
    sound = (BlockSoundHeader *)handler->sound;
    if (volume < 0) {
        *(s16 *)(raw + 0x3A) = -volume;
    } else if (volume != 0x7FFFFFFF) {
        func_0E990(handler, 2);
        *(s16 *)(raw + 0x3A) = volume;
    }
    if (pan == -1)
        *(s16 *)(raw + 0x3E) = sound->pan;
    else if (pan != -2)
        *(s16 *)(raw + 0x3E) = pan;
    level = ((*(s16 *)(raw + 0x3A) * *(s16 *)(raw + 0x0C)) >> 10) + *(s16 *)(raw + 0x38);
    if (level >= 0x80)
        level = 0x7F;
    if (level < 0)
        level = 0;
    angle = *(s16 *)(raw + 0x3E) + *(s16 *)(raw + 0x3C);
    while (angle >= 360)
        angle -= 360;
    while (angle < 0)
        angle += 360;
    if (level == *(s16 *)(raw + 0x10) && angle == *(s16 *)(raw + 0x12))
        return;
    if (no_children == 0) {
        if (handler->first_child != 0) {
            child = handler->first_child;
            do {
                func_06358(child->handle, (*(s16 *)(raw + 0x3A) * *(s16 *)(raw + 0x0C)) / 127, pan, no_children);
                child = child->sibling;
            } while (child != 0);
        }
    }
    *(s16 *)(raw + 0x10) = level;
    *(s16 *)(raw + 0x12) = angle;
    locked = snd989_export71(1, 0x1B);
    nested = CpuSuspendIntr(&state);
    while ((voice = func_0E6A8(handler, voice + 1)) != -1) {
        if (*(u16 *)((u8 *)handler->sound + 6) & 4)
            tone_pan = ((s32 (*)(s32, s32, void *))func_06C28)(D_2535C[voice].tone_pan, *(s16 *)(raw + 0x3A), sound);
        else
            tone_pan = D_2535C[voice].tone_pan;
        func_1A560(0x7F, 0, *(s16 *)(raw + 0x10), *(s16 *)(raw + 0x12), D_2535C[voice].tone_volume, tone_pan,
                   &D_2535C[voice].volume_left);
        if (!(handler->flags16 & 2)) {
            vol[0] = (u16)func_1AE88(D_2535C[voice].volume_left, handler->unk17) >> 1;
            vol[1] = (u16)func_1AE88(D_2535C[voice].volume_right, handler->unk17) >> 1;
            core = voice / 24;
            number = voice % 24;
            sceSdSetParam(core | (number << 1), vol[0]);
            sceSdSetParam(core | (number << 1) | 0x100, vol[1]);
        }
        D_2535C[voice].unk1a = func_06CBC(*(s16 *)(raw + 0x3A), D_2535C[voice].tone);
    }
    if (nested == 0)
        CpuResumeIntr(state);
    if (locked != 0)
        snd989_export74();
}

/* @0x93ac func_093AC: send a bank's sample data to the SPU. `spu_address` and `spu_size`,
   when given, override what the bank header says (error 0x69 if the given size is smaller
   than the header's). Unless `resume` is set, SPU memory is first allocated (bank flag 4:
   anywhere, error 0x1a) or claimed at the bank's fixed address (error 0x1b), and the bank's
   internal offsets are made into pointers if that has not been done (flag 1). Then an SPU
   DMA channel is claimed (busy-waiting as in snd_InitMovieSoundEx), `done` is remembered as
   the completion callback, and `size` bytes from `data` are sent to the bank's SPU address
   plus `offset`. Results: 0, -2 (error 0x18: export 6 missing), -10 (error 0x19: a transfer
   is already running, load_error 0x104), -11 (no SPU memory, 0x103), -12 (the transfer
   would not start, 0x105).
   Matched in the sixty-fourth pass by a rewrite from retail's listing. What the old draft
   had wrong: the bank size and SPU address are taken into locals at the end of each
   header branch (the size was read from the header at every use); the pointer fix-up is
   written in each arm of the magic test (retail tests the magic before setting flag 1);
   the channel wait is snd_InitMovieSoundEx's (a `waited` flag, counting in the channel
   variable itself); the SPU address is a variable of its own (reusing the parameter
   swaps two saved registers in the prologue). */
s32 func_093AC(Bank *bank, u8 *data, u32 size, s32 offset, s32 resume, u32 spu_address, u32 spu_size, s32 done)
{
    s32 *words = (s32 *)bank;
    s32 state;
    s32 nested;
    s32 channel;
    s32 waited = 0;
    u32 bank_size;
    u32 address;

    if ((void *)snd989_export6 == 0) {
        func_020E8(0x18, 0, 0, 0, 0);
        return -2;
    }
    if (load_busy != 0) {
        func_020E8(0x19, 0, 0, 0, 0);
        load_error = 0x104;
        return -10;
    }
    if (bank->magic == 0x32764253) {
        if (spu_size != 0) {
            if (spu_size < (u32)words[11])
                func_020E8(0x69, spu_size, words[11], 0, 0);
            words[11] = spu_size;
        }
        if (spu_address != 0) {
            words[10] = spu_address;
            words[2] &= ~4;
        }
        bank_size = words[11];
        address = words[10];
    } else {
        if (spu_size != 0) {
            if (spu_size < (u32)words[10])
                func_020E8(0x69, spu_size, words[10], 0, 0);
            words[11] = spu_size;
        }
        if (spu_address != 0) {
            words[9] = spu_address;
            words[2] &= ~4;
        }
        bank_size = words[11];
        address = words[9];
    }
    if (resume == 0) {
        if (words[2] & 4) {
            nested = CpuSuspendIntr(&state);
            address = func_0ED70(bank_size);
            if (nested == 0)
                CpuResumeIntr(state);
            if (address == 0) {
                func_020E8(0x1A, bank_size, 0, 0, 0);
                load_error = 0x103;
                return -11;
            }
            if (bank->magic == 0x32764253)
                words[10] = address;
            else
                words[9] = address;
        } else {
            nested = CpuSuspendIntr(&state);
            if (func_0F0D8(address, bank_size) == 0) {
                if (nested == 0)
                    CpuResumeIntr(state);
                func_020E8(0x1B, bank_size, address, 0, 0);
                load_error = 0x103;
                return -11;
            }
            if (nested == 0)
                CpuResumeIntr(state);
        }
        if (!(words[2] & 1)) {
            if (bank->magic == 0x32764253) {
                words[2] |= 1;
                words[7] += (s32)bank;
                words[8] += (s32)bank;
                words[9] += (s32)bank;
            } else {
                words[2] |= 1;
                words[7] += (s32)bank;
                words[8] += (s32)bank;
            }
        }
    }
    load_done_callback = done;
    while ((channel = snd989_export88()) == -1) {
        if (waited == 0)
            waited = 1;
        /* busy wait, counting in channel itself from the -1 it holds (as in
           snd_InitMovieSoundEx) */
        for (; channel < 1000; channel++)
            ;
    }
    load_busy = channel + 1;
    func_0976C();
    sceSdSetTransIntrHandler(channel, load_transfer_done, 0);
    if ((u32)sceSdVoiceTrans(channel, 0, data, address + offset, size) < size) {
        snd989_export89(load_busy - 1);
        load_busy = 0;
        load_error = 0x105;
        return -12;
    }
    return 0;
}

/* @0xf884 func_0F884: the master tick, run by the tick thread 240 times a second. If the
   tick lock is held by someone else (or voice allocation is in progress, valloc_locked) the tick
   is only counted as missed; every 480 missed ticks (2 seconds) the lock's owners are
   printed. Otherwise:
   - every listed voice that is not waiting for key-on has its envelope read (SPU parameter
     0x500). A voice whose envelope has reached 0 is finished: it is taken from its user
     (func_1948C) if marked in D_1E56C, or, if marked in D_1E564, keyed off after four ticks
     in a row at 0 (the counters at D_24DEC).
   - the tick body runs once for this tick plus once for every missed one: handlers, pending
     key-ons and key-offs, reverb, LFOs, and every fourth tick the duckers.
   - a CD read that has been running for 2400 ticks (10 seconds) is broken off. */
extern s32 D_1E2A8;                /* 1 while the tick is running */

s32 func_0F884(void)
{
    VoiceRecord *record;
    s16 i;

    if (D_1E2A8 != 0)
        return 0;
    D_1E2A8 = 1;
    if (valloc_locked != 0 || snd_TryLockMasterTick() == 0) {
        D_1E3A8++;
        if (D_1E3A8 % 480 == 0) {
            printf("Sound System Tick locked out for 2 seconds.\n");
            printf("     Tick Owner list:\n");
            printf("          current = %d\n", tick_lock_owner_id);
            for (i = 0; i < 32; i++)
                printf("         [%d] = 0x%8.8x\n", i, tick_owners[i]);
            printf("     VAlloc Owner : 0x%8.8x\n", valloc_owner);
        }
        D_1E2A8 = 0;
        return 0;
    }
    D_1E3A8++;
    for (record = D_1E3FC; record != 0; record = record->next) {
        s32 voice = record->unk04;
        s32 core = voice / 24;
        s32 number = voice % 24;
        s32 *word = &keyon_pending[core];
        s32 bit = 1 << number;

        if (*word & bit)
            continue;
        if ((s16)((s32 (*)(u16))sceSdGetParam)(core | (number << 1) | 0x500) == 0) {
            if (D_1E56C[core] & bit) {
                func_1948C(record->unk04);
            } else if (D_1E564[core] & bit) {
                D_24DEC[record->unk04]--;
                if ((s8)D_24DEC[record->unk04] == 0)
                    func_19620(record->unk04);
                else if ((s8)D_24DEC[record->unk04] < 0)
                    D_24DEC[record->unk04] = 4;
            }
        } else {
            D_24DEC[record->unk04] = 4;
        }
    }
    while (D_1E3A8 > 0) {
        tick_count++;
        snd_tick_handlers();
        snd_flush_key_off();
        snd_flush_key_on();
        func_0D598();
        lfo_tick();
        if (!(tick_count & 3))
            func_1B148();
        D_1E3A8--;
    }
    D_1E3A8 = 0;
    if (D_1D92C != 0) {
        D_1D930++;
        if (D_1D930 > 2400) {
            if (quiet == 0)
                printf("989snd: Cd has been busy reading %s for 10 seconds.\n", (D_1D92C == 1) ? "a vag" : "data");
            sceCdBreak();
            D_1D930 = 0;
        }
    }
    D_1E2A8 = 0;
    snd_UnlockMasterTick();
    return 0;
}

/* @0x11efc func_11EFC: one tick of a stream sound. A sound with error flag 4 is torn down
   (func_11B54) as soon as none of its buffers is being read or transferred. Otherwise every
   channel is ticked (func_122C4) until one reports something:
   -1 = the stream has played out. A looping stream (flag 0x400) restarts (func_155AC). Else
        the channels are freed (their voices too, for interleaved streams) and, if a next-up
        stream is ready, it takes over, reusing the old channels' voices: it starts at once
        if it was waiting to (flag 0x80, func_16460), or the sound is continued from pause.
        With nothing next up, the voices are released and the handler freed.
   -2 = a read error: the sound is flagged 4, or torn down at once if no buffer is in use.
   Otherwise the transfer thread is signalled if a channel asked for it, and a queued part is
   prepared (func_10D7C) when the word at +0x54 says so.
   NOT MATCHED (sixty-fourth pass, rewritten in parts from retail's listing; sixty-seventh
   pass 205 -> 37 words, same size): the channel walk is `for (...; channel != 0 && result
   == 0; ...)` (retail steps and tests the channel before the result), `result = 0` is set
   just before it, func_11B54 gets a second argument 1 (CORRECTED: retail passes it at both
   calls), and a channel waiting to start loses flag 0x80 with `&=` on the value just
   stored. Sixty-seventh pass: the voice index is stepped by its own statement inside each
   loop body (`voices[i] = ...; i++;`, and after the `if` in the next-up loop; as the `for`
   step it moved the increment to the loop end), and the release loop walks with a
   variable of its own (`walk`), which gives retail's s2 / s3 (handler / first channel) and
   the loop-entry tests on the first channel. Left: retail's frame is 8 bytes larger (the
   voice list at sp+0x18, not +0x10: something of 8 bytes below it, not found), which moves
   every stack offset, and the collect loop's entry test (retail tests the first channel,
   here the walker). Tried: the two channel pointers declared in the other order (no
   change), a `s32 *v` walking the list (85 words), `walk` for every loop after the tick
   loop (42), for the collect loop only (41), for the next-up loop only (38).
   [not matched: 37 words differ] */
void func_11EFC(SoundHandler *handler)
{
    u8 *raw = (u8 *)handler;
    StreamChan *head;
    StreamChan *channel;
    s32 voices[48];
    s32 signal = 0;
    s32 start_now = 0;
    s32 kind;
    s32 result;
    s32 interleaved;
    s32 state;
    s32 nested;
    s32 i;

    if (handler->flags16 & 4) {
        if (func_11AC4(handler) == 0 && func_11A68(handler) == 0)
            func_11B54(handler->handle, 1);
        return;
    }
    head = (StreamChan *)handler->sound;
    kind = head->flags & 0x1F800;
    result = 0;
    for (channel = head; channel != 0 && result == 0; channel = (StreamChan *)channel->unkc8)
        result = func_122C4(channel, &signal);
    CH32(head, 0x74) = 0;
    if (result == -1) {
        if (head->flags & 0x400) {
            func_155AC(handler);
        } else {
            interleaved = CH32(head, 0x10) & 0x100;
            for (channel = head, i = 0; channel != 0; channel = (StreamChan *)channel->unkc8) {
                voices[i] = CHAN_VOICE(channel);
                i++;
                channel->flags = 1;
                if (interleaved != 0) {
                    func_19620(CHAN_VOICE(channel));
                    func_1A10C(CHAN_VOICE(channel));
                    D_2535C[CHAN_VOICE(channel)].unk1a = 0;
                    CHAN_VOICE(channel) = -1;
                }
            }
            if (HANDLER_PARTS(handler) != 0)
                func_10D7C(handler, kind);
            if (HANDLER_NEXT_UP(handler) != 0) {
                handler->sound = HANDLER_NEXT_UP(handler);
                for (channel = HANDLER_NEXT_UP(handler), i = 0; channel != 0; channel = (StreamChan *)channel->unkc8) {
                    s32 was;
                    if (interleaved == 0)
                        CHAN_VOICE(channel) = voices[i];
                    i++;
                    was = channel->flags;
                    channel->flags = was & ~0x10;
                    if (was & 0x80) {
                        channel->flags &= ~0x80;
                        start_now = 1;
                    }
                }
                if (start_now != 0) {
                    func_16460(handler->sound, 1);
                    HANDLER_NEXT_UP(handler) = 0;
                } else {
                    handler->flags16 |= 2;
                    snd989_export52(handler->handle);
                    HANDLER_NEXT_UP(handler) = 0;
                }
            } else {
                StreamChan *walk;

                nested = CpuSuspendIntr(&state);
                if (*(s32 *)(raw + 0x38) != -1) {
                    func_19620(*(s32 *)(raw + 0x38));
                    func_1A10C(*(s32 *)(raw + 0x38));
                    D_2535C[*(s32 *)(raw + 0x38)].unk1a = 0;
                    *(s32 *)(raw + 0x38) = -1;
                }
                for (walk = head; walk != 0; walk = (StreamChan *)walk->unkc8) {
                    walk->flags = 1;
                    if (CHAN_VOICE(walk) != -1) {
                        func_19620(CHAN_VOICE(walk));
                        func_1A10C(CHAN_VOICE(walk));
                        D_2535C[CHAN_VOICE(walk)].unk1a = 0;
                        CHAN_VOICE(walk) = -1;
                    }
                    D_1E390--;
                }
                if (nested == 0)
                    CpuResumeIntr(state);
                func_0DA80(handler, 0);
            }
        }
    } else if (result == -2) {
        if (func_11AC4(handler) == 0 && func_11A68(handler) == 0) {
            func_11B54(handler->handle, 1);
            return;
        }
        handler->flags16 |= 4;
        return;
    } else if (signal != 0) {
        SignalSema(D_1E36C);
    }
    if (*(s32 *)(raw + 0x54) != 0)
        func_10D7C(handler, kind);
}

/* @0x179e4 snd989_export54: set a stream sound's volume and pan (func_17768 / func_177AC give
   the meaning of special values; a non-negative volume cancels a volume glide) and rewrite
   the levels of every playing channel: func_1A884 with the per-track volume at +0x3c of the
   handler (indexed by the channel's byte 5), the handler's volume and pan and the channel's
   own volume (byte 4) and pan (+6). The extra voice at +0x38 mirrors the first channel with
   left and right swapped. Nothing is written to the SPU while the sound is paused. Error
   0x4d if the sound has no stream. */
void snd989_export54(u32 handle, s32 volume, s32 pan)
{
    SoundHandler *handler;
    PitchChan *channel;
    u8 *raw;
    s32 locked;
    s32 state;
    s32 nested;
    s32 n;
    u16 vol[2];

    snd_LockMasterTick(0x5A);
    handler = snd_FindHandler(handle);
    if (handler == 0) {
        snd_UnlockMasterTick();
        return;
    }
    raw = (u8 *)handler;
    if (volume >= 0)
        func_0E990(handler, 2);
    *(s16 *)(raw + 0x10) = func_17768(*(s16 *)(raw + 0x10), volume);
    *(s16 *)(raw + 0x12) = func_177AC(*(s16 *)(raw + 0x12), pan);
    channel = (PitchChan *)handler->sound;
    if (channel == 0) {
        snd_UnlockMasterTick();
        func_020E8(0x4D, 0, 0, 0, 0);
        return;
    }
    locked = snd989_export71(1, 0x5D);
    nested = CpuSuspendIntr(&state);
    for (n = 0; channel != 0; channel = channel->next, n++) {
        u8 *chan = (u8 *)channel;

        if (!(channel->flags & 4))
            continue;
        if (channel->voice < 0)
            continue;
        if (channel->voice >= 48)
            continue;
        func_1A884(((s8 *)raw + (s8)chan[5])[0x3C], *(s16 *)(raw + 0x10), *(s16 *)(raw + 0x12),
                   (s8)chan[4], *(s16 *)(chan + 6), 0x7F, 0, &D_2535C[channel->voice].volume_left);
        if (n == 0 && *(s32 *)(raw + 0x38) != -1) {
            D_2535C[*(s32 *)(raw + 0x38)].volume_right = D_2535C[channel->voice].volume_left;
            D_2535C[*(s32 *)(raw + 0x38)].volume_left = D_2535C[channel->voice].volume_right;
        }
        if (!(handler->flags16 & 2)) {
            vol[0] = (u16)func_1AE88(D_2535C[channel->voice].volume_left, D_2535C[channel->voice].group) >> 1;
            vol[1] = (u16)func_1AE88(D_2535C[channel->voice].volume_right, D_2535C[channel->voice].group) >> 1;
            sceSdSetParam((channel->voice / 24) | ((channel->voice % 24) << 1), vol[0]);
            sceSdSetParam((channel->voice / 24) | ((channel->voice % 24) << 1) | 0x100, vol[1]);
            if (n == 0 && *(s32 *)(raw + 0x38) != -1) {
                sceSdSetParam((*(s32 *)(raw + 0x38) / 24) | ((*(s32 *)(raw + 0x38) % 24) << 1) | 0x100, vol[0]);
                sceSdSetParam((*(s32 *)(raw + 0x38) / 24) | ((*(s32 *)(raw + 0x38) % 24) << 1), vol[1]);
            }
        }
    }
    if (nested == 0)
        CpuResumeIntr(state);
    if (locked != 0)
        snd989_export74();
    snd_UnlockMasterTick();
}

/* @0x3fa8 func_03FA8: play block sound `index` of a bank. `volume` and `pan` of -1 mean the
   sound's own. `params` can override things, by its flag word at +0x28: 4 = volume scale
   (0..1024, at +8), 8 = pan (+0xc; -1 and -2 mean the sound's own), 0x10 = pitch modifier
   (+0x20), 0x20 = pitch bend (+0x22), 0x40 = starting register values (+0x24); bit 31 clear
   means copies started through other sounds count against the instance limit. A sound with
   flag 2 first stops its playing copies. A handler is claimed (func_0D968), filled in, its
   four LFOs cleared, and grains are run until one sets a delay. Returns the new handle, or 0
   if the sound does not exist, has no grains, may not play, or finished at once. */
u32 func_03FA8(Bank *bank, s32 index, s16 volume, s16 pan, PlayParams *params)
{
    BlockSoundHeader *sound;
    SoundHandler *handler;
    BlockSoundHandler *block;
    u8 *raw;
    s32 scale;
    s32 pan_now;
    s32 pitch;
    s32 bend;
    s32 level;
    s32 result;
    s32 i;

    if (index < 0 || index >= bank->block_sounds)
        return 0;
    sound = (BlockSoundHeader *)(bank->sounds + index * 12);
    *(u16 *)((u8 *)sound + 6) |= 0x4000;
    if (((s8 *)sound)[4] == 0)
        return 0;
    if (volume == -1)
        volume = sound->volume;
    if (pan == -1)
        pan = sound->pan;
    scale = 0x400;
    if (params->unk28 & 4)
        scale = params->unk08;
    pan_now = -1;
    if (params->unk28 & 8)
        pan_now = params->unk0c;
    if (!(params->unk28 & 0x10))
        pitch = 0;
    else
        pitch = params->unk20;
    bend = 0;
    if (params->unk28 & 0x20)
        bend = params->unk22;
    if (scale == 0x7FFFFFFF)
        scale = 0x400;
    level = (scale * volume) >> 10;
    if (level >= 0x80)
        level = 0x7F;
    if ((u32)(pan_now + 2) < 2)
        pan_now = pan;
    if (*(u16 *)((u8 *)sound + 6) & 2)
        func_0E5D4(sound, 0, 1);
    snd_LockMasterTick(0x1A);
    handler = func_0D968(sound, scale, ((u32)params->unk28 >> 31) ^ 1);
    if (handler != 0) {
        block = (BlockSoundHandler *)handler;
        raw = (u8 *)handler;
        handler->sound = sound;
        *(void **)(raw + 0x120) = sound;
        *(s32 *)(raw + 0x11C) = snd989_export70();
        func_023E8(handler);
        *(s32 *)(raw + 0x08) = 0;
        *(s16 *)(raw + 0x0C) = volume;
        *(s16 *)(raw + 0x0E) = pan;
        *(s16 *)(raw + 0x10) = level;
        *(s16 *)(raw + 0x12) = pan_now;
        *(s16 *)(raw + 0x14) = pitch;
        handler->flags16 = 0;
        handler->unk17 = sound->unk01;
        handler->voices[0] = 0;
        handler->voices[1] = 0;
        handler->unk34 = 60;
        handler->unk35 = 0;
        handler->unk36 = bend;
        *(s16 *)(raw + 0x38) = 0;
        *(s16 *)(raw + 0x3A) = scale;
        *(s16 *)(raw + 0x3C) = 0;
        *(s16 *)(raw + 0x3E) = pan_now;
        *(s16 *)(raw + 0x40) = 0;
        handler->unk42 = bend;
        handler->unk44 = 0;
        handler->unk46 = pitch;
        block->delay = ((GrainEntry *)((BlockSound *)sound)->grains)->delay;
        block->next_grain = 0;
        if (params->unk28 & 0x40) {
            block->registers[0] = ((s8 *)&params->unk24)[0];
            block->registers[1] = ((s8 *)&params->unk24)[1];
            block->registers[2] = ((s8 *)&params->unk24)[2];
            block->registers[3] = ((s8 *)&params->unk24)[3];
        } else {
            block->registers[0] = 0;
            block->registers[1] = 0;
            block->registers[2] = 0;
            block->registers[3] = 0;
        }
        block->cycle_on = 0;
        block->cycle_count = 0;
        block->cycle_skip = 0;
        block->block = (SoundBlockData *)bank;
        for (i = 0; i < 4; i++) {
            block->lfo[i].type = 0;
            block->lfo[i].phase = 0;
            block->lfo[i].target = 0;
            block->lfo[i].flags4 = 0;
            block->lfo[i].flags5 = 0;
            block->lfo[i].owner = (s32 *)handler;
        }
        result = 0;
        if (block->next_grain != -1 && block->delay == 0) {
            do {
                result = func_06214(block);
                if (result != 0)
                    break;
            } while (block->next_grain != -1 && block->delay == 0);
        }
        func_0D9DC(handler);
        if (result != 0 || (block->delay == 0 && handler->voices[0] == 0 && handler->voices[1] == 0
                            && handler->first_child == 0)) {
            snd_StopHandler(handler, 1, 0, 0);
            handler = 0;
        }
    }
    if (handler != 0) {
        snd_UnlockMasterTick();
        return handler->handle;
    }
    snd_UnlockMasterTick();
    return 0;
}

/* @0x16068 func_16068: an SPU transfer on `core` has finished. With saved edge bytes to put
   back (stream source flag 0x800) func_15D3C runs first. Then, unless the stream has been
   freed or its sound has an error:
   - a buffer flagged 4 or 0x1000 starts playback (func_16460) of this stream or of the
     sound's head stream, and the sound gets flag 8;
   - otherwise, unless the buffer is flagged 1, the voice's loop address (SPU address
     register 0x2140) is pointed at the buffer just written: for every channel of an
     interleaved stream, or for the channel's voice and the sound's extra voice;
   - if the stream is still to be fed (flags 0x1a, and not ending without a loop) the buffer
     goes back on the read queue (func_16E44; the sound gets error flag 4 if that fails),
     carrying flag 0x40 if it had flag 0x20;
   - if this was the stream's last buffer the stream gets flag 0x40.
   The core is then free: both threads are signalled. The flag bits are taken into variables
   of their own before the flag word is cut down to 0xF00, and TRANSFERS[core] is read again
   at every use (retail reloads it after each call and store). For an interleaved stream
   the buffer's SPU address word is reached from the first buffer's word, kept in a pointer
   across the two calls (retail's (channel + 0x18) + which * 0x2C). Matched in the
   seventy-eighth pass by the shape the matched func_15B98 uses for the same table: a second
   name for D_1E35C declared in the function, here as a plain array of Transfer pointers
   (D_1E35C_t; through the TRANSFERS cast of the u8 * array the core was shifted one
   instruction before the table's address was formed, 4 words; the one-member-record form
   func_15B98 uses gives 225 words here). Which spelling the original had is not known: the
   bytes only show that the element type is a pointer, not a cast. */
void func_16068(s32 core)
{
    extern Transfer *D_1E35C_t[2];   /* @0x1e35c D_1E35C_t */
    u8 *stream;
    u8 *handler;
    s32 flags;
    s32 start;
    s32 start_head;
    s32 no_loop;
    s32 requeue_mark;
    s32 last;
    s32 state;
    s32 nested;
    s32 extra;
    Transfer *transfer;
    s32 vcore;
    s32 number;
    s32 id;

    if (D_1E35C_t[core] == 0) {
        spu_dma_in_use[core] = 0;
        return;
    }
    if (*(s32 *)D_1E35C_t[core]->stream & 0x800)
        func_15D3C(D_1E35C_t[core]);
    transfer = D_1E35C_t[core];
    flags = transfer->flags;
    no_loop = flags & 1;
    start = flags & 4;
    start_head = flags & 0x1000;
    requeue_mark = flags & 0x20;
    transfer->flags = flags & 0xF00;
    stream = (u8 *)D_1E35C_t[core]->stream;
    last = *(s32 *)((u8 *)transfer + 0x14);
    if (!(*(s32 *)stream & 1)) {
        handler = *(u8 **)(stream + 0xD0);
        if (!(handler[0x16] & 4)) {
            if (start) {
                handler[0x16] |= 8;
                func_16460(D_1E35C_t[core]->stream, 1);
            } else if (start_head) {
                handler[0x16] |= 8;
                func_16460(*(void **)(*(u8 **)((u8 *)D_1E35C_t[core]->stream + 0xD0) + 4), 1);
            } else if (!no_loop) {
                extra = *(s32 *)(handler + 0x38);
                nested = CpuSuspendIntr(&state);
                if (D_1E35C_t[core]->flags & 0x100) {
                    u8 *channel = (u8 *)D_1E35C_t[core]->stream;
                    s32 which = (u8 *)D_1E35C_t[core] != channel + 0x10;
                    s32 *first;
                    s32 *addr;

                    for (; channel != 0; channel = *(u8 **)(channel + 0xC8)) {
                        vcore = CH32(channel, 0x7C) / 24;
                        number = CH32(channel, 0x7C) % 24;
                        id = (vcore | (number * 2) | 0x2140) & 0xFFFF;
                        /* the SPU address word of the channel's first buffer, then of
                           the buffer just written (buffers are 0x2C bytes, 11 words) */
                        first = (s32 *)(channel + 0x18);
                        addr = first + which * 11;
                        sceSdSetAddr(id, *addr);
                        sceSdSetAddr(id, *addr);
                    }
                } else {
                    if (extra != -1) {
                        vcore = extra / 24;
                        number = extra % 24;
                        sceSdSetAddr(vcore | (number * 2) | 0x2140, D_1E35C_t[core]->spu_address);
                    }
                    vcore = CH32(D_1E35C_t[core]->stream, 0x7C) / 24;
                    number = CH32(D_1E35C_t[core]->stream, 0x7C) % 24;
                    sceSdSetAddr(vcore | (number * 2) | 0x2140, D_1E35C_t[core]->spu_address);
                }
                if (nested == 0)
                    CpuResumeIntr(state);
            }
            if ((*(s32 *)D_1E35C_t[core]->stream & 0x1A)
                && (*(s32 *)D_1E35C_t[core]->stream & 0x420) != 0x20) {
                if (requeue_mark)
                    D_1E35C_t[core]->flags |= 0x40;
                if (!(D_1E35C_t[core]->flags & 0x800) && func_16E44(D_1E35C_t[core]) == 0)
                    (*(u8 **)((u8 *)D_1E35C_t[core]->stream + 0xD0))[0x16] |= 4;
            }
            if (last != 0)
                *(s32 *)D_1E35C_t[core]->stream |= 0x40;
        }
    }
    D_1E35C_t[core] = 0;
    SignalSema(D_1E36C);
    SignalSema(D_1E368);
}

/* @0x18d60 func_18D60: key a voice on from its record: start tick, both volumes, dry output
   (SPU switches 0x1800 and 0x1a00, VMIXL/VMIXR; off for a tone with flag 0x10), then either a sample
   voice (noise switch 0x1400 off, pitch from note/fine/bend, sample start address 0x2040)
   or, with `noise` set, a noise voice (noise on, noise clock from the tone's byte 2 and the
   bend). Then the envelope words (0x300, 0x400) from the tone, the tone's flag 1 copied into
   D_1E54C (the voices that feed the effect), the voice added to the pending key-ons and put on the playing list. */
void func_18D60(s32 voice, s32 noise)
{
    s32 core = voice / 24;
    s32 number = voice % 24;
    s32 state;
    s32 nested;

    D_2535C[voice].unk1c = snd989_export70();
    nested = CpuSuspendIntr(&state);
    sceSdSetParam(core | (number << 1), (u16)func_1AE88(D_2535C[voice].volume_left, D_2535C[voice].group) >> 1);
    sceSdSetParam(core | (number << 1) | 0x100, (u16)func_1AE88(D_2535C[voice].volume_right, D_2535C[voice].group) >> 1);
    if (!(*(u16 *)((u8 *)D_2535C[voice].tone + 0x0E) & 0x10)) {
        sceSdSetSwitch(core | 0x1800, sceSdGetSwitch(core | 0x1800) | (1 << number));
        sceSdSetSwitch(core | 0x1A00, sceSdGetSwitch(core | 0x1A00) | (1 << number));
    } else {
        {
        s32 mask = ~(1 << number);
        sceSdSetSwitch(core | 0x1800, sceSdGetSwitch(core | 0x1800) & mask);
        sceSdSetSwitch(core | 0x1A00, sceSdGetSwitch(core | 0x1A00) & mask);
        }
    }
    if (noise == 0) {
        s32 note;
        s32 fine;

        sceSdSetSwitch(core | 0x1400, sceSdGetSwitch(core | 0x1400) & ~(1 << number));
        func_1A070(D_2535C[voice].tone, D_2535C[voice].bend, D_2535C[voice].fine, D_2535C[voice].note,
                   D_2535C[voice].unk19, &note, &fine);
        sceSdSetParam(core | (number << 1) | 0x200,
                      func_19FD0(((s8 *)D_2535C[voice].tone)[2], ((s8 *)D_2535C[voice].tone)[3], note, fine));
        sceSdSetAddr(core | (number << 1) | 0x2040, *(s32 *)((u8 *)D_2535C[voice].tone + 0x10));
    } else {
        s32 clock = ((s8 *)D_2535C[voice].tone)[2] + (D_2535C[voice].bend << 5) / 32767;

        if (clock < 0)
            clock = 0;
        if (clock >= 0x40)
            clock = 0x3F;
        sceSdSetSwitch(core | 0x1400, sceSdGetSwitch(core | 0x1400) | (1 << number));
        sceSdSetCoreAttr(core | 8, clock);
    }
    sceSdSetParam(core | (number << 1) | 0x300, *(u16 *)((u8 *)D_2535C[voice].tone + 0x0A));
    sceSdSetParam(core | (number << 1) | 0x400, *(u16 *)((u8 *)D_2535C[voice].tone + 0x0C));
    if (*(u16 *)((u8 *)D_2535C[voice].tone + 0x0E) & 1)
        D_1E54C[core] |= 1 << number;
    else
        D_1E54C[core] &= ~(1 << number);
    keyon_pending[core] |= 1 << number;
    func_1A10C(voice);
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x254c func_0254C: advance one LFO by two ticks and apply it to what it moves. func_02B24 is
   declared inline, so its body (with ticks = 2) is expanded in every case, as in retail. Targets:
   1 = volume offset (+0x38 of the owner; the wave only lowers it), 2 = pan offset (+0x3c),
   3 = pitch modifier part (+0x44), 4 = pitch bend part (+0x40), 5 = the rate of another LFO
   of the same sound (number in byte 3), 6 = the depth of another LFO. Returns 1 if volume or
   pan changed, 2 if pitch changed, else 0; the caller then updates the voices. Left: in cases 5 and 6 the base value and the depth sit in
   each other's registers (retail loads the other LFO's word into a0 / v0 first).
   [not matched: 16 words differ] */
s32 func_0254C(Lfo *lfo)
{
    u8 *owner = (u8 *)lfo->owner;
    Lfo *other;
    s32 changed = 0;
    s32 level;
    s32 value;

    switch (lfo->target) {
    case 1:
        level = func_02B24(lfo, 2);
        level -= 0x7FFF;
        value = (lfo->range * level) >> 16;
        if (*(s16 *)(owner + 0x38) != value) {
            *(s16 *)(owner + 0x38) = value;
            changed = 1;
        }
        break;
    case 2:
        level = func_02B24(lfo, 2);
        value = (lfo->range * level) >> 15;
        if (*(s16 *)(owner + 0x3C) != value) {
            *(s16 *)(owner + 0x3C) = value;
            changed = 1;
        }
        break;
    case 3:
        level = func_02B24(lfo, 2);
        value = (level * lfo->range) >> 15;
        if (value != *(s16 *)(owner + 0x44)) {
            *(s16 *)(owner + 0x44) = value;
            changed = 2;
        }
        break;
    case 4:
        level = func_02B24(lfo, 2);
        value = (level * lfo->range) >> 15;
        if (value != *(s16 *)(owner + 0x40)) {
            *(s16 *)(owner + 0x40) = value;
            changed = 2;
        }
        break;
    case 5:
        other = (Lfo *)(owner + 0x5C + lfo->unk03 * 0x30);
        level = func_02B24(lfo, 2);
        /* the other LFO's base rate, read again for the sum */
        other->rate = *(u32 *)other->unk14
                      + (((s32)(((lfo->depth * (*(u32 *)other->unk14 >> 8)) >> 10) * level) >> 15) << 8);
        break;
    case 6:
        other = (Lfo *)(owner + 0x5C + lfo->unk03 * 0x30);
        level = func_02B24(lfo, 2);
        /* the other LFO's base depth, read as a word for the product and as 16 bits for the sum */
        other->depth = *(u16 *)other->unk08
                       + ((s32)((((u32)(*(s32 *)other->unk08 * lfo->depth)) >> 10) * level) >> 15);
        func_02A48(other);
        break;
    }
    return changed;
}

/* @0xaf54 snd_StartMovieSoundEx: start movie audio playing at the stored volume and pan.
   - Block mode: start a looping block transfer of the audio buffer (sceSdBlockTrans mode
     0x13 with the three arguments as its buffer, size and start), set the core's input volume
     (0xf80, 0x1080) and turn the input on (bits 6-7 of parameter 0x800).
   - Mode 3 (ADPCM in SPU memory): each movie voice gets a fixed envelope (0x000f, 0x1fc0),
     a pitch of rate * 4096 / 48000, its sample start in the SPU area (the second channel's
     area follows the first, D_1D9C0 bytes on; both offset by where a pause left off,
     D_1D9EC), dry output on, and its volume: one voice with both sides for mono, or left on
     the first voice and right on the second for stereo. Both are then keyed on (export 90).
   D_1D9DC becomes 1: movie audio is playing.
   Matched in the fifty-third pass. What decided it: the block-mode path resumes the
   interrupts itself and jumps to the shared `D_1D9DC = 1` at the end (a goto; with its own
   store and return the compiler merged the two tails, 12 bytes short); the second voice's
   id is a variable of its own (`id2`, a name of this reading), so core and number get
   retail's registers; and the final key-on sets core and number again before the call. */
extern s32 D_1D9E8;                /* sample rate of ADPCM movie audio */

void snd_StartMovieSoundEx(s32 buffer, s32 size, s32 start, s32 rate, s32 channels)
{
    s32 state;
    s32 nested;
    s32 core;
    s32 number;
    s32 id;
    s32 sw;

    D_1E53C[0] = 0;
    D_1E53C[1] = 0;
    func_1ABD4(D_1D9C8, D_1D9CC, D_1E53C);
    if (D_1D9E0 != 3) {
        sceSdBlockTrans(movie_dma_channel, 0x13, buffer, size, start);
        nested = CpuSuspendIntr(&state);
        sceSdSetParam((u16)movie_dma_channel | 0xF80, func_1AE88(D_1E53C[0], D_1D9D0));
        sceSdSetParam((u16)movie_dma_channel | 0x1080, func_1AE88(D_1E53C[1], D_1D9D0));
        sceSdSetParam((u16)movie_dma_channel | 0x800, sceSdGetParam((u16)movie_dma_channel | 0x800) | 0xC0);
        if (nested == 0)
            CpuResumeIntr(state);
        goto done;
    }
    D_1D9E4 = channels;
    D_1D9E8 = rate;
    nested = CpuSuspendIntr(&state);
    core = movie_voices[0] / 24;
    number = movie_voices[0] % 24;
    id = core | (number * 2);
    sceSdSetParam(id | 0x300, 0x000F);
    sceSdSetParam(id | 0x400, 0x1FC0);
    sceSdSetParam(id | 0x200, ((u32)rate << 12) / 48000);
    sceSdSetAddr(id | 0x2040, movie_spu_address + D_1D9EC);
    sw = (core | 0x1800) & 0xFFFF;
    sceSdSetSwitch(sw, sceSdGetSwitch(sw) | (1 << number));
    sw = (core | 0x1A00) & 0xFFFF;
    sceSdSetSwitch(sw, sceSdGetSwitch(sw) | (1 << number));
    sceSdSetParam(id, (u16)func_1AE88(D_1E53C[0], D_1D9D0) >> 1);
    if (channels >= 2)
        sceSdSetParam(id | 0x100, 0);
    else
        sceSdSetParam(id | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
    if (channels >= 2) {
        s32 id2;    /* the second voice's id: a variable of its own (retail's registers) */

        core = movie_voices[1] / 24;
        number = movie_voices[1] % 24;
        id2 = core | (number * 2);
        sceSdSetParam(id2 | 0x300, 0x000F);
        sceSdSetParam(id2 | 0x400, 0x1FC0);
        sceSdSetParam(id2 | 0x200, ((u32)rate << 12) / 48000);
        sceSdSetAddr(id2 | 0x2040, movie_spu_address + D_1D9C0 + D_1D9EC);
        sw = (core | 0x1800) & 0xFFFF;
        sceSdSetSwitch(sw, sceSdGetSwitch(sw) | (1 << number));
        sw = (core | 0x1A00) & 0xFFFF;
        sceSdSetSwitch(sw, sceSdGetSwitch(sw) | (1 << number));
        sceSdSetParam(id2, 0);
        sceSdSetParam(id2 | 0x100, (u16)func_1AE88(D_1E53C[1], D_1D9D0) >> 1);
        snd989_export90(core, number, 0);
    }
    core = movie_voices[0] / 24;
    number = movie_voices[0] % 24;
    snd989_export90(core, number, 0);
    if (nested == 0)
        CpuResumeIntr(state);
done:   /* the block-mode path joins here (retail's shared tail) */
    D_1D9DC = 1;
}

/* @0x13964 func_13964: "read" for a stream whose data is already in IOP memory (source flag
   0x800). The data address is the stream's base (+0x88) plus the sector position times
   2048. A looping stream (0x400) that is not interleaved gets a real copy into its buffer.
   Otherwise nothing is copied: the buffer record is simply pointed at the data, and (except
   for a header read) the bytes func_15D3C will later put back, the first 80 and the last 32,
   are saved to the record's save area. For an interleaved stream every channel's matching
   buffer is pointed into the data, one after another, each half a buffer further on.
   The saving is written out at both sites, as in retail (unaligned word moves).
   [not matched: size 1164 (retail 1172), 215 words differ] */
#define FILL_EDGE ((EdgeBuffer *)D_1E354)
#define CHAN_EDGES(c) ((EdgeBuffer *)((u8 *)(c) + 0x10))
s32 func_13964(s32 offset, u32 size, s32 sectors, s32 source)
{
    u8 *stream = (u8 *)FILLING->stream;
    u8 *channel;
    u8 *first;
    s32 which;
    s32 along = 0;
    s32 line, left;
    u8 **data;

    /* The edge-byte save is written out at both sites (retail has it in place and reads
       the buffer record again for every line); the stream's position is recomputed at each
       use. Retail tests the stream's 0x400 flag before the buffer's 0x100 flag, and the
       buffer number in the interleaved case is 0 or 1 (an index), not a byte offset.
       NOT MATCHED (nineteenth pass; sixty-seventh pass 279 -> 215 words, 1164 bytes against
       1172). Sixty-seventh pass: in the interleaved walk the data word is reached through a
       pointer to the channel's first buffer's data word (`data = (u8 **)(channel + 0x14)`,
       then `data[which * 11]`), as func_16068's SPU address word; retail keeps that pointer
       (t4) for the copies and recomputes which * 0x2C there, as here. Left: retail sets the
       pointer in each arm of the first-channel test (here once before it), keeps the
       addresses of D_1E324 and D_1D920 in s3/s2 (here the reverse), loads FILLING once
       into t0 at the top and sets `along = 0` after the 0x100 test; register allocation
       differs throughout. Tried (sixty-seventh pass): the first channel's word through its
       own pointer set before the loop (217 words), the copies' data through
       CHAN_EDGES(channel)[which].data (282), `along = 0` at the start of the interleaved
       block (258), with the pointer also set in each arm (254). */
    if ((*(s32 *)stream & 0x400) && !(FILLING->flags & 0x100)) {
        memcpy(FILLING->data + offset,
               (u8 *)(CH32(stream, 0x88) + ((CH32(stream, 0x84) - CH32(stream, 0x88)) << 11)),
               sectors << 11);
    } else if (!(FILLING->flags & 0x100)) {
        FILLING->data = (u8 *)(CH32(stream, 0x88) + ((CH32(stream, 0x84) - CH32(stream, 0x88)) << 11));
        if (!(FILLING->flags & 0x10)) {
            left = FILLING->end;
            for (line = 0; line < 5 && left >= 16; line++, left -= 16)
                memcpy(FILL_EDGE->saved + line * 16, FILL_EDGE->data + line * 16, 16);
            if ((u32)FILLING->end > 0x20)
                memcpy(FILL_EDGE->saved + FILLING->end - 0x20, FILL_EDGE->data + FILLING->end - 0x20, 0x20);
        }
    } else {
        first = (u8 *)FILLING->stream;
        which = (u8 *)FILLING != first + 0x10;
        for (channel = first; channel != 0; channel = *(u8 **)(channel + 0xC8)) {
            /* the data word of the channel's first buffer (buffers are 0x2C bytes, 11 words) */
            data = (u8 **)(channel + 0x14);
            if (channel == first)
                data[which * 11] =
                    (u8 *)(CH32(channel, 0x88) + ((CH32(channel, 0x84) - CH32(channel, 0x88)) << 11));
            else
                data[which * 11] = CHAN_EDGES(first)[which].data + along;
            if (!(FILLING->flags & 0x10)) {
                left = FILLING->end;
                for (line = 0; line < 5 && left >= 16; line++, left -= 16)
                    memcpy(CHAN_EDGES(channel)[which].saved + line * 16,
                           data[which * 11] + line * 16, 16);
                if ((u32)FILLING->end > 0x20)
                    memcpy(CHAN_EDGES(channel)[which].saved + FILLING->end - 0x20,
                           data[which * 11] + FILLING->end - 0x20, 0x20);
            }
            along += CHU32(channel, 0x0C) >> 1;
        }
    }
    D_1E324 = 0;
    if (!(FILLING->flags & 0x10))
        CH32(FILLING->stream, 0x84) += sectors;
    SignalSema(D_1D920);
    return 1;
}

/* @0x84f0 func_084F0: load a bank from the open data source. The 32-byte file header is as
   in func_082A4. The bank block is read into its own memory. Sample data, if any, is read
   in pieces into a temporary buffer (as big as memory allows, allocation kind 8) and each
   piece is sent to the SPU with func_093AC, waiting for it with func_097AC; `spu_address`
   and `spu_size` are passed on. Without sample data the bank's offsets are made into
   pointers here. The bank is finished with func_097E0, and for version 3 the embedded block
   is loaded with func_09180 and stored in front of the bank (flag 8). Returns the bank or 0.
   Errors: 0xe short read, 0x54 bad type (load_error 0x107), 0xf / 0x10 no memory (0x102),
   0x11 short bank read, 0x71 block bank older than version 2, 0x12 SPU send failed, 0x13
   embedded block failed. The header is read through a pointer to it; a header of the wrong
   type falls through to the final `return bank` with bank still 0. The piece count and the
   sent total are both cleared after the seek to the sample data. */
s32 func_084F0(s32 spu_address, s32 spu_size)
{
    BankFile file;
    BankFile *header;
    s32 *memory;
    Bank *bank = 0;
    s32 *words;
    s32 buffer = 0;
    u32 piece;
    s32 size;
    s32 pieces;
    s32 sent;
    s32 got;
    s32 result;

    if (func_07EB4(&file, 0x20) != 0x20) {
        D_1D998 = 0;
        func_020E8(0xE, load_error, 0, 0, 0);
        return 0;
    }
    header = &file;
    if (header->type == 1 || header->type == 3) {
        size = header->bank_size;
        if (header->version >= 3)
            size += 4;
        memory = (s32 *)D_1D980(size, 1, 0);
        if (memory == 0) {
            func_020E8(0xF, size, 0, 0, 0);
            load_error = 0x102;
            return 0;
        }
        bank = (Bank *)memory;
        if (header->version == 3)
            bank = (Bank *)(memory + 1);
        words = (s32 *)bank;
        if (header->data_size != 0) {
            buffer = D_1D980(header->data_size, 8, &piece);
            if (piece > header->data_size)
                piece = header->data_size;
            if (buffer == 0) {
                func_020E8(0x10, 0, 0, 0, 0);
                D_1D984(memory);
                load_error = 0x102;
                return 0;
            }
        }
        func_07B64(header->bank_offset, 0);
        if (func_07EB4(bank, header->bank_size) != header->bank_size) {
            D_1D998 = 0;
            func_020E8(0x11, load_error, 0, 0, 0);
            D_1D984(memory);
            D_1D984(buffer);
            return 0;
        }
        if (bank->magic == 0x6B6C4253 && (u32)words[1] < 2) {
            func_020E8(0x71, 0, 0, 0, 0);
            D_1D984(memory);
            D_1D984(buffer);
            return 0;
        }
        if (header->data_size != 0) {
            func_07B64(header->data_offset, 0);
            pieces = 0;
            sent = 0;
            while (header->data_size != 0) {
                got = func_07EB4(buffer, piece);
                if (got != piece) {
                    D_1D998 = 0;
                    func_020E8(0xE, load_error, 0, 0, 0);
                    D_1D984(memory);
                    D_1D984(buffer);
                    return 0;
                }
                if (pieces == 0)
                    result = func_093AC(bank, buffer, got, 0, 0, spu_address, spu_size, 0);
                else
                    result = func_093AC(bank, buffer, got, sent, 1, spu_address, spu_size, 0);
                if (result < 0) {
                    func_020E8(0x12, 0, 0, 0, 0);
                    D_1D984(memory);
                    D_1D984(buffer);
                    return 0;
                }
                func_097AC(1);
                pieces++;
                sent += piece;
                header->data_size -= piece;
                if (header->data_size < piece)
                    piece = header->data_size;
            }
            func_097E0(bank);
            D_1D984(buffer);
        } else {
            if (bank->magic == 0x32764253) {
                words[7] += (s32)bank;
                words[8] += (s32)bank;
                words[9] += (s32)bank;
                words[2] |= 1;
            } else {
                words[7] += (s32)bank;
                words[8] += (s32)bank;
                words[2] |= 1;
            }
            func_097E0(bank);
        }
        if (header->version == 3) {
            func_07B64(header->embedded_offset, 0);
            *memory = func_09180();
            if (*memory == 0) {
                func_09A88(bank);
                D_1D984(memory);
                func_020E8(0x13, 0, 0, 0, 0);
                return 0;
            }
            words[2] |= 8;
        }
    } else {
        func_020E8(0x54, header, D_1D954, D_1D998, 0);
        D_1D998 = -1;
        load_error = 0x107;
    }
    return (s32)bank;
}

/* @0x4a08 grain01_TONE: play one tone (a sample with its envelope) on a voice. The sound's
   effective volume and pan are recomputed as in func_06358. The voice comes from the sound's
   group (byte 1 of the sound): a stealable voice (func_1886C) for tones with flag 8, else a
   normal one (func_18A58), protected if the tone has flag 0x20; its priority is the sound's
   distance-adjusted volume (func_06CBC). If a voice is found it is recorded as owned by this
   handler (callback func_06AD4), and gets the tone's own volume (byte 1) and pan (s16 at +4),
   each a plain value or a code as in grain05 (registers, random), the sound's note, fine
   tune, bend and pitch modifier, its levels (func_1A560, with pan narrowed by distance for
   sounds with flag 4) and is keyed on (func_18D60; as a noise voice for tone flag 8). Does
   nothing after a release (flag 0x20). */
s32 grain01_TONE(BlockSoundHandler *handler, BlockSoundHeader *sound, Grain *grain)
{
    SoundHandler *base = (SoundHandler *)handler;
    u8 *raw = (u8 *)handler;
    u8 *tone;
    s32 priority;
    s32 voice;
    s32 tone_pan;
    s32 core;
    s32 number;

    if (base->flags16 & 0x20)
        return 0;
    tone = handler->block->messages + (grain->word & 0xFFFFFF);
    *(s16 *)(raw + 0x10) = *(s16 *)(raw + 0x38) + ((*(s16 *)(raw + 0x3A) * *(s16 *)(raw + 0x0C)) >> 10);
    if (*(s16 *)(raw + 0x10) >= 0x80)
        *(s16 *)(raw + 0x10) = 0x7F;
    if (*(s16 *)(raw + 0x10) < 0)
        *(s16 *)(raw + 0x10) = 0;
    *(s16 *)(raw + 0x12) = *(s16 *)(raw + 0x3E) + *(s16 *)(raw + 0x3C);
    while (*(s16 *)(raw + 0x12) >= 360)
        *(s16 *)(raw + 0x12) -= 360;
    while (*(s16 *)(raw + 0x12) < 0)
        *(s16 *)(raw + 0x12) += 360;
    priority = func_06CBC(*(s16 *)(raw + 0x3A), tone);
    snd989_export71(1, 0x1A);
    if (*(u16 *)(tone + 0x0E) & 8)
        voice = ((s32 (*)(s32, s32, s32))func_1886C)((s8)sound->unk01, priority, *(u16 *)(tone + 0x0E) & 0x20);
    else
        voice = ((s32 (*)(s32, s32, s32))func_18A58)((s8)sound->unk01, priority, *(u16 *)(tone + 0x0E) & 0x20);
    if (voice != -1) {
        core = voice / 24;
        number = voice % 24;
        base->voices[core] |= 1 << number;
        D_2535C[voice].unk0c = (s32)handler;
        D_2535C[voice].callback = func_06AD4;
        D_2535C[voice].tone = tone;

        if ((s8)tone[1] < 0) {
            if ((s8)tone[1] >= -4)
                D_2535C[voice].tone_volume = handler->registers[~(s8)tone[1]];
            else if ((s8)tone[1] == -5)
                D_2535C[voice].tone_volume = func_0BA74() & 0x7F;
            else
                D_2535C[voice].tone_volume = D_1D810[-(s8)tone[1] - 6];
        } else {
            D_2535C[voice].tone_volume = tone[1];
        }
        if (D_2535C[voice].tone_volume < 0)
            D_2535C[voice].tone_volume = 0;

        if (*(s16 *)(tone + 4) < 0) {
            if (*(s16 *)(tone + 4) >= -4)
                D_2535C[voice].tone_pan = (handler->registers[~*(s16 *)(tone + 4)] * 360) / 127;
            else if (*(s16 *)(tone + 4) == -5)
                D_2535C[voice].tone_pan = (u32)func_0BA74() % 360;
            else
                D_2535C[voice].tone_pan = (D_1D810[-*(s16 *)(tone + 4) - 6] * 360) / 127;
        } else {
            D_2535C[voice].tone_pan = *(s16 *)(tone + 4);
        }
        while (D_2535C[voice].tone_pan < 0)
            D_2535C[voice].tone_pan += 360;
        while (D_2535C[voice].tone_pan >= 360)
            D_2535C[voice].tone_pan -= 360;

        D_2535C[voice].note = base->unk34;
        D_2535C[voice].unk19 = base->unk35;
        D_2535C[voice].bend = base->unk36;
        D_2535C[voice].fine = *(s16 *)(raw + 0x14);
        D_2535C[voice].unk1a = priority;
        D_2535C[voice].group = sound->unk01;
        if (*(u16 *)((u8 *)base->sound + 6) & 4)
            tone_pan = ((s32 (*)(s32, s32, void *))func_06C28)(D_2535C[voice].tone_pan, *(s16 *)(raw + 0x3A), sound);
        else
            tone_pan = D_2535C[voice].tone_pan;
        D_2535C[voice].volume_right = 0;
        D_2535C[voice].volume_left = 0;
        func_1A560(0x7F, 0, *(s16 *)(raw + 0x10), *(s16 *)(raw + 0x12), D_2535C[voice].tone_volume, tone_pan,
                   &D_2535C[voice].volume_left);
        func_18D60(voice, (*(u16 *)(tone + 0x0E) >> 3) & 1);
    }
    snd989_export74();
    return 0;
}

/* @0x122c4 func_122C4: one tick of a stream channel that is playing (flag 8, not paused).
   The voice's play address (SPU address register 0x2240) is read three times with interrupts
   off and accepted when two readings in a row agree; after two failed rounds the last known
   address is used. From the address it is decided which of the channel's two SPU buffers is
   playing. An address outside both counts as a glitch: nine in a row are error 0x34, and one
   after playback has got going is error 0x35 (both end the stream, result -2); before that
   the first buffer is assumed.
   - flag 0x200 (first pass): the voice's loop address is pointed at the second buffer.
   - Normal play: when the voice has moved into the other buffer, the one just finished is
     handed back for refilling (func_16DA8; -2 if that fails) and `*signal` is set; a second
     switch within 10 ticks counts as a glitch (error 0x36 after nine). An address that went
     backwards inside one buffer is error 0x37 (-2), except for in-memory streams.
   - On the stream's last buffer (flag 0x40): the stream is finished (result -1) when the
     voice's envelope has reached 0. If the voice never gets going within 121 ticks the
     stream is killed (-2).
   The byte count is then updated (func_127E0). Finally a channel waiting to start (flags 6
   without pause) is marked playing. Returns 0, -1 or -2. The channel's handler pointer
   (+0xd0) is read again at every use, the voice's core and number are variables kept from
   the top and set again for the envelope read. */
s32 func_122C4(StreamChan *channel, s32 *signal)
{
#define HANDLER (*(u8 **)((u8 *)channel + 0xD0))
    s32 result = 0;
    s32 wake = 0;
    s32 state;
    s32 nested;
    s32 core;
    s32 number;
    s32 id;
    u32 b;
    u32 c;
    u32 pos;
    s32 which;

    if ((channel->flags & 0x18) == 8) {
        core = CHAN_VOICE(channel) / 24;
        number = CHAN_VOICE(channel) % 24;
        /* Two rounds of three readings, written out. pos takes the first reading; the
           inner test `pos != b || pos == c` changes nothing (pos ends up equal to b
           whenever it is reached) but it is what gives retail's branch at 0x12400; the
           bytes cannot show how it was spelled. */
        nested = CpuSuspendIntr(&state);
        pos = sceSdGetAddr(core | (number << 1) | 0x2240);
        b = sceSdGetAddr(core | (number << 1) | 0x2240);
        c = sceSdGetAddr(core | (number << 1) | 0x2240);
        if (nested == 0)
            CpuResumeIntr(state);
        if (pos == b || b == c) {
            if (pos != b || pos == c)
                pos = b;
        } else {
            nested = CpuSuspendIntr(&state);
            pos = sceSdGetAddr(core | (number << 1) | 0x2240);
            b = sceSdGetAddr(core | (number << 1) | 0x2240);
            c = sceSdGetAddr(core | (number << 1) | 0x2240);
            if (nested == 0)
                CpuResumeIntr(state);
            if (pos != b && b != c)
                pos = CHU32(channel, 0x6C);
            else if (pos != b || pos == c)
                pos = b;
        }
        if (CHU32(channel, 0x18) - 1 < pos && pos < CHU32(channel, 0x44)) {
            which = 0;
        } else if (CHU32(channel, 0x44) - 1 < pos && pos < CHU32(channel, 0x44) + (CHU32(channel, 0x0C) >> 1)) {
            which = 1;
        } else if (++CH32(channel, 0x74) >= 9) {
            func_020E8(0x34, *(s32 *)HANDLER, 0, 0, 0);
            return -2;
        } else if (CH32(channel, 0xB4) == 0 || CH32(channel, 0x6C) == 0) {
            pos = CHU32(channel, 0x18);
            which = 0;
        } else {
            func_020E8(0x35, *(s32 *)HANDLER, pos, 0, 0);
            return -2;
        }
        if (channel->flags & 0x200) {
            nested = CpuSuspendIntr(&state);
            sceSdSetAddr(core | (number << 1) | 0x2140, CH32(channel, 0x44));
            if (*(s32 *)(HANDLER + 0x38) != -1)
                sceSdSetAddr((*(s32 *)(HANDLER + 0x38) / 24) | ((*(s32 *)(HANDLER + 0x38) % 24) << 1) | 0x2140,
                             CH32(channel, 0x44));
            channel->flags &= ~0x200;
            if (nested == 0)
                CpuResumeIntr(state);
        }
        if (!(channel->flags & 0x40)) {
            if (which != CH32(channel, 0x68)) {
                if (CH32(channel, 0x70) == 0 || (u32)snd989_export70() > (u32)(CH32(channel, 0x70) + 10)) {
                    if ((CH32(channel, 0x10) & 0x300) != 0x100
                     && func_16DA8((u8 *)channel + (0x10 + CH32(channel, 0x68) * 0x2C)) == 0) {
                        result = -2;
                    } else {
                        wake = 1;
                        CH32(channel, 0x68) = which;
                        CH32(channel, 0x70) = snd989_export70();
                    }
                } else {
                    CH32(channel, 0x74)++;
                    if (CH32(channel, 0x74) >= 9) {
                        func_020E8(0x36, *(s32 *)HANDLER, 0, 0, 0);
                        return -2;
                    }
                }
            } else if (CH32(channel, 0x6C) != 0 && pos < CHU32(channel, 0x6C) && !(CH32(channel, 0x10) & 0x800)) {
                func_020E8(0x37, *(s32 *)HANDLER, 0, 0, 0);
                result = -2;
            }
            CHU32(channel, 0x6C) = pos;
        } else {
            if (CHU32(channel, 0xB4) > 0x20) {
                s32 envelope;

                core = CHAN_VOICE(channel) / 24;
                number = CHAN_VOICE(channel) % 24;
                id = core | (number << 1);
                envelope = sceSdGetParam(id | 0x500);
                pos = sceSdGetAddr(id | 0x2240);
                if (envelope == 0)
                    result = -1;
            } else {
                CH32(channel, 0x78)++;
                if (CH32(channel, 0x78) > 120) {
                    printf("989snd: Error starting VAG! Killinig stream (0x%8.8x)\n", channel);
                    result = -2;
                }
            }
            CH32(channel, 0x68) = which;
        }
        if (result == 0)
            func_127E0(channel, pos);
    }
    if ((channel->flags & 6) == 6) {
        if (!(channel->flags & 0x10))
            channel->flags = (channel->flags & ~2) | 8;
    }
    if (wake != 0)
        *signal = 1;
    return result;
#undef HANDLER
}

/* @0xfc68 snd_InitVAGStreamingEx: set streaming up for `count` stream channels with `size`
   bytes of buffer each (rounded to 4 KB, at least 8 KB; half is one read). Creates the four
   stream threads (func_15838 transfers, func_12B18 reads, func_15C64, func_14440; priorities
   from stream_priority) and five semaphores; allocates and resets the stream handlers (0x58 bytes
   each, type 4, all sixteen track volumes 127); allocates the IOP buffer memory and the same
   amount of SPU memory; and builds the chain of channel records (0xd4 bytes each): each
   channel gets two IOP half-buffers and two SPU half-buffers, the first halves of all
   channels lying together before the second halves. With `ee_buffer` set, a transfer buffer
   for snd_StreamSafeCdRead is allocated too (half a channel buffer). The queued-part pool is
   cleared, the threads are started and every channel range is set to all channels. Returns
   1, or 0 after undoing everything (func_17220). Errors 0x25 (already set up), 0x26-0x29
   (thread), 0x2a-0x2e (memory).
   Closer in the forty-third pass (382 -> 214 words): the size rounded through the loop
   variable as a block count (retail keeps the count in a register and stores the result
   back to the parameter's slot), the handler records' words through a local pointer but
   the sixteen volume bytes through D_1E2EC[i] (retail reloads D_1E2EC for each byte).
   Left: the first stores' registers, the order of the -1 / 1 constants before that loop,
   `memory` kept on the stack where retail has s6, and later register choices.
   [not matched: size 1708 (retail 1724), 214 words differ] */
extern void func_15C64();
extern void func_14440();

s32 snd_InitVAGStreamingEx(s32 count, s32 size, s32 cd_mode, s32 ee_buffer)
{
    s32 thread[5];
    s32 sema[4];
    s32 state;
    s32 nested;
    u8 *memory;
    s32 spu;
    s32 half;
    u8 **link;
    s32 i;
    s32 j;

    if (D_1E340 != 0) {
        func_020E8(0x25, 0, 0, 0, 0);
        return 0;
    }
    D_1E344 = 0;
    D_1E348 = 0;
    D_1E34C = 0;
    TRANSFERS[0] = 0;
    D_1E350 = 0;
    D_1E354 = 0;
    TRANSFERS[1] = 0;
    sceCdSync(0x10);
    D_1E2F8 = cd_mode;
    D_1E2F0 = count;
    i = size / 0x1000;
    if (i < 2)
        i = 2;
    size = i * 0x1000;
    D_1E2FC = size >> 1;
    thread[0] = 0x02000000;
    thread[2] = (s32)func_15838;
    thread[3] = 0x800;
    thread[1] = 0;
    thread[4] = stream_priority;
    D_1E380 = CreateThread(thread);
    if (D_1E380 <= 0) {
        func_020E8(0x26, 0, 0, 0, 0);
        func_17220();
        return 0;
    }
    thread[2] = (s32)func_12B18;
    thread[4] = stream_priority + 2;
    D_1E384 = CreateThread(thread);
    if (D_1E384 <= 0) {
        func_020E8(0x27, 0, 0, 0, 0);
        func_17220();
        return 0;
    }
    thread[2] = (s32)func_15C64;
    thread[4] = stream_priority + 1;
    D_1E388 = CreateThread(thread);
    if (D_1E388 <= 0) {
        func_020E8(0x28, 0, 0, 0, 0);
        func_17220();
        return 0;
    }
    thread[2] = (s32)func_14440;
    thread[4] = stream_priority + 3;
    D_1E38C = CreateThread(thread);
    if (D_1E38C <= 0) {
        func_020E8(0x29, 0, 0, 0, 0);
        func_17220();
        return 0;
    }
    sema[0] = 1;
    sema[2] = 0;
    sema[3] = 1;
    D_1E368 = CreateSema(sema);
    D_1E36C = CreateSema(sema);
    D_1D944 = CreateSema(sema);
    D_1D920 = CreateSema(sema);
    D_1E378 = CreateSema(sema);
    D_1E2EC = (Handler58 *)D_1D980(count * 0x58, 4, 0);
    if (D_1E2EC == 0) {
        func_020E8(0x2A, count, 0x58, 0, 0);
        func_17220();
        return 0;
    }
    memset(D_1E2EC, 0, count * 0x58);
    for (i = 0; i < count; i++) {
        Handler58 *handler = &D_1E2EC[i];

        handler->handle = (i << 16) | 0x04000001;
        *(s32 *)&handler->unk08[0x14] = 0;     /* +0x1c */
        *(s32 *)&handler->unk08[0x10] = 0;     /* +0x18 */
        *(s32 *)&handler->unk08[0x30] = -1;    /* +0x38 */
        *(s32 *)&handler->unk08[0x4C] = 1;     /* +0x54 */
        for (j = 0; j < 16; j++)
            D_1E2EC[i].unk08[0x34 + j] = 0x7F; /* +0x3c: the sixteen track volumes */
    }
    memory = (u8 *)D_1D980(size * count, 5, 0);
    if (memory == 0) {
        func_020E8(0x2B, size, count, 0, 0);
        func_17220();
        return 0;
    }
    nested = CpuSuspendIntr(&state);
    spu = func_0ED70(size * count);
    if (nested == 0)
        CpuResumeIntr(state);
    if (spu == 0) {
        func_020E8(0x2C, 0, 0, 0, 0);
        D_1D984(memory);
        func_17220();
        return 0;
    }
    half = size / 2;
    link = (u8 **)&D_1E340;
    for (i = 0; i < count; i++) {
        u8 *channel = (u8 *)D_1D980(0xD4, 4, 0);

        if (channel == 0) {
            func_020E8(0x2D, 0, 0, 0, 0);
            nested = CpuSuspendIntr(&state);
            func_0EF68(spu, size * count);
            if (nested == 0)
                CpuResumeIntr(state);
            D_1D984(memory);
            func_17220();
            return 0;
        }
        memset(channel, 0, 0xD4);
        CH32(channel, 0x00) = 1;
        CH32(channel, 0x44) = spu + half * count + half * i;       /* second SPU half */
        CH32(channel, 0x18) = spu + half * i;                      /* first SPU half */
        *(u8 **)(channel + 0x14) = memory + half * i;              /* first IOP half */
        *(u8 **)(channel + 0x38) = memory + half * i;
        *(u8 **)(channel + 0x40) = memory + half * count + half * i;   /* second IOP half */
        *(u8 **)(channel + 0x64) = memory + half * count + half * i;
        *(u8 **)(channel + 0x20) = channel;
        *(u8 **)(channel + 0x4C) = channel;
        CH32(channel, 0x0C) = size;
        *link = channel;
        link = (u8 **)(channel + 0xCC);
    }
    if (ee_buffer == 0) {
        D_1E300 = 0;
        D_1E30C = 0;
    } else {
        D_1E300 = D_1E2FC;
        D_1E30C = D_1D980(D_1E2FC, 5, 0);
        if (D_1E30C == 0) {
            func_020E8(0x2E, 0, 0, 0, 0);
            func_17220();
            return 0;
        }
        D_1E300 = D_1E300 / 2048;
    }
    for (i = 0; i < 64; i++)
        D_24E5C[i].used = 0;
    StartThread(D_1E380, 0);
    StartThread(D_1E384, 0);
    StartThread(D_1E388, 0);
    StartThread(D_1E38C, 0);
    for (i = 0; i < 16; i++) {
        D_1E2AC[i].first = 0;
        D_1E2AC[i].last = count - 1;
    }
    D_1E2F4 = 1;
    return 1;
}

/* @0x16460 func_16460: start a stream's voices playing: this channel only, or with `all` set
   every channel of the stream. A channel without a voice is flagged 0x80 (start when one
   arrives) and the function stops there. For each channel: its voice record is tied to the
   sound (group, owner), the levels are computed (func_1A884; a sound with handler flag 0x10
   first takes its volume and pan from the first channel), and the voice is set up: volumes
   (0 if the channel is paused), dry output on, pitch (0 if paused), start address (the
   channel's first SPU buffer plus its start offset +0x8c, and 0x30 more to skip the VAG
   header unless the stream is interleaved), envelope 0x80f / 0x1fc0. The sound's extra voice,
   if any, is set up alongside the first channel with left and right swapped and the
   channel's pan forced to 270. Streams longer than one buffer get flag 0x200 (set the loop
   address on the first tick). The voices are added to the pending key-ons, and to D_1E54C
   when the channel has flag 0x100. Retail writes the voice setup out twice, once for the
   extra voice and once for the channel's own, and reads the handler, the voice number and
   the voice record from the channel at each use (forty-fourth pass: written so; it was
   one inline helper, 424 words off). The extra voice's core and number start at 0, and
   `extra = -1` is in the else arm of the first-channel test (retail's jump over it).
   Left: register choice (core and the extra's core are copies of the quotient in retail),
   the order of D_1E390's store, the voice's SPU id kept as number * 2 rather than with
   the core. Tried: no voice variable (383 words), the remainder before the quotient (371,
   but frame 96 against retail's 88), the remainder as voice - core * 24 (382).
   [not matched: size 1820 (retail 1848), 382 words differ] */
#define CHAN_HANDLER(c) (*(u8 **)((u8 *)(c) + 0xD0))   /* the channel's sound handler */
void func_16460(StreamChan *channel, s32 all)
{
    s32 first = 1;
    s32 xcore = 0;
    s32 xnumber = 0;
    s32 state;
    s32 nested;
    s32 extra;
    s32 voice;
    s32 core;
    s32 number;
    s32 paused;
    s32 id;
    s32 bit;

    nested = CpuSuspendIntr(&state);
    while (channel != 0) {
        u8 *chan = (u8 *)channel;

        if (CHAN_VOICE(channel) == -1) {
            channel->flags |= 0x80;
            if (nested == 0)
                CpuResumeIntr(state);
            return;
        }
        if (first != 0) {
            if (CHAN_HANDLER(chan)[0x16] & 0x10) {
                *(s16 *)(CHAN_HANDLER(chan) + 0x10) = (s8)chan[0xC4];
                *(s16 *)(CHAN_HANDLER(chan) + 0x12) = *(s16 *)(chan + 0xC6);
            }
            first = 0;
            extra = *(s32 *)(CHAN_HANDLER(chan) + 0x38);
        } else
            extra = -1;
        voice = CHAN_VOICE(channel);
        paused = channel->flags & 0x10;
        D_2535C[voice].volume_right = 0;
        D_2535C[voice].volume_left = 0;
        D_1E390++;
        D_2535C[CHAN_VOICE(channel)].group = CHAN_HANDLER(chan)[0x17];
        D_2535C[CHAN_VOICE(channel)].unk0c = (s32)CHAN_HANDLER(chan);
        core = voice / 24;
        number = voice % 24;
        if (extra != -1)
            *(s16 *)(chan + 6) = 270;
        func_1A884((s8)CHAN_HANDLER(chan)[0x3C + (s8)chan[5]], *(s16 *)(CHAN_HANDLER(chan) + 0x10),
                   *(s16 *)(CHAN_HANDLER(chan) + 0x12), (s8)chan[4], *(s16 *)(chan + 6), 0x7F, 0,
                   &D_2535C[CHAN_VOICE(channel)].volume_left);
        if (!(CH32(chan, 0x10) & 0x800) && (CHU32(chan, 0x0C) >> 1) < CHU32(chan, 0xA8))
            channel->flags |= 0x200;
        if (extra != -1) {
            /* the extra voice: left and right swapped */
            D_2535C[extra].volume_right = D_2535C[CHAN_VOICE(channel)].volume_left;
            D_2535C[extra].volume_left = D_2535C[CHAN_VOICE(channel)].volume_right;
            D_2535C[extra].group = D_2535C[CHAN_VOICE(channel)].group;
            D_2535C[extra].unk0c = (s32)CHAN_HANDLER(chan);
            xcore = extra / 24;
            xnumber = extra % 24;
            sceSdSetParam(xcore | (xnumber << 1),
                          paused ? 0 : (u16)func_1AE88(D_2535C[extra].volume_left, D_2535C[extra].group) >> 1);
            sceSdSetParam(xcore | (xnumber << 1) | 0x100,
                          paused ? 0 : (u16)func_1AE88(D_2535C[extra].volume_right, D_2535C[extra].group) >> 1);
            sceSdSetSwitch(xcore | 0x1800, sceSdGetSwitch(xcore | 0x1800) | (1 << xnumber));
            sceSdSetSwitch(xcore | 0x1A00, sceSdGetSwitch(xcore | 0x1A00) | (1 << xnumber));
            id = xcore | (xnumber << 1);
            sceSdSetParam(id | 0x200, paused ? 0 : func_181C4(*(s16 *)(CHAN_HANDLER(chan) + 0x14), CHU32(chan, 8)));
            CH32(chan, 0xBC) = CH32(chan, 0x18) + CH32(chan, 0x8C) + 0x30;
            sceSdSetAddr(id | 0x2040, CH32(chan, 0xBC));
            sceSdSetParam(id | 0x300, 0x80F);
            sceSdSetParam(id | 0x400, 0x1FC0);
        }
        sceSdSetParam(core | (number << 1),
                      paused ? 0 : (u16)func_1AE88(D_2535C[CHAN_VOICE(channel)].volume_left,
                                                   D_2535C[CHAN_VOICE(channel)].group) >> 1);
        sceSdSetParam(core | (number << 1) | 0x100,
                      paused ? 0 : (u16)func_1AE88(D_2535C[CHAN_VOICE(channel)].volume_right,
                                                   D_2535C[CHAN_VOICE(channel)].group) >> 1);
        sceSdSetSwitch(core | 0x1800, sceSdGetSwitch(core | 0x1800) | (1 << number));
        sceSdSetSwitch(core | 0x1A00, sceSdGetSwitch(core | 0x1A00) | (1 << number));
        id = core | (number << 1);
        sceSdSetParam(id | 0x200, paused ? 0 : func_181C4(*(s16 *)(CHAN_HANDLER(chan) + 0x14), CHU32(chan, 8)));
        CH32(chan, 0xBC) = CH32(chan, 0x18) + CH32(chan, 0x8C);
        if (!(CH32(chan, 0x10) & 0x100))
            CH32(chan, 0xBC) += 0x30;
        sceSdSetAddr(id | 0x2040, CH32(chan, 0xBC));
        sceSdSetParam(id | 0x300, 0x80F);
        sceSdSetParam(id | 0x400, 0x1FC0);
        channel->flags |= 4;
        bit = 1 << number;
        keyon_pending[core] |= bit;
        if (channel->flags & 0x100)
            D_1E54C[core] |= bit;
        else
            D_1E54C[core] &= ~bit;
        if (extra != -1) {
            bit = 1 << xnumber;
            keyon_pending[xcore] |= bit;
            if (channel->flags & 0x100)
                D_1E54C[xcore] |= bit;
            else
                D_1E54C[xcore] &= ~bit;
        }
        if (all != 0)
            channel = (StreamChan *)channel->unkc8;
        else
            channel = 0;
    }
    if (nested == 0)
        CpuResumeIntr(state);
}

/* @0x10554 snd_PlayVAGStreamByLocEx: play a stream from the disc (or memory), mono from
   `location1` or stereo from two files. `flags`: 1 start paused; 2 and 4 become channel
   flags 0x100 (interleaved) and 0x400 (loop); 8 no automatic queueing; 0x10 fail rather
   than start fresh when `queue_to` is gone; 0x20 double a mono stream on a second voice;
   0x40 the stream carries its own volume and pan; bits 11-16 say where the data is.
   - With `queue_to` naming a live stream sound, the new stream is queued behind it as one
     part (or two for a stereo sound), taking the sound's volume and pan where the caller
     gave none; returns 1.
   - Otherwise channels and voices are claimed (func_10350) and a stream handler
     (func_17538; error 0x30), filled in, the channels set up (func_1106C) and the first
     buffer queued for reading; returns the new handle.
   Returns 0 on failure (error 0x2f if streaming is not set up).
   Sixty-ninth pass, from retail's listing (466 -> 229 words): the retry after a vanished
   `queue_to` is a backward goto (as a for loop the compiler kept the channel pair's
   address in a register for the whole loop); the two channels are two locals of their
   own, each passed by address to func_10350 (retail addresses each from sp, never from a
   shared base; the bytes cannot tell this from an array the compiler did not cse); the
   group goes to func_18A58 uncast (retail passes the word as it is); the two-part
   queueing jumps to the one-part queueing's unlock and return. Seventieth pass (229 -> 23
   words): each voice-bit update in two locals of its own, the number (remainder) first.
   Matched in the seventy-seventh pass (23 -> 0) by writing the three updates as this
   module's matched functions write them (grain01_TONE, func_06A00's siblings at the
   handler's +0x38 voice): `core` and `number` declared once at function scope, the
   quotient assigned first and the remainder second, each from the voice expression
   itself (no voice local). Forms tried on the way (seventy-seventh pass): a block-local
   voice copy with the quotient first (230 words, 12 bytes short) or the remainder first
   (23); function-scope voice, core and number with the quotient first (4) or the
   remainder first (19); function-scope core and number with the remainder first (26). */
u32 snd_PlayVAGStreamByLocEx(s32 location1, s32 location2, s32 length1, s32 length2, s32 volume, s32 pan,
                             s32 group, u32 queue_to, s32 channel_number, s32 flags)
{
    StreamChan *chan0;
    StreamChan *chan1;
    SoundHandler *handler;
    QueuedPart *part1;
    QueuedPart *part2;
    u8 *raw;
    s32 kind;
    s32 i;
    s32 core;
    s32 number;

retry:
    chan0 = 0;
    chan1 = 0;
    if (D_1E340 == 0) {
        func_020E8(0x2F, 0, 0, 0, 0);
        return 0;
    }
    snd_LockMasterTick(0x50);
    if (queue_to != 0) {
        handler = snd_FindHandler(queue_to);
        if (handler == 0) {
            snd_UnlockMasterTick();
            if (flags & 0x10)
                return 0;
            queue_to = 0;
            goto retry;
        }
        raw = (u8 *)handler;
        if (flags & 8)
            *(s32 *)(raw + 0x54) = 0;
        if ((u32)(pan + 2) < 2)
            pan = *(s16 *)(raw + 0x12);
        if (volume == 0x7FFFFFFF)
            volume = (*(s16 *)(raw + 0x10) << 10) / 127;
        chan0 = (StreamChan *)handler->sound;
        if (chan0->unkc8 != 0 && location2 != 0) {
            part1 = (QueuedPart *)func_170E0();
            part2 = (QueuedPart *)func_170E0();
            if (part1 == 0 || part2 == 0) {
                if (part1 != 0)
                    part1->flags = 0;
                if (part2 != 0)
                    part2->flags = 0;
                snd_UnlockMasterTick();
                return 0;
            }
            part1->location = location1;
            part1->length = length1;
            part2->location = location2;
            part2->length = length2;
            part1->channel = channel_number;
            part2->channel = channel_number;
            if (flags & 0x40) {
                handler->flags16 |= 0x10;
                part2->volume = (volume * 127) >> 10;
                part1->volume = (volume * 127) >> 10;
                part2->pan = pan;
                part1->pan = pan;
            } else {
                part2->volume = -1;
                part1->volume = -1;
                part2->pan = -1;
                part1->pan = -1;
            }
            if (flags & 2) {
                part1->flags |= 2;
                part2->flags |= 2;
            }
            if (flags & 4) {
                part1->flags |= 4;
                part2->flags |= 4;
            }
            func_17064(handler, part1);
            func_17064(handler, part2);
            goto queued;
        }
        part1 = (QueuedPart *)func_170E0();
        if (part1 == 0) {
            snd_UnlockMasterTick();
            return 0;
        }
        part1->location = location1;
        part1->length = length1;
        part1->channel = channel_number;
        if (flags & 0x40) {
            handler->flags16 |= 0x10;
            part1->volume = (volume * 127) >> 10;
            part1->pan = pan;
        } else {
            part1->volume = -1;
            part1->pan = -1;
        }
        if (flags & 2)
            part1->flags |= 2;
        if (flags & 4)
            part1->flags |= 4;
        func_17064(handler, part1);
    queued:
        snd_UnlockMasterTick();
        return 1;
    }
    if (func_10350(&chan0, &chan1, location2 != 0, 1, group) == 0) {
        snd_UnlockMasterTick();
        return 0;
    }
    handler = func_17538();
    if (handler == 0) {
        func_020E8(0x30, 0, 0, 0, 0);
        snd_UnlockMasterTick();
        return 0;
    }
    raw = (u8 *)handler;
    *(s16 *)(raw + 0x10) = (volume * 127) >> 10;
    *(s16 *)(raw + 0x0C) = 0x7F;
    if ((u32)(pan + 2) < 2)
        pan = 0;
    *(s16 *)(raw + 0x12) = pan;
    *(s16 *)(raw + 0x0E) = pan;
    *(s16 *)(raw + 0x14) = 0;
    handler->flags16 = 0;
    if (flags & 1)
        handler->flags16 = 2;
    handler->unk17 = group;
    handler->voices[0] = 0;
    handler->voices[1] = 0;
    core = CHAN_VOICE(chan0) / 24;
    number = CHAN_VOICE(chan0) % 24;
    handler->voices[core] |= 1 << number;
    if ((flags & 0x20) && location2 == 0) {
        if (*(s32 *)(raw + 0x38) != -1)
            printf("WOW! doubling voice is allocated 1!\n");
        snd989_export71(1, 0x5B);
        *(s32 *)(raw + 0x38) = func_18A58(group, 0x7F, 1);
        if (*(s32 *)(raw + 0x38) != -1) {
            D_2535C[*(s32 *)(raw + 0x38)].unk08 = 4;
            D_2535C[*(s32 *)(raw + 0x38)].unk0c = (s32)handler;
            core = *(s32 *)(raw + 0x38) / 24;
            number = *(s32 *)(raw + 0x38) % 24;
            handler->voices[core] |= 1 << number;
        }
        snd989_export74();
    } else if (*(s32 *)(raw + 0x38) != -1) {
        printf("WOW! doubling voice is allocated 2!\n");
    }
    *(s32 *)(raw + 0x34) = 1;              /* number of channels */
    HANDLER_PARTS(handler) = 0;
    HANDLER_NEXT_UP(handler) = 0;
    if (flags & 8)
        *(s32 *)(raw + 0x54) = 0;
    else
        *(s32 *)(raw + 0x54) = 1;
    for (i = 0; i < 16; i++)
        raw[0x3C + i] = 0x7F;
    if (location2 != 0) {
        core = CHAN_VOICE(chan1) / 24;
        number = CHAN_VOICE(chan1) % 24;
        handler->voices[core] |= 1 << number;
        *(s32 *)(raw + 0x34) += 1;
    }
    kind = flags & 0x1F800;
    func_1106C(handler, chan0, location1, length1, 0, kind);
    if (flags & 1)
        chan0->flags |= 0x10;
    if (flags & 2)
        chan0->flags |= 0x100;
    if (flags & 4)
        chan0->flags |= 0x400;
    ((u8 *)chan0)[0xC5] = channel_number;
    if (location2 != 0) {
        func_1106C(handler, chan1, location2, length2, 0, kind);
        if (flags & 1)
            chan1->flags |= 0x10;
        if (flags & 2)
            chan1->flags |= 0x100;
        if (flags & 4)
            chan1->flags |= 0x400;
        ((u8 *)chan1)[0xC5] = channel_number;
    }
    if (flags & 0x40)
        handler->flags16 |= 0x10;
    func_16E44((u8 *)chan0 + 0x10);
    SignalSema(D_1E368);
    func_0D9DC(handler);
    snd_UnlockMasterTick();
    return handler->handle;
}

/* @0x14440 func_14440: the read-completion thread: woken (D_1D920) each time a read ends,
   whether a caller's CD read or the fill of a stream buffer. It is by far the largest
   function in the module. The header read is written in place (forty-fourth pass: as an
   inline helper taking `&failed` it kept that flag in memory, where retail has it in s8);
   the data read stays an inline helper, whose `*transfer` keeps the other flag in memory,
   as retail does (sp+44).

   A caller's read (D_1E358 set): the CD error is collected (error 0x41 ends the request).
   For an EE request the sectors just read are sent on to the EE by SIF DMA (error 0x42).
   The request's sector, count and buffer move on by what was read; when nothing is left (or
   a break was asked for) func_157C0 finishes it. The stream thread is signalled.

   A stream buffer (D_1E354): a CD error (error 0x40), a stream that was freed meanwhile, or
   a sound already in error just drops the buffer (and flags the sound 4). Otherwise:
   - a header read (flag 0x10) is read in place (described before stream_data_read);
   - a data read goes to stream_data_read.
   Finally the stream thread is signalled again and, when everything is idle, a thread waiting
   in export 61 is woken. Never returns.
   [not matched: size 4264 (retail 4460), 964 words differ] */
#define SWAP32(x) (((x) >> 24) | (((x) >> 8) & 0xFF00) | (((x) << 8) & 0xFF0000) | ((x) << 24))

static __inline__ void align_loop_point(u8 *chan, s32 step_on)
{
    u32 half = CHU32(chan, 0x0C) >> 1;
    u32 over = (CHU32(chan, 0xA0) - CHU32(chan, 0x9C)) % half;

    if (over != 0)
        CHU32(chan, 0xA0) += half - over;
    if (step_on)
        CHU32(chan, 0xA0) += 0x800;
    if (CHU32(chan, 0xA0) >= CHU32(chan, 0x9C) + CHU32(chan, 0x98))
        CHU32(chan, 0xA0) -= CHU32(chan, 0x98);
}

/* The header read of func_14440 (written in place there since the forty-fourth pass): the
   first sector of a stream has arrived: read its header and plan the rest.
   "VAGp" (either byte order): one mono file per channel. Rate and data size give the pitch,
   the length in samples (size / 16 * 28) and the bytes to read; the buffer flags say whether
   the data fits in one half-buffer (last, 4), in two, or needs streaming (0x20). A stereo
   pair's second channel gets the same plan and is queued; the pair is panned hard left and
   right (270 and 90). The second half-buffers are queued if the data needs them and the
   first fill is started.
   "VPK ": an interleaved multi-channel file. Its header gives the buffer size it was made
   for (error 0x43 if different), the channel count, rate, size per channel and each
   channel's volume, track and pan. That many adjacent stream channels are claimed
   (func_17DB0, error 0x44) and voices for all but the first (error 0x7a), each channel is
   planned like a VAG channel with flag 0x100, and the stream's first buffer is re-read from
   the start of the data.
   Anything else is error 0x45. `failed` carries a queueing failure between passes, as in
   retail. */

/* A data read has arrived. The buffer's ADPCM blocks are checked and trimmed by func_16B98,
   which returns the usable length (stored at +0x18; for an interleaved stream, in every
   channel's matching buffer). A looping stream that has reached its end is wrapped first:
   the stream's counters go back to the start and the unused tail of the half-buffer is
   filled from the beginning of the file, either by reading on into this buffer (when more
   than a sector of room is left; the freshly read header is then moved out of the way with
   the "pending move" the next pass carries out, flag 0x400) or by marking the other buffer
   to skip the header. Then the buffer is ready (flag 0x80): if it is the one to play first
   (flag 1) it is handed to the SPU transfer queue (func_16DA8) and `*transfer` is set; if
   the stream was waiting for it to start (flag 0x40) playback starts (func_16460).
   Returns 0 if a further read was started for this buffer (it is not finished yet). */
static __inline__ s32 stream_data_read(u8 *stream, s32 *transfer)
{
    FillBuffer *buf = FILLING;
    u8 *raw = (u8 *)buf;
    u8 *data;

    if (buf->flags & 0x100) {
        s32 which = (raw != stream + 0x10) ? 0x2C : 0;
        u8 *chan;

        for (chan = stream; chan != 0; chan = *(u8 **)(chan + 0xC8))
            CH32(chan, 0x28 + which) = func_16B98(*(s8 **)(chan + 0x14 + which), FILLING->end, FILLING->last, 0);
    } else {
        if (buf->flags & 0x400) {
            buf->flags &= ~0x400;
            memcpy(*(u8 **)(raw + 0x20), *(u8 **)(raw + 0x1C), CH32(raw, 0x24));
            buf->end -= *(u8 **)(raw + 0x1C) - *(u8 **)(raw + 0x20);
        }
        if (buf->last != 0 && (CH32(buf->stream, 0) & 0x400) && !(buf->flags & 0x800)) {
            u8 *st = (u8 *)buf->stream;
            s32 room;

            buf->data[buf->end - 0x0F] = 0;
            room = (CHU32(st, 0x0C) >> 1) - buf->end + 0x10;
            if ((u32)buf->end > 0x10)
                buf->data[buf->end - 0x1F] = 0;
            buf->last = 0;
            CH32(buf->stream, 0) &= ~0x20;
            CH32(buf->stream, 0xAC) = CH32(buf->stream, 0xA8);
            CH32(buf->stream, 0x84) = CH32(buf->stream, 0x88);
            if (CH32(buf->stream, 0) & 0x1C000)
                align_loop_point((u8 *)buf->stream, 0);
            if (room > 0x800) {
                s32 end = buf->end;
                u8 *base = buf->data;
                u8 *s = (u8 *)buf->stream;

                buf->flags |= 0x400;
                *(u8 **)(raw + 0x20) = base + end - 0x10;
                *(u8 **)(raw + 0x1C) = base + CH32(s, 0x8C) + end + 0x30;
                CH32(raw, 0x24) = room - 0x40 - CH32(s, 0x8C);
                func_1377C(end - 0x10);
                return 0;
            } else {
                u8 *s = (u8 *)buf->stream;
                u8 *other = s + 0x10;

                buf->end -= 0x10;
                if (raw == other)
                    other = s + 0x3C;
                CH32(other, 0) |= 0x400;
                *(u8 **)(other + 0x20) = *(u8 **)(other + 4);
                *(u8 **)(other + 0x1C) = *(u8 **)(other + 4) + CH32(*(u8 **)(other + 0x10), 0x8C) + 0x40;
                CH32(other, 0x24) = (CHU32(FILLING->stream, 0x0C) >> 1) - 0x40 - CH32(*(u8 **)(other + 0x10), 0x8C);
            }
        }
        buf = FILLING;
        if (buf->flags & 0x800) {
            s32 skip = CH32(buf->stream, 0x8C);
            data = buf->data + skip + 0x30;
            buf->end = buf->end - 0x40 - skip;
        } else {
            data = buf->data;
        }
        FILLING->end = func_16B98((s8 *)data, FILLING->end, FILLING->last, FILLING->flags & 0x800);
    }
    FILLING->flags |= 0x80;
    if (FILLING->flags & 1) {
        func_16DA8(FILLING);
        *transfer = 1;
    } else if (FILLING->flags & 0x40) {
        (*(u8 **)((u8 *)FILLING->stream + 0xD0))[0x16] |= 8;
        func_16460(FILLING->stream, 1);
    }
    D_1E354 = 0;
    return 1;
}

void func_14440(void)
{
    s32 failed = 0;
    s32 transfer = 0;
    s32 error;

    for (;;) {
        error = WaitSema(D_1D920);
        if (D_1E358 != 0 || D_1E354 != 0) {
            if (error != 0)
                func_020E8(0x3F, error, 0, 0, 0);
            sceCdSync(0);
            if (D_1E358 != 0) {
                if (D_1D924 == 1) {
                    D_1E328 = -1;
                    D_1D924 = 0;
                } else {
                    D_1E328 = sceCdGetError();
                }
            } else {
                if (D_1D924 == 1) {
                    D_1E324 = -1;
                    D_1D924 = 0;
                } else if (!(CH32(FILLING->stream, 0) & 0x1F800)) {
                    D_1E324 = sceCdGetError();
                }
                if (D_1E324 != 0)
                    func_020E8(0x40, D_1E324, D_1E334, D_1E338, D_1E33C);
            }
            if (D_1E358 != 0) {
                if (D_1E328 != 0) {
                    func_020E8(0x41, D_1E328, D_1E334, D_1E338, D_1E33C);
                    D_1E314 = 0;
                } else if (D_1E320 != 0) {
                    D_1E314 = 0;
                } else if (D_1E358 != -1) {
                    if (D_1E330 != 0 && D_1E314 != 0) {
                        SifDma dma;
                        s32 state;
                        s32 nested;
                        s32 id;

                        dma.src = (void *)D_1E30C;
                        dma.dest = (void *)D_1E310;
                        dma.attr = 0;
                        dma.size = D_1E318 << 11;
                        nested = CpuSuspendIntr(&state);
                        id = sceSifSetDmaIntr(&dma, 1, snd_dma_done, &D_1C628);
                        if (nested == 0)
                            CpuResumeIntr(state);
                        if (id == 0) {
                            func_020E8(0x42, 0, 0, 0, 0);
                            D_1E314 = 0;
                            D_1E328 = -1;
                        } else {
                            while (sceSifDmaStat(id) >= 0)
                                WaitSema(D_1C628);
                        }
                    }
                    D_1E314 -= D_1E318;
                    if (D_1E314 != 0) {
                        D_1E31C += D_1E318;
                        D_1E310 += D_1E318 << 11;
                    }
                }
                D_1E358 = 0;
                if (D_1E314 == 0 || D_1E320 == 1)
                    func_157C0();
                SignalSema(D_1E368);
            } else if (D_1E354 != 0) {
                u8 *stream = (u8 *)FILLING->stream;
                s32 stream_flags = CH32(stream, 0);
                u8 *handler = *(u8 **)(stream + 0xD0);

                if ((stream_flags & 1) || (handler[0x16] & 4)) {
                    D_1E354 = 0;
                    (*(u8 **)(stream + 0xD0))[0x16] |= 4;
                } else if (D_1E324 != 0) {
                    D_1E354 = 0;
                    handler[0x16] |= 4;
                } else if (FILLING->flags & 0x10) {
                    u8 *header = FILLING->data + CH32(stream, 0x8C);
                    u32 magic = *(u32 *)header;

                    if (magic == 0x70474156 || magic == 0x56414770) {
                        u8 *second = *(u8 **)(stream + 0xC8);
                        u32 rate = *(u32 *)(header + 0x10);
                        u32 size = *(u32 *)(header + 0x0C);
                        u32 total;

                        if (magic == 0x70474156) {
                            rate = SWAP32(rate);
                            size = SWAP32(size);
                        }
                        CHU32(stream, 0xB8) = rate;
                        CH32(stream, 0x08) = (rate << 12) / 48000;
                        CH32(stream, 0xB0) = (size >> 4) * 28;
                        total = size + CH32(stream, 0x8C) + 0x30;
                        CH32(stream, 0x10) = 9;
                        CH32(stream, 0xB4) = 0;
                        CHU32(stream, 0xAC) = total;
                        CHU32(stream, 0xA8) = total;
                        CH32(stream, 0x3C) = 1;
                        if (total < (CHU32(stream, 0x0C) >> 1) + 1) {
                            CH32(stream, 0x10) = 0xD;
                            if (stream_flags & 0x400)
                                CH32(stream, 0x10) = 0x80D;
                        } else if (total < CHU32(stream, 0x0C) + 1) {
                            CH32(stream, 0x3C) = 5;
                        } else {
                            CH32(stream, 0x10) = 0x29;
                        }
                        if (second != 0) {
                            CHU32(second, 0xAC) = size + CH32(second, 0x8C) + 0x30;
                            CHU32(second, 0xA8) = CHU32(second, 0xAC);
                            CH32(second, 0x08) = CH32(stream, 0x08);
                            CHU32(second, 0xB8) = CHU32(stream, 0xB8);
                            CH32(second, 0x10) = 9;
                            CH32(second, 0x3C) = 1;
                            CH32(second, 0x10) |= CH32(stream, 0x10) & 0x800;
                            CH32(second, 0xB4) = 0;
                            CH32(second, 0xB0) = CH32(stream, 0xB0);
                            if (func_16E44(second + 0x10) == 0)
                                failed = 1;
                            stream[4] = 0x7F;
                            stream[5] = 0;
                            *(s16 *)(stream + 6) = 270;
                            second[4] = 0x7F;
                            second[5] = 0;
                            *(s16 *)(second + 6) = 90;
                            if (CH32(stream, 0x10) & 4) {
                                CH32(stream, 0x10) &= ~4;
                                CH32(second, 0x10) |= 0x1000;
                            }
                        } else {
                            stream[4] = 0x7F;
                            stream[5] = 0;
                            *(s16 *)(stream + 6) = 0;
                        }
                        if (failed == 0 && (CHU32(stream, 0x0C) >> 1) < CHU32(stream, 0xAC)) {
                            if (second != 0 && func_16E44(second + 0x3C) == 0)
                                failed = 1;
                            if (failed == 0 && func_16E44(stream + 0x3C) == 0)
                                failed = 1;
                        }
                        if (failed == 0) {
                            func_1377C(0);
                        } else {
                            D_1E354 = 0;
                            failed = 0;
                            (*(u8 **)(stream + 0xD0))[0x16] |= 4;
                        }
                    } else if (magic == 0x56504B20) {
                        s32 is_next_up = (*(u8 **)(handler + 0x4C) == stream);
                        u32 count = *(u32 *)(header + 0x14);
                        s32 stream_unused = 1;
                        s32 gave_up = 0;
                        s32 state;
                        s32 nested;
                        u8 *first;
                        u8 *chan;
                        u8 *prev;
                        u32 i;

                        if (*(s32 *)(handler + 0x38) != -1) {
                            func_020E8(0x6A, 0, 0, 0, 0);
                            func_1A1C8(*(s32 *)(*(u8 **)(stream + 0xD0) + 0x38));
                            *(s32 *)(*(u8 **)(stream + 0xD0) + 0x38) = -1;
                        }
                        if (*(u32 *)(header + 0x0C) != CHU32(stream, 0x0C)) {
                            func_020E8(0x43, CH32(stream, 0x0C), *(s32 *)(header + 0x0C), 0, 0);
                            D_1E354 = 0;
                            (*(u8 **)(stream + 0xD0))[0x16] |= 4;
                        } else {
                            snd_LockMasterTick(0x58);
                            snd989_export71(1, 0x5C);
                            nested = CpuSuspendIntr(&state);
                            first = (u8 *)func_17DB0(stream, count);
                            if (first == 0) {
                                if (nested == 0)
                                    CpuResumeIntr(state);
                                func_020E8(0x44, 0, 0, 0, 0);
                                D_1E354 = 0;
                                (*(u8 **)(stream + 0xD0))[0x16] |= 4;
                            } else {
                                for (i = 0, chan = first; i < count; i++, chan = *(u8 **)(chan + 0xCC)) {
                                    CH32(chan, 0) = stream_flags | 2;
                                    if (chan == stream)
                                        stream_unused = 0;
                                }
                                if (nested == 0)
                                    CpuResumeIntr(state);
                                prev = first;
                                for (i = 0, chan = first; i < count; i++, chan = *(u8 **)(chan + 0xCC)) {
                                    u8 *owner = *(u8 **)(stream + 0xD0);
                                    u32 rate;
                                    u32 size;

                                    *(u8 **)(chan + 0xD0) = owner;
                                    if (owner[0x16] & 2)
                                        CH32(chan, 0) |= 0x10;
                                    CH32(chan, 0xC8) = 0;
                                    CH32(chan, 0x88) = CH32(stream, 0x88);
                                    if (i == 0) {
                                        CH32(chan, 0x7C) = CH32(stream, 0x7C);
                                        if (chan != stream)
                                            CH32(stream, 0x7C) = -1;
                                    } else {
                                        *(u8 **)(prev + 0xC8) = chan;
                                        prev = chan;
                                        CH32(chan, 0x7C) = func_18A58((s8)(*(u8 **)(stream + 0xD0))[0x17], 0x7F, 1);
                                    }
                                    if (CH32(chan, 0x7C) == -1) {
                                        u8 *undo;

                                        func_020E8(0x7A, count, 0, 0, 0);
                                        for (undo = first; undo != chan; undo = *(u8 **)(undo + 0xCC)) {
                                            if (CH32(undo, 0x7C) != -1) {
                                                func_1A1C8(CH32(undo, 0x7C));
                                                CH32(undo, 0x7C) = -1;
                                            }
                                        }
                                        D_1E354 = 0;
                                        gave_up = 1;
                                        (*(u8 **)(stream + 0xD0))[0x16] |= 4;
                                        break;
                                    }
                                    D_2535C[CH32(chan, 0x7C)].unk08 = 4;
                                    D_2535C[CH32(chan, 0x7C)].unk0c = CH32(chan, 0xD0);
                                    rate = *(u32 *)(header + 0x10);
                                    CHU32(chan, 0xB8) = rate;
                                    CH32(chan, 0x08) = (rate << 12) / 48000;
                                    size = *(u32 *)(header + 4);
                                    CH32(chan, 0xB4) = 0;
                                    CH32(chan, 0x10) = 0x109;
                                    CH32(chan, 0x3C) = 0x101;
                                    CH32(chan, 0xB0) = (size >> 4) * 28;
                                    CHU32(chan, 0xAC) = size;
                                    CHU32(chan, 0xA8) = size;
                                    if (i == 0) {
                                        CH32(chan, 0x10) = 0x309;
                                        CH32(chan, 0x3C) = 0x301;
                                    }
                                    if (CHU32(chan, 0xAC) < (CHU32(chan, 0x0C) >> 1) + 1)
                                        CH32(chan, 0x10) |= 4;
                                    else if (CHU32(stream, 0xAC) < CHU32(stream, 0x0C) + 1)
                                        CH32(chan, 0x3C) |= 4;
                                    else
                                        CH32(chan, 0x10) |= 0x20;
                                    chan[4] = header[0x18 + i * 4];
                                    *(s16 *)(chan + 6) = *(s16 *)(header + 0x1A + i * 4);
                                    CH32(chan, 0x68) = 0;
                                    CH32(chan, 0x24) = 0;
                                    CH32(chan, 0x50) = 0;
                                    CH32(chan, 0x6C) = 0;
                                    CH32(chan, 0x74) = 0;
                                    CH32(chan, 0x70) = 0;
                                    CH32(chan, 0xBC) = 0;
                                    CH32(chan, 0xC0) = 0;
                                    CH32(chan, 0x8C) = 0;
                                    chan[5] = header[0x19 + i * 4];
                                    if (i == 0) {
                                        CH32(chan, 0x84) = CH32(stream, 0x88) + 1;
                                        CH32(chan, 0x88) = CH32(stream, 0x88);
                                        if (CH32(chan, 0) & 0x1C000)
                                            align_loop_point(chan, 1);
                                    }
                                }
                                if (gave_up == 0) {
                                    nested = CpuSuspendIntr(&state);
                                    if (stream_unused != 0) {
                                        CH32(stream, 0) = 1;
                                        CH32(stream, 0x7C) = -1;
                                    }
                                    if (is_next_up == 0) {
                                        *(u8 **)(*(u8 **)(first + 0xD0) + 4) = first;
                                        *(u32 *)(*(u8 **)(first + 0xD0) + 0x34) = count;
                                    }
                                    for (chan = first; chan != 0; chan = *(u8 **)(chan + 0xC8)) {
                                        s32 *voices = (s32 *)(*(u8 **)(first + 0xD0) + 0x18);
                                        voices[CH32(chan, 0x7C) / 24] |= 1 << (CH32(chan, 0x7C) % 24);
                                    }
                                    D_1E354 = first + 0x10;
                                    if (nested == 0)
                                        CpuResumeIntr(state);
                                    if (failed == 0 && (CHU32(first, 0x0C) >> 1) < CHU32(first, 0xAC) && func_16E44(first + 0x3C) == 0)
                                        failed = 1;
                                    if (failed == 0) {
                                        func_1377C(0);
                                    } else {
                                        D_1E354 = 0;
                                        failed = 0;
                                        (*(u8 **)(first + 0xD0))[0x16] |= 4;
                                    }
                                }
                            }
                            snd989_export74();
                            snd_UnlockMasterTick();
                        }
                    } else {
                        D_1E354 = 0;
                        func_020E8(0x45, CH32(stream, 0x88), CH32(stream, 0x8C), 0, 0);
                        (*(u8 **)(stream + 0xD0))[0x16] = 4;
                    }
                } else if (stream_data_read(stream, &transfer) != 0 && transfer != 0) {
                    transfer = 0;
                    SignalSema(D_1E36C);
                }
            } else {
                D_1E354 = 0;
            }
        }
        SignalSema(D_1E368);
        if (D_1E354 == 0 && D_1E358 == 0 && D_1E344 == 0 && D_1E370 == 0 && D_1E364 != 0) {
            WakeupThread(D_1E364);
            D_1E364 = 0;
        }
    }
}
