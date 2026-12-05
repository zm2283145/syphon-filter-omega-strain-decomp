/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Main: 7 files, 004536B0-00453E20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004536B0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S4536B0 { char pad[0x255C]; int mode; } S4536B0;
extern unsigned char D_00585FB8;
extern int SFOLobby_Poll(S4536B0*, int, int, int);
extern void SFOLobby_ConfigScreenIntel(S4536B0*);
extern void SFOLobby_ServerScreenIntel(S4536B0*);
extern void SFOLobby_AccountScreenIntel(S4536B0*);
extern void SFOLobby_LobbyScreenIntel(S4536B0*);
extern void SFOLobby_ContactScreenIntel(S4536B0*);
extern void SFOLobby_CellScreenIntel(S4536B0*);
extern void SFOLobby_MissionScreenIntel(S4536B0*);
extern void SFOLobby_GameIntel(S4536B0*);
void SFOLobby_Intel(S4536B0* s) {
    if (D_00585FB8) return;
    D_00585FB8 = 1;
    if (s->mode != 0 && s->mode != 1) {
        if (!SFOLobby_Poll(s, 0, 0, 0)) {
            D_00585FB8 = 0;
            return;
        }
    }
    switch (s->mode) {
    case 1: SFOLobby_ConfigScreenIntel(s); break;
    case 2: SFOLobby_ServerScreenIntel(s); break;
    case 3: SFOLobby_AccountScreenIntel(s); break;
    case 5: SFOLobby_LobbyScreenIntel(s); break;
    case 6: SFOLobby_ContactScreenIntel(s); break;
    case 7: SFOLobby_CellScreenIntel(s); break;
    case 4: SFOLobby_MissionScreenIntel(s); break;
    case 10: SFOLobby_GameIntel(s); break;
    }
    D_00585FB8 = 0;
}
static inline void merge_flush_func_004536B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004536B0 */

/* merge_units: begin func_004537D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between SFOLobby_Main.cc (ends 0x004534A0) and GuiSubTitleDisplay.cc;
 * probably part of SFOLobby_Main.cc.
 */

#include "loose05_types.h"

extern int memset(void* dst, int value, int size); /* memset */

/* Resets the lobby object: clears the session block and the handles. */
int SFOLobby_ResetConnectionFlags(SFOLobby* self) {
    int ret;

    ret = memset(self->sessionBlock, 0, 0x950);
    self->state = 0;
    self->connHandle = -1;
    self->gotConnect = 0;
    self->gotLogin = 0;
    self->gotReply194 = 0;
    self->gotReply198 = 0;
    self->gotReply19C = 0;
    self->gotReply1A0 = 0;
    self->gotReply1A4 = 0;
    self->gotReply1A8 = 0;
    self->gotReply1AC = 0;
    self->gotReply1B0 = 0;
    self->gotReply1B4 = 0;
    self->gotReply1B8 = 0;
    self->gotReply1BC = 0;
    self->gotReply1C0 = 0;
    self->gotAccountId = 0;
    self->gotAccountInfo = 0;
    self->gotReply1D0 = 0;
    self->gotReply1F8 = 0;
    self->gotReply1FC = 0;
    self->gotReply200 = 0;
    self->gotMyIp = 0;
    self->gotReply208 = 0;
    self->gotReply210 = 0;
    self->unk2660 = 0;
    self->list8CTime = 0;
    self->listA8Time = 0;
    self->accountName[0] = 0;
    self->accountId = -1;
    self->unk2484 = -1;
    self->busy = 0;
    self->unk2578 = 0;
    self->dnasArg = 0;
    self->dnasData[0] = 0;
    self->dnasDataLen = 0;
    self->loginReply.accountId = -1;
    self->reply314.id = -1;
    self->accountIdReply.accountId = -1;
    self->unkBEC = -1;
    self->buddyListReply.accountId = -1;
    self->unkD14 = -1;
    self->unkD3C = -1;
    self->unkE84 = -1;
    self->unkEAC = -1;
    self->unk126C = -1;
    self->unk13B0 = -1;
    self->unk13B4 = -1;
    self->unk14F8 = -1;
    return ret;
}
static inline void merge_flush_func_004537D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004537D0 */

/* merge_units: begin func_004538D0 */
#pragma push /* merge_units */
typedef struct S4538D0 { char p0[0x23D8]; int h[11]; } S4538D0;
extern void SFOLobbyList_ClearAndCompactList(int h);
extern void SFOLobbyList_FreeList(void* p);
static inline void Release4538D0(int* h) { int t = *h; if (t != 0) SFOLobbyList_ClearAndCompactList(t); *h = 0; }
#pragma push
#pragma opt_common_subs off
void SFOLobby_FreeLists(S4538D0* s)
{
    char* b = (char*)s;
    Release4538D0(&s->h[0]); Release4538D0(&s->h[1]); Release4538D0(&s->h[2]); Release4538D0(&s->h[3]);
    Release4538D0(&s->h[4]); Release4538D0(&s->h[5]); Release4538D0(&s->h[6]); Release4538D0(&s->h[7]);
    Release4538D0(&s->h[8]); Release4538D0(&s->h[9]); Release4538D0(&s->h[10]);
    SFOLobbyList_FreeList(b + 0x70);
    SFOLobbyList_FreeList(b + 0xFC);
    SFOLobbyList_FreeList(b + 0x118);
    SFOLobbyList_FreeList(b + 0x8C);
    SFOLobbyList_FreeList(b + 0xA8);
    SFOLobbyList_FreeList(b + 0xC4);
    SFOLobbyList_FreeList(b + 0xE0);
    SFOLobbyList_FreeList(b + 0x134);
    SFOLobbyList_FreeList(b + 0x150);
    SFOLobbyList_FreeList(b);
}
#pragma pop
static inline void merge_flush_func_004538D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004538D0 */

/* merge_units: begin func_00453A50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after SFOLobby_Main.cc (ends 0x004534A0); probably part of it.
 */


#if 0 /* merge_units */
extern int SFOLobbyList_AllocList(LobbyRecord1C* pool, int count, int grow, int elemSize);
#endif /* merge_units */
int SFOLobbyList_AllocList(void*, int, int, int); /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) (SFOLobbyList_AllocList((void *)(a0), (a1), (a2), (a3))) /* merge_units */


/* Sets up the lobby's record pools (count, growth, element size). */
int SFOLobby_InitLists(SFOLobby* self) {
    SFOLobbyList_AllocList(&self->pool70, 32, 32, 276);
    SFOLobbyList_AllocList(&self->accountCache, 512, 0, 320);
    SFOLobbyList_AllocList(&self->pool118, 1024, 512, 44);
    SFOLobbyList_AllocList(&self->poolC4, 64, 32, 80);
    SFOLobbyList_AllocList(&self->buddyList, 64, 32, 80);
    SFOLobbyList_AllocList(&self->pool134, 64, 32, 80);
    return SFOLobbyList_AllocList(&self->pool150, 64, 32, 80);
}
#undef SFOLobbyList_AllocList /* merge_units */
static inline void merge_flush_func_00453A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00453A50 */

/* merge_units: begin func_00453B00 */
#pragma push /* merge_units */
typedef struct S453B00 {
    char p0[0x1C]; char f1C[0x1C]; char f38[0x1C]; char f54[0x1C];
    char p70[0x180 - 0x70]; int f180;
    char p184[0x1EA8 - 0x184]; int f1EA8;
    char p1EAC[0x23DC - 0x1EAC]; void* f23DC;
    char p23E0[0x2404 - 0x23E0]; void* f2404;
    char p2408[0x255C - 0x2408]; int f255C;
    char p2560[4];
    unsigned char err;
} S453B00;
extern void SFOMGCL_Shutdown(int);
extern void SFOLobby_MediusDisconnectMAS(S453B00*);
extern void MediusCloseBare(void);
extern void NetClose(void);
extern void SFOMGCL_Close_API(void);
#if 0 /* merge_units */
extern void SFOLobbyList_ClearAndCompactList(void*);
#endif /* merge_units */
#define SFOLobbyList_ClearAndCompactList(a0) (SFOLobbyList_ClearAndCompactList((int)(a0))) /* merge_units */


extern void SFOLobby_DownCtl(S453B00*);
extern void SFOLibInit_RequestEzNetConfig(int);
#if 0 /* merge_units */
extern void SFOLobby_FreeLists(S453B00*);
#endif /* merge_units */
#define SFOLobby_FreeLists(a0) (SFOLobby_FreeLists((S4538D0 *)(a0))) /* merge_units */


extern void SFOLobbyList_ClearList(void*);

void SFOLobby_Reset(S453B00* s, int full)
{
    if (s->f1EA8 > 0) {
        SFOMGCL_Shutdown(0);
        if (s->f180 > 0)
            SFOLobby_MediusDisconnectMAS(s);
        if (s->f180 > 0)
            SFOLobby_MediusDisconnectMAS(s);
        if (full) {
            MediusCloseBare();
            NetClose();
        }
        s->f1EA8 = 0;
        if (full)
            SFOMGCL_Close_API();
        if (s->f2404)
            SFOLobbyList_ClearAndCompactList(s->f2404);
        s->f2404 = 0;
        if (s->f23DC)
            SFOLobbyList_ClearAndCompactList(s->f23DC);
        s->f23DC = 0;
        s->f1EA8 = full ? 1 : -1;
    }
    if (full) {
        if (s->f1EA8) {
            if (s->f1EA8 == -1) {
                MediusCloseBare();
                SFOMGCL_Close_API();
                NetClose();
            }
            SFOLobby_DownCtl(s);
            s->f1EA8 = 0;
        }
        SFOLibInit_RequestEzNetConfig(0);
    }
    s->f180 = -1;
    SFOLobby_FreeLists(s);
    if (full) {
        SFOLobbyList_ClearList(s->f1C);
        SFOLobbyList_ClearList(s->f38);
        SFOLobbyList_ClearList(s->f54);
    }
    s->f255C = 0;
    s->err = 0;
}
#undef SFOLobbyList_ClearAndCompactList /* merge_units */
#undef SFOLobby_FreeLists /* merge_units */
static inline void merge_flush_func_00453B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00453B00 */

/* merge_units: begin SFOLobby_Main_453C70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int SFOLobby_ParseConfigFile();
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
/* Existing preceding declaration is used. */
int memcpy(char * , int, int);
/* Existing preceding declaration is used. */
extern char * D_00585E60;
extern signed char D_00585E68;
extern char D_00585E70;
extern char D_00585E90;

void SFOLobby_Init(char * arg0, int arg1, int arg2, int arg3, char * arg4, char * arg5) {
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x70), 0x20, 0x20, 0x114);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xFC), 0x200, 0, 0x140);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x118), 0x400, 0x200, 0x2C);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xC4), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0xE0), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x134), 0x40, 0x20, 0x50);
    SFOLobbyList_AllocList((LobbyRecord1C*)(arg0 + 0x150), 0x40, 0x20, 0x50);
    SFOLobbyList_ClearList(arg0 + 0x1C);
    SFOLobbyList_ClearList(arg0 + 0x38);
    SFOLobbyList_ClearList(arg0 + 0x54);
    SFOLobby_ResetConnectionFlags((SFOLobby*)arg0);
    F_(arg0, 0x240C, int) = 0;
    F_(arg0, 0x26A8, int) = 0;
    F_(arg0, 0x1EB0, int) = -1;
    F_(arg0, 0x2564, signed char) = 0;
    F_(arg0, 0x2660, int) = 0;
    SFOLobby_ParseConfigFile(arg0, arg3, arg4, 0);
    D_00585E60 = arg0;
    if (arg2 != 0) {
        memcpy(arg0 + 0x2488, arg2, 0xC4);
    }
    F_(arg0, 0x254C, int) = arg1;
    D_00585E68 = (signed char)(arg5);
    memset(&D_00585E90, 0, 0xFC);
    memset(&D_00585E70, 0, 0x18);
    if (F_(arg0, 0x1EA8, int) != 0) {
        SFOLobby_Reset((S453B00*)arg0, 1);
    }
    F_(arg0, 0x26A4, int) = 1;
}
static inline void merge_flush_SFOLobby_Main_453C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Main_453C70 */

/* merge_units: begin SFOLobby_Main_453E20 */
#pragma push /* merge_units */
/* Confirmed Main.cc constructor; Init grouped with preceding Main functions. */

#if 0 /* merge_units */
int memset(char*, int, int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
int SFOLobbyList_AllocList();
#endif /* merge_units */


typedef struct Slot { char pad[0x1A]; unsigned char flag; char pad1B; } Slot;
typedef struct Game {
    Slot slots[13];
    char state[0x1EA4 - 0x16C];   /* cleared block starts here */
    int mode;
    char pad1EA8[0x23B5 - 0x1EA8];
    char name[0x20];
    unsigned char active;
    char pad23D6[0x2414 - 0x23D6];
    int unk2414;
    char pad2418[0x26AC - 0x2418];
} Game;
#if 0 /* merge_units */
extern Game* D_00585E60;
#endif /* merge_units */
#define D_00585E60 (*(Game **)&D_00585E60) /* merge_units */


extern void SFOLobbyList_ctor(Slot* slot);
#if 0 /* merge_units */
extern void* memset(void* p, int c, unsigned int n);
#endif /* merge_units */
#define memset(a0, a1, a2) ((void *)memset((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void SFOLobbyList_AllocList(Slot* slot, int a, int b, int c);
#endif /* merge_units */
#define SFOLobbyList_AllocList(a0, a1, a2, a3) ((void)SFOLobbyList_AllocList((void *)(a0), (a1), (a2), (a3))) /* merge_units */


extern char* Libc_Strcpy(char* dst, const char* src);

/* Game state constructor: builds the slots, clears the data block and sets defaults. */
Game* SFOLobby_ctor(Game* self)
{
    SFOLobbyList_ctor(&self->slots[0]);
    SFOLobbyList_ctor(&self->slots[1]);
    SFOLobbyList_ctor(&self->slots[2]);
    SFOLobbyList_ctor(&self->slots[3]);
    SFOLobbyList_ctor(&self->slots[4]);
    SFOLobbyList_ctor(&self->slots[5]);
    SFOLobbyList_ctor(&self->slots[6]);
    SFOLobbyList_ctor(&self->slots[7]);
    SFOLobbyList_ctor(&self->slots[8]);
    SFOLobbyList_ctor(&self->slots[9]);
    SFOLobbyList_ctor(&self->slots[10]);
    SFOLobbyList_ctor(&self->slots[11]);
    SFOLobbyList_ctor(&self->slots[12]);
    D_00585E60 = self;
    memset(self->state, 0, (char*)(self + 1) - self->state);
    self->unk2414 = 0;
    self->mode = 8;
    self->active = 1;
    self->slots[1].flag = 1;
    SFOLobbyList_AllocList(&self->slots[1], 0x40, 0, 0xAC);
    SFOLobbyList_AllocList(&self->slots[2], 8, 0, 0x214);
    SFOLobbyList_AllocList(&self->slots[3], 0x10, 0, 9);
    Libc_Strcpy(self->name, "MediusLobby");
    return self;
}
#undef memset /* merge_units */
#undef D_00585E60 /* merge_units */
#undef memset /* merge_units */
#undef SFOLobbyList_AllocList /* merge_units */
static inline void merge_flush_SFOLobby_Main_453E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Main_453E20 */
