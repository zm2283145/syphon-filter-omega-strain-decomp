/* PPP: module "INET_PPP" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x11bd0 bytes, 171 functions, entry 0xea40.
 * Imports:
 *   netdev 1.1: 4:sceInetRegisterNetDevice, 5:sceInetUnregisterNetDevice, 6:sceInetAllocMem, 7:sceInetFreeMem, 8:sceInetPktEnQ, 9:sceInetPktDeQ, 10:sceInetRand, 11:sceInetPrintf, 12:sceInetAllocPkt, 13:sceInetFreePkt
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   sysclib 1.4: 8:look_ctype_table, 12:memcpy, 20:strcat, 22:strcmp, 23:strcpy, 27:strlen, 29:strncmp, 30:strncpy, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 10:TerminateThread, 14:ChangeThreadPriority, 33:DelayThread, 35:SetAlarm, 37:CancelAlarm, 39:USec2SysClock
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   modload 1.6: 16:GetModuleIdList
 * Exports library "modem" 1.1 with 24 entries.
 */
? CancelAlarm(s32 (*)(), void *);                   // extern
? GetModuleIdList(? *, ?, s32 *);                   // extern
u32 SetAlarm(void *, s32 (*)(), void *);            // extern
? USec2SysClock(?, void *);                         // extern
s32 look_ctype_table(s8);                           // extern
? *sceInetAllocMem(void *, ? *);                    // extern
? *sceInetAllocPkt();                               // extern
? sceInetFreeMem(void *, ? *);                      // extern
? sceInetFreePkt(void *, ? *);                      // extern
? *sceInetPktDeQ(s32);                              // extern
? sceInetPktEnQ(void *);                            // extern
? sceInetPrintf(? *, u32, void *, ? *, s32, s32, s32); // extern
u8 sceInetRand(u8);                                 // extern
? sceInetRegisterNetDevice(? *);                    // extern
? sceInetUnregisterNetDevice(? *);                  // extern
void func_01AAC(void (*arg0)(?, s32));              // static
void func_01B74(void (*arg0)(?, s32), s32 arg1);    // static
void func_026A8(u8 *arg0, u8 *arg1, u8 *arg2);      // static
void func_02E7C(void (*arg0)(?, s32), u8 arg1, ? *arg2, u8 *); // static
void func_04524(void (*arg0)(?, s32));              // static
? *func_045BC(void (*arg0)(?, s32), ? *arg1);       // static
void func_05A2C(void (*arg0)(?, s32));              // static
void func_05B88(void (*arg0)(?, s32), ? *, s32);    // static
? *func_05C38(void (*arg0)(?, s32), ? *arg1);       // static
void func_06958(void (*)(?, s32));                  // static
void func_06990(s32 *arg0);                         // static
void func_069CC(s32 *arg0, u8 *arg1, u32 arg2);     // static
void func_06AC0(u8 *arg0, s32 *arg1);               // static
void func_06B60(s32 *arg0, u8 *);                   // static
void func_0735C(u8 *arg0, s32 *arg1, u32 arg2);     // static
void func_073AC(s32 *arg0, s32 arg1, u32 arg2);     // static
void func_07404(u8 *arg0, u8 *arg1, u32 arg2);      // static
void func_07434(s32 *arg0, s8 arg1, u32 arg2, s32); // static
void func_07460(? *arg0);                           // static
void func_0749C(? *arg0, u8 *arg1, u32 arg2);       // static
void func_07590(u8 *arg0, ? *arg1);                 // static
void func_07630(? *arg0, u8 *);                     // static
void func_08584(u8 *arg0, ? *arg1, u32 arg2);       // static
void func_085D4(? **arg0, s32 arg1, u32 arg2);      // static
void func_0862C(u8 *arg0, u8 *arg1, u32 arg2);      // static
void func_0865C(? *arg0, s8 arg1, u32 arg2, s32);   // static
? *func_08A5C(void (*arg0)(?, s32), ? *arg1);       // static
void func_08D7C(void (*arg0)(?, s32));              // static
void func_09130(void (*arg0)(?, s32));              // static
s32 func_09204(void (*arg0)(?, s32), u32 arg1, s32 arg2); // static
void func_09F80(u8 *arg0, s32 arg1, u8 *arg2);      // static
s32 func_0A1E0(void (*arg0)(?, s32), ? *arg1, u8 arg2); // static
? *func_0A914(void (*arg0)(?, s32), ? *arg1, s32 arg2); // static
void func_0B05C(void (*arg0)(?, s32), u8 arg1);     // static
void func_0B190(u8 *arg0, u8 *arg1, s32 arg2, u8 *); // static
void func_0B5E0(u8 *arg0, s32 arg1, u8 *);          // static
s32 func_0B6D0(u8 *arg0, u8 *arg1, s32 arg2);       // static
u8 *func_0BA18(u8 *arg0, s32 arg1);                 // static
s32 func_0BA50(s32 arg0, u8 *arg1, s32 arg2);       // static
s32 func_0C088(void (*arg0)(void (*)(?, s32)), void (*arg1)(?, s32), s32 arg2, ? *arg3, s32 arg4); // static
s32 func_0C22C(s32 arg0, ? *, ?);                   // static
s32 func_0C440(s32 arg0);                           // static
s32 func_0C580(void (*arg0)(?, s32));               // static
void func_0C6E4(void (*arg0)(?, s32));              // static
s32 func_0C810(void *arg0);                         // static
s32 func_0C858(void *arg0);                         // static
void func_0C8A0(void (*arg0)(?, s32), void *arg1);  // static
void func_0CACC(void (*arg0)(?, s32), void *arg1);  // static
s32 func_0CD8C(void (*arg0)(?, s32), s32);          // static
void func_0CE94(void (*arg0)(?, s32));              // static
void func_0CF54(void (*arg0)(?, s32), void (*arg1)(?, s32), void (*arg2)(void (*)(?, s32), s32)); // static
s32 func_0CF60(void (*arg0)(?, s32), s32 *arg1, s32 *arg2); // static
s32 func_0CF94(void (*arg0)(?, s32), u8 *arg1, s32 arg2); // static
s32 func_0D150(void (*arg0)(?, s32), u8 arg1, s32 arg2); // static
void func_0D300(s32 *arg0);                         // static
void func_0D320(s32 arg0);                          // static
s32 func_0D430();                                   // static
s32 func_0D474(void *);                             // static
? *func_0D5D8(void *, u8, s32, void *);             // static
void func_0D610(void *arg0, ? *arg1, ? *);          // static
void func_0D654(void (*arg0)(?, s32), ? *, ?);      // static
void func_0D7F4(void (*arg0)(?, s32), s8 *arg1);    // static
void func_0D824(void (*arg0)(?, s32), s8 *arg1, s8 *arg2); // static
void func_0D888(void (*arg0)(?, s32), s8 *arg1, s8 *arg2); // static
u8 func_0D954(void (*arg0)(?, s32));                // static
void func_0F440(s32 arg0);                          // static
void func_0F9DC(u32 arg0, u8 arg1, ? *arg2, s32 arg3); // static
void func_11404(u32 arg0);                          // static
void func_11520(void (*arg0)(?, s32));              // static
void func_117A4(void (*)(?, s32));                  // static
void func_118CC(void (*arg0)(?, s32));              // static
extern ? D_11910;
extern ? D_1BA40;
static ? D_12EA0;                                   // unable to generate initializer: unknown type
static ? D_12ED8;                                   // unable to generate initializer: unknown type
static ? D_12EE8;                                   // unable to generate initializer: unknown type
static ? D_12F18;                                   // unable to generate initializer: unknown type
static ? D_12F58;                                   // unable to generate initializer: unknown type
static ? D_12F88;                                   // unable to generate initializer: unknown type
static ? D_12FA8;                                   // unable to generate initializer: unknown type
static ? D_12FE8;                                   // unable to generate initializer: unknown type
static u8 D_131F0[0x40] = {
    0x80,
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
static u8 D_13230[0x40] = {
    0x80,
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
static u16 D_13270[0x108] = {
    0,
    0x1189,
    0x2312,
    0x329B,
    0x4624,
    0x57AD,
    0x6536,
    0x74BF,
    0x8C48,
    0x9DC1,
    0xAF5A,
    0xBED3,
    0xCA6C,
    0xDBE5,
    0xE97E,
    0xF8F7,
    0x1081,
    0x108,
    0x3393,
    0x221A,
    0x56A5,
    0x472C,
    0x75B7,
    0x643E,
    0x9CC9,
    0x8D40,
    0xBFDB,
    0xAE52,
    0xDAED,
    0xCB64,
    0xF9FF,
    0xE876,
    0x2102,
    0x308B,
    0x210,
    0x1399,
    0x6726,
    0x76AF,
    0x4434,
    0x55BD,
    0xAD4A,
    0xBCC3,
    0x8E58,
    0x9FD1,
    0xEB6E,
    0xFAE7,
    0xC87C,
    0xD9F5,
    0x3183,
    0x200A,
    0x1291,
    0x318,
    0x77A7,
    0x662E,
    0x54B5,
    0x453C,
    0xBDCB,
    0xAC42,
    0x9ED9,
    0x8F50,
    0xFBEF,
    0xEA66,
    0xD8FD,
    0xC974,
    0x4204,
    0x538D,
    0x6116,
    0x709F,
    0x420,
    0x15A9,
    0x2732,
    0x36BB,
    0xCE4C,
    0xDFC5,
    0xED5E,
    0xFCD7,
    0x8868,
    0x99E1,
    0xAB7A,
    0xBAF3,
    0x5285,
    0x430C,
    0x7197,
    0x601E,
    0x14A1,
    0x528,
    0x37B3,
    0x263A,
    0xDECD,
    0xCF44,
    0xFDDF,
    0xEC56,
    0x98E9,
    0x8960,
    0xBBFB,
    0xAA72,
    0x6306,
    0x728F,
    0x4014,
    0x519D,
    0x2522,
    0x34AB,
    0x630,
    0x17B9,
    0xEF4E,
    0xFEC7,
    0xCC5C,
    0xDDD5,
    0xA96A,
    0xB8E3,
    0x8A78,
    0x9BF1,
    0x7387,
    0x620E,
    0x5095,
    0x411C,
    0x35A3,
    0x242A,
    0x16B1,
    0x738,
    0xFFCF,
    0xEE46,
    0xDCDD,
    0xCD54,
    0xB9EB,
    0xA862,
    0x9AF9,
    0x8B70,
    0x8408,
    0x9581,
    0xA71A,
    0xB693,
    0xC22C,
    0xD3A5,
    0xE13E,
    0xF0B7,
    0x840,
    0x19C9,
    0x2B52,
    0x3ADB,
    0x4E64,
    0x5FED,
    0x6D76,
    0x7CFF,
    0x9489,
    0x8500,
    0xB79B,
    0xA612,
    0xD2AD,
    0xC324,
    0xF1BF,
    0xE036,
    0x18C1,
    0x948,
    0x3BD3,
    0x2A5A,
    0x5EE5,
    0x4F6C,
    0x7DF7,
    0x6C7E,
    0xA50A,
    0xB483,
    0x8618,
    0x9791,
    0xE32E,
    0xF2A7,
    0xC03C,
    0xD1B5,
    0x2942,
    0x38CB,
    0xA50,
    0x1BD9,
    0x6F66,
    0x7EEF,
    0x4C74,
    0x5DFD,
    0xB58B,
    0xA402,
    0x9699,
    0x8710,
    0xF3AF,
    0xE226,
    0xD0BD,
    0xC134,
    0x39C3,
    0x284A,
    0x1AD1,
    0xB58,
    0x7FE7,
    0x6E6E,
    0x5CF5,
    0x4D7C,
    0xC60C,
    0xD785,
    0xE51E,
    0xF497,
    0x8028,
    0x91A1,
    0xA33A,
    0xB2B3,
    0x4A44,
    0x5BCD,
    0x6956,
    0x78DF,
    0xC60,
    0x1DE9,
    0x2F72,
    0x3EFB,
    0xD68D,
    0xC704,
    0xF59F,
    0xE416,
    0x90A9,
    0x8120,
    0xB3BB,
    0xA232,
    0x5AC5,
    0x4B4C,
    0x79D7,
    0x685E,
    0x1CE1,
    0xD68,
    0x3FF3,
    0x2E7A,
    0xE70E,
    0xF687,
    0xC41C,
    0xD595,
    0xA12A,
    0xB0A3,
    0x8238,
    0x93B1,
    0x6B46,
    0x7ACF,
    0x4854,
    0x59DD,
    0x2D62,
    0x3CEB,
    0xE70,
    0x1FF9,
    0xF78F,
    0xE606,
    0xD49D,
    0xC514,
    0xB1AB,
    0xA022,
    0x92B9,
    0x8330,
    0x7BC7,
    0x6A4E,
    0x58D5,
    0x495C,
    0x3DE3,
    0x2C6A,
    0x1EF1,
    0xF78,
    0x7350,
    0x4949,
    0x7070,
    0x2070,
    0x2020,
    0x2020,
    0x3832,
    0x3031,
};
static s32 D_13480[0x174] = {
    0x90008001,
    0x70,
    0x1F0,
    0x90008002,
    0x70,
    0x1F4,
    0x90008003,
    0x70,
    0x1F8,
    0x9000802C,
    0x31,
    0x208,
    0x9000802E,
    0x70,
    0x1FC,
    0x9000802F,
    0x70,
    0x200,
    0x90008030,
    0x70,
    0x204,
    0x90008004,
    0x70,
    0x20C,
    0x90008005,
    0x70,
    0x210,
    0x90008006,
    0x70,
    0x214,
    0x90008007,
    0x70,
    0x218,
    0x90008008,
    0x34,
    0x25C,
    0x90008009,
    0x34,
    0x264,
    0x9000800A,
    0x34,
    0x268,
    0x9000802B,
    0x34,
    0x26C,
    0x9000800B,
    0x31,
    0x21C,
    0x9000800C,
    0x31,
    0x21D,
    0x9000800D,
    0x31,
    0x21F,
    0x9000800E,
    0x31,
    0x220,
    0x9000800F,
    0x31,
    0x221,
    0x90008010,
    0x31,
    0x228,
    0x90008011,
    0x31,
    0x229,
    0x90008023,
    0x31,
    0x22A,
    0x90008024,
    0x31,
    0x22B,
    0x90008012,
    0x32,
    0x222,
    0x90008013,
    0x34,
    0x224,
    0x90008014,
    0x31,
    0x21E,
    0x90008015,
    0x69,
    0x22C,
    0x90008016,
    0x69,
    0x230,
    0x90008025,
    0x69,
    0x234,
    0x90008026,
    0x69,
    0x238,
    0x90008017,
    0x31,
    0x23C,
    0x90008018,
    0x31,
    0x23D,
    0x90008019,
    0x31,
    0x23F,
    0x9000801A,
    0x31,
    0x240,
    0x9000801B,
    0x31,
    0x241,
    0x9000801C,
    0x31,
    0x248,
    0x9000801D,
    0x31,
    0x249,
    0x90008027,
    0x31,
    0x24A,
    0x90008028,
    0x31,
    0x24B,
    0x9000801E,
    0x32,
    0x242,
    0x9000801F,
    0x34,
    0x244,
    0x90008020,
    0x31,
    0x23E,
    0x90008021,
    0x69,
    0x24C,
    0x90008022,
    0x69,
    0x250,
    0x90008029,
    0x69,
    0x254,
    0x9000802A,
    0x69,
    0x258,
    0x90008036,
    0x31,
    0x209,
    0x90008033,
    0x34,
    0x18,
    0x90008034,
    0x69,
    0x50C,
    0x90008035,
    0x69,
    0x520,
    0x90008037,
    0x34,
    0x270,
    0x90008038,
    0x61,
    0x1889,
    0x90008039,
    0x34,
    0x260,
    0x9000803B,
    0x34,
    0x278,
    0x9000803C,
    0x34,
    0x27C,
    0x9000803D,
    0x34,
    0x280,
    0x9000803E,
    0x34,
    0x284,
    0x9000803F,
    0x34,
    0x288,
    0x90008040,
    0x34,
    0x28C,
    0x90008041,
    0x34,
    0x290,
    0x90008042,
    0x73,
    0x1911,
    0x90008043,
    0x6D,
    0x1934,
    0x90004001,
    0x70,
    0x1F0,
    0x90004002,
    0x70,
    0x1F4,
    0x90004003,
    0x70,
    0x1F8,
    0x9000402C,
    0x31,
    0x208,
    0x9000402E,
    0x70,
    0x1FC,
    0x9000402F,
    0x70,
    0x200,
    0x90004030,
    0x70,
    0x204,
    0x90004004,
    0x70,
    0x20C,
    0x90004005,
    0x70,
    0x210,
    0x90004006,
    0x70,
    0x214,
    0x90004007,
    0x70,
    0x218,
    0x90004008,
    0x34,
    0x25C,
    0x90004009,
    0x34,
    0x264,
    0x9000400A,
    0x34,
    0x268,
    0x9000402B,
    0x34,
    0x26C,
    0x9000400B,
    0x31,
    0x21C,
    0x9000400C,
    0x31,
    0x21D,
    0x9000400D,
    0x31,
    0x21F,
    0x9000400E,
    0x31,
    0x220,
    0x9000400F,
    0x31,
    0x221,
    0x90004010,
    0x31,
    0x228,
    0x90004011,
    0x31,
    0x229,
    0x90004023,
    0x31,
    0x22A,
    0x90004024,
    0x31,
    0x22B,
    0x90004012,
    0x32,
    0x222,
    0x90004013,
    0x34,
    0x224,
    0x90004014,
    0x31,
    0x21E,
    0x90004015,
    0x69,
    0x22C,
    0x90004016,
    0x69,
    0x230,
    0x90004025,
    0x69,
    0x234,
    0x90004026,
    0x69,
    0x238,
    0x90004017,
    0x31,
    0x23C,
    0x90004018,
    0x31,
    0x23D,
    0x90004019,
    0x31,
    0x23F,
    0x9000401A,
    0x31,
    0x240,
    0x9000401B,
    0x31,
    0x241,
    0x9000401C,
    0x31,
    0x248,
    0x9000401D,
    0x31,
    0x249,
    0x90004027,
    0x31,
    0x24A,
    0x90004028,
    0x31,
    0x24B,
    0x9000401E,
    0x32,
    0x242,
    0x9000401F,
    0x34,
    0x244,
    0x90004020,
    0x31,
    0x23E,
    0x90004021,
    0x69,
    0x24C,
    0x90004022,
    0x69,
    0x250,
    0x90004029,
    0x69,
    0x254,
    0x9000402A,
    0x69,
    0x258,
    0x90004036,
    0x31,
    0x209,
    0x90004033,
    0x34,
    0x18,
    0x90004037,
    0x34,
    0x270,
    0x90004039,
    0x34,
    0x260,
    0x9000403A,
    0x34,
    0x274,
    0x9000403B,
    0x34,
    0x278,
    0x9000403C,
    0x34,
    0x27C,
    0x9000403D,
    0x34,
    0x280,
    0x9000403E,
    0x34,
    0x284,
    0x9000403F,
    0x34,
    0x288,
    0x90004040,
    0x34,
    0x28C,
    0x90004041,
    0x34,
    0x290,
    0,
    0,
    0,
    0,
    0,
    0,
};
static ? D_11DE0;                                   // unable to generate initializer: unknown type; const
static ? D_11E0C;                                   // unable to generate initializer: unknown type; const
static ? D_11F30;                                   // unable to generate initializer: unknown type; const
static ? D_121C0;                                   // unable to generate initializer: unknown type; const
static ? D_12300;                                   // unable to generate initializer: unknown type; const
static s8 D_124C0[0x10] = {
    0x50,
    0x48,
    0x41,
    0x53,
    0x45,
    0x20,
    0x44,
    0x65,
    0x61,
    0x64,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static ? D_12758;                                   // unable to generate initializer: unknown type; const
static ? D_1293C;                                   // unable to generate initializer: unknown type; const
static ? D_12E7C;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 328 bytes */
s32 func_00000(void (*arg0)(?, s32), u8 arg1, u8 arg2, u8 *arg3, s32 arg4, u8 *arg5, s32 arg6) {
    ? *temp_v0;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *temp_a3;
    u8 *temp_a3_2;
    u8 var_s1;

    if (arg3 != NULL) {
        var_s1 = arg4 + (arg6 + 5);
    } else {
        var_s1 = arg6 + 4;
    }
    temp_v0 = func_0D5D8(arg0 + 0x20, var_s1);
    if (temp_v0 == NULL) {
        return -1;
    }
    temp_a3 = temp_v0->unk14;
    temp_a3->unk0 = arg1;
    temp_a3_2 = temp_a3 + 1;
    temp_a0 = temp_a3_2 + 1;
    temp_v0->unk14 = temp_a3_2;
    temp_a3[1] = arg2;
    temp_v0->unk14 = temp_a0;
    temp_a3_2[1] = (u8) (var_s1 >> 8);
    temp_a0[1] = var_s1;
    temp_v0->unk14 = (u8 *) (temp_a3_2 + 3);
    if (arg3 != NULL) {
        temp_a1 = temp_a3_2 + 4;
        temp_a3_2[3] = (u8) arg4;
        temp_v0->unk14 = temp_a1;
        func_0B190(arg3, temp_a1, arg4, temp_a3_2);
        temp_v0->unk14 = &temp_v0->unk14[arg4];
    }
    if (arg5 != NULL) {
        if (arg6 > 0) {
            func_0B190(arg5, temp_v0->unk14, arg6);
            temp_v0->unk14 = &temp_v0->unk14[arg6];
        }
    }
    func_02E7C(arg0, 0xC223U, temp_v0);
    return 0;
}

/* 0x00148, 128 bytes */
void func_00148(void (*arg0)(?, s32), s32 arg1) {
    arg0->unk630 = func_0C22C(arg0->unk630, saved_reg_gp - 0x7FF0, 0x30);
    arg0->unk61C = arg1;
    if (arg0->unk18 & 4) {
        sceInetPrintf("CHAP: << Client ");
        func_0F440(arg1);
        sceInetPrintf(saved_reg_gp - 0x7FE8);
    }
    func_09204(arg0, 5U, 0);
}

/* 0x001c8, 128 bytes */
void func_001C8(void (*arg0)(?, s32), s32 arg1) {
    arg0->unk634 = func_0C22C(arg0->unk634, saved_reg_gp - 0x7FF0, 0x3B);
    arg0->unk620 = arg1;
    if (arg0->unk18 & 4) {
        sceInetPrintf("CHAP: << Server ");
        func_0F440(arg1);
        sceInetPrintf(saved_reg_gp - 0x7FE8);
    }
    func_09204(arg0, 5U, 0);
}

/* 0x00248, 276 bytes */
void func_00248(void (*arg0)(?, s32)) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    u8 *var_s2;

    temp_v0 = arg0->unk628;
    arg0->unk634 = 0;
    arg0->unk628 = (s32) (temp_v0 - 1);
    if (temp_v0 > 0) {
        var_s2 = arg0 + 0x638;
        var_s1 = 0;
        arg0->unk634 = func_0C088(func_00248, arg0, (arg0->unk278 + 0x63) / 100, saved_reg_gp - 0x7FF0, 0x4C);
        temp_v0_2 = (sceInetRand() & 0x1F) + 0x10;
        arg0->unk668 = temp_v0_2;
        if (temp_v0_2 != 0) {
            do {
                var_s1 += 1;
                *var_s2 = sceInetRand();
                var_s2 += 1;
            } while (var_s1 < arg0->unk668);
        }
        temp_v0_3 = arg0->unk62C;
        arg0->unk62C = (s32) (temp_v0_3 + 1);
        if (func_00000(arg0, 1U, (u8) temp_v0_3, arg0 + 0x638, arg0->unk668, arg0->unk5FC, arg0->unk614) != 0) {
            goto block_4;
        }
    } else {
block_4:
        func_001C8(arg0, 2);
    }
}

/* 0x0035c, 136 bytes */
void func_0035C(void (*arg0)(?, s32)) {
    s32 temp_v0;

    temp_v0 = arg0->unk624;
    arg0->unk630 = 0;
    arg0->unk624 = (s32) (temp_v0 - 1);
    if (temp_v0 > 0) {
        arg0->unk630 = func_0C088(func_0035C, arg0, (arg0->unk278 + 0x63) / 100, saved_reg_gp - 0x7FF0, 0x5D);
        return;
    }
    func_00148((void (*)(?, s32))2);
}

/* 0x003e4, 276 bytes */
void func_003E4(u8 *arg0, u8 *arg1, u8 arg3, s32 arg4) {
    u8 sp10;
    u8 sp210;
    u8 sp220;
    u8 sp227;
    u8 sp22E;
    s32 sp238;
    s32 var_s1;
    s32 var_v1;
    u8 *var_a0;
    u8 temp_v0;

    var_s1 = arg4;
    func_0B5E0((u8 *)0x31);
    arg0->unk30 = 1;
    func_0B5E0(&sp10, 0x200);
    if (var_s1 >= 0x101) {
        var_s1 = 0x100;
    }
    var_v1 = 0;
    if (var_s1 > 0) {
        var_a0 = &sp10;
        do {
            temp_v0 = *(arg3 + var_v1);
            var_v1 += 1;
            *var_a0 = temp_v0;
            var_a0 += 2;
        } while (var_v1 < var_s1);
    }
    func_06990(&sp238);
    func_069CC(&sp238, &sp10, var_s1 * 2);
    func_06AC0(&sp210, &sp238);
    func_0B5E0(&sp220, 0x15);
    func_0B190(&sp210, &sp220, 0x10);
    func_026A8(arg1, &sp220, arg0 + 0x18);
    func_026A8(arg1, &sp227, arg0 + 0x20);
    func_026A8(arg1, &sp22E, arg0 + 0x28);
}

/* 0x004f8, 464 bytes */
void func_004F8(u8 *arg0, u8 *arg1, u8 arg3, s32 arg4, u8 *arg5, u32 arg6) {
    u8 sp10;
    u8 sp20;
    u8 sp38;
    u8 sp3F;
    u8 sp46;
    u8 sp50;
    s32 sp250;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    u32 var_s3;
    u8 *temp_s2;
    u8 *temp_v0_2;
    u8 *var_a0;
    u8 *var_s1;
    u8 *var_s4;
    u8 temp_v0;

    var_s2 = arg4;
    var_s4 = arg5;
    var_s3 = arg6;
    func_0B5E0((u8 *)0x31);
    func_0B5E0(&sp50, 0x200);
    if (var_s2 >= 0x101) {
        var_s2 = 0x100;
    }
    var_s0 = 0;
    if (var_s2 > 0) {
        var_a0 = &sp50;
        do {
            temp_v0 = *(arg3 + var_s0);
            var_s0 += 1;
            *var_a0 = temp_v0;
            var_a0 += 2;
        } while (var_s0 < var_s2);
    }
    func_06990(&sp250);
    var_s1 = &sp50;
    func_069CC(&sp250, var_s1, var_s2 * 2);
    func_06AC0(&sp10, &sp250);
    temp_s2 = var_s1;
    var_s0_2 = 0;
    do {
        var_s0_2 += 1;
        *var_s1 = sceInetRand();
        var_s1 += 1;
    } while (var_s0_2 < 0x10);
    func_0B190(temp_s2, arg0, 0x10);
    func_0B190(arg1, var_s1, 0x10);
    temp_v0_2 = func_0BA18(var_s4, 0x5C);
    if (temp_v0_2 != NULL) {
        var_s4 = temp_v0_2 + 1;
        var_s3 = strlen((s8 *) var_s4);
    }
    if ((s32) var_s3 >= 0x1E1) {
        var_s3 = 0x1E0;
    }
    func_0B190(var_s4, var_s1 + 0x10, (s32) var_s3);
    func_09F80(temp_s2, var_s3 + 0x20, &sp20);
    func_0B5E0(&sp38, 0x15);
    func_0B190(&sp10, &sp38, 0x10);
    func_026A8(&sp20, &sp38, arg0 + 0x18);
    func_026A8(&sp20, &sp3F, arg0 + 0x20);
    func_026A8(&sp20, &sp46, arg0 + 0x28);
}

/* 0x006c8, 1388 bytes */
? *func_006C8(void (*arg0)(?, s32), ? *arg1) {
    u8 sp20;
    u8 sp58;
    u8 sp90;
    ? *temp_s0_3;
    ? *temp_s0_7;
    ? *var_s4;
    s32 temp_a2;
    s32 temp_s1_3;
    s32 temp_s5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a1_3;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_s1_2;
    u8 *temp_s2;
    u8 *temp_s5_2;
    u8 *temp_v1;
    u8 temp_s1;
    u8 temp_s6;
    void *temp_s3;

    var_s4 = NULL;
    temp_s3 = arg0 + 0x5EC;
    if ((arg0->unk61C != 0) || (arg0->unk620 != 0)) {
        temp_a1 = arg1->unk10;
        if ((arg1->unk14 - temp_a1) < 4) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FF0, (void *)0xD5, "chap_rcv - bad size");
            goto block_48;
        }
        temp_s1 = temp_a1->unk0;
        arg1->unk10 = (u8 *) (temp_a1 + 1);
        sp90 = temp_a1[1];
        temp_v1 = temp_a1 + 2;
        arg1->unk10 = temp_v1;
        temp_a1_2 = temp_a1 + 4;
        temp_v1_2 = ((temp_a1[2] << 8) | temp_v1[1]) - 4;
        arg1->unk10 = temp_a1_2;
        if ((temp_v1_2 < 0) || ((arg1->unk14 - temp_a1_2) < temp_v1_2)) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FF0, (void *)0xD8, "chap_rcv - bad len");
            goto block_48;
        }
        var_s0 = temp_s1 & 0xFF;
        if ((u32) ((temp_s1 - 3) & 0xFF) < 2U) {
            var_s0_2 = 0xFF;
            if (temp_v1_2 > 0) {
                if ((u32) temp_v1_2 < 0xFFU) {
                    var_s0_2 = temp_v1_2;
                }
                memcpy(arg0 + 0x1934, temp_a1_2, (u32) var_s0_2);
                (arg0 + var_s0_2)->unk1934 = 0;
                arg0->unk1930 = var_s0_2;
            }
            var_s0 = temp_s1 & 0xFF;
        }
        switch (var_s0) {                           // irregular
        default:
            temp_a1_3 = arg1->unk10;
            if (((arg1->unk14 - temp_a1_3) > 0) && (temp_s6 = *temp_a1_3, temp_s2 = temp_a1_3 + 1, arg1->unk10 = temp_s2, (((arg1->unk14 - temp_s2) < (s32) temp_s6) == 0)) && (temp_a0 = temp_s2 + temp_s6, temp_a2 = arg1->unk14 - temp_a0, arg1->unk10 = temp_a0, (temp_a2 >= 0))) {
                if (var_s0 == 1) {
                    if (temp_a2 == temp_s3->unk1C) {
                        if (func_0B6D0(temp_a0, temp_s3->unk4, temp_a2) != 0) {
                            goto block_23;
                        }
                        goto block_26;
                    }
block_23:
                    if ((temp_s3->unk1C != var_s0) || ((s8) *temp_s3->unk4 != 0x2A)) {
                        var_a1 = 2;
                        goto block_47;
                    }
block_26:
                    temp_s5 = temp_s3->unk8;
                    temp_v1_3 = arg0->unk590;
                    temp_s1_2 = temp_s3->unk20;
                    if (temp_v1_3 == 0x80) {
                        func_003E4(&sp20, temp_s2, temp_s6, temp_s5, temp_s1_2);
                        if (func_00000(arg0, 2U, sp90, &sp20, 0x31, arg0->unk5EC, temp_s3->unk18) != 0) {
                            var_a1 = 2;
                            goto block_47;
                        }
                        goto block_48;
                    }
                    if (temp_v1_3 == 0x81) {
                        func_004F8(&sp58, temp_s2, temp_s6, temp_s5, temp_s1_2, (s32) arg0->unk5EC, temp_s3->unk18);
                        if (func_00000(arg0, 2U, sp90, &sp58, 0x31, arg0->unk5EC, temp_s3->unk18) != 0) {
                            var_a1 = 2;
                            goto block_47;
                        }
                        goto block_48;
                    }
                    var_s4 = sceInetAllocMem(arg0 + 0x20, &temp_s1_2[temp_s6].unk69);
                    temp_s0 = var_s4 + 0x69;
                    if (var_s4 != NULL) {
                        var_s4->unk68 = sp90;
                        func_0B190((u8 *) temp_s5, temp_s0, (s32) temp_s1_2);
                        temp_s0_2 = &temp_s0[temp_s1_2];
                        func_0B190(temp_s2, temp_s0_2, (s32) temp_s6);
                        func_07460(var_s4);
                        func_0749C(var_s4, (u8 *) (var_s4 + 0x68), (&temp_s0_2[temp_s6] - 0x68) - var_s4);
                        temp_s0_3 = var_s4 + 0x58;
                        func_07590((u8 *) temp_s0_3, var_s4);
                        if (func_00000(arg0, 2U, sp90, (u8 *) temp_s0_3, 0x10, arg0->unk5EC, temp_s3->unk18) != 0) {
                            var_a1 = 2;
block_47:
                            func_00148(arg0, var_a1);
                        }
                        goto block_48;
                    }
                } else if (temp_a2 == temp_s3->unk24) {
                    if (func_0B6D0(temp_a0, temp_s3->unkC, temp_a2) == 0) {
                        temp_s5_2 = temp_s3->unk14;
                        temp_s1_3 = temp_s3->unk2C;
                        var_s4 = sceInetAllocMem(arg0 + 0x20, temp_s1_3 + (arg0->unk668 + 0x69));
                        temp_s0_4 = var_s4 + 0x69;
                        if (var_s4 != NULL) {
                            var_s4->unk68 = sp90;
                            func_0B190(temp_s5_2, temp_s0_4, temp_s1_3);
                            temp_s0_5 = &temp_s0_4[temp_s1_3];
                            func_0B190(arg0 + 0x638, temp_s0_5, arg0->unk668);
                            temp_s0_6 = &temp_s0_5[arg0->unk668];
                            func_07460(var_s4);
                            func_0749C(var_s4, (u8 *) (var_s4 + 0x68), (temp_s0_6 - 0x68) - var_s4);
                            temp_s0_7 = var_s4 + 0x58;
                            func_07590((u8 *) temp_s0_7, var_s4);
                            if ((temp_s6 == 0x10) && (func_0B6D0((u8 *) temp_s0_7, temp_s2, 0x10) == 0)) {
                                if (func_00000(arg0, 3U, sp90, NULL, 0, saved_reg_gp - 0x7FE0, 7) == 0) {
                                    func_001C8(arg0, 9);
                                } else {
                                    goto block_44;
                                }
                            } else if (func_00000(arg0, 4U, sp90, NULL, 0, saved_reg_gp - 0x7FD8, 7) != 0) {
                                goto block_43;
                            }
                            goto block_48;
                        }
                    } else {
                        goto block_44;
                    }
                } else {
block_43:
block_44:
                    func_001C8(arg0, 2);
                    goto block_48;
                }
            } else {
                goto block_48;
            }
            break;
        case 3:
            if (arg0->unk61C == 1) {
                var_a1 = 9;
                goto block_47;
            }
            goto block_48;
        }
    } else {
    case 0:
block_48:
        if (var_s4 != NULL) {
            sceInetFreeMem(arg0 + 0x20, var_s4);
        }
    }
    func_0D610(arg0 + 0x20, arg1);
    return NULL;
}

/* 0x00c34, 588 bytes */
void func_00C34(void (*arg0)(?, s32)) {
    s8 *temp_a0;
    s8 *temp_a0_2;
    s8 *temp_a0_3;
    s8 *temp_a0_4;
    s8 *temp_a0_5;
    s8 *temp_a0_6;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;

    temp_s2 = arg0 + 0x1EC;
    temp_s3 = arg0 + 0x544;
    temp_s0 = arg0 + 0x5EC;
    if (arg0->unk61C == 0) {
        temp_v1 = temp_s3->unk42;
        if (temp_v1 != 0xC023) {
            switch ((s32) temp_v1) {                // switch 1; irregular
            case 0xC223:                            // switch 1
                if (arg0->unk5EC == NULL) {
                    temp_a0 = temp_s2->unk20;
                    arg0->unk5EC = temp_a0;
                    temp_s0->unk18 = strlen(temp_a0);
                }
                if (temp_s0->unk4 == NULL) {
                    temp_a0_2 = temp_s2->unk28;
                    temp_s0->unk4 = temp_a0_2;
                    temp_s0->unk1C = strlen(temp_a0_2);
                }
                if (temp_s0->unk8 == NULL) {
                    temp_a0_3 = temp_s2->unk24;
                    temp_s0->unk8 = temp_a0_3;
                    temp_s0->unk20 = strlen(temp_a0_3);
                }
                arg0->unk624 = (s32) temp_s2->unkA4;
                func_00148(arg0, 1);
                arg0->unk630 = func_0C22C(arg0->unk630, saved_reg_gp - 0x7FF0, 0x155);
                func_0035C(arg0);
                break;
            case 0x0:                               // switch 1
                if ((temp_s3->unk28 & 8) && (temp_s3->unk2E == 0xC223)) {
                    func_00148(arg0, 2);
                }
                break;
            }
        }
    }
    if ((arg0->unk620 == 0) && (temp_v1_2 = temp_s3->unk1A, (temp_v1_2 != 0xC023))) {
        switch ((s32) temp_v1_2) {                  // switch 2; irregular
        case 0xC223:                                // switch 2
            if (temp_s0->unk10 == NULL) {
                temp_a0_4 = temp_s2->unk20;
                temp_s0->unk10 = temp_a0_4;
                temp_s0->unk28 = strlen(temp_a0_4);
            }
            if (temp_s0->unkC == NULL) {
                temp_a0_5 = temp_s2->unk28;
                temp_s0->unkC = temp_a0_5;
                temp_s0->unk24 = strlen(temp_a0_5);
            }
            if (temp_s0->unk14 == NULL) {
                temp_a0_6 = temp_s2->unk2C;
                temp_s0->unk14 = temp_a0_6;
                temp_s0->unk2C = strlen(temp_a0_6);
            }
            arg0->unk628 = (s32) temp_s2->unkA4;
            func_001C8(arg0, 1);
            arg0->unk634 = func_0C22C(arg0->unk634, saved_reg_gp - 0x7FF0, 0x170);
            func_00248(arg0);
            return;
        case 0x0:                                   // switch 2
            if ((arg0->unk544 & 8) && (temp_s3->unk6 == 0xC223)) {
                func_001C8(arg0, 2);
            }
            break;
        }
    }
}

/* 0x00e80, 112 bytes */
void func_00E80(void (*arg0)(?, s32)) {
    if (arg0->unk61C == 1) {
        func_00148((void (*)(?, s32))2);
    }
    if (arg0->unk620 == 1) {
        func_001C8(arg0, 2);
    }
    func_0B5E0(arg0 + 0x5EC, 0x30);
}

/* 0x00ef0, 80 bytes */
void func_00EF0(void (*arg0)(?, s32)) {
    arg0->unk630 = func_0C22C(arg0->unk630, saved_reg_gp - 0x7FF0, 0x189);
    arg0->unk61C = 0;
    if (arg0->unk18 & 4) {
        sceInetPrintf("CHAP: << Client Reset >>\n");
    }
}

/* 0x00f40, 868 bytes */
s8 *func_00F40(void (*arg0)(?, s32), s8 *arg1) {
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_a1;
    s8 *var_a1_2;
    s8 *var_s0_2;
    s8 *var_s1;
    s8 *var_s1_2;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 var_v1;
    u32 temp_fp;
    u32 var_s0;
    u8 var_v1_2;
    void *temp_s3;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s1 = arg1;
    var_s0 = arg0 + 0x2B0;
    var_s4 = 0;
    temp_fp = arg0 + 0x3AF;
    temp_a0 = arg0->unk4B8;
    temp_s3 = arg0 + 0x1EC;
    if (temp_a0 & 1) {
        goto block_9;
    }
    temp_v1 = *var_s1;
    if (temp_v1 == 0x20) {
        goto block_3;
    }
    if (temp_v1 != 9) {
        goto block_9;
    }
block_3:
    arg0->unk4B8 = (s32) (temp_a0 & ~6);
    var_v1 = *var_s1;
    if (var_v1 != 0x20) {
        goto block_7;
    }
    var_s1_2 = var_s1 + 1;
loop_5:
    var_v1 = *var_s1_2;
    var_s1_2 += 1;
    if (var_v1 == 0x20) {
        goto loop_5;
    }
    var_s1 = var_s1_2 - 1;
block_7:
    var_s1_2 = var_s1 + 1;
    if (var_v1 == 9) {
        goto loop_5;
    }
    var_s1 = var_s1_2 - 1;
block_9:
    arg0->unk4B8 = (s32) (arg0->unk4B8 & ~0x100);
    var_v1_2 = (u8) *var_s1;
    if (*var_s1 == 0) {
        goto block_54;
    }
    var_v0 = var_s0 < temp_fp;
loop_11:
    if (var_v0 == 0) {
        goto block_54;
    }
    if ((s8) var_v1_2 != 0x22) {
        goto block_14;
    }
    var_s4 = 1;
    arg0->unk4B8 = (s32) (arg0->unk4B8 ^ 1);
    goto block_52;
block_14:
    if (arg0->unk4B8 & 1) {
        goto block_17;
    }
    if ((s8) var_v1_2 == 0x20) {
        goto block_54;
    }
    if ((s8) var_v1_2 == 9) {
        goto block_54;
    }
block_17:
    if ((s8) var_v1_2 != 0x5C) {
        goto block_45;
    }
    if (var_s1->unk1 == 0) {
        goto block_45;
    }
    var_s1 += 1;
    *var_s0 = 0;
    temp_v0 = *var_s1;
    var_s4 = 1;
    if ((u32) (temp_v0 - 0x44) >= 0x31U) {
        goto block_35;
    }
    switch (temp_v0);                               // jump table: jtbl_11C50
case 0x73:
    *var_s0 = 0x20;
    goto block_51;
case 0x74:
    *var_s0 = 9;
    goto block_51;
case 0x72:
    *var_s0 = 0xD;
    goto block_51;
case 0x6E:
    *var_s0 = 0xA;
    goto block_51;
case 0x50:
    var_a1 = temp_s3->unk24;
    goto block_30;
case 0x54:
    var_a1_2 = temp_s3->unkC;
    goto block_28;
case 0x44:
    var_a1_2 = (temp_s3 + (temp_s3->unk1C * 4))->unk10;
block_28:
    strcpy((s8 *) var_s0, var_a1_2);
    goto block_31;
case 0x55:
    var_a1 = temp_s3->unk20;
block_30:
    strcpy((s8 *) var_s0, var_a1);
    arg0->unk4B8 = (s32) (arg0->unk4B8 | 0x100);
case 0x5A:
block_31:
    if (*var_s0 == 0) {
        goto block_52;
    }
    var_s0_2 = var_s0 + 1;
loop_33:
    var_s0_2 += 1;
    if (*var_s0_2 != 0) {
        goto loop_33;
    }
    var_s0 = (u32) (var_s0_2 - 1);
    var_s1 += 1;
    goto block_53;
case 0x45:
case 0x46:
case 0x47:
case 0x48:
case 0x49:
case 0x4A:
case 0x4B:
case 0x4C:
case 0x4D:
case 0x4E:
case 0x4F:
case 0x51:
case 0x52:
case 0x53:
case 0x56:
case 0x57:
case 0x58:
case 0x59:
case 0x5B:
case 0x5C:
case 0x5D:
case 0x5E:
case 0x5F:
case 0x60:
case 0x61:
case 0x62:
case 0x63:
case 0x64:
case 0x65:
case 0x66:
case 0x67:
case 0x68:
case 0x69:
case 0x6A:
case 0x6B:
case 0x6C:
case 0x6D:
case 0x6F:
case 0x70:
case 0x71:
block_35:
    if (arg0->unk4B4 != -4) {
        goto block_44;
    }
    temp_v1_2 = *var_s1;
    if (temp_v1_2 != 0x63) {
        goto block_38;
    }
    arg0->unk4B8 = (s32) (arg0->unk4B8 | 2);
    goto block_52;
block_38:
    if (temp_v1_2 == 0x64) {
        goto block_40;
    }
    if (temp_v1_2 != 0x70) {
        goto block_44;
    }
block_40:
    temp_v0_2 = arg0->unk4B8;
    if (temp_v1_2 != 0x64) {
        goto block_42;
    }
    var_v0_2 = temp_v0_2 | 0x20;
    goto block_43;
block_42:
    var_v0_2 = temp_v0_2 | 0x40;
block_43:
    arg0->unk4B8 = var_v0_2;
    goto block_54;
block_44:
    *var_s0 = (s8) (u8) *var_s1;
    goto block_51;
block_45:
    if (var_s1->unk0 != 0x5E) {
        goto block_48;
    }
    if (var_s1->unk1 == 0) {
        goto block_48;
    }
    var_s1 += 1;
    var_s4 = 1;
    *var_s0 = (s8) (*var_s1 & 0x1F);
    var_s0 += 1;
    goto block_52;
block_48:
    if (var_s1->unk0 != 0x2D) {
        goto block_50;
    }
    var_s4 = 1;
    goto block_54;
block_50:
    *var_s0 = (s8) (u8) var_s1->unk0;
block_51:
    var_s0 += 1;
block_52:
    var_s1 += 1;
block_53:
    var_v1_2 = (u8) *var_s1;
    var_v0 = var_s0 < temp_fp;
    if (*var_s1 != 0) {
        goto loop_11;
    }
block_54:
    if (var_s4 == 0) {
        goto block_56;
    }
    arg0->unk4B8 = (s32) (arg0->unk4B8 | 4);
block_56:
    *var_s0 = 0;
    return var_s1;
}

/* 0x012a4, 416 bytes */
void func_012A4(void (*arg0)(?, s32), s32 arg1) {
    s32 var_a2;
    u8 *var_s0;
    void *var_v0;

    func_0C8A0(arg0 + 0x1858);
    if (arg0->unk4B4 == -4) {
        if (arg0->unk4B8 & 0x80) {
            if (arg1 >= func_0CF60(arg0, NULL, NULL)) {
                var_a2 = 2;
                if (arg0->unk4C4 == 0) {
                    arg0->unk4C0 = 0;
                    if (arg0->unk4B8 & 0x20) {
                        var_a2 = 0x14;
                    }
                    arg0->unk4C4 = func_0C088(func_01AAC, arg0, var_a2, saved_reg_gp - 0x7FD0, 0x7D);
                }
            }
        } else if ((u32) arg1 >= strlen(arg0 + 0x2B0)) {
            var_v0 = arg0 + 0x3B0;
            if ((arg0->unk2B0 != 0) || (var_v0 = arg0 + 0x3B0, ((arg0->unk4B8 & 0x62) == 0))) {
                arg0->unk4B0 = var_v0;
            }
            var_s0 = arg0 + 0x2B0;
            if (arg0->unk2B0 != 0) {
                do {
                    if (func_0D150(arg0, *var_s0, 0) < 0) {
                        func_0D7F4(arg0, "ERROR SerialWrite");
                        func_01B74(arg0, -2);
                    }
                    var_s0 += 1;
                } while (*var_s0 != 0);
            }
            if (!(arg0->unk4B8 & 0x62) && (func_0D150(arg0, 0xDU, 0) < 0)) {
                func_0D7F4(arg0, "ERROR SerialWrite");
                func_01B74(arg0, -2);
            }
            func_01B74(arg0, 0);
        }
    }
}

/* 0x01444, 632 bytes */
void func_01444(void (*arg0)(?, s32)) {
    s32 sp10;
    ? *temp_v0;
    ? *var_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 var_v0_2;
    s8 *temp_s2;
    s8 *var_a1;
    s8 temp_a0;
    u8 var_v0;

    if (*arg0->unk2AC != 0) {
        arg0->unk4B4 = -4;
        temp_v1 = arg0->unk4B8;
        arg0->unk2AC = func_00F40(arg0, arg0->unk2AC);
        var_a1 = arg0 + 0x2B0;
        if (temp_v1 & 8) {
            var_v0 = arg0->unk2B0;
            arg0->unk4BC = 0;
loop_4:
            if ((u32) (var_v0 - 0x30) < 0xAU) {
                temp_a0 = *var_a1;
                var_a1 += 1;
                arg0->unk4BC = (s32) (((arg0->unk4BC * 0xA) + temp_a0) - 0x30);
                var_v0 = *var_a1;
                goto loop_4;
            }
            if ((arg0->unk4BC <= 0) || (*var_a1 != 0)) {
                arg0->unk4BC = 0x12C;
            }
            arg0->unk4BC = (s32) (arg0->unk4BC * 0xA);
            arg0->unk4B8 = (s32) (arg0->unk4B8 & ~8);
            if (arg0->unk18 & 8) {
                sceInetPrintf("CHAT: Timeout %d\n", arg0->unk4BC / 10);
            }
            goto block_11;
        }
        temp_s2 = arg0 + 0x2B0;
        if (temp_v1 & 0x10) {
            temp_v0 = sceInetAllocMem(arg0 + 0x20, strlen(temp_s2) + 5);
            if (temp_v0 != NULL) {
                strcpy(temp_v0 + 4, temp_s2);
                *temp_v0 = arg0->unk4C8;
                arg0->unk4C8 = temp_v0;
            }
            if (arg0->unk18 & 8) {
                sceInetPrintf("CHAT: Abort \"%s\"\n", (u32) temp_s2);
            }
            arg0->unk4B8 = (s32) (arg0->unk4B8 & ~0x10);
            func_01B74(arg0, 0);
            return;
        }
        temp_a0_2 = arg0->unk18;
        if ((temp_a0_2 & 8) && ((var_v0_2 = temp_a0_2 & 0x10, ((temp_v1 & 0x62) == 0)) || (var_v0_2 = temp_a0_2 & 0x10, ((s8) arg0->unk2B0 != 0)))) {
            if ((var_v0_2 != 0) || !(temp_v1 & 0x100)) {
                sceInetPrintf("CHAT: Snd \"%S", (u32) (arg0 + 0x2B0));
                if (!(arg0->unk4B8 & 0x62)) {
                    sceInetPrintf(saved_reg_gp - 0x7FC8);
                }
                var_a0 = saved_reg_gp - 0x7FC4;
            } else {
                var_a0 = "CHAT: Snd ********\n";
            }
            sceInetPrintf(var_a0);
        }
        func_0CF60(arg0, NULL, &sp10);
        func_012A4(arg0, sp10);
        return;
    }
block_11:
    func_01B74(arg0, 0);
}

/* 0x016bc, 80 bytes */
s32 func_016BC(s8 *arg0, u32 arg1, u32 arg2) {
    s8 *var_a0;
    u32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (*var_a0 != 0) {
loop_1:
        if (var_a1 < arg2) {
            var_a0 += 1;
            if (*var_a0 == *var_a1) {
                var_a1 += 1;
                if (*var_a0 == 0) {
                    return 1;
                }
                goto loop_1;
            }
        }
        // Duplicate return node #5. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x0170c, 572 bytes */
void func_0170C(void (*arg0)(?, s32), s32 arg1) {
    u8 sp10;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    s8 *temp_s2;
    s8 *var_s1;
    u32 temp_a0_2;
    u32 temp_v0_2;
    void *var_s0_2;

    var_s0 = arg1 - 1;
    if (arg1 > 0) {
loop_2:
        temp_v0 = func_0CF94(arg0, &sp10, 0);
        if (temp_v0 != 0) {
            if (temp_v0 < 0) {
                func_0D7F4(arg0, "ERROR Serial");
                goto block_26;
            }
            temp_a0 = var_s0;
            if ((u32) arg0->unk4B0 >= (u32) (arg0 + 0x4AF)) {
                arg0->unk4B0 = (u32) (arg0 + 0x3B0);
            }
            temp_v0_2 = arg0->unk4B0;
            var_s0 -= 1;
            *temp_v0_2 = sp10;
            arg0->unk4B0 = (u32) (temp_v0_2 + 1);
            if (temp_a0 <= 0) {
                goto block_8;
            }
            goto loop_2;
        }
        goto block_8;
    }
block_8:
    var_s1 = arg0 + 0x3B0;
    if ((arg0->unk4B4 == -3) && ((u32) var_s1 < (u32) arg0->unk4B0)) {
loop_10:
        if ((arg0->unk2B0 == *var_s1) && (func_016BC(arg0 + 0x2B0, (u32) var_s1, arg0->unk4B0) != 0)) {
            if (arg0->unk18 & 8) {
                sceInetPrintf("CHAT: ->OK\n");
            }
            func_01B74(arg0, 0);
            if (arg0->unk1E8 == 2) {
                arg0->unk190C = 0U;
                if ((u32) var_s1 < (u32) arg0->unk4B0) {
loop_16:
                    temp_a0_2 = arg0->unk190C;
                    if (temp_a0_2 < 0x1FU) {
                        (arg0 + temp_a0_2)->unk1911 = (u8) *var_s1;
                        arg0->unk190C = (u32) (temp_a0_2 + 1);
                    }
                    var_s1 += 1;
                    if ((u32) var_s1 < (u32) arg0->unk4B0) {
                        goto loop_16;
                    }
                }
            }
        } else {
            var_s0_2 = arg0->unk4C8;
            if (var_s0_2 != NULL) {
loop_21:
                temp_s2 = var_s0_2 + 4;
                if ((var_s0_2->unk4 == *var_s1) && (func_016BC(temp_s2, (u32) var_s1, arg0->unk4B0) != 0)) {
                    if (arg0->unk18 & 8) {
                        sceInetPrintf("CHAT: ->ABORT\n");
                    }
                    func_0D824(arg0, saved_reg_gp - 0x7FC0, temp_s2);
block_26:
                    func_01B74(arg0, -2);
                    return;
                }
                var_s0_2 = var_s0_2->unk0;
                if (var_s0_2 == NULL) {
                    goto block_28;
                }
                goto loop_21;
            }
block_28:
            var_s1 += 1;
            if ((u32) var_s1 >= (u32) arg0->unk4B0) {

            } else {
                goto loop_10;
            }
        }
    }
}

/* 0x01948, 356 bytes */
void func_01948(void (*arg0)(?, s32)) {
    s32 sp18;
    s32 var_v0;
    s8 *temp_s1;

    if (*arg0->unk2AC == 0) {
        arg0->unk4B4 = 0;
        goto block_11;
    }
    arg0->unk4B4 = -3;
    arg0->unk2AC = func_00F40(arg0, arg0->unk2AC);
    if (!(arg0->unk4B8 & 4)) {
        temp_s1 = arg0 + 0x2B0;
        if (strcmp(saved_reg_gp - 0x7FB8, temp_s1) == 0) {
            var_v0 = arg0->unk4B8 | 8;
            goto block_7;
        }
        if (strcmp(saved_reg_gp - 0x7FB0, temp_s1) == 0) {
            var_v0 = arg0->unk4B8 | 0x10;
block_7:
            arg0->unk4B8 = var_v0;
        }
    }
    if (arg0->unk4B8 & 0x18) {
        func_01444(arg0);
        return;
    }
    if (arg0->unk2B0 == 0) {
block_11:
        func_01B74(arg0, 0);
        return;
    }
    if (arg0->unk18 & 8) {
        sceInetPrintf("CHAT: Rcv \"%S\"\n", (u32) (arg0 + 0x2B0));
    }
    arg0->unk4C0 = 1;
    arg0->unk4C4 = func_0C088(func_01AAC, arg0, arg0->unk4BC, saved_reg_gp - 0x7FD0, 0x11C);
    func_0CF60(arg0, &sp18, NULL);
    func_0170C(arg0, sp18);
}

/* 0x01aac, 200 bytes */
void func_01AAC(void (*arg0)(?, s32)) {
    s32 temp_v1;
    s8 temp_v1_2;

    arg0->unk4C4 = 0;
    if (arg0->unk4C0 != 0) {
        if (arg0->unk18 & 8) {
            sceInetPrintf("CHAT: ->TIMEOUT\n");
        }
        arg0->unk4C0 = 0;
        func_0D7F4(arg0, "TIMEOUT Chat");
        func_01B74(arg0, -1);
        return;
    }
    temp_v1 = arg0->unk4B8;
    arg0->unk4B8 = (s32) (temp_v1 & ~0xE0);
    if ((temp_v1 & 1) || ((temp_v1_2 = *arg0->unk2AC, (temp_v1_2 != 0x20)) && (temp_v1_2 != 9))) {
        func_01444(arg0);
        return;
    }
    func_01948(arg0);
}

/* 0x01b74, 728 bytes */
void func_01B74(void (*arg0)(?, s32), s32 arg1) {
    s32 sp10;
    ? *temp_s0;
    ? *var_a0;
    ? *var_a1_3;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s8 *temp_a0;
    s8 *temp_a0_2;
    s8 *temp_v0;
    s8 *var_a1;
    u32 var_a1_2;

    arg0->unk4C4 = func_0C22C(arg0->unk4C4, saved_reg_gp - 0x7FD0, 0x13E);
    if (arg1 == 0) {
        temp_v1 = arg0->unk4B4;
        if (temp_v1 == -3) {
            var_a1 = arg0->unk2AC;
            if (*var_a1 == 0x2D) {
                do {
                    temp_v0 = func_00F40(arg0, var_a1 + 1);
                    arg0->unk2AC = temp_v0;
                    var_a1 = temp_v0;
                } while (*temp_v0 == 0x2D);
            }
            if (*arg0->unk2AC != 0) {
                goto block_21;
            }
            goto block_23;
        }
        if (temp_v1 == -4) {
            temp_a0 = arg0->unk2AC;
            if (*temp_a0 == 0x2D) {
                arg0->unk2AC = (s8 *) (temp_a0 + 1);
                goto block_16;
            }
            if (arg0->unk4B8 & 0x60) {
                arg0->unk2AC = (s8 *) (temp_a0 + 1);
                if (arg0->unk18 & 8) {
                    var_a1_2 = saved_reg_gp - 0x7FA0;
                    if (arg0->unk4B8 & 0x20) {
                        var_a1_2 = saved_reg_gp - 0x7FA8;
                    }
                    sceInetPrintf("CHAT: %s\n", var_a1_2);
                }
                arg0->unk4B8 = (s32) (arg0->unk4B8 | 0x80);
                func_0CF60(arg0, NULL, &sp10);
                func_012A4(arg0, sp10);
                return;
            }
block_16:
            func_01948(arg0);
            return;
        }
        goto block_23;
    }
    if (arg1 == -1) {
        temp_a0_2 = arg0->unk2AC;
        if ((*temp_a0_2 == 0x2D) && (arg0->unk4B4 == -3)) {
            arg0->unk2AC = (s8 *) (temp_a0_2 + 1);
block_21:
            func_01444(arg0);
            return;
        }
        goto block_23;
    }
block_23:
    func_0CF54(arg0, NULL, NULL);
    var_a1_3 = arg0->unk4C8;
    if (var_a1_3 != NULL) {
        do {
            temp_s0 = *var_a1_3;
            if (var_a1_3 != NULL) {
                sceInetFreeMem(arg0 + 0x20, var_a1_3);
            }
            var_a1_3 = temp_s0;
        } while (var_a1_3 != NULL);
    }
    arg0->unk4C8 = NULL;
    arg0->unk4B4 = arg1;
    if (arg0->unk18 & 8) {
        sceInetPrintf(&D_11DE0, (u32) var_a1_3);
        temp_v0_2 = arg0->unk4B4;
        switch (temp_v0_2) {
        case 0:
            var_a0 = saved_reg_gp - 0x7F98;
block_35:
            sceInetPrintf(var_a0);
            break;
        case -1:
            var_a0 = saved_reg_gp - 0x7F94;
            goto block_35;
        case -2:
            var_a0 = saved_reg_gp - 0x7F8C;
            goto block_35;
        case -3:
            var_a0 = saved_reg_gp - 0x7F84;
            goto block_35;
        case -4:
            var_a0 = saved_reg_gp - 0x7F7C;
            goto block_35;
        }
        sceInetPrintf(saved_reg_gp - 0x7F74);
    }
    temp_v1_2 = arg0->unk4B4;
    var_a2 = -4;
    if (temp_v1_2 != -1) {
        if (temp_v1_2 < 0) {
            var_a2 = -7;
            if (temp_v1_2 != -2) {

            } else {
                var_a2 = -5;
            }
        } else {
            var_a2 = -7;
            if (temp_v1_2 == 0) {
                var_a2 = 0;
            }
        }
    }
    func_09204(arg0, arg0->unk2A8, var_a2);
}

/* 0x01e4c, 172 bytes */
s32 func_01E4C(void (*arg0)(?, s32), s8 *arg1, u32 arg2) {
    if (arg0->unk18 & 8) {
        sceInetPrintf(&D_11E0C);
    }
    if ((u32) (arg0->unk4B4 + 4) >= 2U) {
        arg0->unk4BC = 0x12C;
        arg0->unk2A8 = arg2;
        arg0->unk2AC = arg1;
        arg0->unk4B8 = 0;
        arg0->unk4B0 = (void *) (arg0 + 0x3B0);
        func_0CF54(arg0, func_0170C, func_012A4);
        func_01948(arg0);
    }
    return arg0->unk4B4;
}

/* 0x01f00, 1960 bytes */
void func_01F00(u32 arg0, s32 arg1, u8 *arg2, s32 arg4, s32 arg5) {
    u32 sp0;
    s32 sp4;
    ? sp8;
    s32 sp90;
    s32 sp94;
    ? sp98;
    ? sp128;
    ? sp1A8;
    s32 sp1B0;
    s32 sp1B4;
    ? sp1B8;
    s32 sp240;
    s32 sp244;
    ? sp248;
    ? sp2C8;
    ? *var_s0;
    ? *var_t6;
    ? *var_t7;
    ? *var_t7_2;
    ? *var_t8;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_12;
    s32 temp_v0_14;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_a3_6;
    s32 var_a3_7;
    s32 var_a3_8;
    s32 var_s1;
    s32 var_t0_5;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_t2_5;
    s32 var_t2_6;
    s32 var_t3_2;
    s32 var_t3_3;
    s32 var_t3_5;
    s32 var_t3_6;
    s32 var_t4;
    s32 var_t4_2;
    s32 var_t5;
    s32 var_t5_2;
    s32 var_t6_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_t1;
    u32 temp_t1_2;
    u32 temp_t3;
    u32 temp_v0_6;
    u32 var_s6;
    u32 var_s6_2;
    u32 var_s6_3;
    u32 var_s6_4;
    u32 var_s6_5;
    u32 var_s6_6;
    u32 var_s7;
    u32 var_s7_2;
    u32 var_s7_3;
    u32 var_s7_4;
    u32 var_s7_5;
    u32 var_s7_6;
    u32 var_t0;
    u32 var_t0_2;
    u32 var_t0_3;
    u32 var_t0_4;
    u32 var_t0_6;
    u32 var_t0_7;
    u32 var_t1;
    u32 var_t1_2;
    u32 var_t1_3;
    u32 var_t1_4;
    u32 var_t1_5;
    u32 var_t1_6;
    u32 var_t2;
    u32 var_t2_4;
    u32 var_t3;
    u32 var_t3_4;
    u8 temp_a0;
    void *temp_v0_11;
    void *temp_v0_13;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_9;
    void *temp_v1;

    var_t2 = 0;
    var_t3 = 0;
    var_t0 = 0;
    var_t1 = 0x80000000;
    var_a3 = 0;
    do {
        temp_v0 = *(&D_12EA0 + var_a3) - 1;
        if (temp_v0 & 0x20) {
            var_s6 = 0x80000000U >> temp_v0;
            var_s7 = 0;
        } else {
            var_s6 = 0U >> temp_v0;
            if ((temp_v0 << 0x1A) != 0) {
                var_s6 |= 0x80000000 << -temp_v0;
            }
            var_s7 = 0x80000000U >> temp_v0;
        }
        if (((arg5 & var_s7) | (arg4 & var_s6)) != 0) {
            var_t2 |= var_t0;
            var_t3 |= var_t1;
        }
        var_a3 += 1;
        var_t0 = (var_t0 >> 1) | (var_t1 << 0x1F);
        var_t1 = var_t1 >> 1;
    } while (var_a3 < 0x38);
    var_a3_2 = 0;
    sp0 = var_t3 >> 4;
    sp4 = 0;
    sp90 = ((var_t2 >> 8) | (var_t3 << 0x18)) & 0x0FFFFFFF;
    sp94 = (var_t3 >> 8) & 0;
    var_v0 = 0 * 8;
    do {
        temp_v0_2 = sp + var_v0;
        temp_t0 = temp_v0_2->unk0;
        temp_t1 = temp_v0_2->unk4;
        if (*(&D_12ED8 + var_a3_2) == 1) {
            var_v0_2 = ((temp_t0 >> 0x1B) | (temp_t1 << 5)) & 1;
            var_v1 = (temp_t1 >> 0x1B) & 0;
            var_a1 = (temp_t1 * 2) | (temp_t0 >> 0x1F);
            var_a0 = temp_t0 * 2;
        } else {
            var_v0_2 = ((temp_t0 >> 0x1A) | (temp_t1 << 6)) & 3;
            var_v1 = (temp_t1 >> 0x1A) & 0;
            var_a1 = (temp_t1 * 4) | (temp_t0 >> 0x1E);
            var_a0 = temp_t0 * 4;
        }
        temp_v0_3 = sp + ((var_a3_2 + 1) * 8);
        temp_v0_3->unk0 = (s32) ((var_v0_2 | var_a0) & 0x0FFFFFFF);
        temp_v0_3->unk4 = (s32) ((var_v1 | var_a1) & 0);
        temp_v0_4 = &sp90 + (var_a3_2 * 8);
        temp_t0_2 = temp_v0_4->unk0;
        temp_t1_2 = temp_v0_4->unk4;
        if (*(&D_12ED8 + var_a3_2) == 1) {
            var_v0_3 = ((temp_t0_2 >> 0x1B) | (temp_t1_2 << 5)) & 1;
            var_v1_2 = (temp_t1_2 >> 0x1B) & 0;
            var_a1_2 = (temp_t1_2 * 2) | (temp_t0_2 >> 0x1F);
            var_a0_2 = temp_t0_2 * 2;
        } else {
            var_v0_3 = ((temp_t0_2 >> 0x1A) | (temp_t1_2 << 6)) & 3;
            var_v1_2 = (temp_t1_2 >> 0x1A) & 0;
            var_a1_2 = (temp_t1_2 * 4) | (temp_t0_2 >> 0x1E);
            var_a0_2 = temp_t0_2 * 4;
        }
        temp_v0_5 = var_a3_2 + 1;
        temp_v1 = &sp90 + (temp_v0_5 * 8);
        temp_v1->unk0 = (s32) ((var_v0_3 | var_a0_2) & 0x0FFFFFFF);
        temp_v1->unk4 = (s32) ((var_v1_2 | var_a1_2) & 0);
        var_a3_2 = temp_v0_5;
        var_v0 = var_a3_2 * 8;
    } while (var_a3_2 < 0x10);
    var_t6 = &sp128;
    var_t8 = &sp98;
    var_t7 = &sp8;
    do {
        var_t2_2 = 0;
        var_t3_2 = 0;
        var_t0_2 = 0;
        var_t1_2 = 0x80000000;
        var_a3_3 = 0;
        temp_v0_6 = var_t8->unk0;
loop_19:
        temp_v0_7 = *(&D_12EE8 + var_a3_3) - 1;
        if (temp_v0_7 & 0x20) {
            var_s6_2 = 0x80000000U >> temp_v0_7;
            var_s7_2 = 0;
        } else {
            var_s6_2 = 0U >> temp_v0_7;
            if ((temp_v0_7 << 0x1A) != 0) {
                var_s6_2 |= 0x80000000 << -temp_v0_7;
            }
            var_s7_2 = 0x80000000U >> temp_v0_7;
        }
        if (((((var_t7->unk0 * 0x10) | ((var_t8->unk4 << 8) | (temp_v0_6 >> 0x18))) & var_s7_2) | ((0 | (temp_v0_6 << 8)) & var_s6_2)) != 0) {
            var_t2_2 |= var_t0_2;
            var_t3_2 |= var_t1_2;
        }
        var_a3_3 += 1;
        var_t0_2 = (var_t0_2 >> 1) | (var_t1_2 << 0x1F);
        var_t1_2 = var_t1_2 >> 1;
        if (var_a3_3 < 0x30) {
            goto loop_19;
        }
        var_t6->unk0 = var_t2_2;
        var_t6->unk4 = var_t3_2;
        var_t6 += 8;
        var_t8 += 8;
        var_t7 += 8;
    } while ((s32) var_t6 < (s32) &sp1A8);
    var_t4 = 0;
    var_t5 = 0;
    var_t0_3 = 0;
    var_t1_3 = 0x80000000;
    var_a3_4 = 0;
    do {
        temp_v0_8 = *(&D_12F18 + var_a3_4) - 1;
        if (temp_v0_8 & 0x20) {
            var_s6_3 = 0x80000000U >> temp_v0_8;
            var_s7_3 = 0;
        } else {
            var_s6_3 = 0U >> temp_v0_8;
            if ((temp_v0_8 << 0x1A) != 0) {
                var_s6_3 |= 0x80000000 << -temp_v0_8;
            }
            var_s7_3 = 0x80000000U >> temp_v0_8;
        }
        if (((arg1 & var_s7_3) | (arg0 & var_s6_3)) != 0) {
            var_t4 |= var_t0_3;
            var_t5 |= var_t1_3;
        }
        var_a3_4 += 1;
        var_t0_3 = (var_t0_3 >> 1) | (var_t1_3 << 0x1F);
        var_t1_3 = var_t1_3 >> 1;
    } while (var_a3_4 < 0x40);
    var_t7_2 = &sp248;
    var_t6_2 = 0;
    var_s1 = 8;
    var_s0 = &sp1B8;
    sp1B0 = var_t4 & 0;
    sp1B4 = var_t5 & ~0;
    sp240 = 0;
    sp244 = var_t4 << 0;
    do {
        var_t2_3 = 0;
        var_t3_3 = 0;
        var_t0_4 = 0;
        var_t1_4 = 0x80000000;
        temp_v0_9 = &sp240 + var_t6_2;
        temp_t4 = temp_v0_9->unk0;
        temp_t5 = temp_v0_9->unk4;
        var_a3_5 = 0;
        var_s0->unk0 = temp_t4;
        var_s0->unk4 = temp_t5;
loop_39:
        temp_v0_10 = *(&D_12F58 + var_a3_5) - 1;
        if (temp_v0_10 & 0x20) {
            var_s6_4 = 0x80000000U >> temp_v0_10;
            var_s7_4 = 0;
        } else {
            var_s6_4 = 0U >> temp_v0_10;
            if ((temp_v0_10 << 0x1A) != 0) {
                var_s6_4 |= 0x80000000 << -temp_v0_10;
            }
            var_s7_4 = 0x80000000U >> temp_v0_10;
        }
        if (((temp_t5 & var_s7_4) | (temp_t4 & var_s6_4)) != 0) {
            var_t2_3 |= var_t0_4;
            var_t3_3 |= var_t1_4;
        }
        var_a3_5 += 1;
        var_t0_4 = (var_t0_4 >> 1) | (var_t1_4 << 0x1F);
        var_t1_4 = var_t1_4 >> 1;
        temp_v0_11 = sp + var_s1;
        if (var_a3_5 < 0x30) {
            goto loop_39;
        }
        var_t4_2 = 0;
        var_t5_2 = 0;
        var_a3_6 = 0;
        var_t0_5 = 0x20;
        temp_t3 = var_t3_3 ^ temp_v0_11->unk124;
        var_t2_4 = ((u32) (var_t2_3 ^ temp_v0_11->unk120) >> 0x10) | (temp_t3 << 0x10);
        var_t3_4 = temp_t3 >> 0x10;
loop_48:
        temp_v1_2 = var_t2_4 & 0x3F;
        temp_a0 = *(&D_12FE8 + (((var_t2_4 & 0x20) | ((temp_v1_2 >> 1) & 0xF) | ((temp_v1_2 * 0x10) & 0x10)) + ((7 - var_a3_6) << 6)));
        var_t2_4 = (var_t2_4 >> 6) | (var_t3_4 << 0x1A);
        var_t3_4 = var_t3_4 >> 6;
        var_a3_6 += 1;
        if (var_t0_5 & 0x20) {
            var_v1_3 = temp_a0 << var_t0_5;
            var_v0_4 = 0;
        } else {
            var_v1_3 = 0 << var_t0_5;
            if ((var_t0_5 << 0x1A) != 0) {
                var_v1_3 |= temp_a0 >> -var_t0_5;
            }
            var_v0_4 = temp_a0 << var_t0_5;
        }
        var_t4_2 |= var_v0_4;
        var_t5_2 |= var_v1_3;
        var_t0_5 += 4;
        if (var_a3_6 < 8) {
            goto loop_48;
        }
        var_t2_5 = 0;
        var_t3_5 = 0;
        var_t0_6 = 0;
        var_t1_5 = 0x80000000;
        var_a3_7 = 0;
loop_55:
        temp_v0_12 = *(&D_12F88 + var_a3_7) - 1;
        if (temp_v0_12 & 0x20) {
            var_s6_5 = 0x80000000U >> temp_v0_12;
            var_s7_5 = 0;
        } else {
            var_s6_5 = 0U >> temp_v0_12;
            if ((temp_v0_12 << 0x1A) != 0) {
                var_s6_5 |= 0x80000000 << -temp_v0_12;
            }
            var_s7_5 = 0x80000000U >> temp_v0_12;
        }
        if (((var_t5_2 & var_s7_5) | (var_t4_2 & var_s6_5)) != 0) {
            var_t2_5 |= var_t0_6;
            var_t3_5 |= var_t1_5;
        }
        var_a3_7 += 1;
        var_t0_6 = (var_t0_6 >> 1) | (var_t1_5 << 0x1F);
        var_t1_5 = var_t1_5 >> 1;
        temp_v0_13 = &sp1B0 + var_t6_2;
        if (var_a3_7 < 0x20) {
            goto loop_55;
        }
        var_t6_2 += 8;
        var_s1 += 8;
        var_t7_2->unk0 = (s32) (temp_v0_13->unk0 ^ var_t2_5);
        var_t7_2->unk4 = (s32) (temp_v0_13->unk4 ^ var_t3_5);
        var_t7_2 += 8;
        var_s0 += 8;
    } while ((s32) var_t7_2 < (s32) &sp2C8);
    var_t2_6 = 0;
    var_t3_6 = 0;
    var_t0_7 = 0;
    var_t1_6 = 0x80000000;
    var_a3_8 = 0;
    do {
        temp_v0_14 = *(&D_12FA8 + var_a3_8) - 1;
        if (temp_v0_14 & 0x20) {
            var_s6_6 = 0x80000000U >> temp_v0_14;
            var_s7_6 = 0;
        } else {
            var_s6_6 = 0U >> temp_v0_14;
            if ((temp_v0_14 << 0x1A) != 0) {
                var_s6_6 |= 0x80000000 << -temp_v0_14;
            }
            var_s7_6 = 0x80000000U >> temp_v0_14;
        }
        if ((((sp2C4 | 0) & var_s7_6) | ((sp2C0 | (sp234 >> 0)) & var_s6_6)) != 0) {
            var_t2_6 |= var_t0_7;
            var_t3_6 |= var_t1_6;
        }
        var_a3_8 += 1;
        var_t0_7 = (var_t0_7 >> 1) | (var_t1_6 << 0x1F);
        var_t1_6 = var_t1_6 >> 1;
    } while (var_a3_8 < 0x40);
    arg2->unk0 = var_t2_6;
    arg2->unk4 = var_t3_6;
}

/* 0x026a8, 312 bytes */
void func_026A8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 sp18;
    u32 sp1C;
    s32 temp_a1;
    s32 temp_t1;
    s32 temp_t3;
    s32 var_a0;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t3;
    u32 temp_t0;
    u32 var_t2;
    u8 *var_v0;
    u8 temp_a0;
    u8 temp_a2;

    var_t2 = 0;
    var_t3 = 0;
    var_a3 = 0;
    do {
        temp_t3 = (var_t3 << 8) | (var_t2 >> 0x18);
        temp_a0 = *(arg0 + var_a3);
        var_a3 += 1;
        var_t2 = (var_t2 << 8) | temp_a0;
        var_t3 = temp_t3 | 0;
        var_a0 = 0;
    } while (var_a3 < 8);
    var_t0 = 0;
    var_t1 = 0;
    var_a3_2 = 0;
    var_v0 = arg1;
    do {
        temp_a2 = *var_v0;
        temp_a1 = ((s32) temp_a2 >> var_a3_2) | (var_a0 & 0xFF);
        temp_t0 = var_t0 | temp_a1;
        temp_t1 = var_t1 | (temp_a1 >> 0x1F);
        var_a0 = temp_a2 << (7 - var_a3_2);
        var_t1 = (temp_t1 << 8) | (temp_t0 >> 0x18);
        var_t0 = temp_t0 << 8;
        var_a3_2 += 1;
        var_v0 = arg1 + var_a3_2;
    } while (var_a3_2 < 7);
    func_01F00(var_t2, var_t3, &sp18, var_a3_2, var_t0 | (var_a0 & 0xFF), var_t1 | 0);
    var_a3_3 = 0;
    do {
        *((arg2 + 7) - var_a3_3) = sp18;
        var_a3_3 += 1;
        sp18 = ((u32) sp18 >> 8) | (sp1C << 0x18);
        sp1C = sp1C >> 8;
    } while (var_a3_3 < 8);
}

/* 0x027e0, 1692 bytes */
void func_027E0(void (*arg0)(?, s32), s32 arg1) {
    s32 sp10;
    ? *temp_s3;
    ? *temp_v0;
    ? *var_t4;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_t5;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s0;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 *temp_t3;
    u8 *var_a0;
    u8 *var_a0_16;
    u8 *var_t1;
    u8 var_v1;
    u8 var_v1_10;
    u8 var_v1_11;
    u8 var_v1_12;
    u8 var_v1_13;
    u8 var_v1_14;
    u8 var_v1_15;
    u8 var_v1_16;
    u8 var_v1_17;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;
    u8 var_v1_5;
    u8 var_v1_6;
    u8 var_v1_7;
    u8 var_v1_8;
    u8 var_v1_9;
    void *temp_s0;
    void *temp_s1;
    void *var_a0_10;
    void *var_a0_11;
    void *var_a0_12;
    void *var_a0_13;
    void *var_a0_14;
    void *var_a0_15;
    void *var_a0_2;
    void *var_a0_3;
    void *var_a0_4;
    void *var_a0_5;
    void *var_a0_6;
    void *var_a0_7;
    void *var_a0_8;
    void *var_a0_9;
    void *var_a1;

    temp_s1 = arg0 + 0x1858;
loop_1:
    if (temp_s1->unk10 == 0) {
        temp_s1->unk10 = 1;
        func_0C8A0(arg0, temp_s1);
        var_v0 = arg1 < 0xBC4;
        if (arg1 < 0) {
            func_0CF60(arg0, NULL, &arg1);
            var_v0 = arg1 < 0xBC4;
        }
        if (var_v0 == 0) {
            temp_s3 = arg0->unk674;
            if (temp_s3 != NULL) {
                var_s0 = -1;
                if (temp_s3->unk8 != 0xC021) {
                    var_s0 = arg0->unk588;
                }
                SetEventFlag(arg0->unkC, 0x80000U);
                func_0D300(&sp10);
                temp_v0 = temp_s3->unk0;
                arg0->unk674 = temp_v0;
                if (temp_v0 != NULL) {
                    temp_v0->unk4 = 0;
                } else {
                    arg0->unk678 = 0;
                }
                func_0D320(sp10);
                func_0C810(temp_s1);
                var_a2 = arg0->unk1858;
                temp_t5 = temp_s1->unk18;
                var_v0_2 = var_a2 & 0x1FFF;
                if ((arg0->unk209 == 0) || (var_v0_2 = var_a2 & 0x1FFF, (arg0->unk67C == 0))) {
                    *(temp_t5 + var_v0_2) = 0x7E;
                    var_a2 += 1;
                    arg0->unk67C = (s32) (arg0->unk67C + 1);
                }
                var_t4 = temp_s3->unkC;
                if (var_t4 != NULL) {
                    do {
                        var_t1 = var_t4->unk10;
                        var_t2 = var_t4->unk14 - var_t1;
                        var_v0_3 = var_t2 < 0x11;
                        if (var_t2 > 0) {
                            var_a1 = var_t1 + 0xF;
                            do {
                                temp_a0 = var_a2 & 0x1FFF;
                                if ((var_v0_3 == 0) && (temp_t3 = temp_t5 + temp_a0, (((0x2000 - temp_a0) < 0x21) == 0))) {
                                    var_v1 = *var_t1;
                                    var_a0 = temp_t3;
                                    if (((u32) (var_v1 - 0x7D) < 2U) || (!(var_v1 & 0xE0) && (var_s0 & (1 << var_v1)))) {
                                        *temp_t3 = 0x7D;
                                        var_a0 = temp_t3 + 1;
                                        var_v1 ^= 0x20;
                                    }
                                    var_a0->unk0 = var_v1;
                                    var_v1_2 = var_a1->unk-E;
                                    var_a0_2 = var_a0 + 1;
                                    if (((u32) (var_v1_2 - 0x7D) < 2U) || (!(var_v1_2 & 0xE0) && (var_s0 & (1 << var_v1_2)))) {
                                        var_a0->unk1 = 0x7D;
                                        var_a0_2 += 1;
                                        var_v1_2 ^= 0x20;
                                    }
                                    var_a0_2->unk0 = var_v1_2;
                                    var_v1_3 = var_a1->unk-D;
                                    var_a0_3 = var_a0_2 + 1;
                                    if (((u32) (var_v1_3 - 0x7D) < 2U) || (!(var_v1_3 & 0xE0) && (var_s0 & (1 << var_v1_3)))) {
                                        var_a0_2->unk1 = 0x7D;
                                        var_a0_3 += 1;
                                        var_v1_3 ^= 0x20;
                                    }
                                    var_a0_3->unk0 = var_v1_3;
                                    var_v1_4 = var_a1->unk-C;
                                    var_a0_4 = var_a0_3 + 1;
                                    if (((u32) (var_v1_4 - 0x7D) < 2U) || (!(var_v1_4 & 0xE0) && (var_s0 & (1 << var_v1_4)))) {
                                        var_a0_3->unk1 = 0x7D;
                                        var_a0_4 += 1;
                                        var_v1_4 ^= 0x20;
                                    }
                                    var_a0_4->unk0 = var_v1_4;
                                    var_v1_5 = var_a1->unk-B;
                                    var_a0_5 = var_a0_4 + 1;
                                    if (((u32) (var_v1_5 - 0x7D) < 2U) || (!(var_v1_5 & 0xE0) && (var_s0 & (1 << var_v1_5)))) {
                                        var_a0_4->unk1 = 0x7D;
                                        var_a0_5 += 1;
                                        var_v1_5 ^= 0x20;
                                    }
                                    var_a0_5->unk0 = var_v1_5;
                                    var_v1_6 = var_a1->unk-A;
                                    var_a0_6 = var_a0_5 + 1;
                                    if (((u32) (var_v1_6 - 0x7D) < 2U) || (!(var_v1_6 & 0xE0) && (var_s0 & (1 << var_v1_6)))) {
                                        var_a0_5->unk1 = 0x7D;
                                        var_a0_6 += 1;
                                        var_v1_6 ^= 0x20;
                                    }
                                    var_a0_6->unk0 = var_v1_6;
                                    var_v1_7 = var_a1->unk-9;
                                    var_a0_7 = var_a0_6 + 1;
                                    if (((u32) (var_v1_7 - 0x7D) < 2U) || (!(var_v1_7 & 0xE0) && (var_s0 & (1 << var_v1_7)))) {
                                        var_a0_6->unk1 = 0x7D;
                                        var_a0_7 += 1;
                                        var_v1_7 ^= 0x20;
                                    }
                                    var_a0_7->unk0 = var_v1_7;
                                    var_v1_8 = var_a1->unk-8;
                                    var_a0_8 = var_a0_7 + 1;
                                    if (((u32) (var_v1_8 - 0x7D) < 2U) || (!(var_v1_8 & 0xE0) && (var_s0 & (1 << var_v1_8)))) {
                                        var_a0_7->unk1 = 0x7D;
                                        var_a0_8 += 1;
                                        var_v1_8 ^= 0x20;
                                    }
                                    var_a0_8->unk0 = var_v1_8;
                                    var_v1_9 = var_a1->unk-7;
                                    var_a0_9 = var_a0_8 + 1;
                                    if (((u32) (var_v1_9 - 0x7D) < 2U) || (!(var_v1_9 & 0xE0) && (var_s0 & (1 << var_v1_9)))) {
                                        var_a0_8->unk1 = 0x7D;
                                        var_a0_9 += 1;
                                        var_v1_9 ^= 0x20;
                                    }
                                    var_a0_9->unk0 = var_v1_9;
                                    var_v1_10 = var_a1->unk-6;
                                    var_a0_10 = var_a0_9 + 1;
                                    if (((u32) (var_v1_10 - 0x7D) < 2U) || (!(var_v1_10 & 0xE0) && (var_s0 & (1 << var_v1_10)))) {
                                        var_a0_9->unk1 = 0x7D;
                                        var_a0_10 += 1;
                                        var_v1_10 ^= 0x20;
                                    }
                                    var_a0_10->unk0 = var_v1_10;
                                    var_v1_11 = var_a1->unk-5;
                                    var_a0_11 = var_a0_10 + 1;
                                    if (((u32) (var_v1_11 - 0x7D) < 2U) || (!(var_v1_11 & 0xE0) && (var_s0 & (1 << var_v1_11)))) {
                                        var_a0_10->unk1 = 0x7D;
                                        var_a0_11 += 1;
                                        var_v1_11 ^= 0x20;
                                    }
                                    var_a0_11->unk0 = var_v1_11;
                                    var_v1_12 = var_a1->unk-4;
                                    var_a0_12 = var_a0_11 + 1;
                                    if (((u32) (var_v1_12 - 0x7D) < 2U) || (!(var_v1_12 & 0xE0) && (var_s0 & (1 << var_v1_12)))) {
                                        var_a0_11->unk1 = 0x7D;
                                        var_a0_12 += 1;
                                        var_v1_12 ^= 0x20;
                                    }
                                    var_a0_12->unk0 = var_v1_12;
                                    var_v1_13 = var_a1->unk-3;
                                    var_a0_13 = var_a0_12 + 1;
                                    if (((u32) (var_v1_13 - 0x7D) < 2U) || (!(var_v1_13 & 0xE0) && (var_s0 & (1 << var_v1_13)))) {
                                        var_a0_12->unk1 = 0x7D;
                                        var_a0_13 += 1;
                                        var_v1_13 ^= 0x20;
                                    }
                                    var_a0_13->unk0 = var_v1_13;
                                    var_v1_14 = var_a1->unk-2;
                                    var_a0_14 = var_a0_13 + 1;
                                    if (((u32) (var_v1_14 - 0x7D) < 2U) || (!(var_v1_14 & 0xE0) && (var_s0 & (1 << var_v1_14)))) {
                                        var_a0_13->unk1 = 0x7D;
                                        var_a0_14 += 1;
                                        var_v1_14 ^= 0x20;
                                    }
                                    var_a0_14->unk0 = var_v1_14;
                                    var_v1_15 = var_a1->unk-1;
                                    var_a0_15 = var_a0_14 + 1;
                                    if (((u32) (var_v1_15 - 0x7D) < 2U) || (!(var_v1_15 & 0xE0) && (var_s0 & (1 << var_v1_15)))) {
                                        var_a0_14->unk1 = 0x7D;
                                        var_a0_15 += 1;
                                        var_v1_15 ^= 0x20;
                                    }
                                    var_a0_15->unk0 = var_v1_15;
                                    var_v1_16 = var_a1->unk0;
                                    var_a0_16 = var_a0_15 + 1;
                                    if (((u32) (var_v1_16 - 0x7D) < 2U) || (!(var_v1_16 & 0xE0) && (var_s0 & (1 << var_v1_16)))) {
                                        var_a0_15->unk1 = 0x7D;
                                        var_a0_16 += 1;
                                        var_v1_16 ^= 0x20;
                                    }
                                    *var_a0_16 = var_v1_16;
                                    var_a1 += 0x10;
                                    var_t1 += 0x10;
                                    var_a2 += (var_a0_16 + 1) - temp_t3;
                                    var_t2 -= 0x10;
                                } else {
                                    var_v1_17 = *var_t1;
                                    var_a1 += 1;
                                    var_t1 += 1;
                                    var_t2 -= 1;
                                    if (((u32) (var_v1_17 - 0x7D) < 2U) || ((var_v0_4 = var_a2 & 0x1FFF, ((var_v1_17 & 0xE0) == 0)) && (var_v0_4 = var_a2 & 0x1FFF, ((var_s0 & (1 << var_v1_17)) != 0)))) {
                                        *(temp_t5 + (var_a2 & 0x1FFF)) = 0x7D;
                                        var_a2 += 1;
                                        var_v1_17 ^= 0x20;
                                        var_v0_4 = var_a2 & 0x1FFF;
                                    }
                                    *(temp_t5 + var_v0_4) = var_v1_17;
                                    var_a2 += 1;
                                }
                                var_v0_3 = var_t2 < 0x11;
                            } while (var_t2 > 0);
                        }
                        var_t4 = var_t4->unk0;
                    } while (var_t4 != NULL);
                }
                temp_a2 = var_a2 + 1;
                *(temp_t5 + (var_a2 & 0x1FFF)) = 0x7E;
                temp_v1 = arg0->unk1858;
                arg0->unk1858 = (s32) (temp_a2 & 0x1FFF);
                temp_s1->unk8 = (s32) (temp_s1->unk8 + (temp_a2 - temp_v1));
                func_0C858(temp_s1);
                func_0C8A0(arg0, temp_s1);
                temp_s0 = arg0 + 0x20;
                arg0->unk1DC = (s32) (arg0->unk1DC + 1);
                func_0D610(temp_s0, temp_s3->unkC);
                if (temp_s3 != NULL) {
                    sceInetFreeMem(temp_s0, temp_s3);
                }
                temp_s1->unk10 = 0;
                arg1 = -1;
                goto loop_1;
            }
        }
        temp_s1->unk10 = 0;
    }
}

/* 0x02e7c, 1108 bytes */
void func_02E7C(void (*arg0)(?, s32), u8 arg1, ? *arg2) {
    s32 sp10;
    ? *temp_a1_2;
    ? *temp_v0;
    ? *temp_v0_11;
    ? *temp_v0_12;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_8;
    ? *var_s0;
    ? *var_s2;
    s32 temp_a3;
    s32 temp_v1_3;
    s32 var_v1;
    u32 var_a1;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 temp_s0;
    u8 temp_v1_2;
    u8 var_s3;
    void *temp_a0_2;
    void *temp_s5;
    void *temp_s6;
    void *temp_v0_10;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_9;
    void *temp_v1;
    void *var_a0;
    void *var_a0_2;
    void *var_a2;

    var_s3 = arg1;
    var_s2 = arg2;
    temp_s6 = arg0 + 0x544;
    temp_s5 = arg0 + 0x4CC;
    if (!(arg0->unk1D8->unk34 & 0x100)) {
        if ((var_s3 == 0x21) && (temp_s5->unk3C & 4)) {
            temp_a0 = var_s2->unk10;
            temp_s0 = (temp_a0->unk0 & 0xF) * 4;
            if ((var_s2->unk14 - temp_a0) >= 0x28) {
                if (temp_a0[9] == 6) {
                    temp_v0 = func_0D5D8(arg0 + 0x20, temp_s0);
                    var_a2 = (void *)0x91;
                    if (temp_v0 == NULL) {
                        var_a1 = saved_reg_gp - 0x7F70;
                        goto block_21;
                    }
                    temp_v0->unk0 = var_s2;
                    var_s2->unk4 = temp_v0;
                    func_0B190(var_s2->unk10, temp_v0->unk14, (s32) temp_s0);
                    temp_v0->unk14 = (u8 *) (temp_v0->unk14 + temp_s0);
                    var_s2->unk10 = (u8 *) (var_s2->unk10 + temp_s0);
                    var_s2 = temp_v0;
                    var_s3 = func_0A1E0(arg0, var_s2, temp_s5->unk4F) & 0xFFFF;
                    goto block_8;
                }
                goto block_9;
            }
block_8:
            goto block_9;
        }
block_9:
        if (var_s3 == 0x2D) {
            arg0->unk182C = (s32) (arg0->unk182C + 1);
        } else if (var_s3 == 0x2F) {
            arg0->unk1830 = (s32) (arg0->unk1830 + 1);
        }
        goto block_13;
    }
block_13:
    temp_a3 = arg0->unk18;
    if (temp_a3 & 0x20) {
        func_0F9DC(saved_reg_gp - 0x7F68, var_s3, var_s2, temp_a3);
    }
    temp_a0_2 = arg0 + 0x20;
    if (arg0->unk1D8->unk34 & 0x100) {
        temp_v0_2 = func_0D5D8(temp_a0_2, 2U);
        if (temp_v0_2 == NULL) {
            var_a1 = saved_reg_gp - 0x7F70;
            var_a2 = (void *)0xB6;
            goto block_21;
        }
        temp_v0_2->unk0 = var_s2;
        var_s2->unk4 = temp_v0_2;
        var_s2 = temp_v0_2;
        temp_v1 = var_s2->unk14;
        temp_v1->unk0 = (s8) (var_s3 >> 8);
        temp_v1->unk1 = var_s3;
        var_s2->unk14 = (void *) (temp_v1 + 2);
        goto block_34;
    }
    temp_v0_3 = func_0D5D8(temp_a0_2, 4U);
    var_a2 = (void *)0xBB;
    if (temp_v0_3 == NULL) {
        var_a1 = saved_reg_gp - 0x7F70;
block_21:
        sceInetPrintf("# ERR # %s:%d: %s\n", var_a1, var_a2, "dll_snd - no space for header");
        var_a0 = arg0 + 0x20;
        goto block_47;
    }
    temp_v0_3->unk0 = var_s2;
    var_s2->unk4 = temp_v0_3;
    var_s2 = temp_v0_3;
    if (!(temp_s6->unk3C & 0x100) || (var_s3 == 0xC021)) {
        temp_v0_4 = var_s2->unk14;
        temp_v0_4->unk0 = 0xFFU;
        temp_v0_5 = temp_v0_4 + 1;
        var_s2->unk14 = temp_v0_5;
        temp_v0_4->unk1 = 3;
        var_s2->unk14 = (void *) (temp_v0_5 + 1);
    }
    if (!(temp_s6->unk3C & 0x80) || (var_a0_2 = arg0 + 0x20, ((var_s3 & 0xFF00) != 0))) {
        temp_v0_6 = var_s2->unk14;
        temp_v0_6->unk0 = (u8) ((s32) var_s3 >> 8);
        var_s2->unk14 = (void *) (temp_v0_6 + 1);
        var_a0_2 = arg0 + 0x20;
    }
    temp_v0_7 = var_s2->unk14;
    temp_v0_7->unk0 = var_s3;
    var_s2->unk14 = (void *) (temp_v0_7 + 1);
    temp_v0_8 = func_0D5D8(var_a0_2, 2U, 0xBB);
    var_v1 = 0xFFFF;
    if (temp_v0_8 == NULL) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0xC3, "dll_snd - no space for tailer");
        var_a0 = arg0 + 0x20;
        goto block_47;
    }
    var_s0 = var_s2;
loop_31:
    temp_a1 = var_s0->unk10;
    temp_a1_2 = var_s0->unk0;
    var_v1 = func_0BA50(var_v1 & 0xFFFF, temp_a1, var_s0->unk14 - temp_a1);
    if (temp_a1_2 != NULL) {
        var_s0 = temp_a1_2;
        goto loop_31;
    }
    temp_v0_8->unk4 = var_s0;
    var_s0->unk0 = temp_v0_8;
    temp_v0_9 = temp_v0_8->unk14;
    temp_v1_2 = ~var_v1;
    temp_v0_9->unk0 = temp_v1_2;
    temp_v0_10 = temp_v0_9 + 1;
    temp_v0_8->unk14 = temp_v0_10;
    temp_v0_9->unk1 = (s8) (temp_v1_2 >> 8);
    temp_v0_8->unk14 = (void *) (temp_v0_10 + 1);
block_34:
    temp_v0_11 = sceInetAllocMem(arg0 + 0x20, (? *)0x10);
    if (temp_v0_11 == NULL) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0xD1, "dll_snd - no space for buf");
        var_a0 = arg0 + 0x20;
block_47:
        func_0D610(var_a0, var_s2);
    } else {
        temp_v0_11->unkC = var_s2;
        temp_v0_11->unk8 = (s32) var_s3;
        func_0D300(&sp10);
        temp_v0_12 = arg0->unk678;
        temp_v0_11->unk4 = temp_v0_12;
        if (temp_v0_12 != NULL) {
            *temp_v0_12 = temp_v0_11;
        } else {
            arg0->unk674 = temp_v0_11;
        }
        temp_v0_11->unk0 = NULL;
        arg0->unk678 = temp_v0_11;
        func_0D320(sp10);
        temp_v1_3 = arg0->unk1E8;
        if (temp_v1_3 == 1) {
            func_09204(arg0, 1U, 0);
            return;
        }
        if ((temp_v1_3 > 0) && (temp_v1_3 < 9) && (temp_v1_3 >= 4)) {
            if (arg0->unk1D8->unk34 & 0x100) {
                func_11520(arg0);
                return;
            }
            func_027E0(arg0, -1);
        }
    }
}

/* 0x032d0, 1272 bytes */
void func_032D0(void (*arg0)(?, s32), ? *arg1) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *var_a1;
    ? *var_s0;
    ? var_a2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s3;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a2_2;
    u8 *temp_a2_3;
    u8 *temp_a3_2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 var_s2;
    void *temp_s4;

    var_s0 = arg1;
    arg0->unk1E0 = (s32) (arg0->unk1E0 + 1);
    temp_a1 = var_s0->unk10;
    temp_a2 = var_s0->unk14 - temp_a1;
    if (temp_a2 < 2) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0xF8, "dll_rcv - bad len");
        goto block_54;
    }
    if (arg0->unk1D8->unk34 & 0x100) {
        var_s0->unk10 = (u8 *) (temp_a1 + 2);
        var_s2 = (temp_a1->unk0 << 8) | temp_a1[1];
        goto block_16;
    }
    if ((func_0BA50(0xFFFF, temp_a1, temp_a2) & 0xFFFF) != 0xF0B8) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0x101, "dll_rcv - bad fcs");
        goto block_54;
    }
    temp_a0 = var_s0->unk10;
    var_s0->unk14 = (s32) (var_s0->unk14 - 2);
    if (temp_a0->unk0 == 0xFF) {
        temp_v1 = temp_a0 + 2;
        if (temp_a0[1] == 3) {
            var_s0->unk10 = temp_v1;
            if ((var_s0->unk14 - temp_v1) < 0) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0x10C, "dll_rcv - bad adr/ctl");
                goto block_54;
            }
        }
    }
    temp_v1_2 = var_s0->unk10;
    temp_a0_2 = temp_v1_2 + 1;
    if ((var_s0->unk14 - temp_v1_2) <= 0) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0x10E, "dll_rcv - no proto high");
        goto block_54;
    }
    var_s2 = temp_v1_2->unk0;
    var_s0->unk10 = temp_a0_2;
    if (!(var_s2 & 1)) {
        if ((var_s0->unk14 - temp_a0_2) <= 0) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0x111, "dll_rcv - no proto low");
            goto block_54;
        }
        var_s0->unk10 = (u8 *) (temp_v1_2 + 2);
        var_s2 = (var_s2 << 8) | temp_v1_2[1];
        goto block_16;
    }
block_16:
    temp_s3 = var_s0->unk14 - var_s0->unk10;
    temp_s4 = arg0 + 0x20;
    if (temp_s3 < 0x41) {
        temp_v0 = func_0D5D8(temp_s4, (u8) temp_s3);
        if (temp_v0 != NULL) {
            func_0B190(var_s0->unk10, temp_v0->unk14, temp_s3);
            temp_v0->unk14 = &temp_v0->unk14[temp_s3];
            func_0D610(temp_s4, var_s0);
            var_s0 = temp_v0;
        }
    }
    temp_a3 = arg0->unk18;
    if (temp_a3 & 0x20) {
        func_0F9DC(saved_reg_gp - 0x7F64, var_s2, var_s0, temp_a3);
    }
    func_09130(arg0);
    switch (var_s2) {                               // irregular
    case 0xC021:
        var_s0 = func_05C38(arg0, var_s0);
block_52:
        if (var_s0 != NULL) {
            func_0D610(arg0 + 0x20, var_s0);
            return;
        }
        return;
    case 0xC023:
        var_s0 = func_08A5C(arg0, var_s0);
        goto block_52;
    case 0xC223:
        var_s0 = func_006C8(arg0, var_s0);
        goto block_52;
    case 0x8021:
        var_s0 = func_045BC(arg0, var_s0);
        goto block_52;
    case 0x2D:
    case 0x2F:
        if (arg0->unk4E0 & 4) {
            if (var_s2 == 0x2D) {
                arg0->unk1834 = (s32) (arg0->unk1834 + 1);
            } else if (var_s2 == 0x2F) {
                arg0->unk1838 = (s32) (arg0->unk1838 + 1);
            }
            temp_v0_2 = func_0A914(arg0, var_s0, var_s2 & 0xFFFF);
            if (temp_v0_2 != NULL) {
                var_a1 = temp_v0_2;
                var_a2 = 0;
block_48:
                var_s0 = NULL;
                func_0D654(arg0, var_a1, var_a2);
                goto block_52;
            }
        } else {
        default:
            temp_v0_3 = func_0D5D8(arg0 + 0x20, (var_s0->unk14 - var_s0->unk10) + 6);
            if (temp_v0_3 == NULL) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F70, (void *)0x14E, "dll_rcv - no space for PROTREJ");
block_54:
                arg0->unk1E4 = (s32) (arg0->unk1E4 + 1);
            } else {
                temp_a0_3 = temp_v0_3->unk14;
                temp_a0_3->unk0 = 8;
                temp_a0_4 = temp_a0_3 + 1;
                temp_v0_3->unk14 = temp_a0_4;
                temp_a2_2 = temp_a0_4 + 1;
                temp_v0_4 = arg0->unk670 + 1;
                arg0->unk670 = temp_v0_4;
                temp_a0_3[1] = temp_v0_4;
                temp_v0_3->unk14 = temp_a2_2;
                temp_a1_2 = temp_a0_4 + 5;
                temp_v0_5 = ((u16) var_s0->unk14 - (u16) var_s0->unk10) + 6;
                temp_a0_4[1] = (u8) (temp_v0_5 >> 8);
                temp_a2_2[1] = temp_v0_5;
                temp_a2_3 = temp_a0_4 + 3;
                temp_v0_3->unk14 = temp_a2_3;
                temp_a0_4[3] = (u8) (var_s2 >> 8);
                temp_a2_3[1] = var_s2;
                temp_v0_3->unk14 = temp_a1_2;
                temp_a0_5 = var_s0->unk10;
                func_0B190(temp_a0_5, temp_a1_2, var_s0->unk14 - temp_a0_5);
                temp_a3_2 = var_s0->unk10;
                temp_v0_3->unk14 = &temp_v0_3->unk14[var_s0->unk14 - temp_a3_2];
                func_02E7C(arg0, 0xC021U, temp_v0_3, temp_a3_2);
            }
            goto block_52;
        }
        break;
    case 0x21:
        var_a1 = var_s0;
        var_a2 = 1;
        goto block_48;
    }
}

/* 0x037c8, 760 bytes */
void func_037C8(void (*arg0)(?, s32), s32 arg1) {
    ? *temp_a0;
    ? *temp_a1;
    ? *temp_v0_2;
    ? *temp_v0_8;
    ? *temp_v1_3;
    ? *temp_v1_4;
    ? *temp_v1_5;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s3;
    u32 temp_a2;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u32 temp_v0_7;
    u32 temp_v1_6;
    u32 var_v0;
    u8 var_s0;
    void *temp_s2;

    temp_s2 = arg0 + 0x183C;
    if (temp_s2->unk10 == 0) {
        temp_s2->unk10 = 1;
        var_s3 = arg1 - 1;
        if (arg1 > 0) {
loop_3:
            temp_s0 = temp_s2->unk8;
            func_0CACC(arg0, temp_s2);
            temp_v0 = temp_s2->unk8;
            if (temp_v0 != 0) {
                temp_s3 = var_s3 + (temp_v0 - temp_s0);
                func_0C810(temp_s2);
                temp_v1 = temp_s2->unk4;
                var_s0 = *(temp_s2->unk18 + temp_v1);
                temp_s2->unk4 = (s32) ((temp_v1 + 1) & 0x1FFF);
                temp_s2->unk8 = (s32) (temp_s2->unk8 - 1);
                func_0C858(temp_s2);
                if ((arg0->unk68C == NULL) && (temp_v0_2 = func_0D5D8(arg0 + 0x20, 0x5E2U), arg0->unk68C = temp_v0_2, (temp_v0_2 == NULL))) {
                    if (arg0->unk18 & 2) {
                        sceInetPrintf(&D_11F30);
                    }
                } else {
                    temp_v1_2 = var_s0 & 0xFF;
                    if (arg0->unk680 == 0) {
                        if ((var_s0 & 0xFF) == 0x7E) {
                            goto block_10;
                        }
                    } else if (temp_v1_2 == 0x7E) {
                        temp_a1 = arg0->unk68C;
                        if ((u32) temp_a1->unk10 < (u32) temp_a1->unk14) {
                            arg0->unk68C = NULL;
                            func_032D0(arg0, temp_a1);
                        }
block_10:
                        arg0->unk684 = 0;
                        arg0->unk688 = 0x7E;
                        arg0->unk680 = (s32) (arg0->unk680 + 1);
                    } else if (temp_v1_2 == 0x7D) {
                        arg0->unk684 = (s32) (arg0->unk684 + 1);
                    } else {
                        temp_a0 = arg0->unk68C;
                        temp_a2 = temp_a0->unk8;
                        if ((u32) temp_a0->unk14 < (u32) (temp_a2 + 0x5E2)) {
                            if (arg0->unk684 != 0) {
                                var_s0 ^= 0x20;
                            }
                            temp_a1_2 = arg0->unk688;
                            temp_v0_3 = var_s0 & 0xFF;
                            switch (temp_a1_2) {    // irregular
                            case 0x7E:
                                if (temp_v0_3 == 0xFF) {
                                    arg0->unk688 = 0xFF;
                                } else {
                                    if (var_s0 & 1) {
                                        var_v0 = temp_a2 + 3;
                                    } else {
                                        var_v0 = temp_a2 + 2;
                                    }
                                    temp_a0->unk10 = var_v0;
                                    temp_a0->unk14 = (u32) temp_a0->unk10;
block_32:
                                    arg0->unk688 = 0;
                                }
                            default:
block_33:
                                temp_v1_3 = arg0->unk68C;
                                temp_v0_4 = temp_v1_3->unk14;
                                *temp_v0_4 = var_s0;
                                temp_v1_3->unk14 = (u32) (temp_v0_4 + 1);
                                arg0->unk684 = 0;
                                break;
                            case 0xFF:
                                if (temp_v0_3 == 3) {
                                    arg0->unk688 = 3;
                                    goto block_33;
                                }
                                goto block_34;
                            case 0x3:
                                if (var_s0 & 1) {
                                    temp_v0_5 = temp_a0->unk10 + 1;
                                    temp_a0->unk10 = temp_v0_5;
                                    temp_a0->unk14 = temp_v0_5;
                                    temp_v1_4 = arg0->unk68C;
                                    temp_v0_6 = temp_v1_4->unk14;
                                    *temp_v0_6 = 0xFF;
                                    temp_v1_4->unk14 = (u32) (temp_v0_6 + 1);
                                    temp_v1_5 = arg0->unk68C;
                                    temp_v0_7 = temp_v1_5->unk14;
                                    *temp_v0_7 = (s8) temp_a1_2;
                                    temp_v1_5->unk14 = (u32) (temp_v0_7 + 1);
                                }
                                goto block_32;
                            }
                        } else {
block_34:
                            temp_v0_8 = arg0->unk68C;
                            temp_v1_6 = temp_v0_8->unk8;
                            temp_v0_8->unk14 = temp_v1_6;
                            temp_v0_8->unk10 = temp_v1_6;
                            arg0->unk680 = 0;
                        }
                    }
                }
                var_s3 = temp_s3 - 1;
                if (temp_s3 > 0) {
                    goto loop_3;
                }
            }
        }
        temp_s2->unk10 = 0;
    }
}

/* 0x03ac0, 120 bytes */
void func_03AC0(void (*arg0)(?, s32)) {
    s32 temp_a1;
    void (*var_a1)(?, s32);
    void (*var_a2)(?, s32);

    temp_a1 = arg0->unk66C;
    if (!(temp_a1 & 1)) {
        arg0->unk66C = (s32) (temp_a1 | 1);
        arg0->unk688 = 0;
        arg0->unk684 = 0;
        arg0->unk680 = 0;
        arg0->unk67C = 0;
        var_a1 = NULL;
        if (arg0->unk1D8->unk34 & 0x100) {
            var_a2 = NULL;
        } else {
            var_a1 = func_037C8;
            var_a2 = func_027E0;
        }
        func_0CF54(var_a1, var_a2);
    }
}

/* 0x03b38, 180 bytes */
void func_03B38(void (*arg0)(?, s32)) {
    ? *temp_s1;
    ? *var_s0;
    s32 temp_v1;
    void *temp_s2;

    temp_v1 = arg0->unk66C;
    if (temp_v1 & 1) {
        arg0->unk66C = (s32) (temp_v1 & ~1);
        func_0CF54(NULL, NULL);
        var_s0 = arg0->unk674;
        temp_s2 = arg0 + 0x20;
        if (var_s0 != NULL) {
            do {
                temp_s1 = var_s0->unk0;
                func_0D610(temp_s2, var_s0->unkC);
                if (var_s0 != NULL) {
                    sceInetFreeMem(temp_s2, var_s0);
                }
                var_s0 = temp_s1;
            } while (var_s0 != NULL);
        }
        arg0->unk678 = 0;
        arg0->unk674 = NULL;
        func_0D610(arg0 + 0x20, arg0->unk68C);
        arg0->unk68C = NULL;
    }
}

/* 0x03bf0, 1076 bytes */
void func_03BF0(void (*arg0)(?, s32), u8 *arg1, u8 arg2, u8 arg3, s32 arg4, s32 arg5) {
    ? *temp_v0;
    s32 temp_v0_12;
    s32 temp_v0_15;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a0_5;
    u32 temp_v1;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a1_3;
    u8 *temp_a1_4;
    u8 *temp_a1_5;
    u8 *temp_a1_6;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    u8 *temp_v0_2;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v1_10;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_7;
    u8 *temp_v1_8;
    u8 *temp_v1_9;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v0_2;
    u8 temp_a3;
    u8 temp_t0;
    u8 temp_v1_6;
    u8 var_a3;
    void *temp_a2;
    void *temp_v0_9;

    temp_v0 = func_0D5D8(arg0 + 0x20, func_0D954());
    if (temp_v0 == NULL) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F60, (void *)0x1B, "ipcp_snd - no space");
        return;
    }
    temp_v0_2 = temp_v0->unk14;
    temp_v0_2->unk0 = arg2;
    temp_v0->unk14 = (u8 *) (temp_v0_2 + 1);
    temp_v0_3 = arg2 & 0xFF;
    switch (temp_v0_3) {
    case 1:
        temp_a2 = arg0 + 0x4CC;
        temp_a1 = temp_v0->unk14;
        temp_v0_4 = arg0->unk530 + 1;
        arg0->unk530 = temp_v0_4;
        temp_a1->unk0 = (u8) temp_v0_4;
        temp_a1_2 = temp_a1 + 1;
        temp_v0->unk14 = temp_a1_2;
        temp_a1[1] = 0;
        temp_a1_2[1] = 0;
        temp_v0->unk14 = (u8 *) (temp_a1_2 + 2);
        if (temp_a2->unk14 & 8) {
            temp_a1_2[2] = 3;
            temp_v0->unk14 = (u8 *) (temp_a1_2 + 3);
            temp_a0 = temp_a1_2 + 4;
            temp_a1_2[3] = 6;
            temp_v0->unk14 = temp_a0;
            temp_v1 = temp_a2->unk18;
            temp_a1_2[4] = (u8) (temp_v1 >> 0x18);
            temp_a0[1] = (u8) (temp_v1 >> 0x10);
            temp_a0[2] = (u8) (temp_v1 >> 8);
            temp_a0[3] = (u8) temp_v1;
            temp_v0->unk14 = (u8 *) (temp_a1_2 + 8);
        }
        if (temp_a2->unk14 & 4) {
            if (temp_a2->unk3C & 0x10) {
                temp_v0_5 = temp_v0->unk14;
                temp_v0_5->unk0 = 2;
                temp_v0_6 = temp_v0_5 + 1;
                temp_a1_3 = temp_v0_6 + 1;
                temp_v0->unk14 = temp_v0_6;
                temp_v0_5[1] = 4;
                temp_v0->unk14 = temp_a1_3;
                temp_a0_2 = temp_a2->unk24;
                temp_v0_6[1] = (u8) (temp_a0_2 >> 8);
                var_v0 = temp_v0_6 + 3;
                temp_a1_3[1] = (u8) temp_a0_2;
            } else {
                temp_v0_7 = temp_v0->unk14;
                temp_v0_7->unk0 = 2;
                temp_v0_8 = temp_v0_7 + 1;
                temp_a1_4 = temp_v0_8 + 1;
                temp_v0->unk14 = temp_v0_8;
                temp_v0_7[1] = 6;
                temp_v0->unk14 = temp_a1_4;
                temp_a0_3 = temp_a2->unk24;
                temp_v0_8[1] = (u8) (temp_a0_3 >> 8);
                temp_a1_4[1] = (u8) temp_a0_3;
                temp_v0->unk14 = (u8 *) (temp_v0_8 + 3);
                temp_v0_8[3] = temp_a2->unk26;
                temp_v0->unk14 = (u8 *) (temp_v0_8 + 4);
                temp_v0_8[4] = temp_a2->unk27;
                var_v0 = temp_v0_8 + 5;
            }
            temp_v0->unk14 = var_v0;
        }
        if (temp_a2->unk14 & 0x20000000) {
            temp_v1_2 = temp_v0->unk14;
            temp_v1_2->unk0 = 0x81;
            temp_v1_3 = temp_v1_2 + 1;
            temp_a1_5 = temp_v1_3 + 1;
            temp_v0->unk14 = temp_v1_3;
            temp_v1_2[1] = 6;
            temp_v0->unk14 = temp_a1_5;
            temp_a0_4 = temp_a2->unk1C;
            temp_v1_3[1] = (u8) (temp_a0_4 >> 0x18);
            temp_a1_5[1] = (u8) (temp_a0_4 >> 0x10);
            temp_a1_5[2] = (u8) (temp_a0_4 >> 8);
            temp_a1_5[3] = (u8) temp_a0_4;
            temp_v0->unk14 = (u8 *) (temp_v1_3 + 5);
        }
        if (temp_a2->unk14 < 0) {
            temp_v1_4 = temp_v0->unk14;
            temp_v1_4->unk0 = 0x83;
            temp_v1_5 = temp_v1_4 + 1;
            temp_a1_6 = temp_v1_5 + 1;
            temp_v0->unk14 = temp_v1_5;
            temp_v1_4[1] = 6;
            temp_v0->unk14 = temp_a1_6;
            temp_a0_5 = temp_a2->unk20;
            temp_v1_5[1] = (u8) (temp_a0_5 >> 0x18);
            temp_a1_6[1] = (u8) (temp_a0_5 >> 0x10);
            temp_a1_6[2] = (u8) (temp_a0_5 >> 8);
            temp_a1_6[3] = (u8) temp_a0_5;
            temp_v0->unk14 = (u8 *) (temp_v1_5 + 5);
        }
        temp_v0_9 = temp_v0->unk10;
        temp_v1_6 = temp_v0->unk14 - temp_v0_9;
        temp_v0_9->unk2 = (s8) (temp_v1_6 >> 8);
        temp_v0_9->unk3 = temp_v1_6;
        break;
    case 2:
    case 3:
    case 4:
        var_a3 = arg4 + 4;
        temp_v0_10 = temp_v0->unk14;
        temp_v0_10->unk0 = arg3;
        temp_v0_11 = temp_v0_10 + 1;
        var_a1 = temp_v0_11 + 2;
        temp_v0->unk14 = temp_v0_11;
        temp_v0_10[1] = (u8) (var_a3 >> 8);
        temp_v0_11[1] = var_a3;
block_20:
        temp_v0->unk14 = var_a1;
        func_0B190(arg1, var_a1, arg4, (u8 *) var_a3);
        var_v0_2 = &temp_v0->unk14[arg4];
block_21:
        temp_v0->unk14 = var_v0_2;
        break;
    case 5:
        temp_v1_7 = temp_v0->unk14;
        temp_v0_12 = arg0->unk530 + 1;
        arg0->unk530 = temp_v0_12;
        temp_v1_7->unk0 = (u8) temp_v0_12;
        temp_v1_8 = temp_v1_7 + 1;
        temp_v0->unk14 = temp_v1_8;
        temp_v1_7[1] = 0;
        temp_v1_8[1] = 4;
        temp_v0->unk14 = (u8 *) (temp_v1_8 + 2);
        break;
    case 6:
        temp_v0_13 = temp_v0->unk14;
        temp_v0_13->unk0 = arg3;
        temp_v0_14 = temp_v0_13 + 1;
        temp_v0->unk14 = temp_v0_14;
        temp_v0_13[1] = 0;
        temp_v0_14[1] = 4;
        var_v0_2 = temp_v0_14 + 2;
        goto block_21;
    case 7:
        temp_a3 = arg4 + 8;
        temp_t0 = arg4 + 4;
        temp_v1_9 = temp_v0->unk14;
        temp_v0_15 = arg0->unk530 + 1;
        arg0->unk530 = temp_v0_15;
        temp_v1_9->unk0 = (u8) temp_v0_15;
        temp_v1_10 = temp_v1_9 + 1;
        var_a1 = temp_v1_10 + 6;
        temp_v0->unk14 = temp_v1_10;
        temp_v1_9[1] = (u8) (temp_a3 >> 8);
        temp_v1_10[1] = temp_a3;
        temp_v0->unk14 = (u8 *) (temp_v1_10 + 2);
        var_a3 = (u8) (temp_v1_10 + 4);
        temp_v1_10[2] = (u8) arg5;
        temp_v0->unk14 = (u8 *) (temp_v1_10 + 3);
        temp_v1_10[3] = arg3;
        temp_v0->unk14 = (u8 *) var_a3;
        temp_v1_10[4] = (u8) (temp_t0 >> 8);
        var_a3->unk1 = temp_t0;
        goto block_20;
    }
    func_02E7C(arg0, 0x8021U, temp_v0);
}

/* 0x04024, 1192 bytes */
void func_04024(void (*arg0)(?, s32), s32 arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_s4;
    u32 temp_a2;
    u32 temp_v1;
    u8 *temp_s0;
    u8 temp_s1;
    u8 var_a2_2;
    void *temp_s3;

    temp_s0 = arg0 + 0x4CC;
    temp_a2 = arg0->unk528;
    temp_s1 = *(&D_12300 + (temp_a2 + (arg1 * 0xA)));
    temp_s4 = *(&D_121C0 + ((temp_a2 * 2) + (arg1 * 0x14)));
    temp_s3 = arg0 + 0x1EC;
    if (temp_s1 != 0xFF) {
        if ((arg0->unk18 & 2) && (temp_a2 != temp_s1)) {
            sceInetPrintf("IPCP: << ", temp_a2);
            func_0F440((s32) temp_s1);
            sceInetPrintf(saved_reg_gp - 0x7F58);
        }
        arg0->unk528 = (u32) temp_s1;
        if (temp_s4 != 0) {
            var_v0 = temp_s4 & 4;
            if (temp_s4 & 1) {
                func_0B05C(arg0, temp_s0->unk4E);
                if ((arg0->unk4E4 != 0) && (arg0->unk50C != 0)) {
                    var_a2 = 0;
                } else {
                    var_a2 = -6;
                }
                func_09204(arg0, 6U, var_a2);
                var_v0 = temp_s4 & 4;
            }
            if (var_v0 != 0) {
                func_0B5E0(temp_s0, 0x5C);
                var_v1 = arg0->unk4CC;
                if (temp_s3->unk3C != 0) {
                    var_v1 |= 8;
                }
                arg0->unk4CC = var_v1;
                temp_s0->unk4 = (s32) temp_s3->unk40;
                temp_s0->unk50 = (s32) temp_s3->unk44;
                if (temp_s3->unk3D != 0) {
                    var_v1 |= 4;
                }
                arg0->unk4CC = var_v1;
                temp_s0->unk10 = 0x2D;
                temp_s0[0x12] = 0xF;
                temp_s0[0x13] = 1;
                if (temp_s3->unk3E != 0) {
                    var_v1 |= 0x20000000;
                }
                arg0->unk4CC = var_v1;
                if (temp_s3->unk3F != 0) {
                    arg0->unk4CC = (s32) (var_v1 | 0x80000000);
                }
                temp_s0->unk8 = (s32) temp_s3->unk48;
                temp_s0->unkC = (s32) temp_s3->unk4C;
                var_v1_2 = temp_s0->unk28;
                if (temp_s3->unk5C != 0) {
                    var_v1_2 |= 8;
                }
                temp_s0->unk28 = var_v1_2;
                temp_s0->unk2C = (s32) temp_s3->unk60;
                temp_s0->unk54 = (s32) temp_s3->unk64;
                if (temp_s3->unk5D != 0) {
                    var_v1_2 |= 4;
                }
                temp_s0->unk28 = var_v1_2;
                temp_s0->unk38 = 0x2D;
                temp_s0[0x3A] = 0xF;
                temp_s0[0x3B] = 0;
                func_0B190(temp_s0, temp_s0 + 0x14, 0x14, (u8 *)0xF);
                temp_s0->unk40 = 0;
                temp_s0->unk58 = (s32) temp_s3->unk78;
            }
            var_v0_2 = temp_s4 & 0x20;
            if (temp_s4 & 0x10) {
                if ((u32) (arg0->unk528 - 4) < 2U) {
                    arg0->unk52C = (s32) temp_s3->unk94;
                } else {
                    arg0->unk52C = (s32) temp_s3->unk9C;
                }
                var_v0_2 = temp_s4 & 0x20;
            }
            var_v0_3 = temp_s4 & 0x40;
            if (var_v0_2 != 0) {
                arg0->unk52C = 0;
                func_04524(arg0);
                var_v0_3 = temp_s4 & 0x40;
            }
            var_v0_4 = temp_s4 & 0x80;
            if (var_v0_3 != 0) {
                temp_v0 = arg0->unk538;
                arg0->unk538 = (s32) (temp_v0 - 1);
                if (temp_v0 > 0) {
                    func_03BF0(arg0, arg2, 1U, (u8) arg4, arg5, 0);
                    func_04524(arg0);
                    var_v0_4 = temp_s4 & 0x80;
                    goto block_35;
                }
            } else {
block_35:
                var_v0_5 = temp_s4 & 0x100;
                if (var_v0_4 != 0) {
                    temp_v0_2 = arg0->unk53C;
                    arg0->unk53C = (s32) (temp_v0_2 - 1);
                    if (temp_v0_2 > 0) {
                        func_03BF0(arg0, arg2, 2U, (u8) arg4, arg5, 0);
                        var_v0_5 = temp_s4 & 0x100;
                        goto block_38;
                    }
                } else {
block_38:
                    var_v0_6 = temp_s4 & 0x200;
                    if (var_v0_5 != 0) {
                        temp_v0_3 = arg0->unk53C;
                        arg0->unk53C = (s32) (temp_v0_3 - 1);
                        if (temp_v0_3 > 0) {
                            var_a2_2 = 3;
                            if (arg0->unk534 != 0) {
                                var_a2_2 = 4;
                            }
                            func_03BF0(arg0, arg2, var_a2_2, (u8) arg4, arg5, 0);
                            var_v0_6 = temp_s4 & 0x200;
                            goto block_43;
                        }
                    } else {
block_43:
                        if (var_v0_6 != 0) {
                            func_03BF0(arg0, arg2, 5U, (u8) arg4, arg5, 0);
                            func_04524(arg0);
                        }
                        if (temp_s4 & 0x400) {
                            func_03BF0(arg0, arg2, 6U, (u8) arg4, arg5, 0);
                        }
                        if (temp_s4 & 0x800) {
                            func_03BF0(arg0, arg2, 7U, (u8) arg4, arg5, arg3);
                        }
                    }
                }
            }
        }
        temp_v1 = arg0->unk528;
        switch (temp_v1) {
        case 4:
        case 5:
        case 6:
        case 8:
            if ((arg0->unk538 <= 0) || (arg0->unk53C <= 0)) {
                arg0->unk540 = func_0C22C(arg0->unk540, saved_reg_gp - 0x7F60, 0xB8);
                func_06958(arg0);
                return;
            }
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 9:
            temp_v0_4 = temp_s3->unk9C;
            arg0->unk53C = temp_v0_4;
            arg0->unk538 = temp_v0_4;
            // fallthrough
        default:
            arg0->unk540 = func_0C22C(arg0->unk540, saved_reg_gp - 0x7F60, 0xC1);
            break;
        }
    }
}

/* 0x044cc, 88 bytes */
void func_044CC(void (*arg0)(?, s32)) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk52C;
    arg0->unk540 = 0;
    arg0->unk52C = (s32) (temp_v0 - 1);
    if (temp_v0 <= 0) {
        var_a1 = 5;
    } else {
        var_a1 = 4;
    }
    func_04024(arg0, var_a1, NULL, 0, 0, 0);
}

/* 0x04524, 152 bytes */
void func_04524(void (*arg0)(?, s32)) {
    ? *temp_s2;
    s32 temp_a2;

    temp_s2 = saved_reg_gp - 0x7F60;
    arg0->unk540 = func_0C22C(arg0->unk540, temp_s2, 0xD2);
    temp_a2 = (arg0 + 0x4CC)->unk58;
    if (temp_a2 > 0) {
        arg0->unk540 = func_0C088(func_044CC, arg0, (temp_a2 + 0x63) / 100, temp_s2, 0xD4);
    }
}

/* 0x045bc, 2148 bytes */
? *func_045BC(void (*arg0)(?, s32), ? *arg1) {
    s32 temp_a0_6;
    s32 temp_a1_6;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_9;
    s32 var_a1;
    s32 var_a3;
    u16 temp_a0_4;
    u16 temp_v0_3;
    u32 temp_t1;
    u32 temp_v0_2;
    u32 temp_v1_7;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_v1;
    u8 *var_a2;
    u8 *var_a2_2;
    u8 *var_a2_3;
    u8 temp_a0_3;
    u8 temp_a0_5;
    u8 temp_a0_7;
    u8 temp_a0_8;
    u8 temp_t4;
    u8 temp_v1_2;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_8;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_t0;
    void *var_a0;

    temp_t0 = arg0 + 0x4CC;
    if (arg0->unk528 != 0) {
        temp_a0 = arg1->unk10;
        if ((arg1->unk14 - temp_a0) < 4) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F60, (void *)0xE1, "ipcp_rcv - bad size");
            var_a0 = arg0 + 0x20;
        } else {
            temp_t4 = temp_a0->unk0;
            arg1->unk10 = (u8 *) (temp_a0 + 1);
            temp_v1 = temp_a0 + 2;
            arg1->unk10 = temp_v1;
            temp_a0_2 = temp_a0 + 4;
            temp_t2 = ((temp_a0[2] << 8) | temp_v1[1]) - 4;
            arg1->unk10 = temp_a0_2;
            if ((temp_t2 < 0) || (var_a3 = temp_t4 & 0xFF, (((arg1->unk14 - temp_a0_2) < temp_t2) != 0))) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F60, (void *)0xE4, "ipcp_rcv - bad len");
                var_a0 = arg0 + 0x20;
            } else {
                switch (var_a3) {                   // switch 1
                case 1:                             // switch 1
                    arg0->unk534 = 0;
                    var_a2 = arg1->unk10;
                    if ((u32) var_a2 < (u32) arg1->unk14) {
loop_10:
                        temp_a0_3 = var_a2[1];
                        if (arg1->unk14 >= (u32) (var_a2 + temp_a0_3)) {
                            temp_v1_2 = var_a2->unk0;
                            if (temp_v1_2 != 2) {
                                if ((temp_v1_2 == 3) && (temp_t0->unk28 & 8) && (temp_a0_3 == 6)) {
                                    temp_a1 = var_a2 + 2;
                                    temp_t1 = temp_t0->unk2C;
                                    temp_v0 = temp_t0->unk54;
                                    if ((temp_t1 & temp_v0) == (((var_a2[2] << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3) & temp_v0)) {
                                        temp_t0->unk3C = (s32) (temp_t0->unk3C | 8);
                                        temp_t0->unk40 = (s32) ((var_a2[2] << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3);
                                        goto block_29;
                                    }
                                    var_a2[2] = (u8) (temp_t1 >> 0x18);
                                    temp_a1->unk1 = (u8) (temp_t1 >> 0x10);
                                    temp_a1->unk2 = (u8) (temp_t1 >> 8);
                                    temp_a1->unk3 = (u8) temp_t1;
                                    goto block_35;
                                }
                                goto block_34;
                            }
                            if (temp_t0->unk28 & 4) {
                                temp_a1_2 = var_a2 + 2;
                                if ((temp_a0_3 == 4) || (temp_a0_3 == 6)) {
                                    temp_v1_3 = (var_a2[2] << 8) | temp_a1_2->unk1;
                                    if (temp_a0_3 == 4) {
                                        temp_a0_4 = temp_t0->unk38;
                                        temp_v0_2 = temp_a0_4 & 0xFFFF;
                                        if (temp_v1_3 == temp_v0_2) {
                                            temp_t0->unk4C = temp_a0_4;
                                            temp_t0->unk3C = (s32) (temp_t0->unk3C | 0x14);
                                            temp_t0->unk4E = (u8) temp_t0->unk3A;
                                            temp_t0->unk4F = (u8) temp_t0->unk3B;
                                            goto block_29;
                                        }
                                        var_a2[2] = (u8) (temp_v0_2 >> 8);
                                        temp_a1_2->unk1 = (u8) temp_a0_4;
                                        goto block_35;
                                    }
                                    if (temp_v1_3 == temp_t0->unk38) {
                                        temp_v1_4 = var_a2[4];
                                        if ((temp_v1_4 >= 3U) && (temp_v1_4 < 0x10U) && ((u8) var_a2[5] < 2U)) {
                                            temp_t0->unk3C = (s32) ((temp_t0->unk3C & ~0x10) | 4);
                                            temp_t0->unk4C = (u16) temp_t0->unk38;
                                            temp_t0->unk4E = (u8) var_a2[4];
                                            temp_t0->unk4F = (u8) var_a2[5];
block_29:
                                            var_a2 += var_a2[1];
                                            if ((u32) var_a2 >= (u32) arg1->unk14) {
                                                goto block_30;
                                            }
                                            goto loop_10;
                                        }
                                    }
                                    temp_v0_3 = temp_t0->unk38;
                                    var_a2[4] = 0xF;
                                    var_a2[5] = 0;
                                    var_a2[2] = (u8) (temp_v0_3 >> 8);
                                    var_a2[3] = (u8) temp_v0_3;
                                    goto block_35;
                                }
                                goto block_34;
                            }
                            goto block_34;
                        }
block_34:
                        arg0->unk534 = 1;
block_35:
                        var_a1 = 7;
                        var_a3 = 0;
                    } else {
block_30:
                        var_a1 = 6;
                        var_a2 = arg1->unk10;
                        var_a3 = temp_t4 & 0xFF;
                    }
                    break;
                case 2:                             // switch 1
                    var_a1 = 8;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                case 3:                             // switch 1
                    var_a2_2 = arg1->unk10;
                    if ((u32) var_a2_2 < (u32) arg1->unk14) {
loop_39:
                        temp_a0_5 = var_a2_2[1];
                        if (arg1->unk14 >= (u32) (var_a2_2 + temp_a0_5)) {
                            temp_v1_5 = var_a2_2->unk0;
                            switch (temp_v1_5) {    // switch 2; irregular
                            case 0x3:               // switch 2
                                if (temp_t0->unk14 & 8) {
                                    temp_a1_3 = var_a2_2 + 2;
                                    if (temp_a0_5 == 6) {
                                        temp_v0_4 = temp_t0->unk50;
                                        temp_a0_6 = (var_a2_2[2] << 0x18) | (temp_a1_3->unk1 << 0x10) | (temp_a1_3->unk2 << 8) | temp_a1_3->unk3;
                                        if ((temp_t0->unk4 & temp_v0_4) == (temp_a0_6 & temp_v0_4)) {
                                            temp_t0->unk18 = temp_a0_6;
                                        }
                                    }
                                }
                                break;
                            case 0x81:              // switch 2
                                if (temp_t0->unk14 & 0x20000000) {
                                    temp_a1_4 = var_a2_2 + 2;
                                    if (temp_a0_5 == 6) {
                                        temp_t0->unk1C = (s32) ((var_a2_2[2] << 0x18) | (temp_a1_4->unk1 << 0x10) | (temp_a1_4->unk2 << 8) | temp_a1_4->unk3);
                                    }
                                }
                                break;
                            case 0x83:              // switch 2
                                if (temp_t0->unk14 < 0) {
                                    temp_a1_5 = var_a2_2 + 2;
                                    if (temp_a0_5 == 6) {
                                        temp_t0->unk20 = (s32) ((var_a2_2[2] << 0x18) | (temp_a1_5->unk1 << 0x10) | (temp_a1_5->unk2 << 8) | temp_a1_5->unk3);
                                    }
                                }
                                break;
                            case 0x2:               // switch 2
                                temp_a1_6 = temp_t0->unk14;
                                if ((temp_a1_6 & 4) && ((temp_a0_5 == 4) || (temp_a0_5 == 6))) {
                                    temp_v1_6 = (var_a2_2[2] << 8) | var_a2_2[3];
                                    if (temp_a0_5 == 4) {
                                        if (temp_v1_6 != temp_t0->unk24) {
                                            temp_t0->unk14 = (s32) (temp_a1_6 & ~4);
                                        }
                                    } else if ((temp_v1_6 == temp_t0->unk24) && (temp_a0_7 = var_a2_2[4], temp_v1_7 = temp_a0_7 & 0xFF, ((temp_v1_7 < 3U) == 0)) && (temp_v1_7 < 0x10U) && ((u8) var_a2_2[5] < 2U)) {
                                        temp_t0->unk26 = temp_a0_7;
                                        temp_t0->unk27 = (u8) var_a2_2[5];
                                    } else {
                                        temp_t0->unk14 = (s32) (temp_t0->unk14 & ~4);
                                    }
                                }
                                break;
                            }
                            var_a2_2 += var_a2_2[1];
                            if ((u32) var_a2_2 < (u32) arg1->unk14) {
                                goto loop_39;
                            }
                        }
                    }
                    var_a1 = 9;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                case 4:                             // switch 1
                    var_a2_3 = arg1->unk10;
                    if ((u32) var_a2_3 < (u32) arg1->unk14) {
loop_73:
                        temp_a0_8 = var_a2_3[1];
                        if (arg1->unk14 >= (u32) (var_a2_3 + temp_a0_8)) {
                            temp_v1_8 = var_a2_3->unk0;
                            switch (temp_v1_8) {    // switch 3; irregular
                            case 0x3:               // switch 3
                                temp_v1_9 = temp_t0->unk14;
                                if ((temp_v1_9 & 8) && (temp_a0_8 == 6)) {
                                    temp_t0->unk14 = (s32) (temp_v1_9 & ~8);
                                    temp_t0->unk18 = 0;
                                }
                                break;
                            case 0x81:              // switch 3
                                temp_v1_10 = temp_t0->unk14;
                                if ((temp_v1_10 & 0x20000000) && (temp_a0_8 == 6)) {
                                    temp_t0->unk14 = (s32) (temp_v1_10 & 0xDFFFFFFF);
                                    temp_t0->unk1C = 0;
                                }
                                break;
                            case 0x83:              // switch 3
                                temp_v1_11 = temp_t0->unk14;
                                if ((temp_v1_11 & 0x80000000) && (temp_a0_8 == 6)) {
                                    temp_t0->unk14 = (s32) (temp_v1_11 & 0x7FFFFFFF);
                                    temp_t0->unk20 = 0;
                                }
                                break;
                            case 0x2:               // switch 3
                                temp_v1_12 = temp_t0->unk14;
                                if (temp_v1_12 & 4) {
                                    switch (temp_a0_8) { // switch 4; irregular
                                    case 4:         // switch 4
                                        temp_t0->unk14 = (s32) (temp_v1_12 & ~4);
                                        break;
                                    case 6:         // switch 4
                                        temp_t0->unk3C = (s32) (temp_t0->unk3C | 0x10);
                                        break;
                                    }
                                }
                                break;
                            }
                            var_a2_3 += var_a2_3[1];
                            if ((u32) var_a2_3 < (u32) arg1->unk14) {
                                goto loop_73;
                            }
                        }
                    }
                    var_a1 = 9;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                case 5:                             // switch 1
                    var_a1 = 0xA;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                case 6:                             // switch 1
                    var_a1 = 0xB;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                case 7:                             // switch 1
                    var_a1 = 0xD;
                    var_a2 = arg1->unk10;
                    var_a3 = temp_t4 & 0xFF;
                    break;
                default:                            // switch 1
                    var_a2 = arg1->unk10;
                    var_a1 = 0xC;
                    break;
                }
                func_04024(arg0, var_a1, var_a2, var_a3);
                goto block_103;
            }
        }
    } else {
block_103:
        var_a0 = arg0 + 0x20;
    }
    func_0D610(var_a0, arg1);
    return NULL;
}

/* 0x04e20, 48 bytes */
void func_04E20(void) {
    func_04024(NULL, 0, NULL, 0, 0);
}

/* 0x04e50, 48 bytes */
void func_04E50(void) {
    func_04024((void (*)(?, s32))1, 0, NULL, 0, 0);
}

/* 0x04e80, 48 bytes */
void func_04E80(void) {
    func_04024((void (*)(?, s32))2, 0, NULL, 0, 0);
}

/* 0x04eb0, 48 bytes */
void func_04EB0(void) {
    func_04024((void (*)(?, s32))3, 0, NULL, 0, 0);
}

/* 0x04ee0, 1352 bytes */
void func_04EE0(void (*arg0)(?, s32), u8 *arg1, u8 arg2, u8 arg3, s32 arg4, s32 arg5) {
    ? *temp_v0;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_16;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a2;
    s32 var_s1;
    u16 temp_v1;
    u16 temp_v1_4;
    u32 temp_a0_2;
    u32 temp_a0_5;
    u32 var_a0_2;
    u32 var_v1;
    u8 *temp_a0;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_6;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a1_3;
    u8 *temp_a1_4;
    u8 *temp_a1_5;
    u8 *temp_a1_6;
    u8 *temp_a1_7;
    u8 *temp_a3_3;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    u8 *temp_v0_2;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v1_10;
    u8 *temp_v1_11;
    u8 *temp_v1_12;
    u8 *temp_v1_13;
    u8 *temp_v1_14;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_5;
    u8 *temp_v1_6;
    u8 *temp_v1_9;
    u8 *var_a0;
    u8 *var_a1_2;
    u8 *var_v0;
    u8 temp_a3;
    u8 temp_a3_2;
    u8 temp_t0;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 var_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_v0_9;

    var_s1 = arg4;
    temp_v0 = func_0D5D8(arg0 + 0x20, func_0D954());
    if (temp_v0 == NULL) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F50, (void *)0x1E, "lcp_snd - no space");
        return;
    }
    temp_v0_2 = temp_v0->unk14;
    temp_v0_2->unk0 = arg2;
    temp_v0->unk14 = (u8 *) (temp_v0_2 + 1);
    temp_v0_3 = arg2 & 0xFF;
    switch (temp_v0_3) {
    case 1:
        temp_a2 = arg0 + 0x544;
        temp_a1 = temp_v0->unk14;
        temp_v0_4 = arg0->unk5A4 + 1;
        arg0->unk5A4 = temp_v0_4;
        temp_a1->unk0 = (u8) temp_v0_4;
        temp_a1_2 = temp_a1 + 1;
        temp_v0->unk14 = temp_a1_2;
        temp_a1[1] = 0;
        temp_a1_2[1] = 0;
        temp_v0->unk14 = (u8 *) (temp_a1_2 + 2);
        if (temp_a2->unk14 & 2) {
            temp_a1_2[2] = 1;
            temp_v0->unk14 = (u8 *) (temp_a1_2 + 3);
            temp_a0 = temp_a1_2 + 4;
            temp_a1_2[3] = 4;
            temp_v0->unk14 = temp_a0;
            temp_v1 = temp_a2->unk18;
            temp_a1_2[4] = (u8) (temp_v1 >> 8);
            temp_a0[1] = (u8) temp_v1;
            temp_v0->unk14 = (u8 *) (temp_a1_2 + 6);
        }
        if (temp_a2->unk14 & 4) {
            temp_v1_2 = temp_v0->unk14;
            temp_v1_2->unk0 = 2;
            temp_v1_3 = temp_v1_2 + 1;
            temp_a1_3 = temp_v1_3 + 1;
            temp_v0->unk14 = temp_v1_3;
            temp_v1_2[1] = 6;
            temp_v0->unk14 = temp_a1_3;
            temp_a0_2 = temp_a2->unk1C;
            temp_v1_3[1] = (u8) (temp_a0_2 >> 0x18);
            temp_a1_3[1] = (u8) (temp_a0_2 >> 0x10);
            temp_a1_3[2] = (u8) (temp_a0_2 >> 8);
            temp_a1_3[3] = (u8) temp_a0_2;
            temp_v0->unk14 = (u8 *) (temp_v1_3 + 5);
        }
        if (temp_a2->unk14 & 8) {
            temp_a0_3 = temp_v0->unk14;
            temp_a0_3->unk0 = 3;
            temp_v0->unk14 = (u8 *) (temp_a0_3 + 1 + 1);
            var_a1 = 5;
            if (temp_a2->unk1A == 0xC023) {
                var_a1 = 4;
            }
            temp_a0_3[1] = var_a1;
            temp_v1_4 = temp_a2->unk1A;
            temp_a0_4 = temp_v0->unk14;
            temp_a0_4->unk0 = (u8) (temp_v1_4 >> 8);
            temp_a0_4[1] = (u8) temp_v1_4;
            temp_v0->unk14 = (u8 *) (temp_a0_4 + 2);
            if (temp_a2->unk1A == 0xC223) {
                temp_a0_4[2] = 5;
                temp_v0->unk14 = (u8 *) (temp_a0_4 + 3);
            }
        }
        if (temp_a2->unk14 & 0x20) {
            temp_v1_5 = temp_v0->unk14;
            temp_v1_5->unk0 = 5;
            temp_v1_6 = temp_v1_5 + 1;
            temp_a1_4 = temp_v1_6 + 1;
            temp_v0->unk14 = temp_v1_6;
            temp_v1_5[1] = 6;
            temp_v0->unk14 = temp_a1_4;
            temp_a0_5 = temp_a2->unk20;
            temp_v1_6[1] = (u8) (temp_a0_5 >> 0x18);
            temp_a1_4[1] = (u8) (temp_a0_5 >> 0x10);
            temp_a1_4[2] = (u8) (temp_a0_5 >> 8);
            temp_a1_4[3] = (u8) temp_a0_5;
            temp_v0->unk14 = (u8 *) (temp_v1_6 + 5);
        }
        if (temp_a2->unk14 & 0x80) {
            temp_v0_5 = temp_v0->unk14;
            temp_v0_5->unk0 = 7;
            temp_v0_6 = temp_v0_5 + 1;
            temp_v0->unk14 = temp_v0_6;
            temp_v0_5[1] = 2;
            temp_v0->unk14 = (u8 *) (temp_v0_6 + 1);
        }
        if (temp_a2->unk14 & 0x100) {
            temp_v0_7 = temp_v0->unk14;
            temp_v0_7->unk0 = 8;
            temp_v0_8 = temp_v0_7 + 1;
            temp_v0->unk14 = temp_v0_8;
            temp_v0_7[1] = 2;
            temp_v0->unk14 = (u8 *) (temp_v0_8 + 1);
        }
        temp_v0_9 = temp_v0->unk10;
        temp_v1_7 = temp_v0->unk14 - temp_v0_9;
        temp_v0_9->unk2 = (s8) (temp_v1_7 >> 8);
        temp_v0_9->unk3 = temp_v1_7;
        break;
    case 2:
    case 3:
    case 4:
        temp_a3 = var_s1 + 4;
        var_a0 = arg1;
        var_a2 = var_s1;
        temp_v0_10 = temp_v0->unk14;
        temp_v0_10->unk0 = arg3;
        temp_v0_11 = temp_v0_10 + 1;
        var_a1_2 = temp_v0_11 + 2;
        temp_v0->unk14 = temp_v0_11;
        temp_v0_10[1] = (u8) (temp_a3 >> 8);
        temp_v0_11[1] = temp_a3;
block_33:
        temp_v0->unk14 = var_a1_2;
block_34:
        func_0B190(var_a0, var_a1_2, var_a2);
block_35:
        var_v0 = &temp_v0->unk14[var_s1];
block_36:
        temp_v0->unk14 = var_v0;
        break;
    case 10:
        temp_a2_2 = arg0 + 0x544;
        if (var_s1 < 4) {
            var_s1 = 4;
        }
        temp_v1_8 = var_s1 + 4;
        temp_a1_5 = temp_v0->unk14;
        temp_a1_5->unk0 = arg3;
        temp_a1_6 = temp_a1_5 + 1;
        temp_a0_6 = temp_a1_6 + 2;
        temp_v0->unk14 = temp_a1_6;
        temp_a1_5[1] = (u8) (temp_v1_8 >> 8);
        temp_a1_6[1] = temp_v1_8;
        temp_v0->unk14 = temp_a0_6;
        var_v1 = 0;
        if (temp_a2_2->unk14 & 0x20) {
            var_v1 = temp_a2_2->unk20;
        }
        temp_a1_6[2] = (u8) (var_v1 >> 0x18);
        temp_a0_6[1] = (u8) (var_v1 >> 0x10);
        var_a1_2 = temp_a1_6 + 6;
        temp_a0_6[2] = (u8) (var_v1 >> 8);
        temp_a0_6[3] = (u8) var_v1;
        temp_v0->unk14 = var_a1_2;
        if (var_s1 >= 5) {
            var_a0 = arg1 + 4;
            var_a2 = var_s1 - 4;
            goto block_34;
        }
        goto block_35;
    case 9:
        temp_a2_3 = arg0 + 0x544;
        temp_v1_9 = temp_v0->unk14;
        temp_v0_12 = arg0->unk5A4 + 1;
        arg0->unk5A4 = temp_v0_12;
        temp_v1_9->unk0 = (u8) temp_v0_12;
        temp_v1_10 = temp_v1_9 + 1;
        temp_a1_7 = temp_v1_10 + 2;
        temp_v0->unk14 = temp_v1_10;
        temp_v1_9[1] = 0;
        temp_v1_10[1] = 8;
        temp_v0->unk14 = temp_a1_7;
        var_a0_2 = 0;
        if (temp_a2_3->unk14 & 0x20) {
            var_a0_2 = temp_a2_3->unk20;
        }
        temp_v1_10[2] = (u8) (var_a0_2 >> 0x18);
        temp_a1_7[1] = (u8) (var_a0_2 >> 0x10);
        temp_a1_7[2] = (u8) (var_a0_2 >> 8);
        var_v0 = temp_v1_10 + 6;
        temp_a1_7[3] = (u8) var_a0_2;
        goto block_36;
    case 5:
        temp_v1_11 = temp_v0->unk14;
        temp_v0_13 = arg0->unk5A4 + 1;
        arg0->unk5A4 = temp_v0_13;
        temp_v1_11->unk0 = (u8) temp_v0_13;
        temp_v1_12 = temp_v1_11 + 1;
        temp_v0->unk14 = temp_v1_12;
        temp_v1_11[1] = 0;
        temp_v1_12[1] = 4;
        temp_v0->unk14 = (u8 *) (temp_v1_12 + 2);
        break;
    case 6:
        temp_v0_14 = temp_v0->unk14;
        temp_v0_14->unk0 = arg3;
        temp_v0_15 = temp_v0_14 + 1;
        temp_v0->unk14 = temp_v0_15;
        temp_v0_14[1] = 0;
        temp_v0_15[1] = 4;
        var_v0 = temp_v0_15 + 2;
        goto block_36;
    case 7:
        temp_a3_2 = var_s1 + 8;
        temp_t0 = var_s1 + 4;
        var_a0 = arg1;
        var_a2 = var_s1;
        temp_v1_13 = temp_v0->unk14;
        temp_v0_16 = arg0->unk5A4 + 1;
        arg0->unk5A4 = temp_v0_16;
        temp_v1_13->unk0 = (u8) temp_v0_16;
        temp_v1_14 = temp_v1_13 + 1;
        var_a1_2 = temp_v1_14 + 6;
        temp_v0->unk14 = temp_v1_14;
        temp_v1_13[1] = (u8) (temp_a3_2 >> 8);
        temp_v1_14[1] = temp_a3_2;
        temp_v0->unk14 = (u8 *) (temp_v1_14 + 2);
        temp_a3_3 = temp_v1_14 + 4;
        temp_v1_14[2] = (u8) arg5;
        temp_v0->unk14 = (u8 *) (temp_v1_14 + 3);
        temp_v1_14[3] = arg3;
        temp_v0->unk14 = temp_a3_3;
        temp_v1_14[4] = (u8) (temp_t0 >> 8);
        temp_a3_3[1] = temp_t0;
        goto block_33;
    }
    func_02E7C(arg0, 0xC021U, temp_v0);
}

/* 0x05428, 264 bytes */
void func_05428(u8 *arg0, void *arg1) {
    s16 var_v1_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_3;
    u8 temp_v1;

    var_v1 = arg0->unk0;
    if (arg1->unk0 != 0) {
        var_v1 |= 2;
    }
    arg0->unk0 = var_v1;
    if (arg1->unk1 != 0) {
        arg0->unk0 = (s32) (var_v1 | 4);
    }
    temp_v1 = arg1->unk2;
    switch (temp_v1) {
    case 0:
        var_v0 = arg0->unk0 & ~8;
block_12:
        arg0->unk0 = var_v0;
        break;
    case 3:
        arg0->unk0 = (s32) (arg0->unk0 | 0x400);
        // fallthrough
    case 1:
        var_v1_2 = 0xC023;
block_11:
        arg0->unk6 = var_v1_2;
        var_v0 = arg0->unk0 | 8;
        goto block_12;
    case 4:
        arg0->unk0 = (s32) (arg0->unk0 | 0x400);
        // fallthrough
    case 2:
        var_v1_2 = 0xC223;
        goto block_11;
    }
    var_v1_3 = arg0->unk0;
    if (arg1->unk3 != 0) {
        var_v1_3 |= 0x20;
    }
    arg0->unk0 = var_v1_3;
    if (arg1->unk4 != 0) {
        var_v1_3 |= 0x80;
        arg0->unk0 = var_v1_3;
    }
    if (arg1->unk5 != 0) {
        var_v1_3 |= 0x100;
    }
    arg0->unk0 = var_v1_3;
    arg0->unk4 = (u16) arg1->unk6;
    arg0->unk8 = (s32) arg1->unk8;
}

/* 0x05530, 1188 bytes */
void func_05530(void (*arg0)(?, s32), s32 arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    u16 temp_s2;
    u32 temp_a2;
    u32 temp_v1;
    u8 *temp_s0;
    u8 temp_s6;
    u8 var_a2;
    void *temp_s3;

    temp_s0 = arg0 + 0x544;
    temp_a2 = arg0->unk59C;
    temp_s6 = *(&D_12300 + (temp_a2 + (arg1 * 0xA)));
    temp_s2 = *(&D_121C0 + ((temp_a2 * 2) + (arg1 * 0x14)));
    temp_s3 = arg0 + 0x1EC;
    if (temp_s6 != 0xFF) {
        if ((arg0->unk18 & 2) && (temp_a2 != temp_s6)) {
            sceInetPrintf("LCP : << ", temp_a2);
            func_0F440((s32) temp_s6);
            sceInetPrintf(saved_reg_gp - 0x7F48);
        }
        arg0->unk59C = (u32) temp_s6;
        if (temp_s2 != 0) {
            var_v0 = temp_s2 & 2;
            if (temp_s2 & 1) {
                if (!(temp_s0->unk3C & 8)) {
                    temp_s0->unk42 = 0;
                }
                if (!(temp_s0->unk14 & 8)) {
                    temp_s0->unk1A = 0;
                }
                if (temp_s0->unk54 > 0) {
                    func_05B88(arg0);
                }
                func_09204(arg0, 4U, 0);
                var_v0 = temp_s2 & 2;
            }
            if (var_v0 != 0) {
                func_09204(arg0, 4U, -6);
            }
            var_v0_2 = temp_s2 & 8;
            if (temp_s2 & 4) {
                func_0B5E0(temp_s0, 0x58);
                func_05428(temp_s0, temp_s3 + 0x30);
                func_05428(temp_s0 + 0x28, temp_s3 + 0x50);
                temp_s0->unkC = sceInetRand();
                func_0B190(temp_s0, temp_s0 + 0x14, 0x14);
                temp_s0->unk40 = func_0D954(arg0);
                temp_s0->unk44 = -1;
                temp_s0->unk50 = (s32) temp_s3->unk70;
                temp_s0->unk4C = (s32) temp_s3->unk84;
                temp_s0->unk54 = (s32) temp_s3->unk74;
                var_v0_2 = temp_s2 & 8;
            }
            if (var_v0_2 != 0) {
                func_09204(arg0, 8U, 0);
            }
            var_v0_3 = temp_s2 & 0x20;
            if (temp_s2 & 0x10) {
                if ((u32) (arg0->unk59C - 4) < 2U) {
                    var_v0_4 = temp_s3->unk90;
                    arg0->unk5A0 = var_v0_4;
                } else {
                    var_v0_4 = temp_s3->unk98;
                    arg0->unk5A0 = var_v0_4;
                }
                arg0->unk5B0 = var_v0_4;
                arg0->unk5AC = var_v0_4;
                var_v0_3 = temp_s2 & 0x20;
            }
            var_v0_5 = temp_s2 & 0x40;
            if (var_v0_3 != 0) {
                arg0->unk5A0 = 0;
                func_05A2C(arg0);
                var_v0_5 = temp_s2 & 0x40;
            }
            var_v0_6 = temp_s2 & 0x80;
            if (var_v0_5 != 0) {
                temp_v0 = arg0->unk5AC;
                arg0->unk5AC = (s32) (temp_v0 - 1);
                if (temp_v0 > 0) {
                    func_04EE0(arg0, arg2, 1U, (u8) arg4, arg5, 0);
                    func_05A2C(arg0);
                    var_v0_6 = temp_s2 & 0x80;
                    goto block_29;
                }
            } else {
block_29:
                var_v0_7 = temp_s2 & 0x100;
                if (var_v0_6 != 0) {
                    temp_v0_2 = arg0->unk5B0;
                    arg0->unk5B0 = (s32) (temp_v0_2 - 1);
                    if (temp_v0_2 > 0) {
                        func_04EE0(arg0, arg2, 2U, (u8) arg4, arg5, 0);
                        var_v0_7 = temp_s2 & 0x100;
                        goto block_32;
                    }
                } else {
block_32:
                    var_v0_8 = temp_s2 & 0x200;
                    if (var_v0_7 != 0) {
                        temp_v0_3 = arg0->unk5B0;
                        arg0->unk5B0 = (s32) (temp_v0_3 - 1);
                        if (temp_v0_3 > 0) {
                            var_a2 = 3;
                            if (arg0->unk5A8 != 0) {
                                var_a2 = 4;
                            }
                            func_04EE0(arg0, arg2, var_a2, (u8) arg4, arg5, 0);
                            var_v0_8 = temp_s2 & 0x200;
                            goto block_37;
                        }
                    } else {
block_37:
                        if (var_v0_8 != 0) {
                            func_04EE0(arg0, arg2, 5U, (u8) arg4, arg5, 0);
                            func_05A2C(arg0);
                        }
                        if (temp_s2 & 0x400) {
                            func_04EE0(arg0, arg2, 6U, (u8) arg4, arg5, 0);
                        }
                        if (temp_s2 & 0x800) {
                            func_04EE0(arg0, arg2, 7U, (u8) arg4, arg5, arg3);
                        }
                        if (temp_s2 & 0x1000) {
                            func_04EE0(arg0, arg2, 0xAU, (u8) arg4, arg5, 0);
                        }
                    }
                }
            }
        }
        if (temp_s6 != 9) {
            arg0->unk5BC = func_0C22C(arg0->unk5BC, saved_reg_gp - 0x7F50, 0xDC);
        }
        temp_v1 = arg0->unk59C;
        switch (temp_v1) {
        case 4:
        case 5:
        case 6:
        case 8:
            if ((arg0->unk5AC <= 0) || (arg0->unk5B0 <= 0)) {
                arg0->unk5B8 = func_0C22C(arg0->unk5B8, saved_reg_gp - 0x7F50, 0xE0);
                temp_v0_4 = temp_s3->unk98;
                arg0->unk5B0 = temp_v0_4;
                arg0->unk5AC = temp_v0_4;
                func_05530(arg0, 5, NULL, 0, 0, 0);
                return;
            }
            break;
        default:
            arg0->unk5B8 = func_0C22C(arg0->unk5B8, saved_reg_gp - 0x7F50, 0xE9);
            break;
        }
    }
}

/* 0x059d4, 88 bytes */
void func_059D4(void (*arg0)(?, s32)) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk5A0;
    arg0->unk5B8 = 0;
    arg0->unk5A0 = (s32) (temp_v0 - 1);
    if (temp_v0 <= 0) {
        var_a1 = 5;
    } else {
        var_a1 = 4;
    }
    func_05530(arg0, var_a1, NULL, 0, 0, 0);
}

/* 0x05a2c, 152 bytes */
void func_05A2C(void (*arg0)(?, s32)) {
    ? *temp_s2;
    s32 temp_a2;

    temp_s2 = saved_reg_gp - 0x7F50;
    arg0->unk5B8 = func_0C22C(arg0->unk5B8, temp_s2, 0xFA);
    temp_a2 = (arg0 + 0x544)->unk50;
    if (temp_a2 > 0) {
        arg0->unk5B8 = func_0C088(func_059D4, arg0, (temp_a2 + 0x63) / 100, temp_s2, 0xFC);
    }
}

/* 0x05ac4, 196 bytes */
void func_05AC4(void (*arg0)(?, s32)) {
    s32 temp_v0;

    temp_v0 = arg0->unk5B4;
    arg0->unk5BC = 0;
    arg0->unk5B4 = (s32) (temp_v0 - 1);
    if (temp_v0 <= 0) {
        func_05530((void (*)(?, s32))3, 0, NULL, 0, 0);
        return;
    }
    func_04EE0(arg0, NULL, 9U, 0U, 0, 0);
    arg0->unk5BC = func_0C088(func_05AC4, arg0, ((arg0 + 0x544)->unk54 + 0x63) / 100, saved_reg_gp - 0x7F50, 0x109);
}

/* 0x05b88, 176 bytes */
void func_05B88(void (*arg0)(?, s32)) {
    ? *temp_s2;
    s32 temp_a2;

    if (arg0->unk59C == 9) {
        temp_s2 = saved_reg_gp - 0x7F50;
        arg0->unk5B4 = (s32) (arg0->unk28C - 1);
        arg0->unk5BC = func_0C22C(arg0->unk5BC, temp_s2, 0x113);
        temp_a2 = (arg0 + 0x544)->unk54;
        if (temp_a2 > 0) {
            arg0->unk5BC = func_0C088(func_05AC4, arg0, (temp_a2 + 0x63) / 100, temp_s2, 0x116);
        }
    }
}

/* 0x05c38, 3216 bytes */
? *func_05C38(void (*arg0)(?, s32), u8 *arg1) {
    u8 sp18;
    s8 sp19;
    s8 sp1C;
    s32 sp20;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a1_7;
    s32 temp_a2_2;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a0_4;
    u16 temp_a1_3;
    u16 temp_a1_5;
    u16 temp_s1;
    u16 temp_v1_4;
    u16 var_s1;
    u32 temp_a0_3;
    u32 temp_a0_5;
    u32 temp_v1_2;
    u32 temp_v1_6;
    u32 var_v0_2;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a1_4;
    u8 *temp_a1_6;
    u8 *temp_a2;
    u8 *temp_a3;
    u8 *temp_s1_2;
    u8 *temp_s5;
    u8 *temp_v0_6;
    u8 *temp_v1;
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_s0;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 temp_a0_6;
    u8 temp_a0_7;
    u8 temp_a2_3;
    u8 temp_fp;
    u8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v1_3;
    u8 temp_v1_9;
    u8 var_t0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s2;
    void *temp_s3;
    void *var_a0;

    var_a1 = arg1;
    temp_s5 = var_a1;
    temp_a0 = temp_s5->unk10;
    temp_s2 = arg0 + 0x544;
    if ((temp_s5->unk14 - temp_a0) < 4) {
        sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F50, (void *)0x121, "lcp_rcv - bad size");
        var_a0 = arg0 + 0x20;
    } else {
        var_t0 = temp_a0->unk0;
        temp_s5->unk10 = (u8 *) (temp_a0 + 1);
        temp_fp = temp_a0[1];
        temp_v1 = temp_a0 + 2;
        temp_s5->unk10 = temp_v1;
        temp_a0_2 = temp_a0 + 4;
        temp_s4 = ((temp_a0[2] << 8) | temp_v1[1]) - 4;
        temp_s5->unk10 = temp_a0_2;
        if ((temp_s4 < 0) || (var_a3 = var_t0 & 0xFF, (((temp_s5->unk14 - temp_a0_2) < temp_s4) != 0))) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F50, (void *)0x124, "lcp_rcv - bad len");
            var_a0 = arg0 + 0x20;
        } else {
            switch (var_a3) {                       // switch 1
            case 1:                                 // switch 1
                arg0->unk5A8 = 0;
                var_s0 = temp_s5->unk10;
                temp_v1_2 = temp_s5->unk14;
                if ((u32) var_s0 < temp_v1_2) {
loop_9:
                    temp_v1_3 = var_s0[1];
                    temp_a2 = var_s0 + temp_v1_3;
                    if (temp_v1_2 >= (u32) temp_a2) {
                        var_v0 = (u32) temp_a2 < temp_v1_2;
                        if (var_s0->unk0 == 5) {
                            if ((temp_s2->unk28 & 0x20) && (temp_a1 = var_s0 + 2, (temp_v1_3 == 6))) {
                                var_a0 = arg0 + 0x20;
                                if (((var_s0[2] << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3) != temp_s2->unk20) {
                                    var_v0 = (u32) temp_a2 < temp_v1_2;
                                    goto block_15;
                                }
                            } else {
                                goto block_16;
                            }
                        } else {
block_15:
                            var_s0 = temp_a2;
                            if (var_v0 == 0) {
                                goto block_16;
                            }
                            goto loop_9;
                        }
                    } else {
block_16:
                        var_s0_2 = temp_s5->unk10;
                        if ((u32) var_s0_2 < (u32) temp_s5->unk14) {
loop_17:
                            if (temp_s5->unk14 >= (u32) (var_s0_2 + var_s0_2[1])) {
                                temp_v0 = var_s0_2->unk0;
                                switch (temp_v0) {  // switch 2
                                case 1:             // switch 2
                                    if (temp_s2->unk28 & 2) {
                                        temp_s3 = var_s0_2 + 2;
                                        if (var_s0_2[1] == 4) {
                                            temp_v1_4 = (var_s0_2[2] << 8) | temp_s3->unk1;
                                            if (temp_v1_4 < 0x80U) {
                                                var_s1 = temp_s2->unk2C;
                                                if (var_s1 == 0) {
                                                    var_s1 = func_0D954(arg0);
                                                }
                                                var_v0_2 = var_s1 >> 8;
                                                goto block_77;
                                            }
                                            var_s1 = temp_s2->unk2C;
                                            temp_a0_3 = var_s1 & 0xFFFF;
                                            if ((temp_a0_3 == 0) || (var_v0_2 = temp_a0_3 >> 8, ((temp_a0_3 < temp_v1_4) == 0))) {
                                                temp_s2->unk40 = temp_v1_4;
                                                temp_s2->unk3C = (s32) (temp_s2->unk3C | 2);
block_75:
                                                var_s0_2 = &var_s0_2[var_s0_2[1]];
                                                if ((u32) var_s0_2 >= (u32) temp_s5->unk14) {
                                                    goto block_76;
                                                }
                                                goto loop_17;
                                            }
block_77:
                                            var_s0_2[2] = (u8) var_v0_2;
                                            temp_s3->unk1 = (u8) var_s1;
                                            goto block_83;
                                        }
                                    }
                                default:            // switch 2
block_81:
                                    goto block_82;
                                case 2:             // switch 2
                                    if (temp_s2->unk28 & 4) {
                                        if (var_s0_2[1] == 6) {
                                            temp_a1_2 = var_s0_2 + 2;
                                            temp_s2->unk3C = (s32) (temp_s2->unk3C | 4);
                                            temp_s2->unk44 = (s32) ((var_s0_2[2] << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3);
                                            goto block_75;
                                        }
                                        goto block_82;
                                    }
                                    goto block_81;
                                case 3:             // switch 2
                                    temp_a2_2 = temp_s2->unk28;
                                    temp_a3 = var_s0_2 + 2;
                                    if (temp_a2_2 & 8) {
                                        temp_s1 = (var_s0_2[2] << 8) | temp_a3[1];
                                        temp_v1_5 = temp_s1 & 0xFFFF;
                                        if (temp_v1_5 == 0xC023) {
                                            if (var_s0_2[1] == 4) {
                                                temp_a0_4 = temp_s2->unk2E;
                                                temp_v1_6 = temp_a0_4 & 0xFFFF;
                                                if ((temp_v1_6 != 0xC023) && !(temp_a2_2 & 0x400)) {
                                                    var_s0_2[2] = (u8) (temp_v1_6 >> 8);
                                                    temp_a3[1] = (u8) temp_a0_4;
                                                    if (temp_s2->unk2E == 0xC223) {
                                                        func_0B190(var_s0_2, &sp18, 4, temp_a3);
                                                        var_a1_2 = 7;
                                                        var_a2 = &sp18;
                                                        var_a3 = 0;
                                                        sp19 = 5;
                                                        sp1C = 5;
                                                    } else {
                                                        goto block_83;
                                                    }
                                                } else {
                                                    if ((temp_s2->unk3C & 8) && (temp_s2->unk42 == 0xC223) && (arg0->unk1E8 == 5)) {
                                                        sp20 = (s32) var_t0;
                                                        func_00EF0(arg0);
                                                        temp_s2->unk42 = temp_s1;
                                                        func_08D7C(arg0);
                                                    }
                                                    goto block_59;
                                                }
                                            } else {
                                                goto block_82;
                                            }
                                        } else {
                                            if ((temp_v1_5 == 0xC223) && ((u8) var_s0_2[1] >= 5U)) {
                                                temp_a1_3 = temp_s2->unk2E;
                                                temp_a0_5 = temp_a1_3 & 0xFFFF;
                                                if ((temp_a0_5 != temp_v1_5) && !(temp_a2_2 & 0x400)) {
                                                    var_s0_2[2] = (u8) (temp_a0_5 >> 8);
                                                    temp_a3[1] = (u8) temp_a1_3;
                                                    if (temp_s2->unk2E == 0xC023) {
                                                        var_s0_2[1] = 4;
                                                    }
                                                    goto block_83;
                                                }
                                                temp_a0_6 = var_s0_2[4];
                                                temp_v1_7 = temp_s2->unk4C;
                                                temp_v0_2 = temp_a0_6 & 0xFF;
                                                if ((u32) ((temp_a0_6 + 0x80) & 0xFF) < 2U) {
                                                    if ((temp_v1_7 == 0) || (temp_v1_7 == temp_v0_2)) {
                                                        temp_s2->unk4C = (s32) var_s0_2[4];
                                                        goto block_59;
                                                    }
                                                    goto block_79;
                                                }
                                                if (temp_v0_2 != 5) {
                                                    temp_v0_3 = var_s0_2[1];
                                                    if (temp_v0_3 != 5) {
                                                        if (temp_v0_3 == 6) {
                                                            goto block_56;
                                                        }
                                                        goto block_82;
                                                    }
                                                    var_s0_2[4] = temp_v0_3;
                                                    goto block_83;
                                                }
block_56:
                                                if ((temp_v1_7 == 0) || (temp_v1_7 == var_s0_2[4])) {
                                                    temp_s2->unk4C = 5;
block_59:
                                                    temp_s2->unk42 = temp_s1;
                                                    temp_s2->unk3C = (s32) (temp_s2->unk3C | 8);
                                                    goto block_75;
                                                }
block_79:
                                                var_s0_2[4] = (u8) temp_v1_7;
                                                goto block_83;
                                            }
                                            goto block_82;
                                        }
                                    } else {
                                        goto block_81;
                                    }
                                    break;
                                case 5:             // switch 2
                                    if ((temp_s2->unk28 & 0x20) || (temp_s2->unk14 & 0x20)) {
                                        temp_s1_2 = var_s0_2 + 2;
                                        if (var_s0_2[1] == 6) {
                                            temp_a0_7 = temp_s1_2[3];
                                            temp_v1_8 = (var_s0_2[2] << 0x18) | (temp_s1_2[1] << 0x10) | (temp_s1_2[2] << 8) | temp_a0_7;
                                            if (!(temp_s2->unk14 & 0x20) || (temp_v1_8 != temp_s2->unk20)) {
                                                temp_s2->unk48 = temp_v1_8;
                                                temp_s2->unk3C = (s32) (temp_s2->unk3C | 0x20);
                                                goto block_75;
                                            }
                                            temp_v0_4 = sceInetRand(temp_a0_7);
                                            var_s0_2[2] = (u8) (temp_v0_4 >> 0x18);
                                            temp_s1_2[1] = (u8) (temp_v0_4 >> 0x10);
                                            temp_s1_2[2] = (u8) (temp_v0_4 >> 8);
                                            temp_s1_2[3] = temp_v0_4;
                                            goto block_83;
                                        }
                                        goto block_81;
                                    }
                                    goto block_82;
                                case 7:             // switch 2
                                    if (temp_s2->unk28 & 0x80) {
                                        if (var_s0_2[1] == 2) {
                                            temp_s2->unk3C = (s32) (temp_s2->unk3C | 0x80);
                                            goto block_75;
                                        }
                                        goto block_82;
                                    }
                                    goto block_81;
                                case 8:             // switch 2
                                    if (temp_s2->unk28 & 0x100) {
                                        if (var_s0_2[1] == 2) {
                                            temp_s2->unk3C = (s32) (temp_s2->unk3C | 0x100);
                                            goto block_75;
                                        }
                                        goto block_82;
                                    }
                                    goto block_81;
                                case 4:             // switch 2
                                    if (temp_s2->unk28 & 0x10) {
                                        if (var_s0_2[1] == 8) {
                                            if (((var_s0_2[2] << 8) | var_s0_2[3]) == 0xC025) {
                                                goto block_75;
                                            }
                                            goto block_84;
                                        }
                                        goto block_82;
                                    }
                                    goto block_81;
                                }
                            } else {
block_82:
                                arg0->unk5A8 = 1;
block_83:
block_84:
                                var_a1_2 = 7;
                                var_a2 = var_s0_2;
                                var_a3 = 0;
                            }
                        } else {
                            goto block_76;
                        }
                        goto block_163;
                    }
                } else {
block_76:
                    var_a1_2 = 6;
                    var_a2 = temp_s5->unk10;
                    var_a3 = var_t0 & 0xFF;
block_163:
                    func_05530(arg0, var_a1_2, var_a2, var_a3);
                case 11:                            // switch 1
                    var_a0 = arg0 + 0x20;
                }
                break;
            case 2:                                 // switch 1
                var_a1_2 = 8;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 3:                                 // switch 1
                var_s0_3 = temp_s5->unk10;
                if ((u32) var_s0_3 < (u32) temp_s5->unk14) {
loop_88:
                    temp_a2_3 = var_s0_3[1];
                    if (temp_s5->unk14 >= (u32) &var_s0_3[temp_a2_3]) {
                        temp_v1_9 = var_s0_3->unk0;
                        switch (temp_v1_9) {        // switch 3; irregular
                        case 1:                     // switch 3
                            if ((temp_s2->unk14 & 2) && (temp_a2_3 == 4)) {
                                temp_s2->unk18 = (s16) ((var_s0_3[2] << 8) | var_s0_3[3]);
                            }
                            break;
                        case 2:                     // switch 3
                            if (temp_s2->unk14 & 4) {
                                temp_a1_4 = var_s0_3 + 2;
                                if (temp_a2_3 == 6) {
                                    temp_s2->unk1C = (s32) ((var_s0_3[2] << 0x18) | (temp_a1_4[1] << 0x10) | (temp_a1_4[2] << 8) | temp_a1_4[3]);
                                }
                            }
                            break;
                        case 3:                     // switch 3
                            temp_a0_8 = temp_s2->unk14;
                            if (temp_a0_8 & 8) {
                                temp_a1_5 = (var_s0_3[2] << 8) | var_s0_3[3];
                                if (temp_a1_5 == 0xC023) {
                                    if (temp_a2_3 == 4) {
                                        if ((temp_s2->unk1A != temp_a1_5) && (temp_a0_8 & 0x400)) {
                                            temp_s2->unk1A = temp_a1_5;
                                        } else {
                                            goto block_113;
                                        }
                                    }
                                } else if (temp_a1_5 == 0xC223) {
                                    if (temp_a2_3 == 5) {
                                        if ((temp_s2->unk1A != temp_a1_5) && (temp_a0_8 & 0x400)) {
                                            temp_s2->unk1A = temp_a1_5;
                                        } else {
block_113:
                                            temp_s2->unk14 = (s32) (temp_s2->unk14 & ~8);
                                        }
                                    }
                                } else {
                                    temp_s2->unk14 = (s32) (temp_a0_8 & ~8);
                                }
                            }
                            break;
                        case 5:                     // switch 3
                            if (temp_s2->unk14 & 0x20) {
                                temp_a1_6 = var_s0_3 + 2;
                                if (temp_a2_3 == 6) {
                                    temp_s2->unk20 = (s32) ((var_s0_3[2] << 0x18) | (temp_a1_6[1] << 0x10) | (temp_a1_6[2] << 8) | temp_a1_6[3]);
                                }
                            }
                            break;
                        }
                        var_s0_3 = &var_s0_3[var_s0_3[1]];
                        if ((u32) var_s0_3 < (u32) temp_s5->unk14) {
                            goto loop_88;
                        }
                    }
                }
                var_a1_2 = 9;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 4:                                 // switch 1
                var_s0_4 = temp_s5->unk10;
                if ((u32) var_s0_4 < (u32) temp_s5->unk14) {
loop_122:
                    if (temp_s5->unk14 >= (u32) &var_s0_4[var_s0_4[1]]) {
                        temp_v0_5 = var_s0_4->unk0;
                        switch (temp_v0_5) {        // switch 4
                        case 1:                     // switch 4
                            temp_v1_10 = temp_s2->unk14;
                            if (temp_v1_10 & 2) {
                                if (var_s0_4[1] == 4) {
                                    var_v0_3 = temp_v1_10 & ~2;
block_150:
                                    temp_s2->unk14 = var_v0_3;
                                }
                            } else {
                            default:                // switch 4
                            }
                            break;
                        case 2:                     // switch 4
                            temp_v1_11 = temp_s2->unk14;
                            if (temp_v1_11 & 4) {
                                if (var_s0_4[1] == 6) {
                                    var_v0_3 = temp_v1_11 & ~4;
                                    goto block_150;
                                }
                            }
                            break;
                        case 3:                     // switch 4
                            temp_a1_7 = temp_s2->unk14;
                            if (temp_a1_7 & 8) {
                                temp_a0_9 = (var_s0_4[2] << 8) | var_s0_4[3];
                                switch (temp_a0_9) { // switch 5; irregular
                                case 0xC023:        // switch 5
                                    if (var_s0_4[1] == 4) {
                                        if (temp_s2->unk1A == temp_a0_9) {
                                            temp_s2->unk14 = (s32) (temp_a1_7 & ~8);
                                        }
                                    }
                                    break;
                                case 0xC223:        // switch 5
                                    if ((var_s0_4[1] == 5) && (temp_s2->unk1A == temp_a0_9)) {
                                        temp_s2->unk14 = (s32) (temp_a1_7 & ~8);
                                    }
                                    break;
                                }
                            }
                            break;
                        case 5:                     // switch 4
                            if (temp_s2->unk14 & 0x20) {
                                if (var_s0_4[1] == 6) {
                                    var_v0_4 = -0x21;
block_149:
                                    var_v0_3 = temp_s2->unk14 & var_v0_4;
                                    goto block_150;
                                }
                            }
                            break;
                        case 7:                     // switch 4
                            if (temp_s2->unk14 & 0x80) {
                                if (var_s0_4[1] == 2) {
                                    var_v0_4 = -0x81;
                                    goto block_149;
                                }
                            }
                            break;
                        case 8:                     // switch 4
                            if (temp_s2->unk14 & 0x100) {
                                if (var_s0_4[1] == 2) {
                                    var_v0_4 = -0x101;
                                    goto block_149;
                                }
                            }
                            break;
                        }
                        var_s0_4 = &var_s0_4[var_s0_4[1]];
                        if ((u32) var_s0_4 >= (u32) temp_s5->unk14) {

                        } else {
                            goto loop_122;
                        }
                    }
                }
                var_a1_2 = 9;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 5:                                 // switch 1
                var_a1_2 = 0xA;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 6:                                 // switch 1
                var_a1_2 = 0xB;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 7:                                 // switch 1
            case 8:                                 // switch 1
                var_a1_2 = 0xD;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 9:                                 // switch 1
                var_a1_2 = 0xF;
                var_a2 = temp_s5->unk10;
                var_a3 = var_t0 & 0xFF;
                goto block_163;
            case 10:                                // switch 1
                if (!(temp_s2->unk14 & 0x20) || (temp_v0_6 = temp_s5->unk10, var_a1 = temp_v0_6 + 4, var_a0 = arg0 + 0x20, (((temp_v0_6[4] << 0x18) | (var_a1[1] << 0x10) | (var_a1[2] << 8) | var_a1[3]) != temp_s2->unk20))) {
                    func_05B88(arg0, (? *) var_a1, var_a3);
                    var_a0 = arg0 + 0x20;
                }
                break;
            default:                                // switch 1
                var_a2 = temp_s5->unk10;
                var_a1_2 = 0xC;
                goto block_163;
            }
        }
    }
    func_0D610(var_a0, (? *) temp_s5);
    return NULL;
}

/* 0x068c8, 48 bytes */
void func_068C8(void) {
    func_05530(NULL, 0, NULL, 0, 0);
}

/* 0x068f8, 48 bytes */
void func_068F8(void) {
    func_05530((void (*)(?, s32))1, 0, NULL, 0, 0);
}

/* 0x06928, 48 bytes */
void func_06928(void) {
    func_05530((void (*)(?, s32))2, 0, NULL, 0, 0);
}

/* 0x06958, 48 bytes */
void func_06958(void) {
    func_05530((void (*)(?, s32))3, 0, NULL, 0, 0);
}

/* 0x06990, 60 bytes */
void func_06990(s32 *arg0) {
    arg0->unk14 = 0;
    arg0->unk10 = 0;
    arg0->unk0 = 0x67452301;
    arg0->unk4 = 0xEFCDAB89;
    arg0->unk8 = 0x98BADCFE;
    arg0->unkC = 0x10325476;
}

/* 0x069cc, 244 bytes */
void func_069CC(s32 *arg0, u8 *arg1, u32 arg2) {
    s32 var_a0;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 var_s0;
    u32 var_v0;

    temp_v0 = arg0->unk10;
    var_a0 = (temp_v0 >> 3) & 0x3F;
    temp_v1 = arg2 * 8;
    temp_v0_2 = temp_v0 + temp_v1;
    arg0->unk10 = temp_v0_2;
    if (temp_v0_2 < temp_v1) {
        arg0->unk14 = (s32) (arg0->unk14 + 1);
    }
    arg0->unk14 = (s32) (arg0->unk14 + (arg2 >> 0x1D));
    var_s0 = 0x40 - var_a0;
    if (arg2 >= var_s0) {
        func_07404(arg0 + (var_a0 + 0x18), arg1, var_s0);
        func_06B60(arg0, arg0 + 0x18);
        var_v0 = var_s0 + 0x3F;
loop_5:
        if (var_v0 < arg2) {
            func_06B60(arg0, &arg1[var_s0]);
            var_s0 += 0x40;
            var_v0 = var_s0 + 0x3F;
            goto loop_5;
        }
        var_a0 = 0;
    } else {
        var_s0 = 0;
    }
    func_07404(arg0 + (var_a0 + 0x18), &arg1[var_s0], arg2 - var_s0);
}

/* 0x06ac0, 160 bytes */
void func_06AC0(u8 *arg0, s32 *arg1) {
    u8 sp10;
    s32 var_v0;
    u32 temp_a2;

    func_0735C(&sp10, arg1 + 0x10, 8U);
    temp_a2 = ((u32) arg1->unk10 >> 3) & 0x3F;
    var_v0 = 0x38;
    if (temp_a2 >= 0x38U) {
        var_v0 = 0x78;
    }
    func_069CC(arg1, D_131F0, var_v0 - temp_a2);
    func_069CC(arg1, &sp10, 8U);
    func_0735C(arg0, arg1, 0x10U);
    func_07434(arg1, 0, 0x58U);
}

/* 0x06b60, 2044 bytes */
void func_06B60(s32 *arg0) {
    s32 sp10;
    s32 sp50;
    s32 sp54;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_fp;
    s32 temp_fp_11;
    s32 temp_fp_13;
    s32 temp_fp_15;
    s32 temp_fp_17;
    s32 temp_fp_19;
    s32 temp_fp_21;
    s32 temp_fp_23;
    s32 temp_fp_25;
    s32 temp_fp_3;
    s32 temp_fp_5;
    s32 temp_fp_7;
    s32 temp_fp_9;
    s32 temp_s7;
    s32 temp_s7_11;
    s32 temp_s7_13;
    s32 temp_s7_15;
    s32 temp_s7_17;
    s32 temp_s7_19;
    s32 temp_s7_21;
    s32 temp_s7_23;
    s32 temp_s7_25;
    s32 temp_s7_3;
    s32 temp_s7_5;
    s32 temp_s7_7;
    s32 temp_s7_9;
    s32 temp_t8_10;
    s32 temp_t8_12;
    s32 temp_t8_14;
    s32 temp_t8_16;
    s32 temp_t8_18;
    s32 temp_t8_20;
    s32 temp_t8_22;
    s32 temp_t8_24;
    s32 temp_t8_2;
    s32 temp_t8_4;
    s32 temp_t8_6;
    s32 temp_t8_8;
    s32 temp_t9_10;
    s32 temp_t9_12;
    s32 temp_t9_14;
    s32 temp_t9_16;
    s32 temp_t9_18;
    s32 temp_t9_20;
    s32 temp_t9_22;
    s32 temp_t9_2;
    s32 temp_t9_4;
    s32 temp_t9_6;
    s32 temp_t9_8;
    u32 temp_fp_10;
    u32 temp_fp_12;
    u32 temp_fp_14;
    u32 temp_fp_16;
    u32 temp_fp_18;
    u32 temp_fp_20;
    u32 temp_fp_22;
    u32 temp_fp_24;
    u32 temp_fp_2;
    u32 temp_fp_4;
    u32 temp_fp_6;
    u32 temp_fp_8;
    u32 temp_s7_10;
    u32 temp_s7_12;
    u32 temp_s7_14;
    u32 temp_s7_16;
    u32 temp_s7_18;
    u32 temp_s7_20;
    u32 temp_s7_22;
    u32 temp_s7_24;
    u32 temp_s7_2;
    u32 temp_s7_4;
    u32 temp_s7_6;
    u32 temp_s7_8;
    u32 temp_t8;
    u32 temp_t8_11;
    u32 temp_t8_13;
    u32 temp_t8_15;
    u32 temp_t8_17;
    u32 temp_t8_19;
    u32 temp_t8_21;
    u32 temp_t8_23;
    u32 temp_t8_3;
    u32 temp_t8_5;
    u32 temp_t8_7;
    u32 temp_t8_9;
    u32 temp_t9;
    u32 temp_t9_11;
    u32 temp_t9_13;
    u32 temp_t9_15;
    u32 temp_t9_17;
    u32 temp_t9_19;
    u32 temp_t9_21;
    u32 temp_t9_23;
    u32 temp_t9_3;
    u32 temp_t9_5;
    u32 temp_t9_7;
    u32 temp_t9_9;

    temp_fp = arg0->unk0;
    temp_s7 = arg0->unkC;
    sp50 = arg0->unk8;
    sp54 = arg0->unk4;
    func_073AC(&sp10, 0x40);
    temp_fp_2 = temp_fp + (((sp54 & sp50) | (~sp54 & temp_s7)) + sp10);
    temp_fp_3 = (temp_fp_2 * 8) | (temp_fp_2 >> 0x1D);
    temp_s7_2 = temp_s7 + (((temp_fp_3 & sp54) | (~temp_fp_3 & sp50)) + sp14);
    temp_s7_3 = (temp_s7_2 << 7) | (temp_s7_2 >> 0x19);
    temp_t8 = sp50 + (((temp_s7_3 & temp_fp_3) | (~temp_s7_3 & sp54)) + sp18);
    temp_t8_2 = (temp_t8 << 0xB) | (temp_t8 >> 0x15);
    temp_t9 = sp54 + (((temp_t8_2 & temp_s7_3) | (~temp_t8_2 & temp_fp_3)) + sp1C);
    temp_t9_2 = (temp_t9 << 0x13) | (temp_t9 >> 0xD);
    temp_fp_4 = temp_fp_3 + (((temp_t9_2 & temp_t8_2) | (~temp_t9_2 & temp_s7_3)) + sp20);
    temp_fp_5 = (temp_fp_4 * 8) | (temp_fp_4 >> 0x1D);
    temp_s7_4 = temp_s7_3 + (((temp_fp_5 & temp_t9_2) | (~temp_fp_5 & temp_t8_2)) + sp24);
    temp_s7_5 = (temp_s7_4 << 7) | (temp_s7_4 >> 0x19);
    temp_t8_3 = temp_t8_2 + (((temp_s7_5 & temp_fp_5) | (~temp_s7_5 & temp_t9_2)) + sp28);
    temp_t8_4 = (temp_t8_3 << 0xB) | (temp_t8_3 >> 0x15);
    temp_t9_3 = temp_t9_2 + (((temp_t8_4 & temp_s7_5) | (~temp_t8_4 & temp_fp_5)) + sp2C);
    temp_t9_4 = (temp_t9_3 << 0x13) | (temp_t9_3 >> 0xD);
    temp_fp_6 = temp_fp_5 + (((temp_t9_4 & temp_t8_4) | (~temp_t9_4 & temp_s7_5)) + sp30);
    temp_fp_7 = (temp_fp_6 * 8) | (temp_fp_6 >> 0x1D);
    temp_s7_6 = temp_s7_5 + (((temp_fp_7 & temp_t9_4) | (~temp_fp_7 & temp_t8_4)) + sp34);
    temp_s7_7 = (temp_s7_6 << 7) | (temp_s7_6 >> 0x19);
    temp_t8_5 = temp_t8_4 + (((temp_s7_7 & temp_fp_7) | (~temp_s7_7 & temp_t9_4)) + sp38);
    temp_t8_6 = (temp_t8_5 << 0xB) | (temp_t8_5 >> 0x15);
    temp_t9_5 = temp_t9_4 + (((temp_t8_6 & temp_s7_7) | (~temp_t8_6 & temp_fp_7)) + sp3C);
    temp_t9_6 = (temp_t9_5 << 0x13) | (temp_t9_5 >> 0xD);
    temp_fp_8 = temp_fp_7 + (((temp_t9_6 & temp_t8_6) | (~temp_t9_6 & temp_s7_7)) + sp40);
    temp_fp_9 = (temp_fp_8 * 8) | (temp_fp_8 >> 0x1D);
    temp_s7_8 = temp_s7_7 + (((temp_fp_9 & temp_t9_6) | (~temp_fp_9 & temp_t8_6)) + sp44);
    temp_s7_9 = (temp_s7_8 << 7) | (temp_s7_8 >> 0x19);
    temp_t8_7 = temp_t8_6 + (((temp_s7_9 & temp_fp_9) | (~temp_s7_9 & temp_t9_6)) + sp48);
    temp_t8_8 = (temp_t8_7 << 0xB) | (temp_t8_7 >> 0x15);
    temp_a3 = temp_t8_8 & temp_s7_9;
    temp_t9_7 = temp_t9_6 + ((temp_a3 | (~temp_t8_8 & temp_fp_9)) + sp4C);
    temp_t9_8 = (temp_t9_7 << 0x13) | (temp_t9_7 >> 0xD);
    temp_fp_10 = temp_fp_9 + 0x5A827999 + (((temp_t9_8 & (temp_t8_8 | temp_s7_9)) | temp_a3) + sp10);
    temp_fp_11 = (temp_fp_10 * 8) | (temp_fp_10 >> 0x1D);
    temp_s7_10 = temp_s7_9 + 0x5A827999 + (((temp_fp_11 & (temp_t9_8 | temp_t8_8)) | (temp_t9_8 & temp_t8_8)) + sp20);
    temp_s7_11 = (temp_s7_10 << 5) | (temp_s7_10 >> 0x1B);
    temp_t8_9 = temp_t8_8 + 0x5A827999 + (((temp_s7_11 & (temp_fp_11 | temp_t9_8)) | (temp_fp_11 & temp_t9_8)) + sp30);
    temp_t8_10 = (temp_t8_9 << 9) | (temp_t8_9 >> 0x17);
    temp_t9_9 = temp_t9_8 + 0x5A827999 + (((temp_t8_10 & (temp_s7_11 | temp_fp_11)) | (temp_s7_11 & temp_fp_11)) + sp40);
    temp_t9_10 = (temp_t9_9 << 0xD) | (temp_t9_9 >> 0x13);
    temp_fp_12 = temp_fp_11 + 0x5A827999 + (((temp_t9_10 & (temp_t8_10 | temp_s7_11)) | (temp_t8_10 & temp_s7_11)) + sp14);
    temp_fp_13 = (temp_fp_12 * 8) | (temp_fp_12 >> 0x1D);
    temp_s7_12 = temp_s7_11 + 0x5A827999 + (((temp_fp_13 & (temp_t9_10 | temp_t8_10)) | (temp_t9_10 & temp_t8_10)) + sp24);
    temp_s7_13 = (temp_s7_12 << 5) | (temp_s7_12 >> 0x1B);
    temp_t8_11 = temp_t8_10 + 0x5A827999 + (((temp_s7_13 & (temp_fp_13 | temp_t9_10)) | (temp_fp_13 & temp_t9_10)) + sp34);
    temp_t8_12 = (temp_t8_11 << 9) | (temp_t8_11 >> 0x17);
    temp_t9_11 = temp_t9_10 + 0x5A827999 + (((temp_t8_12 & (temp_s7_13 | temp_fp_13)) | (temp_s7_13 & temp_fp_13)) + sp44);
    temp_t9_12 = (temp_t9_11 << 0xD) | (temp_t9_11 >> 0x13);
    temp_fp_14 = temp_fp_13 + 0x5A827999 + (((temp_t9_12 & (temp_t8_12 | temp_s7_13)) | (temp_t8_12 & temp_s7_13)) + sp18);
    temp_fp_15 = (temp_fp_14 * 8) | (temp_fp_14 >> 0x1D);
    temp_s7_14 = temp_s7_13 + 0x5A827999 + (((temp_fp_15 & (temp_t9_12 | temp_t8_12)) | (temp_t9_12 & temp_t8_12)) + sp28);
    temp_s7_15 = (temp_s7_14 << 5) | (temp_s7_14 >> 0x1B);
    temp_t8_13 = temp_t8_12 + 0x5A827999 + (((temp_s7_15 & (temp_fp_15 | temp_t9_12)) | (temp_fp_15 & temp_t9_12)) + sp38);
    temp_t8_14 = (temp_t8_13 << 9) | (temp_t8_13 >> 0x17);
    temp_t9_13 = temp_t9_12 + 0x5A827999 + (((temp_t8_14 & (temp_s7_15 | temp_fp_15)) | (temp_s7_15 & temp_fp_15)) + sp48);
    temp_t9_14 = (temp_t9_13 << 0xD) | (temp_t9_13 >> 0x13);
    temp_fp_16 = temp_fp_15 + 0x5A827999 + (((temp_t9_14 & (temp_t8_14 | temp_s7_15)) | (temp_t8_14 & temp_s7_15)) + sp1C);
    temp_fp_17 = (temp_fp_16 * 8) | (temp_fp_16 >> 0x1D);
    temp_s7_16 = temp_s7_15 + 0x5A827999 + (((temp_fp_17 & (temp_t9_14 | temp_t8_14)) | (temp_t9_14 & temp_t8_14)) + sp2C);
    temp_s7_17 = (temp_s7_16 << 5) | (temp_s7_16 >> 0x1B);
    temp_a3_2 = temp_t8_14 + 0x5A827999;
    temp_t8_15 = temp_a3_2 + (((temp_s7_17 & (temp_fp_17 | temp_t9_14)) | (temp_fp_17 & temp_t9_14)) + sp3C);
    temp_t8_16 = (temp_t8_15 << 9) | (temp_t8_15 >> 0x17);
    temp_t9_15 = temp_t9_14 + 0x5A827999 + (((temp_t8_16 & (temp_s7_17 | temp_fp_17)) | (temp_s7_17 & temp_fp_17)) + sp4C);
    temp_t9_16 = (temp_t9_15 << 0xD) | (temp_t9_15 >> 0x13);
    temp_fp_18 = temp_fp_17 + 0x6ED9EBA1 + ((temp_t9_16 ^ temp_t8_16 ^ temp_s7_17) + sp10);
    temp_fp_19 = (temp_fp_18 * 8) | (temp_fp_18 >> 0x1D);
    temp_s7_18 = temp_s7_17 + 0x6ED9EBA1 + ((temp_fp_19 ^ temp_t9_16 ^ temp_t8_16) + sp30);
    temp_s7_19 = (temp_s7_18 << 9) | (temp_s7_18 >> 0x17);
    temp_t8_17 = temp_t8_16 + 0x6ED9EBA1 + ((temp_s7_19 ^ temp_fp_19 ^ temp_t9_16) + sp20);
    temp_t8_18 = (temp_t8_17 << 0xB) | (temp_t8_17 >> 0x15);
    temp_t9_17 = temp_t9_16 + 0x6ED9EBA1 + ((temp_t8_18 ^ temp_s7_19 ^ temp_fp_19) + sp40);
    temp_t9_18 = (temp_t9_17 << 0xF) | (temp_t9_17 >> 0x11);
    temp_fp_20 = temp_fp_19 + 0x6ED9EBA1 + ((temp_t9_18 ^ temp_t8_18 ^ temp_s7_19) + sp18);
    temp_fp_21 = (temp_fp_20 * 8) | (temp_fp_20 >> 0x1D);
    temp_s7_20 = temp_s7_19 + 0x6ED9EBA1 + ((temp_fp_21 ^ temp_t9_18 ^ temp_t8_18) + sp38);
    temp_s7_21 = (temp_s7_20 << 9) | (temp_s7_20 >> 0x17);
    temp_t8_19 = temp_t8_18 + 0x6ED9EBA1 + ((temp_s7_21 ^ temp_fp_21 ^ temp_t9_18) + sp28);
    temp_t8_20 = (temp_t8_19 << 0xB) | (temp_t8_19 >> 0x15);
    temp_t9_19 = temp_t9_18 + 0x6ED9EBA1 + ((temp_t8_20 ^ temp_s7_21 ^ temp_fp_21) + sp48);
    temp_t9_20 = (temp_t9_19 << 0xF) | (temp_t9_19 >> 0x11);
    temp_fp_22 = temp_fp_21 + 0x6ED9EBA1 + ((temp_t9_20 ^ temp_t8_20 ^ temp_s7_21) + sp14);
    temp_fp_23 = (temp_fp_22 * 8) | (temp_fp_22 >> 0x1D);
    temp_s7_22 = temp_s7_21 + 0x6ED9EBA1 + ((temp_fp_23 ^ temp_t9_20 ^ temp_t8_20) + sp34);
    temp_s7_23 = (temp_s7_22 << 9) | (temp_s7_22 >> 0x17);
    temp_t8_21 = temp_t8_20 + 0x6ED9EBA1 + ((temp_s7_23 ^ temp_fp_23 ^ temp_t9_20) + sp24);
    temp_t8_22 = (temp_t8_21 << 0xB) | (temp_t8_21 >> 0x15);
    temp_t9_21 = temp_t9_20 + 0x6ED9EBA1 + ((temp_t8_22 ^ temp_s7_23 ^ temp_fp_23) + sp44);
    temp_t9_22 = (temp_t9_21 << 0xF) | (temp_t9_21 >> 0x11);
    temp_fp_24 = temp_fp_23 + 0x6ED9EBA1 + ((temp_t9_22 ^ temp_t8_22 ^ temp_s7_23) + sp1C);
    temp_fp_25 = (temp_fp_24 * 8) | (temp_fp_24 >> 0x1D);
    temp_s7_24 = temp_s7_23 + 0x6ED9EBA1 + ((temp_fp_25 ^ temp_t9_22 ^ temp_t8_22) + sp3C);
    temp_s7_25 = (temp_s7_24 << 9) | (temp_s7_24 >> 0x17);
    temp_t8_23 = temp_t8_22 + 0x6ED9EBA1 + ((temp_s7_25 ^ temp_fp_25 ^ temp_t9_22) + sp2C);
    temp_t8_24 = (temp_t8_23 << 0xB) | (temp_t8_23 >> 0x15);
    temp_t9_23 = temp_t9_22 + 0x6ED9EBA1 + ((temp_t8_24 ^ temp_s7_25 ^ temp_fp_25) + sp4C);
    arg0->unk0 += temp_fp_25;
    arg0->unk4 = (s32) (arg0->unk4 + ((temp_t9_23 << 0xF) | (temp_t9_23 >> 0x11)));
    arg0->unk8 = (s32) (arg0->unk8 + temp_t8_24);
    arg0->unkC = (s32) (arg0->unkC + temp_s7_25);
    func_07434(&sp10, 0, 0x40U, temp_a3_2);
}

/* 0x0735c, 80 bytes */
void func_0735C(u8 *arg0, s32 *arg1, u32 arg2) {
    s32 *var_a1;
    u32 var_a3;
    void *temp_v1;

    var_a1 = arg1;
    var_a3 = 0;
    if (arg2 != 0) {
        do {
            temp_v1 = arg0 + var_a3;
            temp_v1->unk0 = (u8) var_a1->unk0;
            temp_v1->unk1 = (s8) ((u32) var_a1->unk0 >> 8);
            var_a3 += 4;
            temp_v1->unk2 = (s8) var_a1->unk2;
            temp_v1->unk3 = (u8) var_a1->unk3;
            var_a1 += 4;
        } while (var_a3 < arg2);
    }
}

/* 0x073ac, 88 bytes */
void func_073AC(s32 *arg0, s32 arg1, u32 arg2) {
    s32 *var_t0;
    u32 var_a3;
    void *temp_a1;

    var_a3 = 0;
    if (arg2 != 0) {
        var_t0 = arg0;
        do {
            temp_a1 = arg1 + var_a3;
            var_a3 += 4;
            *var_t0 = temp_a1->unk0 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
            var_t0 += 4;
        } while (var_a3 < arg2);
    }
}

/* 0x07404, 48 bytes */
void func_07404(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a3;
    u8 *var_v1;
    u8 temp_v0;

    var_a3 = 0;
    if (arg2 != 0) {
        var_v1 = arg0;
        do {
            temp_v0 = *(arg1 + var_a3);
            var_a3 += 1;
            *var_v1 = temp_v0;
            var_v1 = arg0 + var_a3;
        } while (var_a3 < arg2);
    }
}

/* 0x07434, 40 bytes */
void func_07434(s32 *arg0, s8 arg1, u32 arg2) {
    s32 *var_v0;
    u32 var_v1;

    var_v1 = 0;
    if (arg2 != 0) {
        var_v0 = arg0;
        do {
            *var_v0 = arg1;
            var_v1 += 1;
            var_v0 = arg0 + var_v1;
        } while (var_v1 < arg2);
    }
}

/* 0x07460, 60 bytes */
void func_07460(? *arg0) {
    arg0->unk14 = 0;
    arg0->unk10 = 0;
    arg0->unk0 = (? *)0x67452301;
    arg0->unk4 = 0xEFCDAB89;
    arg0->unk8 = 0x98BADCFE;
    arg0->unkC = 0x10325476;
}

/* 0x0749c, 244 bytes */
void func_0749C(? *arg0, u8 *arg1, u32 arg2) {
    s32 var_a0;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 var_s0;
    u32 var_v0;

    temp_v0 = arg0->unk10;
    var_a0 = (temp_v0 >> 3) & 0x3F;
    temp_v1 = arg2 * 8;
    temp_v0_2 = temp_v0 + temp_v1;
    arg0->unk10 = temp_v0_2;
    if (temp_v0_2 < temp_v1) {
        arg0->unk14 = (s32) (arg0->unk14 + 1);
    }
    arg0->unk14 = (s32) (arg0->unk14 + (arg2 >> 0x1D));
    var_s0 = 0x40 - var_a0;
    if (arg2 >= var_s0) {
        func_0862C(arg0 + (var_a0 + 0x18), arg1, var_s0);
        func_07630(arg0, arg0 + 0x18);
        var_v0 = var_s0 + 0x3F;
loop_5:
        if (var_v0 < arg2) {
            func_07630(arg0, &arg1[var_s0]);
            var_s0 += 0x40;
            var_v0 = var_s0 + 0x3F;
            goto loop_5;
        }
        var_a0 = 0;
    } else {
        var_s0 = 0;
    }
    func_0862C(arg0 + (var_a0 + 0x18), &arg1[var_s0], arg2 - var_s0);
}

/* 0x07590, 160 bytes */
void func_07590(u8 *arg0, ? *arg1) {
    u8 sp10;
    s32 var_v0;
    u32 temp_a2;

    func_08584(&sp10, arg1 + 0x10, 8U);
    temp_a2 = ((u32) arg1->unk10 >> 3) & 0x3F;
    var_v0 = 0x38;
    if (temp_a2 >= 0x38U) {
        var_v0 = 0x78;
    }
    func_0749C(arg1, D_13230, var_v0 - temp_a2);
    func_0749C(arg1, &sp10, 8U);
    func_08584(arg0, arg1, 0x10U);
    func_0865C(arg1, 0, 0x58U);
}

/* 0x07630, 3924 bytes */
void func_07630(? *arg0) {
    ? *sp10;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    s32 sp8C;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    s32 sp9C;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 spBC;
    s32 spC0;
    s32 spC4;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 spD4;
    s32 spD8;
    s32 spDC;
    s32 spE0;
    s32 spE4;
    s32 spE8;
    s32 spEC;
    s32 spF0;
    s32 spF4;
    s32 spF8;
    s32 spFC;
    s32 sp100;
    s32 sp104;
    s32 sp108;
    s32 sp10C;
    s32 sp110;
    s32 sp114;
    s32 sp118;
    s32 sp11C;
    s32 sp120;
    s32 sp124;
    s32 sp128;
    ? *temp_fp;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_fp_11;
    s32 temp_fp_13;
    s32 temp_fp_15;
    s32 temp_fp_17;
    s32 temp_fp_19;
    s32 temp_fp_21;
    s32 temp_fp_23;
    s32 temp_fp_25;
    s32 temp_fp_27;
    s32 temp_fp_29;
    s32 temp_fp_31;
    s32 temp_fp_33;
    s32 temp_fp_3;
    s32 temp_fp_5;
    s32 temp_fp_7;
    s32 temp_fp_9;
    s32 temp_s1;
    s32 temp_s7;
    s32 temp_s7_10;
    s32 temp_s7_11;
    s32 temp_s7_13;
    s32 temp_s7_15;
    s32 temp_s7_17;
    s32 temp_s7_19;
    s32 temp_s7_21;
    s32 temp_s7_23;
    s32 temp_s7_25;
    s32 temp_s7_27;
    s32 temp_s7_29;
    s32 temp_s7_31;
    s32 temp_s7_33;
    s32 temp_s7_35;
    s32 temp_s7_3;
    s32 temp_s7_5;
    s32 temp_s7_6;
    s32 temp_s7_8;
    s32 temp_t0;
    s32 temp_t8_10;
    s32 temp_t8_12;
    s32 temp_t8_14;
    s32 temp_t8_16;
    s32 temp_t8_18;
    s32 temp_t8_20;
    s32 temp_t8_22;
    s32 temp_t8_24;
    s32 temp_t8_26;
    s32 temp_t8_28;
    s32 temp_t8_2;
    s32 temp_t8_30;
    s32 temp_t8_32;
    s32 temp_t8_4;
    s32 temp_t8_6;
    s32 temp_t8_8;
    s32 temp_t9_11;
    s32 temp_t9_13;
    s32 temp_t9_15;
    s32 temp_t9_17;
    s32 temp_t9_19;
    s32 temp_t9_21;
    s32 temp_t9_23;
    s32 temp_t9_25;
    s32 temp_t9_27;
    s32 temp_t9_29;
    s32 temp_t9_2;
    s32 temp_t9_31;
    s32 temp_t9_4;
    s32 temp_t9_6;
    s32 temp_t9_7;
    s32 temp_t9_9;
    u32 temp_fp_10;
    u32 temp_fp_12;
    u32 temp_fp_14;
    u32 temp_fp_16;
    u32 temp_fp_18;
    u32 temp_fp_20;
    u32 temp_fp_22;
    u32 temp_fp_24;
    u32 temp_fp_28;
    u32 temp_fp_30;
    u32 temp_fp_32;
    u32 temp_fp_4;
    u32 temp_fp_6;
    u32 temp_fp_8;
    u32 temp_s7_12;
    u32 temp_s7_14;
    u32 temp_s7_16;
    u32 temp_s7_18;
    u32 temp_s7_20;
    u32 temp_s7_22;
    u32 temp_s7_26;
    u32 temp_s7_28;
    u32 temp_s7_2;
    u32 temp_s7_30;
    u32 temp_s7_32;
    u32 temp_s7_34;
    u32 temp_s7_4;
    u32 temp_s7_7;
    u32 temp_s7_9;
    u32 temp_t8;
    u32 temp_t8_11;
    u32 temp_t8_13;
    u32 temp_t8_15;
    u32 temp_t8_17;
    u32 temp_t8_19;
    u32 temp_t8_21;
    u32 temp_t8_23;
    u32 temp_t8_25;
    u32 temp_t8_27;
    u32 temp_t8_29;
    u32 temp_t8_31;
    u32 temp_t8_3;
    u32 temp_t8_5;
    u32 temp_t8_7;
    u32 temp_t8_9;
    u32 temp_t9;
    u32 temp_t9_12;
    u32 temp_t9_14;
    u32 temp_t9_16;
    u32 temp_t9_18;
    u32 temp_t9_20;
    u32 temp_t9_22;
    u32 temp_t9_24;
    u32 temp_t9_26;
    u32 temp_t9_28;
    u32 temp_t9_30;
    u32 temp_t9_32;
    u32 temp_t9_3;
    u32 temp_t9_5;
    u32 temp_t9_8;
    void *temp_fp_26;
    void *temp_fp_2;
    void *temp_s7_24;
    void *temp_t9_10;

    temp_fp = arg0->unk0;
    temp_s7 = arg0->unkC;
    sp120 = arg0->unk8;
    sp124 = arg0->unk4;
    func_085D4(&sp10, 0x40);
    sp128 = 0x8B44F7AF;
    sp54 = 0x49B40821;
    sp5C = 0xF61E2562;
    sp64 = 0xC040B340;
    sp68 = 0x265E5A51;
    sp6C = 0xE9B6C7AA;
    sp70 = 0xD62F105D;
    sp74 = 0x02441453;
    sp78 = 0xD8A1E681;
    sp7C = 0xE7D3FBC8;
    sp80 = 0x21E1CDE6;
    sp84 = 0xC33707D6;
    sp88 = 0xF4D50D87;
    sp8C = 0x455A14ED;
    sp90 = 0xA9E3E905;
    sp94 = 0xFCEFA3F8;
    sp98 = 0x676F02D9;
    sp9C = 0x8D2A4C8A;
    spA0 = 0xFFFA3942;
    spA4 = 0x8771F681;
    spA8 = 0x6D9D6122;
    spAC = 0xFDE5380C;
    spB0 = 0xA4BEEA44;
    spB4 = 0x4BDECFA9;
    spB8 = 0xF6BB4B60;
    spBC = 0xBEBFBC70;
    spC0 = 0x289B7EC6;
    spC4 = 0xEAA127FA;
    spC8 = 0xD4EF3085;
    spCC = 0x04881D05;
    spD0 = 0xD9D4D039;
    spD4 = 0xE6DB99E5;
    spD8 = 0x1FA27CF8;
    spDC = 0xC4AC5665;
    spE0 = 0xF4292244;
    spE4 = 0x432AFF97;
    spE8 = 0xAB9423A7;
    spEC = 0xFC93A039;
    spF0 = 0x655B59C3;
    spF4 = 0x8F0CCC92;
    spF8 = 0xFFEFF47D;
    spFC = 0x85845DD1;
    sp100 = 0x6FA87E4F;
    sp104 = 0xFE2CE6E0;
    sp108 = 0xA3014314;
    sp10C = 0x4E0811A1;
    sp110 = 0xF7537E82;
    sp114 = 0xBD3AF235;
    sp118 = 0x2AD7D2BB;
    sp11C = 0xEB86D391;
    temp_fp_2 = temp_fp + 0xD76AA478 + (((sp124 & sp120) | (~sp124 & temp_s7)) + sp10);
    temp_fp_3 = (((s32) temp_fp_2 << 7) | ((u32) temp_fp_2 >> 0x19)) + sp124;
    temp_s7_2 = temp_s7 + 0xE8C7B756 + (((temp_fp_3 & sp124) | (~temp_fp_3 & sp120)) + sp14);
    temp_s7_3 = ((temp_s7_2 << 0xC) | (temp_s7_2 >> 0x14)) + temp_fp_3;
    temp_t8 = sp120 + 0x242070DB + (((temp_s7_3 & temp_fp_3) | (~temp_s7_3 & sp124)) + sp18);
    temp_t8_2 = ((temp_t8 << 0x11) | (temp_t8 >> 0xF)) + temp_s7_3;
    temp_t9 = sp124 + 0xC1BDCEEE + (((temp_t8_2 & temp_s7_3) | (~temp_t8_2 & temp_fp_3)) + sp1C);
    temp_t9_2 = ((temp_t9 << 0x16) | (temp_t9 >> 0xA)) + temp_t8_2;
    temp_fp_4 = temp_fp_3 + 0xF57C0FAF + (((temp_t9_2 & temp_t8_2) | (~temp_t9_2 & temp_s7_3)) + sp20);
    temp_fp_5 = ((temp_fp_4 << 7) | (temp_fp_4 >> 0x19)) + temp_t9_2;
    temp_s7_4 = temp_s7_3 + 0x4787C62A + (((temp_fp_5 & temp_t9_2) | (~temp_fp_5 & temp_t8_2)) + sp24);
    temp_s7_5 = ((temp_s7_4 << 0xC) | (temp_s7_4 >> 0x14)) + temp_fp_5;
    temp_t8_3 = temp_t8_2 + 0xA8304613 + (((temp_s7_5 & temp_fp_5) | (~temp_s7_5 & temp_t9_2)) + sp28);
    temp_t8_4 = ((temp_t8_3 << 0x11) | (temp_t8_3 >> 0xF)) + temp_s7_5;
    temp_t9_3 = temp_t9_2 + 0xFD469501 + (((temp_t8_4 & temp_s7_5) | (~temp_t8_4 & temp_fp_5)) + sp2C);
    temp_t9_4 = ((temp_t9_3 << 0x16) | (temp_t9_3 >> 0xA)) + temp_t8_4;
    temp_fp_6 = temp_fp_5 + 0x698098D8 + (((temp_t9_4 & temp_t8_4) | (~temp_t9_4 & temp_s7_5)) + sp30);
    temp_fp_7 = ((temp_fp_6 << 7) | (temp_fp_6 >> 0x19)) + temp_t9_4;
    temp_s7_6 = temp_s7_5 + 0x8B44F7AF;
    sp128 = temp_s7_6;
    temp_s7_7 = temp_s7_6 + (((temp_fp_7 & temp_t9_4) | (~temp_fp_7 & temp_t8_4)) + sp34);
    temp_s7_8 = ((temp_s7_7 << 0xC) | (temp_s7_7 >> 0x14)) + temp_fp_7;
    temp_t8_5 = temp_t8_4 + 0xFFFF5BB1 + (((temp_s7_8 & temp_fp_7) | (~temp_s7_8 & temp_t9_4)) + sp38);
    temp_t8_6 = ((temp_t8_5 << 0x11) | (temp_t8_5 >> 0xF)) + temp_s7_8;
    temp_t9_5 = temp_t9_4 + 0x895CD7BE + (((temp_t8_6 & temp_s7_8) | (~temp_t8_6 & temp_fp_7)) + sp3C);
    temp_t9_6 = ((temp_t9_5 << 0x16) | (temp_t9_5 >> 0xA)) + temp_t8_6;
    temp_fp_8 = temp_fp_7 + 0x6B901122 + (((temp_t9_6 & temp_t8_6) | (~temp_t9_6 & temp_s7_8)) + sp40);
    temp_fp_9 = ((temp_fp_8 << 7) | (temp_fp_8 >> 0x19)) + temp_t9_6;
    temp_s7_9 = temp_s7_8 + 0xFD987193 + (((temp_fp_9 & temp_t9_6) | (~temp_fp_9 & temp_t8_6)) + sp44);
    temp_s7_10 = ((temp_s7_9 << 0xC) | (temp_s7_9 >> 0x14)) + temp_fp_9;
    temp_t0 = ~temp_s7_10;
    temp_t8_7 = temp_t8_6 + 0xA679438E + (((temp_s7_10 & temp_fp_9) | (temp_t0 & temp_t9_6)) + sp48);
    temp_t8_8 = ((temp_t8_7 << 0x11) | (temp_t8_7 >> 0xF)) + temp_s7_10;
    temp_a3 = ~temp_t8_8;
    temp_t9_7 = temp_t9_6 + 0x49B40821;
    sp50 = temp_t9_7;
    temp_t9_8 = temp_t9_7 + (((temp_t8_8 & temp_s7_10) | (temp_a3 & temp_fp_9)) + sp4C);
    temp_t9_9 = ((temp_t9_8 << 0x16) | (temp_t9_8 >> 0xA)) + temp_t8_8;
    temp_s1 = temp_fp_9 + 0xF61E2562;
    sp58 = temp_s1;
    temp_fp_10 = temp_s1 + (((temp_t9_9 & temp_s7_10) | (temp_t8_8 & temp_t0)) + sp14);
    temp_fp_11 = ((temp_fp_10 << 5) | (temp_fp_10 >> 0x1B)) + temp_t9_9;
    temp_s7_11 = temp_s7_10 + 0xC040B340;
    sp60 = temp_s7_11;
    temp_s7_12 = temp_s7_11 + (((temp_fp_11 & temp_t8_8) | (temp_t9_9 & temp_a3)) + sp28);
    temp_s7_13 = ((temp_s7_12 << 9) | (temp_s7_12 >> 0x17)) + temp_fp_11;
    temp_t8_9 = temp_t8_8 + 0x265E5A51 + (((temp_s7_13 & temp_t9_9) | (temp_fp_11 & ~temp_t9_9)) + sp3C);
    temp_t8_10 = ((temp_t8_9 << 0xE) | (temp_t8_9 >> 0x12)) + temp_s7_13;
    temp_t9_10 = temp_t9_9 + 0xE9B6C7AA + (((temp_t8_10 & temp_fp_11) | (temp_s7_13 & ~temp_fp_11)) + sp10);
    temp_t9_11 = (((s32) temp_t9_10 << 0x14) | ((u32) temp_t9_10 >> 0xC)) + temp_t8_10;
    temp_fp_12 = temp_fp_11 + 0xD62F105D + (((temp_t9_11 & temp_s7_13) | (temp_t8_10 & ~temp_s7_13)) + sp24);
    temp_fp_13 = ((temp_fp_12 << 5) | (temp_fp_12 >> 0x1B)) + temp_t9_11;
    temp_s7_14 = temp_s7_13 + 0x02441453 + (((temp_fp_13 & temp_t8_10) | (temp_t9_11 & ~temp_t8_10)) + sp38);
    temp_s7_15 = ((temp_s7_14 << 9) | (temp_s7_14 >> 0x17)) + temp_fp_13;
    temp_t8_11 = temp_t8_10 + 0xD8A1E681 + (((temp_s7_15 & temp_t9_11) | (temp_fp_13 & ~temp_t9_11)) + sp4C);
    temp_t8_12 = ((temp_t8_11 << 0xE) | (temp_t8_11 >> 0x12)) + temp_s7_15;
    temp_t9_12 = temp_t9_11 + 0xE7D3FBC8 + (((temp_t8_12 & temp_fp_13) | (temp_s7_15 & ~temp_fp_13)) + sp20);
    temp_t9_13 = ((temp_t9_12 << 0x14) | (temp_t9_12 >> 0xC)) + temp_t8_12;
    temp_fp_14 = temp_fp_13 + 0x21E1CDE6 + (((temp_t9_13 & temp_s7_15) | (temp_t8_12 & ~temp_s7_15)) + sp34);
    temp_fp_15 = ((temp_fp_14 << 5) | (temp_fp_14 >> 0x1B)) + temp_t9_13;
    temp_s7_16 = temp_s7_15 + 0xC33707D6 + (((temp_fp_15 & temp_t8_12) | (temp_t9_13 & ~temp_t8_12)) + sp48);
    temp_s7_17 = ((temp_s7_16 << 9) | (temp_s7_16 >> 0x17)) + temp_fp_15;
    temp_t8_13 = temp_t8_12 + 0xF4D50D87 + (((temp_s7_17 & temp_t9_13) | (temp_fp_15 & ~temp_t9_13)) + sp1C);
    temp_t8_14 = ((temp_t8_13 << 0xE) | (temp_t8_13 >> 0x12)) + temp_s7_17;
    temp_t9_14 = temp_t9_13 + 0x455A14ED + (((temp_t8_14 & temp_fp_15) | (temp_s7_17 & ~temp_fp_15)) + sp30);
    temp_t9_15 = ((temp_t9_14 << 0x14) | (temp_t9_14 >> 0xC)) + temp_t8_14;
    temp_fp_16 = temp_fp_15 + 0xA9E3E905 + (((temp_t9_15 & temp_s7_17) | (temp_t8_14 & ~temp_s7_17)) + sp44);
    temp_fp_17 = ((temp_fp_16 << 5) | (temp_fp_16 >> 0x1B)) + temp_t9_15;
    temp_s7_18 = temp_s7_17 + 0xFCEFA3F8 + (((temp_fp_17 & temp_t8_14) | (temp_t9_15 & ~temp_t8_14)) + sp18);
    temp_s7_19 = ((temp_s7_18 << 9) | (temp_s7_18 >> 0x17)) + temp_fp_17;
    temp_t8_15 = temp_t8_14 + 0x676F02D9 + (((temp_s7_19 & temp_t9_15) | (temp_fp_17 & ~temp_t9_15)) + sp2C);
    temp_t8_16 = ((temp_t8_15 << 0xE) | (temp_t8_15 >> 0x12)) + temp_s7_19;
    temp_a3_2 = temp_t9_15 + 0x8D2A4C8A;
    temp_t9_16 = temp_a3_2 + (((temp_t8_16 & temp_fp_17) | (temp_s7_19 & ~temp_fp_17)) + sp40);
    temp_t9_17 = ((temp_t9_16 << 0x14) | (temp_t9_16 >> 0xC)) + temp_t8_16;
    temp_fp_18 = temp_fp_17 + 0xFFFA3942 + ((temp_t9_17 ^ temp_t8_16 ^ temp_s7_19) + sp24);
    temp_fp_19 = ((temp_fp_18 * 0x10) | (temp_fp_18 >> 0x1C)) + temp_t9_17;
    temp_s7_20 = temp_s7_19 + 0x8771F681 + ((temp_fp_19 ^ temp_t9_17 ^ temp_t8_16) + sp30);
    temp_s7_21 = ((temp_s7_20 << 0xB) | (temp_s7_20 >> 0x15)) + temp_fp_19;
    temp_t8_17 = temp_t8_16 + 0x6D9D6122 + ((temp_s7_21 ^ temp_fp_19 ^ temp_t9_17) + sp3C);
    temp_t8_18 = ((temp_t8_17 << 0x10) | (temp_t8_17 >> 0x10)) + temp_s7_21;
    temp_t9_18 = temp_t9_17 + 0xFDE5380C + ((temp_t8_18 ^ temp_s7_21 ^ temp_fp_19) + sp48);
    temp_t9_19 = ((temp_t9_18 << 0x17) | (temp_t9_18 >> 9)) + temp_t8_18;
    temp_fp_20 = temp_fp_19 + 0xA4BEEA44 + ((temp_t9_19 ^ temp_t8_18 ^ temp_s7_21) + sp14);
    temp_fp_21 = ((temp_fp_20 * 0x10) | (temp_fp_20 >> 0x1C)) + temp_t9_19;
    temp_s7_22 = temp_s7_21 + 0x4BDECFA9 + ((temp_fp_21 ^ temp_t9_19 ^ temp_t8_18) + sp20);
    temp_s7_23 = ((temp_s7_22 << 0xB) | (temp_s7_22 >> 0x15)) + temp_fp_21;
    temp_t8_19 = temp_t8_18 + 0xF6BB4B60 + ((temp_s7_23 ^ temp_fp_21 ^ temp_t9_19) + sp2C);
    temp_t8_20 = ((temp_t8_19 << 0x10) | (temp_t8_19 >> 0x10)) + temp_s7_23;
    temp_t9_20 = temp_t9_19 + 0xBEBFBC70 + ((temp_t8_20 ^ temp_s7_23 ^ temp_fp_21) + sp38);
    temp_t9_21 = ((temp_t9_20 << 0x17) | (temp_t9_20 >> 9)) + temp_t8_20;
    temp_fp_22 = temp_fp_21 + 0x289B7EC6 + ((temp_t9_21 ^ temp_t8_20 ^ temp_s7_23) + sp44);
    temp_fp_23 = ((temp_fp_22 * 0x10) | (temp_fp_22 >> 0x1C)) + temp_t9_21;
    temp_s7_24 = temp_s7_23 + 0xEAA127FA + ((temp_fp_23 ^ temp_t9_21 ^ temp_t8_20) + sp10);
    temp_s7_25 = (((s32) temp_s7_24 << 0xB) | ((u32) temp_s7_24 >> 0x15)) + temp_fp_23;
    temp_t8_21 = temp_t8_20 + 0xD4EF3085 + ((temp_s7_25 ^ temp_fp_23 ^ temp_t9_21) + sp1C);
    temp_t8_22 = ((temp_t8_21 << 0x10) | (temp_t8_21 >> 0x10)) + temp_s7_25;
    temp_t9_22 = temp_t9_21 + 0x04881D05 + ((temp_t8_22 ^ temp_s7_25 ^ temp_fp_23) + sp28);
    temp_t9_23 = ((temp_t9_22 << 0x17) | (temp_t9_22 >> 9)) + temp_t8_22;
    temp_fp_24 = temp_fp_23 + 0xD9D4D039 + ((temp_t9_23 ^ temp_t8_22 ^ temp_s7_25) + sp34);
    temp_fp_25 = ((temp_fp_24 * 0x10) | (temp_fp_24 >> 0x1C)) + temp_t9_23;
    temp_s7_26 = temp_s7_25 + 0xE6DB99E5 + ((temp_fp_25 ^ temp_t9_23 ^ temp_t8_22) + sp40);
    temp_s7_27 = ((temp_s7_26 << 0xB) | (temp_s7_26 >> 0x15)) + temp_fp_25;
    temp_t8_23 = temp_t8_22 + 0x1FA27CF8 + ((temp_s7_27 ^ temp_fp_25 ^ temp_t9_23) + sp4C);
    temp_t8_24 = ((temp_t8_23 << 0x10) | (temp_t8_23 >> 0x10)) + temp_s7_27;
    temp_t9_24 = temp_t9_23 + 0xC4AC5665 + ((temp_t8_24 ^ temp_s7_27 ^ temp_fp_25) + sp18);
    temp_t9_25 = ((temp_t9_24 << 0x17) | (temp_t9_24 >> 9)) + temp_t8_24;
    temp_fp_26 = temp_fp_25 + 0xF4292244 + ((temp_t8_24 ^ (temp_t9_25 | ~temp_s7_27)) + sp10);
    temp_fp_27 = (((s32) temp_fp_26 << 6) | ((u32) temp_fp_26 >> 0x1A)) + temp_t9_25;
    temp_s7_28 = temp_s7_27 + 0x432AFF97 + ((temp_t9_25 ^ (temp_fp_27 | ~temp_t8_24)) + sp2C);
    temp_s7_29 = ((temp_s7_28 << 0xA) | (temp_s7_28 >> 0x16)) + temp_fp_27;
    temp_t8_25 = temp_t8_24 + 0xAB9423A7 + ((temp_fp_27 ^ (temp_s7_29 | ~temp_t9_25)) + sp48);
    temp_t8_26 = ((temp_t8_25 << 0xF) | (temp_t8_25 >> 0x11)) + temp_s7_29;
    temp_t9_26 = temp_t9_25 + 0xFC93A039 + ((temp_s7_29 ^ (temp_t8_26 | ~temp_fp_27)) + sp24);
    temp_t9_27 = ((temp_t9_26 << 0x15) | (temp_t9_26 >> 0xB)) + temp_t8_26;
    temp_fp_28 = temp_fp_27 + 0x655B59C3 + ((temp_t8_26 ^ (temp_t9_27 | ~temp_s7_29)) + sp40);
    temp_fp_29 = ((temp_fp_28 << 6) | (temp_fp_28 >> 0x1A)) + temp_t9_27;
    temp_s7_30 = temp_s7_29 + 0x8F0CCC92 + ((temp_t9_27 ^ (temp_fp_29 | ~temp_t8_26)) + sp1C);
    temp_s7_31 = ((temp_s7_30 << 0xA) | (temp_s7_30 >> 0x16)) + temp_fp_29;
    temp_t8_27 = temp_t8_26 + 0xFFEFF47D + ((temp_fp_29 ^ (temp_s7_31 | ~temp_t9_27)) + sp38);
    temp_t8_28 = ((temp_t8_27 << 0xF) | (temp_t8_27 >> 0x11)) + temp_s7_31;
    temp_t9_28 = temp_t9_27 + 0x85845DD1 + ((temp_s7_31 ^ (temp_t8_28 | ~temp_fp_29)) + sp14);
    temp_t9_29 = ((temp_t9_28 << 0x15) | (temp_t9_28 >> 0xB)) + temp_t8_28;
    temp_fp_30 = temp_fp_29 + 0x6FA87E4F + ((temp_t8_28 ^ (temp_t9_29 | ~temp_s7_31)) + sp30);
    temp_fp_31 = ((temp_fp_30 << 6) | (temp_fp_30 >> 0x1A)) + temp_t9_29;
    temp_s7_32 = temp_s7_31 + 0xFE2CE6E0 + ((temp_t9_29 ^ (temp_fp_31 | ~temp_t8_28)) + sp4C);
    temp_s7_33 = ((temp_s7_32 << 0xA) | (temp_s7_32 >> 0x16)) + temp_fp_31;
    temp_t8_29 = temp_t8_28 + 0xA3014314 + ((temp_fp_31 ^ (temp_s7_33 | ~temp_t9_29)) + sp28);
    temp_t8_30 = ((temp_t8_29 << 0xF) | (temp_t8_29 >> 0x11)) + temp_s7_33;
    temp_t9_30 = temp_t9_29 + 0x4E0811A1 + ((temp_s7_33 ^ (temp_t8_30 | ~temp_fp_31)) + sp44);
    temp_t9_31 = ((temp_t9_30 << 0x15) | (temp_t9_30 >> 0xB)) + temp_t8_30;
    temp_fp_32 = temp_fp_31 + 0xF7537E82 + ((temp_t8_30 ^ (temp_t9_31 | ~temp_s7_33)) + sp20);
    temp_fp_33 = ((temp_fp_32 << 6) | (temp_fp_32 >> 0x1A)) + temp_t9_31;
    temp_s7_34 = temp_s7_33 + 0xBD3AF235 + ((temp_t9_31 ^ (temp_fp_33 | ~temp_t8_30)) + sp3C);
    temp_s7_35 = ((temp_s7_34 << 0xA) | (temp_s7_34 >> 0x16)) + temp_fp_33;
    temp_t8_31 = temp_t8_30 + 0x2AD7D2BB + ((temp_fp_33 ^ (temp_s7_35 | ~temp_t9_31)) + sp18);
    temp_t8_32 = ((temp_t8_31 << 0xF) | (temp_t8_31 >> 0x11)) + temp_s7_35;
    temp_t9_32 = temp_t9_31 + 0xEB86D391 + ((temp_s7_35 ^ (temp_t8_32 | ~temp_fp_33)) + sp34);
    arg0->unk0 += temp_fp_33;
    arg0->unk4 = (s32) (arg0->unk4 + (((temp_t9_32 << 0x15) | (temp_t9_32 >> 0xB)) + temp_t8_32));
    arg0->unk8 = (s32) (arg0->unk8 + temp_t8_32);
    arg0->unkC = (s32) (arg0->unkC + temp_s7_35);
    func_0865C(&sp10, 0, 0x40U, temp_a3_2);
}

/* 0x08584, 80 bytes */
void func_08584(u8 *arg0, ? *arg1, u32 arg2) {
    ? *var_a1;
    u32 var_a3;
    void *temp_v1;

    var_a1 = arg1;
    var_a3 = 0;
    if (arg2 != 0) {
        do {
            temp_v1 = arg0 + var_a3;
            temp_v1->unk0 = (u8) var_a1->unk0;
            temp_v1->unk1 = (s8) ((u32) var_a1->unk0 >> 8);
            var_a3 += 4;
            temp_v1->unk2 = (s8) var_a1->unk2;
            temp_v1->unk3 = (u8) var_a1->unk3;
            var_a1 += 4;
        } while (var_a3 < arg2);
    }
}

/* 0x085d4, 88 bytes */
void func_085D4(? **arg0, s32 arg1, u32 arg2) {
    ? **var_t0;
    u32 var_a3;
    void *temp_a1;

    var_a3 = 0;
    if (arg2 != 0) {
        var_t0 = arg0;
        do {
            temp_a1 = arg1 + var_a3;
            var_a3 += 4;
            *var_t0 = temp_a1->unk0 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
            var_t0 += 4;
        } while (var_a3 < arg2);
    }
}

/* 0x0862c, 48 bytes */
void func_0862C(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a3;
    u8 *var_v1;
    u8 temp_v0;

    var_a3 = 0;
    if (arg2 != 0) {
        var_v1 = arg0;
        do {
            temp_v0 = *(arg1 + var_a3);
            var_a3 += 1;
            *var_v1 = temp_v0;
            var_v1 = arg0 + var_a3;
        } while (var_a3 < arg2);
    }
}

/* 0x0865c, 40 bytes */
void func_0865C(? *arg0, s8 arg1, u32 arg2) {
    ? *var_v0;
    u32 var_v1;

    var_v1 = 0;
    if (arg2 != 0) {
        var_v0 = arg0;
        do {
            *var_v0 = arg1;
            var_v1 += 1;
            var_v0 = arg0 + var_v1;
        } while (var_v1 < arg2);
    }
}

/* 0x08690, 380 bytes */
s32 func_08690(void (*arg0)(?, s32), u8 arg1, s8 arg2, s8 *arg3, s8 *arg4) {
    ? *temp_v0;
    u32 var_s1;
    u32 var_s3;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a1_3;
    u8 *temp_a3;
    u8 *temp_a3_2;
    u8 var_a1;
    u8 var_s2;

    if (arg3 != NULL) {
        var_s1 = strlen(arg3);
    } else {
        var_s1 = 0;
    }
    var_s3 = 0;
    if (arg4 != NULL) {
        var_s3 = strlen(arg4);
    }
    var_a1 = 4;
    if ((s32) var_s1 > 0) {
        var_a1 = var_s1 + 5;
    }
    if ((s32) var_s3 > 0) {
        var_s2 = var_a1 + 1 + var_s3;
    } else {
        var_s2 = var_a1;
    }
    temp_v0 = func_0D5D8(arg0 + 0x20, var_s2);
    if (temp_v0 == NULL) {
        return -1;
    }
    temp_a3 = temp_v0->unk14;
    temp_a3->unk0 = arg1;
    temp_a3_2 = temp_a3 + 1;
    temp_a0 = temp_a3_2 + 1;
    temp_v0->unk14 = temp_a3_2;
    temp_a3[1] = arg2;
    temp_v0->unk14 = temp_a0;
    temp_a3_2[1] = (u8) (var_s2 >> 8);
    temp_a0[1] = var_s2;
    temp_v0->unk14 = (u8 *) (temp_a3_2 + 3);
    if ((s32) var_s1 > 0) {
        temp_a1 = temp_a3_2 + 4;
        temp_a3_2[3] = (u8) var_s1;
        temp_v0->unk14 = temp_a1;
        func_0B190((u8 *) arg3, temp_a1, (s32) var_s1, temp_a3_2);
        temp_v0->unk14 = &temp_v0->unk14[var_s1];
    }
    if ((s32) var_s3 > 0) {
        temp_a1_2 = temp_v0->unk14;
        temp_a1_2->unk0 = (u8) var_s3;
        temp_a1_3 = &temp_a1_2[1];
        temp_v0->unk14 = temp_a1_3;
        func_0B190((u8 *) arg4, temp_a1_3, (s32) var_s3);
        temp_v0->unk14 = &temp_v0->unk14[var_s3];
    }
    func_02E7C(arg0, 0xC023U, temp_v0);
    return 0;
}

/* 0x0880c, 128 bytes */
void func_0880C(void (*arg0)(?, s32), s32 arg1) {
    arg0->unk5E4 = func_0C22C(arg0->unk5E4, saved_reg_gp - 0x7F40, 0x28);
    arg0->unk5D0 = arg1;
    if (arg0->unk18 & 4) {
        sceInetPrintf("PAP : << Client ");
        func_0F440(arg1);
        sceInetPrintf(saved_reg_gp - 0x7F38);
    }
    func_09204(arg0, 5U, 0);
}

/* 0x0888c, 128 bytes */
void func_0888C(void (*arg0)(?, s32), s32 arg1) {
    arg0->unk5E8 = func_0C22C(arg0->unk5E8, saved_reg_gp - 0x7F40, 0x33);
    arg0->unk5D4 = arg1;
    if (arg0->unk18 & 4) {
        sceInetPrintf("PAP : << Server ");
        func_0F440(arg1);
        sceInetPrintf(saved_reg_gp - 0x7F38);
    }
    func_09204(arg0, 5U, 0);
}

/* 0x0890c, 200 bytes */
void func_0890C(void (*arg0)(?, s32)) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = arg0->unk5D8;
    arg0->unk5E4 = 0;
    arg0->unk5D8 = (s32) (temp_v0 - 1);
    if ((temp_v0 <= 0) || (temp_v1 = arg0->unk5E0, arg0->unk5E4 = func_0C088(func_0890C, arg0, (arg0->unk278 + 0x63) / 100, saved_reg_gp - 0x7F40, 0x41), arg0->unk5E0 = (s32) (temp_v1 + 1), (func_08690(arg0, 1U, (u8) temp_v1, arg0->unk5C0, arg0->unk5C4) != 0))) {
        func_0880C(arg0, 2);
    }
}

/* 0x089d4, 136 bytes */
void func_089D4(void (*arg0)(?, s32)) {
    s32 temp_v0;

    temp_v0 = arg0->unk5DC;
    arg0->unk5E8 = 0;
    arg0->unk5DC = (s32) (temp_v0 - 1);
    if (temp_v0 > 0) {
        arg0->unk5E8 = func_0C088(func_089D4, arg0, (arg0->unk278 + 0x63) / 100, saved_reg_gp - 0x7F40, 0x4D);
        return;
    }
    func_0888C((void (*)(?, s32))2);
}

/* 0x08a5c, 800 bytes */
? *func_08A5C(void (*arg0)(?, s32), ? *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v1;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a2;
    u8 *temp_a2_2;
    u8 *temp_a2_3;
    u8 *temp_s4;
    u8 *temp_s5;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 temp_s0;
    u8 temp_s1;
    u8 temp_s1_2;
    u8 temp_s6;
    u8 var_s0;
    void *var_a0;

    if ((arg0->unk5D0 != 0) || (var_a0 = arg0 + 0x20, (arg0->unk5D4 != 0))) {
        temp_a1 = arg1->unk10;
        if ((arg1->unk14 - temp_a1) < 4) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F40, (void *)0x5C, "pap_rcv - bad size");
            var_a0 = arg0 + 0x20;
        } else {
            temp_s1 = temp_a1->unk0;
            arg1->unk10 = (u8 *) (temp_a1 + 1);
            temp_s6 = temp_a1->unk1;
            temp_v1 = temp_a1 + 2;
            arg1->unk10 = temp_v1;
            temp_a2 = temp_a1 + 4;
            temp_a0 = ((temp_a1->unk2 << 8) | temp_v1->unk1) - 4;
            arg1->unk10 = temp_a2;
            if ((temp_a0 < 0) || ((arg1->unk14 - temp_a2) < temp_a0)) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7F40, (void *)0x5F, "pap_rcv - bad len");
                var_a0 = arg0 + 0x20;
            } else {
                var_v1 = temp_s1 & 0xFF;
                if ((u32) ((temp_s1 - 2) & 0xFF) < 2U) {
                    temp_a0_2 = temp_a0 - 1;
                    if (temp_a0 > 0) {
                        temp_a1_2 = temp_a1 + 5;
                        var_s0 = temp_a1->unk4;
                        arg1->unk10 = temp_a1_2;
                        if (temp_a0_2 < (s32) var_s0) {
                            var_s0 = (u8) temp_a0_2;
                        }
                        memcpy(arg0 + 0x1934, temp_a1_2, (u32) var_s0);
                        (arg0 + var_s0)->unk1934 = 0;
                        arg0->unk1930 = (s32) var_s0;
                        var_v1 = temp_s1 & 0xFF;
                    }
                }
                if (var_v1 != 2) {
                    if (var_v1 < 3) {
                        var_a0 = arg0 + 0x20;
                        if (var_v1 != 1) {

                        } else if (arg0->unk5D4 == var_v1) {
                            temp_a2_2 = arg1->unk10;
                            temp_s5 = temp_a2_2 + 1;
                            if (((arg1->unk14 - temp_a2_2) > 0) && (temp_s1_2 = temp_a2_2->unk0, temp_a2_3 = temp_s5 + temp_s1_2, arg1->unk10 = temp_a2_3, ((arg1->unk14 - temp_a2_3) > 0)) && (temp_s4 = temp_a2_3 + 1, temp_s0 = *temp_a2_3, temp_v1_2 = temp_s4 + temp_s0, arg1->unk10 = temp_v1_2, ((arg1->unk14 - temp_v1_2) >= 0))) {
                                if ((temp_s1_2 != strlen(arg0->unk5C8)) || (temp_s0 != strlen(arg0->unk5CC)) || (func_0B6D0((u8 *) arg0->unk5C8, temp_s5, (s32) temp_s1_2) != 0) || (func_0B6D0((u8 *) arg0->unk5CC, temp_s4, (s32) temp_s0) != 0)) {
                                    var_a0 = arg0 + 0x20;
                                    if (func_08690(arg0, 3U, temp_s6 & 0xFF, "Login incorrect", NULL) == 0) {
                                        func_0888C(arg0, 2);
                                        var_a0 = arg0 + 0x20;
                                    }
                                } else {
                                    var_a0 = arg0 + 0x20;
                                    if (func_08690(arg0, 2U, temp_s6 & 0xFF, "Welcome!!", NULL) == 0) {
                                        func_0888C(arg0, 9);
                                        var_a0 = arg0 + 0x20;
                                    }
                                }
                            } else {
                                goto block_34;
                            }
                        }
                    } else {
                        var_a0 = arg0 + 0x20;
                        if (var_v1 != 3) {

                        } else if (arg0->unk5D0 == 1) {
                            arg0->unk5E4 = func_0C22C(arg0->unk5E4, saved_reg_gp - 0x7F40, 0x8A);
                            func_0890C(arg0);
block_34:
                            var_a0 = arg0 + 0x20;
                        }
                    }
                } else {
                    var_a0 = arg0 + 0x20;
                    if (arg0->unk5D0 == 1) {
                        func_0880C(arg0, 9);
                        var_a0 = arg0 + 0x20;
                    }
                }
            }
        }
    }
    func_0D610(var_a0, arg1);
    return NULL;
}

/* 0x08d7c, 480 bytes */
void func_08D7C(void (*arg0)(?, s32)) {
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;

    temp_s3 = arg0 + 0x1EC;
    temp_s2 = arg0 + 0x544;
    temp_s1 = arg0 + 0x5C0;
    if (arg0->unk5D0 == 0) {
        temp_v1 = temp_s2->unk42;
        switch (temp_v1) {                          // switch 1; irregular
        case 0xC023:                                // switch 1
            if (arg0->unk5C0 == 0) {
                arg0->unk5C0 = (s32) temp_s3->unk20;
            }
            if (temp_s1->unk4 == 0) {
                temp_s1->unk4 = (s32) temp_s3->unk24;
            }
            arg0->unk5D8 = (s32) temp_s3->unkA4;
            func_0880C(arg0, 1);
            arg0->unk5E4 = func_0C22C(arg0->unk5E4, saved_reg_gp - 0x7F40, 0xA0);
            func_0890C(arg0);
            break;
        case 0x0:                                   // switch 1
            if ((temp_s2->unk28 & 8) && (temp_s2->unk2E == 0xC023)) {
                func_0880C(arg0, 2);
            }
            break;
        }
    }
    if (arg0->unk5D4 == 0) {
        temp_v1_2 = temp_s2->unk1A;
        switch (temp_v1_2) {                        // switch 2; irregular
        case 0xC023:                                // switch 2
            if (temp_s1->unk8 == 0) {
                temp_s1->unk8 = (s32) temp_s3->unk28;
            }
            if (temp_s1->unkC == 0) {
                temp_s1->unkC = (s32) temp_s3->unk2C;
            }
            arg0->unk5DC = (s32) temp_s3->unkA4;
            func_0888C(arg0, 1);
            arg0->unk5E8 = func_0C22C(arg0->unk5E8, saved_reg_gp - 0x7F40, 0xB3);
            func_089D4(arg0);
            return;
        case 0x0:                                   // switch 2
            if ((arg0->unk544 & 8) && (temp_s2->unk6 == 0xC023)) {
                func_0888C(arg0, 2);
            }
            break;
        }
    }
}

/* 0x08f5c, 112 bytes */
void func_08F5C(void (*arg0)(?, s32)) {
    if (arg0->unk5D0 == 1) {
        func_0880C((void (*)(?, s32))2);
    }
    if (arg0->unk5D4 == 1) {
        func_0888C(arg0, 2);
    }
    func_0B5E0(arg0 + 0x5C0, 0x10);
}

/* 0x08fd0, 140 bytes */
s32 func_08FD0(void (*arg0)(?, s32)) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0->unk1E8 == 0) {
        func_0D300(&sp10);
        temp_v0 = func_0CD8C(arg0, arg0->unk1EC);
        if (temp_v0 == 0) {
            func_0B05C(arg0, 0xFU);
            arg0->unk2A4 = 0;
            arg0->unk1E8 = 1;
            func_0D320(sp10);
            return 0;
        }
        func_0D320(sp10);
        var_v0 = temp_v0;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0905c, 160 bytes */
s32 func_0905C(void (*arg0)(?, s32)) {
    s32 sp10;
    ? *temp_s0;

    if (arg0->unk1E8 != 0) {
        func_0D300(&sp10);
        temp_s0 = "pppmain.c";
        arg0->unk1E8 = 0;
        arg0->unk29C = func_0C22C(arg0->unk29C, temp_s0, 0x79);
        arg0->unk4C4 = func_0C22C(arg0->unk4C4, temp_s0, 0x7A);
        arg0->unk298 = func_0C22C(arg0->unk298, temp_s0, 0x7B);
        func_0CE94(arg0);
        func_0D320(sp10);
    }
    return 0;
}

/* 0x090fc, 52 bytes */
void func_090FC(void (*arg0)(?, s32)) {
    arg0->unk29C = 0;
    if (arg0->unk1E8 != 1) {
        func_09204((void (*)(?, s32))7, -6U);
    }
}

/* 0x09130, 164 bytes */
void func_09130(void (*arg0)(?, s32)) {
    ? *temp_s2;
    s32 temp_a0;
    s32 temp_a2;

    temp_a0 = arg0->unk29C;
    if (temp_a0 != 0) {
        temp_s2 = "pppmain.c";
        arg0->unk29C = func_0C22C(temp_a0, temp_s2, 0x8C);
        temp_a2 = (arg0 + 0x1EC)->unk7C;
        if (temp_a2 > 0) {
            arg0->unk29C = func_0C088(func_090FC, arg0, (temp_a2 + 0x63) / 100, temp_s2, 0x8F);
        }
    }
}

/* 0x091d4, 48 bytes */
void func_091D4(void (*arg0)(?, s32)) {
    arg0->unk2A0 = 0;
    arg0->unk2A5 = 1;
    SetEventFlag(arg0->unk6C, 0x20U);
}

/* 0x09204, 1868 bytes */
s32 func_09204(void (*arg0)(?, s32), s8 *arg1, s32 arg2) {
    ? *temp_s0_2;
    ? *temp_s4;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_3;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    s8 *temp_s0_3;
    s8 *temp_s0_4;
    s8 *var_a1;
    u16 temp_s0_5;
    u32 temp_a1;
    u32 temp_v1;
    void *temp_a2_2;
    void *temp_s0;
    void *temp_s2;

    var_a1 = arg1;
    var_s3 = arg2;
    temp_s0 = arg0 + 0x1EC;
    temp_v1 = arg0->unk1E8;
    temp_s2 = arg0 + 0x20;
    if (temp_v1 != var_a1) {
        var_v0 = -2;
        if ((var_a1 == (s8 *)8) && (var_s3 == 0)) {
            func_06958();
            goto block_68;
        }
        // Duplicate return node #83. Try simplifying control flow for better match
        return var_v0;
    }
    switch (temp_v1) {
    case 1:
        if (var_s3 != 0) {
        case 0:
            return -2;
        }
        arg0->unk1888 = 1;
        var_v0 = 0;
        if (func_0C580(arg0) == 0) {
            arg0->unk1888 = 0;
            arg0->unk1E8 = 2U;
            if (arg0->unk18 & 1) {
                sceInetPrintf("PPP : << Dial >>\n");
            }
            func_0D7F4(arg0, "PHASE Dialing");
            var_a1 = temp_s0->unk4;
            var_s3 = 0;
            if ((var_a1 == NULL) || (*var_a1 == 0)) {
            case 2:
                if (var_s3 == 0) {
                    arg0->unk1E8 = 3U;
                    if (arg0->unk18 & 1) {
                        sceInetPrintf("PPP : << Login >>\n", (u32) var_a1);
                    }
                    func_0D7F4(arg0, "PHASE Login");
                    var_a1 = temp_s0->unk8;
                    if ((var_a1 != NULL) && (*var_a1 != 0)) {
                        goto block_18;
                    }
                    var_s3 = 0;
                    if (arg0->unk2A7 == 0) {
                        temp_a2 = temp_s0->unk80;
                        if (temp_a2 > 0) {
                            arg0->unk2A0 = func_0C088(func_091D4, arg0, (temp_a2 + 0x63) / 100, "pppmain.c", 0xCC);
                            goto block_19;
                        }
                    }
                case 3:
                    if (var_s3 == 0) {
                        arg0->unk1E8 = 4U;
                        if (arg0->unk18 & 1) {
                            sceInetPrintf("PPP : << Establish >>\n", (u32) var_a1);
                        }
                        func_0D7F4(arg0, "PHASE LCP");
                        func_03AC0(arg0);
                        func_06928(arg0);
                        func_068C8(arg0);
                        return -3;
                    }
                    goto block_68;
                }
            case 8:
block_68:
                temp_s0_2 = "pppmain.c";
                arg0->unk298 = func_0C22C(arg0->unk298, temp_s0_2, 0x12D);
                arg0->unk4C4 = func_0C22C(arg0->unk4C4, temp_s0_2, 0x12E);
                arg0->unk4B4 = 0;
                arg0->unk2A0 = func_0C22C(arg0->unk2A0, temp_s0_2, 0x130);
                arg0->unk5E4 = func_0C22C(arg0->unk5E4, temp_s0_2, 0x131);
                arg0->unk5E8 = func_0C22C(arg0->unk5E8, temp_s0_2, 0x132);
                arg0->unk630 = func_0C22C(arg0->unk630, temp_s0_2, 0x133);
                arg0->unk634 = func_0C22C(arg0->unk634, temp_s0_2, 0x134);
                func_08F5C(arg0);
                func_00E80(arg0);
                func_04E50(arg0);
                func_068F8(arg0);
                func_03B38(arg0);
                arg0->unk29C = func_0C22C(arg0->unk29C, temp_s0_2, 0x13E);
                temp_s2->unk1B0 = 0;
                temp_s2->unk80 = 0;
                temp_s2->unk74 = 0;
                temp_s2->unk70 = 0;
                func_0C6E4(arg0);
                var_s0 = 0;
                if ((arg0->unk1D8->unk34 & 0xFF00) != 0x100) {
                    do {
                        DelayThread(0x186A0);
                        var_s0 += 1;
                    } while (var_s0 < 0x14);
                }
                arg0->unk1E8 = 1U;
                if (arg0->unk18 & 1) {
                    sceInetPrintf("PPP : << Dead >>\n");
                }
                temp_s0_3 = arg0 + 0x1889;
                if ((strncmp(temp_s0_3, saved_reg_gp - 0x7F28, 6U) != 0) && (strncmp(temp_s0_3, saved_reg_gp - 0x7F30, 5U) != 0)) {
                    func_0D7F4(arg0, D_124C0);
                }
                if (arg0->unk2A4 == 0) {
                    arg0->unk2A5 = 1;
                    temp_s0_4 = arg0 + 0x1889;
                    if ((strncmp(temp_s0_4, saved_reg_gp - 0x7F28, 6U) != 0) && (strncmp(temp_s0_4, saved_reg_gp - 0x7F30, 5U) != 0)) {
                        func_0D888(arg0, saved_reg_gp - 0x7F20, saved_reg_gp - 0x7F18);
                    }
                    SetEventFlag(temp_s2->unk4C, 0x20U);
                }
                arg0->unk2A4 = 0;
                arg0->unk2A5 = 0;
                return var_s3;
            }
block_18:
            func_01E4C(arg0, var_a1, arg0->unk1E8);
block_19:
            return -3;
        }
        return var_v0;
    case 4:
        if (var_s3 == 0) {
            arg0->unk1E8 = 5U;
            if (arg0->unk18 & 1) {
                sceInetPrintf("PPP : << Auth >>\n");
            }
            func_0D7F4(arg0, "PHASE Auth");
            arg0->unk5D4 = 0U;
            arg0->unk5D0 = NULL;
            arg0->unk620 = 0;
            arg0->unk61C = 0;
            func_08D7C(arg0);
            func_00C34(arg0);
        case 5:
            if ((var_s3 != 0) || (temp_a2_2 = arg0->unk5D0, (temp_a2_2 == (void *)2)) || (temp_a1 = arg0->unk5D4, (temp_a1 == 2)) || (temp_a0 = arg0->unk61C, (temp_a0 == 2)) || (temp_v1_2 = arg0->unk620, (temp_v1_2 == 2))) {
                func_0D7F4(arg0, "AUTH Failed");
                goto block_59;
            }
            if ((temp_a2_2 != (void *)1) && (temp_a1 != 1) && (temp_a0 != 1) && (temp_v1_2 != 1)) {
                arg0->unk1E8 = 6U;
                if (arg0->unk18 & 1) {
                    sceInetPrintf("PPP : << Network >>\n", temp_a1, temp_a2_2);
                }
                func_0D7F4(arg0, "PHASE IPCP");
                func_04E80(arg0);
                func_04E20(arg0);
                return -3;
            }
            goto block_19;
        }
block_59:
        arg0->unk1E8 = 8U;
        if (arg0->unk18 & 1) {
            sceInetPrintf("PPP : << Terminate >>\n");
        }
        if (strncmp(arg0 + 0x1889, saved_reg_gp - 0x7F30, 5U) != 0) {
            func_0D7F4(arg0, "PHASE Terminate");
        }
        func_08F5C(arg0);
        func_00E80(arg0);
        if (arg0->unk2A7 == 0) {
            func_04E50(arg0);
        }
        func_04EB0(arg0);
        if (arg0->unk2A7 == 0) {
            func_068F8(arg0);
        }
        func_06958(arg0);
        return -3;
    case 6:
        if (var_s3 == 0) {
            arg0->unk1E8 = 7U;
            if (arg0->unk18 & 1) {
                sceInetPrintf("PPP : << Ready >>\n");
            }
            func_0D7F4(arg0, "PHASE Idle");
            temp_s4 = "pppmain.c";
            arg0->unk298 = func_0C22C(arg0->unk298, temp_s4, 0x101);
            temp_a2_3 = temp_s0->unk7C;
            if (temp_a2_3 > 0) {
                arg0->unk29C = func_0C088(func_090FC, arg0, (temp_a2_3 + 0x63) / 100, temp_s4, 0x104);
            }
            temp_s2->unk70 = (s32) arg0->unk4E4;
            temp_s2->unk74 = (s32) arg0->unk51C;
            if (arg0->unk580 & 2) {
                temp_s0_5 = arg0->unk584;
                if (((s32) temp_s0_5 >= 0x80) && ((s32) temp_s0_5 < func_0D954(arg0))) {
                    arg0->unk274 = (s32) temp_s0_5;
                }
            }
            temp_s2->unk84 = func_0D954(arg0);
            if (temp_s2->unk80 == 0) {
                temp_s2->unk80 = (s32) arg0->unk4E8;
            }
            if (temp_s2->unk1B0 == 0) {
                temp_s2->unk1B0 = (s32) arg0->unk4EC;
            }
            SetEventFlag(temp_s2->unk4C, 1U);
        case 7:
            var_v0 = 0;
            if (var_s3 != 0) {
                goto block_59;
            }
            // Duplicate return node #83. Try simplifying control flow for better match
            return var_v0;
        }
        goto block_59;
    default:
        var_v0 = -7;
        // Duplicate return node #83. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x09950, 68 bytes */
void func_09950(void (*arg0)(?, s32)) {
    arg0->unk298 = 0;
    arg0->unk2A5 = 1;
    func_0D888(saved_reg_gp - 0x7F20, saved_reg_gp - 0x7F18);
    SetEventFlag((arg0 + 0x20)->unk4C, 0x20U);
}

/* 0x09994, 48 bytes */
s32 func_09994(void *arg0) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0->unk29C;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = func_0C440(temp_a0);
    }
    return var_v0;
}

/* 0x099c4, 184 bytes */
s32 func_099C4(void (*arg0)(?, s32), s32 arg1) {
    s32 temp_v1;
    s32 var_s1;

    var_s1 = 0;
    if (arg1 > 0) {
        arg0->unk298 = func_0C088(func_09950, arg0, arg1 * 0xA, "pppmain.c", 0x16D);
    }
    temp_v1 = arg0->unk1E8;
    switch (temp_v1) {                              // irregular
    case 0:
        var_s1 = -2;
        arg0->unk298 = func_0C22C(arg0->unk298, "pppmain.c", 0x171);
block_7:
        return var_s1;
    case 1:
        func_09204(arg0, 1U, 0);
        goto block_7;
    default:
        return 0;
    }
}

/* 0x09a7c, 104 bytes */
s32 func_09A7C(void (*arg0)(?, s32)) {
    s32 var_s0;
    void (*temp_v1)(?, s32);

    temp_v1 = arg0->unk1E8;
    var_s0 = 0;
    switch (temp_v1) {                              // irregular
    case 0:
        var_s0 = -2;
        break;
    case 1:
        arg0->unk2A4 = 0;
        arg0->unk2A5 = 0;
        arg0->unk2A7 = 0;
        break;
    default:
        arg0->unk2A4 = 1;
        func_09204(arg0->unk1E8, -6U);
        break;
    }
    return var_s0;
}

/* 0x09ae4, 144 bytes */
s32 func_09AE4(void (*arg0)(?, s32)) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (arg0->unk2A4 != 0) {
        return -3;
    }
    temp_a0 = arg0->unk2A0;
    arg0->unk2A7 = 1;
    if (temp_a0 == 0) {
        return 0;
    }
    arg0->unk2A0 = func_0C22C(temp_a0, "pppmain.c", 0x198);
    if (arg0->unk1E8 == 3) {
        var_s1 = func_09204(arg0, 3U, 0);
    }
    return var_s1;
}

/* 0x09b80, 64 bytes */
void func_09B80(? *arg0) {
    arg0->unk0 = 0x67452301;
    arg0->unk4 = 0xEFCDAB89;
    arg0->unk8 = 0x98BADCFE;
    arg0->unkC = 0x10325476;
    arg0->unk10 = 0xC3D2E1F0;
}

/* 0x09bc0, 960 bytes */
void func_09BC0(s32 *arg0, ? *arg1) {
    s32 *temp_a1;
    s32 *temp_a1_2;
    s32 *temp_a1_3;
    s32 *temp_a1_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_a3;
    s32 var_t2;
    s32 var_t3;
    s32 var_t5;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 var_t0;
    u32 var_t1;

    var_a3 = 0;
    var_t0 = arg1->unk0;
    var_t1 = arg1->unk4;
    var_t2 = arg1->unk8;
    var_t3 = arg1->unkC;
    var_t5 = arg1->unk10;
    do {
        temp_a2 = var_a3 & 0xF;
        if (var_a3 >= 0x10) {
            temp_a1 = (temp_a2 * 4) + arg0;
            temp_v1 = *((((temp_a2 + 0xD) & 0xF) * 4) + arg0) ^ *((((temp_a2 + 8) & 0xF) * 4) + arg0) ^ *((((temp_a2 + 2) & 0xF) * 4) + arg0) ^ *temp_a1;
            *temp_a1 = (temp_v1 * 2) | (temp_v1 >> 0x1F);
        }
        temp_a0 = ((var_t0 << 5) | (var_t0 >> 0x1B)) + ((var_t1 & var_t2) | (~var_t1 & var_t3)) + var_t5;
        var_t5 = var_t3;
        var_t3 = var_t2;
        var_t2 = (var_t1 << 0x1E) | (var_t1 >> 2);
        var_t1 = var_t0;
        var_a3 += 1;
        var_t0 = temp_a0 + *((temp_a2 * 4) + arg0) + 0x5A827999;
    } while (var_a3 < 0x14);
    var_v0 = var_a3 < 0x3C;
    if (var_a3 < 0x28) {
        do {
            temp_a2_2 = var_a3 & 0xF;
            if (var_a3 >= 0x10) {
                temp_a1_2 = (temp_a2_2 * 4) + arg0;
                temp_v1_2 = *((((temp_a2_2 + 0xD) & 0xF) * 4) + arg0) ^ *((((temp_a2_2 + 8) & 0xF) * 4) + arg0) ^ *((((temp_a2_2 + 2) & 0xF) * 4) + arg0) ^ *temp_a1_2;
                *temp_a1_2 = (temp_v1_2 * 2) | (temp_v1_2 >> 0x1F);
            }
            temp_v1_3 = ((var_t0 << 5) | (var_t0 >> 0x1B)) + (var_t1 ^ var_t2 ^ var_t3) + var_t5;
            var_t5 = var_t3;
            var_t3 = var_t2;
            var_t2 = (var_t1 << 0x1E) | (var_t1 >> 2);
            var_t1 = var_t0;
            var_a3 += 1;
            var_t0 = temp_v1_3 + *((temp_a2_2 * 4) + arg0) + 0x6ED9EBA1;
        } while (var_a3 < 0x28);
        var_v0 = var_a3 < 0x3C;
    }
    var_v0_2 = var_a3 < 0x50;
    if (var_v0 != 0) {
        do {
            temp_a2_3 = var_a3 & 0xF;
            if (var_a3 >= 0x10) {
                temp_a1_3 = (temp_a2_3 * 4) + arg0;
                temp_v1_4 = *((((temp_a2_3 + 0xD) & 0xF) * 4) + arg0) ^ *((((temp_a2_3 + 8) & 0xF) * 4) + arg0) ^ *((((temp_a2_3 + 2) & 0xF) * 4) + arg0) ^ *temp_a1_3;
                *temp_a1_3 = (temp_v1_4 * 2) | (temp_v1_4 >> 0x1F);
            }
            temp_a0_2 = ((var_t0 << 5) | (var_t0 >> 0x1B)) + ((var_t1 & (var_t2 | var_t3)) | (var_t2 & var_t3)) + var_t5;
            var_t5 = var_t3;
            var_t3 = var_t2;
            var_t2 = (var_t1 << 0x1E) | (var_t1 >> 2);
            var_t1 = var_t0;
            var_a3 += 1;
            var_t0 = temp_a0_2 + *((temp_a2_3 * 4) + arg0) + 0x8F1BBCDC;
        } while (var_a3 < 0x3C);
        var_v0_2 = var_a3 < 0x50;
    }
    if (var_v0_2 != 0) {
        do {
            temp_a2_4 = var_a3 & 0xF;
            if (var_a3 >= 0x10) {
                temp_a1_4 = (temp_a2_4 * 4) + arg0;
                temp_v1_5 = *((((temp_a2_4 + 0xD) & 0xF) * 4) + arg0) ^ *((((temp_a2_4 + 8) & 0xF) * 4) + arg0) ^ *((((temp_a2_4 + 2) & 0xF) * 4) + arg0) ^ *temp_a1_4;
                *temp_a1_4 = (temp_v1_5 * 2) | (temp_v1_5 >> 0x1F);
            }
            temp_v1_6 = ((var_t0 << 5) | (var_t0 >> 0x1B)) + (var_t1 ^ var_t2 ^ var_t3) + var_t5;
            var_t5 = var_t3;
            var_t3 = var_t2;
            var_t2 = (var_t1 << 0x1E) | (var_t1 >> 2);
            var_t1 = var_t0;
            var_a3 += 1;
            var_t0 = temp_v1_6 + *((temp_a2_4 * 4) + arg0) + 0xCA62C1D6;
        } while (var_a3 < 0x50);
    }
    arg1->unk0 = (u32) (arg1->unk0 + var_t0);
    arg1->unk8 = (s32) (arg1->unk8 + var_t2);
    arg1->unk4 = (u32) (arg1->unk4 + var_t1);
    arg1->unk10 = (s32) (arg1->unk10 + var_t5);
    arg1->unkC = (s32) (arg1->unkC + var_t3);
}

/* 0x09f80, 596 bytes */
void func_09F80(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 sp10;
    s32 sp14;
    s32 sp48;
    s32 sp4C;
    ? sp50;
    u8 sp68;
    ? sp6B;
    ? *var_a2_2;
    ? *var_s0_3;
    s32 *var_t0;
    s32 *var_t0_2;
    s32 *var_v1;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_s7;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_s1;
    u8 *temp_a0;
    u8 *temp_a0_3;
    u8 *var_a2;
    u8 *var_s0;
    u8 *var_s0_2;
    u8 *var_s2;
    u8 *var_s3;
    u8 temp_a0_2;
    u8 temp_a0_4;
    u8 temp_a1_2;
    u8 temp_a1_4;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1;
    u8 temp_v1_2;
    void *var_v1_2;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s3 = arg2;
    temp_s7 = var_s1 * 8;
    func_09B80(&sp50);
    if (var_s1 >= 0x30) {
        do {
            var_s0 = &sp68;
            if (var_s1 < 0x40) {
                func_0B190(var_s2, var_s0, var_s1);
                temp_a0 = &var_s0[var_s1];
                temp_a1 = 0x3F - var_s1;
                *temp_a0 = 0x80;
                if (temp_a1 > 0) {
                    func_0B5E0(temp_a0 + 1, temp_a1);
                    var_a3 = 0;
                } else {
                    goto block_6;
                }
            } else {
                var_s0 = var_s2;
block_6:
                var_a3 = 0;
            }
            var_t0 = &sp10;
            var_a2 = &var_s0[3];
loop_8:
            temp_v1 = var_a2->unk-2;
            temp_a0_2 = var_a2->unk-1;
            temp_a1_2 = var_a2->unk0;
            var_a2 += 4;
            temp_v0 = *var_s0;
            var_s0 += 4;
            var_a3 += 1;
            *var_t0 = (temp_v0 << 0x18) | (temp_v1 << 0x10) | (temp_a0_2 << 8) | temp_a1_2;
            var_t0 += 4;
            if (var_a3 < 0x10) {
                goto loop_8;
            }
            func_09BC0(&sp10, &sp50, var_a2, var_a3);
            var_s1 -= 0x40;
            var_s2 += 0x40;
        } while (var_s1 >= 0x30);
    }
    var_s0_2 = &sp68;
    if (var_s1 > 0) {
        func_0B190(var_s2, var_s0_2, var_s1);
        temp_a0_3 = &var_s0_2[var_s1];
        *temp_a0_3 = 0x80;
        temp_a1_3 = 0x37 - var_s1;
        var_a3_2 = 0;
        if (temp_a1_3 > 0) {
            func_0B5E0(temp_a0_3 + 1, temp_a1_3);
            var_a3_2 = 0;
        }
        var_t0_2 = &sp10;
        var_a2_2 = &sp6B;
        do {
            temp_v1_2 = var_a2_2->unk-2;
            temp_a0_4 = var_a2_2->unk-1;
            temp_a1_4 = var_a2_2->unk0;
            var_a2_2 += 4;
            temp_v0_2 = *var_s0_2;
            var_s0_2 += 4;
            var_a3_2 += 1;
            *var_t0_2 = (temp_v0_2 << 0x18) | (temp_v1_2 << 0x10) | (temp_a0_4 << 8) | temp_a1_4;
            var_t0_2 += 4;
        } while (var_a3_2 < 0xE);
    } else {
        if (var_s1 == 0) {
            sp10 = 0x80000000;
        } else {
            sp10 = 0;
        }
        var_a3_3 = 1;
        var_v1 = &sp14;
        do {
            *var_v1 = 0;
            var_a3_3 += 1;
            var_v1 += 4;
        } while (var_a3_3 < 0xE);
    }
    var_s0_3 = &sp50;
    sp48 = 0;
    sp4C = temp_s7;
    func_09BC0(&sp10, var_s0_3);
    var_a3_4 = 0;
    var_v1_2 = var_s3 + 3;
    do {
        *var_s3 = var_s0_3->unk3;
        var_a3_4 += 1;
        var_v1_2->unk-2 = (s8) var_s0_3->unk2;
        var_s3 += 4;
        var_v1_2->unk-1 = (s8) ((u32) var_s0_3->unk0 >> 8);
        temp_v0_3 = (u8) var_s0_3->unk0;
        var_s0_3 += 4;
        var_v1_2->unk0 = temp_v0_3;
        var_v1_2 += 4;
    } while (var_a3_4 < 5);
}

/* 0x0a1e0, 1844 bytes */
s32 func_0A1E0(void (*arg0)(?, s32), ? *arg1, s32 arg2) {
    u8 sp10;
    s32 sp20;
    s32 sp24;
    ? *sp28;
    ? *temp_t0;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1_3;
    ? *temp_v1_4;
    ? *var_s2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u16 temp_v1_11;
    u16 temp_v1_5;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u8 *temp_a1;
    u8 *temp_s4;
    u8 *temp_s6;
    u8 *temp_v0_7;
    u8 *temp_v1_10;
    u8 *temp_v1_12;
    u8 *var_s1;
    u8 *var_v0_2;
    u8 temp_s0;
    u8 temp_s0_2;
    u8 temp_s0_3;
    u8 temp_s0_4;
    u8 temp_s3;
    u8 temp_s3_2;
    u8 temp_v1_13;
    u8 var_s5;
    void *temp_fp;
    void *var_s7;

    var_s5 = 0;
    var_s1 = &sp10;
    temp_s6 = arg1->unk10;
    temp_v1 = (temp_s6->unk0 & 0xF) * 4;
    sp20 = temp_v1;
    if ((arg1->unk14 - temp_s6) == temp_v1) {
        var_v0 = 0x21;
        if (!(temp_s6->unk6 & 0xFF3F) && (var_v0 = 0x21, (temp_s6[9] == 6)) && (temp_t0 = arg1->unk0, sp28 = temp_t0, (temp_t0 != NULL))) {
            temp_s4 = sp28->unk10;
            temp_v1_2 = ((u8) temp_s4[0xC] >> 4) * 4;
            sp24 = temp_v1_2;
            if (((sp28->unk14 - temp_s4) < temp_v1_2) || ((temp_s4[0xD] & 0x17) != 0x10)) {
                goto block_6;
            }
            var_s2 = arg0->unk690;
            var_s7 = var_s2 + 0xC;
            if (var_s2 != NULL) {
loop_9:
                if ((temp_s6->unkC != var_s7->unkC) || (temp_s6->unk10 != var_s7->unk10) || (temp_fp = var_s2 + 0x4C, (temp_s4->unk0 != var_s2->unk4C))) {
                    var_s2 = var_s2->unk0;
                    var_s7 = var_s2 + 0xC;
                    if (var_s2 == NULL) {
                        goto block_13;
                    }
                    goto loop_9;
                }
                temp_v1_3 = var_s2->unk0;
                temp_v0 = var_s2->unk4;
                if (temp_v1_3 != NULL) {
                    temp_v1_3->unk4 = temp_v0;
                } else {
                    arg0->unk694 = temp_v0;
                }
                temp_v1_4 = var_s2->unk4;
                temp_v0_2 = var_s2->unk0;
                if (temp_v1_4 != NULL) {
                    *temp_v1_4 = temp_v0_2;
                } else {
                    arg0->unk690 = temp_v0_2;
                }
                temp_v0_3 = arg0->unk690;
                var_s2->unk0 = temp_v0_3;
                temp_v0_3->unk4 = var_s2;
                var_s2->unk4 = NULL;
                arg0->unk690 = var_s2;
                if (((u16) temp_s6->unk0 == var_s7->unk0) && (temp_s6->unk6 == var_s7->unk6) && (temp_s6->unk8 == var_s7->unk8) && (((u8) temp_s4[0xC] >> 4) == ((u8) temp_fp->unkC >> 4)) && ((temp_a2 = sp20 - 0x14, (temp_a2 <= 0)) || (func_0B6D0(temp_s6 + 0x14, var_s7 + 0x14, temp_a2) == 0)) && ((temp_a2_2 = sp24 - 0x14, (temp_a2_2 <= 0)) || (func_0B6D0(temp_s4 + 0x14, temp_fp + 0x14, temp_a2_2) == 0))) {
                    if (temp_s4[0xD] & 0x20) {
                        temp_v1_5 = temp_s4->unk12;
                        temp_s0 = ((temp_v1_5 << 8) & 0xFF00) | (temp_v1_5 >> 8);
                        if ((u32) (temp_s0 - 1) < 0xFFU) {
                            var_s1->unk0 = temp_s0;
                            var_s1 += 1;
                        } else {
                            var_s1->unk0 = 0;
                            var_s1->unk2 = temp_s0;
                            var_s1->unk1 = (s8) (temp_s0 >> 8);
                            var_s1 += 3;
                        }
                        var_s5 = 1;
                        goto block_34;
                    }
                    if (temp_s4->unk12 == temp_fp->unk12) {
block_34:
                        temp_v0_4 = temp_s4->unkE;
                        temp_a0 = temp_fp->unkE;
                        temp_s0_2 = ((((temp_v0_4 << 8) & 0xFF00) | (temp_v0_4 >> 8)) - (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8))) & 0xFFFF;
                        if (temp_s0_2 != 0) {
                            if (temp_s0_2 < 0x100U) {
                                var_s1->unk0 = temp_s0_2;
                                var_s1 += 1;
                            } else {
                                var_s1->unk0 = 0;
                                var_s1->unk2 = temp_s0_2;
                                var_s1->unk1 = (s8) (temp_s0_2 >> 8);
                                var_s1 += 3;
                            }
                            var_s5 |= 2;
                        }
                        temp_v1_6 = temp_s4->unk8;
                        temp_a0_2 = temp_fp->unk8;
                        temp_s3 = ((temp_v1_6 << 0x18) | ((temp_v1_6 & 0xFF00) << 8) | ((temp_v1_6 >> 8) & 0xFF00) | (temp_v1_6 >> 0x18)) - ((temp_a0_2 << 0x18) | ((temp_a0_2 & 0xFF00) << 8) | ((temp_a0_2 >> 8) & 0xFF00) | (temp_a0_2 >> 0x18));
                        if (temp_s3 != 0) {
                            if (temp_s3 <= 0xFFFFU) {
                                if ((u32) (temp_s3 & 0xFFFF) < 0x100U) {
                                    var_s1->unk0 = temp_s3;
                                    var_s1 += 1;
                                } else {
                                    var_s1->unk0 = 0;
                                    var_s1->unk2 = temp_s3;
                                    var_s1->unk1 = (s8) (temp_s3 >> 8);
                                    var_s1 += 3;
                                }
                                var_s5 |= 4;
                                goto block_45;
                            }
                            goto block_75;
                        }
block_45:
                        temp_v1_7 = temp_s4->unk4;
                        temp_a0_3 = temp_fp->unk4;
                        temp_s0_3 = ((temp_v1_7 << 0x18) | ((temp_v1_7 & 0xFF00) << 8) | ((temp_v1_7 >> 8) & 0xFF00) | (temp_v1_7 >> 0x18)) - ((temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18));
                        if (temp_s0_3 != 0) {
                            if (temp_s0_3 <= 0xFFFFU) {
                                if ((u32) (temp_s0_3 & 0xFFFF) < 0x100U) {
                                    var_s1->unk0 = temp_s0_3;
                                    var_s1 += 1;
                                } else {
                                    var_s1->unk0 = 0;
                                    var_s1->unk2 = temp_s0_3;
                                    var_s1->unk1 = (s8) (temp_s0_3 >> 8);
                                    var_s1 += 3;
                                }
                                var_s5 |= 8;
                                goto block_51;
                            }
                            goto block_74;
                        }
block_51:
                        switch (var_s5) {
                        case 0:
                            temp_v0_5 = var_s7->unk2;
                            if (temp_s6->unk2 != temp_v0_5) {
                                if ((((temp_v0_5 << 8) & 0xFF00) | (temp_v0_5 >> 8)) != (sp20 + sp24)) {
                                    goto block_75;
                                }
                            default:
block_62:
                                temp_v0_6 = temp_s6->unk4;
                                temp_v1_8 = var_s7->unk4;
                                temp_s0_4 = (((temp_v0_6 << 8) & 0xFF00) | (temp_v0_6 >> 8)) - (((temp_v1_8 << 8) & 0xFF00) | (temp_v1_8 >> 8));
                                if (temp_s0_4 != 1) {
                                    if ((u32) (temp_s0_4 - 1) < 0xFFU) {
                                        var_s1->unk0 = temp_s0_4;
                                        var_s1 += 1;
                                    } else {
                                        var_s1->unk0 = 0;
                                        var_s1->unk2 = temp_s0_4;
                                        var_s1->unk1 = (s8) (temp_s0_4 >> 8);
                                        var_s1 += 3;
                                    }
                                    var_s5 |= 0x20;
                                }
                                if (temp_s4[0xD] & 8) {
                                    var_s5 |= 0x10;
                                }
                                temp_v1_9 = temp_s4->unk10;
                                temp_s3_2 = ((temp_v1_9 << 8) & 0xFF00) | (temp_v1_9 >> 8);
                                func_0B190(temp_s6, var_s2 + 0xC, sp20);
                                func_0B190(temp_s4, var_s2 + 0x4C, sp24);
                                temp_v1_10 = arg1->unk8;
                                arg1->unk14 = temp_v1_10;
                                arg1->unk10 = temp_v1_10;
                                temp_s0_5 = var_s1 - &sp10;
                                if ((arg2 == 0) || (arg0->unk1820 != var_s2->unk8)) {
                                    temp_v0_7 = arg1->unk14;
                                    temp_v0_7->unk0 = var_s5 | 0x40;
                                    var_v0_2 = &temp_v0_7[1];
                                    arg1->unk14 = var_v0_2;
                                    temp_v1_11 = var_s2->unk8;
                                    arg0->unk1820 = (s32) temp_v1_11;
                                    temp_v0_7[1] = (u8) temp_v1_11;
                                } else {
                                    var_v0_2 = arg1->unk14;
                                    *var_v0_2 = var_s5;
                                }
                                arg1->unk14 = &var_v0_2[1];
                                temp_v1_12 = arg1->unk14;
                                temp_a1 = &temp_v1_12[2];
                                temp_v1_12->unk0 = (u8) (temp_s3_2 >> 8);
                                temp_v1_12[1] = temp_s3_2;
                                arg1->unk14 = temp_a1;
                                func_0B190(&sp10, temp_a1, temp_s0_5, (u8 *) temp_s3_2);
                                arg1->unk14 = &arg1->unk14[temp_s0_5];
                                sp28->unk10 = &sp28->unk10[sp24];
                                return 0x2D;
                            }
                        case 11:
                        case 15:
block_74:
                            goto block_75;
                        case 12:
                            if (temp_s0_3 == temp_s3) {
                                temp_v0_8 = var_s7->unk2;
                                if (temp_s0_3 == ((((temp_v0_8 << 8) & 0xFF00) | (temp_v0_8 >> 8)) - (sp20 + sp24))) {
                                    var_s5 = 0xB;
block_61:
                                    var_s1 = &sp10;
                                }
                            }
                            goto block_62;
                        case 8:
                            temp_v0_9 = var_s7->unk2;
                            if (temp_s0_3 == ((((temp_v0_9 << 8) & 0xFF00) | (temp_v0_9 >> 8)) - (sp20 + sp24))) {
                                var_s5 = 0xF;
                                goto block_61;
                            }
                            goto block_62;
                        }
                    } else {
                        goto block_75;
                    }
                } else {
                    goto block_75;
                }
            } else {
block_13:
                var_s2 = arg0->unk694;
block_75:
                func_0B190(temp_s6, var_s2 + 0xC, sp20);
                func_0B190(temp_s4, var_s2 + 0x4C, sp24);
                temp_v1_13 = var_s2->unk8;
                var_v0 = 0x2F;
                temp_s6[9] = temp_v1_13;
                arg0->unk1820 = (s32) (temp_v1_13 & 0xFF);
                // Duplicate return node #76. Try simplifying control flow for better match
                return var_v0;
            }
        } else {
            return var_v0;
        }
    } else {
block_6:
        return 0x21;
    }
}

/* 0x0a914, 1864 bytes */
? *func_0A914(void (*arg0)(?, s32), ? *arg1, s32 arg2) {
    ? *temp_v0;
    ? *var_v0;
    s16 var_v0_3;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_6;
    u16 *var_v1_3;
    u16 temp_a0_5;
    u16 temp_v0_11;
    u16 temp_v0_2;
    u16 temp_v0_9;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_a0_10;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a0_6;
    u32 temp_a0_7;
    u32 temp_a0_8;
    u32 temp_a0_9;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_v0_10;
    u32 temp_v1_10;
    u32 temp_v1_4;
    u32 var_a0_2;
    u32 var_v0_5;
    u32 var_v0_7;
    u32 var_v1;
    u32 var_v1_2;
    u8 *temp_a0;
    u8 *temp_a1_3;
    u8 *temp_s0;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 temp_a0_2;
    u8 temp_t0;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_5;
    void *temp_a3;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s2_2;
    void *var_a0;

    temp_a0 = arg1->unk10;
    var_a2 = arg2 & 0xFFFF;
    if (var_a2 == 0x2F) {
        if ((u8) temp_a0[9] < 0x10U) {
            temp_v1 = temp_a0[9];
            arg0->unk1828 = 0;
            temp_s2 = arg0 + ((temp_v1 * 0x8C) + 0xF60);
            arg0->unk1824 = (s32) temp_v1;
            temp_a0[9] = 6;
            temp_s3 = (temp_a0->unk0 & 0xF) * 4;
            temp_s0 = arg1->unk10 + temp_s3;
            temp_s6 = ((u8) temp_s0[0xC] >> 4) * 4;
            func_0B190(temp_a0, temp_s2 + 0xC, temp_s3, temp_a0);
            func_0B190(temp_s0, temp_s2 + 0x4C, temp_s6);
            temp_s2->unkA = (s16) (temp_s3 + temp_s6);
            return arg1;
        }
        goto block_51;
    }
    var_v0 = arg1;
    if (var_a2 == 0x2D) {
        temp_t0 = temp_a0->unk0;
        var_s1 = &temp_a0[1];
        if (temp_t0 & 0x40) {
            if ((u8) temp_a0[1] < 0x10U) {
                var_s1 += 1;
                arg0->unk1824 = (s32) temp_a0[1];
                goto block_9;
            }
            goto block_51;
        }
        var_a0 = arg0 + 0x20;
        if (arg0->unk1828 == 0) {
            if (arg0->unk1824 < 0x10) {
block_9:
                temp_a0_2 = var_s1[1];
                var_s1_2 = var_s1 + 2;
                temp_s2_2 = arg0 + ((arg0->unk1824 * 0x8C) + 0xF60);
                temp_s0_2 = temp_s2_2 + 0x4C;
                temp_a3 = temp_s2_2 + 0xC;
                temp_s0_2->unk10 = (s16) ((temp_a0_2 << 8) | (((temp_a0_2 >> 8) | var_s1->unk0) & 0xFF));
                var_s3 = (temp_s2_2->unkC & 0xF) * 4;
                temp_s6_2 = ((u8) temp_s0_2->unkC >> 4) * 4;
                temp_v1_2 = temp_s0_2->unkD & 0xF7;
                temp_s0_2->unkD = temp_v1_2;
                if (temp_t0 & 0x10) {
                    temp_s0_2->unkD = (u8) (temp_v1_2 | 8);
                }
                temp_v1_3 = temp_t0 & 0xF;
                switch (temp_v1_3) {                // irregular
                case 11:
                    temp_v0_2 = temp_a3->unk2;
                    temp_v1_4 = temp_s0_2->unk8;
                    temp_a1 = temp_s0_2->unk4;
                    var_a2 = (((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8)) - temp_s2_2->unkA;
                    temp_a0_3 = ((temp_v1_4 << 0x18) | ((temp_v1_4 & 0xFF00) << 8) | ((temp_v1_4 >> 8) & 0xFF00) | (temp_v1_4 >> 0x18)) + var_a2;
                    temp_a0_4 = ((temp_a1 << 0x18) | ((temp_a1 & 0xFF00) << 8) | ((temp_a1 >> 8) & 0xFF00) | (temp_a1 >> 0x18)) + var_a2;
                    temp_s0_2->unk8 = (u32) ((temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18));
                    temp_s0_2->unk4 = (u32) ((temp_a0_4 << 0x18) | ((temp_a0_4 & 0xFF00) << 8) | ((temp_a0_4 >> 8) & 0xFF00) | (temp_a0_4 >> 0x18));
block_36:
                    var_v0_2 = temp_t0 & 0x20;
                    break;
                case 15:
                    temp_a1_2 = temp_s0_2->unk4;
                    temp_a0_5 = temp_a3->unk2;
                    var_v1 = (((temp_a1_2 << 0x18) | ((temp_a1_2 & 0xFF00) << 8) | ((temp_a1_2 >> 8) & 0xFF00) | (temp_a1_2 >> 0x18)) + (((temp_a0_5 << 8) & 0xFF00) | (temp_a0_5 >> 8))) - temp_s2_2->unkA;
block_35:
                    temp_s0_2->unk4 = (u32) ((var_v1 << 0x18) | ((var_v1 & 0xFF00) << 8) | ((var_v1 >> 8) & 0xFF00) | (var_v1 >> 0x18));
                    goto block_36;
                default:
                    temp_v1_5 = temp_s0_2->unkD & 0xDF;
                    temp_s0_2->unkD = temp_v1_5;
                    if (temp_t0 & 1) {
                        temp_s0_2->unkD = (u8) (temp_v1_5 | 0x20);
                        temp_v0_3 = var_s1[2];
                        var_v0_3 = temp_v0_3 << 8;
                        if (temp_v0_3 != 0) {
                            var_s1_2 += 1;
                        } else {
                            var_s1_2 += 3;
                            temp_v0_4 = var_s1_2->unk-1;
                            var_v0_3 = (temp_v0_4 << 8) | (((temp_v0_4 >> 8) | var_s1_2->unk-2) & 0xFF);
                        }
                        temp_s0_2->unk12 = var_v0_3;
                    }
                    var_v0_4 = temp_t0 & 4;
                    if (temp_t0 & 2) {
                        temp_v0_5 = *var_s1_2;
                        if (temp_v0_5 != 0) {
                            temp_v1_6 = temp_s0_2->unkE;
                            var_s1_2 += 1;
                            var_v0_5 = (((temp_v1_6 << 8) & 0xFF00) | (temp_v1_6 >> 8)) + temp_v0_5;
                        } else {
                            temp_v1_7 = temp_s0_2->unkE;
                            var_s1_2 += 3;
                            var_v0_5 = (((temp_v1_7 << 8) & 0xFF00) | (temp_v1_7 >> 8)) + ((var_s1_2->unk-2 << 8) | var_s1_2->unk-1);
                        }
                        temp_s0_2->unkE = (u16) (((var_v0_5 << 8) & 0xFF00) | ((var_v0_5 >> 8) & 0xFF));
                        var_v0_4 = temp_t0 & 4;
                    }
                    var_v0_6 = temp_t0 & 8;
                    if (var_v0_4 != 0) {
                        temp_v0_6 = *var_s1_2;
                        if (temp_v0_6 != 0) {
                            temp_a0_6 = temp_s0_2->unk8;
                            var_s1_2 += 1;
                            var_v1_2 = ((temp_a0_6 << 0x18) | ((temp_a0_6 & 0xFF00) << 8) | ((temp_a0_6 >> 8) & 0xFF00) | (temp_a0_6 >> 0x18)) + temp_v0_6;
                        } else {
                            temp_a0_7 = temp_s0_2->unk8;
                            var_s1_2 += 3;
                            var_v1_2 = ((temp_a0_7 << 0x18) | ((temp_a0_7 & 0xFF00) << 8) | ((temp_a0_7 >> 8) & 0xFF00) | (temp_a0_7 >> 0x18)) + ((var_s1_2->unk-2 << 8) | var_s1_2->unk-1);
                        }
                        temp_s0_2->unk8 = (u32) ((var_v1_2 << 0x18) | ((var_v1_2 & 0xFF00) << 8) | ((var_v1_2 >> 8) & 0xFF00) | (var_v1_2 >> 0x18));
                        var_v0_6 = temp_t0 & 8;
                    }
                    var_v0_2 = temp_t0 & 0x20;
                    if (var_v0_6 != 0) {
                        temp_v0_7 = *var_s1_2;
                        if (temp_v0_7 != 0) {
                            temp_a0_8 = temp_s0_2->unk4;
                            var_s1_2 += 1;
                            var_v1 = ((temp_a0_8 << 0x18) | ((temp_a0_8 & 0xFF00) << 8) | ((temp_a0_8 >> 8) & 0xFF00) | (temp_a0_8 >> 0x18)) + temp_v0_7;
                        } else {
                            temp_a0_9 = temp_s0_2->unk4;
                            var_s1_2 += 3;
                            var_v1 = ((temp_a0_9 << 0x18) | ((temp_a0_9 & 0xFF00) << 8) | ((temp_a0_9 >> 8) & 0xFF00) | (temp_a0_9 >> 0x18)) + ((var_s1_2->unk-2 << 8) | var_s1_2->unk-1);
                        }
                        goto block_35;
                    }
                    break;
                }
                if (var_v0_2 != 0) {
                    temp_v0_8 = *var_s1_2;
                    if (temp_v0_8 != 0) {
                        temp_v1_8 = temp_a3->unk4;
                        var_s1_2 += 1;
                        var_v0_7 = (((temp_v1_8 << 8) & 0xFF00) | (temp_v1_8 >> 8)) + temp_v0_8;
                    } else {
                        temp_v1_9 = temp_a3->unk4;
                        var_s1_2 += 3;
                        var_v0_7 = (((temp_v1_9 << 8) & 0xFF00) | (temp_v1_9 >> 8)) + ((var_s1_2->unk-2 << 8) | var_s1_2->unk-1);
                    }
                    temp_a3->unk4 = (u16) (((var_v0_7 << 8) & 0xFF00) | ((var_v0_7 >> 8) & 0xFF));
                } else {
                    temp_v0_9 = temp_s2_2->unk8;
                    temp_v1_10 = (((temp_v0_9 << 8) & 0xFF00) | (temp_v0_9 >> 8)) + 1;
                    temp_a3->unk4 = (u16) (((temp_v1_10 << 8) & 0xFF00) | ((temp_v1_10 >> 8) & 0xFF));
                }
                temp_s4 = (arg1->unk14 - temp_a0) - (var_s1_2 - arg1->unk10);
                if (temp_s4 >= 0) {
                    temp_v0 = func_0D5D8(arg0 + 0x20, temp_s2_2->unkA + temp_s4, var_a2, temp_a3);
                    if (temp_v0 != NULL) {
                        temp_v0_10 = temp_s2_2->unkA + temp_s4;
                        temp_s2_2->unkE = (s16) (((temp_v0_10 << 8) & 0xFF00) | ((temp_v0_10 >> 8) & 0xFF));
                        func_0B190(temp_s2_2 + 0xC, temp_v0->unk14, var_s3);
                        temp_a1_3 = temp_v0->unk14 + var_s3;
                        temp_v0->unk14 = temp_a1_3;
                        func_0B190(temp_s2_2 + 0x4C, temp_a1_3, temp_s6_2);
                        var_a0_2 = 0;
                        var_v1_3 = temp_v0->unk10;
                        temp_v0->unk14 = &temp_v0->unk14[temp_s6_2];
                        var_v1_3->unkA = 0;
                        if (var_s3 > 0) {
                            do {
                                temp_v0_11 = *var_v1_3;
                                var_v1_3 += 2;
                                var_s3 -= 2;
                                var_a0_2 += temp_v0_11;
                            } while (var_s3 > 0);
                        }
                        temp_a0_10 = (var_a0_2 >> 0x10) + (var_a0_2 & 0xFFFF);
                        temp_v0->unk10->unkA = (s16) ~((temp_a0_10 >> 0x10) + (temp_a0_10 & 0xFFFF));
                        if (temp_s4 > 0) {
                            func_0B190(var_s1_2, temp_v0->unk14, temp_s4);
                            temp_v0->unk14 = &temp_v0->unk14[temp_s4];
                        }
                        func_0D610(arg0 + 0x20, arg1);
                        return temp_v0;
                    }
                }
                goto block_51;
            }
block_51:
            arg0->unk1828 = 1;
            var_a0 = arg0 + 0x20;
            goto block_52;
        }
block_52:
        func_0D610(var_a0, arg1);
        var_v0 = NULL;
        // Duplicate return node #53. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0b05c, 300 bytes */
void func_0B05C(void (*arg0)(?, s32), s16 arg1) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_v1_3;
    ? *var_v1_4;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_v1;
    s16 var_v1_2;
    void *var_a0;
    void *var_a0_2;

    var_v1 = 2;
    if (arg1 >= 2) {
        var_v1 = arg1;
    }
    var_v1_2 = 0xF;
    if (var_v1 < 0xF) {
        var_v1_2 = var_v1;
    }
    func_0B5E0(arg0 + 0x698, 0x8C0);
    var_a1 = var_v1_2;
    var_v1_3 = arg0 + ((var_a1 * 0x8C) + 0x698);
    arg0->unk694 = NULL;
    arg0->unk690 = NULL;
    if (var_a1 >= 0) {
        var_a0 = var_v1_3 + 8;
        do {
            temp_v0 = arg0->unk694;
            var_a0->unk-4 = temp_v0;
            if (temp_v0 != NULL) {
                *temp_v0 = var_v1_3;
            } else {
                arg0->unk690 = var_v1_3;
            }
            arg0->unk694 = var_v1_3;
            var_a0->unk0 = var_a1;
            var_a1 -= 1;
            var_a0 -= 0x8C;
            var_v1_3 -= 0x8C;
        } while (var_a1 >= 0);
    }
    func_0B5E0(arg0 + 0xF60, 0x8C0);
    var_a1_2 = 0xF;
    var_v1_4 = arg0 + 0x1794;
    var_a0_2 = arg0 + 0x179C;
    arg0->unkF5C = NULL;
    arg0->unkF58 = NULL;
    do {
        temp_v0_2 = arg0->unkF5C;
        var_a0_2->unk-4 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = var_v1_4;
        } else {
            arg0->unkF58 = var_v1_4;
        }
        arg0->unkF5C = var_v1_4;
        var_a0_2->unk0 = var_a1_2;
        var_a1_2 -= 1;
        var_a0_2 -= 0x8C;
        var_v1_4 -= 0x8C;
    } while (var_a1_2 >= 0);
    arg0->unk1824 = 0xFF;
    arg0->unk1820 = 0xFF;
    arg0->unk1828 = 0;
}

/* 0x0b190, 1104 bytes */
void func_0B190(u32 arg0, u32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_16;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t0_4;
    s32 var_t0_5;
    s32 var_t0_6;
    s32 var_t0_7;
    s32 var_t0_8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    u16 temp_v0_10;
    u16 temp_v0_11;
    u16 temp_v0_12;
    u16 temp_v0_13;
    u16 temp_v0_17;
    u16 temp_v0_9;
    u32 var_a0;
    u32 var_a1;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *var_a1_2;
    u8 temp_v0_14;
    u8 temp_v0_15;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;
    void *var_t1;
    void *var_t1_2;
    void *var_t1_3;
    void *var_t1_4;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    temp_v0 = var_a2 < 4;
    if (var_a0 >= var_a1) {
        var_v0 = var_a2;
        if (temp_v0 == 0) {
            var_v0_2 = var_a0 & 2;
            if (var_a0 & 1) {
                temp_v0_2 = *var_a0;
                var_a0 += 1;
                var_a2 -= 1;
                *var_a1 = temp_v0_2;
                var_a1 += 1;
                var_v0_2 = var_a0 & 2;
            }
            var_v0_3 = var_a1 & 1;
            if (var_v0_2 != 0) {
                var_a2 -= 2;
                var_a1->unk0 = (u8) var_a0->unk0;
                temp_v0_3 = var_a0->unk1;
                var_a0 = var_a0 + 1 + 1;
                var_a1->unk1 = temp_v0_3;
                var_a1 = var_a1 + 1 + 1;
                var_v0_3 = var_a1 & 1;
            }
            var_v0 = var_a2;
            if (var_v0_3 == 0) {
                if (!(var_a1 & 2)) {
                    temp_v1 = (var_a2 >> 2) & 3;
                    if (temp_v1 != 2) {
                        switch (temp_v1) {          // switch 1; irregular
                        default:                    // switch 1
                            var_t0 = var_a2 >> 4;
                            break;
                        case 3:                     // switch 1
                            temp_v0_4 = *var_a0;
                            var_a0 += 4;
                            *var_a1 = temp_v0_4;
                            var_a1 += 4;
                            goto block_14;
                        }
                    } else {
block_14:
                        temp_v0_5 = *var_a0;
                        var_a0 += 4;
                        *var_a1 = temp_v0_5;
                        var_a1 += 4;
                    case 1:                         // switch 1
                        temp_v0_6 = *var_a0;
                        var_a0 += 4;
                        *var_a1 = temp_v0_6;
                        var_a1 += 4;
                        var_t0 = var_a2 >> 4;
                    }
                    var_t0_2 = var_t0 - 1;
                    if (var_t0 > 0) {
                        var_t1 = var_a1 + 0xC;
                        var_a3 = var_a0 + 0xC;
                        do {
                            temp_v0_7 = *var_a0;
                            var_a0 += 0x10;
                            temp_v1_2 = var_t0_2;
                            *var_a1 = temp_v0_7;
                            var_t0_2 -= 1;
                            var_t1->unk-8 = (s32) var_a3->unk-8;
                            var_a1 += 0x10;
                            var_t1->unk-4 = (s32) var_a3->unk-4;
                            temp_v0_8 = var_a3->unk0;
                            var_a3 += 0x10;
                            var_t1->unk0 = temp_v0_8;
                            var_t1 += 0x10;
                        } while (temp_v1_2 > 0);
                    }
                    var_a2 &= 3;
                } else {
                    temp_v1_3 = (var_a2 >> 1) & 3;
                    if (temp_v1_3 != 2) {
                        switch (temp_v1_3) {        // switch 2; irregular
                        default:                    // switch 2
                            var_t0_3 = var_a2 >> 3;
                            break;
                        case 3:                     // switch 2
                            temp_v0_9 = (u16) *var_a0;
                            var_a0 += 2;
                            *var_a1 = temp_v0_9;
                            var_a1 += 2;
                            goto block_27;
                        }
                    } else {
block_27:
                        temp_v0_10 = *var_a0;
                        var_a0 += 2;
                        *var_a1 = temp_v0_10;
                        var_a1 += 2;
                    case 1:                         // switch 2
                        temp_v0_11 = *var_a0;
                        var_a0 += 2;
                        *var_a1 = temp_v0_11;
                        var_a1 += 2;
                        var_t0_3 = var_a2 >> 3;
                    }
                    var_t0_4 = var_t0_3 - 1;
                    if (var_t0_3 > 0) {
                        var_t1_2 = var_a1 + 6;
                        var_a3_2 = var_a0 + 6;
                        do {
                            temp_v0_12 = *var_a0;
                            var_a0 += 8;
                            temp_v1_4 = var_t0_4;
                            *var_a1 = temp_v0_12;
                            var_t0_4 -= 1;
                            var_t1_2->unk-4 = (u16) var_a3_2->unk-4;
                            var_a1 += 8;
                            var_t1_2->unk-2 = (u16) var_a3_2->unk-2;
                            temp_v0_13 = var_a3_2->unk0;
                            var_a3_2 += 8;
                            var_t1_2->unk0 = temp_v0_13;
                            var_t1_2 += 8;
                        } while (temp_v1_4 > 0);
                    }
                    var_a2 &= 1;
                }
                var_v0 = var_a2;
            }
        }
        var_a2_2 = var_a2 - 1;
        if (var_v0 > 0) {
            do {
                temp_v0_14 = *var_a0;
                var_a0 += 1;
                temp_v1_5 = var_a2_2;
                var_a2_2 -= 1;
                *var_a1 = temp_v0_14;
                var_a1 += 1;
            } while (temp_v1_5 > 0);
        }
    } else {
        var_a0_2 = var_a0 + var_a2;
        var_a1_2 = var_a1 + var_a2;
        if (temp_v0 == 0) {
            var_v0_4 = var_a0_2 & 2;
            if (var_a0_2 & 1) {
                var_a1_2 -= 1;
                var_a0_2 -= 1;
                var_a2 -= 1;
                *var_a1_2 = *var_a0_2;
                var_v0_4 = var_a0_2 & 2;
            }
            var_v0_5 = (s32) var_a1_2 & 1;
            if (var_v0_4 != 0) {
                temp_a1 = var_a1_2 - 1;
                temp_a0 = var_a0_2 - 1;
                temp_v0_15 = *temp_a0;
                var_a0_2 = (s32) (temp_a0 - 1);
                var_a2 -= 2;
                *temp_a1 = temp_v0_15;
                var_a1_2 = temp_a1 - 1;
                *var_a1_2 = *var_a0_2;
                var_v0_5 = (s32) var_a1_2 & 1;
            }
            var_v0_6 = var_a2;
            if (var_v0_5 == 0) {
                if (!((s32) var_a1_2 & 2)) {
                    temp_v1_6 = (var_a2 >> 2) & 3;
                    if (temp_v1_6 != 2) {
                        switch (temp_v1_6) {        // switch 3; irregular
                        default:                    // switch 3
                            var_t0_5 = var_a2 >> 4;
                            break;
                        case 3:                     // switch 3
                            var_a0_2 -= 4;
                            var_a1_2 -= 4;
                            *var_a1_2 = (s32) *var_a0_2;
                            goto block_51;
                        }
                    } else {
block_51:
                        var_a0_2 -= 4;
                        var_a1_2 -= 4;
                        *var_a1_2 = (s32) *var_a0_2;
                    case 1:                         // switch 3
                        var_a0_2 -= 4;
                        var_a1_2 -= 4;
                        *var_a1_2 = (s32) *var_a0_2;
                        var_t0_5 = var_a2 >> 4;
                    }
                    var_t0_6 = var_t0_5 - 1;
                    if (var_t0_5 > 0) {
                        var_t1_3 = var_a1_2 - 0x10;
                        var_a3_3 = var_a0_2 - 0x10;
                        do {
                            var_a0_2 -= 0x10;
                            var_a1_2 -= 0x10;
                            var_t1_3->unkC = (s32) var_a3_3->unkC;
                            temp_v1_7 = var_t0_6;
                            var_t1_3->unk8 = (s32) var_a3_3->unk8;
                            var_t0_6 -= 1;
                            var_t1_3->unk4 = (s32) var_a3_3->unk4;
                            temp_v0_16 = var_a3_3->unk0;
                            var_a3_3 -= 0x10;
                            var_t1_3->unk0 = temp_v0_16;
                            var_t1_3 -= 0x10;
                        } while (temp_v1_7 > 0);
                    }
                    var_a2 &= 3;
                } else {
                    temp_v1_8 = (var_a2 >> 1) & 3;
                    if (temp_v1_8 != 2) {
                        switch (temp_v1_8) {        // switch 4; irregular
                        default:                    // switch 4
                            var_t0_7 = var_a2 >> 3;
                            break;
                        case 3:                     // switch 4
                            var_a0_2 -= 2;
                            var_a1_2 -= 2;
                            *var_a1_2 = (u16) *var_a0_2;
                            goto block_64;
                        }
                    } else {
block_64:
                        var_a0_2 -= 2;
                        var_a1_2 -= 2;
                        *var_a1_2 = (u16) *var_a0_2;
                    case 1:                         // switch 4
                        var_a0_2 -= 2;
                        var_a1_2 -= 2;
                        *var_a1_2 = (u16) *var_a0_2;
                        var_t0_7 = var_a2 >> 3;
                    }
                    var_t0_8 = var_t0_7 - 1;
                    if (var_t0_7 > 0) {
                        var_t1_4 = var_a1_2 - 8;
                        var_a3_4 = var_a0_2 - 8;
                        do {
                            var_a0_2 -= 8;
                            var_a1_2 -= 8;
                            var_t1_4->unk6 = (u16) var_a3_4->unk6;
                            temp_v1_9 = var_t0_8;
                            var_t1_4->unk4 = (u16) var_a3_4->unk4;
                            var_t0_8 -= 1;
                            var_t1_4->unk2 = (u16) var_a3_4->unk2;
                            temp_v0_17 = var_a3_4->unk0;
                            var_a3_4 -= 8;
                            var_t1_4->unk0 = temp_v0_17;
                            var_t1_4 -= 8;
                        } while (temp_v1_9 > 0);
                    }
                    var_a2 &= 1;
                }
                goto block_71;
            }
        } else {
block_71:
            var_v0_6 = var_a2;
        }
        var_a2_3 = var_a2 - 1;
        if (var_v0_6 > 0) {
            do {
                var_a1_2 -= 1;
                var_a0_2 -= 1;
                temp_v1_10 = var_a2_3;
                var_a2_3 -= 1;
                *var_a1_2 = *var_a0_2;
            } while (temp_v1_10 > 0);
        }
    }
}

/* 0x0b5e0, 240 bytes */
void func_0B5E0(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *var_v1;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = var_a1;
    if (var_a1 < 4) {
        goto block_20;
    }
    var_v0_2 = var_a0 & 2;
    if (!(var_a0 & 1)) {
        goto block_3;
    }
    *var_a0 = 0;
    var_a0 += 1;
    var_a1 -= 1;
    var_v0_2 = var_a0 & 2;
block_3:
    var_v0_3 = var_a1 >> 2;
    if (var_v0_2 == 0) {
        goto block_5;
    }
    var_a0->unk0 = 0;
    var_a0->unk1 = 0;
    var_a0 = var_a0 + 1 + 1;
    var_a1 -= 2;
    var_v0_3 = var_a1 >> 2;
block_5:
    temp_v1 = var_v0_3 & 3;
    if (temp_v1 == 2) {
        goto block_11;
    }
    if (temp_v1 >= 3) {
        goto block_9;
    }
    if (temp_v1 == 1) {
        goto block_12;
    }
    var_a2 = var_a1 >> 4;
    goto block_14;
block_9:
    if (temp_v1 != 3) {
        goto block_13;
    }
    *var_a0 = 0;
    var_a0 += 4;
block_11:
    *var_a0 = 0;
    var_a0 += 4;
block_12:
    *var_a0 = 0;
    var_a0 += 4;
block_13:
    var_a2 = var_a1 >> 4;
block_14:
    var_a2_2 = var_a2 - 1;
    if (var_a2 <= 0) {
        goto block_17;
    }
    var_v1 = var_a0 + 0xC;
loop_16:
    *var_a0 = 0;
    var_v1->unk-8 = 0;
    var_v1->unk-4 = 0;
    var_v1->unk0 = 0;
    var_v1 += 0x10;
    var_a0 += 0x10;
    var_a2_2 -= 1;
    if (var_a2_2 > 0) {
        goto loop_16;
    }
block_17:
    var_a1 &= 3;
    goto block_19;
block_18:
    *var_a0 = 0;
    var_a0 += 1;
block_19:
    var_v0 = var_a1;
block_20:
    var_a1 -= 1;
    if (var_v0 > 0) {
        goto block_18;
    }
    return;
}

/* 0x0b6d0, 788 bytes */
s32 func_0B6D0(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    s32 var_t1_4;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 temp_a0;
    s8 temp_v1_2;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v1_10;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u8 *var_t0;
    u8 temp_a1;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_9;
    u8 temp_v1;
    u8 temp_v1_11;
    void *var_t2;
    void *var_t2_2;
    void *var_t4;
    void *var_t4_2;

    var_a2 = arg2;
    var_a3 = arg0;
    var_t0 = arg1;
    var_t3 = 0;
    if (var_a2 >= 4) {
        var_v0 = var_a3 & 2;
        if (var_a3 & 1) {
            temp_v1 = *var_t0;
            var_t0 += 1;
            temp_v0 = *var_a3;
            var_a3 += 1;
            var_a2 -= 1;
            var_t3 = temp_v0 != temp_v1;
            var_v0 = var_a3 & 2;
        }
        var_v0_2 = (s32) var_t0 & 1;
        if (var_v0 != 0) {
            temp_a1 = var_t0->unk0;
            temp_v0_2 = var_a3->unk0;
            temp_a0 = var_t0[1];
            var_t0 = var_t0 + 1 + 1;
            temp_v1_2 = var_a3->unk1;
            var_a3 = var_a3 + 1 + 1;
            temp_a1_2 = temp_v0_2 != temp_a1;
            if (temp_v1_2 != temp_a0) {
                var_t3 = var_t3 + 1 + temp_a1_2;
            } else {
                var_t3 += temp_a1_2;
            }
            var_a2 -= 2;
            var_v0_2 = (s32) var_t0 & 1;
        }
        var_v0_3 = var_a2;
        if (var_v0_2 == 0) {
            if (!((s32) var_t0 & 2)) {
                temp_v1_3 = (var_a2 >> 2) & 3;
                if (temp_v1_3 != 2) {
                    switch (temp_v1_3) {            // switch 1; irregular
                    default:                        // switch 1
                        var_t1 = var_a2 >> 4;
                        break;
                    case 3:                         // switch 1
                        temp_v1_4 = *var_t0;
                        var_t0 += 4;
                        temp_v0_3 = *var_a3;
                        var_a3 += 4;
                        var_t3 += temp_v0_3 != temp_v1_4;
                        goto block_16;
                    }
                } else {
block_16:
                    temp_v1_5 = *var_t0;
                    var_t0 += 4;
                    temp_v0_4 = *var_a3;
                    var_a3 += 4;
                    var_t3 += temp_v0_4 != temp_v1_5;
                case 1:                             // switch 1
                    temp_v1_6 = *var_t0;
                    var_t0 += 4;
                    temp_v0_5 = *var_a3;
                    var_a3 += 4;
                    var_t3 += temp_v0_5 != temp_v1_6;
                    var_t1 = var_a2 >> 4;
                }
                var_t1_2 = var_t1 - 1;
                if (var_t1 > 0) {
                    var_t4 = var_t0 + 0xC;
                    var_t2 = var_a3 + 0xC;
                    do {
                        temp_a0_2 = (*var_a3 != *var_t0) + (var_t2->unk-8 != var_t4->unk-8) + (var_t2->unk-4 != var_t4->unk-4);
                        if (var_t2->unk0 != var_t4->unk0) {
                            var_t3 = var_t3 + 1 + temp_a0_2;
                        } else {
                            var_t3 += temp_a0_2;
                        }
                        var_t2 += 0x10;
                        var_a3 += 0x10;
                        var_t4 += 0x10;
                        var_t0 += 0x10;
                        var_t1_2 -= 1;
                    } while (var_t1_2 > 0);
                }
                var_a2 &= 3;
            } else {
                temp_v1_7 = (var_a2 >> 1) & 3;
                if (temp_v1_7 != 2) {
                    switch (temp_v1_7) {            // switch 2; irregular
                    default:                        // switch 2
                        var_t1_3 = var_a2 >> 3;
                        break;
                    case 3:                         // switch 2
                        temp_v1_8 = (u16) *var_t0;
                        var_t0 += 2;
                        temp_v0_6 = (u16) *var_a3;
                        var_a3 += 2;
                        var_t3 += temp_v0_6 != temp_v1_8;
                        goto block_32;
                    }
                } else {
block_32:
                    temp_v1_9 = *var_t0;
                    var_t0 += 2;
                    temp_v0_7 = *var_a3;
                    var_a3 += 2;
                    var_t3 += temp_v0_7 != temp_v1_9;
                case 1:                             // switch 2
                    temp_v1_10 = *var_t0;
                    var_t0 += 2;
                    temp_v0_8 = *var_a3;
                    var_a3 += 2;
                    var_t3 += temp_v0_8 != temp_v1_10;
                    var_t1_3 = var_a2 >> 3;
                }
                var_t1_4 = var_t1_3 - 1;
                if (var_t1_3 > 0) {
                    var_t4_2 = var_t0 + 6;
                    var_t2_2 = var_a3 + 6;
                    do {
                        temp_a0_3 = (*var_a3 != *var_t0) + (var_t2_2->unk-4 != var_t4_2->unk-4) + (var_t2_2->unk-2 != var_t4_2->unk-2);
                        if (var_t2_2->unk0 != var_t4_2->unk0) {
                            var_t3 = var_t3 + 1 + temp_a0_3;
                        } else {
                            var_t3 += temp_a0_3;
                        }
                        var_t2_2 += 8;
                        var_a3 += 8;
                        var_t4_2 += 8;
                        var_t0 += 8;
                        var_t1_4 -= 1;
                    } while (var_t1_4 > 0);
                }
                var_a2 &= 1;
            }
            goto block_42;
        }
    } else {
block_42:
        var_v0_3 = var_a2;
    }
    var_a2_2 = var_a2 - 1;
    if (var_v0_3 > 0) {
        do {
            temp_v0_9 = *var_t0;
            var_t0 += 1;
            temp_v1_11 = *var_a3;
            var_a3 += 1;
            temp_a0_4 = var_a2_2;
            var_a2_2 -= 1;
            var_t3 += temp_v1_11 != temp_v0_9;
        } while (temp_a0_4 > 0);
    }
    return var_t3 != 0;
}

/* 0x0b9e4, 52 bytes */
s8 *func_0B9E4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_v0;
    s8 *var_a0;

    var_a0 = arg0;
    var_a2 = arg2;
    var_v0 = var_a2;
loop_4:
    var_a2 -= 1;
    if (var_v0 < 0) {
        return NULL;
    }
    var_v0 = var_a2;
    if (*var_a0 == arg1) {
        return var_a0;
    }
    var_a0 += 1;
    goto loop_4;
}

/* 0x0ba18, 56 bytes */
u8 *func_0BA18(u8 *arg0, s32 arg1) {
    s8 var_v1;
    u8 *var_a0;
    u8 *var_v0;

    var_a0 = arg0;
    var_v1 = *var_a0;
    var_v0 = NULL;
    if (var_v1 != 0) {
        do {
            if (var_v1 == arg1) {
                var_v0 = var_a0;
            }
            var_a0 += 1;
            var_v1 = *var_a0;
        } while (var_v1 != 0);
    }
    return var_v0;
}

/* 0x0ba50, 648 bytes */
s32 func_0BA50(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_t3;
    s32 temp_t6;
    s32 temp_v0;
    s32 var_t6;
    s32 var_v1;
    u32 temp_v0_10;
    u32 temp_v0_11;
    u32 temp_v0_12;
    u32 temp_v0_13;
    u32 temp_v1;
    u32 temp_v1_10;
    u32 temp_v1_11;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u8 *var_t5;
    u8 temp_a0;
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_a3;
    u8 temp_t0;
    u8 temp_t1;
    u8 temp_t2;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v0_9;
    void *var_t4;

    var_v1 = arg0;
    temp_v0 = arg2 & 7;
    var_t5 = arg1;
    switch (temp_v0) {
    case 7:
        temp_v0_2 = *var_t5;
        var_t5 += 1;
        temp_v1 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1 ^ temp_v0_2) & 0xFF] ^ (temp_v1 >> 8);
        // fallthrough
    case 6:
        temp_v0_3 = *var_t5;
        var_t5 += 1;
        temp_v1_2 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_2 ^ temp_v0_3) & 0xFF] ^ (temp_v1_2 >> 8);
        // fallthrough
    case 5:
        temp_v0_4 = *var_t5;
        var_t5 += 1;
        temp_v1_3 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_3 ^ temp_v0_4) & 0xFF] ^ (temp_v1_3 >> 8);
        // fallthrough
    case 4:
        temp_v0_5 = *var_t5;
        var_t5 += 1;
        temp_v1_4 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_4 ^ temp_v0_5) & 0xFF] ^ (temp_v1_4 >> 8);
        // fallthrough
    case 3:
        temp_v0_6 = *var_t5;
        var_t5 += 1;
        temp_v1_5 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_5 ^ temp_v0_6) & 0xFF] ^ (temp_v1_5 >> 8);
        // fallthrough
    case 2:
        temp_v0_7 = *var_t5;
        var_t5 += 1;
        temp_v1_6 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_6 ^ temp_v0_7) & 0xFF] ^ (temp_v1_6 >> 8);
        // fallthrough
        temp_v0_8 = *var_t5;
        var_t5 += 1;
        temp_v1_7 = var_v1 & 0xFFFF;
        var_v1 = D_13270[(temp_v1_7 ^ temp_v0_8) & 0xFF] ^ (temp_v1_7 >> 8);
        break;
    }
    temp_t6 = arg2 >> 3;
    var_t6 = temp_t6 - 1;
    if (temp_t6 > 0) {
        var_t4 = var_t5 + 7;
        do {
            temp_a0 = var_t4->unk-6;
            temp_a1 = var_t4->unk-5;
            temp_a2 = var_t4->unk-4;
            temp_a3 = var_t4->unk-3;
            temp_t0 = var_t4->unk-2;
            temp_t1 = var_t4->unk-1;
            temp_t2 = var_t4->unk0;
            var_t4 += 8;
            temp_v0_9 = *var_t5;
            var_t5 += 8;
            temp_t3 = var_t6;
            var_t6 -= 1;
            temp_v1_8 = var_v1 & 0xFFFF;
            temp_v0_10 = D_13270[(temp_v1_8 ^ temp_v0_9) & 0xFF] ^ (temp_v1_8 >> 8);
            temp_v1_9 = D_13270[(temp_v0_10 ^ temp_a0) & 0xFF] ^ (temp_v0_10 >> 8);
            temp_v0_11 = D_13270[(temp_v1_9 ^ temp_a1) & 0xFF] ^ (temp_v1_9 >> 8);
            temp_v1_10 = D_13270[(temp_v0_11 ^ temp_a2) & 0xFF] ^ (temp_v0_11 >> 8);
            temp_v0_12 = D_13270[(temp_v1_10 ^ temp_a3) & 0xFF] ^ (temp_v1_10 >> 8);
            temp_v1_11 = D_13270[(temp_v0_12 ^ temp_t0) & 0xFF] ^ (temp_v0_12 >> 8);
            temp_v0_13 = D_13270[(temp_v1_11 ^ temp_t1) & 0xFF] ^ (temp_v1_11 >> 8);
            var_v1 = D_13270[(temp_v0_13 ^ temp_t2) & 0xFF] ^ (temp_v0_13 >> 8);
        } while (temp_t3 > 0);
    }
    return var_v1 & 0xFFFF;
}

/* 0x0bcd8, 104 bytes */
void func_0BCD8(u32 arg0, u16 *arg1, u32 arg2) {
    u32 var_a2;

    var_a2 = arg2 >> 4;
    if (var_a2 != 0) {
        do {
            var_a2 -= 1;
        } while (var_a2 != 0);
    }
}

/* 0x0bd40, 344 bytes */
s32 func_0BD40(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v0_10;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u32 temp_s0;
    u32 var_a0;
    u32 var_v0_2;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_a0 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    if (!(var_s1 & 1)) {
        goto block_2;
    }
    return 0;
block_2:
    var_v0 = var_s2 < 2;
    if (var_s2 < 0x20) {
        goto block_15;
    }
    temp_v0_2 = (var_s1 >> 1) & 7;
    if ((u32) (temp_v0_2 - 1) >= 7U) {
        goto block_12;
    }
    switch (temp_v0_2);                             // jump table: jtbl_12560
case 1:
    temp_v0_3 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_3;
case 2:
    temp_v0_4 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_4;
case 3:
    temp_v0_5 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_5;
case 4:
    temp_v0_6 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_6;
case 5:
    temp_v0_7 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_7;
case 6:
    temp_v0_8 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_8;
    temp_v0_9 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_9;
block_12:
    temp_s0 = var_s2 & ~0xF;
    var_a0 = func_0BCD8(var_a0, (u16 *) var_s1, temp_s0);
    var_s1 += temp_s0;
    var_s2 &= 0xF;
    goto block_14;
block_13:
    temp_v0_10 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_10;
block_14:
    var_v0 = var_s2 < 2;
block_15:
    if (var_v0 == 0) {
        goto block_13;
    }
    var_v0_2 = var_a0 >> 0x10;
    if (!(var_s2 & 1)) {
        goto block_20;
    }
    var_a0 += (u8) *var_s1;
    goto block_19;
block_18:
    var_a0 = temp_v0 + (var_a0 >> 0x10);
block_19:
    var_v0_2 = var_a0 >> 0x10;
block_20:
    temp_v0 = var_a0 & 0xFFFF;
    if (var_v0_2 != 0) {
        goto block_18;
    }
    return temp_v0;
}

/* 0x0be98, 72 bytes */
s32 func_0BE98(u32 arg0, void *arg1) {
    s32 temp_a1;
    s32 temp_v0;
    u32 var_a0;
    void *var_s0;

    var_a0 = arg0;
    var_s0 = arg1;
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->unk10;
            temp_v0 = func_0BD40(var_a0, temp_a1, var_s0->unk14 - temp_a1);
            var_s0 = var_s0->unk0;
            var_a0 = temp_v0 & 0xFFFF;
        } while (var_s0 != NULL);
    }
    return var_a0 & 0xFFFF;
}

/* 0x0bee0, 212 bytes */
s32 func_0BEE0(s32 arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 temp_v0;
    s32 temp_v1_3;
    u32 temp_a0;
    u32 temp_a2;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a1;
    void *var_a0;

    temp_v1 = (arg1 << 0x18) | ((arg1 & 0xFF00) << 8) | ((arg1 >> 8) & 0xFF00) | (arg1 >> 0x18);
    temp_a2 = arg2 >> 0x18;
    temp_v1_2 = (arg2 << 0x18) | ((arg2 & 0xFF00) << 8) | ((arg2 >> 8) & 0xFF00) | temp_a2;
    temp_a0 = arg0 & 0xFFFF;
    var_a1 = (temp_v1 >> 0x10) + (temp_v1 & 0xFFFF) + ((temp_v1_2 >> 0x10) + (temp_v1_2 & 0xFFFF)) + (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    var_a0 = arg3;
    if (arg3 != NULL) {
        do {
            temp_v0 = var_a0->unk14;
            temp_v1_3 = var_a0->unk10;
            var_a0 = var_a0->unk0;
            temp_v0_2 = temp_v0 - temp_v1_3;
            var_a1 += ((temp_v0_2 << 8) & 0xFF00) | ((temp_v0_2 >> 8) & 0xFF);
        } while (var_a0 != NULL);
    }
    return func_0BE98(var_a1, arg3, temp_a2) & 0xFFFF;
}

/* 0x0bfc0, 200 bytes */
void func_0BFC0(void) {
    u32 temp_a1;
    void *var_s0;

    func_0D430();
    var_s0 = saved_reg_gp->unk-7A0C;
    if (var_s0 != NULL) {
        do {
            sceInetPrintf("T %p: %p %p f=%p a=%p d=%ld", (u32) var_s0, var_s0->unkC, var_s0->unk10, var_s0->unk18, var_s0->unk1C, var_s0->unk14);
            sceInetPrintf(saved_reg_gp - 0x7F0C, var_s0->unk4, var_s0->unk8);
            temp_a1 = var_s0->unk0;
            if (temp_a1 != 0x54694D65) {
                sceInetPrintf(" m=%08lx", temp_a1);
            }
            sceInetPrintf(saved_reg_gp - 0x7F04);
            var_s0 = var_s0->unkC;
        } while (var_s0 != NULL);
    }
    func_0D474();
}

/* 0x0c088, 420 bytes */
s32 func_0C088(void (*arg0)(void (*)(?, s32)), void (*arg1)(?, s32), s32 arg2, ? *arg3, s32 arg4) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_v1;
    void **var_v1_2;
    void **var_v1_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_a0_2;

    func_0D430();
    temp_s0 = saved_reg_gp->unk-7A04;
    if (temp_s0 == 0) {
        temp_v0 = sceInetAllocMem(NULL, (? *) ((saved_reg_gp->unk-7F10 + 1) << 5));
        var_v1 = 0;
        if (temp_v0 == NULL) {
            sceInetPrintf("timeout: no space\n");
        } else {
            temp_v0_2 = saved_reg_gp->unk-7A10;
            temp_a1 = saved_reg_gp->unk-7F10;
            saved_reg_gp->unk-7A10 = temp_v0;
            temp_v0->unkC = temp_v0_2;
            var_a0 = temp_v0 + 0x20;
            if (temp_s0 < temp_a1) {
                do {
                    temp_v0_3 = saved_reg_gp->unk-7A04;
                    var_v1 += 1;
                    var_a0->unk0 = NULL;
                    saved_reg_gp->unk-7A04 = (s32) var_a0;
                    var_a0->unkC = temp_v0_3;
                    var_a0 += 0x20;
                } while (var_v1 < temp_a1);
            }
            goto block_6;
        }
    } else {
block_6:
        var_a0_2 = saved_reg_gp->unk-7A0C;
        *(void *) saved_reg_gp->unk-7A04 = 0x54694D65;
        ((void *) saved_reg_gp->unk-7A04)->unk4 = arg3;
        ((void *) saved_reg_gp->unk-7A04)->unk14 = arg2;
        ((void *) saved_reg_gp->unk-7A04)->unk18 = arg0;
        ((void *) saved_reg_gp->unk-7A04)->unk1C = arg1;
        ((void *) saved_reg_gp->unk-7A04)->unk8 = arg4;
        saved_reg_gp->unk-7A04 = (s32) ((void *) saved_reg_gp->unk-7A04)->unkC;
        if (var_a0_2 != NULL) {
loop_7:
            temp_a1_2 = var_a0_2->unk14;
            temp_v1 = ((void *) saved_reg_gp->unk-7A04)->unk14;
            if (temp_v1 >= temp_a1_2) {
                ((void *) saved_reg_gp->unk-7A04)->unk14 = (s32) (temp_v1 - temp_a1_2);
                var_a0_2 = var_a0_2->unkC;
                if (var_a0_2 != NULL) {
                    goto loop_7;
                }
            }
            if (var_a0_2 != NULL) {
                temp_v0_4 = var_a0_2->unk10;
                var_v1_2 = saved_reg_gp - 0x7A0C;
                ((void *) saved_reg_gp->unk-7A04)->unk10 = temp_v0_4;
                if (temp_v0_4 != NULL) {
                    var_v1_2 = temp_v0_4 + 0xC;
                }
                *var_v1_2 = (void *) saved_reg_gp->unk-7A04;
                ((void *) saved_reg_gp->unk-7A04)->unkC = (s32) var_a0_2;
                var_a0_2->unk10 = (void *) saved_reg_gp->unk-7A04;
                var_a0_2->unk14 = (s32) (var_a0_2->unk14 - ((void *) saved_reg_gp->unk-7A04)->unk14);
            } else {
                goto block_13;
            }
        } else {
block_13:
            temp_v0_5 = saved_reg_gp->unk-7A08;
            var_v1_3 = saved_reg_gp - 0x7A0C;
            ((void *) saved_reg_gp->unk-7A04)->unk10 = temp_v0_5;
            if (temp_v0_5 != NULL) {
                var_v1_3 = temp_v0_5 + 0xC;
            }
            *var_v1_3 = (void *) saved_reg_gp->unk-7A04;
            saved_reg_gp->unk-7A08 = (void *) saved_reg_gp->unk-7A04;
            ((void *) saved_reg_gp->unk-7A04)->unkC = 0;
        }
    }
    func_0D474();
    return saved_reg_gp->unk-7A04;
}

/* 0x0c22c, 204 bytes */
s32 func_0C22C(void *arg0) {
    s32 *var_v1_2;
    s32 temp_v0;
    void **var_v1;
    void *temp_a0;
    void *temp_v0_2;

    if (arg0 != NULL) {
        if (arg0->unk0 != 0x54694D65) {
            sceInetPrintf("timecan: bad pointer \"%s\" %d\n");
            return 0;
        }
        func_0D430();
        temp_v0 = arg0->unk10;
        var_v1 = saved_reg_gp - 0x7A0C;
        if (temp_v0 != 0) {
            var_v1 = temp_v0 + 0xC;
        }
        *var_v1 = arg0->unkC;
        temp_a0 = arg0->unkC;
        if (temp_a0 != NULL) {
            temp_a0->unk14 = (s32) (temp_a0->unk14 + arg0->unk14);
            var_v1_2 = arg0->unkC + 0x10;
        } else {
            var_v1_2 = saved_reg_gp - 0x7A08;
        }
        *var_v1_2 = arg0->unk10;
        temp_v0_2 = saved_reg_gp->unk-7A04;
        arg0->unk0 = 0;
        saved_reg_gp->unk-7A04 = arg0;
        arg0->unkC = temp_v0_2;
        func_0D474(temp_a0);
        goto block_9;
    }
block_9:
    return 0;
}

/* 0x0c2f8, 328 bytes */
void func_0C2F8(void) {
    s32 *var_v1;
    s32 temp_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;

    func_0D430();
    temp_s0 = saved_reg_gp->unk-7A0C;
    saved_reg_gp->unk-79D8 = (s32) (saved_reg_gp->unk-79D8 + 1);
    if (temp_s0 != NULL) {
        temp_v0 = temp_s0->unk14;
        if (temp_v0 > 0) {
            temp_s0->unk14 = (s32) (temp_v0 - 1);
        }
        if (saved_reg_gp->unk-7A0C != NULL) {
loop_5:
            if (saved_reg_gp->unk-7A0C->unk14 <= 0) {
                temp_v0_2 = saved_reg_gp->unk-7A0C->unkC;
                var_v1 = saved_reg_gp - 0x7A08;
                saved_reg_gp->unk-7A0C = temp_v0_2;
                if (temp_v0_2 != NULL) {
                    var_v1 = temp_v0_2 + 0x10;
                }
                *var_v1 = 0;
                if (saved_reg_gp->unk-7A0C->unk0 != 0x54694D65) {
                    sceInetPrintf("timeintr: timeout list is broken\n");
                    saved_reg_gp->unk-7A08 = 0;
                    saved_reg_gp->unk-7A0C = NULL;
                } else {
                    temp_a1 = saved_reg_gp->unk-7A0C->unk1C;
                    saved_reg_gp->unk-7A0C->unk0 = 0;
                    if (temp_a1->unk18 & 0x10000) {
                        sceInetPrintf("%s: [%<TIME>] TIMEOUT %s: %d\n", (u32) (temp_a1 + 0x28), saved_reg_gp->unk-7A0C->unk4, saved_reg_gp->unk-7A0C->unk8);
                    }
                    func_0D474();
                    saved_reg_gp->unk-7A0C->unk18(saved_reg_gp->unk-7A0C->unk1C);
                    func_0D430();
                    temp_v0_3 = saved_reg_gp->unk-7A04;
                    saved_reg_gp->unk-7A04 = saved_reg_gp->unk-7A0C;
                    saved_reg_gp->unk-7A0C->unkC = temp_v0_3;
                    if (saved_reg_gp->unk-7A0C != NULL) {
                        goto loop_5;
                    }
                }
            }
        }
    }
    func_0D474();
}

/* 0x0c440, 124 bytes */
s32 func_0C440(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    void *var_v1;

    func_0D430();
    var_v1 = saved_reg_gp->unk-7A0C;
    var_s0_2 = 0;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1 != arg0) {
            temp_v0 = var_v1->unk14;
            var_v1 = var_v1->unkC;
            var_s0_2 += temp_v0;
            if (var_v1 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_4;
    }
block_3:
    if (var_v1 == arg0) {
block_4:
        var_s0 = var_s0_2 + var_v1->unk14;
    } else {
        var_s0 = 0;
    }
    func_0D474();
    return var_s0;
}

/* 0x0c4bc, 120 bytes */
void func_0C4BC(void) {
    ? *temp_v0;
    s32 temp_a1;
    s32 var_a0;
    void *temp_v0_2;
    void *var_v1;

    saved_reg_gp->unk-7A04 = NULL;
    saved_reg_gp->unk-7A08 = 0;
    saved_reg_gp->unk-7A0C = 0;
    saved_reg_gp->unk-79D8 = 1;
    temp_v0 = sceInetAllocMem(NULL, (? *) ((saved_reg_gp->unk-7F10 + 1) << 5));
    var_v1 = temp_v0 + 0x20;
    temp_a1 = saved_reg_gp->unk-7F10;
    var_a0 = 0;
    saved_reg_gp->unk-7A10 = temp_v0;
    temp_v0->unkC = 0;
    if (temp_a1 > 0) {
        do {
            temp_v0_2 = saved_reg_gp->unk-7A04;
            var_a0 += 1;
            var_v1->unk0 = 0;
            saved_reg_gp->unk-7A04 = var_v1;
            var_v1->unkC = temp_v0_2;
            var_v1 += 0x20;
        } while (var_a0 < temp_a1);
    }
}

/* 0x0c534, 76 bytes */
void func_0C534(void) {
    ? *temp_s0;
    ? *var_a1;

    var_a1 = saved_reg_gp->unk-7A10;
    saved_reg_gp->unk-7A04 = 0;
    saved_reg_gp->unk-7A08 = 0;
    saved_reg_gp->unk-7A0C = 0;
    if (var_a1 != NULL) {
        do {
            temp_s0 = var_a1->unkC;
            sceInetFreeMem(NULL, var_a1);
            var_a1 = temp_s0;
        } while (var_a1 != NULL);
    }
}

/* 0x0c580, 356 bytes */
s32 func_0C580(void (*arg0)(?, s32)) {
    u32 sp10;
    s32 temp_v0;
    s32 var_v0;
    void *temp_s1;

    temp_s1 = arg0->unk1D8;
    var_v0 = -1;
    if (temp_s1->unk48(temp_s1->unk38, 0) == 0) {
        temp_v0 = WaitEventFlag(arg0->unkC, 0x60003U, 0x11, &sp10);
        if (temp_v0 != 0) {
            sceInetPrintf("ser_start: WaitEventFlag failed (%d)\n", (u32) temp_v0);
            return -1;
        }
        if (arg0->unk18 & 0x20000) {
            sceInetPrintf("%s: [%<TIME>] ", (u32) (arg0 + 0x28));
            func_11404(sp10);
            sceInetPrintf(saved_reg_gp - 0x7F00, (u32) "ser_start");
        }
        if (sp10 & 2) {
            arg0->unk2A6 = 1;
            SetEventFlag(arg0->unk6C, 2U);
        }
        if (sp10 & 0x40000) {
            SetEventFlag(arg0->unkC, 0x40000U);
        }
        if (sp10 & 0x20000) {
            temp_s1->unk4C(temp_s1->unk38, 0);
        }
        var_v0 = -1;
        if (!(sp10 & 0x60002)) {
            if (sp10 & 0x10) {
                arg0->unk2A7 = 1;
            }
            var_v0 = 0;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0c6e4, 116 bytes */
void func_0C6E4(void (*arg0)(?, s32)) {
    ? *temp_s1;
    void *temp_s2;

    temp_s1 = saved_reg_gp - 0x7EF8;
    temp_s2 = arg0->unk1D8;
    arg0->unk1880 = func_0C22C(arg0->unk1880, temp_s1, 0x3E);
    arg0->unk1884 = func_0C22C(arg0->unk1884, temp_s1, 0x3F);
    temp_s2->unk4C(temp_s2->unk38, 0);
}

/* 0x0c758, 60 bytes */
void func_0C758(void (*arg0)(?, s32)) {
    ? (*temp_v1)(s32);
    void *temp_v0;

    temp_v0 = arg0 + 0x1858;
    temp_v1 = temp_v0->unk14;
    if (temp_v1 != NULL) {
        temp_v1(0x2000 - temp_v0->unk8);
    }
}

/* 0x0c794, 60 bytes */
void func_0C794(void (*arg0)(?, s32)) {
    ? (*temp_a2)(s32, ?);
    void *temp_v1;

    temp_v1 = arg0 + 0x183C;
    temp_a2 = temp_v1->unk14;
    if (temp_a2 != NULL) {
        temp_a2(arg0->unk1D8->unk40 + temp_v1->unk8, temp_a2);
    }
}

/* 0x0c7d0, 32 bytes */
void func_0C7D0(void (*arg0)(?, s32)) {
    arg0->unk1884 = 0;
    func_0C758();
}

/* 0x0c7f0, 32 bytes */
void func_0C7F0(void (*arg0)(?, s32)) {
    arg0->unk1880 = 0;
    func_0C794();
}

/* 0x0c810, 72 bytes */
s32 func_0C810(void *arg0) {
    s32 temp_v0;

    temp_v0 = WaitSema(arg0->unkC);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0c858, 72 bytes */
s32 func_0C858(void *arg0) {
    s32 temp_v0;

    temp_v0 = SignalSema(arg0->unkC);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0c8a0, 556 bytes */
void func_0C8A0(void (*arg0)(?, s32), void *arg1) {
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_v1;
    void *temp_s2;

    temp_s2 = arg0->unk1D8;
    func_0C810(arg1);
loop_1:
    temp_s0 = temp_s2->unk44;
    if (temp_s0 > 0) {
        temp_v0 = arg1->unk8;
        var_v1 = temp_v0;
        if (temp_v0 != 0) {
            if (temp_s0 < var_v1) {
                var_v1 = temp_s0;
            }
            var_s0 = var_v1;
            temp_v1 = arg1->unk4;
            temp_a2 = 0x2000 - temp_v1;
            if (temp_a2 < var_s0) {
                var_a0 = temp_s2->unk54(temp_s2->unk38, arg1->unk18 + temp_v1, temp_a2);
                if (var_a0 >= 0) {
                    if (temp_a2 < var_a0) {
                        sceInetPrintf("%s bad send\n", temp_s2->unk8);
                        var_a0 = temp_a2;
                    }
                    arg0->unk1878 = (s32) (arg0->unk1878 + var_a0);
                    arg1->unk8 = (s32) (arg1->unk8 - var_a0);
                    if ((temp_a2 <= 0) || (var_a0 != 0)) {
                        var_s0 -= var_a0;
                        if (var_a0 < temp_a2) {
                            arg1->unk4 = (s32) (arg1->unk4 + var_a0);
                            goto loop_1;
                        }
                        arg1->unk4 = 0;
                        goto block_14;
                    }
                    goto block_19;
                }
                goto block_20;
            }
block_14:
            var_a0_2 = temp_s2->unk54(temp_s2->unk38, arg1->unk18 + arg1->unk4, var_s0);
            if (var_a0_2 >= 0) {
                if (var_s0 < var_a0_2) {
                    sceInetPrintf("%s bad send\n", temp_s2->unk8);
                    var_a0_2 = var_s0;
                }
                if ((var_s0 > 0) && (var_a0_2 == 0)) {
block_19:
                    sceInetPrintf("%s send buffer flushed\n", temp_s2->unk8);
                    temp_s2->unk58(temp_s2->unk38, 0xC0000111, 0, 0);
                    goto block_20;
                }
                arg0->unk1878 = (s32) (arg0->unk1878 + var_a0_2);
                arg1->unk8 = (s32) (arg1->unk8 - var_a0_2);
                arg1->unk4 = (s32) ((arg1->unk4 + var_a0_2) & 0x1FFF);
                goto loop_1;
            }
            goto block_20;
        }
block_20:
        func_0C858(arg1);
        return;
    }
    func_0C858(arg1);
    if (arg0->unk1884 == 0) {
        arg0->unk1884 = func_0C088(func_0C7D0, arg0, 1, saved_reg_gp - 0x7EF8, 0xB0);
    }
}

/* 0x0cacc, 704 bytes */
void func_0CACC(void (*arg0)(?, s32), void *arg1) {
    s32 temp_a3;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1;
    void *temp_s4;

    temp_s4 = arg0->unk1D8;
    func_0C810(arg1);
    var_s6 = 0;
    if (temp_s4->unk40 > 0) {
loop_2:
        temp_v0 = arg1->unk8;
        var_v1 = 0x2000 - temp_v0;
        if (temp_v0 != 0x2000) {
            if (temp_s4->unk40 < var_v1) {
                var_v1 = temp_s4->unk40;
            }
            temp_a3 = arg1->unk0;
            var_s1 = var_v1;
            temp_s5 = 0x2000 - temp_a3;
            if (temp_s5 < var_s1) {
                var_s0 = temp_s4->unk50(temp_s4->unk38, arg1->unk18 + temp_a3, temp_s5, temp_a3);
                if (var_s0 >= 0) {
                    if (temp_s5 < var_s0) {
                        var_s0 = temp_s5;
                        sceInetPrintf("%s bad recv\n", temp_s4->unk8);
                    }
                    arg0->unk1874 = (s32) (arg0->unk1874 + var_s0);
                    arg1->unk8 = (s32) (arg1->unk8 + var_s0);
                    if ((temp_s5 <= 0) || (var_s0 != 0)) {
                        if (func_0B9E4(arg1->unk18 + arg1->unk0, 0x7E, var_s0) != NULL) {
                            var_s6 += 1;
                        }
                        var_s1 -= var_s0;
                        if (var_s0 < temp_s5) {
                            var_v0 = arg1->unk0 + var_s0;
                            goto block_24;
                        }
                        arg1->unk0 = 0;
                        goto block_16;
                    }
                    goto block_27;
                }
                goto block_28;
            }
block_16:
            var_s0_2 = temp_s4->unk50(temp_s4->unk38, arg1->unk18 + arg1->unk0, var_s1);
            if (var_s0_2 >= 0) {
                if (var_s1 < var_s0_2) {
                    var_s0_2 = var_s1;
                    sceInetPrintf("%s bad recv\n", temp_s4->unk8);
                }
                if ((var_s1 <= 0) || (var_s0_2 != 0)) {
                    arg0->unk1874 = (s32) (arg0->unk1874 + var_s0_2);
                    arg1->unk8 = (s32) (arg1->unk8 + var_s0_2);
                    if (func_0B9E4(arg1->unk18 + arg1->unk0, 0x7E, var_s0_2) != NULL) {
                        var_s6 += 1;
                    }
                    var_v0 = (arg1->unk0 + var_s0_2) & 0x1FFF;
block_24:
                    arg1->unk0 = var_v0;
                    if (temp_s4->unk40 <= 0) {
                        goto block_25;
                    }
                    goto loop_2;
                }
block_27:
                sceInetPrintf("%s recv buffer flushed\n", temp_s4->unk8);
                temp_s4->unk58(temp_s4->unk38, 0xC0000110, 0, 0);
                goto block_28;
            }
            goto block_28;
        }
block_28:
        func_0C858(arg1);
        return;
    }
block_25:
    func_0C858(arg1);
    if (var_s6 != 0) {
        arg0->unk1880 = func_0C22C(arg0->unk1880, saved_reg_gp - 0x7EF8, 0xF8);
        func_0C794(arg0);
        return;
    }
    if (arg0->unk1880 == 0) {
        arg0->unk1880 = func_0C088(func_0C7F0, arg0, 1, saved_reg_gp - 0x7EF8, 0xFB);
    }
}

/* 0x0cd8c, 264 bytes */
s32 func_0CD8C(void (*arg0)(?, s32)) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;

    sp10 = 1;
    sp18 = 1;
    sp1C = 1;
    sp14 = 0;
    temp_v0_2 = CreateSema(&sp10);
    if (temp_v0_2 <= 0) {
        sceInetPrintf("inet: CreatSema (%d)\n", (u32) temp_v0_2);
        return temp_v0_2;
    }
    temp_v0 = CreateSema(&sp10);
    if (temp_v0 > 0) {
        func_0B5E0(arg0 + 0x183C, 0x1C);
        func_0B5E0(arg0 + 0x1858, 0x1C);
        temp_s0 = arg0 + 0x20;
        arg0->unk1848 = temp_v0_2;
        arg0->unk1864 = temp_v0;
        arg0->unk1854 = sceInetAllocMem(temp_s0, (? *)0x2000);
        arg0->unk1870 = sceInetAllocMem(temp_s0, (? *)0x2000);
        arg0->unk1884 = 0;
        arg0->unk1880 = 0;
        arg0->unk187C = 1;
        return 0;
    }
    sceInetPrintf("inet: CreatSema (%d)\n", (u32) temp_v0);
    DeleteSema(temp_v0_2);
    return temp_v0;
}

/* 0x0ce94, 192 bytes */
void func_0CE94(void (*arg0)(?, s32)) {
    ? *temp_a1;
    ? *temp_a1_2;
    ? *temp_s0;

    if (arg0->unk187C & 1) {
        temp_s0 = saved_reg_gp - 0x7EF8;
        arg0->unk1880 = func_0C22C(arg0->unk1880, temp_s0, 0x11C);
        temp_a1 = arg0->unk1854;
        arg0->unk1884 = func_0C22C(arg0->unk1884, temp_s0, 0x11D);
        if (temp_a1 != NULL) {
            sceInetFreeMem(arg0 + 0x20, temp_a1);
        }
        temp_a1_2 = arg0->unk1870;
        if (temp_a1_2 != NULL) {
            sceInetFreeMem(arg0 + 0x20, temp_a1_2);
        }
        arg0->unk1854 = NULL;
        arg0->unk1870 = NULL;
        DeleteSema(arg0->unk1848);
        DeleteSema(arg0->unk1864);
        arg0->unk187C = (s32) (arg0->unk187C & ~1);
    }
}

/* 0x0cf54, 12 bytes */
void func_0CF54(void (*arg0)(?, s32), void (*arg1)(?, s32), void (*arg2)(void (*)(?, s32), s32)) {
    arg0->unk1850 = arg1;
    arg0->unk186C = arg2;
}

/* 0x0cf60, 52 bytes */
s32 func_0CF60(void (*arg0)(?, s32), s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = arg0->unk1844;
    }
    if (arg2 != NULL) {
        *arg2 = 0x2000 - arg0->unk1860;
    }
    return 0x2000;
}

/* 0x0cf94, 444 bytes */
s32 func_0CF94(void (*arg0)(?, s32), u8 *arg1, s32 arg2) {
    u32 sp10;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0 + 0x183C;
    if (!(arg0->unk187C & 1)) {
        return -1;
    }
    func_0CACC(arg0, temp_s0);
    if (temp_s0->unk8 == 0) {
loop_8:
        if (arg2 != 0) {
            temp_v0 = WaitEventFlag(arg0->unkC, 0x20102U, 0x11, &sp10);
            if (temp_v0 == 0) {
                if (arg0->unk18 & 0x20000) {
                    sceInetPrintf("%s: [%<TIME>] ", (u32) (arg0 + 0x28));
                    func_11404(sp10);
                    sceInetPrintf(saved_reg_gp - 0x7F00, (u32) "ser_read");
                }
                if (!(sp10 & 0x20000)) {
                    if (!(sp10 & 2)) {
                        if (sp10 & 0x10) {
                            arg0->unk2A7 = 1;
                        }
                        func_0CACC(arg0, temp_s0);
                        if (temp_s0->unk8 != 0) {
                            goto block_17;
                        }
                        goto loop_8;
                    }
                    arg0->unk2A6 = 1;
                    SetEventFlag(arg0->unk6C, 2U);
                    return -5;
                }
                return -6;
            }
            sceInetPrintf("ser_read: WaitEventFlag failed (%d)\n", (u32) temp_v0);
            return -7;
        }
        return 0;
    }
block_17:
    func_0C810(temp_s0);
    *arg1 = *(temp_s0->unk18 + temp_s0->unk4);
    temp_s0->unk4 = (s32) ((temp_s0->unk4 + 1) & 0x1FFF);
    temp_s0->unk8 = (s32) (temp_s0->unk8 - 1);
    func_0C858(temp_s0);
    return 1;
}

/* 0x0d150, 432 bytes */
s32 func_0D150(void (*arg0)(?, s32), u8 arg1, s32 arg2) {
    u32 sp10;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0 + 0x1858;
    if (!(arg0->unk187C & 1)) {
        return -1;
    }
    func_0C8A0(arg0, temp_s0);
    if (temp_s0->unk8 >= 0x2000) {
loop_7:
        if (arg2 != 0) {
            temp_v0 = WaitEventFlag(arg0->unkC, 0x20102U, 0x11, &sp10);
            if (temp_v0 == 0) {
                if (arg0->unk18 & 0x20000) {
                    sceInetPrintf("%s: [%<TIME>] ", (u32) (arg0 + 0x28));
                    func_11404(sp10);
                    sceInetPrintf(saved_reg_gp - 0x7F00, (u32) &D_12758);
                }
                if (!(sp10 & 0x20000)) {
                    if (!(sp10 & 2)) {
                        func_0C8A0(arg0, temp_s0);
                        if (temp_s0->unk8 < 0x2000) {
                            goto block_14;
                        }
                        goto loop_7;
                    }
                    arg0->unk2A6 = 1;
                    SetEventFlag(arg0->unk6C, 2U);
                    return -5;
                }
                return -6;
            }
            sceInetPrintf("ser_write: WaitEventFlag failed (%d)\n", (u32) temp_v0);
            return -7;
        }
        return 0;
    }
block_14:
    func_0C810(temp_s0);
    *(temp_s0->unk18 + arg0->unk1858) = arg1;
    arg0->unk1858 = (s32) ((arg0->unk1858 + 1) & 0x1FFF);
    temp_s0->unk8 = (s32) (temp_s0->unk8 + 1);
    func_0C858(temp_s0);
    func_0C8A0(arg0, temp_s0);
    return 1;
}

/* 0x0d300, 32 bytes */
void func_0D300(s32 *arg0) {
    CpuSuspendIntr(arg0);
}

/* 0x0d320, 32 bytes */
void func_0D320(s32 arg0) {
    CpuResumeIntr(arg0);
}

/* 0x0d340, 156 bytes */
s32 func_0D340(void (*arg0)(void (*)(?, s32)), ? *arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    void (*sp18)(void (*)(?, s32));
    s32 sp1C;
    s32 sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    sp18 = arg0;
    sp10 = 0x02000000;
    sp20 = arg2;
    sp1C = arg3;
    sp14 = 0;
    temp_v0 = CreateThread(&sp10);
    if (temp_v0 <= 0) {
        sceInetPrintf("ppp: CreateThread (%d)\n", (u32) temp_v0);
        return temp_v0;
    }
    temp_v0_2 = StartThread(temp_v0, arg1);
    var_v0 = temp_v0;
    if (temp_v0_2 != 0) {
        sceInetPrintf("ppp: StartThread (%d)\n", (u32) temp_v0_2);
        DeleteThread(temp_v0);
        var_v0 = temp_v0_2;
    }
    return var_v0;
}

/* 0x0d3dc, 84 bytes */
s32 func_0D3DC(void) {
    s32 temp_v0;

    temp_v0 = iSetEventFlag(D_1BA40.unk-79FC, 1U);
    if (temp_v0 != 0) {
        sceInetPrintf("ppp: iSetEventFlag (%d)\n", (u32) temp_v0);
    }
    return D_1BA40.unk-79F0;
}

/* 0x0d430, 68 bytes */
s32 func_0D430(void) {
    s32 temp_v0;

    temp_v0 = WaitSema(saved_reg_gp->unk-79E8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0d474, 68 bytes */
s32 func_0D474(void) {
    s32 temp_v0;

    temp_v0 = SignalSema(saved_reg_gp->unk-79E8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (u32) temp_v0);
    }
    return temp_v0;
}

/* 0x0d4b8, 288 bytes */
void func_0D4B8(void) {
    u32 sp10;
    s32 sp14;
    ? *temp_s0;
    s32 temp_v0;

loop_1:
    temp_v0 = WaitEventFlag(saved_reg_gp->unk-79FC, 3U, 0x11, &sp10);
    if (temp_v0 == 0) {
        if (sp10 & 1) {
            func_0C2F8();
        }
        if (sp10 & 2) {
loop_6:
            func_0D300(&sp14);
            temp_s0 = saved_reg_gp->unk-79DC;
            if (temp_s0 != NULL) {
                saved_reg_gp->unk-79DC = (? *) temp_s0->unk0;
            }
            func_0D320(sp14);
            if (temp_s0 != NULL) {
                TerminateThread(temp_s0->unk8);
                DeleteThread(temp_s0->unk8);
                sceInetFreeMem(NULL, temp_s0);
                goto loop_6;
            }
        }
        goto loop_1;
    }
    sceInetPrintf("ppp-manage: WaitEventFlag (%d)\n", (u32) temp_v0);
    DeleteSema(saved_reg_gp->unk-79E8);
    DeleteEventFlag(saved_reg_gp->unk-79FC);
    CancelAlarm(func_0D3DC, saved_reg_gp - 0x79F0);
    func_0C534();
    ExitThread();
}

/* 0x0d5d8, 56 bytes */
? *func_0D5D8(void) {
    ? *temp_v0;

    temp_v0 = sceInetAllocPkt();
    if (temp_v0 != NULL) {
        temp_v0->unk8 = (s32) temp_v0->unk14;
    }
    return temp_v0;
}

/* 0x0d610, 68 bytes */
void func_0D610(void *arg0, ? *arg1) {
    ? *temp_s0;
    ? *var_a1;

    var_a1 = arg1;
    if (var_a1 != NULL) {
        do {
            temp_s0 = *var_a1;
            sceInetFreePkt(arg0, var_a1);
            var_a1 = temp_s0;
        } while (var_a1 != NULL);
    }
}

/* 0x0d654, 108 bytes */
void func_0D654(void (*arg0)(?, s32)) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (arg0->unk1E8 == 7) {
        sceInetPktEnQ(arg0 + 0x70);
        SetEventFlag(temp_s1->unk4C, 4U);
    } else {
        func_0D610(temp_s1);
    }
    arg0->unk1C = (s32) (arg0->unk1C & ~2);
}

/* 0x0d6c0, 152 bytes */
s32 func_0D6C0(void (*arg0)(?, s32)) {
    ? *temp_a2;

    temp_a2 = sceInetPktDeQ(arg0 + 0x78);
    if (arg0->unk1E8 == 7) {
        if (temp_a2 != NULL) {
            func_02E7C(arg0, 0x21U, temp_a2);
        } else {
            sceInetPrintf("ppp: ppp_xmit null packet\n");
        }
    } else {
        func_0D610(arg0 + 0x20, temp_a2, temp_a2);
    }
    return 0;
}

/* 0x0d758, 96 bytes */
s32 func_0D758(void *arg0) {
    s32 var_v0;

    var_v0 = -3;
    if (arg0->unk1E8 == 1) {
        var_v0 = -3;
        if (!(arg0->unk2A4 & 0xFFFF00)) {
            var_v0 = SetEventFlag(arg0->unkC, 0x10000U);
        }
    }
    return var_v0;
}

/* 0x0d7b8, 60 bytes */
s32 func_0D7B8(void *arg0) {
    SetEventFlag(arg0->unkC, 0x20000U);
    return 0;
}

/* 0x0d7f4, 48 bytes */
void func_0D7F4(void (*arg0)(?, s32), s8 *arg1) {
    strncpy(arg0 + 0x1889, arg1, 0x50U);
    arg0->unk18D9 = 0;
}

/* 0x0d824, 100 bytes */
void func_0D824(void (*arg0)(?, s32), s8 *arg1, s8 *arg2) {
    u32 temp_v0;

    strcpy(arg0 + 0x1889, arg1);
    temp_v0 = strlen(arg1);
    strncpy(arg0 + (temp_v0 + 0x1889), arg2, 0x50 - temp_v0);
    arg0->unk18D9 = 0;
}

/* 0x0d888, 204 bytes */
void func_0D888(void (*arg0)(?, s32), s8 *arg1, s8 *arg2) {
    u8 sp10;
    s8 sp60;
    s32 temp_v0_2;
    s8 *temp_s3;
    u32 temp_v0;
    u8 *temp_s0;

    temp_v0 = strlen(arg1);
    temp_s3 = arg0 + 0x1889;
    if ((strncmp(temp_s3, arg1, temp_v0) == 0) && ((arg0 + temp_v0)->unk1889 == 0x20)) {
        temp_v0_2 = strlen(arg2);
        func_0B190((u8 *) arg2, &sp10, temp_v0_2);
        temp_s0 = &(&sp10)[temp_v0_2];
        strncpy((s8 *) temp_s0, &temp_s3[temp_v0], 0x50 - (temp_s0 - &sp10));
        sp60 = 0;
        strcpy(temp_s3, (s8 *) &sp10);
    }
}

/* 0x0d954, 64 bytes */
u8 func_0D954(void (*arg0)(?, s32)) {
    s32 var_a1;

    if (arg0->unk274 == 0) {
        var_a1 = 0x5DC;
        if ((arg0->unk1D8->unk34 & 0xFF00) == 0x100) {
            var_a1 = 0x5D4;
        }
        arg0->unk274 = var_a1;
    }
    return (u8) arg0->unk274;
}

/* 0x0d994, 452 bytes */
s32 func_0D994(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 sp10;
    s32 sp14;
    s32 *var_s0;
    s32 var_v1;

    var_v1 = -0x200;
    var_s0 = NULL;
    sp14 = 0;
    switch (arg1) {                                 // irregular
    case 0x80000000:
        var_v1 = arg0->unk10;
        break;
    case 0x81000000:
        if ((arg2 != NULL) && (arg3 == 4)) {
            func_0B190(arg2, &sp10, 4);
            var_v1 = -0x193;
            if ((u32) ((s32) sp10 - 9) < 0x73U) {
                var_v1 = ChangeThreadPriority(arg0->unk8, (s32) sp10);
                if (var_v1 == 0) {
                    arg0->unk10 = (s32) sp10;
                }
            }
        }
        break;
    case 0x80000100:
        var_v1 = 2;
        break;
    case 0x80010000:
        var_s0 = arg0 + 0x1E0;
        break;
    case 0x80010001:
        var_s0 = arg0 + 0x1DC;
        break;
    case 0x80010002:
        var_s0 = arg0 + 0x1874;
        break;
    case 0x80010003:
        var_s0 = arg0 + 0x1878;
        break;
    case 0x80010004:
        var_s0 = arg0 + 0x1E4;
        break;
    case 0x80010006:
    case 0x80010007:
    case 0x80010005:
        var_s0 = &sp14;
        break;
    }
    if ((var_s0 != NULL) && (arg2 != NULL) && (arg3 == 4)) {
        func_0B190((u8 *) var_s0, arg2, 4);
        var_v1 = 0;
    }
    return var_v1;
}

/* 0x0db58, 112 bytes */
? *func_0DB58(void *arg0, s8 *arg1) {
    ? *temp_v0;
    u32 temp_v0_2;

    temp_v0_2 = strlen(arg1);
    temp_v0 = sceInetAllocMem(arg0 + 0x20, temp_v0_2 + 1);
    if (temp_v0 != NULL) {
        func_0B190((u8 *) arg1, (u8 *) temp_v0, (s32) temp_v0_2);
        *(temp_v0 + temp_v0_2) = 0;
    }
    return temp_v0;
}

/* 0x0dbc8, 480 bytes */
s32 func_0DBC8(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 *var_a3;
    s32 *var_v1;
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s0;
    u8 *var_a1;

    var_v1 = D_13480;
    var_s4 = 0;
    if (*D_13480 != 0) {
        var_a3 = &D_13480[1];
        var_v0_2 = *D_13480;
loop_2:
        var_v1 += 0xC;
        if (var_v0_2 == arg1) {
            temp_v1 = var_a3->unk0;
            var_s0 = arg0 + var_a3->unk4;
            switch (temp_v1) {                      // irregular
            case 0x70:
                var_s0 = *var_s0;
                if (var_s0 == NULL) {
                    *arg2 = 0;
                    goto block_32;
                }
            case 0x61:
                var_a2 = strlen(var_s0) + 1;
block_10:
                if (arg3 >= var_a2) {
                    func_0B190((u8 *) var_s0, arg2, var_a2);
                    return 0;
                }
block_14:
                var_s4 = -0x200;
                goto block_32;
            case 0x6D:
                var_a2 = arg0->unk1930 + 1;
                goto block_10;
            case 0x73:
                temp_a2 = arg0->unk190C;
                if (arg3 < (temp_a2 + 1)) {
                    goto block_14;
                }
                if (temp_a2 > 0) {
                    func_0B190((u8 *) var_s0, arg2, temp_a2, (u8 *) var_a3);
                }
                arg2[temp_a2] = 0;
                goto block_32;
            case 0x31:
                var_v0 = -0x200;
                if (arg3 == 1) {
                    *arg2 = (u8) *var_s0;
                    goto block_32;
                }
                // Duplicate return node #33. Try simplifying control flow for better match
                return var_v0;
            case 0x32:
                var_v0 = -0x200;
                if (arg3 == 2) {
                    func_0B190((u8 *) var_s0, arg2, 2, (u8 *) var_a3);
                    return 0;
                }
                // Duplicate return node #33. Try simplifying control flow for better match
                return var_v0;
            case 0x34:
                var_v0 = -0x200;
                if (arg3 == 4) {
                    var_a1 = arg2;
block_30:
                    func_0B190((u8 *) var_s0, var_a1, 4);
                    return 0;
                }
                // Duplicate return node #33. Try simplifying control flow for better match
                return var_v0;
            case 0x69:
                var_v0 = -0x200;
                if (arg3 == 0x10) {
                    func_0B5E0(arg2, 0x10, (u8 *) var_a3);
                    var_a1 = &arg2[4];
                    goto block_30;
                }
                // Duplicate return node #33. Try simplifying control flow for better match
                return var_v0;
            }
        } else {
            var_v0_2 = *var_v1;
            var_a3 += 0xC;
            if (var_v0_2 == 0) {
                goto block_32;
            }
            goto loop_2;
        }
    } else {
block_32:
        var_v0 = var_s4;
        return var_v0;
    }
}

/* 0x0dda8, 360 bytes */
s32 func_0DDA8(void *arg0, s32 arg1, s8 *arg2, s32 arg3) {
    ? *temp_a1;
    ? *temp_v0;
    s32 *var_a0;
    s32 *var_v1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 *temp_s1;

    if ((u32) arg0->unk1E8 >= 2U) {
        return -0x1F6;
    }
    var_a0 = D_13480;
    var_v0 = 0;
    if (*D_13480 != 0) {
        var_v1 = &D_13480[1];
        var_v0_2 = *D_13480;
loop_5:
        if (var_v0_2 == arg1) {
            temp_v1 = var_v1->unk0;
            temp_s1 = arg0 + var_v1->unk4;
            switch (temp_v1) {                      // irregular
            case 0x70:
                temp_v0 = func_0DB58(arg0, arg2, 0x70);
                var_v0 = -0x1F8;
                if (temp_v0 != NULL) {
                    temp_a1 = *temp_s1;
                    if (temp_a1 != NULL) {
                        sceInetFreeMem(arg0 + 0x20, temp_a1);
                    }
                    *temp_s1 = temp_v0;
                    goto block_24;
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            case 0x31:
                var_v0 = -0x200;
                if (arg3 == 1) {
                    *temp_s1 = (u8) *arg2;
                    goto block_24;
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            case 0x32:
                var_v0_3 = 2;
block_18:
                if (arg3 == var_v0_3) {
                    func_0B190((u8 *) arg2, temp_s1, var_v0_3);
                    return 0;
                }
block_2:
                return -0x200;
            case 0x34:
                var_v0_3 = 4;
                goto block_18;
            case 0x69:
                if (arg3 == 0x10) {
                    func_0B190((u8 *) (arg2 + 4), temp_s1, 4);
                    return 0;
                }
                goto block_2;
            }
        } else {
            var_a0 += 0xC;
            var_v0_2 = *var_a0;
            var_v1 += 0xC;
            if (var_v0_2 == 0) {
block_24:
                var_v0 = 0;
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            }
            goto loop_5;
        }
    } else {
        return var_v0;
    }
}

/* 0x0df10, 264 bytes */
void func_0DF10(void (*arg0)(?, s32)) {
    ? *temp_a1;
    ? *temp_a1_2;
    ? *temp_a1_3;
    ? *temp_a1_4;
    ? *temp_a1_5;
    ? *temp_a1_6;
    ? *temp_a1_7;
    ? *temp_a1_8;
    s32 var_s1;
    void (*var_s0)(?, s32);

    temp_a1 = arg0->unk1F0;
    if (temp_a1 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1);
    }
    temp_a1_2 = arg0->unk1F4;
    if (temp_a1_2 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_2);
    }
    temp_a1_3 = arg0->unk1F8;
    if (temp_a1_3 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_3);
    }
    temp_a1_4 = arg0->unk20C;
    if (temp_a1_4 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_4);
    }
    temp_a1_5 = arg0->unk210;
    if (temp_a1_5 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_5);
    }
    temp_a1_6 = arg0->unk214;
    if (temp_a1_6 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_6);
    }
    temp_a1_7 = arg0->unk218;
    var_s1 = 0;
    if (temp_a1_7 != NULL) {
        sceInetFreeMem(arg0 + 0x20, temp_a1_7);
        var_s1 = 0;
    }
    var_s0 = arg0;
    do {
        temp_a1_8 = var_s0->unk1FC;
        if (temp_a1_8 != NULL) {
            sceInetFreeMem(arg0 + 0x20, temp_a1_8);
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 3);
}

/* 0x0e018, 176 bytes */
s32 func_0E018(void *arg0, s32 arg1) {
    s32 var_t0;
    void *temp_t1;

    temp_t1 = arg0->unk1D8;
    var_t0 = -0x227;
    if ((arg1 & 0xF0000000) == 0x80000000) {
        var_t0 = func_0D994();
    } else if (arg1 & 0x40000000) {
        var_t0 = temp_t1->unk58(temp_t1->unk38);
    } else if (arg1 & 0x4000) {
        var_t0 = func_0DDA8();
    } else if (arg1 & 0x8000) {
        var_t0 = func_0DBC8();
    }
    return var_t0;
}

/* 0x0e0c8, 292 bytes */
void func_0E0C8(void (*arg0)(?, s32)) {
    arg0->unk21C = 1;
    arg0->unk21D = 1;
    arg0->unk21E = 0;
    arg0->unk21F = 1;
    arg0->unk220 = 1;
    arg0->unk221 = 1;
    arg0->unk222 = func_0D954();
    arg0->unk224 = 0;
    arg0->unk228 = 1;
    arg0->unk22C = 0;
    arg0->unk230 = 0;
    arg0->unk23C = 1;
    arg0->unk23D = 1;
    arg0->unk23E = 0;
    arg0->unk23F = 1;
    arg0->unk240 = 1;
    arg0->unk241 = 1;
    arg0->unk229 = (s8) ((arg0->unk1D8->unk34 & ~0xFF) != 0x100);
    arg0->unk242 = func_0D954(arg0);
    arg0->unk244 = -1;
    arg0->unk248 = 1;
    arg0->unk25C = 0x3E8;
    arg0->unk264 = 0x3E8;
    arg0->unk278 = 0xBB8;
    arg0->unk27C = 2;
    arg0->unk280 = 2;
    arg0->unk284 = 0xA;
    arg0->unk288 = 0xA;
    arg0->unk28C = 5;
    arg0->unk290 = 5;
    arg0->unk24C = 0;
    arg0->unk250 = 0;
    arg0->unk268 = 0x15F90;
    arg0->unk26C = 0x2710;
    arg0->unk209 = 0;
    arg0->unk260 = 0;
    arg0->unk249 = (s8) ((arg0->unk1D8->unk34 & ~0xFF) != 0x100);
}

/* 0x0e1ec, 676 bytes */
void func_0E1EC(void (*arg0)(?, s32)) {
    u32 sp10;
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
loop_1:
    temp_v0 = WaitEventFlag(arg0->unkC, 0xF0373U, 0x11, &sp10);
    if (temp_v0 != 0) {
        sceInetPrintf("WaitEventFlag failed (%d)\n", (u32) temp_v0);
    } else {
        if (arg0->unk18 & 0x20000) {
            sceInetPrintf("%s: [%<TIME>] ", temp_s1 + 8);
            func_11404(sp10);
            sceInetPrintf(saved_reg_gp - 0x7EE4);
        }
        if (!(sp10 & 0x40000)) {
            if (sp10 & 2) {
                arg0->unk2A7 = 0;
                arg0->unk2A6 = 1;
                func_0D888(arg0, saved_reg_gp - 0x7EE0, saved_reg_gp - 0x7ED8);
                SetEventFlag(temp_s1->unk4C, 2U);
            }
            if ((sp10 & 0x20) && (arg0->unk2A7 != 0) && (arg0->unk1E8 != 1)) {
                arg0->unk2A7 = 0;
                arg0->unk2A5 = 1;
                func_0D888(arg0, saved_reg_gp - 0x7EE0, "DISCONNECT");
                SetEventFlag(temp_s1->unk4C, 0x10U);
            }
            if (sp10 & 0x10000) {
                func_0D7F4(arg0, "PHASE Starting");
                func_099C4(arg0, 0);
            }
            if (sp10 & 0x20000) {
                func_09A7C(arg0);
            }
            if (sp10 & 0x10) {
                func_09AE4(arg0);
            }
            if (sp10 & 0x100) {
                if (arg0->unk1D8->unk34 & 0x100) {
                    func_118CC(arg0);
                } else {
                    func_0C794(arg0);
                }
            }
            if (sp10 & 0x200) {
                if (arg0->unk1D8->unk34 & 0x100) {
                    func_117A4(arg0);
                } else {
                    func_0C758(arg0);
                }
            }
            if (sp10 & 0x80000) {
                func_09130(arg0);
            }
            goto loop_1;
        }
        func_0DF10(arg0);
        func_0905C(arg0);
    }
    sceInetUnregisterNetDevice(arg0 + 0x20);
    DeleteEventFlag(arg0->unkC);
    SetEventFlag(saved_reg_gp->unk-79FC, 2U);
    ExitThread();
}

/* 0x0e490, 136 bytes */
void func_0E490(void (*arg0)(?, s32)) {
    if (arg0->unk18 & 0x20000) {
        sceInetPrintf("%s: [%<TIME>] killed\n", (u32) (arg0 + 0x28));
    }
    TerminateThread(arg0->unk8);
    func_0DF10(arg0);
    func_0905C(arg0);
    sceInetUnregisterNetDevice(arg0 + 0x20);
    DeleteEventFlag(arg0->unkC);
    SetEventFlag(saved_reg_gp->unk-79FC, 2U);
}

/* 0x0e518, 624 bytes, modem export 4 */
s32 sceModemRegisterDevice(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    ? *temp_s0;
    ? *temp_s3;
    ? *temp_s3_2;
    ? *temp_v0;
    ? *temp_v0_3;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_s5;
    void *temp_t2;

    var_s5 = 0;
    temp_s0 = strlen(arg0->unk8) + 0x1A39;
    temp_v0 = sceInetAllocMem(NULL, temp_s0);
    if (temp_v0 == NULL) {
        var_s5 = -0x229;
        sceInetPrintf("ppp: sceInetAllocMem\n");
    } else {
        func_0B5E0((u8 *) temp_v0, (s32) temp_s0);
        sp10 = 0;
        sp18 = 0;
        sp14 = 0;
        temp_v0_2 = CreateEventFlag(&sp10);
        temp_s3 = temp_v0 + 0x1A34;
        temp_v0->unkC = temp_v0_2;
        if (temp_v0_2 <= 0) {
            var_s5 = arg0->unk3C;
            goto block_10;
        }
        arg0->unk3C = temp_v0_2;
        arg0->unk5C = temp_v0;
        func_0D300(&sp20);
        temp_v0_3 = D_1BA40.unk-79E0;
        D_1BA40.unk-79E0 = temp_v0;
        temp_v0->unk0 = NULL;
        temp_v0->unk4 = temp_v0_3;
        if (temp_v0_3 != NULL) {
            *temp_v0_3 = temp_v0;
        }
        if (D_1BA40.unk-79E4 == NULL) {
            D_1BA40.unk-79E4 = temp_v0;
        }
        func_0D320(sp20);
        temp_s0_2 = D_1BA40.unk-79F8;
        temp_s1 = D_1BA40.unk-79F4;
        temp_v0->unk1D8 = arg0;
        temp_v0->unk10 = temp_s0_2;
        temp_v0->unk14 = temp_s1;
        temp_v0->unk18 = (s32) D_1BA40.unk-7EE8;
        temp_t2 = &D_1BA40 - 0x7ED0;
        temp_v0->unk1A34 = (unaligned s32) temp_t2->unk0;
        temp_v0->unk1A38 = (s8) temp_t2->unk4;
        strcat((s8 *) temp_s3, arg0->unk8);
        temp_v0->unk28 = (s32) D_1BA40.unk-7EC8;
        temp_v0->unk2C = (s8) D_1BA40.unk-7EC4;
        temp_v0->unk34 = temp_s3;
        temp_v0->unk38 = (s32) arg0->unkC;
        temp_v0->unk3C = (s32) arg0->unk10;
        temp_v0->unk40 = (u8) arg0->unk14;
        func_0B190(arg0 + 0x15, temp_v0 + 0x41, 0x1F);
        temp_v0->unk60 = 2;
        temp_v0->unk68 = 0x40;
        temp_v0->unk80 = func_0D758;
        temp_v0->unk84 = func_0D7B8;
        temp_v0->unk88 = func_0D6C0;
        temp_v0->unk62 = 0;
        temp_v0->unk64 = temp_v0;
        temp_v0->unk8C = func_0E018;
        temp_v0->unkA4 = func_0D954((void (*)(?, s32)) temp_v0);
        func_0E0C8((void (*)(?, s32)) temp_v0);
        temp_v0->unk1910 = 1;
        temp_v0->unk190C = 0;
        temp_v0->unk1930 = 0;
        func_08FD0((void (*)(?, s32)) temp_v0);
        func_0D7F4((void (*)(?, s32)) temp_v0, &D_1BA40 - 0x7EC0);
        temp_s3_2 = temp_v0 + 0x20;
        sceInetRegisterNetDevice(temp_s3_2);
        temp_v0_4 = func_0D340(func_0E1EC, temp_v0, temp_s0_2, temp_s1);
        temp_v0->unk8 = temp_v0_4;
        if (temp_v0_4 <= 0) {
            var_s5 = temp_v0_4;
            sceInetUnregisterNetDevice(temp_s3_2);
            DeleteEventFlag(arg0->unk3C);
block_10:
            sceInetFreeMem(NULL, temp_v0);
        }
    }
    return var_s5;
}

/* 0x0e788, 304 bytes, modem export 5 */
s32 sceModemUnregisterDevice(void *arg0) {
    s32 sp10;
    s32 var_s1;
    void (**temp_v1_2)(?, s32);
    void (*temp_s0)(?, s32);
    void (*temp_v0)(?, s32);
    void (*temp_v1)(?, s32);

    temp_s0 = arg0->unk5C;
    var_s1 = 0;
    if (temp_s0 != NULL) {
        func_0D300(&sp10);
        if (D_1BA40.unk-79E4 == temp_s0) {
            D_1BA40.unk-79E4 = (void (*)(?, s32)) temp_s0->unk0;
        }
        if (D_1BA40.unk-79E0 == temp_s0) {
            D_1BA40.unk-79E0 = (void (**)(?, s32)) temp_s0->unk4;
        }
        temp_v1 = temp_s0->unk0;
        if (temp_v1 != NULL) {
            temp_v1->unk4 = (void (**)(?, s32)) temp_s0->unk4;
        }
        temp_v1_2 = temp_s0->unk4;
        if (temp_v1_2 != NULL) {
            *temp_v1_2 = temp_s0->unk0;
        }
        temp_v0 = D_1BA40.unk-79DC;
        D_1BA40.unk-79DC = temp_s0;
        temp_s0->unk0 = temp_v0;
        func_0D320(sp10);
        if ((temp_s0->unk1888 != 0) && (temp_s0->unk2A6 == 0)) {
            func_0E490(temp_s0);
        } else {
            SetEventFlag(temp_s0->unkC, 0x40000U);
        }
    } else {
        var_s1 = -0x227;
        sceInetPrintf("ppp: can't find thread\n");
    }
    return var_s1;
}

/* 0x0e8b8, 8 bytes, modem export 6, modem export 7, modem export 8, modem export 9, modem export 10, modem export 11, modem export 12, modem export 13, modem export 14, modem export 15, modem export 16, modem export 17, modem export 18, modem export 19, modem export 20, modem export 21, modem export 22, modem export 23 */
s32 modem_export6(void) {
    return -0x201;
}

/* 0x0e8c0, 328 bytes */
s32 func_0E8C0(void) {
    ? *temp_s1_2;
    ? *var_s0_2;
    void (*temp_s1)(?, s32);
    void (*var_s0)(?, s32);

    if (ReleaseLibraryEntries(&D_11910) != 0) {
        sceInetPrintf("ppp: can't unload (busy)\n");
        return 2;
    }
    var_s0 = saved_reg_gp->unk-79E4;
    if (var_s0 != NULL) {
        do {
            temp_s1 = var_s0->unk0;
            func_0DF10(var_s0);
            func_0905C(var_s0);
            sceInetUnregisterNetDevice(var_s0 + 0x20);
            DeleteEventFlag(var_s0->unkC);
            TerminateThread(var_s0->unk8);
            DeleteThread(var_s0->unk8);
            sceInetFreeMem(NULL, (? *) var_s0);
            var_s0 = temp_s1;
        } while (var_s0 != NULL);
    }
    var_s0_2 = saved_reg_gp->unk-79DC;
    if (var_s0_2 != NULL) {
        do {
            temp_s1_2 = var_s0_2->unk0;
            TerminateThread(var_s0_2->unk8);
            DeleteThread(var_s0_2->unk8);
            sceInetFreeMem(NULL, var_s0_2);
            var_s0_2 = temp_s1_2;
        } while (var_s0_2 != NULL);
    }
    TerminateThread(saved_reg_gp->unk-7A00);
    DeleteThread(saved_reg_gp->unk-7A00);
    DeleteSema(saved_reg_gp->unk-79E8);
    DeleteEventFlag(saved_reg_gp->unk-79FC);
    CancelAlarm(func_0D3DC, saved_reg_gp - 0x79F0);
    func_0C534();
    return 1;
}

/* 0x0ea08, 56 bytes */
u32 func_0EA08(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x0ea40, 988 bytes, modem export 0, module entry */
s32 func_0EA40(s32 arg0, s8 **arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *temp_v0_6;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s0_3;
    u32 temp_v0_2;
    u8 temp_v1;
    void *temp_a0;

    var_s3 = arg0;
    var_s2 = arg1;
    if (var_s3 < 0) {
        return func_0E8C0();
    }
    var_s5 = 0x44;
    var_s4 = 0x4000;
loop_28:
    var_s3 -= 1;
loop_29:
    var_s2 += 4;
    if (var_s3 <= 0) {
        temp_v0 = RegisterLibraryEntries(&D_11910);
        if (temp_v0 != 0) {
            sceInetPrintf("RegisterLibraryEntries (%d)\n", (u32) temp_v0);
            return 1;
        }
        func_0C4BC();
        USec2SysClock(0x186A0, saved_reg_gp - 0x79F0);
        temp_a0 = saved_reg_gp - 0x79F0;
        temp_v0_2 = SetAlarm(temp_a0, func_0D3DC, temp_a0);
        if (temp_v0_2 != 0) {
            sceInetPrintf("ppp: SetAlarm (%d)\n", temp_v0_2);
            goto block_42;
        }
        sp10 = 2;
        sp18 = 0;
        sp14 = 0;
        temp_v0_3 = CreateEventFlag(&sp10);
        saved_reg_gp->unk-79FC = temp_v0_3;
        if (temp_v0_3 > 0) {
            sp20 = 1;
            sp28 = 1;
            sp2C = 1;
            sp24 = 0;
            temp_v0_4 = CreateSema(&sp20);
            saved_reg_gp->unk-79E8 = temp_v0_4;
            if (temp_v0_4 <= 0) {
                sceInetPrintf(&D_1293C, (u32) temp_v0_4);
                goto block_40;
            }
            saved_reg_gp->unk-79F8 = var_s5;
            saved_reg_gp->unk-79F4 = var_s4;
            temp_v0_5 = func_0D340(func_0D4B8, NULL, var_s5, var_s4);
            saved_reg_gp->unk-7A00 = temp_v0_5;
            if (temp_v0_5 > 0) {
                return (func_0EA08() != 0) * 2;
            }
            DeleteSema(saved_reg_gp->unk-79E8);
block_40:
            DeleteEventFlag(saved_reg_gp->unk-79FC);
            goto block_41;
        }
block_41:
        CancelAlarm(func_0D3DC, saved_reg_gp - 0x79F0);
block_42:
        func_0C534();
        ReleaseLibraryEntries(&D_11910);
        return 1;
    }
    var_a0 = 0;
    if (strncmp(saved_reg_gp - 0x7EBC, *var_s2, 6U) == 0) {
        temp_v0_6 = *var_s2;
        var_s0 = temp_v0_6 + 6;
        if (temp_v0_6->unk6 != 0) {
loop_5:
            temp_v1 = (u8) *var_s0;
            if ((u32) (temp_v1 - 0x30) < 0xAU) {
                var_v0 = (s8) temp_v1 - 0x30;
                goto block_9;
            }
            if ((u32) (temp_v1 - 0x61) < 6U) {
                var_v0 = (s8) temp_v1 - 0x57;
block_9:
                var_a0 = (var_a0 * 0x10) | var_v0;
                var_s0 += 1;
                if (*var_s0 == 0) {
                    goto block_10;
                }
                goto loop_5;
            }
            goto block_27;
        }
block_10:
        saved_reg_gp->unk-7EE8 = var_a0;
        var_s3 -= 1;
        goto loop_29;
    }
    if (strncmp(saved_reg_gp - 0x7EB4, *var_s2, 6U) == 0) {
        temp_s1 = *var_s2;
        var_s0_2 = temp_s1 + 6;
        if (look_ctype_table(temp_s1->unk6) & 4) {
            var_s5 = strtol(var_s0_2, NULL, 0xA);
            if ((u32) (var_s5 - 9) < 0x73U) {
                if (temp_s1->unk6 != 0) {
loop_15:
                    if (look_ctype_table(*var_s0_2) & 4) {
                        var_s0_2 += 1;
                        if (*var_s0_2 != 0) {
                            goto loop_15;
                        }
                    }
                    var_s3 -= 1;
                    if (*var_s0_2 == 0) {
                        goto loop_29;
                    }
                    goto block_27;
                }
                goto loop_28;
            }
        }
        goto block_27;
    }
    if (strncmp("thstack=", *var_s2, 8U) == 0) {
        temp_s1_2 = *var_s2;
        var_s0_3 = temp_s1_2 + 8;
        if (look_ctype_table(temp_s1_2->unk8) & 4) {
            var_s4 = strtol(var_s0_3, NULL, 0xA);
            if (temp_s1_2->unk8 != 0) {
loop_22:
                if (look_ctype_table(*var_s0_3) & 4) {
                    var_s0_3 += 1;
                    if (*var_s0_3 != 0) {
                        goto loop_22;
                    }
                }
            }
            if (strcmp(var_s0_3, saved_reg_gp - 0x7EAC) == 0) {
                var_s4 <<= 0xA;
                goto loop_28;
            }
            var_s3 -= 1;
            if (*var_s0_3 != 0) {
                goto block_27;
            }
            goto loop_29;
        }
    }
block_27:
    sceInetPrintf("ppp: invalid option (%s)\n", (u32) *var_s2);
    return 1;
}

/* 0x0ee20, 336 bytes */
void func_0EE20(s8 *arg0, s32 arg1, s32 arg2) {
    ? *var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    u8 *temp_v1;
    u8 temp_a1;
    u8 var_a1;
    void *var_a2;

    var_s1 = arg2;
    var_s2 = arg1;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            sceInetPrintf(saved_reg_gp - 0x7EA0, (u32) arg0);
        }
        var_s0 = 0;
        if (var_s1 > 0) {
loop_5:
            var_a2 = saved_reg_gp - 0x7E8C;
            if (var_s0 < (var_s1 - 1)) {
                var_a2 = saved_reg_gp - 0x7E90;
            }
            sceInetPrintf(saved_reg_gp - 0x7E98, (u32) *(var_s2 + var_s0), var_a2);
            var_s0 += 1;
            if (var_s0 < var_s1) {
                goto loop_5;
            }
        }
    } else {
        var_s0_2 = 0;
        if (var_s1 > 0) {
            do {
loop_11:
                var_a0 = saved_reg_gp - 0x7E80;
                if (var_s0_2 < var_s1) {
                    var_a0 = saved_reg_gp - 0x7E88;
                }
                temp_a1 = *(var_s2 + var_s0_2);
                var_s0_2 += 1;
                sceInetPrintf(var_a0, (u32) temp_a1);
                if (var_s0_2 < 0x10) {
                    goto loop_11;
                }
                var_s0_3 = 0;
                sceInetPrintf(saved_reg_gp - 0x7E7C);
                var_v0 = var_s1 > 0;
loop_15:
                temp_v1 = var_s2 + var_s0_3;
                if (var_v0 != 0) {
                    var_a1 = 0x2E;
                    if ((u32) (*temp_v1 - 0x20) < 0x5FU) {
                        var_a1 = *temp_v1;
                    }
                    sceInetPrintf(saved_reg_gp - 0x7E78, (u32) var_a1);
                    var_s0_3 += 1;
                    var_v0 = var_s0_3 < var_s1;
                    if (var_s0_3 < 0x10) {
                        goto loop_15;
                    }
                }
                var_s2 += 0x10;
                sceInetPrintf(saved_reg_gp - 0x7E8C);
                var_s1 -= 0x10;
                var_s0_2 = 0;
            } while (var_s1 > 0);
        }
    }
}

/* 0x0ef70, 356 bytes */
void func_0EF70(s8 arg0) {
    ? *var_a0;
    s8 var_a1;

    if (arg0 != 0xC) {
        if (arg0 < 0xD) {
            if (arg0 != 9) {
                if (arg0 < 0xA) {
                    if (arg0 != 8) {
                        var_a1 = arg0;
                        goto block_21;
                    }
                    sceInetPrintf(saved_reg_gp - 0x7E60);
                    return;
                }
                if (arg0 != 0xA) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7E6C);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7E68);
            return;
        }
        if (arg0 != 0x22) {
            if (arg0 < 0x23) {
                if (arg0 != 0xD) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7E64);
                return;
            }
            if (arg0 != 0x5C) {
                var_a1 = arg0;
block_21:
                if (!(var_a1 & 0xE0) || (var_a1 == 0x7F) || (var_a1 & 0x80)) {
                    var_a0 = saved_reg_gp - 0x7E58;
                    var_a1 = arg0 & 0xFF;
                } else {
                    var_a0 = saved_reg_gp - 0x7E78;
                }
                sceInetPrintf(var_a0, (u32) var_a1);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7E70);
            return;
        }
        sceInetPrintf(saved_reg_gp - 0x7E74);
        return;
    }
    sceInetPrintf(saved_reg_gp - 0x7E5C);
}

/* 0x0f0d4, 68 bytes */
void func_0F0D4(s8 *arg0) {
    s8 *var_s0;

    var_s0 = arg0;
loop_2:
    if (*var_s0 != 0) {
        func_0EF70((s8) (u8) *var_s0);
        var_s0 += 1;
        goto loop_2;
    }
}

/* 0x0f118, 468 bytes */
void func_0F118(s32 arg0) {
    switch (arg0) {                                 // irregular
    case 0x1:
        sceInetPrintf(saved_reg_gp - 0x7E50, (u32) arg0);
        return;
    case 0x6:
        sceInetPrintf(saved_reg_gp - 0x7E48, (u32) arg0);
        return;
    case 0x11:
        sceInetPrintf(saved_reg_gp - 0x7E40, (u32) arg0);
        return;
    case 0x21:
        sceInetPrintf(saved_reg_gp - 0x7E38, (u32) arg0);
        return;
    case 0x2D:
        sceInetPrintf(saved_reg_gp - 0x7E30, (u32) arg0);
        return;
    case 0x2F:
        sceInetPrintf(saved_reg_gp - 0x7E28, (u32) arg0);
        return;
    case 0x8021:
        sceInetPrintf(saved_reg_gp - 0x7E20, (u32) arg0);
        return;
    case 0xC021:
        sceInetPrintf(saved_reg_gp - 0x7E18, (u32) arg0);
        return;
    case 0xC023:
        sceInetPrintf(saved_reg_gp - 0x7E10, (u32) arg0);
        return;
    case 0xC025:
        sceInetPrintf(saved_reg_gp - 0x7E08, (u32) arg0);
        return;
    case 0xC223:
        sceInetPrintf(saved_reg_gp - 0x7E00, (u32) arg0);
        return;
    case 0x80FD:
        sceInetPrintf(saved_reg_gp - 0x7DF8, (u32) arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7DF4, (u32) arg0);
        return;
    }
}

/* 0x0f2ec, 340 bytes */
void func_0F2EC(u32 arg0) {
    switch (arg0) {
    case 1:
        sceInetPrintf(saved_reg_gp - 0x7DEC, arg0);
        return;
    case 2:
        sceInetPrintf(saved_reg_gp - 0x7DE4, arg0);
        return;
    case 3:
        sceInetPrintf(saved_reg_gp - 0x7DDC, arg0);
        return;
    case 4:
        sceInetPrintf(saved_reg_gp - 0x7DD4, arg0);
        return;
    case 5:
        sceInetPrintf(saved_reg_gp - 0x7DCC, arg0);
        return;
    case 6:
        sceInetPrintf(saved_reg_gp - 0x7DC4, arg0);
        return;
    case 7:
        sceInetPrintf(saved_reg_gp - 0x7DBC, arg0);
        return;
    case 8:
        sceInetPrintf(saved_reg_gp - 0x7DB4, arg0);
        return;
    case 9:
        sceInetPrintf(saved_reg_gp - 0x7DAC, arg0);
        return;
    case 10:
        sceInetPrintf(saved_reg_gp - 0x7DA4, arg0);
        return;
    case 11:
        sceInetPrintf(saved_reg_gp - 0x7D9C, arg0);
        return;
    case 14:
        sceInetPrintf("RESETREQ", arg0);
        return;
    case 15:
        sceInetPrintf("RESETACK", arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7D94, arg0);
        return;
    }
}

/* 0x0f440, 408 bytes */
void func_0F440(s32 arg0) {
    switch (arg0) {                                 // irregular
    case 0xFF:
        sceInetPrintf(saved_reg_gp - 0x7D8C, (u32) arg0);
        return;
    case 0x0:
        sceInetPrintf(saved_reg_gp - 0x7D84, (u32) arg0);
        return;
    case 0x1:
        sceInetPrintf("Starting", (u32) arg0);
        return;
    case 0x2:
        sceInetPrintf(saved_reg_gp - 0x7D7C, (u32) arg0);
        return;
    case 0x3:
        sceInetPrintf(saved_reg_gp - 0x7D74, (u32) arg0);
        return;
    case 0x4:
        sceInetPrintf(saved_reg_gp - 0x7D6C, (u32) arg0);
        return;
    case 0x5:
        sceInetPrintf("Stopping", (u32) arg0);
        return;
    case 0x6:
        sceInetPrintf("Req-Sent", (u32) arg0);
        return;
    case 0x7:
        sceInetPrintf("Ack-Rcvd", (u32) arg0);
        return;
    case 0x8:
        sceInetPrintf("Ack-Sent", (u32) arg0);
        return;
    case 0x9:
        sceInetPrintf(saved_reg_gp - 0x7D64, (u32) arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7D94, (u32) arg0);
        return;
    }
}

/* 0x0f5d8, 396 bytes */
void func_0F5D8(u32 arg0) {
    switch (arg0) {
    case 0:
        sceInetPrintf(saved_reg_gp - 0x7D5C, arg0);
        return;
    case 1:
        sceInetPrintf(saved_reg_gp - 0x7D54, arg0);
        return;
    case 2:
        sceInetPrintf(saved_reg_gp - 0x7D4C, arg0);
        return;
    case 3:
        sceInetPrintf(saved_reg_gp - 0x7D44, arg0);
        return;
    case 4:
        sceInetPrintf(saved_reg_gp - 0x7D3C, arg0);
        return;
    case 5:
        sceInetPrintf(saved_reg_gp - 0x7D34, arg0);
        return;
    case 6:
        sceInetPrintf(saved_reg_gp - 0x7D2C, arg0);
        return;
    case 7:
        sceInetPrintf(saved_reg_gp - 0x7D24, arg0);
        return;
    case 8:
        sceInetPrintf(saved_reg_gp - 0x7D1C, arg0);
        return;
    case 9:
        sceInetPrintf(saved_reg_gp - 0x7D14, arg0);
        return;
    case 10:
        sceInetPrintf(saved_reg_gp - 0x7D0C, arg0);
        return;
    case 11:
        sceInetPrintf(saved_reg_gp - 0x7D04, arg0);
        return;
    case 12:
        sceInetPrintf(saved_reg_gp - 0x7CFC, arg0);
        return;
    case 13:
        sceInetPrintf(saved_reg_gp - 0x7CF4, arg0);
        return;
    case 14:
        sceInetPrintf(saved_reg_gp - 0x7CEC, arg0);
        return;
    case 15:
        sceInetPrintf(saved_reg_gp - 0x7CE4, arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7D94, arg0);
        return;
    }
}

/* 0x0f764, 340 bytes */
void func_0F764(s32 arg0) {
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;

    if (arg0 & 1) {
        sceInetPrintf(saved_reg_gp - 0x7CDC);
    }
    var_v0 = arg0 & 4;
    if (arg0 & 2) {
        sceInetPrintf(saved_reg_gp - 0x7CD4);
        var_v0 = arg0 & 4;
    }
    var_v0_2 = arg0 & 8;
    if (var_v0 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CCC);
        var_v0_2 = arg0 & 8;
    }
    var_v0_3 = arg0 & 0x10;
    if (var_v0_2 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CC4);
        var_v0_3 = arg0 & 0x10;
    }
    var_v0_4 = arg0 & 0x20;
    if (var_v0_3 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CBC);
        var_v0_4 = arg0 & 0x20;
    }
    var_v0_5 = arg0 & 0x40;
    if (var_v0_4 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CB4);
        var_v0_5 = arg0 & 0x40;
    }
    var_v0_6 = arg0 & 0x80;
    if (var_v0_5 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CAC);
        var_v0_6 = arg0 & 0x80;
    }
    var_v0_7 = arg0 & 0x100;
    if (var_v0_6 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7CA4);
        var_v0_7 = arg0 & 0x100;
    }
    var_v0_8 = arg0 & 0x200;
    if (var_v0_7 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7C9C);
        var_v0_8 = arg0 & 0x200;
    }
    var_v0_9 = arg0 & 0x400;
    if (var_v0_8 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7C94);
        var_v0_9 = arg0 & 0x400;
    }
    var_v0_10 = arg0 & 0x800;
    if (var_v0_9 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7C8C);
        var_v0_10 = arg0 & 0x800;
    }
    var_v0_11 = arg0 & 0x1000;
    if (var_v0_10 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7C84);
        var_v0_11 = arg0 & 0x1000;
    }
    if (var_v0_11 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7C7C);
    }
}

/* 0x0f8b8, 292 bytes */
void func_0F8B8(u32 arg0) {
    sceInetPrintf("%d.%d.%d.%d", arg0 >> 0x18, (void *) ((arg0 >> 0x10) & 0xFF), (? *) ((arg0 >> 8) & 0xFF), arg0 & 0xFF);
}

/* 0x0f9dc, 6696 bytes */
void func_0F9DC(u32 arg0, s32 arg1, ? *arg2, s32 arg3) {
    ? *temp_a3;
    ? *temp_s2;
    ? *temp_v1_10;
    ? *temp_v1_7;
    ? *var_a0_2;
    ? *var_a0_3;
    ? *var_a0_4;
    ? *var_a0_5;
    ? *var_a0_6;
    ? *var_a0_7;
    ? *var_a0_8;
    ? *var_a0_9;
    ? *var_s0;
    ? *var_s0_15;
    ? *var_s0_18;
    ? *var_s0_2;
    ? *var_s0_3;
    ? *var_s0_5;
    ? *var_s0_6;
    ? *var_s0_8;
    ? *var_s0_9;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_8;
    s32 temp_fp;
    s32 temp_s0_2;
    s32 temp_s0_6;
    s32 temp_s1_2;
    s32 temp_s1_4;
    s32 temp_s3;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_v0_12;
    s32 temp_v0_28;
    s32 temp_v0_2;
    s32 temp_v0_31;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_16;
    s32 temp_v1_19;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_9;
    s32 var_a1_4;
    s32 var_s0_10;
    s32 var_s0_11;
    s32 var_s0_12;
    s32 var_s0_13;
    s32 var_s0_14;
    s32 var_s0_16;
    s32 var_s0_17;
    s32 var_s0_19;
    s32 var_s1_10;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s8 *var_s2_6;
    s8 *var_s2_8;
    s8 *var_s2_9;
    s8 temp_a0_4;
    s8 temp_a0_5;
    s8 temp_a0_6;
    s8 temp_a0_7;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u16 temp_v1_11;
    u16 temp_v1_4;
    u32 temp_a1_11;
    u32 temp_a1_12;
    u32 temp_s0_4;
    u32 temp_v0_15;
    u32 temp_v0_18;
    u32 temp_v0_21;
    u32 temp_v0_24;
    u32 temp_v0_27;
    u32 var_a1_2;
    u32 var_s1;
    u8 *temp_v1_15;
    u8 *temp_v1_20;
    u8 *var_s1_5;
    u8 *var_s2_4;
    u8 *var_s2_7;
    u8 temp_a1_13;
    u8 temp_a1_7;
    u8 temp_a1_9;
    u8 temp_a2_4;
    u8 temp_s0;
    u8 temp_s0_3;
    u8 temp_s0_5;
    u8 temp_s0_7;
    u8 temp_s0_8;
    u8 temp_s0_9;
    u8 temp_s1;
    u8 temp_s1_3;
    u8 temp_s1_5;
    u8 temp_s1_6;
    u8 temp_v0;
    u8 temp_v0_10;
    u8 temp_v0_11;
    u8 temp_v0_13;
    u8 temp_v0_14;
    u8 temp_v0_16;
    u8 temp_v0_17;
    u8 temp_v0_19;
    u8 temp_v0_20;
    u8 temp_v0_22;
    u8 temp_v0_23;
    u8 temp_v0_25;
    u8 temp_v0_26;
    u8 temp_v0_29;
    u8 temp_v0_32;
    u8 temp_v1;
    u8 temp_v1_17;
    u8 temp_v1_22;
    u8 temp_v1_23;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_8;
    u8 var_a0;
    u8 var_a1_3;
    u8 var_a1_5;
    u8 var_a2;
    u8 var_a2_2;
    u8 var_v0_5;
    u8 var_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_10;
    void *temp_a1_14;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_s2_2;
    void *temp_s4;
    void *temp_s5;
    void *temp_t0;
    void *temp_v0_30;
    void *temp_v1_18;
    void *temp_v1_21;
    void *var_a1;
    void *var_s0_4;
    void *var_s0_7;
    void *var_s2;
    void *var_s2_10;
    void *var_s2_2;
    void *var_s2_3;
    void *var_s2_5;

    temp_fp = arg3 & 0x40;
    sceInetPrintf("%<TIME> ");
    func_0F118(arg1);
    sceInetPrintf(saved_reg_gp - 0x7C48, arg0);
    if (arg1 != 0x80FD) {
        if (arg1 <= 0x80FD) {
            if (arg1 != 0x2D) {
                if (arg1 < 0x2E) {
                    if (arg1 != 0x21) {
                        var_s1 = 0;
                        goto block_312;
                    }
                    goto block_141;
                }
                if (arg1 != 0x2F) {
                    var_s1 = 0;
                    if (arg1 != 0x8021) {
                        goto block_312;
                    }
                    temp_a0 = arg2->unk10;
                    if ((arg2->unk14 - temp_a0) >= 4) {
                        temp_s0 = temp_a0->unk0;
                        func_0F2EC((u32) temp_s0);
                        sceInetPrintf(saved_reg_gp - 0x7C40, (u32) arg2->unk10->unk1);
                        temp_a1 = arg2->unk10;
                        var_s4 = ((temp_a1->unk2 << 8) | temp_a1->unk3) - 4;
                        if ((var_s4 >= 0) && (((arg2->unk14 - temp_a1) - 4) >= var_s4) && (temp_s0 != 0)) {
                            if ((s32) temp_s0 >= 5) {
                                if ((s32) temp_s0 < 8) {
                                    goto block_310;
                                }
                            } else {
                                var_s2 = temp_a1 + 4;
                                if (var_s4 > 0) {
loop_73:
                                    temp_v1 = var_s2->unk1;
                                    if ((var_s4 >= (s32) temp_v1) && (temp_v1 >= 2U)) {
                                        temp_v1_2 = var_s2->unk0;
                                        switch (temp_v1_2) { // switch 5; irregular
                                        case 0x1:   // switch 5
                                            sceInetPrintf(saved_reg_gp - 0x7BDC);
                                            temp_a1_2 = var_s2 + 2;
                                            func_0F8B8((var_s2->unk2 << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
                                            sceInetPrintf(saved_reg_gp - 0x7BD4);
                                            var_a0 = var_s2->unk6;
                                            var_a1 = var_s2 + 6;
block_95:
                                            func_0F8B8((var_a0 << 0x18) | (var_a1->unk1 << 0x10) | (var_a1->unk2 << 8) | var_a1->unk3, var_a1);
                                            sceInetPrintf(saved_reg_gp - 0x7E90);
                                            break;
                                        case 0x81:  // switch 5
                                            var_a0_2 = saved_reg_gp - 0x7BCC;
block_94:
                                            sceInetPrintf(var_a0_2);
                                            var_a1 = var_s2 + 2;
                                            var_a0 = var_s2->unk2;
                                            goto block_95;
                                        case 0x83:  // switch 5
                                            var_a0_2 = saved_reg_gp - 0x7BC4;
                                            goto block_94;
                                        case 0x2:   // switch 5
                                            sceInetPrintf("compression=");
                                            var_a1_2 = (var_s2->unk2 << 8) | var_s2->unk3;
                                            if (var_a1_2 != 0x2D) {
                                                var_a0_3 = "0x%x[%d] ";
                                                var_a2 = var_s2->unk1 - 4;
                                                goto block_97;
                                            }
                                            sceInetPrintf(saved_reg_gp - 0x7BBC, var_a1_2);
                                            temp_v1_3 = var_s2->unk1;
                                            if (temp_v1_3 == 6) {
                                                var_a1_2 = (u32) var_s2->unk4;
                                                var_a2 = var_s2->unk5;
                                                var_a0_3 = "(%d,%d) ";
block_97:
                                                sceInetPrintf(var_a0_3, var_a1_2, (void *) var_a2);
                                            } else if (temp_v1_3 == 4) {
                                                sceInetPrintf(saved_reg_gp - 0x7BB4);
                                            } else {
                                                sceInetPrintf(saved_reg_gp - 0x7BAC, var_s2->unk1 - 4);
                                            }
                                            break;
                                        case 0x3:   // switch 5
                                            var_a0_2 = "address=";
                                            goto block_94;
                                        default:    // switch 5
                                            var_a0_3 = saved_reg_gp - 0x7BEC;
                                            var_a1_2 = (u32) var_s2->unk0;
                                            var_a2 = var_s2->unk1 - 2;
                                            goto block_97;
                                        }
                                        temp_v0 = var_s2->unk1;
                                        var_s4 -= temp_v0;
                                        var_s2 += temp_v0;
                                        if (var_s4 <= 0) {

                                        } else {
                                            goto loop_73;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
block_141:
                    temp_s5 = arg2->unk10;
                    temp_a1_3 = temp_s5 + 0xC;
                    func_0F8B8((temp_s5->unkC << 0x18) | (temp_a1_3->unk1 << 0x10) | (temp_a1_3->unk2 << 8) | temp_a1_3->unk3, temp_a1_3);
                    sceInetPrintf(saved_reg_gp - 0x7B50);
                    temp_a1_4 = temp_s5 + 0x10;
                    func_0F8B8((temp_s5->unk10 << 0x18) | (temp_a1_4->unk1 << 0x10) | (temp_a1_4->unk2 << 8) | temp_a1_4->unk3, temp_a1_4);
                    temp_s2 = saved_reg_gp - 0x7E90;
                    sceInetPrintf(temp_s2);
                    if ((temp_s5->unk6 << 8) & 0x2000) {
                        sceInetPrintf(saved_reg_gp - 0x7B4C);
                    }
                    if ((temp_s5->unk6 << 8) & 0x4000) {
                        sceInetPrintf(saved_reg_gp - 0x7B48);
                    }
                    temp_v1_4 = temp_s5->unk6;
                    temp_s0_2 = ((temp_v1_4 << 8) & 0x1F00) | (temp_v1_4 >> 8);
                    if (temp_s0_2 > 0) {
                        sceInetPrintf(saved_reg_gp - 0x7B44, temp_s0_2 * 8);
                    }
                    if (arg1 == 0x2F) {
                        sceInetPrintf(saved_reg_gp - 0x7B3C, (u32) temp_s5->unk9);
                    } else {
                        func_0F118((s32) temp_s5->unk9);
                        sceInetPrintf(temp_s2);
                    }
                    sceInetPrintf(saved_reg_gp - 0x7B34, (u32) temp_s5->unk8);
                    if (temp_s0_2 > 0) {
                        var_s1_2 = 0;
                        var_s0 = arg2;
                        if (arg2 != NULL) {
                            do {
                                temp_v0_2 = var_s0->unk14;
                                temp_v1_5 = var_s0->unk10;
                                var_s0 = var_s0->unk0;
                                var_s1_2 += temp_v0_2 - temp_v1_5;
                            } while (var_s0 != NULL);
                        }
                        sceInetPrintf(saved_reg_gp - 0x7B64, var_s1_2 - ((temp_s5->unk0 & 0xF) * 4));
                    } else {
                        var_v1 = 6;
                        if (arg1 != 0x2F) {
                            var_v1 = temp_s5->unk9;
                        }
                        switch (var_v1) {           // switch 7; irregular
                        default:                    // switch 7
                            var_s1_3 = 0;
                            if (var_v1 != 0x11) {

                            } else {
                                var_s0_2 = arg2;
                                if (arg2 != NULL) {
                                    do {
                                        temp_v0_3 = var_s0_2->unk14;
                                        temp_v1_6 = var_s0_2->unk10;
                                        var_s0_2 = var_s0_2->unk0;
                                        var_s1_3 += temp_v0_3 - temp_v1_6;
                                    } while (var_s0_2 != NULL);
                                }
                                sceInetPrintf(saved_reg_gp - 0x7B64, (var_s1_3 - ((temp_s5->unk0 & 0xF) * 4)) - 8);
                                if (temp_fp != 0) {
                                    var_s0_3 = arg2;
                                    sceInetPrintf(saved_reg_gp - 0x7E8C);
                                    if (arg2 != NULL) {
loop_224:
                                        temp_a1_5 = var_s0_3->unk10;
                                        func_0EE20(NULL, temp_a1_5, var_s0_3->unk14 - temp_a1_5);
                                        var_s0_3 = var_s0_3->unk0;
                                        if (var_s0_3 != NULL) {
                                            goto loop_224;
                                        }
                                    }
                                }
                            }
                            break;
                        case 1:                     // switch 7
                            temp_v1_7 = arg2->unk0;
                            if (temp_v1_7 != NULL) {
                                var_s0_4 = temp_v1_7->unk10;
                            } else {
                                var_s0_4 = arg2->unk10 + ((temp_s5->unk0 & 0xF) * 4);
                            }
                            temp_s1 = var_s0_4->unk0;
                            switch (temp_s1) {      // switch 8; irregular
                            case 0:                 // switch 8
                                temp_v0_4 = var_s0_4->unk6;
                                var_a0_4 = "ECHO_REP-%d ";
                                var_a1_3 = ((temp_v0_4 << 8) & 0xFF00) | (temp_v0_4 >> 8);
block_183:
                                var_s1_4 = 0;
                                sceInetPrintf(var_a0_4, (u32) var_a1_3);
                                var_s0_5 = arg2;
                                break;
                            case 8:                 // switch 8
                                temp_v0_5 = var_s0_4->unk6;
                                var_a0_4 = "ECHO_REQ-%d ";
                                var_a1_3 = ((temp_v0_5 << 8) & 0xFF00) | (temp_v0_5 >> 8);
                                goto block_183;
                            case 11:                // switch 8
                                sceInetPrintf("TIME_EXCEEDED");
                                temp_v1_8 = var_s0_4->unk1;
                                switch (temp_v1_8) { // switch 9; irregular
                                case 0:             // switch 9
                                    var_s1_4 = 0;
                                    sceInetPrintf(saved_reg_gp - 0x7B2C);
                                    var_s0_5 = arg2;
                                    break;
                                case 1:             // switch 9
                                    var_s1_4 = 0;
                                    sceInetPrintf(saved_reg_gp - 0x7B24);
                                    var_s0_5 = arg2;
                                    break;
                                }
                                break;
                            case 3:                 // switch 8
                                sceInetPrintf("DEST_UNREACH");
                                if (var_s0_4->unk1 == temp_s1) {
                                    var_s1_4 = 0;
                                    sceInetPrintf(saved_reg_gp - 0x7B14);
                                    var_s0_5 = arg2;
                                } else {
                                    var_s1_4 = 0;
                                    sceInetPrintf(saved_reg_gp - 0x7B1C);
                                    var_s0_5 = arg2;
                                }
                                break;
                            default:                // switch 8
                                var_a1_3 = var_s0_4->unk0;
                                var_a0_4 = saved_reg_gp - 0x7DF4;
                                goto block_183;
                            }
                            if (arg2 != NULL) {
                                do {
                                    temp_v0_6 = var_s0_5->unk14;
                                    temp_v1_9 = var_s0_5->unk10;
                                    var_s0_5 = var_s0_5->unk0;
                                    var_s1_4 += temp_v0_6 - temp_v1_9;
                                } while (var_s0_5 != NULL);
                            }
                            sceInetPrintf(saved_reg_gp - 0x7B64, (var_s1_4 - ((temp_s5->unk0 & 0xF) * 4)) - 8);
                            if (temp_fp != 0) {
                                var_s0_6 = arg2;
                                sceInetPrintf(saved_reg_gp - 0x7E8C);
                                if (arg2 != NULL) {
loop_188:
                                    temp_a1_6 = var_s0_6->unk10;
                                    func_0EE20(NULL, temp_a1_6, var_s0_6->unk14 - temp_a1_6);
                                    var_s0_6 = var_s0_6->unk0;
                                    if (var_s0_6 != NULL) {
                                        goto loop_188;
                                    }
                                }
                            }
                            break;
                        case 6:                     // switch 7
                            temp_v1_10 = arg2->unk0;
                            if (temp_v1_10 != NULL) {
                                var_s2_2 = temp_v1_10->unk10;
                            } else {
                                var_s2_2 = arg2->unk10 + ((temp_s5->unk0 & 0xF) * 4);
                            }
                            temp_t0 = var_s2_2 + 4;
                            temp_v1_11 = var_s2_2->unk0;
                            temp_v0_7 = var_s2_2->unk2;
                            sceInetPrintf("%d->%d s=%08x ", ((temp_v1_11 << 8) & 0xFF00) | (temp_v1_11 >> 8), (void *) (((temp_v0_7 << 8) & 0xFF00) | (temp_v0_7 >> 8)), (? *) ((var_s2_2->unk4 << 0x18) | (temp_t0->unk1 << 0x10) | (temp_t0->unk2 << 8) | temp_t0->unk3));
                            temp_a2 = var_s2_2 + 8;
                            if (var_s2_2->unkD & 0x10) {
                                sceInetPrintf(saved_reg_gp - 0x7B0C, (var_s2_2->unk8 << 0x18) | (temp_a2->unk1 << 0x10) | (temp_a2->unk2 << 8) | temp_a2->unk3, temp_a2);
                            }
                            if (var_s2_2->unkD & 0x20) {
                                temp_v0_8 = var_s2_2->unk12;
                                sceInetPrintf(saved_reg_gp - 0x7B04, ((temp_v0_8 << 8) & 0xFF00) | (temp_v0_8 >> 8));
                            }
                            if (var_s2_2->unkD & 8) {
                                sceInetPrintf(saved_reg_gp - 0x7B9C);
                            }
                            if (var_s2_2->unkD & 4) {
                                sceInetPrintf(saved_reg_gp - 0x7AFC);
                            }
                            if (var_s2_2->unkD & 2) {
                                sceInetPrintf(saved_reg_gp - 0x7AF4);
                            }
                            if (var_s2_2->unkD & 1) {
                                sceInetPrintf(saved_reg_gp - 0x7AEC);
                            }
                            temp_v0_9 = var_s2_2->unkE;
                            sceInetPrintf(saved_reg_gp - 0x7AE4, ((temp_v0_9 << 8) & 0xFF00) | (temp_v0_9 >> 8));
                            var_s1_5 = var_s2_2 + 0x14;
                            temp_s4 = var_s1_5 + (((u8) var_s2_2->unkC >> 4) * 4);
                            var_s0_7 = var_s2_2 + 0x17;
                            if ((u32) var_s1_5 < (u32) temp_s4) {
loop_207:
                                temp_v0_10 = *var_s1_5;
                                if (temp_v0_10 != 0) {
                                    if ((temp_v0_10 == 2) && (var_s0_7->unk-2 == 4)) {
                                        temp_a1_7 = var_s0_7->unk-1;
                                        temp_v0_11 = var_s0_7->unk0;
                                        var_s0_7 += 3;
                                        var_s1_5 += 3;
                                        sceInetPrintf(saved_reg_gp - 0x7ADC, (temp_a1_7 << 8) | temp_v0_11);
                                    }
                                    var_s1_5 += 1;
                                    var_s0_7 += 1;
                                    if ((u32) var_s1_5 < (u32) temp_s4) {
                                        goto loop_207;
                                    }
                                }
                            }
                            var_s1_6 = 0;
                            var_s0_8 = arg2;
                            if (arg2 != NULL) {
                                do {
                                    temp_v0_12 = var_s0_8->unk14;
                                    temp_v1_12 = var_s0_8->unk10;
                                    var_s0_8 = var_s0_8->unk0;
                                    var_s1_6 += temp_v0_12 - temp_v1_12;
                                } while (var_s0_8 != NULL);
                            }
                            temp_s1_2 = var_s1_6 - (((temp_s5->unk0 & 0xF) + ((u8) var_s2_2->unkC >> 4)) * 4);
                            if (temp_s1_2 > 0) {
                                sceInetPrintf(saved_reg_gp - 0x7B64, (u32) temp_s1_2);
                            }
                            if (temp_fp != 0) {
                                var_s0_9 = arg2;
                                sceInetPrintf(saved_reg_gp - 0x7E8C);
                                if (arg2 != NULL) {
loop_218:
                                    temp_a1_8 = var_s0_9->unk10;
                                    func_0EE20(NULL, temp_a1_8, var_s0_9->unk14 - temp_a1_8);
                                    var_s0_9 = var_s0_9->unk0;
                                    if (var_s0_9 != NULL) {
                                        goto loop_218;
                                    }
                                }
                            }
                            break;
                        }
                    }
                }
            } else {
                temp_s2_2 = arg2->unk10;
                temp_s1_3 = temp_s2_2->unk0;
                var_s2_3 = temp_s2_2 + 1;
                if (temp_s1_3 & 0x40) {
                    var_s2_3 += 1;
                    sceInetPrintf(saved_reg_gp - 0x7BA4, (u32) temp_s2_2->unk1);
                }
                var_s2_4 = var_s2_3 + 2;
                if (temp_s1_3 & 0x10) {
                    sceInetPrintf(saved_reg_gp - 0x7B9C);
                }
                temp_v1_13 = temp_s1_3 & 0xF;
                switch (temp_v1_13) {               // switch 6; irregular
                case 11:                            // switch 6
                    sceInetPrintf(saved_reg_gp - 0x7B94);
                    var_v0 = temp_s1_3 & 0x20;
                    break;
                case 15:                            // switch 6
                    sceInetPrintf(saved_reg_gp - 0x7B90);
                    var_v0 = temp_s1_3 & 0x20;
                    break;
                default:                            // switch 6
                    var_v0_2 = temp_s1_3 & 2;
                    if (temp_s1_3 & 1) {
                        temp_v0_13 = var_s2_3->unk2;
                        var_s0_10 = temp_v0_13 << 8;
                        if (temp_v0_13 != 0) {
                            var_s2_4 += 1;
                        } else {
                            var_s2_4 += 3;
                            temp_v0_14 = var_s2_4->unk-1;
                            var_s0_10 = (temp_v0_14 << 8) | (((temp_v0_14 >> 8) | var_s2_4->unk-2) & 0xFF);
                        }
                        temp_v0_15 = var_s0_10 & 0xFFFF;
                        sceInetPrintf(saved_reg_gp - 0x7B8C, ((temp_v0_15 << 8) & 0xFF00) | (temp_v0_15 >> 8));
                        var_v0_2 = temp_s1_3 & 2;
                    }
                    var_v0_3 = temp_s1_3 & 4;
                    if (var_v0_2 != 0) {
                        temp_v0_16 = *var_s2_4;
                        var_s0_11 = temp_v0_16 << 8;
                        if (temp_v0_16 != 0) {
                            var_s2_4 += 1;
                        } else {
                            var_s2_4 += 3;
                            temp_v0_17 = var_s2_4->unk-1;
                            var_s0_11 = (temp_v0_17 << 8) | (((temp_v0_17 >> 8) | var_s2_4->unk-2) & 0xFF);
                        }
                        temp_v0_18 = var_s0_11 & 0xFFFF;
                        sceInetPrintf(saved_reg_gp - 0x7B84, (u32) (s16) ((temp_v0_18 << 8) | (temp_v0_18 >> 8)));
                        var_v0_3 = temp_s1_3 & 4;
                    }
                    var_v0_4 = temp_s1_3 & 8;
                    if (var_v0_3 != 0) {
                        temp_v0_19 = *var_s2_4;
                        var_s0_12 = temp_v0_19 << 8;
                        if (temp_v0_19 != 0) {
                            var_s2_4 += 1;
                        } else {
                            var_s2_4 += 3;
                            temp_v0_20 = var_s2_4->unk-1;
                            var_s0_12 = (temp_v0_20 << 8) | (((temp_v0_20 >> 8) | var_s2_4->unk-2) & 0xFF);
                        }
                        temp_v0_21 = var_s0_12 & 0xFFFF;
                        sceInetPrintf(saved_reg_gp - 0x7B7C, ((temp_v0_21 << 8) & 0xFF00) | (temp_v0_21 >> 8));
                        var_v0_4 = temp_s1_3 & 8;
                    }
                    var_v0 = temp_s1_3 & 0x20;
                    if (var_v0_4 != 0) {
                        temp_v0_22 = *var_s2_4;
                        var_s0_13 = temp_v0_22 << 8;
                        if (temp_v0_22 != 0) {
                            var_s2_4 += 1;
                        } else {
                            var_s2_4 += 3;
                            temp_v0_23 = var_s2_4->unk-1;
                            var_s0_13 = (temp_v0_23 << 8) | (((temp_v0_23 >> 8) | var_s2_4->unk-2) & 0xFF);
                        }
                        temp_v0_24 = var_s0_13 & 0xFFFF;
                        sceInetPrintf(saved_reg_gp - 0x7B74, ((temp_v0_24 << 8) & 0xFF00) | (temp_v0_24 >> 8));
                        var_v0 = temp_s1_3 & 0x20;
                    }
                    break;
                }
                var_s1_7 = 0;
                if (var_v0 != 0) {
                    temp_v0_25 = *var_s2_4;
                    if (temp_v0_25 != 0) {
                        var_s2_4 += 1;
                        var_s0_14 = temp_v0_25 << 8;
                    } else {
                        var_s2_4 += 3;
                        temp_v0_26 = var_s2_4->unk-1;
                        var_s0_14 = (temp_v0_26 << 8) | (((temp_v0_26 >> 8) | var_s2_4->unk-2) & 0xFF);
                    }
                    temp_v0_27 = var_s0_14 & 0xFFFF;
                    sceInetPrintf(saved_reg_gp - 0x7B6C, (u32) (s16) ((temp_v0_27 << 8) | (temp_v0_27 >> 8)));
                    var_s1_7 = 0;
                }
                var_s0_15 = arg2;
                if (arg2 != NULL) {
                    do {
                        temp_v0_28 = var_s0_15->unk14;
                        temp_v1_14 = var_s0_15->unk10;
                        var_s0_15 = var_s0_15->unk0;
                        var_s1_7 += temp_v0_28 - temp_v1_14;
                    } while (var_s0_15 != NULL);
                }
                sceInetPrintf(saved_reg_gp - 0x7B64, var_s1_7 - (var_s2_4 - arg2->unk10));
                if (temp_fp != 0) {
                    var_s1_8 = 0;
                    sceInetPrintf(saved_reg_gp - 0x7E8C);
loop_138:
                    temp_v1_15 = arg2->unk10 + var_s1_8;
                    if ((u32) temp_v1_15 < (u32) arg2->unk14) {
                        var_s1_8 += 1;
                        sceInetPrintf(saved_reg_gp - 0x7B60, (u32) *temp_v1_15);
                        if (var_s1_8 < 0x20) {
                            goto loop_138;
                        }
                        goto block_317;
                    }
                }
            }
        } else if (arg1 != 0xC023) {
            if (arg1 <= 0xC023) {
                var_s1 = 0;
                if (arg1 != 0xC021) {
                    goto block_312;
                }
                temp_a0_2 = arg2->unk10;
                if ((arg2->unk14 - temp_a0_2) >= 4) {
                    temp_s0_3 = temp_a0_2->unk0;
                    func_0F2EC((u32) temp_s0_3);
                    sceInetPrintf(saved_reg_gp - 0x7C40, (u32) arg2->unk10->unk1);
                    temp_a0_3 = arg2->unk10;
                    var_s4 = ((temp_a0_3->unk2 << 8) | temp_a0_3->unk3) - 4;
                    if ((var_s4 >= 0) && (((arg2->unk14 - temp_a0_3) - 4) >= var_s4)) {
                        switch (temp_s0_3) {        // switch 1
                        case 1:                     // switch 1
                        case 2:                     // switch 1
                        case 3:                     // switch 1
                        case 4:                     // switch 1
                            var_s2_5 = arg2->unk10 + 4;
                            if (var_s4 > 0) {
loop_22:
                                var_a2_2 = var_s2_5->unk1;
                                if ((var_s4 >= (s32) var_a2_2) && (var_a2_2 >= 2U)) {
                                    temp_a1_9 = var_s2_5->unk0;
                                    switch (temp_a1_9) { // switch 2
                                    case 1:         // switch 2
                                        var_a0_5 = "mru=%4d ";
                                        var_v0_5 = var_s2_5->unk3;
                                        var_a1_4 = var_s2_5->unk2 << 8;
block_46:
                                        sceInetPrintf(var_a0_5, var_a1_4 | var_v0_5, (void *) var_a2_2);
                                        break;
                                    case 2:         // switch 2
                                        temp_a1_10 = var_s2_5 + 2;
                                        temp_a1_11 = (var_s2_5->unk2 << 0x18) | (temp_a1_10->unk1 << 0x10) | (temp_a1_10->unk2 << 8) | temp_a1_10->unk3;
                                        if (temp_a1_11 != 0) {
                                            sceInetPrintf("accm=%08x ", temp_a1_11, (void *) var_a2_2);
                                        } else {
                                            sceInetPrintf(saved_reg_gp - 0x7C38, temp_a1_11, (void *) var_a2_2);
                                        }
                                        break;
                                    case 3:         // switch 2
                                        sceInetPrintf(saved_reg_gp - 0x7C30, (u32) temp_a1_9, (void *) var_a2_2);
                                        temp_s0_4 = (var_s2_5->unk2 << 8) | var_s2_5->unk3;
                                        temp_v1_16 = temp_s0_4 & 0xFFFF;
                                        switch (temp_v1_16) { // switch 3; irregular
                                        case 0xC023: // switch 3
                                            sceInetPrintf(saved_reg_gp - 0x7E10);
                                            break;
                                        case 0xC223: // switch 3
                                            sceInetPrintf(saved_reg_gp - 0x7E00);
                                            temp_v1_17 = var_s2_5->unk4;
                                            switch (temp_v1_17) { // switch 4; irregular
                                            case 0x5: // switch 4
                                                sceInetPrintf(saved_reg_gp - 0x7C28);
                                                break;
                                            case 0x80: // switch 4
                                                sceInetPrintf(saved_reg_gp - 0x7C20);
                                                break;
                                            case 0x81: // switch 4
                                                sceInetPrintf("(MS-V2) ");
                                                break;
                                            default: // switch 4
                                                sceInetPrintf(saved_reg_gp - 0x7C18, (u32) var_s2_5->unk4);
                                                break;
                                            }
                                            break;
                                        default:    // switch 3
                                            sceInetPrintf(saved_reg_gp - 0x7DF4, temp_s0_4);
                                            break;
                                        }
                                        break;
                                    case 4:         // switch 2
                                        sceInetPrintf("quality=", (u32) temp_a1_9, (void *) var_a2_2);
                                        temp_a1_12 = (var_s2_5->unk2 << 8) | var_s2_5->unk3;
                                        if (temp_a1_12 == 0xC025) {
                                            sceInetPrintf("LQR[%d] ", var_s2_5->unk1 - 4);
                                        } else {
                                            sceInetPrintf(saved_reg_gp - 0x7DF4, temp_a1_12);
                                        }
                                        break;
                                    case 5:         // switch 2
                                        var_a0_5 = "magic=%08x ";
                                        var_a2_2 = (u8) (var_s2_5 + 2);
                                        var_v0_5 = var_a2_2->unk3;
                                        var_a1_4 = (var_s2_5->unk2 << 0x18) | (var_a2_2->unk1 << 0x10) | (var_a2_2->unk2 << 8);
                                        goto block_46;
                                    case 6:         // switch 2
                                        sceInetPrintf("reserved[%d] ", var_s2_5->unk1 - 2, (void *) var_a2_2);
                                        break;
                                    case 7:         // switch 2
                                        sceInetPrintf(saved_reg_gp - 0x7C10, (u32) temp_a1_9, (void *) var_a2_2);
                                        break;
                                    case 8:         // switch 2
                                        sceInetPrintf(saved_reg_gp - 0x7C08, (u32) temp_a1_9, (void *) var_a2_2);
                                        break;
                                    case 9:         // switch 2
                                        sceInetPrintf(saved_reg_gp - 0x7C00, (u32) temp_a1_9, (void *) var_a2_2);
                                        temp_s1_4 = (var_s2_5->unk2 << 8) | var_s2_5->unk3;
                                        temp_s3 = temp_s1_4 & 1;
                                        if (temp_s3 != 0) {
                                            sceInetPrintf(saved_reg_gp - 0x7BF8);
                                        }
                                        var_v0_6 = temp_s1_4 & 4;
                                        if (temp_s1_4 & 2) {
                                            if (temp_s3 != 0) {
                                                sceInetPrintf(saved_reg_gp - 0x7BF0);
                                            }
                                            sceInetPrintf("FCSALT16");
                                            var_v0_6 = temp_s1_4 & 4;
                                        }
                                        if (var_v0_6 != 0) {
                                            if (temp_s1_4 & 3) {
                                                sceInetPrintf(saved_reg_gp - 0x7BF0);
                                            }
                                            sceInetPrintf("FCSALT32");
                                        }
                                        break;
                                    default:        // switch 2
                                        sceInetPrintf(saved_reg_gp - 0x7BEC, (u32) temp_a1_9, var_a2_2 - 2);
                                        break;
                                    }
                                    temp_v0_29 = var_s2_5->unk1;
                                    var_s4 -= temp_v0_29;
                                    var_s2_5 += temp_v0_29;
                                    if (var_s4 <= 0) {

                                    } else {
                                        goto loop_22;
                                    }
                                }
                            }
                            break;
                        case 9:                     // switch 1
                        case 10:                    // switch 1
                        case 11:                    // switch 1
                            if (var_s4 >= 4) {
                                temp_v0_30 = arg2->unk10;
                                temp_a3 = temp_v0_30 + 4;
                                sceInetPrintf("[%d] magic=0x%x", (u32) var_s4, (void *) ((temp_v0_30->unk4 << 0x18) | (temp_a3->unk1 << 0x10) | (temp_a3->unk2 << 8) | temp_a3->unk3), temp_a3);
                            }
                            break;
                        }
                    }
                }
            } else if (arg1 != 0xC025) {
                var_s1 = 0;
                if (arg1 != 0xC223) {
                    goto block_312;
                }
                temp_v1_18 = arg2->unk10;
                if ((arg2->unk14 - temp_v1_18) >= 4) {
                    temp_s0_5 = temp_v1_18->unk0;
                    temp_s4_2 = (temp_v1_18->unk2 << 8) | temp_v1_18->unk3;
                    if (temp_s0_5 != 2) {
                        if ((s32) temp_s0_5 < 3) {
                            if (temp_s0_5 != 1) {
                                var_s4_2 = temp_s4_2 - 4;
                            } else {
                                var_a0_6 = "CHALLENGE-%d ";
                                goto block_261;
                            }
                        } else if (temp_s0_5 != 3) {
                            if (temp_s0_5 != 4) {
                                var_s4_2 = temp_s4_2 - 4;
                            } else {
                                var_a0_6 = "FAILURE-%d ";
                                goto block_261;
                            }
                        } else {
                            var_a0_6 = "SUCCESS-%d ";
                            goto block_261;
                        }
                    } else {
                        var_a0_6 = "RESPONSE-%d ";
block_261:
                        var_s4_2 = temp_s4_2 - 4;
                        sceInetPrintf(var_a0_6, (u32) temp_v1_18->unk1);
                    }
                    if (var_s4_2 >= 0) {
                        temp_a2_2 = arg2->unk10;
                        if (((arg2->unk14 - temp_a2_2) - 4) >= var_s4_2) {
                            var_s2_6 = temp_a2_2 + 4;
                            if (temp_s0_5 != 0) {
                                if ((s32) temp_s0_5 >= 3) {
                                    if ((s32) temp_s0_5 < 5) {
                                        if (var_s4_2 > 0) {
                                            var_s0_16 = 0;
                                            sceInetPrintf(saved_reg_gp - 0x7AD4);
                                            if (var_s4_2 > 0) {
                                                do {
                                                    temp_a0_4 = *var_s2_6;
                                                    var_s2_6 += 1;
                                                    var_s0_16 += 1;
                                                    func_0EF70(temp_a0_4);
                                                } while (var_s0_16 < var_s4_2);
                                            }
                                            var_a0_7 = saved_reg_gp - 0x7AD4;
                                            goto block_319;
                                        }
                                    }
                                } else if (arg3 & 0x10) {
                                    temp_s1_5 = temp_a2_2->unk4;
                                    var_s2_7 = temp_a2_2 + 5;
                                    if (((s32) temp_s1_5 > 0) && (var_s4_2 >= (temp_s1_5 + 1))) {
                                        var_s0_17 = 0;
                                        if (temp_s1_5 != 0) {
                                            do {
                                                temp_a1_13 = *var_s2_7;
                                                var_s2_7 += 1;
                                                var_s0_17 += 1;
                                                sceInetPrintf(saved_reg_gp - 0x7E88, (u32) temp_a1_13);
                                            } while (var_s0_17 < (s32) temp_s1_5);
                                        }
                                        temp_s0_6 = (var_s4_2 - 1) - temp_s1_5;
                                        if (temp_s0_6 > 0) {
                                            var_s1_9 = 0;
                                            sceInetPrintf(saved_reg_gp - 0x7AD0);
                                            if (temp_s0_6 > 0) {
                                                do {
                                                    temp_a0_5 = *var_s2_7;
                                                    var_s2_7 += 1;
                                                    var_s1_9 += 1;
                                                    func_0EF70(temp_a0_5);
                                                } while (var_s1_9 < temp_s0_6);
                                            }
                                            var_a0_7 = saved_reg_gp - 0x7AD4;
                                            goto block_319;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                var_s1 = 0;
block_312:
                var_s0_18 = arg2;
                if (arg2 != NULL) {
                    do {
                        temp_v0_31 = var_s0_18->unk14;
                        temp_v1_19 = var_s0_18->unk10;
                        var_s0_18 = var_s0_18->unk0;
                        var_s1 += temp_v0_31 - temp_v1_19;
                    } while (var_s0_18 != NULL);
                }
                sceInetPrintf(saved_reg_gp - 0x7B64, var_s1);
                var_s1_8 = 0;
loop_315:
                temp_v1_20 = arg2->unk10 + var_s1_8;
                if ((u32) temp_v1_20 < (u32) arg2->unk14) {
                    var_s1_8 += 1;
                    sceInetPrintf(saved_reg_gp - 0x7B60, (u32) *temp_v1_20);
                    if (var_s1_8 >= 0x10) {
block_317:
                        if ((u32) (arg2->unk10 + var_s1_8) < (u32) arg2->unk14) {
                            var_a0_7 = saved_reg_gp - 0x7B58;
                            goto block_319;
                        }
                    } else {
                        goto loop_315;
                    }
                }
            }
        } else {
            temp_v1_21 = arg2->unk10;
            if ((arg2->unk14 - temp_v1_21) >= 4) {
                temp_s0_7 = temp_v1_21->unk0;
                temp_s4_3 = (temp_v1_21->unk2 << 8) | temp_v1_21->unk3;
                if (temp_s0_7 != 2) {
                    if ((s32) temp_s0_7 < 3) {
                        if (temp_s0_7 != 1) {
                            var_s4_3 = temp_s4_3 - 4;
                        } else {
                            var_a0_8 = "AUTHREQ-%d ";
                            goto block_236;
                        }
                    } else if (temp_s0_7 != 3) {
                        var_s4_3 = temp_s4_3 - 4;
                    } else {
                        var_a0_8 = "AUTHNCK-%d ";
                        goto block_236;
                    }
                } else {
                    var_a0_8 = "AUTHACK-%d ";
block_236:
                    var_s4_3 = temp_s4_3 - 4;
                    sceInetPrintf(var_a0_8, (u32) temp_v1_21->unk1);
                }
                if (var_s4_3 >= 0) {
                    temp_a1_14 = arg2->unk10;
                    if ((((arg2->unk14 - temp_a1_14) - 4) >= var_s4_3) && (arg3 & 0x10)) {
                        temp_s1_6 = temp_a1_14->unk4;
                        var_s2_8 = temp_a1_14 + 5;
                        if (((s32) temp_s1_6 > 0) && (var_s4_3 >= (temp_s1_6 + 1))) {
                            var_s0_19 = 0;
                            sceInetPrintf(saved_reg_gp - 0x7AD4, (u32) temp_a1_14);
                            if (temp_s1_6 != 0) {
                                do {
                                    temp_a0_6 = *var_s2_8;
                                    var_s2_8 += 1;
                                    var_s0_19 += 1;
                                    func_0EF70(temp_a0_6);
                                } while (var_s0_19 < (s32) temp_s1_6);
                            }
                            sceInetPrintf(saved_reg_gp - 0x7AD4);
                            temp_s0_8 = *var_s2_8;
                            var_s2_9 = var_s2_8 + 1;
                            if (((s32) temp_s0_8 > 0) && (var_s4_3 >= (temp_s1_6 + temp_s0_8 + 2))) {
                                var_s1_10 = 0;
                                sceInetPrintf(saved_reg_gp - 0x7AD0);
                                if (temp_s0_8 != 0) {
                                    do {
                                        temp_a0_7 = *var_s2_9;
                                        var_s2_9 += 1;
                                        var_s1_10 += 1;
                                        func_0EF70(temp_a0_7);
                                    } while (var_s1_10 < (s32) temp_s0_8);
                                }
                                var_a0_7 = saved_reg_gp - 0x7AD4;
block_319:
                                sceInetPrintf(var_a0_7);
                            }
                        }
                    }
                }
            }
        }
    } else {
        temp_a0_8 = arg2->unk10;
        if ((arg2->unk14 - temp_a0_8) >= 4) {
            temp_s0_9 = temp_a0_8->unk0;
            func_0F2EC((u32) temp_s0_9);
            sceInetPrintf(saved_reg_gp - 0x7C40, (u32) arg2->unk10->unk1);
            temp_a0_9 = arg2->unk10;
            var_s4 = ((temp_a0_9->unk2 << 8) | temp_a0_9->unk3) - 4;
            if ((var_s4 > 0) && (((arg2->unk14 - temp_a0_9) - 4) >= var_s4)) {
                switch (temp_s0_9) {                // switch 10
                case 1:                             // switch 10
                case 2:                             // switch 10
                case 3:                             // switch 10
                case 4:                             // switch 10
                    var_s2_10 = arg2->unk10 + 4;
                    if (var_s4 > 0) {
loop_288:
                        temp_v1_22 = var_s2_10->unk1;
                        if ((var_s4 >= (s32) temp_v1_22) && (temp_v1_22 >= 2U)) {
                            temp_v1_23 = var_s2_10->unk0;
                            switch (temp_v1_23) {   // switch 11
                            case 0:                 // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7ACC);
                                break;
                            case 1:                 // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7AC4);
                                break;
                            case 2:                 // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7ABC);
                                break;
                            case 3:                 // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7AB4);
                                break;
                            case 16:                // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7AAC);
                                break;
                            case 17:                // switch 11
                                sceInetPrintf("LZS(hc=%d cm=%d) ", (var_s2_10->unk2 << 8) | var_s2_10->unk3, (void *) var_s2_10->unk4);
                                break;
                            case 18:                // switch 11
                                var_a0_9 = "MSPPC(bits=0x%08x) ";
                                temp_a2_3 = var_s2_10 + 2;
                                var_a1_5 = (var_s2_10->unk2 << 0x18) | (temp_a2_3->unk1 << 0x10) | (temp_a2_3->unk2 << 8) | temp_a2_3->unk3;
block_307:
                                sceInetPrintf(var_a0_9, (u32) var_a1_5);
                                break;
                            case 19:                // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7AA4);
                                break;
                            case 20:                // switch 11
                                sceInetPrintf("V.42bis ");
                                break;
                            case 21:                // switch 11
                                var_a0_9 = "BSDLZW(dict=%d) ";
                                var_a1_5 = var_s2_10->unk2 & 0x1F;
                                goto block_307;
                            case 23:                // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7A9C);
                                break;
                            case 24:                // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7A94);
                                break;
                            case 25:                // switch 11
                                sceInetPrintf(saved_reg_gp - 0x7A8C);
                                break;
                            case 26:                // switch 11
                                temp_a2_4 = var_s2_10->unk2;
                                sceInetPrintf("Deflate(win=%d, mtd=%d) ", temp_a2_4 >> 4, (void *) (temp_a2_4 & 0xF));
                                break;
                            default:                // switch 11
                                var_a1_5 = var_s2_10->unk0;
                                var_a0_9 = "unknown algorithm %d ";
                                goto block_307;
                            }
                            temp_v0_32 = var_s2_10->unk1;
                            var_s4 -= temp_v0_32;
                            var_s2_10 += temp_v0_32;
                            if (var_s4 <= 0) {

                            } else {
                                goto loop_288;
                            }
                        }
                    }
                    break;
                case 5:                             // switch 10
                case 6:                             // switch 10
                case 7:                             // switch 10
                case 8:                             // switch 10
                case 9:                             // switch 10
                case 10:                            // switch 10
                case 11:                            // switch 10
                case 14:                            // switch 10
                case 15:                            // switch 10
                case 5:                             // switch 1
                case 6:                             // switch 1
                case 7:                             // switch 1
                case 8:                             // switch 1
block_310:
                    sceInetPrintf(saved_reg_gp - 0x7BE4, (u32) var_s4);
                    break;
                }
            }
        }
    }
    sceInetPrintf(saved_reg_gp - 0x7E8C);
}

/* 0x11404, 280 bytes */
void func_11404(u32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;

    if (arg0 & 0x10000) {
        sceInetPrintf(saved_reg_gp - 0x7A58);
    }
    if (arg0 & 0x20000) {
        sceInetPrintf(saved_reg_gp - 0x7A50);
    }
    var_v0 = arg0 & 1;
    if (arg0 & 0x40000) {
        sceInetPrintf(saved_reg_gp - 0x7A48);
        var_v0 = arg0 & 1;
    }
    var_v0_2 = arg0 & 2;
    if (var_v0 != 0) {
        sceInetPrintf("StartDone ");
        var_v0_2 = arg0 & 2;
    }
    var_v0_3 = arg0 & 0x10;
    if (var_v0_2 != 0) {
        sceInetPrintf("PlugOut ");
        var_v0_3 = arg0 & 0x10;
    }
    var_v0_4 = arg0 & 0x20;
    if (var_v0_3 != 0) {
        sceInetPrintf("Connect ");
        var_v0_4 = arg0 & 0x20;
    }
    var_v0_5 = arg0 & 0x40;
    if (var_v0_4 != 0) {
        sceInetPrintf("Disconnect ");
        var_v0_5 = arg0 & 0x40;
    }
    var_v0_6 = arg0 & 0x100;
    if (var_v0_5 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7A40);
        var_v0_6 = arg0 & 0x100;
    }
    var_v0_7 = arg0 & 0x200;
    if (var_v0_6 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7A38);
        var_v0_7 = arg0 & 0x200;
    }
    if (var_v0_7 != 0) {
        sceInetPrintf(saved_reg_gp - 0x7A30);
    }
}

/* 0x11520, 644 bytes */
void func_11520(void (*arg0)(?, s32)) {
    s32 sp10;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_s0;
    ? *var_s0_2;
    s32 temp_a2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s7;
    s32 var_v0;
    u8 *temp_a0;
    void *temp_s0;
    void *temp_s6;

    temp_s6 = arg0->unk1D8;
    var_s7 = 0x5DC;
    if ((temp_s6->unk34 & 0xFF00) == 0x100) {
        var_s7 = 0x5D4;
    }
    temp_s0 = arg0 + 0x20;
    if (arg0->unk674 != NULL) {
        temp_v0 = func_0D5D8(temp_s0, var_s7 | 2);
        if (temp_v0 == NULL) {
            if (arg0->unk18 & 2) {
                sceInetPrintf("%s - no space\n", (u32) "dll_output_over_ether");
            }
        } else {
            SetEventFlag(arg0->unkC, 0x80000U);
            if (arg0->unk674 != NULL) {
                do {
                    func_0D300(&sp10);
                    temp_v0_2 = *arg0->unk674;
                    arg0->unk674 = temp_v0_2;
                    if (temp_v0_2 != NULL) {
                        temp_v0_2->unk4 = 0;
                    } else {
                        arg0->unk678 = 0;
                    }
                    var_s1 = 0;
                    func_0D320(sp10);
                    var_s0 = arg0->unk674->unkC;
                    var_v0 = var_s7 + 2;
                    if (var_s0 != NULL) {
                        do {
                            temp_v0_3 = var_s0->unk14;
                            temp_v1 = var_s0->unk10;
                            var_s0 = var_s0->unk0;
                            var_s1 += temp_v0_3 - temp_v1;
                        } while (var_s0 != NULL);
                        var_v0 = var_s7 + 2;
                    }
                    if (var_v0 < var_s1) {
                        if (arg0->unk18 & 2) {
                            sceInetPrintf("%s - drop big packet (%d bytes)\n", (u32) "dll_output_over_ether", (void *) var_s1);
                        }
                    } else {
                        var_s0_2 = arg0->unk674->unkC;
                        if (var_s0_2 != NULL) {
                            do {
                                temp_a0 = var_s0_2->unk10;
                                temp_a2 = var_s0_2->unk14 - temp_a0;
                                if (temp_a2 > 0) {
                                    func_0B190(temp_a0, temp_v0->unk14, temp_a2);
                                    temp_v0->unk14 = &temp_v0->unk14[var_s0_2->unk14 - var_s0_2->unk10];
                                }
                                var_s0_2 = var_s0_2->unk0;
                            } while (var_s0_2 != NULL);
                        }
                        if ((temp_s6->unk54(temp_s6->unk38, temp_v0->unk10, var_s1) < var_s1) && (arg0->unk18 & 2)) {
                            sceInetPrintf("%s - i/o error\n", (u32) "dll_output_over_ether");
                        }
                        arg0->unk1DC = (s32) (arg0->unk1DC + 1);
                        func_0D610(temp_s0, arg0->unk674->unkC);
                        if (arg0->unk674 != NULL) {
                            sceInetFreeMem(temp_s0, arg0->unk674);
                        }
                        temp_v0->unk14 = (u8 *) temp_v0->unk10;
                    }
                } while (arg0->unk674 != NULL);
            }
            func_0D610(arg0 + 0x20, temp_v0);
        }
    }
}

/* 0x117a4, 8 bytes */
void func_117A4(void) {

}

/* 0x117ac, 288 bytes */
s32 func_117AC(void (*arg0)(?, s32)) {
    ? *temp_v0_2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    u8 temp_s3;
    void *temp_s1;
    void *temp_s4;

    temp_s1 = arg0->unk1D8;
    var_a1 = 0x5DC;
    if ((temp_s1->unk34 & 0xFF00) == 0x100) {
        var_a1 = 0x5D4;
    }
    temp_s4 = arg0 + 0x20;
    temp_s3 = var_a1 + 2;
    temp_v0_2 = func_0D5D8(temp_s4, temp_s3);
    if (temp_v0_2 == NULL) {
        var_v0 = -1;
        if (arg0->unk18 & 2) {
            sceInetPrintf("%s - no space\n", (u32) &D_12E7C);
            return -1;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
    arg0->unk1C = (s32) (arg0->unk1C | 2);
    temp_v0 = temp_s1->unk50(temp_s1->unk38, temp_v0_2->unk14, temp_s3);
    if (temp_v0 > 0) {
        temp_v0_2->unk14 = (s32) (temp_v0_2->unk14 + temp_v0);
        func_032D0(arg0, temp_v0_2);
        return temp_v0;
    }
    arg0->unk1C = (s32) (arg0->unk1C & ~2);
    func_0D610(temp_s4, temp_v0_2);
    var_v0 = temp_v0;
    return var_v0;
}

/* 0x118cc, 56 bytes */
void func_118CC(void (*arg0)(?, s32)) {
    s32 temp_v0;

loop_1:
    temp_v0 = func_117AC(arg0);
    if (temp_v0 >= 0) {
        if (temp_v0 > 0) {
            goto loop_1;
        }
    }
}

/* 0x11988, 8 bytes, modem export 1, modem export 2, modem export 3 */
void func_11988(void) {

}
