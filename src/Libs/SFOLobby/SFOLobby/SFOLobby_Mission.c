/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Mission: 5 files, 00442510-00442750
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00442510 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
typedef struct L442 { char pad[0x54]; char f54[4]; int n58; char pad2[0x1E54]; int f1eb0; char pad3[0x84]; int f1f38; char pad4[0x76C]; int f26a8; } L442;
extern int D_004976D0;
extern char D_004C0598[];
extern char D_004C05A0[];
#if 0 /* merge_units */
extern int SFOLobby_UsesNumberedChannels(L442*);
#endif /* merge_units */
int SFOLobby_UsesNumberedChannels(char*); /* merge_units */

extern int SFOLobbyList_GetSlot(char*, int);
extern int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
extern int SFOLobby_FindAndJoinChannel(L442*, char*);
#endif /* merge_units */
int SFOLobby_FindAndJoinChannel(char*, char*); /* merge_units */

#if 0 /* merge_units */
extern int SFOLobby_JoinMissionChannel(L442*, char*);
#endif /* merge_units */
int SFOLobby_JoinMissionChannel(char*, char*); /* merge_units */

extern void SFOLobby_FilterGameListByMyMission(L442*, int);
extern void SFOLobby_SetError(L442*, int, char*, int);
/* Joins the mission lobby channel for list slot idx and filters the game list by the current mission. */
int SFOLobby_CheckMissionLobby(L442* l, int idx) { extern int SFOLobby_UsesNumberedChannels(L442*); extern int SFOLobby_FindAndJoinChannel(L442*, char*); extern int SFOLobby_JoinMissionChannel(L442*, char*); /* merge_units */
    char buf[0x100];
    if (idx < 0 || !(idx < l->n58)) return 0;
    if (l->f26a8 != 2 || l->f1eb0 != idx || l->f1f38 != D_004976D0) {
        l->f26a8 = 0;
        l->f1eb0 = idx;
        if (SFOLobby_UsesNumberedChannels(l)) {
            sprintf(buf, D_004C0598, SFOLobbyList_GetSlot(l->f54, idx), l->f1f38);
            if (!SFOLobby_FindAndJoinChannel(l, buf)) return 0;
        } else {
            sprintf(buf, D_004C05A0, SFOLobbyList_GetSlot(l->f54, idx), l->f1f38);
            if (!SFOLobby_JoinMissionChannel(l, buf)) return 0;
        }
        SFOLobby_FilterGameListByMyMission(l, idx);
        D_004976D0 = l->f1f38;
        l->f26a8 = 2;
    }
    SFOLobby_SetError(l, 0, "SFOLobby_Mission.cc", REGION_KSEL(REGION_SEL(0x105, 0x109), 0x109));
    return 1;
}
static inline void merge_flush_func_00442510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00442510 */

/* merge_units: begin SFOLobby_AddMission */
#pragma push /* merge_units */
typedef struct Tmp16 {
    int a, b, c, d;
} Tmp16;

extern void Libc_Strcpy(Tmp16*);
extern void SFOLobbyList_Append(void*, Tmp16*);

/* Builds a temporary with Libc_Strcpy and passes it to SFOLobbyList_Append(self + 0x54). */
void SFOLobby_AddMission(char* self) {
    Tmp16 tmp;
    Libc_Strcpy(&tmp);
    SFOLobbyList_Append(self + 0x54, &tmp);
}
static inline void merge_flush_SFOLobby_AddMission(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_AddMission */

/* merge_units: begin func_004426B0 */
#pragma push /* merge_units */
typedef struct S4426B0 { char p[0x255C]; int state; } S4426B0;
#if 0 /* merge_units */
extern void SFOLobby_SetCallback(S4426B0* s, int f);
#endif /* merge_units */
int SFOLobby_SetCallback(S4426B0* s, int f); /* merge_units */

/* Leaves the mission screen: moves to state 9 and clears the callback when idle or in state 4. */
void SFOLobby_MissionScreenExit(S4426B0* s)
{
    int st = s->state;
    if (st != 9 && (st == 4 || st == 0)) {
        s->state = 9;
        SFOLobby_SetCallback(s, 0);
    }
}
static inline void merge_flush_func_004426B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004426B0 */

/* merge_units: begin func_00442700 */
#pragma push /* merge_units */
/*
 * Address lies between SFOLobby_Mission.cc and SFOLobby_Servers.cc.
 */

#include "loose05_types.h"

extern int SFOLobby_CellUpdateClanInvitations(SFOLobby* lobby);
extern int SFOLobby_ContactGetInvites(SFOLobby* lobby);
extern int SFOLobby_RefreshOwnAgentStats(SFOLobby* lobby);

/* Per-frame lobby update: runs three sub-updates while in mode 4 and not suspended. */
void SFOLobby_MissionScreenIntel(SFOLobby* self) {
    if (self->state == 4 && self->inUpdateHook == 0) {
        SFOLobby_ContactGetInvites(self);
        SFOLobby_CellUpdateClanInvitations(self);
        SFOLobby_RefreshOwnAgentStats(self);
    }
}
static inline void merge_flush_func_00442700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00442700 */

/* merge_units: begin func_00442750 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int SFOLobby_FindAndJoinChannel(char * , char *);                     
int SFOLobby_UsesNumberedChannels(char * );                          
int SFOLobby_JoinMissionChannel(char * , char *);                     
#if 0 /* merge_units */
int SFOLobby_SetCallback();
#endif /* merge_units */
                                  
#if 0 /* merge_units */
int sprintf(char *, char *, char * , int);
#endif /* merge_units */
                   
#if 0 /* merge_units */
extern char D_004C0598;
#endif /* merge_units */
extern char D_004C0598 []; /* merge_units */
#define D_004C0598 (*(char*)&D_004C0598) /* merge_units */

#if 0 /* merge_units */
extern char D_004C05A0;
#endif /* merge_units */
extern char D_004C05A0 []; /* merge_units */
#define D_004C05A0 (*(char*)&D_004C05A0) /* merge_units */


#pragma push
#pragma opt_common_subs off
int SFOLobby_ReturnToLobby(char * arg0) { extern int SFOLobby_SetCallback(); extern int sprintf(char *, char *, char * , int); /* merge_units */
    struct { int f20[64]; } sl;

    if (F_(arg0, 0x255C, int) != 9) {
        return 0;
    }
    F_(arg0, 0x255C, int) = 4;
    SFOLobby_SetCallback();
    F_(arg0, 0x2584, int) = 0;
    F_(arg0, 0x2588, int) = 0;
    if (F_(arg0, 0x26A8, int) != 1) {
        F_(arg0, 0x26A8, int) = 0;
        if (SFOLobby_UsesNumberedChannels(arg0) != 0) {
            sprintf(sl.f20, &D_004C0598, arg0 + 0x23B5, F_(arg0, 0x1F38, int));
            if (SFOLobby_FindAndJoinChannel(arg0, sl.f20) == 0) {
                return 0;
            }
            goto block_10;
        }
        sprintf(sl.f20, &D_004C05A0, arg0 + 0x23B5, F_(arg0, 0x1F38, int));
        if (SFOLobby_JoinMissionChannel(arg0, sl.f20) == 0) {
            return 0;
        }
block_10:
        F_(arg0, 0x26A8, int) = 1;
        goto block_11;
    }
block_11:
    return F_(arg0, 0x240C, int) = 1;
}
#pragma pop
#undef D_004C0598 /* merge_units */
#undef D_004C05A0 /* merge_units */
static inline void merge_flush_func_00442750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00442750 */
