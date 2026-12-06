/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Contact: 9 files, 0044D670-0044D860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0044D670 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int SFOLobby_GetMillisecs();
#if 0 /* merge_units */
int SFOLobby_RequestBuddyList(char * , int);
#endif /* merge_units */
int SFOLobby_RequestBuddyList(); /* merge_units */

int SFOLobby_FindAgent(char * , int, int);

/* Returns whether the agent is in the contact or buddy list, optionally refreshing the buddy list first. */
int SFOLobby_ContactListContainsAgent(char * arg0, int arg1, int arg2) {
    if (arg2 != 0) {
        SFOLobby_GetMillisecs();
        SFOLobby_RequestBuddyList(arg0, 1);
        F_(arg0, 0x257C, int) = SFOLobby_GetMillisecs();
    }
    if (SFOLobby_FindAgent(arg0 + 0x150, arg1, 0) != 0) {
        return 1;
    }
    return SFOLobby_FindAgent(arg0 + 0xE0, arg1, 0) != 0;
}
static inline void merge_flush_func_0044D670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044D670 */

/* merge_units: begin func_0044D700 */
#pragma push /* merge_units */
#pragma mpwc_relax on

extern int D_004977B8;

typedef struct PS0_0044D700 { char p0[9596]; int f257C; } PS0_0044D700;
/* Refreshes the buddy list when forced or when the refresh interval has elapsed. */
#if REGION_PAL
unsigned char SFOLobby_ContactUpdateMemberList(PS0_0044D700 *arg0, int arg1) {
    int temp_a0;
    int temp_s0;
    unsigned char r;

    temp_s0 = arg0->f257C;
    temp_a0 = SFOLobby_GetMillisecs() - temp_s0;
    if ((arg1 != 0) || (temp_s0 == 0) || (D_004977B8 < temp_a0)) {
        r = SFOLobby_RequestBuddyList(arg0, arg1);
        arg0->f257C = SFOLobby_GetMillisecs();
        return r;
    }
    return 1;
}
#elif REGION_KOR
unsigned char SFOLobby_ContactUpdateMemberList(PS0_0044D700 *arg0, int arg1) {
    int temp_a0;
    int temp_s0;

    temp_s0 = arg0->f257C;
    temp_a0 = SFOLobby_GetMillisecs() - temp_s0;
    if ((arg1 == 0) && (temp_s0 != 0)) {
        if (D_004977B8 < temp_a0) {
            goto block_4;
        }
    } else {
block_4:
        {
            unsigned char r = SFOLobby_RequestBuddyList(arg0, arg1);
            arg0->f257C = SFOLobby_GetMillisecs();
            return r;
        }
    }
    return 1;
}
#else
void SFOLobby_ContactUpdateMemberList(PS0_0044D700 *arg0, int arg1) {
    int temp_a0;
    int temp_s0;

    temp_s0 = arg0->f257C;
    temp_a0 = SFOLobby_GetMillisecs() - temp_s0;
    if ((arg1 == 0) && (temp_s0 != 0)) {
        if (D_004977B8 < temp_a0) {
            goto block_4;
        }
    } else {
block_4:
        SFOLobby_RequestBuddyList(arg0, arg1);
        arg0->f257C = SFOLobby_GetMillisecs();
    }
}
#endif
static inline void merge_flush_func_0044D700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044D700 */

/* merge_units: begin func_0044D780 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int Libc_Strcpy(char *, char *);
void SFOLobby_GuiCallback(void * , int, int);
int SFOLobby_Poll(void * , int, int, int);
int MediusGetBuddyInvitations(char *, char *);
void* memset(void*, int, unsigned int);
extern int D_00497890;
extern char SFOLobby_Callback_GetBuddyInvitations;

typedef struct PS0_0044D780 { char p0[552]; int f228; int f22C; char p230[28]; int f24C; } PS0_0044D780;
/* Requests the pending buddy invitations and waits for the reply. */
void SFOLobby_ContactGetInvites(PS0_0044D780 *arg0) {
    int sp30[8];
    int temp_v0;

    if (arg0->f228 == 0) {
        arg0->f228 = 1;
        memset(sp30, 0, 0x15);
        Libc_Strcpy(sp30, "1");
        arg0->f24C = MediusGetBuddyInvitations(sp30, &SFOLobby_Callback_GetBuddyInvitations);
        if (arg0->f24C == 0) {
            temp_v0 = SFOLobby_GetMillisecs();
            arg0->f22C = 0;
            if (arg0->f22C == 0) {
loop_4:
                SFOLobby_GuiCallback(arg0, 0, 0);
                if (SFOLobby_Poll(arg0, temp_v0, D_00497890, 0) != 0) {
                    if (arg0->f22C != 0) {

                    } else {
                        goto loop_4;
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_0044D780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044D780 */

/* merge_units: begin func_0044D860 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */

int sprintf(void *, const void *, ...);
char *strncpy(void *, const void *, int);

#include "SFOLobby.h"
#if 0 /* merge_units */
extern void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int SFOLobby_GetMillisecs(void);
#endif /* merge_units */
#define SFOLobby_GetMillisecs() (SFOLobby_GetMillisecs()) /* merge_units */

extern int SFOLobby_SetError(SFOLobby*, int, char*, int);
#if 0 /* merge_units */
extern void SFOLobby_GuiCallback(SFOLobby*, int, int);
#endif /* merge_units */
#define SFOLobby_GuiCallback(a0, a1, a2) (SFOLobby_GuiCallback((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern int SFOLobby_Poll(SFOLobby*, int, int, int);
#endif /* merge_units */
#define SFOLobby_Poll(a0, a1, a2, a3) (SFOLobby_Poll((void *)(a0), (a1), (a2), (a3))) /* merge_units */

extern int MediusGetBuddyList_ExtraInfo(void*, void*);
extern void SFOLobbyList_ClearList(LobbyArray*);
extern void SFOLobbyList_SetBusy(LobbyArray*, int);
extern char D_004C0EC0[];  /* "1" (message id) */
extern char D_004C0ED0[];  /* "SFOLobby_Contact.cc" */
extern char SFOLobby_Callback_GetBuddyList[];

/* Requests the buddy list (MediusGetBuddyList_ExtraInfo, reply callback SFOLobby_Callback_GetBuddyList refills
 * buddyList); with `wait` set, blocks until the last record arrives. */
int SFOLobby_RequestBuddyList(SFOLobby* s, int wait)
{
    char messageId[0x15];

    memset(&s->buddyListReply, 0, 0xD0);
    s->buddyListReply.accountId = -1;
    memset(messageId, 0, sizeof(messageId));
    Libc_Strcpy(messageId, D_004C0EC0);
    s->requestResult = MediusGetBuddyList_ExtraInfo(messageId, SFOLobby_Callback_GetBuddyList);
    if (s->requestResult != 0) {
        return 0;
    }
    SFOLobbyList_ClearList(&s->buddyList);
    SFOLobbyList_SetBusy(&s->buddyList, 1);
    if (wait) {
#if REGION_KOR
        s->waitStart = SFOLobby_GetMillisecs();
#endif
#if REGION_PAL
        s->waitStart = SFOLobby_GetMillisecs();
#endif
        while (s->buddyListReply.endOfList != 1) {
            SFOLobby_GuiCallback(s, 0, 0);
            if (s->requestResult != 0) {
                SFOLobby_SetError(s, 1, D_004C0ED0, REGION_KSEL(REGION_SEL(0x1A7, 0x1A9), 0x1A9));
                s->busy = 0;
                return 0;
            }
            if (SFOLobby_Poll(s, s->waitStart, D_00497890, 0) == 0) {
                SFOLobby_SetError(s, 2, D_004C0ED0, REGION_KSEL(REGION_SEL(0x1AF, 0x1B1), 0x1B1));
                s->busy = 0;
                return 0;
            }
        }
    }
    s->buddyListTime = SFOLobby_GetMillisecs();
    return 1;
}
#undef Libc_Strcpy /* merge_units */
#undef SFOLobby_GetMillisecs /* merge_units */
#undef SFOLobby_GuiCallback /* merge_units */
#undef SFOLobby_Poll /* merge_units */
static inline void merge_flush_func_0044D860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044D860 */

/* merge_units: begin SFOLobby_ContactRemoveAgent */
#pragma push /* merge_units */
typedef struct R44D9 {
    char messageId[0x15];
    char sessionKey[0x13];
    int accountId;
} R44D9;
extern int MediusRemoveFromBuddyList(R44D9*, void*);
extern void SFOLobby_Callback_RemoveFromBuddyList();

/* Sends a buddy request for `accountId` (MediusRemoveFromBuddyList, probably MediusRemoveBuddy)
 * and waits for its status reply (SFOLobby_Callback_RemoveFromBuddyList -> reply238Ok). */
int SFOLobby_ContactRemoveAgent(SFOLobby* o, int accountId) {
    R44D9 rec;
    if (accountId < 0) {
        SFOLobby_SetError(o, 0x29, D_004C0ED0, 0x14C);
        return 1;
    }
    memset(&rec, 0, 0x2C);
    Libc_Strcpy(rec.messageId, D_004C0EC0);
    strncpy(rec.sessionKey, o->sessionKey, 0x11);
    rec.accountId = accountId;
    o->requestResult = MediusRemoveFromBuddyList(&rec, SFOLobby_Callback_RemoveFromBuddyList);
    if (o->requestResult) {
        SFOLobby_SetError(o, 1, D_004C0ED0, 0x15A);
        return 0;
    }
    accountId = SFOLobby_GetMillisecs();
    o->gotReply238 = 0;
    o->busy = 1;
    while (o->gotReply238 == 0) {
        SFOLobby_GuiCallback(o, 0, 0);
        if (!SFOLobby_Poll(o, accountId, D_00497890, 0)) {
            o->busy = 0;
            SFOLobby_SetError(o, 2, D_004C0ED0, 0x16A);
            return 0;
        }
    }
    o->busy = 0;
    o->buddyListTime = 0;
    if (!o->reply238Ok) {
        SFOLobby_SetError(o, 0x29, D_004C0ED0, 0x175);
        return 0;
    }
    SFOLobby_SetError(o, 0, D_004C0ED0, 0x17B);
    return 1;
}
static inline void merge_flush_func_0044D9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_ContactRemoveAgent */

/* merge_units: begin func_0044DB60 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_004C0ED0; /* "SFOLobby_Contact.cc" */
#endif /* merge_units */
#define D_004C0ED0 (*(char*)&D_004C0ED0) /* merge_units */


#if 0 /* merge_units */
extern char D_004C0EC0; /* "1" (message id) */
#endif /* merge_units */
#define D_004C0EC0 (*(char*)&D_004C0EC0) /* merge_units */


#if 0 /* merge_units */
int SFOLobby_RequestBuddyList(SFOLobby* self, int a);
#endif /* merge_units */
#define SFOLobby_RequestBuddyList(a0, a1) (SFOLobby_RequestBuddyList((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
int SFOLobby_FindAgent(LobbyArray* list, int id, int a);
#endif /* merge_units */
#define SFOLobby_FindAgent(a0, a1, a2) (SFOLobby_FindAgent((char *)(a0), (a1), (a2))) /* merge_units */

int SFOLobby_GetAgentDetails(SFOLobby* self, int id);
#if 0 /* merge_units */
int SFOLobby_SetError(SFOLobby* self, int code, char* file, int line);
#endif /* merge_units */
#define SFOLobby_SetError(a0, a1, a2, a3) (SFOLobby_SetError((a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */


int MediusBuddyGetPermission(void* req, void* cb);
void SFOLobby_Callback_BuddyGetPermission(void);
}

struct Req_44DB60 {
    char messageId[0x15];
    char sessionKey[0x13];
    int accountId;
    int addType;
};

/* Returns whether the agent is already in the contact or buddy list. */
static inline bool Has_44DB60(SFOLobby* self, int id)
{
    if (SFOLobby_FindAgent(&self->pool150, id, 0)) return true;
    return SFOLobby_FindAgent(&self->buddyList, id, 0) != 0;
}

/* Adds account `id` as a buddy (MediusBuddyGetPermission, MediusAddBuddy-style request with
 * add type 1) after checking it is not ourselves or already a buddy, and after
 * fetching its account info (SFOLobby_GetAgentDetails). */
extern "C" int SFOLobby_ContactInviteAgent(SFOLobby* self, int id)
{
    Req_44DB60 req;
    bool found;

    if (id < 0) {
        SFOLobby_SetError(self, 0x1D, &D_004C0ED0, 0xD0);
        return 0;
    }
    if (id == self->accountId) {
        SFOLobby_SetError(self, 0x25, &D_004C0ED0, 0xD6);
        return 0;
    }
    SFOLobby_GetMillisecs();
    SFOLobby_RequestBuddyList(self, 1);
    self->buddyListTime = SFOLobby_GetMillisecs();
    found = Has_44DB60(self, id);
    if (found) {
        SFOLobby_SetError(self, 0x1E, &D_004C0ED0, 0xDD);
        return 0;
    }
    if (!SFOLobby_GetAgentDetails(self, id)) {
        SFOLobby_SetError(self, 1, &D_004C0ED0, 0xE5);
        return 0;
    }
    memset(&req, 0, sizeof(req));
    Libc_Strcpy(req.messageId, &D_004C0EC0);
    strncpy(req.sessionKey, self->sessionKey, 0x11);
    req.addType = 1;
    req.accountId = id;
    self->requestResult = MediusBuddyGetPermission(&req, SFOLobby_Callback_BuddyGetPermission);
    if (self->requestResult) {
        SFOLobby_SetError(self, 1, &D_004C0ED0, 0x104);
        return 0;
    }
    SFOLobby_SetError(self, 0, &D_004C0ED0, 0x126);
    return 1;
}
#undef D_004C0ED0 /* merge_units */
#undef D_004C0EC0 /* merge_units */
#undef SFOLobby_RequestBuddyList /* merge_units */
#undef SFOLobby_FindAgent /* merge_units */
#undef SFOLobby_SetError /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_0044DB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044DB60 */

/* merge_units: begin func_0044DD20 */
#pragma push /* merge_units */
extern void SFOLobby_SetCallback(); /* (SFOLobby *, int); SFOLobby_ContactScreenStart passes only the first argument */
extern void SFOLobbyList_ClearAndCompactList(LobbyArray*);

/* Leaves the CONTACTS state (6; state 10 is left unchanged), releasing the
 * caller-supplied lists set up by SFOLobby_ContactScreenStart. */
void SFOLobby_ContactScreenExit(SFOLobby* s)
{
    int st = s->state;
    if (st == SFOLOBBY_STATE_IDLE) return;
    if (st == SFOLOBBY_STATE_CONTACTS || st == SFOLOBBY_STATE_10) {
        if (st != SFOLOBBY_STATE_10) s->state = SFOLOBBY_STATE_IDLE;
        SFOLobby_SetCallback(s, 0);
        if (s->outList23EC) SFOLobbyList_ClearAndCompactList(s->outList23EC);
        s->outList23EC = 0;
        if (s->outBuddyList) SFOLobbyList_ClearAndCompactList(s->outBuddyList);
        s->outBuddyList = 0;
    }
}
static inline void merge_flush_func_0044DD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044DD20 */

/* merge_units: begin func_0044DDC0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
extern "C" {
extern int D_004977D0;  /* buddy info refresh interval */
extern char D_004C0EE8; /* "%d" */
#if 0 /* merge_units */
int SFOLobby_GetMillisecs(void);
#endif /* merge_units */
#define SFOLobby_GetMillisecs() (SFOLobby_GetMillisecs()) /* merge_units */

#if 0 /* merge_units */
int SFOLobby_RequestBuddyList(SFOLobby* self, int a);
#endif /* merge_units */
#define SFOLobby_RequestBuddyList(a0, a1) (SFOLobby_RequestBuddyList((a0), (a1))) /* merge_units */


void SFOLobby_CellUpdateClanInvitations(SFOLobby* self);
void SFOLobby_RefreshOwnAgentStats(SFOLobby* self);
void SFOLobby_PingIntel(SFOLobby* self, LobbyArray* list);
void SFOLobby_CollectGameInfo(SFOLobby* self, LobbyArray* list);
int SFOLobbyList_IsBusy(LobbyArray* list);
LobbyBuddyEntry* SFOLobbyList_GetSlot(LobbyArray* list, int i);
void SFOLobby_CellUpdateMemberList(SFOLobby* self, int a);
int MediusGetPlayerInfo(void* req, void* cb);
void SFOLobby_Callback_GetPlayerInfo_ForBuddyList(void);
}

struct Req_44DDC0 {
    char messageId[0x15];
    char sessionKey[0x13];
    int accountId;
};

/* Per-frame update of the CONTACTS state (6): periodically re-requests the buddy
 * list, and every D_004977D0 ms asks for fresh info (MediusGetPlayerInfo, callback
 * SFOLobby_Callback_GetPlayerInfo_ForBuddyList) on each buddy that is online. */
extern "C" void SFOLobby_ContactScreenIntel(SFOLobby* me)
{
    SFOLobby* self;
    int now;
    int last;
    LobbyArray* list;
    int d;
    Req_44DDC0 req;
    int i;
    LobbyBuddyEntry* item;
    self = me;
    if (self->state == SFOLOBBY_STATE_CONTACTS && !self->inUpdateHook) {
        last = self->buddyListTime;
        d = SFOLobby_GetMillisecs() - last;
        if (!last || d > D_004977B8) {
            SFOLobby_RequestBuddyList(self, 0);
            self->buddyListTime = SFOLobby_GetMillisecs();
        }
        SFOLobby_CellUpdateClanInvitations(self);
        SFOLobby_RefreshOwnAgentStats(self);
        SFOLobby_PingIntel(self, &self->buddyList);
        SFOLobby_CollectGameInfo(self, &self->buddyList);
        now = SFOLobby_GetMillisecs();
        list = &self->buddyList;
        if (now - self->buddyInfoTime > D_004977D0 && !(unsigned char)SFOLobbyList_IsBusy(list)) {
            self->buddyInfoTime = now;
            i = 0;
            if (0 < list->count) {
                do {
                item = SFOLobbyList_GetSlot(list, i);
                if (item->location != 3) {
                    memset(&req, 0, sizeof(req));
                    sprintf(req.messageId, &D_004C0EE8, item->accountId);
                    strncpy(req.sessionKey, self->sessionKey, 0x11);
                    req.accountId = item->accountId;
                    MediusGetPlayerInfo(&req, SFOLobby_Callback_GetPlayerInfo_ForBuddyList);
                }
                    i++;
                } while (i < list->count);
            }
        }
        SFOLobby_CellUpdateMemberList(self, 0);
    }
}
#undef SFOLobby_GetMillisecs /* merge_units */
#undef SFOLobby_RequestBuddyList /* merge_units */
static inline void merge_flush_func_0044DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044DDC0 */

/* merge_units: begin func_0044DF80 */
#pragma push /* merge_units */
extern void SFOLobbyList_AllocList(LobbyArray*, int, int, int);
#if 0 /* merge_units */
extern int SFOLobby_RequestBuddyList(SFOLobby*, int);
#endif /* merge_units */
#define SFOLobby_RequestBuddyList(a0, a1) (SFOLobby_RequestBuddyList((a0), (a1))) /* merge_units */


#pragma push
/* Enters the CONTACTS state (6) from IDLE/initial with the caller-supplied
 * output lists, then requests the buddy list. */
int SFOLobby_ContactScreenStart(SFOLobby* s, int unused, LobbyArray* list23EC, LobbyArray* buddies)
{
    if (s->state != SFOLOBBY_STATE_IDLE && s->state != SFOLOBBY_STATE_0) {
        SFOLobby_SetError(s, 1, D_004C0ED0, 0x21);
        return 0;
    }
    s->state = SFOLOBBY_STATE_CONTACTS;
    SFOLobby_SetCallback(s);
    s->outList23EC = list23EC;
    s->outBuddyList = buddies;
    SFOLobbyList_AllocList(s->outList23EC, s->unk1EA4, 0, 0x68);
    SFOLobbyList_AllocList(s->outBuddyList, 0x40, 0x20, sizeof(LobbyBuddyEntry));
    s->buddyListTime = 0;
    s->buddyInfoTime = 0;
    SFOLobby_RequestBuddyList(s, 0);
    SFOLobby_SetError(s, 0, D_004C0ED0, 0x3C);
    return 1;
}
#pragma pop
#undef SFOLobby_RequestBuddyList /* merge_units */
static inline void merge_flush_func_0044DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0044DF80 */
