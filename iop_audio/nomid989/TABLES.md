# 989NOMID.IRX: tables read from the module

Module name `989snd_Library`, version 3.1, built "Feb  3 2004 22:33:43" (its own banner says
"NO MIDI VERSION! No MIDI, AME, or basic VAG sounds (banks and streams only)").

All addresses are offsets in the unrelocated module. Nothing here is byte-matched.

## RPC servers

- `func_01974` (thread body) registers SIF RPC server id 0x123456 with handler `snd_rpc_dispatch` (0x190c).
  The handler calls `snd_command_table[function_number](buffer)` and returns the result buffer at `D_1C638`.
- `func_01B0C` (thread body) registers server id 0x123457 with handler `snd_loader_rpc_dispatch` (0x19f8),
  used for bank loading calls.

## Command table (0x1c644, 106 entries)

The EE name is given where the EE-side library in `src/Libs/989snd/ee` sends that command number
(names there come from the prototype's symbols). Blank means the EE side of this game was not seen
sending it, so the name is not known.

| Cmd | Wrapper | Size | Calls | EE-side name |
|---|---|---|---|---|
| 0 (0x00) | 0x00310 | 44 | snd_StartSoundSystemEx | snd_StartSoundSystemEx |
| 1 (0x01) | 0x0033c | 32 | snd989_export5 |  |
| 2 (0x02) | 0x0035c | 56 | snd989_export9 |  |
| 3 (0x03) | 0x00394 | 56 | snd989_export10 |  |
| 4 (0x04) | 0x0042c | 44 | snd989_export12 |  |
| 5 (0x05) | 0x00458 | 52 | snd989_export13 |  |
| 6 (0x06) | 0x0048c | 44 | snd_UnloadBank | snd_UnloadBank |
| 7 (0x07) | 0x004b8 | 36 | snd989_export14 |  |
| 8 (0x08) | 0x004dc | 32 | snd_ResolveBankXREFS | snd_ResolveBankXREFS |
| 9 (0x09) | 0x004fc | 44 | snd_SetMasterVolume | snd_SetMasterVolume |
| 10 (0x0a) | 0x00528 | 44 | snd_GetMasterVolume | snd_GetMasterVolume |
| 11 (0x0b) | 0x00554 | 36 | snd_SetPlaybackMode | snd_SetPlaybackMode |
| 12 (0x0c) | 0x00578 | 40 | snd989_export19 |  |
| 13 (0x0d) | 0x005a0 | 44 | snd989_export20 |  |
| 14 (0x0e) | 0x00620 | 44 | snd_SetReverbType | snd_SetReverbType |
| 15 (0x0f) | 0x0064c | 48 | snd_SetReverbDepth | snd_SetReverbDepth |
| 16 (0x10) | 0x0067c | 52 | snd989_export23 |  |
| 17 (0x11) | 0x006b0 | 72 | snd989_export24 |  |
| 18 (0x12) | 0x006f8 | 64 | snd989_export24 |  |
| 19 (0x13) | 0x00760 | 36 | snd989_export27 |  |
| 20 (0x14) | 0x00784 | 36 | snd989_export28 |  |
| 21 (0x15) | 0x007a8 | 36 | snd_StopSound | snd_StopSound |
| 22 (0x16) | 0x007cc | 36 | snd_PauseAllSoundsInGroup | snd_PauseAllSoundsInGroup |
| 23 (0x17) | 0x007f0 | 36 | snd_ContinueAllSoundsInGroup | snd_ContinueAllSoundsInGroup |
| 24 (0x18) | 0x00814 | 32 | snd_StopAllSounds | snd_StopAllSounds |
| 25 (0x19) | 0x00858 | 44 | snd989_export25 |  |
| 26 (0x1a) | 0x00884 | 52 | snd989_export26 |  |
| 27 (0x1b) | 0x008b8 | 48 | snd989_export32 |  |
| 28 (0x1c) | 0x008e8 | 52 | snd989_export34 |  |
| 29 (0x1d) | 0x0091c | 44 | snd989_export35 |  |
| 30 (0x1e) | 0x00948 | 44 | snd989_export33 |  |
| 31 (0x1f) | 0x00974 | 44 | snd989_export36 |  |
| 32 (0x20) | 0x009a0 | 44 | snd989_export38 |  |
| 33 (0x21) | 0x009cc | 72 | snd_SetSoundParams | snd_SetSoundParams |
| 34 (0x22) | 0x00a14 | 52 | snd_AutoVol | snd_AutoVol |
| 35 (0x23) | 0x00a48 | 56 | snd989_export41 |  |
| 36 (0x24) | 0x00a80 | 52 | snd989_export42 |  |
| 37 (0x25) | 0x00ab4 | 52 | snd989_export43 |  |
| 38 (0x26) | 0x00ae8 | 40 | func_0CA88 |  |
| 39 (0x27) | 0x00b10 | 36 | func_0CA64 |  |
| 40 (0x28) | 0x00b34 | 16 | (none) |  |
| 41 (0x29) | 0x00b44 | 8 | (none) |  |
| 42 (0x2a) | 0x00b4c | 64 | snd_InitVAGStreamingEx | snd_InitVAGStreamingEx |
| 43 (0x2b) | 0x00bf0 | 56 | func_020E8 |  |
| 44 (0x2c) | 0x00c28 | 116 | snd_PlayVAGStreamByLocEx | snd_PlayVAGStreamByLocEx |
| 45 (0x2d) | 0x00c9c | 36 | snd989_export50 |  |
| 46 (0x2e) | 0x00cc0 | 36 | snd989_export52 |  |
| 47 (0x2f) | 0x00ce4 | 36 | snd989_export55 |  |
| 48 (0x30) | 0x00d08 | 44 | snd989_export53 |  |
| 49 (0x31) | 0x00d34 | 44 | snd989_export58 |  |
| 50 (0x32) | 0x00d60 | 44 | snd989_export59 |  |
| 51 (0x33) | 0x00d8c | 44 | snd989_export60 |  |
| 52 (0x34) | 0x00de4 | 32 | snd_StopAllStreams | snd_StopAllStreams |
| 53 (0x35) | 0x00e04 | 32 | snd_CloseVAGStreaming | snd_CloseVAGStreaming |
| 54 (0x36) | 0x00e24 | 44 | snd989_export61 |  |
| 55 (0x37) | 0x00e50 | 40 | snd_StreamSafeCdBreak | snd_StreamSafeCdBreak |
| 56 (0x38) | 0x00e78 | 48 | snd_StreamSafeCdRead | snd_StreamSafeCdRead |
| 57 (0x39) | 0x00f8c | 56 | (none) |  |
| 58 (0x3a) | 0x00fc4 | 44 | (none) |  |
| 59 (0x3b) | 0x00ff0 | 72 | snd_InitMovieSoundEx | snd_InitMovieSoundEx |
| 60 (0x3c) | 0x01038 | 32 | snd_CloseMovieSound | snd_CloseMovieSound |
| 61 (0x3d) | 0x01058 | 32 | snd_ResetMovieSound | snd_ResetMovieSound |
| 62 (0x3e) | 0x01078 | 56 | snd_StartMovieSoundEx | snd_StartMovieSoundEx |
| 63 (0x3f) | 0x010b0 | 40 | snd_PauseMovieSound | snd_PauseMovieSound |
| 64 (0x40) | 0x01158 | 40 | snd_GetTransStatus | snd_GetTransStatus |
| 65 (0x41) | 0x01180 | 40 | snd989_export70 |  |
| 66 (0x42) | 0x011a8 | 136 | snd989_export69 |  |
| 67 (0x43) | 0x01230 | 48 | snd989_export71 |  |
| 68 (0x44) | 0x01260 | 52 | snd989_export72 |  |
| 69 (0x45) | 0x01294 | 36 | snd989_export73 |  |
| 70 (0x46) | 0x012b8 | 32 | snd989_export74 |  |
| 71 (0x47) | 0x012d8 | 88 | CpuSuspendIntr, func_0ED70, CpuResumeIntr |  |
| 72 (0x48) | 0x01330 | 92 | CpuSuspendIntr, func_0F0D8, CpuResumeIntr |  |
| 73 (0x49) | 0x0138c | 84 | CpuSuspendIntr, func_0EF68, CpuResumeIntr |  |
| 74 (0x4a) | 0x013e0 | 72 | CpuSuspendIntr, func_0F44C, CpuResumeIntr |  |
| 75 (0x4b) | 0x01428 | 72 | CpuSuspendIntr, func_0F48C, CpuResumeIntr |  |
| 76 (0x4c) | 0x01470 | 80 | func_0018C |  |
| 77 (0x4d) | 0x01810 | 252 | (none) |  |
| 78 (0x4e) | 0x005f0 | 48 | snd989_export96 |  |
| 79 (0x4f) | 0x00db8 | 44 | snd989_export99 |  |
| 80 (0x50) | 0x014f8 | 56 | snd989_export101 |  |
| 81 (0x51) | 0x01530 | 44 | snd989_export102 |  |
| 82 (0x52) | 0x0155c | 40 | snd989_export103 |  |
| 83 (0x53) | 0x01584 | 36 | func_0BB24 |  |
| 84 (0x54) | 0x015a8 | 16 | (none) |  |
| 85 (0x55) | 0x015b8 | 8 | (none) |  |
| 86 (0x56) | 0x015c0 | 268 | snd_GetSoundUserData, CpuSuspendIntr, sceSifSetDmaIntr, CpuResumeIntr, func_020E8, WaitSema, sceSifDmaStat | snd_GetSoundUserData |
| 87 (0x57) | 0x003cc | 48 | snd989_export111 |  |
| 88 (0x58) | 0x010d8 | 44 | snd989_export112 |  |
| 89 (0x59) | 0x003fc | 48 | snd989_export113 |  |
| 90 (0x5a) | 0x01104 | 44 | snd_UpdateMovieADPCM | snd_UpdateMovieADPCM |
| 91 (0x5b) | 0x01130 | 40 | snd_GetMovieNAX | snd_GetMovieNAX |
| 92 (0x5c) | 0x00738 | 40 | snd_PlaySoundByNameVolPanPMPB | snd_PlaySoundByNameVolPanPMPB |
| 93 (0x5d) | 0x016cc | 52 | snd989_export115 |  |
| 94 (0x5e) | 0x01700 | 48 | snd989_export116 |  |
| 95 (0x5f) | 0x01788 | 40 | snd989_export117 |  |
| 96 (0x60) | 0x017b0 | 56 | snd_SetMasterVolumeDucker | snd_SetMasterVolumeDucker |
| 97 (0x61) | 0x00834 | 36 | snd_StopAllSoundsInGroup | snd_StopAllSoundsInGroup |
| 98 (0x62) | 0x00b8c | 48 | snd_SetVAGStreamChannelRange | snd_SetVAGStreamChannelRange |
| 99 (0x63) | 0x00bbc | 52 | snd989_export122 |  |
| 100 (0x64) | 0x005cc | 36 | snd989_export123 |  |
| 101 (0x65) | 0x017e8 | 40 | sceCdStatus |  |
| 102 (0x66) | 0x01730 | 44 | snd_GetSharedRegister |  |
| 103 (0x67) | 0x0175c | 44 | snd_SetSharedRegister |  |
| 104 (0x68) | 0x014c0 | 56 | func_00250 |  |
| 105 (0x69) | 0x00ea8 | 228 | snd_StreamSafeCdSearchFile, CpuSuspendIntr, sceSifSetDmaIntr, CpuResumeIntr, WaitSema, sceSifDmaStat | snd_StreamSafeCdSearchFile |

## Grain handler table (0x1d830, 45 entries)

Called from the grain dispatcher at 0x6214 as `handler(sound_handler, sfx, grain)`.
Type names follow the public open-goal reimplementation's numbering of 989snd grain types.
Types 24, 30, 32, 33, 34 and 38 were confirmed from the code's behaviour (Copilot's `recovered.c`
and `findings.txt`); the other names are unconfirmed labels.

| Type | Handler | Label |
|---|---|---|
| 0 | 0x04a00 | grain00_NULL |
| 1 | 0x04a08 | grain01_TONE |
| 2 | 0x04f00 | grain02_XREF_ID |
| 3 | 0x04f08 | grain03_XREF_NUM |
| 4 | 0x04f10 | grain04_LFO_SETTINGS |
| 5 | 0x05db0 | grain05_STARTCHILDSOUND |
| 6 | 0x060c0 | grain06_STOPCHILDSOUND |
| 7 | 0x05b60 | grain07_PLUGIN_MESSAGE |
| 8 | 0x05bb8 | grain08_BRANCH |
| 9 | 0x04a08 | grain01_TONE |
| 10 | 0x061e4 | grain10_UNKNOWN |
| 11 | 0x061e4 | grain10_UNKNOWN |
| 12 | 0x061e4 | grain10_UNKNOWN |
| 13 | 0x061e4 | grain10_UNKNOWN |
| 14 | 0x061e4 | grain10_UNKNOWN |
| 15 | 0x061e4 | grain10_UNKNOWN |
| 16 | 0x061e4 | grain10_UNKNOWN |
| 17 | 0x061e4 | grain10_UNKNOWN |
| 18 | 0x061e4 | grain10_UNKNOWN |
| 19 | 0x061e4 | grain10_UNKNOWN |
| 20 | 0x05038 | grain20_CONTROL_NULL |
| 21 | 0x05040 | grain21_LOOP_START |
| 22 | 0x05048 | grain22_LOOP_END |
| 23 | 0x050d8 | grain23_LOOP_CONTINUE |
| 24 | 0x05174 | grain24_STOP |
| 25 | 0x051c0 | grain25_RAND_PLAY |
| 26 | 0x052d0 | grain26_RAND_DELAY |
| 27 | 0x0531c | grain27_RAND_PB |
| 28 | 0x053e4 | grain28_PB |
| 29 | 0x0545c | grain29_ADD_PB |
| 30 | 0x054e0 | grain30_SET_REGISTER |
| 31 | 0x0551c | grain31_SET_REGISTER_RAND |
| 32 | 0x055b0 | grain32_INC_REGISTER |
| 33 | 0x05620 | grain33_DEC_REGISTER |
| 34 | 0x05690 | grain34_TEST_REGISTER |
| 35 | 0x05754 | grain35_MARKER |
| 36 | 0x0575c | grain36_GOTO_MARKER |
| 37 | 0x05804 | grain37_GOTO_RANDOM_MARKER |
| 38 | 0x05900 | grain38_WAIT_FOR_ALL_VOICES |
| 39 | 0x0593c | grain39_PLAY_CYCLE |
| 40 | 0x05a08 | grain40_ADD_REGISTER |
| 41 | 0x05a6c | grain41_KEY_OFF_VOICES |
| 42 | 0x05aa4 | grain42_KILL_VOICES |
| 43 | 0x05adc | grain43_ON_STOP_MARKER |
| 44 | 0x05afc | grain44_COPY_REGISTER |

## Export table `snd989` (library version 1.8)

93 entries, then a null word, then 35 more function pointers (shown as entries 94-128).

| Entry | Address | Name in the draft |
|---|---|---|
| 0 | 0x06e9c | func_06E9C |
| 1 | 0x1b718 | func_1B718 |
| 2 | 0x1b718 | func_1B718 |
| 3 | 0x1b718 | func_1B718 |
| 4 | 0x071e0 | snd_StartSoundSystemEx |
| 5 | 0x07610 | snd989_export5 |
| 6 | 0x071c8 | snd989_export6 |
| 7 | 0x07414 | snd989_export7 |
| 8 | 0x07574 | snd989_export8 |
| 9 | 0x07fe8 | snd989_export9 |
| 10 | 0x08c8c | snd989_export10 |
| 11 | 0x08e30 | snd_UnloadBank |
| 12 | 0x0905c | snd989_export12 |
| 13 | 0x09298 | snd989_export13 |
| 14 | 0x092dc | snd989_export14 |
| 15 | 0x09cec | snd_ResolveBankXREFS |
| 16 | 0x1a408 | snd_SetMasterVolume |
| 17 | 0x1a528 | snd_GetMasterVolume |
| 18 | 0x1a544 | snd_SetPlaybackMode |
| 19 | 0x1a550 | snd989_export19 |
| 20 | 0x1846c | snd989_export20 |
| 21 | 0x0d084 | snd_SetReverbType |
| 22 | 0x0d470 | snd_SetReverbDepth |
| 23 | 0x036fc | snd989_export23 |
| 24 | 0x0c004 | snd989_export24 |
| 25 | 0x0c0b0 | snd989_export25 |
| 26 | 0x0c0fc | snd989_export26 |
| 27 | 0x0c838 | snd989_export27 |
| 28 | 0x0c8d8 | snd989_export28 |
| 29 | 0x0c060 | snd_StopSound |
| 30 | 0x0c978 | snd989_export30 |
| 31 | 0x0e2e0 | snd_StopAllSounds |
| 32 | 0x0c1d4 | snd989_export32 |
| 33 | 0x0c520 | snd989_export33 |
| 34 | 0x0c370 | snd989_export34 |
| 35 | 0x0c40c | snd989_export35 |
| 36 | 0x0c580 | snd989_export36 |
| 37 | 0x0c490 | snd989_export37 |
| 38 | 0x0c5e4 | snd989_export38 |
| 39 | 0x0c7ac | snd989_export39 |
| 40 | 0x03b1c | snd_AutoVol |
| 41 | 0x02bbc | snd989_export41 |
| 42 | 0x033d4 | snd989_export42 |
| 43 | 0x0309c | snd989_export43 |
| 44 | 0x06f44 | snd989_export44 |
| 45 | 0x06f4c | snd989_export45 |
| 46 | 0x06f54 | snd989_export46 |
| 47 | 0x06f74 | snd989_export47 |
| 48 | 0x0fc68 | snd_InitVAGStreamingEx |
| 49 | 0x10554 | snd_PlayVAGStreamByLocEx |
| 50 | 0x11468 | snd989_export50 |
| 51 | 0x11630 | snd989_export51 |
| 52 | 0x116bc | snd989_export52 |
| 53 | 0x10cc4 | snd989_export53 |
| 54 | 0x179e4 | snd989_export54 |
| 55 | 0x119f4 | snd989_export55 |
| 56 | 0x173d4 | snd_CloseVAGStreaming |
| 57 | 0x11260 | snd_StopAllStreams |
| 58 | 0x128c4 | snd989_export58 |
| 59 | 0x129a0 | snd989_export59 |
| 60 | 0x12a24 | snd989_export60 |
| 61 | 0x17478 | snd989_export61 |
| 62 | 0x12e38 | snd989_export62 |
| 63 | 0x13148 | snd_StreamSafeCdRead |
| 64 | 0x13368 | snd989_export64 |
| 65 | 0x12fa8 | snd_StreamSafeCdBreak |
| 66 | 0x13470 | snd989_export66 |
| 67 | 0x0e0a8 | snd_PauseAllSoundsInGroup |
| 68 | 0x0e214 | snd_ContinueAllSoundsInGroup |
| 69 | 0x195d8 | snd989_export69 |
| 70 | 0x0fc4c | snd989_export70 |
| 71 | 0x18538 | snd989_export71 |
| 72 | 0x18640 | snd989_export72 |
| 73 | 0x186e4 | snd989_export73 |
| 74 | 0x1860c | snd989_export74 |
| 75 | 0x06f94 | snd989_export75 |
| 76 | 0x06fe8 | snd989_export76 |
| 77 | 0x0704c | snd989_export77 |
| 78 | 0x07130 | snd989_export78 |
| 79 | 0x0717c | snd989_export79 |
| 80 | 0x070ac | snd989_export80 |
| 81 | 0x070e4 | snd989_export81 |
| 82 | 0x070ec | snd989_export82 |
| 83 | 0x070f4 | snd989_export83 |
| 84 | 0x070fc | snd989_export84 |
| 85 | 0x07120 | snd989_export85 |
| 86 | 0x07128 | snd989_export86 |
| 87 | 0x043cc | snd989_export87 |
| 88 | 0x0a734 | snd989_export88 |
| 89 | 0x0a7f0 | snd989_export89 |
| 90 | 0x1a2cc | snd989_export90 |
| 91 | 0x1a334 | snd989_export91 |
| 92 | 0x0bb18 | snd989_export92 |
| 93 | 0x00000 | (null) |
| 94 | 0x000a0 | snd989_export94 |
| 95 | 0x00148 | snd989_export95 |
| 96 | 0x18504 | snd989_export96 |
| 97 | 0x079cc | snd989_export97 |
| 98 | 0x089d8 | snd989_export98 |
| 99 | 0x12ad8 | snd989_export99 |
| 100 | 0x020dc | snd989_export100 |
| 101 | 0x0cfe0 | snd989_export101 |
| 102 | 0x0ce00 | snd989_export102 |
| 103 | 0x07d50 | snd989_export103 |
| 104 | 0x0f4d8 | snd989_export104 |
| 105 | 0x0bd1c | snd989_export105 |
| 106 | 0x0bb84 | snd_GetSoundUserData |
| 107 | 0x02194 | snd989_export107 |
| 108 | 0x0f540 | snd989_export108 |
| 109 | 0x06d88 | snd989_export109 |
| 110 | 0x08080 | snd989_export110 |
| 111 | 0x08d18 | snd989_export111 |
| 112 | 0x0b5e0 | snd989_export112 |
| 113 | 0x08dd0 | snd989_export113 |
| 114 | 0x0be54 | snd_PlaySoundByNameVolPanPMPB |
| 115 | 0x0c664 | snd989_export115 |
| 116 | 0x0c6d8 | snd989_export116 |
| 117 | 0x0c74c | snd989_export117 |
| 118 | 0x08da4 | snd989_export118 |
| 119 | 0x1b3b8 | snd_SetMasterVolumeDucker |
| 120 | 0x10524 | snd989_export120 |
| 121 | 0x10324 | snd_SetVAGStreamChannelRange |
| 122 | 0x177fc | snd989_export122 |
| 123 | 0x0cda8 | snd989_export123 |
| 124 | 0x045c0 | snd_GetSharedRegister |
| 125 | 0x045ec | snd_SetSharedRegister |
| 126 | 0x0c268 | snd_SetSoundParams |
| 127 | 0x13000 | snd_StreamSafeCdSearchFile |
| 128 | 0x04558 | snd989_export128 |
| 129 | 0x00000 | (null) |
